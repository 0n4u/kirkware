#pragma once
#include <cstdint>

namespace gameplay_next {
struct CadenceState {
    std::uint8_t rearm;
    std::uint8_t phase;
    std::uint32_t last_tick;
};
struct CadenceResult {
    std::uint32_t buttons;
    CadenceState state;
};
// Boundary: caller has already calculated eligibility. Tick is GetTickCount64's
// low dword; delay is the raw binary32 config value. Default round-to-nearest
// floating environment is required, matching replay MXCSR=0x1f80.
[[nodiscard]] CadenceResult auto_pistol_cadence(
    std::uint32_t buttons, bool eligible, CadenceState state,
    std::uint32_t tick, std::uint32_t delay_bits) noexcept;
}
