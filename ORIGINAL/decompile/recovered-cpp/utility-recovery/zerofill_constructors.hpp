#pragma once

// Recovered functions for payload RVAs 0x190C0, 0x96F0 and 0x9710 (13, 24 and
// 33 bytes against active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// All three are zero-fill constructors: one pointer in RCX, zero stores into
// it, the same pointer returned in RAX. They differ only in which bytes are
// written, and the gaps are part of the contract:
//
//   0x190C0  body_sha256 cc000c542882960acc8a64ad8c1af3d434c997d08c17c28b911fa7de4f1dbf40
//            qword at +0, qword at +8; +0x10.. untouched.
//   0x96F0   body_sha256 872de2ccbacb30ba0431130af0a4001455ab1d35ecc6e2ef27e0e6197ecb513a
//            qword at +0/+8/+0x10/+0x18, dword at +0x20; that covers
//            +0x00..0x23 contiguously, and +0x24.. is untouched.
//   0x9710   body_sha256 e7e62eb1bda3cd2dbbd56edd0dcb59777ca2744fb63628134ac6c095b0cc120e
//            qword at +0/+0x10/+0x20/+0x30, dword at +8/+0x18/+0x28/+0x38;
//            the four 4-byte gaps +0x0C/+0x1C/+0x2C/+0x3C untouched.
//
// That interleaved qword/dword shape is what a compiler emits for a struct
// pairing 8-byte members with 4-byte members, but the field types are not
// established by these bodies. What is established is the exact write set: the
// fixtures prefill the destination with four non-zero patterns at eight
// alignments and freeze the whole window, so a contiguous memset of 0x9710 or
// a widened store changes bytes the original leaves alone. For 0x96F0 the
// clear is contiguous, so the mutants there narrow or widen individual stores
// rather than testing a gap that does not exist.
//
// `mov rax, rcx` returns the destination. No observed caller consumes it, but
// it is part of the body, so the models return it and the replay test asserts
// the value.
//
// Callers: 0x190C0 from the Chams draw body 0x1A4B0 and seven other sites;
// 0x96F0 and 0x9710 from ESP option processing 0x30E10. None of them is a
// complete recovered feature.

namespace kirkware::utility_recovery {

// Each returns `dest`.
unsigned char* ZeroRecord190C0(unsigned char* dest) noexcept;
unsigned char* ZeroRecord96F0(unsigned char* dest) noexcept;
unsigned char* ZeroRecord9710(unsigned char* dest) noexcept;

}  // namespace kirkware::utility_recovery
