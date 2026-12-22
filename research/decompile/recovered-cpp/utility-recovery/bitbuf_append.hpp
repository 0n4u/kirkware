#pragma once

#include <cstddef>
#include <cstdint>

// Recovered bit-field appender from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x15570   149 B   AppendBitField
//
// Object layout. The body reads the word buffer at +0x00, the capacity in bits
// at +0x0C and the current size in bits at +0x10. The dword at +0x08 is never
// touched; it is present so the offsets stay explicit.
//
//   +0x00  std::uint32_t* data
//   +0x08  untouched dword
//   +0x0C  std::uint32_t capacity_bits
//   +0x10  std::uint32_t size_bits
//
// Semantics for a valid buffer state (0 <= size_bits <= capacity_bits):
//
//   if (count > capacity_bits - size_bits) return;
//   size_bits += count;
//   for i in [0, count):
//       bit (size_bits_before + i) = bit i of value
//
// The append is LSB first and preserves every bit outside the written run. At
// most two 32-bit words are touched, because count <= 32 in every observed
// call and the size can start anywhere in a word. The body implements the run
// with two masks: one for the tail that lands in the next word, one for the
// head plus the current word.
//
// The count is not validated. Counts 0 and above 32 alias the run length to
// ((count - 1) & 31) + 1 bits while size_bits advances by the full count; the
// arithmetic is reproduced so the model covers those inputs too, but observed
// callers pass 1..32 (6 for a message type, 8 for characters, 13 for a
// variable width field).
//
// Callers: 0x159C0 appends a C string byte by byte plus a final 8-bit zero
// (0x15A02); the CreateMove precursor 0x2F9D60 writes a 6-bit type with value
// 5 (0x2FA2B5) and later 8-bit fields; 0x2E1780 does the same with a variable
// width. The oracle at tests/utility-recovery/bitbuf_append_oracle.py replays
// the real body and freezes the object, both affected words and the stack
// shadow-space writes.

namespace kirkware::utility_recovery {

struct BitBuffer {
    std::uint32_t* data;          // +0x00
    std::uint32_t unknown_08;     // +0x08, never read or written by 0x15570
    std::uint32_t capacity_bits;  // +0x0C
    std::uint32_t size_bits;      // +0x10
};

static_assert(offsetof(BitBuffer, data) == 0x00);
static_assert(offsetof(BitBuffer, unknown_08) == 0x08);
static_assert(offsetof(BitBuffer, capacity_bits) == 0x0C);
static_assert(offsetof(BitBuffer, size_bits) == 0x10);

// 0x15570. Appends the low `count` bits of `value` at the buffer's current bit
// position and advances the size, or leaves the buffer untouched when fewer
// than `count` bits remain. Returns nothing.
void AppendBitField(BitBuffer* buffer, std::uint32_t value,
                    std::uint32_t count) noexcept;

}  // namespace kirkware::utility_recovery
