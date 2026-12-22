#pragma once

#include <cstddef>
#include <cstdint>

// Recovered leaf for payload RVA 0x1975B0 (97 bytes, body_sha256
// d59ff6b2c69e2a3d71adb1769d79b552a9388613e396a2bf4ca972bd8d1b03ca against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 5 direct call sites, no closure callees. The original takes no arguments: it
// reads a begin/end pointer pair from globals at RVA 0xB6B650 and 0xB6B658 and
// walks an array of 0x1A0-byte elements, touching one 32-bit field at +0x19C.
// The range is a parameter here so the model can be replayed without a
// writable payload mapping; the stride and offset stay in the model, because
// they are part of what was recovered.
//
// Two passes. The first takes the unsigned maximum of the field across every
// element, seeded at zero. The second walks again and gives each element whose
// field is still zero the next value after that maximum, incrementing as it
// goes.
//
// Four behaviours are pinned by 467 original-byte arrays and are not what a
// tidied version does:
//
//   * the maximum is UNSIGNED (cmp/cmovbe). With a field of 0x80000000 the
//     next ordinal is 0x80000001; a signed maximum would hand out 1.
//   * the increment WRAPS. With a field of 0xFFFFFFFF, a zero field stays
//     zero and receives no ordinal at all.
//   * each assignment increments, so consecutive zero fields receive
//     consecutive values -- three zeros become 1, 2, 3.
//   * non-zero fields are never rewritten, and the two passes are separate: a
//     single fused pass would assign from a partial maximum.
//
// What the field orders -- entities, menu rows, config entries -- is not
// established by this leaf.

namespace kirkware::utility_recovery {

inline constexpr std::size_t kOrdinalStride = 0x1A0;
inline constexpr std::size_t kOrdinalFieldOffset = 0x19C;

// `begin` and `end` bound a whole number of kOrdinalStride elements.
void AssignMissingOrdinals(unsigned char* begin, unsigned char* end) noexcept;

}  // namespace kirkware::utility_recovery
