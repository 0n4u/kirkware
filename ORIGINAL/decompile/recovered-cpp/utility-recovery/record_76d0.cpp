#include "record_76d0.hpp"

#include <cstring>
#include <xmmintrin.h>

// KW_76D0_MUTANT selects a deliberately wrong variant for the mutation probes
// driven by tests/utility-recovery/verify_record_76d0.py. Zero is the
// recovered behaviour. Each mutant changes exactly one thing: the base copy,
// the subtraction direction, the delta offsets, the delta pairing, or the flag
// word. Commutative operand swaps are not mutations outside NaN payloads, so
// none is written as one; see the note in vec3len_5de0.cpp.
#ifndef KW_76D0_MUTANT
#define KW_76D0_MUTANT 0
#endif

namespace kirkware::utility_recovery {
namespace {

[[maybe_unused]] inline float Sub(float destination, float source) noexcept {
    return _mm_cvtss_f32(_mm_sub_ss(_mm_set_ss(destination), _mm_set_ss(source)));
}

[[maybe_unused]] inline void Store(unsigned char* address, float value) noexcept {
    std::memcpy(address, &value, sizeof(value));
}

}  // namespace

void Record76D0(unsigned char* dest, const float* a, const float* b) noexcept {
    // movsd xmm0,[rdx] / mov [rcx],xmm0 and mov eax,[rdx+8] / mov [rcx+8],eax
    // -- the base point at +0.
#if KW_76D0_MUTANT == 5
    // Mutant: A.z is never copied; that slot keeps its prefill.
    Store(dest, a[0]);
    Store(dest + 4, a[1]);
#elif KW_76D0_MUTANT == 6
    // Mutant: the base point is copied from B, not A.
    Store(dest, b[0]);
    Store(dest + 4, b[1]);
    Store(dest + 8, b[2]);
#else
    Store(dest, a[0]);
    Store(dest + 4, a[1]);
    Store(dest + 8, a[2]);
#endif

    // movss xmm0,[r8]   / subss xmm0,[rdx]   : B.x - A.x
    // movss xmm2,[r8+4] / subss xmm2,[rdx+4] : B.y - A.y
    // movss xmm1,[r8+8] / subss xmm1,[rdx+8] : B.z - A.z
#if KW_76D0_MUTANT == 1
    // Mutant: deltas in the other direction, A - B.
    const float dx = Sub(a[0], b[0]);
    const float dy = Sub(a[1], b[1]);
    const float dz = Sub(a[2], b[2]);
#elif KW_76D0_MUTANT == 3
    // Mutant: dy and dz swapped.
    const float dx = Sub(b[0], a[0]);
    const float dy = Sub(b[2], a[2]);
    const float dz = Sub(b[1], a[1]);
#else
    const float dx = Sub(b[0], a[0]);
    const float dy = Sub(b[1], a[1]);
    const float dz = Sub(b[2], a[2]);
#endif

#if KW_76D0_MUTANT == 2
    // Mutant: deltas written one slot too far, at +0x1C/+0x20/+0x24.
    Store(dest + 0x1C, dx);
    Store(dest + 0x20, dy);
    Store(dest + 0x24, dz);
#else
    // movss [rcx+0x10],xmm0 / [rcx+0x14],xmm2 / [rcx+0x18],xmm1
    Store(dest + 0x10, dx);
    Store(dest + 0x14, dy);
    Store(dest + 0x18, dz);
#endif

#if KW_76D0_MUTANT == 4
    // Mutant: one zero byte instead of the 0x0101 word; dest[0x49] keeps the
    // prefill.
    dest[0x48] = 1;
#else
    // mov word [rcx+0x48],0x101
    dest[0x48] = 1;
    dest[0x49] = 1;
#endif
}

}  // namespace kirkware::utility_recovery
