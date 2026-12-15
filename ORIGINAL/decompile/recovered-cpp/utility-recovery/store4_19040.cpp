#include "store4_19040.hpp"

// KW_19040_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_store4_19040.py. Zero is the
// recovered behaviour.
#ifndef KW_19040_MUTANT
#define KW_19040_MUTANT 0
#endif

namespace kirkware::utility_recovery {

float* Store4(float* destination, float first, float second, float third,
              float fourth) noexcept {
#if KW_19040_MUTANT == 0
    // movss [rcx+0x0c] is emitted first in the original; the order is not
    // observable, the mapping is.
    destination[3] = fourth;
    destination[0] = first;
    destination[1] = second;
    destination[2] = third;
#elif KW_19040_MUTANT == 1
    // Mutant: first and last slots swapped.
    destination[0] = fourth;
    destination[1] = second;
    destination[2] = third;
    destination[3] = first;
#elif KW_19040_MUTANT == 2
    // Mutant: arguments rotated by one.
    destination[0] = second;
    destination[1] = third;
    destination[2] = fourth;
    destination[3] = first;
#elif KW_19040_MUTANT == 3
    // Mutant: the fourth slot is never written. The argument still has to be
    // consumed or -Werror rejects the probe before it can be killed.
    static_cast<void>(fourth);
    destination[0] = first;
    destination[1] = second;
    destination[2] = third;
#elif KW_19040_MUTANT == 4
    // Mutant: middle pair transposed.
    destination[0] = first;
    destination[1] = third;
    destination[2] = second;
    destination[3] = fourth;
#elif KW_19040_MUTANT == 5
    // Mutant: slots filled in reverse.
    destination[0] = fourth;
    destination[1] = third;
    destination[2] = second;
    destination[3] = first;
#else
#error "unknown KW_19040_MUTANT"
#endif
    return destination;
}

}  // namespace kirkware::utility_recovery
