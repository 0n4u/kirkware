#include "ordinals_1975b0.hpp"

#include <cstring>

// KW_1975B0_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_ordinals_1975b0.py. Zero is
// the recovered behaviour.
#ifndef KW_1975B0_MUTANT
#define KW_1975B0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

std::uint32_t Load(const unsigned char* element) noexcept {
    std::uint32_t value = 0;
    std::memcpy(&value, element + kOrdinalFieldOffset, sizeof(value));
    return value;
}

void Store(unsigned char* element, std::uint32_t value) noexcept {
    std::memcpy(element + kOrdinalFieldOffset, &value, sizeof(value));
}

}  // namespace

void AssignMissingOrdinals(unsigned char* begin, unsigned char* end) noexcept {
    if (begin == end) {
        return;  // cmp rcx, rdx / je
    }

#if KW_1975B0_MUTANT == 1
    // Mutant: signed maximum instead of unsigned.
    std::int32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const auto value = static_cast<std::int32_t>(Load(it));
        if (value > highest) {
            highest = value;
        }
    }
    auto next = static_cast<std::uint32_t>(highest);
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        if (Load(it) == 0u) {
            Store(it, ++next);
        }
    }
#elif KW_1975B0_MUTANT == 2
    // Mutant: the increment saturates instead of wrapping.
    std::uint32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value > highest) {
            highest = value;
        }
    }
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        if (Load(it) == 0u) {
            if (highest != 0xFFFFFFFFu) {
                ++highest;
            }
            Store(it, highest);
        }
    }
#elif KW_1975B0_MUTANT == 3
    // Mutant: every zero field gets the same ordinal.
    std::uint32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value > highest) {
            highest = value;
        }
    }
    const std::uint32_t assigned = highest + 1u;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        if (Load(it) == 0u) {
            Store(it, assigned);
        }
    }
#elif KW_1975B0_MUTANT == 4
    // Mutant: renumber every element, not only the zeroed ones.
    std::uint32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value > highest) {
            highest = value;
        }
    }
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        Store(it, ++highest);
    }
#elif KW_1975B0_MUTANT == 5
    // Mutant: one fused pass, so assignment sees a partial maximum.
    std::uint32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value == 0u) {
            Store(it, ++highest);
        } else if (value > highest) {
            highest = value;
        }
    }
#elif KW_1975B0_MUTANT == 6
    // Mutant: minimum instead of maximum.
    std::uint32_t lowest = 0xFFFFFFFFu;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value < lowest) {
            lowest = value;
        }
    }
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        if (Load(it) == 0u) {
            Store(it, ++lowest);
        }
    }
#else
    // Pass one: mov eax,[rcx+0x19c] / cmp eax,edx / cmovbe eax,edx -- an
    // unsigned maximum seeded at zero.
    std::uint32_t highest = 0;
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        const std::uint32_t value = Load(it);
        if (value > highest) {
            highest = value;
        }
    }
    // Pass two: cmp dword [rax],0 / jne / inc edx / mov [rax],edx. The
    // increment is a plain inc, so it wraps.
    for (unsigned char* it = begin; it != end; it += kOrdinalStride) {
        if (Load(it) == 0u) {
            Store(it, ++highest);
        }
    }
#endif
}

}  // namespace kirkware::utility_recovery
