#pragma once

#include <cstddef>

// Recovered global-state reset from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1A6DD0  125 B  ResetGlobalState   no arguments, no return
//   0x1A4D20  368 B  ClearGlobalState   entity pointer in RCX; entity == null
//                                       is the path this unit recovers
//
// 0x1A6DD0 writes three bytes, calls 0x1A4D20 with RCX = 0, then performs
// eight unconditional scalar stores and one conditional end-pointer rewind.
// 0x1A4D20, with a null entity, rewinds ten global vector extents, zeroes
// three scalars (one before the rewinds, one between them, one after the
// container clear), sets a dword to -2, clears one container, zeroes three
// more scalars, and sets one enable byte to 1. The entity path (a virtual
// call at vtable offset 0x48, followed by a 12-byte copy into two globals) is
// not exercised by 0x1A6DD0 and is not part of this model.
//
// The bodies address payload globals absolutely. The model takes a pointer to
// the payload's global block at RVA 0xB69000 and writes the same offsets
// within a 0x3000-byte window. `tests/utility-recovery/global_reset_oracle.py`
// maps the real image at 0x10000000 and proves the byte-for-byte effect on
// 0xB69000..0xB6C000, with guard pages on both sides.
//
// The only callee inside the window is the container clear at 0x29BF0. The
// fixture initializes the container's size field (RVA 0xB69A90) to zero; in
// that state 0x29BF0 tests the size and returns without touching memory, so
// no hook is needed. A non-empty container would take the vendored node-free
// path and is deliberately outside the fixture domain. The oracle asserts the
// container size is still zero afterwards, so a vector that accidentally
// populated it would fail rather than silently skip the clear.
//
// Field meanings are not known. This unit proves the reset's memory effect,
// not the type or purpose of each field. The offsets below are named by their
// RVA inside the block so the plan and the fixture can refer to them.

namespace kirkware::utility_recovery {

// First byte of the modelled global block (payload RVA 0xB69000).
constexpr std::size_t kGlobalBlockSpan = 0x3000;

// 0x1A4D20 with RCX = 0: the null-entity specialization.
void ClearGlobalState(std::byte* block) noexcept;

// 0x1A6DD0: clears the block, then applies its own fixed stores.
void ResetGlobalState(std::byte* block) noexcept;

}  // namespace kirkware::utility_recovery
