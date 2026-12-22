#pragma once

#include <cstddef>
#include <cstdint>

// Recovered path-cursor advance from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x192AB0   430 B   AdvancePathCursor
//
// The body takes no arguments and returns a byte. It addresses the payload
// global block based at RVA 0xB69000:
//
//   0xB6942B   byte   selected / armed
//   0xB6967B   byte   enabled (written only on the false path)
//   0xB6A2F8   dword  cursor, signed
//   0xB6B590   qword  begin of the 0x1A0-byte record array
//   0xB6B598   qword  end of the record array
//   0xB6B740   qword  bitfield pointer
//   0xB6B758   dword  bitfield limit, signed
//
// The element count is the body's exact 64-bit sequence:
//
//   span    = end - begin                 (unsigned wrap)
//   shifted = (int64)span >> 5            (arithmetic)
//   product = (uint64)shifted * 0x4EC4EC4EC4EC4EC5
//   count   = (int32)(uint32)product
//
// Each record has a signed type at +0x000, a signed next index at +0x110 and
// a signed presence dword at +0x14C. The body accepts types < 0xC, 0x1A and
// > 0x1C, and rejects 0xB, 0xC..0x19, 0x1B and 0x1C.
//
// Fast path: when 0 <= cursor < count and the type and next are accepted, the
// cursor becomes the first k >= next with presence[k] < 0, or count if there
// is no such k. Only the cursor dword is written.
//
// Slow path: a negative cursor goes directly to the increment path. Otherwise
// the cursor is compared with the bitfield limit. At or above it, the cursor
// becomes cursor+1 and scans for the first presence < 0 (or count). Below it,
// the bitfield bit is tested. A set bit clears the selected byte, sets the
// cursor to cursor+1 and scans. A clear bit also clears the selected byte; if
// the selected byte was nonzero and cursor+1 is still inside the array, the
// cursor becomes cursor+1 and scans, otherwise the enabled byte is cleared as
// well, the cursor is left untouched and the body returns false. That is the
// only false return. The increment path touches no state byte.
//
// The enabled byte is never read. It is only cleared on the false path.
//
// The oracle maps the real image at 0x10000000, supplies the record array and
// bitfield, executes the body, and freezes the return byte, the cursor, both
// state bytes, every changed byte of the 0x2760-byte block, the untouched
// records and bitfield, guards, stack bytes and nonvolatile registers.
//
// tests/utility-recovery/verify_p2_192ab0.py compiles this model and the
// semantic mutants driven by KW_P2_192AB0_MUTANT.

namespace kirkware::utility_recovery {

// Bytes modelled inside the block whose first byte is payload RVA 0xB69000.
constexpr std::size_t kPathAdvanceBlockSpan = 0x2760;

constexpr std::size_t kPathAdvanceSelected = 0x042B;   // 0xB6942B
constexpr std::size_t kPathAdvanceEnabled = 0x067B;    // 0xB6967B
constexpr std::size_t kPathAdvanceCursor = 0x12F8;     // 0xB6A2F8
constexpr std::size_t kPathAdvanceBegin = 0x2590;      // 0xB6B590
constexpr std::size_t kPathAdvanceEnd = 0x2598;        // 0xB6B598
constexpr std::size_t kPathAdvanceBits = 0x2740;       // 0xB6B740
constexpr std::size_t kPathAdvanceBitLimit = 0x2758;   // 0xB6B758

struct PathAdvanceMemory {
    std::byte* globals;  // payload RVA 0xB69000, kPathAdvanceBlockSpan bytes
};

// 0x192AB0. Writes the cursor dword, the selected byte, and on the false path
// the enabled byte. Reads the record array and one bitfield word. Returns the
// body's AL byte as a bool.
bool AdvancePathCursor(PathAdvanceMemory memory) noexcept;

}  // namespace kirkware::utility_recovery
