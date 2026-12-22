#include "p2_1b18a0.hpp"

#include <bit>
#include <cmath>
#include <cstdint>

// KW_P2_1B18A0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_p2_1b18a0.py. Zero is the
// recovered behaviour.
//
// A commutative operand swap of a single multiply is not written as a mutant,
// because outside NaN payloads it is not one; see the note in vec3len_5de0.cpp.
// Every mutant below changes a value, a grouping, a slot or a store.
#ifndef KW_P2_1B18A0_MUTANT
#define KW_P2_1B18A0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// movss xmm7, [rip+0x4d18b3] -- the constant at RVA 0x68317C is 0x3C8EFA35,
// 0.017453292f, degrees to radians.
[[maybe_unused]] constexpr std::uint32_t kDegreesToRadiansBits = 0x3C8EFA35u;

// xorps xmm1, [rip+0x4d26f8] -- the constant at RVA 0x684080 is four copies
// of 0x80000000. The body flips the sign bit of s1; it does not subtract from
// zero, so a zero is negated and a NaN payload is preserved.
[[maybe_unused]] constexpr std::uint32_t kSignMaskBits = 0x80000000u;

[[maybe_unused]] inline float FlipSign(float value) noexcept {
    return std::bit_cast<float>(
        std::bit_cast<std::uint32_t>(value) ^ kSignMaskBits);
}

}  // namespace

