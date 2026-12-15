#include "counter_58280.hpp"

// KW_58280_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_counter_58280.py. Zero is the
// recovered behaviour. Each mutant compiles and is plausible, and each must be
// killed by the frozen oracle vectors.
#ifndef KW_58280_MUTANT
#define KW_58280_MUTANT 0
#endif

namespace kirkware::utility_recovery {

std::uint32_t NestingCounterStep(std::uint8_t flag, std::uint32_t counter) noexcept {
#if KW_58280_MUTANT == 0
    // movzx eax, byte [rsp+8] / test eax,eax / je .decrement
    if (flag != 0) {
        return counter + 1u;            // inc eax, unguarded, wraps
    }
    // cmp dword [rip+...], 0 / je .done
    if (counter != 0u) {
        return counter - 1u;            // dec eax
    }
    return counter;
#elif KW_58280_MUTANT == 1
    // Mutant: drop the zero guard, so the decrement wraps past zero.
    return flag != 0 ? counter + 1u : counter - 1u;
#elif KW_58280_MUTANT == 2
    // Mutant: saturate the increment as well.
    if (flag != 0) {
        return counter == 0xFFFFFFFFu ? counter : counter + 1u;
    }
    return counter != 0u ? counter - 1u : counter;
#elif KW_58280_MUTANT == 3
    // Mutant: treat the flag as a strict bool, so only 1 increments.
    if (flag == 1) {
        return counter + 1u;
    }
    return counter != 0u ? counter - 1u : counter;
#elif KW_58280_MUTANT == 4
    // Mutant: signed guard, so a high-bit counter stops decrementing.
    if (flag != 0) {
        return counter + 1u;
    }
    return static_cast<std::int32_t>(counter) > 0
               ? counter - 1u
               : counter;
#elif KW_58280_MUTANT == 5
    // Mutant: the two arms swapped.
    if (flag == 0) {
        return counter + 1u;
    }
    return counter != 0u ? counter - 1u : counter;
#elif KW_58280_MUTANT == 6
    // Mutant: the flag=0 path is inert, so the counter only ever rises.
    if (flag != 0) {
        return counter + 1u;
    }
    return counter;
#else
#error "unknown KW_58280_MUTANT"
#endif
}

}  // namespace kirkware::utility_recovery
