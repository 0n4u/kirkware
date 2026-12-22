#include "distance3_5e20.hpp"

#include <xmmintrin.h>

// KW_5E20_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_distance3_5e20.py. Zero is the
// recovered behaviour.
#ifndef KW_5E20_MUTANT
#define KW_5E20_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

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

[[maybe_unused]] inline float Sqrt(float value) noexcept {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(value)));
}

}  // namespace

float Distance3(const float* a, const float* b) noexcept {
#if KW_5E20_MUTANT == 1
    // Mutant: (y*y + z*z) + x*x, a different association.
    const float z = Sub(a[2], b[2]);
    const float x = Sub(a[0], b[0]);
    const float y = Sub(a[1], b[1]);
    return Sqrt(Add(Add(Mul(y, y), Mul(z, z)), Mul(x, x)));
#elif KW_5E20_MUTANT == 2
    // Mutant: the sum is accumulated in double and rounded once.
    const float z = Sub(a[2], b[2]);
    const float x = Sub(a[0], b[0]);
    const float y = Sub(a[1], b[1]);
    const float yy = Mul(y, y);
    const float xx = Mul(x, x);
    const float zz = Mul(z, z);
    return Sqrt(static_cast<float>(static_cast<double>(yy)
                                   + static_cast<double>(xx)
                                   + static_cast<double>(zz)));
#elif KW_5E20_MUTANT == 3
    // Mutant: the z term is dropped.
    const float x = Sub(a[0], b[0]);
    const float y = Sub(a[1], b[1]);
    return Sqrt(Add(Mul(y, y), Mul(x, x)));
#elif KW_5E20_MUTANT == 4
    // Mutant: z is read from the y slot, [2] -> [1].
    const float z = Sub(a[1], b[1]);
    const float x = Sub(a[0], b[0]);
    const float y = Sub(a[1], b[1]);
    return Sqrt(Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z)));
#elif KW_5E20_MUTANT == 5
    // Mutant: b's x and z slots are swapped when pairing.
    const float z = Sub(a[2], b[0]);
    const float x = Sub(a[0], b[2]);
    const float y = Sub(a[1], b[1]);
    return Sqrt(Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z)));
#elif KW_5E20_MUTANT == 6
    // Mutant: the square root is omitted.
    const float z = Sub(a[2], b[2]);
    const float x = Sub(a[0], b[0]);
    const float y = Sub(a[1], b[1]);
    return Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z));
#else
    // movss xmm0, [rcx+8] / subss xmm0, [rdx+8] : z, destination a, source b
    const float z = Sub(a[2], b[2]);
    // movss xmm1, [rcx]   / subss xmm1, [rdx]   : x
    const float x = Sub(a[0], b[0]);
    // movss xmm2, [rcx+4] / subss xmm2, [rdx+4] : y
    const float y = Sub(a[1], b[1]);
    // mulss z,z / mulss y,y / mulss x,x, then addss y,x and addss (y+x),z
    return Sqrt(Add(Add(Mul(y, y), Mul(x, x)), Mul(z, z)));
#endif
}

}  // namespace kirkware::utility_recovery
