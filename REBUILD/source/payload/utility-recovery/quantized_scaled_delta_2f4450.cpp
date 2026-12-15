#include "quantized_scaled_delta_2f4450.hpp"

#include <cmath>
#include <limits>

// KW_P2_2F4450_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/p2_2f4450_verify.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_2F4450_MUTANT
#define KW_P2_2F4450_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

constexpr float kHalfTurn = 180.0f;
constexpr float kFullTurn = 360.0f;
constexpr float kIntMin = -2147483648.0f;
constexpr float kIntMax = 2147483648.0f;

float RoundToIntegral(float value) noexcept {
#if KW_P2_2F4450_MUTANT == 9
    // Mutant: truncation towards zero instead of round-half-away.
    return std::trunc(value);
#elif KW_P2_2F4450_MUTANT == 10
    // Mutant: round-half-to-even instead of round-half-away.
    return std::nearbyint(value);
#elif KW_P2_2F4450_MUTANT == 11
    // Mutant: floor instead of round-half-away.
    return std::floor(value);
#else
    return std::round(value);
#endif
}

std::int32_t ConvertToLong(float value) noexcept {
#if KW_P2_2F4450_MUTANT == 21
    // Mutant: a NaN conversion writes the positive int16 limit.
    if (std::isnan(value)) {
        return 32767;
    }
#elif KW_P2_2F4450_MUTANT == 22
    // Mutant: an infinite conversion writes the positive int16 limit.
    if (std::isinf(value)) {
        return 32767;
    }
#endif

    // 0x4E23B0 classifies either signed zero as zero and returns 0 without
    // rounding. NaN and both infinities take the errno branch, whose
    // computational fall-through is 0.
    if (value == 0.0f) {
        return 0;
    }
    if (!std::isfinite(value)) {
        return 0;
    }

    const float rounded = RoundToIntegral(value);

#if KW_P2_2F4450_MUTANT == 23
    // Mutant: an out-of-range rounded value saturates instead of returning 0.
    if (rounded > kIntMax) {
        return 32767;
    }
    if (rounded < kIntMin) {
        return -32768;
    }
#elif KW_P2_2F4450_MUTANT == 24
    // Mutant: +2^31 is treated as overflow before the cvttss2si indefinite.
    if (rounded >= kIntMax) {
        return 0;
    }
    if (rounded < kIntMin) {
        return 0;
    }
#elif KW_P2_2F4450_MUTANT == 25
    // Mutant: -2^31 is treated as overflow before the cvttss2si indefinite.
    if (rounded <= kIntMin) {
        return 0;
    }
    if (rounded > kIntMax) {
        return 0;
    }
#else
    // The bounds are inclusive. cvttss2si(+2^31) and cvttss2si(-2^31) both
    // produce 0x80000000; the body then clamps that to -32768.
    if (rounded == kIntMax || rounded == kIntMin) {
        return std::numeric_limits<std::int32_t>::min();
    }
    if (rounded > kIntMax || rounded < kIntMin) {
        return 0;
    }
#endif

    return static_cast<std::int32_t>(rounded);
}

std::int16_t ClampToInt16(std::int32_t raw) noexcept {
#if KW_P2_2F4450_MUTANT == 17
    // Mutant: the upper clamp is omitted; the word store wraps modulo 2^16.
    const std::int16_t wrapped = static_cast<std::int16_t>(
        static_cast<std::uint16_t>(static_cast<std::uint32_t>(raw)));
    return raw > -32768 ? wrapped : static_cast<std::int16_t>(-32768);
#elif KW_P2_2F4450_MUTANT == 18
    // Mutant: the lower clamp is omitted; the word store wraps modulo 2^16.
    const std::int32_t t = raw < 32767 ? raw : 32767;
    return static_cast<std::int16_t>(
        static_cast<std::uint16_t>(static_cast<std::uint32_t>(t)));
#elif KW_P2_2F4450_MUTANT == 19
    // Mutant: the upper clamp bound is one lower than the body's.
    const std::int32_t t = raw < 32766 ? raw : 32766;
    return t > -32768 ? static_cast<std::int16_t>(t)
                      : static_cast<std::int16_t>(-32768);
#elif KW_P2_2F4450_MUTANT == 20
    // Mutant: the lower clamp bound is one higher than the body's.
    const std::int32_t t = raw < 32767 ? raw : 32767;
    return t > -32767 ? static_cast<std::int16_t>(t)
                      : static_cast<std::int16_t>(-32767);
#else
    const std::int32_t t = raw < 32767 ? raw : 32767;
    return t > -32768 ? static_cast<std::int16_t>(t)
                      : static_cast<std::int16_t>(-32768);
#endif
}

}  // namespace

