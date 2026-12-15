#include "randrange_2f6cf0.hpp"

#include <xmmintrin.h>

// KW_2F6CF0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_randrange_2f6cf0.py. Zero is
// the recovered behaviour.
#ifndef KW_2F6CF0_MUTANT
#define KW_2F6CF0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// divss xmm0, [rip+0x38CA00] -- the constant at RVA 0x68371C is 0x46FFFE00.
// maybe_unused because mutant 1 deliberately divides by 32768 instead, and
// -Werror would reject that probe before the vectors could kill it.
[[maybe_unused]] constexpr float kRandMax = 32767.0f;

[[maybe_unused]] inline float Sub(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Mul(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Add(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Div(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_div_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

}  // namespace
// The four helpers are maybe_unused because individual mutants drop one of the
// operations; -Werror would otherwise reject a probe before it could be killed.

float RandomInRange(float low, float high, std::int32_t random_value) noexcept {
#if KW_2F6CF0_MUTANT == 1
    // Mutant: 32768.0 instead of RAND_MAX.
    const float span = Sub(high, low);
    const float unit = Div(static_cast<float>(random_value), 32768.0f);
    return Add(Mul(unit, span), low);
#elif KW_2F6CF0_MUTANT == 2
    // Mutant: the span is computed the wrong way round.
    const float span = Sub(low, high);
    const float unit = Div(static_cast<float>(random_value), kRandMax);
    return Add(Mul(unit, span), low);
#elif KW_2F6CF0_MUTANT == 3
    // Mutant: the offset added back is the high bound.
    const float span = Sub(high, low);
    const float unit = Div(static_cast<float>(random_value), kRandMax);
    return Add(Mul(unit, span), high);
#elif KW_2F6CF0_MUTANT == 4
    // Mutant: no offset at all, so the range starts at zero.
    const float span = Sub(high, low);
    const float unit = Div(static_cast<float>(random_value), kRandMax);
    return Mul(unit, span);
#elif KW_2F6CF0_MUTANT == 5
    // Mutant: scale by the bound rather than the span.
    const float unit = Div(static_cast<float>(random_value), kRandMax);
    return Add(Mul(unit, high), low);
#elif KW_2F6CF0_MUTANT == 6
    // Mutant: divide after scaling, which rounds differently.
    const float span = Sub(high, low);
    const float scaled = Mul(static_cast<float>(random_value), span);
    return Add(Div(scaled, kRandMax), low);
#else
    // subss xmm6, xmm7 : destination is b
    const float span = Sub(high, low);
    // cvtsi2ss xmm0, eax / divss xmm0, [rip+...]
    const float unit = Div(static_cast<float>(random_value), kRandMax);
    // mulss xmm0, xmm6 : destination is the quotient
    // addss xmm0, xmm7 : destination is that product, source is a
    return Add(Mul(unit, span), low);
#endif
}

}  // namespace kirkware::utility_recovery
