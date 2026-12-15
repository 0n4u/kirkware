#include "vec3len_5de0.hpp"

#include <cmath>
#include <xmmintrin.h>

// KW_5DE0_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_vec3len_5de0.py. Zero is the
// recovered behaviour.
#ifndef KW_5DE0_MUTANT
#define KW_5DE0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Operand order follows the instruction stream, for the reason the 0x5D00
// family established: with two NaN operands an SSE arithmetic instruction
// returns the destination operand's payload.
[[maybe_unused]] inline float Mul(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Add(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline float Sqrt(float value) noexcept {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(value)));
}

}  // namespace

float Vec3Length(const float* components) noexcept {
    const float x = components[0];
    const float y = components[1];
    // maybe_unused because mutant 2 drops the third component, and -Werror
    // would reject that probe before the vectors could kill it.
    [[maybe_unused]] const float z = components[2];

#if KW_5DE0_MUTANT == 1
    // Mutant: right-associated, y*y + (x*x + z*z), instead of the original's
    // (y*y + x*x) + z*z. Note what this mutant is NOT: swapping the two
    // operands of a single add is not a mutation at all, because float
    // addition is commutative bit-for-bit except for which NaN payload
    // survives, and the fixture excludes the two-NaN case. Association is the
    // thing that moves the rounding.
    const float sum = Add(Mul(y, y), Add(Mul(x, x), Mul(z, z)));
#elif KW_5DE0_MUTANT == 2
    // Mutant: the third component is dropped.
    const float sum = Add(Mul(y, y), Mul(x, x));
#elif KW_5DE0_MUTANT == 3
    // Mutant: magnitudes instead of squares.
    const float sum = Add(Add(std::fabs(y), std::fabs(x)), std::fabs(z));
#elif KW_5DE0_MUTANT == 4
    // Mutant: z is added unsquared.
    const float sum = Add(Add(Mul(y, y), Mul(x, x)), z);
#elif KW_5DE0_MUTANT == 5
    // Mutant: returns the squared length, with no root taken.
    return Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z));
#elif KW_5DE0_MUTANT == 6
    // Mutant: the reciprocal-square-root approximation, which is a plausible
    // optimisation and not bit-exact.
    const float squared = Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z));
    if (squared == 0.0f) {
        return 0.0f;
    }
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(squared),
                                    _mm_rsqrt_ss(_mm_set_ss(squared))));
#else
    // mulss xmm2,xmm2 (y) / mulss xmm0,xmm0 (x) / mulss xmm1,xmm1 (z)
    // addss xmm2,xmm0 -- destination y*y, source x*x
    // addss xmm2,xmm1 -- then z*z
    const float sum = Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z));
#endif

#if KW_5DE0_MUTANT != 5 && KW_5DE0_MUTANT != 6
    // ucomiss xmm0(0.0), xmm2 / ja -- unreachable for a sum of squares, kept
    // for fidelity and verified unreachable by the harness.
    if (0.0f > sum) {
        return std::sqrt(sum);
    }
    // sqrtss xmm0, xmm2
    return Sqrt(sum);
#endif
}

}  // namespace kirkware::utility_recovery