std::int16_t* ComputeQuantizedScaledDelta(
    const Vector2& a, const Vector2& b, float scale_a, float scale_b,
    std::int16_t* out_x, std::int16_t* out_y) noexcept {
#if KW_P2_2F4450_MUTANT == 8
    // Mutant: the x delta points from b towards a.
    const float dx = a.x - b.x;
#else
    const float dx = b.x - a.x;
#endif

    // (b.y - a.y) + 180, with the subtraction rounded before the addition.
#if KW_P2_2F4450_MUTANT == 6
    // Mutant: the y delta points from b towards a.
    const float delta_y = (a.y - b.y) + kHalfTurn;
#elif KW_P2_2F4450_MUTANT == 7
    // Mutant: a full turn is added instead of a half turn.
    const float delta_y = (b.y - a.y) + kFullTurn;
#elif KW_P2_2F4450_MUTANT == 26
    // Mutant: right-associated b.y - (a.y - 180); addition is not
    // associative, so some subtractions round differently.
    const float delta_y = b.y - (a.y - kHalfTurn);
#else
    const float delta_y = (b.y - a.y) + kHalfTurn;
#endif

#if KW_P2_2F4450_MUTANT == 4
    // Mutant: fmodf by 180 instead of 360.
    constexpr float kModulus = 180.0f;
#elif KW_P2_2F4450_MUTANT == 5
    // Mutant: fmodf by 720 instead of 360.
    constexpr float kModulus = 720.0f;
#else
    constexpr float kModulus = kFullTurn;
#endif

    // 0x567440, the real fmodf. Kept as a call; no analytic replacement.
    float angle = std::fmod(delta_y, kModulus);

#if KW_P2_2F4450_MUTANT == 1
    // Mutant: the wrap direction is inverted, so positive angles take the
    // long way and negative angles stay negative.
    if (angle > 0.0f) {
        angle += kFullTurn;
    }
#elif KW_P2_2F4450_MUTANT == 2
    // Mutant: a negative remainder is never wrapped into [0, 360).
#elif KW_P2_2F4450_MUTANT == 3
    // Mutant: +0 and -0 are wrapped as well as negative angles.
    if (angle <= 0.0f) {
        angle += kFullTurn;
    }
#else
    if (angle < 0.0f) {
        angle += kFullTurn;
    }
#endif

    // The body subtracts 180 and then negates with xorps, not the reverse.
#if KW_P2_2F4450_MUTANT == 13
    // Mutant: the negation is dropped.
    const float x_numerator = angle - kHalfTurn;
#elif KW_P2_2F4450_MUTANT == 14
    // Mutant: subtract a full turn instead of a half turn.
    const float x_numerator = -(angle - kFullTurn);
#else
    const float x_numerator = -(angle - kHalfTurn);
#endif

    // The ucomiss/divss pair divides on NaN and skips only equality with zero.
#if KW_P2_2F4450_MUTANT == 12
    // Mutant: the two divisors are swapped.
    const float x_value =
        (scale_a != 0.0f) ? x_numerator / scale_a : 0.0f;
    const float y_value =
        (scale_b != 0.0f) ? dx / scale_b : 0.0f;
#else
    const float x_value =
        (scale_b != 0.0f) ? x_numerator / scale_b : 0.0f;
    const float y_value =
        (scale_a != 0.0f) ? dx / scale_a : 0.0f;
#endif

    const std::int32_t x_raw = ConvertToLong(x_value);
    const std::int32_t y_raw = ConvertToLong(y_value);

#if KW_P2_2F4450_MUTANT == 15
    // Mutant: the two output words are swapped.
    *out_y = ClampToInt16(x_raw);
    *out_x = ClampToInt16(y_raw);
#else
    *out_x = ClampToInt16(x_raw);
    *out_y = ClampToInt16(y_raw);
#endif

#if KW_P2_2F4450_MUTANT == 16
    // Mutant: returns out_x instead of the body's out_y.
    return out_x;
#else
    return out_y;
#endif
}

}  // namespace kirkware::utility_recovery
