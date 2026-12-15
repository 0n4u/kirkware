#pragma once

#include <cstddef>
#include <cstdint>

// Recovered leaf for payload RVA 0x2E3F00 (116 bytes, body_sha256
// ac578bc4f79f605cb2a2ae1f8773f8a60e3b3b47679e1195e54e938d1fdb9db1 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 2 direct call sites, no closure callees. The original takes a record pointer
// in RDX and otherwise works on three globals, all RIP-relative operands
// resolving into one 0x20-byte window:
//
//   0x80A940 + 0x00  lock word, 32-bit
//   0x80A940 + 0x08  published byte
//   0x80A940 + 0x10  published qword
//
// It is a test-and-test-and-set spinlock around a two-field publish: xchg 1
// into the lock, and on finding it free copy record[0] to the byte slot and
// record[8] to the qword slot, then release by storing 0. The slot base is a
// parameter here so the model can be replayed without a writable payload
// mapping; the offsets stay in the model because they are what was recovered.
//
// PARTIAL. Only the uncontended path is covered by vectors. With the lock
// already held there is no second thread to release it, so the spin cannot
// terminate -- the harness demonstrates that rather than assuming it, by
// seeding the lock to 1 and showing the emulation exhausts its instruction
// budget instead of returning. The backoff ladder, its doubling, its 0x40 cap
// and the retry xchg are read from the disassembly and are NOT verified. This
// is a fragment of a function, not a recovered function.
//
// What is covered, by 90 original-byte publishes over a 0x20-byte window
// prefilled with 0xCD:
//
//   * the byte write is one byte wide: offsets +0x09 through +0x0F keep their
//     filler, so it is not a widened dword store
//   * the qword comes from record[8], not record[0]
//   * the lock reads 0 on return, so the release is unconditional
//   * nothing else in the window is touched

namespace kirkware::utility_recovery {

inline constexpr std::size_t kPublishLockOffset = 0x00;
inline constexpr std::size_t kPublishByteOffset = 0x08;
inline constexpr std::size_t kPublishQwordOffset = 0x10;
inline constexpr std::size_t kPublishRecordByteOffset = 0;
inline constexpr std::size_t kPublishRecordQwordOffset = 8;

// `slots` points at the lock word; `record` at the source record. Models the
// uncontended path only, and must not be called with the lock already held.
void PublishUnderLock(unsigned char* slots, const unsigned char* record) noexcept;

}  // namespace kirkware::utility_recovery
