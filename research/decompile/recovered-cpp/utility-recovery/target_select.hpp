#pragma once

#include <cstddef>
#include <cstdint>

// Recovered target-selection fragment from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x194150   92 B   SelectRequestedTarget
//
// The body takes no arguments and returns nothing when it falls through. It
// checks an enable byte, a vector of 0x1A0-byte target records, and a pending
// request index at RVA 0x6FA77C. When the request is in range it marks the
// selection, stores the request as the target id, clears the request to -1,
// and tail-jumps to 0x192C60. Every failed check returns directly.
//
// This is a fragment: the tail jump leaves the recovered extent and enters a
// 5,354-byte body that is not part of this unit. The model returns true when
// the jump is taken, so the fixture can assert the transfer point and the
// register state without pretending to model 0x192C60.
//
// The vector count is computed exactly as the body does it: the byte span is
// divided by 32 with an arithmetic shift, then multiplied by the 64-bit
// modular inverse of 13. Since an element is 32 * 13 = 0x1A0 bytes, the low
// 32 bits of the product are the element count for every well-formed vector.
// For malformed end-before-begin spans the same expression is used, including
// its signed comparison, so the model is faithful outside the valid domain
// rather than clamping to a sanitised one.
//
// The body addresses payload globals absolutely. The model takes a pointer to
// the global block at RVA 0xB69000 (0x2600 bytes are addressed) and a pointer
// to the request dword at RVA 0x6FA77C. `tests/utility-recovery/
// target_select_oracle.py` maps the real image at 0x10000000 and proves the
// byte-for-byte effect, the early-return path, and the tail-jump destination.

namespace kirkware::utility_recovery {

// Bytes modelled inside the block whose first byte is payload RVA 0xB69000.
constexpr std::size_t kTargetSelectBlockSpan = 0x2600;

struct TargetSelectMemory {
    std::byte* globals;      // payload RVA 0xB69000
    std::int32_t* request;   // payload RVA 0x6FA77C
};

// 0x194150. Returns true when the tail jump into 0x192C60 is taken.
bool SelectRequestedTarget(TargetSelectMemory memory) noexcept;

}  // namespace kirkware::utility_recovery
