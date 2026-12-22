#include "vec3_ops.hpp"

#include <xmmintrin.h>

// KW_VEC3_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_vec3_ops.py. Zero is the recovered
// behaviour. Mutants 1-3 target subtract, 4-6 add, 7-9 scale.
#ifndef KW_VEC3_MUTANT
#define KW_VEC3_MUTANT 0
#endif

// Why intrinsics and not plain `a - b`.
//
// A first version of this file used ordinary C++ arithmetic and failed 23 of
// 4,200 original-byte vectors, every one of them a NaN-against-NaN case. On
// x86, a scalar SSE arithmetic instruction with two NaN operands returns the
// SECOND source operand's payload, so which NaN survives depends on which
// operand the instruction loads into its destination register. Plain C++
// leaves that choice to the compiler, and clang did not pick the original's.
//
// The original instruction forms, and therefore the operand order these
// intrinsics must preserve:
//
//   0x5D00  movss xmm0,[rcx] / subss xmm0,[r8]   src1 = lhs, src2 = rhs
//   0x5D70  movss xmm0,[r8]  / addss xmm0,[rcx]  src1 = rhs, src2 = lhs
//   0x5D40  movaps xmm0,xmm2 / mulss xmm0,[rcx]  src1 = scalar, src2 = lhs
//
// The NaN-payload rule is why add and scale are not written in the obvious
// operand order: they are commutative for every finite value and not for this.
namespace {

inline float ScalarSub(float source1, float source2) noexcept {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(source1), _mm_set_ss(source2)));
}

inline float ScalarAdd(float source1, float source2) noexcept {
    return _mm_cvtss_f32(_mm_add_ss(_mm_set_ss(source1), _mm_set_ss(source2)));
}

inline float ScalarMul(float source1, float source2) noexcept {
    return _mm_cvtss_f32(_mm_mul_ss(_mm_set_ss(source1), _mm_set_ss(source2)));
}

}  // namespace

namespace kirkware::utility_recovery {

float* Vec3Subtract(const float* lhs, float* dest, const float* rhs) noexcept {
#if KW_VEC3_MUTANT == 1
    // Mutant: operands swapped.
    dest[0] = ScalarSub(rhs[0], lhs[0]);
    dest[1] = ScalarSub(rhs[1], lhs[1]);
    dest[2] = ScalarSub(rhs[2], lhs[2]);
#elif KW_VEC3_MUTANT == 2
    // Mutant: the third component is never written.
    dest[0] = ScalarSub(lhs[0], rhs[0]);
    dest[1] = ScalarSub(lhs[1], rhs[1]);
#elif KW_VEC3_MUTANT == 3
    // Mutant: components 1 and 2 transposed.
    dest[0] = ScalarSub(lhs[0], rhs[0]);
    dest[1] = ScalarSub(lhs[2], rhs[2]);
    dest[2] = ScalarSub(lhs[1], rhs[1]);
#else
    // dest[0] and dest[1] are stored before lhs[2]/rhs[2] are read, which the
    // aliased-destination fixtures exercise.
    const float x = ScalarSub(lhs[0], rhs[0]);
    const float y = ScalarSub(lhs[1], rhs[1]);
    dest[0] = x;
    const float z = ScalarSub(lhs[2], rhs[2]);
    dest[1] = y;
    dest[2] = z;
#endif
    return dest;
}

float* Vec3Add(const float* lhs, float* dest, const float* rhs) noexcept {
#if KW_VEC3_MUTANT == 4
    // Mutant: the third component is never written.
    dest[0] = ScalarAdd(rhs[0], lhs[0]);
    dest[1] = ScalarAdd(rhs[1], lhs[1]);
#elif KW_VEC3_MUTANT == 5
    // Mutant: components 0 and 2 transposed.
    dest[0] = ScalarAdd(rhs[2], lhs[2]);
    dest[1] = ScalarAdd(rhs[1], lhs[1]);
    dest[2] = ScalarAdd(rhs[0], lhs[0]);
#elif KW_VEC3_MUTANT == 6
    // Mutant: operand order reversed, which only shows on NaN payloads.
    dest[0] = ScalarAdd(lhs[0], rhs[0]);
    dest[1] = ScalarAdd(lhs[1], rhs[1]);
    dest[2] = ScalarAdd(lhs[2], rhs[2]);
#else
    const float x = ScalarAdd(rhs[0], lhs[0]);
    const float y = ScalarAdd(rhs[1], lhs[1]);
    dest[0] = x;
    const float z = ScalarAdd(rhs[2], lhs[2]);
    dest[1] = y;
    dest[2] = z;
#endif
    return dest;
}

float* Vec3Scale(const float* lhs, float* dest, float scalar) noexcept {
#if KW_VEC3_MUTANT == 7
    // Mutant: the third component is never written.
    dest[0] = ScalarMul(scalar, lhs[0]);
    dest[1] = ScalarMul(scalar, lhs[1]);
#elif KW_VEC3_MUTANT == 8
    // Mutant: components 1 and 2 transposed.
    dest[0] = ScalarMul(scalar, lhs[0]);
    dest[1] = ScalarMul(scalar, lhs[2]);
    dest[2] = ScalarMul(scalar, lhs[1]);
#elif KW_VEC3_MUTANT == 9
    // Mutant: operand order reversed, which only shows on NaN payloads.
    dest[0] = ScalarMul(lhs[0], scalar);
    dest[1] = ScalarMul(lhs[1], scalar);
    dest[2] = ScalarMul(lhs[2], scalar);
#else
    const float x = ScalarMul(scalar, lhs[0]);
    const float y = ScalarMul(scalar, lhs[1]);
    const float z = ScalarMul(scalar, lhs[2]);
    dest[0] = x;
    dest[1] = y;
    dest[2] = z;
#endif
    return dest;
}

}  // namespace kirkware::utility_recovery
