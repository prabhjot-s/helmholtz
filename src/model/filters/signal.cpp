#include "signal.h"

#include <cmath>

namespace wisd {

// 0x470e10: s[i] = Round(32767 * sin(phase)); phase += 2 pi f / rate; if phase > 2 pi: phase -= 2 pi.
bool SineWave::fill(int16_t *buf, int count) {
    const double twoPi = 2.0 * 3.141592653589793;
    double ph = m_phase;
    for (int i = 0; i < count; ++i) {
        double v = SignalOutputFormat::kAmplitude * std::sin(ph);
        buf[i] = (int16_t)(long long)std::nearbyint(v);   // FPC Round: half to even
        ph = (twoPi * m_frequency) / (double)m_sampleRate + ph;
        if (twoPi < ph) ph = ph - twoPi;
    }
    m_phase = ph;
    return true;
}

// 0x470ba0: state 1 when the device opened, then SetFrequency(1000.0) (DAT_005ebfd8).
SignalGenerator::SignalGenerator(bool audioAvailable) : m_available(audioAvailable) {
    m_state = m_available ? 1 : 0;
    setFrequency(1000.0);
}

void SignalGenerator::setFrequency(double f) {
    if (m_frequency != f) {
        m_frequency = f;
        if (m_available) m_sine.setFrequency(f);
    }
}

bool SignalGenerator::start() {
    if (!m_available) return false;
    m_state = 3;   // thread state 1: queue both buffers, alSourcePlay
    return true;
}

void SignalGenerator::stop() {
    m_state = 2;   // thread state 2: alSourceStop, detach buffers, suspend
}

std::vector<int16_t> SignalGenerator::nextBuffer() {
    std::vector<int16_t> b(SignalOutputFormat::kBufferSamples);
    m_sine.fill(b.data(), (int)b.size());
    return b;
}

} // namespace wisd
