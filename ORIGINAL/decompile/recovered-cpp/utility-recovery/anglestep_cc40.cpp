#include "anglestep_cc40.hpp"

#include <cmath>
#include <xmmintrin.h>

// KW_CC40_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_anglestep_cc40.py. Zero is the
// recovered behaviour.
#ifndef KW_CC40_MUTANT
#define KW_CC40_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// movss xmm1, [rip+0x676A4C] -- the constant at RVA 0x6836A0 is 0x43B40000.
[[maybe_unused]] constexpr float kFullTurn = 360.0f;

// Operand order follows the instruction stream. Commutative swaps are not
// mutations outside NaN payloads, so none is written as one; see the note in
// vec3len_5de0.cpp.
[[maybe_unused]] inline float Sub(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Mul(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Add(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

}  // namespace

float AngleStepToward(float current, float target, float factor) noexcept {
#if KW_CC40_MUTANT == 1
    // Mutant: fmodf instead of remainderf, so the step takes the long way
    // round once the delta passes a half turn.
    const float delta = std::fmodf(Sub(target, current), kFullTurn);
    return Add(Mul(delta, factor), current);
#elif KW_CC40_MUTANT == 2
    // Mutant: a half turn as the modulus.
    const float delta = std::remainderf(Sub(target, current), 180.0f);
    return Add(Mul(delta, factor), current);
#elif KW_CC40_MUTANT == 3
    // Mutant: no wrap at all.
    const float delta = Sub(target, current);
    return Add(Mul(delta, factor), current);
#elif KW_CC40_MUTANT == 4
    // Mutant: wraps after scaling rather than before.
    const float scaled = Mul(Sub(target, current), factor);
    return Add(std::remainderf(scaled, kFullTurn), current);
#elif KW_CC40_MUTANT == 5
    // Mutant: the step is added to the target instead of the current value.
    const float delta = std::remainderf(Sub(target, current), kFullTurn);
    return Add(Mul(delta, factor), target);
#elif KW_CC40_MUTANT == 6
    // Mutant: the delta is computed the other way round.
    const float delta = std::remainderf(Sub(current, target), kFullTurn);
    return Add(Mul(delta, factor), current);
#else
    // subss xmm3, xmm7 : destination target, source current
    const float delta = std::remainderf(Sub(target, current), kFullTurn);
    // mulss xmm0, xmm6 : destination remainder, source factor
    // addss xmm0, xmm7 : destination product, source current
    return Add(Mul(delta, factor), current);
#endif
}

}  // namespace kirkware::utility_recovery