void BuildAngleBasis(const float* angles, float* basis) noexcept {
#if KW_P2_1B18A0_MUTANT == 14
    // Mutant: the degrees-to-radians constant is one ulp above the body's.
    const float to_radians = std::bit_cast<float>(0x3C8EFA36u);
#elif KW_P2_1B18A0_MUTANT == 15
    // Mutant: a truncated degrees-to-radians constant.
    const float to_radians = 0.017453f;
#else
    const float to_radians = std::bit_cast<float>(kDegreesToRadiansBits);
#endif

#if KW_P2_1B18A0_MUTANT == 22
    // Mutant: the first and third angles are read from each other's slots.
    const float rx = angles[2] * to_radians;
    const float ry = angles[1] * to_radians;
    const float rz = angles[0] * to_radians;
#else
    // movss xmm6, [rcx] / [rcx+4] / [rcx+8], each scaled by xmm7 before its
    // pair of calls.
    const float rx = angles[0] * to_radians;
    const float ry = angles[1] * to_radians;
    const float rz = angles[2] * to_radians;
#endif

    // 0x569290 (sinf) and 0x566ED0 (cosf), the UCRT float wrappers. The
    // oracle injects the same ucrtbase results it checked against them.
    const float s1 = sinf(rx);  // xmm10
    const float c1 = cosf(rx);  // xmm11
    const float s2 = sinf(ry);  // xmm9
    const float c2 = cosf(ry);  // xmm8
    const float s3 = sinf(rz);  // xmm7
    const float c3 = cosf(rz);  // xmm6

    // The six shared products, each formed once by a single mulss and then
    // reused. Their rounding is observable in every slot that consumes them.
    [[maybe_unused]] const float s3c2 = s3 * c2;  // xmm3
    [[maybe_unused]] const float c3c2 = c3 * c2;  // xmm4
    [[maybe_unused]] const float c3s2 = c3 * s2;  // xmm5
    [[maybe_unused]] const float s3s2 = s3 * s2;  // xmm2
    [[maybe_unused]] const float s3c1 = s3 * c1;  // xmm7, overwritten
    [[maybe_unused]] const float c3c1 = c3 * c1;  // xmm6, overwritten

#if KW_P2_1B18A0_MUTANT == 3
    // Mutant: the sine and cosine of the first angle are swapped in slot 0.
    const float value0 = c2 * s1;
#else
    const float value0 = c2 * c1;
#endif

#if KW_P2_1B18A0_MUTANT == 4
    // Mutant: the sine and cosine of the first angle are swapped in slot 4.
    const float value4 = s2 * s1;
#else
    const float value4 = s2 * c1;
#endif

#if KW_P2_1B18A0_MUTANT == 1
    // Mutant: the sign flip on slot 8 is dropped.
    const float value8 = s1;
#elif KW_P2_1B18A0_MUTANT == 2
    // Mutant: slot 8 negates the cosine instead of the sine.
    const float value8 = FlipSign(c1);
#else
    const float value8 = FlipSign(s1);
#endif

#if KW_P2_1B18A0_MUTANT == 5
    // Mutant: slot 9 pairs the third sine with the second instead of the
    // first cosine.
    const float value9 = s3s2;
#else
    const float value9 = s3c1;
#endif

#if KW_P2_1B18A0_MUTANT == 6
    // Mutant: slot 10 pairs the third cosine with the first sine.
    const float value10 = c3 * s1;
#else
    const float value10 = c3c1;
#endif

#if KW_P2_1B18A0_MUTANT == 7
    // Mutant: right-associated inner product. Multiplication is not
    // associative, so s3*(c2*s1) rounds differently from (s3*c2)*s1.
    const float value1 = s3 * (c2 * s1) - c3s2;
#elif KW_P2_1B18A0_MUTANT == 12
    // Mutant: the second term is added instead of subtracted.
    const float value1 = s3c2 * s1 + c3s2;
#else
    const float value1 = s3c2 * s1 - c3s2;
#endif

#if KW_P2_1B18A0_MUTANT == 8
    // Mutant: right-associated inner product in slot 5.
    const float value5 = s3 * (s2 * s1) + c3c2;
#else
    const float value5 = s3s2 * s1 + c3c2;
#endif

#if KW_P2_1B18A0_MUTANT == 9
    // Mutant: right-associated inner product in slot 2.
    const float value2 = c3 * (c2 * s1) + s3s2;
#elif KW_P2_1B18A0_MUTANT == 10
    // Mutant: the added term is dropped from slot 2.
    const float value2 = c3c2 * s1;
#else
    const float value2 = c3c2 * s1 + s3s2;
#endif

#if KW_P2_1B18A0_MUTANT == 11
    // Mutant: the subtracted term is dropped from slot 6.
    const float value6 = c3s2 * s1;
#elif KW_P2_1B18A0_MUTANT == 13
    // Mutant: the second term is added instead of subtracted.
    const float value6 = c3s2 * s1 + s3c2;
#else
    const float value6 = c3s2 * s1 - s3c2;
#endif

#if KW_P2_1B18A0_MUTANT == 21
    // Mutant: the three trailing lanes are written as -0.0f. The body stores
    // the zeroed eax, so they are +0.0f.
    const float lane_zero = -0.0f;
#else
    const float lane_zero = 0.0f;
#endif

    // Store order follows the instruction stream: 0, 4, 8, then 1, 5, 9,
    // then 2, 6, 10, then the three zeroed lanes.
#if KW_P2_1B18A0_MUTANT == 16
    // Mutant: slots 1 and 4 are transposed.
    basis[0] = value0;
    basis[1] = value4;
    basis[8] = value8;
    basis[4] = value1;
    basis[5] = value5;
    basis[9] = value9;
    basis[2] = value2;
    basis[6] = value6;
    basis[10] = value10;
#elif KW_P2_1B18A0_MUTANT == 17
    // Mutant: slots 2 and 8 are transposed.
    basis[0] = value0;
    basis[4] = value4;
    basis[2] = value8;
    basis[1] = value1;
    basis[5] = value5;
    basis[9] = value9;
    basis[8] = value2;
    basis[6] = value6;
    basis[10] = value10;
#else
    basis[0] = value0;
    basis[4] = value4;
    basis[8] = value8;
    basis[1] = value1;
    basis[5] = value5;
    basis[9] = value9;
    basis[2] = value2;
    basis[6] = value6;
    basis[10] = value10;
#endif

#if KW_P2_1B18A0_MUTANT == 18
    // Mutant: the zero write to slot 3 is dropped.
    basis[7] = lane_zero;
    basis[11] = lane_zero;
#elif KW_P2_1B18A0_MUTANT == 19
    // Mutant: the zero write to slot 7 is dropped.
    basis[3] = lane_zero;
    basis[11] = lane_zero;
#elif KW_P2_1B18A0_MUTANT == 20
    // Mutant: the zero write to slot 11 is dropped.
    basis[3] = lane_zero;
    basis[7] = lane_zero;
#else
    basis[3] = lane_zero;
    basis[7] = lane_zero;
    basis[11] = lane_zero;
#endif
}

}  // namespace kirkware::utility_recovery
