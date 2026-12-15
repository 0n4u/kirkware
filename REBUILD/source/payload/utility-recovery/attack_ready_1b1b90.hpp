#pragma once

#include <cstddef>
#include <cstdint>

// Recovered weapon-readiness predicate from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1B1B90   162 B   AttackReady
//
// Three recorded callers reach it: 0x1BD0C0 -- the labelled entry this tree's
// plan document used to describe as the "ragebot entry" -- plus 0x2F3EC0 and
// 0x2F81B0. Its one recorded callee is the memoising netvar offset lookup at
// 0x6CB0, which it calls three times. There is no unresolved callee and no
// indirect exit, so the whole body is replayable.
//
// Signature: (RCX) a weapon object, (RDX) a player object, (XMM2) a double
// interval. Returns a bool in AL.
//
// The body, in its exact order:
//
//   if (player == nullptr) return false;
//   clip_offset = LookupNetvarOffset(weapon, "m_iClip1");       ; 0x643A18
//   if (clip_offset == 0) return false;
//   if (*(int32_t *)(weapon + clip_offset) <= 0) return false;  ; jle
//   tick_offset = LookupNetvarOffset(player, "m_nTickBase");    ; 0x6439F0
//   tick = tick_offset ? *(int32_t *)(player + tick_offset) : 0;
//   attack_offset = LookupNetvarOffset(weapon,
//                       "m_flNextPrimaryAttack");               ; 0x66DE80
//   attack = attack_offset ? *(double *)(weapon + attack_offset) : 0.0;
//   product = (double)tick * interval;        ; cvtdq2pd then mulsd
//   return !(attack > product);               ; comisd xmm1, xmm0 / setbe al
//
// In plain terms: a weapon with rounds left is ready to fire once the server
// time its next primary attack is scheduled for has been reached, where the
// current time is the player's tick count scaled by the caller's seconds-per-
// tick interval. The first and third lookups are keyed on the weapon, the
// second on the player, and each offset is added to the same object it was
// looked up with.
//
// Three details are the bytes and not the decompiler. The fixture settles all
// three, and where it disagrees with Ghidra the fixture wins:
//
//  1. m_flNextPrimaryAttack is loaded with `movsd`, a 64-bit double load. The
//     netvar is a 32-bit float in the game's own recv tables, but these bytes
//     read eight bytes at the offset and compare them as a double. Mutant 22
//     reads it as a float32 and dies.
//  2. The tail is `comisd xmm1, xmm0` then `setbe al`, so AL is CF|ZF. An
//     unordered compare sets CF, ZF and PF, so a NaN m_flNextPrimaryAttack
//     returns **true**. Ghidra's `return dVar3 <= (double)iVar2 * param_3`
//     returns false for a NaN. The frozen NaN rows return 1, so the model is
//     written as `!(attack > product)` and mutant 24 -- the Ghidra reading --
//     dies on exactly those rows.
//  3. `mov qword [rsp+8], rbx` at the entry spills the *caller's* RBX into
//     the caller's shadow space at [entry+0x08], before `mov rbx, rcx` takes
//     the weapon pointer. That slot still holds the incoming RBX after the
//     return on both exit paths. It is a write outside this function's own
//     frame but carries none of this function's data, so the oracle asserts
//     it on every vector instead of giving the fixture a column for it.
//
// The three offsets are inputs of this function, because 0x6CB0's return
// value is what the body consumes. The oracle does not stub 0x6CB0: it maps
// the whole image and executes the real 1,067-byte body three times per
// vector, with the real std::string constructor (0xCA90), memcpy (0x56B4D0),
// memcmp (0x56BBF0) and unordered_map emplace (0xE5D0) all running as
// original bytes, and asserts that each call used the right object pointer
// and the right .rdata name pointer and returned the row's offset. Only the
// boundaries the sibling unit p2_6cb0 already established are hooked: the
// lock/unlock IAT thunks, operator new/delete, and the obfuscated resolver at
// 0x348FE0 whose result is this function's input.
//
// NaN boundary. Unicorn's NaN payload selection is not x86's, proved natively
// in this tree by tests/utility-recovery/nan_payload_probe.cpp, so no frozen
// row produces a NaN `product`: rows with a NaN interval, and rows where
// tick == 0 and the interval is an infinity, are excluded. Infinities are
// kept, including products that are +-inf and products that overflow to
// +-inf. NaN attack times are kept in full -- quiet, signalling, both signs,
// with payloads -- because XMM1 is reached by a plain 64-bit load with no
// arithmetic, so no payload is ever selected; the value only picks the
// unordered arm of the comisd.
//
// tests/utility-recovery/verify_p2_1b1b90.py compiles this model and the
// semantic mutants driven by KW_P2_1B1B90_MUTANT, with -ffp-contract=off so
// the multiply is never folded into something else.

namespace kirkware::utility_recovery {

// The modelled span of each argument object. The original objects are far
// larger; the oracle fills exactly this much and asserts the body reads
// nothing outside it.
constexpr std::size_t kAttackReadyObjectSize = 0x200;

// The filler the oracle writes over each object, so a read at a wrong offset
// lands on declared bytes instead of zeros:
//
//   byte(id, i) = (i ^ (id * 0xA5) ^ 0x5C) & 0xFF
//
// with id 0 for the weapon and 1 for the player.
constexpr unsigned char kAttackReadyFillSalt = 0x5C;
constexpr unsigned char kAttackReadyFillStride = 0xA5;

// The original's first eight bytes are the object's vtable pointer, a runtime
// address no model can reproduce. The real body never reads them: both
// zero-offset branches use a constant fallback instead. Mutants 11, 15 and 21
// drop those branches and do read them, so the head has to hold something
// declared, non-zero, positive as an int32 and finite as a double.
constexpr unsigned char kAttackReadyHeadFill = 0x7F;
constexpr std::size_t kAttackReadyHeadSize = 8;

// Which exit the body took.
constexpr std::uint32_t kAttackReadyPathNoPlayer = 0;       // RDX was null
constexpr std::uint32_t kAttackReadyPathNoClipOffset = 1;   // offset was 0
constexpr std::uint32_t kAttackReadyPathClipEmpty = 2;      // m_iClip1 <= 0
constexpr std::uint32_t kAttackReadyPathCompared = 3;       // reached comisd

// Everything the oracle freezes for one call.
struct AttackReadyRecord {
    unsigned char returned;       // the AL byte: 1 ready, 0 not ready
    std::uint32_t path;           // one of kAttackReadyPath*
    bool compared;                // the comisd was reached
    std::uint64_t attack_bits;    // the 64-bit pattern in XMM1 at the comisd
    std::uint64_t product_bits;   // the 64-bit pattern in XMM0 at the comisd
};

// weapon and player point at kAttackReadyObjectSize-byte buffers; player is
// null for the early-exit path. The three offsets are what 0x6CB0 returned.
AttackReadyRecord AttackReady(const unsigned char* weapon,
                              const unsigned char* player,
                              std::uint32_t clip_offset,
                              std::uint32_t tick_offset,
                              std::uint32_t attack_offset,
                              double interval);

}  // namespace kirkware::utility_recovery
