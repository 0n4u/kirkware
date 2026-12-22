#include "auto_pistol_cadence.hpp"
#include <bit>
#include <limits>

namespace gameplay_next {
namespace {
static_assert(sizeof(float) == 4 && std::numeric_limits<float>::is_iec559);

std::int32_t milliseconds(std::uint32_t bits) noexcept {
    const float delay = std::bit_cast<float>(bits);
    const float scaled = delay * 1000.0F;
    // CVTTSS2SI's masked-invalid result is INT32_MIN, not undefined C++ conversion.
    if (!(scaled >= -2147483648.0F && scaled < 2147483648.0F)) {
        return std::numeric_limits<std::int32_t>::min();
    }
    return static_cast<std::int32_t>(scaled);
}
}

CadenceResult auto_pistol_cadence(std::uint32_t buttons, bool eligible,
    CadenceState state, std::uint32_t tick, std::uint32_t delay_bits) noexcept {
    if (!eligible) {
        state.rearm = 1;
        return {buttons, state};
    }
    if (state.rearm != 0) {
        buttons |= 1;
        state.rearm = 0;
    }
    if (state.phase == 0) {
        state.last_tick = tick;
        state.phase = 1;
        buttons |= 1;
    } else {
        const auto elapsed = std::bit_cast<std::int32_t>(tick - state.last_tick);
        const auto threshold = milliseconds(delay_bits);
        if (elapsed < threshold) {
            buttons |= 1;
        } else {
            state.last_tick = tick;
            state.phase = 0;
            buttons &= ~std::uint32_t{1};
        }
    }
    return {buttons, state};
}
}
