#include "audioout.h"
#include <algorithm>
#include <cstring>

using namespace wisd;

SignalAudio &SignalAudio::get() {
    static SignalAudio a;
    return a;
}

#ifdef __APPLE__
#include <AudioToolbox/AudioToolbox.h>

SignalAudio::SignalAudio() : m_gen(true) {
    AudioStreamBasicDescription f{};
    f.mSampleRate = SignalOutputFormat::kSampleRate;
    f.mFormatID = kAudioFormatLinearPCM;
    f.mFormatFlags = kLinearPCMFormatFlagIsSignedInteger | kLinearPCMFormatFlagIsPacked;
    f.mChannelsPerFrame = 1;
    f.mBitsPerChannel = 16;
    f.mBytesPerFrame = 2;
    f.mFramesPerPacket = 1;
    f.mBytesPerPacket = 2;
    if (AudioQueueNewOutput(&f, (AudioQueueOutputCallback)&SignalAudio::callback, this, nullptr, nullptr, 0, &m_queue) != noErr)
        m_queue = nullptr;
}

void SignalAudio::callback(void *user, OpaqueAudioQueue *q, AudioQueueBuffer *b) {
    auto *self = static_cast<SignalAudio *>(user);
    std::vector<int16_t> s;
    {
        std::lock_guard<std::mutex> l(self->m_mx);
        if (!self->m_gen.playing()) return;
        s = self->m_gen.nextBuffer();
    }
    size_t n = std::min<size_t>(s.size() * 2, b->mAudioDataBytesCapacity);
    std::memcpy(b->mAudioData, s.data(), n);
    b->mAudioDataByteSize = UInt32(n);
    AudioQueueEnqueueBuffer(q, b, 0, nullptr);
}

void SignalAudio::set(bool on, double frequency) {
    if (!m_queue) return;
    std::lock_guard<std::mutex> l(m_mx);
    m_gen.setFrequency(frequency);
    if (on && !m_gen.playing()) {
        if (!m_gen.start()) return;
        for (int i = 0; i < SignalOutputFormat::kBufferCount; ++i) {
            AudioQueueBufferRef b;
            if (AudioQueueAllocateBuffer(m_queue, SignalOutputFormat::kBufferSamples * 2, &b) != noErr) continue;
            auto s = m_gen.nextBuffer();
            std::memcpy(b->mAudioData, s.data(), s.size() * 2);
            b->mAudioDataByteSize = UInt32(s.size() * 2);
            AudioQueueEnqueueBuffer(m_queue, b, 0, nullptr);
        }
        AudioQueueSetParameter(m_queue, kAudioQueueParam_Volume, Float32(SignalOutputFormat::kGain));
        AudioQueueStart(m_queue, nullptr);
    } else if (!on && m_gen.playing()) {
        m_gen.stop();
        AudioQueueStop(m_queue, true);
    }
}

#elif defined(_WIN32)
#include <windows.h>
#include <mmsystem.h>

struct SignalAudio::WinWave {
    HWAVEOUT hwo = nullptr;
    WAVEHDR hdr[SignalOutputFormat::kBufferCount]{};
    std::vector<int16_t> buf[SignalOutputFormat::kBufferCount];
    SignalAudio *owner = nullptr;

    static void CALLBACK onDone(HWAVEOUT, UINT msg, DWORD_PTR inst, DWORD_PTR p1, DWORD_PTR) {
        if (msg != WOM_DONE) return;
        auto *w = reinterpret_cast<WinWave *>(inst);
        auto *h = reinterpret_cast<WAVEHDR *>(p1);
        if (!w || !w->owner || !h) return;
        std::vector<int16_t> s;
        {
            std::lock_guard<std::mutex> l(w->owner->m_mx);
            if (!w->owner->m_gen.playing()) return;
            s = w->owner->m_gen.nextBuffer();
        }
        size_t n = std::min<size_t>(s.size() * sizeof(int16_t), h->dwBufferLength);
        std::memcpy(h->lpData, s.data(), n);
        h->dwBufferLength = DWORD(n);
        waveOutWrite(w->hwo, h, sizeof(WAVEHDR));
    }
};

SignalAudio::SignalAudio() : m_gen(true) {
    m_win = new WinWave;
    m_win->owner = this;
    WAVEFORMATEX wf{};
    wf.wFormatTag = WAVE_FORMAT_PCM;
    wf.nChannels = 1;
    wf.nSamplesPerSec = DWORD(SignalOutputFormat::kSampleRate);
    wf.wBitsPerSample = 16;
    wf.nBlockAlign = 2;
    wf.nAvgBytesPerSec = wf.nSamplesPerSec * wf.nBlockAlign;
    if (waveOutOpen(&m_win->hwo, WAVE_MAPPER, &wf,
                    reinterpret_cast<DWORD_PTR>(&WinWave::onDone),
                    reinterpret_cast<DWORD_PTR>(m_win), CALLBACK_FUNCTION) != MMSYSERR_NOERROR) {
        delete m_win;
        m_win = nullptr;
        return;
    }
    const WORD v = WORD(std::clamp(SignalOutputFormat::kGain, 0.0, 1.0) * 65535.0);
    waveOutSetVolume(m_win->hwo, MAKELONG(v, v));
    for (int i = 0; i < SignalOutputFormat::kBufferCount; ++i) {
        m_win->buf[i].resize(size_t(SignalOutputFormat::kBufferSamples));
        m_win->hdr[i].lpData = reinterpret_cast<LPSTR>(m_win->buf[i].data());
        m_win->hdr[i].dwBufferLength = DWORD(m_win->buf[i].size() * sizeof(int16_t));
        waveOutPrepareHeader(m_win->hwo, &m_win->hdr[i], sizeof(WAVEHDR));
    }
}

void SignalAudio::set(bool on, double frequency) {
    if (!m_win || !m_win->hwo) return;
    bool stopping = false;
    {
        std::lock_guard<std::mutex> l(m_mx);
        m_gen.setFrequency(frequency);
        if (on && !m_gen.playing()) {
            if (!m_gen.start()) return;
            for (int i = 0; i < SignalOutputFormat::kBufferCount; ++i) {
                auto s = m_gen.nextBuffer();
                size_t n = std::min(s.size(), m_win->buf[i].size()) * sizeof(int16_t);
                std::memcpy(m_win->buf[i].data(), s.data(), n);
                m_win->hdr[i].dwBufferLength = DWORD(n);
                waveOutWrite(m_win->hwo, &m_win->hdr[i], sizeof(WAVEHDR));
            }
        } else if (!on && m_gen.playing()) {
            m_gen.stop();
            stopping = true;
        }
    }
    if (stopping) waveOutReset(m_win->hwo);
}

#else
SignalAudio::SignalAudio() : m_gen(true) {}
void SignalAudio::set(bool on, double frequency) {
    std::lock_guard<std::mutex> l(m_mx);
    m_gen.setFrequency(frequency);
    if (on && !m_gen.playing()) m_gen.start();
    else if (!on && m_gen.playing()) m_gen.stop();
}
#endif
