#pragma once

#include <cstddef>
#include <cstdint>

// Recovered pathfinder movement-quantisation gate from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1A55B0   299 B   ApplyPathfinderMovementQuantization
//
// Signature: (RCX) an object pointer, no other argument, no return value.
// Three recorded callers: 0x194350, 0x1944E0 and 0x1A56E0.
//
// The body, in its exact order:
//
//   if (object == nullptr) return;                       ; test rcx, rcx / je
//   key = std::string("misc_pathfinder_quantize_movement", 33)
//       built on the stack: SSO is bypassed because 33 > 15, so the body
//       asks 0x108E0 for 0x30 bytes, copies 32 bytes plus the tail byte and
//       sets {size, capacity} = {33, 47} from .rdata at 0x683AA0
//   node = registry_find(0xB6E200, key)                  ; 0x10600
//   gate = *(unsigned char *)(node + 0x30)                ; cmp byte, 0
//   destroy key                                          ; capacity > 15, so free
//   if (gate == 0) return;
//   object[+0x14] = QuantizePathfinderCoordinate(object[+0x14])   ; 0x1A5520
//   object[+0x18] = QuantizePathfinderCoordinate(object[+0x18])
//
// In plain terms: when the boolean config key
// `misc_pathfinder_quantize_movement` is set, snap two adjacent floats of the
// caller's object to the pathfinder's five-level grid. Both fields are
// quantised with the recovered leaf at 0x1A5520, which the sibling unit
// `path_quantize` already recovered, verified and mutation-killed; this model
// calls that exact function rather than re-deriving it.
//
// THREE THINGS THE BYTES PIN THAT THE PSEUDOCODE DOES NOT
//
//  1. The gate is the whole byte at node+0x30, not bit 0 and not the sign.
//     `cmp byte ptr [rcx + 0x30], 0` / `je` is a byte-wide compare against
//     zero, so 0x02 and 0x7F both pass. Mutants 3 and 4 test bit 0 and the
//     sign bit instead and die on the frozen 0x02 / 0x7F / 0x80 rows.
//  2. The null test comes FIRST, before the key is even built, so the null
//     path performs no allocation, no lookup, no free and no write. The
//     oracle asserts all five counts are zero on those rows.
//  3. A config miss is not distinguishable from a clear gate here: 0x10600
//     returns a node whose +0x30 byte is what is tested, and the fixture only
//     ever hands back the row's gate byte. What the registry does with an
//     absent key is 0x10600's contract, not this body's, and the sibling units
//     for the config accessors own it.
//
// HARNESS BOUNDARY
//
// The registry lookup at 0x10600, the allocator at 0x108E0, operator delete and
// the rangecheck shuffle at 0x4C2024 are hooked in the oracle and asserted
// (the alloc request is exactly 0x30, the key text is exactly the 33 bytes,
// the capacity is exactly 47, the key is freed once, the lookup happens exactly
// once with the registry root at 0xB6E200). A model has no allocator and no
// registry, so it consumes the resolved byte and the two field values instead,
// and reports the count of quantiser calls it made so a mutant that quantises
// once, none, or the wrong field is visible.
//
// `tests/utility-recovery/p2_1a55b0_oracle.py` maps the image at 0x10000000,
// runs the real 299-byte body, co-executes the real 137-byte quantiser
// (0x1A5520) and the real 105-byte allocator (0x108E0), and freezes 390
// vectors. `verify_p2_1a55b0.py` compiles this model and the semantic mutants
// driven by KW_P2_1A55B0_MUTANT.

namespace kirkware::utility_recovery {

// The modelled span of the caller's object. The original object is larger;
// the oracle fills exactly this much, with 0x80-byte guard banks either side,
// and asserts the body writes nothing outside it.
constexpr std::size_t kPathfinderStateSize = 0x30;

// The two quantised fields, from `movss xmm0, [rbx + 0x14]` and
// `movss xmm0, [rbx + 0x18]`.
constexpr std::size_t kPathfinderFirstOffset = 0x14;
constexpr std::size_t kPathfinderSecondOffset = 0x18;

// The registry root the body passes to 0x10600, and the config key it builds.
constexpr std::uint32_t kPathfinderRegistryRva = 0xB6E200;
constexpr std::uint32_t kPathfinderKeyRva = 0x66C938;
constexpr std::size_t kPathfinderKeySize = 33;
constexpr std::size_t kPathfinderKeyCapacity = 47;
constexpr std::uint32_t kPathfinderAllocRequest = 0x30;

// What one call did, in the terms the fixture freezes. `quantized` is 0 when
// the object was null or the gate was clear, and 2 when both fields were
// replaced; the payload cannot produce any other count. All four field values
// are 0 whenever `quantized` is 0 -- the body never reads them on those paths.
struct PathfinderMovementOutcome {
    unsigned int quantized;
    std::uint32_t first_input;
    std::uint32_t first_output;
    std::uint32_t second_input;
    std::uint32_t second_output;
};

// 0x1A55B0. Quantises object[+0x14] and object[+0x18] in place when
// `config_gate` is nonzero; does nothing when `object` is null.
// `config_gate` is the whole byte at node+0x30 that 0x10600 resolved, kept as
// a byte rather than a bool because the compare is byte-wide: a bool would
// erase exactly the distinction mutants 3 and 4 exist to test.
PathfinderMovementOutcome ApplyPathfinderMovementQuantization(
    unsigned char* object, unsigned char config_gate) noexcept;

}  // namespace kirkware::utility_recovery
