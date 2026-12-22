#include "path_quantize.hpp"

#include <bit>
#include <cstdint>

// KW_PATH_QUANTIZE_MUTANT selects a deliberately wrong variant for the
// mutation probes driven by tests/utility-recovery/verify_path_quantize.py.
// Zero is the recovered behaviour.
#ifndef KW_PATH_QUANTIZE_MUTANT
#define KW_PATH_QUANTIZE_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Payload RVA 0x684050, checked against the image by the oracle.
constexpr std::uint32_t kSignMask = 0x7FFFFFFFu;

// Payload RVA 0x683FF0 supplies the first four limits; the fifth is the
// immediate 10000.0f stored at [rsp+0x10] before the loop.
[[maybe_unused]] constexpr float kLimits[5] = {
    0.0f, 2500.0f, 5000.0f, 7500.0f, 10000.0f,
};

// The original applies `andps` with 0x7FFFFFFF, which is a bitwise absolute
// value and leaves NaN payloads intact.
float AbsBits(float value) noexcept {
    const std::uint32_t bits = std::bit_cast<std::uint32_t>(value) & kSignMask;
    return std::bit_cast<float>(bits);
}

}  // namespace

float QuantizePathfinderCoordinate(float value) noexcept {
    // COMISS value,0 followed by jb: unordered counts as negative.
#if KW_PATH_QUANTIZE_MUTANT == 1
    // Mutant: zero takes the negative path.
    [[maybe_unused]] const bool non_negative = value > 0.0f;
#elif KW_PATH_QUANTIZE_MUTANT == 2
    // Mutant: NaN takes the positive path.
    [[maybe_unused]] const bool non_negative = !(value < 0.0f);
#else
    [[maybe_unused]] const bool non_negative = value >= 0.0f;
#endif

#if KW_PATH_QUANTIZE_MUTANT == 3
    // Mutant: the sign is always positive.
    [[maybe_unused]] const float sign = 1.0f;
#elif KW_PATH_QUANTIZE_MUTANT == 4
    // Mutant: the sign is inverted.
    [[maybe_unused]] const float sign = non_negative ? -1.0f : 1.0f;
#else
    [[maybe_unused]] const float sign = non_negative ? 1.0f : -1.0f;
#endif

#if KW_PATH_QUANTIZE_MUTANT == 5
    // Mutant: the input is not made absolute before the distance loop.
    const float magnitude = value;
#else
    const float magnitude = AbsBits(value);
#endif

#if KW_PATH_QUANTIZE_MUTANT == 12
    // Mutant: the initial best distance can never be beaten.
    float best = 0.0f;
#else
    float best = 1.0e9f;
#endif
    float selected = 0.0f;

#if KW_PATH_QUANTIZE_MUTANT == 7
    // Mutant: the zero level is skipped.
    for (int index = 1; index < 5; ++index) {
#elif KW_PATH_QUANTIZE_MUTANT == 8
    // Mutant: the 10000 level is skipped.
    for (int index = 0; index < 4; ++index) {
#else
    for (int index = 0; index < 5; ++index) {
#endif
#if KW_PATH_QUANTIZE_MUTANT == 11
        // Mutant: the levels step by 2000 instead of 2500.
        const float limit = static_cast<float>(index) * 2000.0f;
#else
        const float limit = kLimits[index];
#endif
#if KW_PATH_QUANTIZE_MUTANT == 6
        // Mutant: the distance is not made absolute.
        const float delta = magnitude - limit;
#else
        const float delta = AbsBits(magnitude - limit);
#endif
#if KW_PATH_QUANTIZE_MUTANT == 9
        // Mutant: ties keep the later level.
        if (delta <= best) {
#else
        if (delta < best) {
#endif
            best = delta;
            selected = limit;
        }
    }

    (void)selected;

#if KW_PATH_QUANTIZE_MUTANT == 10
    // Mutant: returns the best distance instead of the selected level.
    return best;
#else
    return selected * sign;
#endif
}

}  // namespace kirkware::utility_recovery
