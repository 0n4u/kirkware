#pragma once

#include <cstddef>
#include <cstdint>

// Recovered pair of strided linear searches, both called by ESP option
// processing at 0x30E10, both with no closure callees. They share one shape and
// differ only in the field compared.
//
//   0x35F90  26 bytes  32-bit field at element+0x00
//            body_sha256 7b2629f5a29b1fbba48ffba292f2180770e60e2e7c8e13d06edb92e94c39ad67
//   0x35F70  27 bytes  64-bit field at element+0x20
//            body_sha256 ced7b1dd3f525d9abbd2c9d6c01dc61b5bc4cce68754f37fab23a69bf6df64e0
//
// Both against active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac. Elements
// are 0x30 bytes. The found element, or the end pointer, is written through the
// destination argument, which is also returned.
//
// Three behaviours are pinned by 9,330 original-byte searches each, 4,644 of
// them finding a match:
//
//   * the range check precedes the first compare, so an empty range writes the
//     end pointer and reads no element
//   * the increment check FOLLOWS the compare, so the last element is examined
//   * on no match the END pointer is written, never the begin pointer
//
// Comparison is a plain equality on the raw field, so it is unaffected by
// signedness; the domain includes 0x80000000 and 0xFFFFFFFF to hold that.
//
// What the 0x30-byte elements are, and what the field means, is not
// established by these two leaves.

namespace kirkware::utility_recovery {

inline constexpr std::size_t kFindStride = 0x30;
inline constexpr std::size_t kFindDwordOffset = 0x00;
inline constexpr std::size_t kFindQwordOffset = 0x20;

unsigned char** FindByDword(unsigned char** destination, unsigned char* first,
                            unsigned char* last, std::uint32_t needle) noexcept;

unsigned char** FindByQword(unsigned char** destination, unsigned char* first,
                            unsigned char* last, std::uint64_t needle) noexcept;

}  // namespace kirkware::utility_recovery
