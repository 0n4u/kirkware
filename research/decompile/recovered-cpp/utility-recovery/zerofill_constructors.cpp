#include "zerofill_constructors.hpp"

#include <cstring>

// KW_ZEROFILL_MUTANT selects a deliberately wrong variant for the mutation
// probes driven by tests/utility-recovery/verify_zerofill_constructors.py.
// Zero is the recovered behaviour. Each mutant widens, narrows or drops one
// store, so exactly one function changes per mutant.
#ifndef KW_ZEROFILL_MUTANT
#define KW_ZEROFILL_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

// A qword store of zero, matching the instruction granularity.
inline void ZeroQword(unsigned char* address) noexcept {
    const unsigned long long zero = 0;
    std::memcpy(address, &zero, sizeof(zero));
}

// A dword store of zero. Kept distinct from ZeroQword because the original
// does not touch the following four bytes.
inline void ZeroDword(unsigned char* address) noexcept {
    const unsigned zero = 0;
    std::memcpy(address, &zero, sizeof(zero));
}

}  // namespace

unsigned char* ZeroRecord190C0(unsigned char* dest) noexcept {
#if KW_ZEROFILL_MUTANT == 1
    // Mutant: contiguous 0x20-byte clear, so +0x10..0x1F are overwritten.
    std::memset(dest, 0, 0x20);
#elif KW_ZEROFILL_MUTANT == 2
    // Mutant: only the first qword is cleared.
    ZeroQword(dest);
#elif KW_ZEROFILL_MUTANT == 3
    // Mutant: the body still clears correctly but does not return dest.
    ZeroQword(dest);
    ZeroQword(dest + 8);
    return nullptr;
#else
    // xor eax,eax / mov [rcx],rax / mov [rcx+8],rax / mov rax,rcx
    ZeroQword(dest);
    ZeroQword(dest + 8);
#endif
    return dest;
}

unsigned char* ZeroRecord96F0(unsigned char* dest) noexcept {
#if KW_ZEROFILL_MUTANT == 4
    // Mutant: the qword at +0x18 narrowed to a dword, so +0x1C..0x1F keep
    // their prefill. The original's clear there is contiguous.
    ZeroQword(dest);
    ZeroQword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroDword(dest + 0x18);
    ZeroDword(dest + 0x20);
#elif KW_ZEROFILL_MUTANT == 5
    // Mutant: the dword at +0x20 widened to a qword, so +0x24..0x27 are hit.
    ZeroQword(dest);
    ZeroQword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroQword(dest + 0x18);
    ZeroQword(dest + 0x20);
#else
    ZeroQword(dest);
    ZeroQword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroQword(dest + 0x18);
    ZeroDword(dest + 0x20);
#endif
    return dest;
}

unsigned char* ZeroRecord9710(unsigned char* dest) noexcept {
#if KW_ZEROFILL_MUTANT == 6
    // Mutant: contiguous 0x3C-byte clear, so all four gaps are hit.
    std::memset(dest, 0, 0x3C);
#elif KW_ZEROFILL_MUTANT == 7
    // Mutant: every dword widened to a qword, so all four gaps are hit.
    ZeroQword(dest);
    ZeroQword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroQword(dest + 0x18);
    ZeroQword(dest + 0x20);
    ZeroQword(dest + 0x28);
    ZeroQword(dest + 0x30);
    ZeroQword(dest + 0x38);
#elif KW_ZEROFILL_MUTANT == 8
    // Mutant: the final dword at +0x38 is never cleared.
    ZeroQword(dest);
    ZeroDword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroDword(dest + 0x18);
    ZeroQword(dest + 0x20);
    ZeroDword(dest + 0x28);
    ZeroQword(dest + 0x30);
#else
    // The interleaved qword/dword sequence in the original order.
    ZeroQword(dest);
    ZeroDword(dest + 8);
    ZeroQword(dest + 0x10);
    ZeroDword(dest + 0x18);
    ZeroQword(dest + 0x20);
    ZeroDword(dest + 0x28);
    ZeroQword(dest + 0x30);
    ZeroDword(dest + 0x38);
#endif
    return dest;
}

}  // namespace kirkware::utility_recovery
