#include "iszero3_5db0.hpp"

#include <cmath>
#include <cstdint>
#include <cstring>

// KW_5DB0_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_iszero3_5db0.py. Zero is the
// recovered behaviour.
#ifndef KW_5DB0_MUTANT
#define KW_5DB0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
#if KW_5DB0_MUTANT == 1
namespace {

std::uint32_t Bits(float value) noexcept {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

}  // namespace
#endif

bool AllThreeAreZero(const float* components) noexcept {
#if KW_5DB0_MUTANT == 0
    // Three copies of: movss xmm0,[rcx+N] / ucomiss xmm0,xmm1 / jp .false / jne .false
    // An ordered compare against +0.0: -0.0 passes, NaN takes the false exit.
    if (!(components[0] == 0.0f)) {
        return false;
    }
    if (!(components[1] == 0.0f)) {
        return false;
    }
    if (!(components[2] == 0.0f)) {
        return false;
    }
    return true;
#elif KW_5DB0_MUTANT == 1
    // Mutant: bit-pattern test, so negative zero stops counting as zero.
    return Bits(components[0]) == 0u && Bits(components[1]) == 0u &&
           Bits(components[2]) == 0u;
#elif KW_5DB0_MUTANT == 2
    // Mutant: any component zero rather than all three.
    return components[0] == 0.0f || components[1] == 0.0f ||
           components[2] == 0.0f;
#elif KW_5DB0_MUTANT == 3
    // Mutant: the third component is never tested.
    return components[0] == 0.0f && components[1] == 0.0f;
#elif KW_5DB0_MUTANT == 4
    // Mutant: an epsilon creeps in, so denormals read as zero.
    return std::fabs(components[0]) < 1e-30f &&
           std::fabs(components[1]) < 1e-30f &&
           std::fabs(components[2]) < 1e-30f;
#elif KW_5DB0_MUTANT == 5
    // Mutant: "neither above nor below zero", which is also true for NaN, so
    // the parity exit the original takes is lost.
    return !(components[0] < 0.0f) && !(components[0] > 0.0f) &&
           !(components[1] < 0.0f) && !(components[1] > 0.0f) &&
           !(components[2] < 0.0f) && !(components[2] > 0.0f);
#elif KW_5DB0_MUTANT == 6
    // Mutant: the middle component is skipped.
    return components[0] == 0.0f && components[2] == 0.0f;
#else
#error "unknown KW_5DB0_MUTANT"
#endif
}

}  // namespace kirkware::utility_recovery
