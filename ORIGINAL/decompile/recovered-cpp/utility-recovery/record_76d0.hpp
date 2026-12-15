#pragma once

// Recovered function for payload RVA 0x76D0 (67 bytes, body_sha256
// 62000278cf45efc7de542a36624ef9909d5e9de5e2fce0c48d3c90b0be96341b against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Called from ESP option processing at 0x30E10, which passes three stack
// pointers and ignores the return value. RCX is a 0x50-byte destination
// record, RDX point A, R8 point B:
//
//     dest[0..2]   = A                       (x, y via movsd, z via mov eax)
//     dest+0x10    = B.x - A.x
//     dest+0x14    = B.y - A.y
//     dest+0x18    = B.z - A.z
//     dest+0x48    = 0x0101                  (one word, two 0x01 bytes)
//
// Everything else in the 0x50-byte window is untouched. That is not inferred
// from the caller: the body is 15 instructions ending in `ret`, with exactly
// five stores, all inside the window. The fixture pre-fills the window with
// 0xCD and freezes it byte for byte, and the replay test places guard bytes
// around the record so a stray model write cannot hide.
//
// The subtraction direction is B minus A, and the deltas are at +0x10 and not
// at the zero-filled gap at +0x0C; both are pinned by the vectors.
//
// RAX on return holds A.z zero-extended, an artifact of the copy
// (`mov eax, [rdx+8]`). No caller reads it; the model returns void and the
// fixture does not record registers.
//
// Harness limit: the oracle uses three distinct buffers, so pointer aliasing is
// not exercised. The one observed caller passes three distinct stack slots.
// With aliased pointers the original's store at `movsd [rcx], xmm0` sits
// between the loads of A.z and B.x and could change what is read; that
// ordering is visible in the disassembly but not replayed.

namespace kirkware::utility_recovery {

// Writes the 0x50-byte record at `dest`. Reads six floats from `a` and `b`.
void Record76D0(unsigned char* dest, const float* a, const float* b) noexcept;

}  // namespace kirkware::utility_recovery
