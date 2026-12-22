#pragma once

#include <cstdint>

// Recovered leaf for payload RVA 0x1A21B0 (68 bytes, body_sha256
// 2095e602d84050ccb8db6cb222d261e4fe2631199e89cb282b2bc2403628d763 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 2 direct call sites, no closure callees. The original takes no arguments and
// writes only globals; the state is a parameter here so it can be replayed
// without a writable payload mapping. Field comments carry the RVA each slot
// came from.
//
// It truncates a pointer range to empty and resets five scalar slots, one of
// them to the float 40.0 (0x42200000). Pinned by 16 original-byte states that
// seed every slot with a distinguishable value:
//
//   * the range is truncated by moving END to BEGIN, not the reverse
//   * the five scalar writes are unconditional and overwrite anything
//   * 0xB69C94 always ends as 0x42200000, never zero
//
// Not observable, and therefore not relied on: the original guards the range
// store with `cmp rax,[rip+...]` / `je`, skipping a write whose value is
// already there. The branch saves a store and changes no memory, so no mutant
// can be written for it and none is.
//
// What the range holds and what the five slots configure is not established
// by this leaf.

namespace kirkware::utility_recovery {

struct ResetState {
    std::uint64_t range_begin;    // 0xB69BB0
    std::uint64_t range_end;      // 0xB69BB8
    std::uint32_t slot_c50;       // 0xB69C50
    std::uint8_t slot_c88;        // 0xB69C88
    std::uint32_t slot_c8c;       // 0xB69C8C
    std::uint8_t slot_c90;        // 0xB69C90
    std::uint32_t slot_c94_bits;  // 0xB69C94, holds a float bit pattern
};

void ResetTrackerState(ResetState& state) noexcept;

}  // namespace kirkware::utility_recovery
