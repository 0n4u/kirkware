#include "globalget_153e0.hpp"

// KW_153E0_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_globalget_153e0.py. Zero is the
// recovered behaviour.
#ifndef KW_153E0_MUTANT
#define KW_153E0_MUTANT 0
#endif

namespace kirkware::utility_recovery {

std::uintptr_t GlobalB6BC68(std::uintptr_t image_base) noexcept {
#if KW_153E0_MUTANT == 1
    // Mutant: the wrong global, eight bytes earlier.
    return image_base + 0xB6BC60;
#elif KW_153E0_MUTANT == 2
    // Mutant: the RVA returned as an absolute address, ignoring the base.
    (void)image_base;
    return 0xB6BC68;
#elif KW_153E0_MUTANT == 3
    // Mutant: off by one.
    return image_base + 0xB6BC69;
#elif KW_153E0_MUTANT == 4
    // Mutant: the address of the getter itself, not the global.
    return image_base + 0x153E0;
#else
    // lea rax, [rip + 0xb56881]; ret
    return image_base + 0xB6BC68;
#endif
}

}  // namespace kirkware::utility_recovery
