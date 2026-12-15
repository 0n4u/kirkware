#include "normalize3.hpp"

#include <bit>

// KW_NORMALIZE3_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_normalize3.py. Zero is the
// recovered behaviour.
#ifndef KW_NORMALIZE3_MUTANT
#define KW_NORMALIZE3_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Payload RVA 0x6832B0 and 0x683140, checked against the image by the oracle.
[[maybe_unused]] constexpr std::uint32_t kOneBits = 0x3F800000u;
[[maybe_unused]] constexpr std::uint32_t kLengthBiasBits = 0x00000001u;

}  // namespace

float NormalizeVector3(float* vector) noexcept {
    const float x = vector[0];
    const float y = vector[1];
    const float z = vector[2];

    // The original multiplies y first, then x, adds them, then adds z.
#if KW_NORMALIZE3_MUTANT == 1
    // Mutant: a different grouping of the same three squares. Addition is not
    // associative, so this changes the rounded sum for some inputs.
    const float sum = (x * x + z * z) + y * y;
#elif KW_NORMALIZE3_MUTANT == 2
    // Mutant: right-grouped sum instead of a left-associated chain.
    const float sum = x * x + (y * y + z * z);
#else
    const float sum = (y * y + x * x) + z * z;
#endif

#if KW_NORMALIZE3_MUTANT == 12
    // Mutant: the bias is folded into the radicand instead of the length.
    const float length = __builtin_sqrtf(sum + 1.0f);
#else
    const float length = __builtin_sqrtf(sum);
#endif

#if KW_NORMALIZE3_MUTANT == 3
    // Mutant: FLT_MIN instead of FLT_TRUE_MIN, which is large enough to keep a
    // zero vector finite instead of producing inf scale and NaN components.
    const float bias = 1.17549435e-38f;
#else
    const float bias = std::bit_cast<float>(kLengthBiasBits);
#endif

#if KW_NORMALIZE3_MUTANT == 4
    // Mutant: multiplication instead of the reciprocal.
    const float scale = std::bit_cast<float>(kOneBits) * (length + bias);
#elif KW_NORMALIZE3_MUTANT == 5
    // Mutant: the scale is the biased length itself.
    const float scale = length + bias;
#else
    const float scale = std::bit_cast<float>(kOneBits) / (length + bias);
#endif

#if KW_NORMALIZE3_MUTANT == 6
    // Mutant: the y and z components are written to each other's slots.
    vector[0] = x * scale;
    vector[1] = z * scale;
    vector[2] = y * scale;
#elif KW_NORMALIZE3_MUTANT == 7
    // Mutant: the x and y components are written to each other's slots.
    vector[0] = y * scale;
    vector[1] = x * scale;
    vector[2] = z * scale;
#elif KW_NORMALIZE3_MUTANT == 10
    // Mutant: the z component is left unscaled.
    vector[0] = x * scale;
    vector[1] = y * scale;
    vector[2] = z;
#elif KW_NORMALIZE3_MUTANT == 11
    // Mutant: the x component is biased instead of scaled.
    vector[0] = x + scale;
    vector[1] = y * scale;
    vector[2] = z * scale;
#else
    vector[0] = x * scale;
    vector[1] = y * scale;
    vector[2] = z * scale;
#endif

#if KW_NORMALIZE3_MUTANT == 8
    // Mutant: returns the scale instead of the length.
    return scale;
#elif KW_NORMALIZE3_MUTANT == 9
    // Mutant: returns the squared length instead of the length.
    return sum;
#else
    return length;
#endif
}

}  // namespace kirkware::utility_recovery
