#include "normalize3_div.hpp"

#include <bit>
#include <cstdint>

// KW_NORMALIZE3_DIV_MUTANT selects a deliberately wrong variant for the
// mutation probes driven by tests/utility-recovery/verify_normalize3_div.py.
// Zero is the recovered behaviour.
#ifndef KW_NORMALIZE3_DIV_MUTANT
#define KW_NORMALIZE3_DIV_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// Payload RVA 0x683140, checked against the image by the oracle.
[[maybe_unused]] constexpr std::uint32_t kLengthBiasBits = 0x00000001u;

}  // namespace

float NormalizeVector3Div(float* vector) noexcept {
    const float x = vector[0];
    const float y = vector[1];
    const float z = vector[2];

    // The original multiplies y first, then x, adds them, then adds z.
#if KW_NORMALIZE3_DIV_MUTANT == 1
    // Mutant: a different grouping of the same three squares. Addition is not
    // associative, so this changes the rounded sum for some inputs.
    const float sum = (x * x + z * z) + y * y;
#elif KW_NORMALIZE3_DIV_MUTANT == 2
    // Mutant: right-grouped sum instead of a left-associated chain.
    const float sum = x * x + (y * y + z * z);
#else
    const float sum = (y * y + x * x) + z * z;
#endif

#if KW_NORMALIZE3_DIV_MUTANT == 12
    // Mutant: 1.0f is folded into the radicand instead of the denominator.
    const float length = __builtin_sqrtf(sum + 1.0f);
#else
    const float length = __builtin_sqrtf(sum);
#endif

#if KW_NORMALIZE3_DIV_MUTANT == 3
    // Mutant: FLT_MIN instead of FLT_TRUE_MIN. This is observable on a vector
    // whose length underflows to zero but whose components do not.
    const float bias = 1.17549435e-38f;
#else
    const float bias = std::bit_cast<float>(kLengthBiasBits);
#endif

    const float denominator = length + bias;

#if KW_NORMALIZE3_DIV_MUTANT == 4
    // Mutant: multiplies by the denominator instead of dividing.
    vector[0] = x * denominator;
    vector[1] = y * denominator;
    vector[2] = z * denominator;
#elif KW_NORMALIZE3_DIV_MUTANT == 5
    // Mutant: one reciprocal and three multiplies, the 0x5E70 shape.
    const float reciprocal = 1.0f / denominator;
    vector[0] = x * reciprocal;
    vector[1] = y * reciprocal;
    vector[2] = z * reciprocal;
#elif KW_NORMALIZE3_DIV_MUTANT == 6
    // Mutant: the y and z components are written to each other's slots.
    vector[0] = x / denominator;
    vector[1] = z / denominator;
    vector[2] = y / denominator;
#elif KW_NORMALIZE3_DIV_MUTANT == 7
    // Mutant: the x and y components are written to each other's slots.
    vector[0] = y / denominator;
    vector[1] = x / denominator;
    vector[2] = z / denominator;
#elif KW_NORMALIZE3_DIV_MUTANT == 10
    // Mutant: the z component is left unscaled.
    vector[0] = x / denominator;
    vector[1] = y / denominator;
    vector[2] = z;
#elif KW_NORMALIZE3_DIV_MUTANT == 11
    // Mutant: the x component uses length + 1.0f as its denominator.
    vector[0] = x / (length + 1.0f);
    vector[1] = y / denominator;
    vector[2] = z / denominator;
#else
    vector[0] = x / denominator;
    vector[1] = y / denominator;
    vector[2] = z / denominator;
#endif

#if KW_NORMALIZE3_DIV_MUTANT == 8
    // Mutant: returns the denominator instead of the length.
    return denominator;
#elif KW_NORMALIZE3_DIV_MUTANT == 9
    // Mutant: returns the squared length instead of the length.
    return sum;
#else
    return length;
#endif
}

}  // namespace kirkware::utility_recovery
