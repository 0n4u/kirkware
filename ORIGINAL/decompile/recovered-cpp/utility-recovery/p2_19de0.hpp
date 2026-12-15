#pragma once

#include <cstddef>
#include <cstdint>

// Recovered ESP player-colour resolver from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x19DE0   1728 B   ResolvePlayerColor
//
// Signature: (RCX) a 16-byte destination, (RDX) a 16-byte fallback colour,
// (R8b) friend flag A, (R9b) priority flag A, ([RSP+0x28]) friend flag B,
// ([RSP+0x30]) priority flag B. Returns the destination in RAX.
//
// The body, in its exact order:
//
//   if (f4 != 0 && f6 != 0) {
//       entry = lookup("esp_player_priority_color")   ; 25 bytes, capacity 31
//       goto assemble;
//   }
//   if (f3 != 0 && f5 != 0) {
//       entry = lookup("esp_player_friend_color")     ; 23 bytes, capacity 31
//       goto assemble;
//   }
//   *(16 bytes *)out = *(16 bytes *)fallback;         ; movaps / movups
//   return out;
// assemble:
//   xmm8 = entry[+0x3c];  xmm7 = entry[+0x38];
//   xmm6 = entry[+0x34];  eax  = entry[+0x30];
//   out[0] = eax; out[1] = xmm6; out[2] = xmm7; out[3] = xmm8;
//   return out;
//
// In plain terms: the caller gets either its own fallback colour, unchanged, or
// the four components of a config entry chosen by a two-flag pair. The two
// pairs are read in a fixed precedence -- priority first, friend second -- so a
// caller that sets both pairs gets the priority colour.
//
// FIVE THINGS THE BYTES PIN THAT THE PSEUDOCODE DOES NOT
//
//  1. The four lookups in an arm all build the SAME key literal and read the
//     same node at four different offsets. This is not four colours from four
//     entries; it is one 16-byte value read a component at a time. The oracle
//     serves one node pointer per arm and asserts all four lookups named the
//     same key.
//  2. The components are read in DESCENDING offset order (+0x3c, +0x38, +0x34,
//     +0x30) into xmm8, xmm7, xmm6 and eax, then written ASCENDING. So
//     out[i] == entry[0x30 + 4i]; the descending read order cancels itself and
//     is unobservable at this boundary. What is observable, and what mutants
//     10 and 11 test, is that the pairing survives that shuffle.
//  3. The fourth component is read with `mov eax` and written with `mov
//     dword ptr [rbx], eax`, while the other three use `movss` on both sides.
//     Both forms move 32 raw bits; the colours are never interpreted as floats
//     and no conversion happens, so any bit pattern is legal in any component.
//  4. Precedence is real: the priority test runs first (0x19E03) and jumps past
//     the friend test entirely when it passes, so both-pairs-set rows resolve
//     to priority. Mutant 5 reverses the order and dies on exactly those rows.
//  5. All four flag tests are `cmp byte ptr [...], 0` / `je` over the whole
//     byte, never a bit test. Mutants 6 and 7 read bit 0 and die on the frozen
//     0x02 rows.
//
// HARNESS BOUNDARY
//
// 0x200C0 (668 bytes, the hashed config-map accessor) executes as original
// bytes: its FNV-1a key walk and its argument marshalling are real, and the
// oracle recomputes that hash independently and asserts it. Only the map find
// at 0x10F60 is hooked, because the map's *content* is this function's input,
// not part of it -- the tree at 0x9B0860 is populated at runtime by the menu
// initialiser and cannot be reconstructed from a file image. The over-aligned
// allocator at 0x108E0 (105 bytes) executes whole, and operator new 0x49BEE4,
// operator delete 0x49C290 and the rangecheck shuffle 0x4C2024 are hooked and
// asserted. A model has no map and no allocator, so it consumes the two
// resolved entries and the resolved arm instead, and reports which arm it took
// and how many lookups that arm performs.
//
// `tests/utility-recovery/p2_19de0_oracle.py` maps the image at 0x10000000,
// runs the real 1,728-byte body, co-executes the real 668-byte map accessor and
// the real 105-byte allocator, and freezes the vectors.
// `verify_p2_19de0.py` compiles this model and the semantic mutants driven by
// KW_P2_19DE0_MUTANT.

namespace kirkware::utility_recovery {

// The value each arm resolves to: four 32-bit components at entry+0x30..+0x3f.
constexpr std::size_t kPlayerColorComponents = 4;
constexpr std::size_t kPlayerColorSize = 16;
constexpr std::uint32_t kPlayerColorFirstComponentOffset = 0x30;

// The config map the accessor hashes into, from `lea rcx, [rip + 0x7ae72a]` at
// 0x2012f: 0x20136 + 0x7ae72a = 0x7ce860, which is the DAT_007ce860 Ghidra
// names. The oracle asserts this root on every lookup.
constexpr std::uint32_t kPlayerColorMapRva = 0x7CE860;

// The two key literals the body builds, and the {size, capacity} layouts it
// copies beside them.
constexpr std::uint32_t kFriendColorKeyRva = 0x643C48;
constexpr std::size_t kFriendColorKeySize = 23;
constexpr std::uint32_t kFriendColorLayoutRva = 0x683A00;
constexpr std::uint32_t kPriorityColorKeyRva = 0x643DE8;
constexpr std::size_t kPriorityColorKeySize = 25;
constexpr std::uint32_t kPriorityColorLayoutRva = 0x683A20;
constexpr std::size_t kPlayerColorKeyCapacity = 31;

// The key buffer each lookup asks the aligned allocator for.
constexpr std::uint32_t kPlayerColorAllocRequest = 0x20;

// How many lookups one resolved arm performs. The payload cannot produce any
// other count: four blocks, each one allocation plus one lookup plus one free.
constexpr unsigned int kPlayerColorLookupsPerArm = 4;

// One 16-byte colour value. The payload never interprets these bits, so the
// components stay as raw 32-bit words rather than floats.
struct PlayerColor {
    std::uint32_t component[kPlayerColorComponents];
};

// Which arm the four flags selected.
enum class PlayerColorArm : unsigned int {
    CopyThrough = 0,
    Friend = 1,
    Priority = 2,
};

// What one call did. `color` is the finished 16 bytes. `lookups` is 4 on a
// resolved arm and 0 on the copy-through arm, which is the count the oracle
// observes at 0x200C0.
struct PlayerColorOutcome {
    PlayerColor color;
    PlayerColorArm arm;
    unsigned int lookups;
};

// 0x19DE0. Writes exactly 16 bytes to `out` and returns which arm ran.
//
// `out` is written through a pointer rather than returned by value so that a
// mutant which skips a component leaves the caller's previous bytes in place,
// exactly as the real body would. The probe and the oracle both prime the
// destination with the same poison pattern.
//
// The four flags arrive as `unsigned char`, not `bool`, because every test the
// body performs is a byte-wide compare against zero: a `bool` would flatten
// 0x02 to `true` before the mutant that reads bit 0 could ever be told apart.
// `friend_primary` is R8b, `priority_primary` is R9b, `friend_secondary` is
// [RSP+0x28] and `priority_secondary` is [RSP+0x30].
PlayerColorOutcome ResolvePlayerColor(
    std::uint32_t* out, const PlayerColor& fallback,
    const PlayerColor& friend_entry, const PlayerColor& priority_entry,
    unsigned char friend_primary, unsigned char priority_primary,
    unsigned char friend_secondary,
    unsigned char priority_secondary) noexcept;

}  // namespace kirkware::utility_recovery
