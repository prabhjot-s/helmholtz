// TOpenALThread replacement for macOS: plays wisd::SignalGenerator buffers through an
// AudioQueue (48 kHz mono int16, two 14400-sample buffers, as the OpenAL original).
#pragma once
#include "../model/filters/signal.h"
#include <mutex>

class SignalAudio {
public:
    static SignalAudio &get();
    void set(bool on, double frequency);   // chkSignalActive / edFrequency
private:
    SignalAudio();
    static void callback(void *user, struct OpaqueAudioQueue *q, struct AudioQueueBuffer *b);
    wisd::SignalGenerator m_gen;
    struct OpaqueAudioQueue *m_queue = nullptr;
    std::mutex m_mx;
};
