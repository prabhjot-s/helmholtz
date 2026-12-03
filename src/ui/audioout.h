// TOpenALThread replacement: plays wisd::SignalGenerator buffers via AudioQueue on macOS
// and WaveOut (winmm) on Windows (48 kHz mono int16 PCM, double-buffered).
#pragma once
#include "../model/filters/signal.h"
#include <mutex>

class SignalAudio {
public:
    static SignalAudio &get();
    void set(bool on, double frequency);   // chkSignalActive / edFrequency
private:
    SignalAudio();
#ifdef __APPLE__
    static void callback(void *user, struct OpaqueAudioQueue *q, struct AudioQueueBuffer *b);
    struct OpaqueAudioQueue *m_queue = nullptr;
#elif defined(_WIN32)
    struct WinWave;
    WinWave *m_win = nullptr;
#endif
    wisd::SignalGenerator m_gen;
    std::mutex m_mx;
};
