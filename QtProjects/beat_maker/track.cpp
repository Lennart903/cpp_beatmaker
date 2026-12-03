#pragma once
#include <array>

enum class InstrumentType {
    Kick808,
    Snare,
    Clap,
    ClosedHiHat,
    OpenHiHat,
    Bass808
};

class Track {
public:
    explicit Track(InstrumentType instrument)
        : m_instrument(instrument) {}

    void toggleStep(int index) {
        if (index >= 0 && index < 16) {
            m_steps[index] = !m_steps[index];
        }
    }

    bool isStepActive(int index) const { return m_steps[index]; }
    void setInstrument(InstrumentType inst) { m_instrument = inst; }
    InstrumentType instrument() const { return m_instrument; }
    void setMuted(bool muted) { m_muted = muted; }
    bool isMuted() const { return m_muted; }

private:
    InstrumentType m_instrument;
    bool m_muted = false;
    std::array<bool, 16> m_steps{}; // All 16 boxes start turned off
};