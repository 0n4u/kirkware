#pragma once

#include <cstddef>
#include <cstdint>

// Recovered three-state player-tag transition from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x2A6B40   229 B   StepPlayerTag
//
// Signature: (RCX) a pointer to a 64-bit key -- a player identifier -- and no
// other argument. Returns the address of one of three .rdata literals in RAX:
// 0x65FFF4 "friend", 0x67ACC8 "natural", 0x65FFE8 "priority".
//
// The body drives the key around a three-state cycle held in two global
// std::vector<uint64_t> objects, A at 0xB6B810 and B at 0xB6B828:
//
//   if (key is in B)  { erase it from B; if it is now in neither list,
//                       push_back it onto A; return "friend"; }
//   if (key is in A)  { erase it from A;                      return "natural"; }
//   if (key is in neither) { push_back it onto B;             return "priority"; }
//
// so the cycle is priority -> friend -> natural -> priority, one step per
// call, and the returned literal names the state the key has just been put
// into. B is the priority list, A is the friend list.
//
// The two read-only queries over the same containers are unit `esp_opt_`
// (0x2A6A00 and 0x2A6B00, 49 bytes each); this body inlines the identical
// find-and-compare rather than calling them, and answers the question those
// leaves left open: what the lists hold. The two append helpers at 0x2A6940
// and 0x2A6A40 are application code, 102 bytes each, and each re-tests BOTH
// lists before pushing.
//
// THE ALIASING TRAP
//
// The key argument is a POINTER, and the bytes re-read it. In the B arm the
// order is: find in B, find in B again (the inlined erase's own search),
// memmove the tail down over the found slot, decrement B.last, THEN call
// 0x2A6940, which opens with `mov r8, qword [rcx]` -- a fresh load from the
// caller's pointer. When that pointer aliases a slot in B, the memmove has
// already shifted the tail over it, so the append helper sees a DIFFERENT key
// from the one the branch was chosen on. Ghidra's pseudocode, which assumes no
// aliasing, cannot express this. The model therefore reads through the pointer
// at exactly the moments the body does -- once for the branch, and again after
// the erase -- instead of caching the value at entry, and mutant 5 (the cached
// key) dies only on the aliased rows.
//
// The fixture also keeps the buffer filler 0x3C3C3C3C3C3C3C3C inside the key
// pool, so a search that ran to end_cap instead of last would answer
// differently, and it freezes a 12-slot window of each buffer so an erase that
// shifts the wrong distance, moves the wrong direction, or appends to the
// wrong list is visible byte for byte.
//
// WHAT IS NOT MODELLED
//
// The reallocating arm of push_back (0x4D070, which calls operator new at
// 0x108E0 and _Xlength_error at 0x21F50) is never entered: both vectors are
// handed 12 slots of spare capacity and the oracle raises if any of those
// three addresses is ever reached. The model reports `overflow` rather than
// growing, so a mutant that appends past capacity is visible instead of
// crashing.
//
// No float arithmetic exists anywhere on these paths -- the compares are
// `pcmpeqq` and `cmp` -- so the NaN-payload exclusion does not apply.
//
// `tests/utility-recovery/p2_2a6b40_oracle.py` maps the image at 0x10000000
// and runs the real 229-byte body with all five callees co-executed as
// original bytes: 0x49F6C0 (the 5-byte thunk to MSVC's vendored
// __std_find_trivial_8 at 0x49E960), 0x56B4D0 (memmove), the two append
// helpers, and 0x4D040 (std::vector<uint64_t>::push_back). 1,369 vectors are
// frozen. `verify_p2_2a6b40.py` compiles this model and the semantic mutants
// driven by KW_P2_2A6B40_MUTANT.

namespace kirkware::utility_recovery {

// One 96-byte window of each list buffer, as the oracle freezes it, plus the
// element counts the payload keeps in first/last pointers.
constexpr std::size_t kPlayerTagWindowSlots = 12;
constexpr std::size_t kPlayerTagWindowBytes = kPlayerTagWindowSlots * 8;

// The byte the oracle fills unused buffer slots with.
constexpr unsigned char kPlayerTagFiller = 0x3C;

// The returned literal, in the order the .rdata block holds it.
enum class PlayerTagOutcome : unsigned char {
    Friend = 0,    // 0x65FFF4
    Natural = 1,   // 0x67ACC8
    Priority = 2,  // 0x65FFE8
};

struct PlayerTagState {
    alignas(8) unsigned char a[kPlayerTagWindowBytes];
    alignas(8) unsigned char b[kPlayerTagWindowBytes];
    std::size_t a_size;
    std::size_t b_size;
    // Set when a push_back would have had to reallocate, which the oracle
    // asserts is unreachable. Never set by the recovered behaviour.
    bool overflow;
};

// 0x2A6B40. Applies one step of the cycle to the key `key` points at,
// mutating the two lists, and returns the state the key was moved into.
PlayerTagOutcome StepPlayerTag(PlayerTagState& state,
                               const std::uint64_t* key) noexcept;

}  // namespace kirkware::utility_recovery
