#pragma once

// Recovered three-component vector primitives, a family sharing one shape:
// RCX is the left operand, RDX is the destination and comes back in RAX, and
// the third operand is a pointer in R8 or a scalar in XMM2. Argument order in
// these declarations mirrors that register order so the mapping is readable
// without the disassembly.
//
//   0x5D00  49 bytes   9 call sites  subtract
//           body_sha256 3bb83e028deb6cd63a3c37bbac90a4cf6eed700d18728f8a2e2fb95b287c5605
//   0x5D70  49 bytes   9 call sites  add
//           body_sha256 5a4fd057c7b9a3fa61ac390d2dd7bbd9bebdf5e0196f08eb1379b386c6cbaa61
//   0x5D40  38 bytes   4 call sites  scale
//           body_sha256 ba98b540c3a4ea5804a27c9ed654fa7c314899505c90a9d82eb131e38f403700
//
// All three against active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
// Two details are part of the contract and are pinned by 4,200 original-byte
// vectors each:
//
//   * Operand order. Add loads the right-hand side first and adds the left to
//     it (movss xmm0,[r8] then addss xmm0,[rcx]); scale puts the scalar on the
//     left of every multiply (movaps xmm0,xmm2 then mulss xmm0,[rcx]). Both
//     operations are commutative for finite values but not for which NaN
//     payload survives, so the order is not interchangeable.
//   * Store interleaving. Each function writes some destination components
//     before reading later source components -- 0x5D00 stores dest[0] before
//     loading lhs[2] -- so a destination that aliases an operand is well
//     defined. The fixtures cover dest == lhs and dest == rhs.
//
// These are vector primitives, not a feature. What the three floats represent
// at any call site is not established here.

namespace kirkware::utility_recovery {

float* Vec3Subtract(const float* lhs, float* dest, const float* rhs) noexcept;
float* Vec3Add(const float* lhs, float* dest, const float* rhs) noexcept;
float* Vec3Scale(const float* lhs, float* dest, float scalar) noexcept;

}  // namespace kirkware::utility_recovery
