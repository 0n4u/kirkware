#include "clamp_ref_e540.hpp"

// KW_E540_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_clamp_ref_e540.py. Zero, the
// default, is the recovered behaviour. Every mutant below compiles and is
// plausible; each one must be killed by the frozen oracle vectors.
#ifndef KW_E540_MUTANT
#define KW_E540_MUTANT 0
#endif

namespace kirkware::utility_recovery {

const float* ClampByReference(const float* value, const float* low,
                              const float* high) noexcept {
    const float a = *value;
    const float b = *low;
    const float c = *high;
    const float* selected = value;

#if KW_E540_MUTANT == 0
    // movss xmm1,[rcx] / movss xmm0,[rdx] / comiss xmm0,xmm1 / cmova rcx,rdx
    if (b > a) {
        selected = low;
    }
    // comiss xmm1,[r8] / cmova rcx,r8 — xmm1 still holds the original a, and
    // this assignment overrides the one above.
    if (a > c) {
        selected = high;
    }
#elif KW_E540_MUTANT == 1
    // Mutant: chain the second compare off the selected value instead of a.
    if (b > a) {
        selected = low;
    }
    if (*selected > c) {
        selected = high;
    }
#elif KW_E540_MUTANT == 2
    // Mutant: let the first selection win instead of the second.
    if (a > c) {
        selected = high;
    }
    if (b > a) {
        selected = low;
    }
#elif KW_E540_MUTANT == 3
    // Mutant: inclusive compare on the low side.
    if (b >= a) {
        selected = low;
    }
    if (a > c) {
        selected = high;
    }
#elif KW_E540_MUTANT == 4
    // Mutant: inclusive compare on the high side.
    if (b > a) {
        selected = low;
    }
    if (a >= c) {
        selected = high;
    }
#elif KW_E540_MUTANT == 5
    // Mutant: unordered compares, so NaN selects instead of falling through.
    if (!(b <= a)) {
        selected = low;
    }
    if (!(a <= c)) {
        selected = high;
    }
#elif KW_E540_MUTANT == 6
    // Mutant: low and high roles swapped.
    if (c > a) {
        selected = high;
    }
    if (a > b) {
        selected = low;
    }
#elif KW_E540_MUTANT == 7
    // Mutant: the obvious std::clamp shape, which differs on inverted bounds.
    if (a < b) {
        selected = low;
    } else if (a > c) {
        selected = high;
    }
#else
#error "unknown KW_E540_MUTANT"
#endif

    return selected;
}

}  // namespace kirkware::utility_recovery
