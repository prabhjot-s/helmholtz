// WinISD 0.7 signal generator: TSignalBase / TSignal_SineWave / TSignalGenerator / TOpenALThread
// (0x4705a0-0x471110). Only the sample generation is ported; audio output on macOS is left
// to the caller (Qt Multimedia QAudioSink or CoreAudio), fed with the constants below.
#pragma once
#include <cstdint>
#include <vector>

namespace wisd {

// Output format used by TOpenALThread (0x470780 / 0x470aa0).
struct SignalOutputFormat {
    static constexpr int kSampleRate = 48000;       // 0xbb80, passed to alBufferData and TSignal_SineWave.Create
    static constexpr int kChannels = 1;             // AL_FORMAT_MONO16 (0x1101)
    static constexpr int kBitsPerSample = 16;       // signed
    static constexpr int kBufferSamples = 14400;    // 0x3840 samples per buffer (28800 bytes, 0.3 s)
    static constexpr int kBufferCount = 2;          // alGenBuffers(2): double buffering
    static constexpr double kGain = 1.0;            // AL_GAIN (0x100a)
    static constexpr double kPitch = 1.0;           // AL_PITCH (0x1003)
    static constexpr int kPollMs = 100;             // thread loop: Sleep(100) between refills
    static constexpr double kAmplitude = 32767.0;   // full scale
};

// TSignal_SineWave (VMT 0x5ec130), fields: +8 frequency, +0x10 sample rate (int), +0x18 phase.
class SineWave {
public:
    explicit SineWave(int sampleRate = SignalOutputFormat::kSampleRate) : m_sampleRate(sampleRate) {} // 0x470d30
    void setFrequency(double f) { if (m_frequency != f) m_frequency = f; }   // 0x470ec0
    double frequency() const { return m_frequency; }
    double phase() const { return m_phase; }
    // 0x470e10 (v3): fills `count` mono int16 samples; the phase runs on across calls.
    bool fill(int16_t *buf, int count);
private:
    double m_frequency = 0.0;   // set to 1000 by TSignalGenerator.Create through setFrequency
    int m_sampleRate;
    double m_phase = 0.0;
};

// TSignalGenerator (VMT 0x5ebf5c) minus the OpenAL thread: +8 frequency (default 1000 Hz),
// +0x14 state (0 = no audio device, 1 = ready, 3 = playing, 2 = stopped).
class SignalGenerator {
public:
    explicit SignalGenerator(bool audioAvailable = true);   // 0x470ba0
    bool available() const { return m_available; }           // TOpenALThread+0x48
    // 0x470b60 -> 0x470600: only forwarded to the sine while audio is available.
    void setFrequency(double f);
    double frequency() const { return m_frequency; }
    bool start();   // 0x470cf0 -> 0x4709e0 (state 3 on success)
    void stop();    // 0x470d10 -> 0x470a50 (state 2)
    bool playing() const { return m_state == 3; }
    int state() const { return m_state; }
    // What the thread queues each time OpenAL has played a buffer (0x470aa0).
    std::vector<int16_t> nextBuffer();
    SineWave &sine() { return m_sine; }
private:
    double m_frequency = 0.0;
    bool m_available;
    int m_state = 0;
    SineWave m_sine;
};

} // namespace wisd
