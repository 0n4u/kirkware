#include "p2_cb90.hpp"

#include <cmath>

// KW_P2_CB90_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/p2_cb90_verify.py. Zero is the
// recovered behaviour.
#ifndef KW_P2_CB90_MUTANT
#define KW_P2_CB90_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

constexpr float kHalfTurn = 180.0f;
constexpr float kFullTurn = 360.0f;

}  // namespace

Vec3f* ComputeScaledDelta(Vec3f* out, const Vec3f& a, const Vec3f& b,
                          float scale_a, float scale_b) noexcept {
    // The body forms b.x - a.x before it calls fmodf. It is only stored later.
#if KW_P2_CB90_MUTANT == 14
    // Mutant: the x numerator runs from b towards a.
    const float y_numerator = a.x - b.x;
#else
    const float y_numerator = b.x - a.x;
#endif

    // (b.y - a.y) + 180, with the subtraction rounded before the addition.
#if KW_P2_CB90_MUTANT == 5
    // Mutant: right-associated (b.y - (a.y - 180)); addition is not
    // associative, so a.y = 180, b.y = 1/3 rounds to a different delta.
    const float delta_y = b.y - (a.y - kHalfTurn);
#elif KW_P2_CB90_MUTANT == 12
    // Mutant: the delta points from b to a.
    const float delta_y = a.y - b.y + kHalfTurn;
#elif KW_P2_CB90_MUTANT == 16
    // Mutant: a full turn is added instead of a half turn.
    const float delta_y = (b.y - a.y) + kFullTurn;
#else
    const float delta_y = (b.y - a.y) + kHalfTurn;
#endif

#if KW_P2_CB90_MUTANT == 10
    // Mutant: fmodf by 180 instead of 360.
    constexpr float kModulus = 180.0f;
#elif KW_P2_CB90_MUTANT == 11
    // Mutant: fmodf by 720 instead of 360.
    constexpr float kModulus = 720.0f;
#else
    constexpr float kModulus = kFullTurn;
#endif

    // 0x567440, the real fmodf. Kept as a call; no analytic replacement.
    float angle = std::fmod(delta_y, kModulus);

#if KW_P2_CB90_MUTANT == 1
    // Mutant: the wrap direction is inverted, so positive angles take the
    // long way and negative angles stay negative.
    if (angle > 0.0f) {
        angle += kFullTurn;
    }
#elif KW_P2_CB90_MUTANT == 2
    // Mutant: a negative remainder is never wrapped into [0, 360).
#else
    if (angle < 0.0f) {
        angle += kFullTurn;
    }
#endif

    // The body subtracts 180 and then negates with xorps, not the reverse.
#if KW_P2_CB90_MUTANT == 13
    // Mutant: subtract a full turn instead of a half turn.
    const float x_numerator = -(angle - kFullTurn);
#elif KW_P2_CB90_MUTANT == 4
    // Mutant: the negation is dropped.
    const float x_numerator = angle - kHalfTurn;
#elif KW_P2_CB90_MUTANT == 6
    // Mutant: 180 - angle instead of -(angle - 180). This is the same value
    // except at angle == 180, where the body produces -0.0f and this +0.0f.
    const float x_numerator = kHalfTurn - angle;
#else
    const float x_numerator = -(angle - kHalfTurn);
#endif

    // The ucomiss/divss pair divides on NaN and skips only equality with zero.
#if KW_P2_CB90_MUTANT == 7
    // Mutant: the zero-divisor policy is inverted for both scales.
    out->x = (scale_b == 0.0f) ? x_numerator / scale_b : 0.0f;
#elif KW_P2_CB90_MUTANT == 8
    // Mutant: non-finite divisors are skipped as well as zero, so a NaN or
    // infinite divisor writes +0 instead of dividing.
    out->x = (std::isfinite(scale_b) && scale_b != 0.0f)
                 ? x_numerator / scale_b
                 : 0.0f;
#elif KW_P2_CB90_MUTANT == 9
    // Mutant: only a strictly positive divisor is divided.
    out->x = (scale_b > 0.0f) ? x_numerator / scale_b : 0.0f;
#elif KW_P2_CB90_MUTANT == 3
    // Mutant: the two divisors are swapped.
    out->x = (scale_a != 0.0f) ? x_numerator / scale_a : 0.0f;
#else
    out->x = (scale_b != 0.0f) ? x_numerator / scale_b : 0.0f;
#endif

#if KW_P2_CB90_MUTANT == 7
    out->y = (scale_a == 0.0f) ? y_numerator / scale_a : 0.0f;
#elif KW_P2_CB90_MUTANT == 8
    out->y = (std::isfinite(scale_a) && scale_a != 0.0f)
                 ? y_numerator / scale_a
                 : 0.0f;
#elif KW_P2_CB90_MUTANT == 9
    out->y = (scale_a > 0.0f) ? y_numerator / scale_a : 0.0f;
#elif KW_P2_CB90_MUTANT == 3
    out->y = (scale_b != 0.0f) ? y_numerator / scale_b : 0.0f;
#else
    out->y = (scale_a != 0.0f) ? y_numerator / scale_a : 0.0f;
#endif

#if KW_P2_CB90_MUTANT == 15
    // Mutant: negative zero in z instead of the body's +0.0f.
    out->z = -0.0f;
#else
    out->z = 0.0f;
#endif

    return out;
}

}  // namespace kirkware::utility_recovery
