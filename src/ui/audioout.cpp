#include "audioout.h"
#include <AudioToolbox/AudioToolbox.h>
#include <cstring>

using namespace wisd;

SignalAudio &SignalAudio::get() {
    static SignalAudio a;
    return a;
}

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
