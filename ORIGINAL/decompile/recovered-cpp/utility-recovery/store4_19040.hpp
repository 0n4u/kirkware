#pragma once

// Recovered leaf for payload RVA 0x19040 (29 bytes, body_sha256
// fd595b9b7a59ef03beb6d67c7aee0c755aaa9d6bcaf43adcf38d415e5df8d3f0 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 39 direct call sites, no closure callees. A four-float store returning its
// destination: under the Windows x64 convention RCX is argument one, so the
// floats arrive as arguments two through five -- xmm1, xmm2, xmm3 and the
// stack slot at [rsp+0x28].
//
// The mapping was frozen from 4,096 original-byte vectors over mutually
// distinguishable bit patterns, so a permuted model cannot pass by accident:
//
//   dest[0] = argument 2   dest[1] = argument 3
//   dest[2] = argument 4   dest[3] = argument 5
//
// All four slots are always written; no vector left one at its filler value.
// Bit patterns are copied verbatim, including NaN payloads and encodings that
// are not sane floats.
//
// Not observable from outside, and therefore not relied on: the original
// writes dest[3] first, before dest[0..2]. That ordering only matters if the
// destination aliases a source, which no call site does. It is recorded here
// so nobody has to re-derive it from the disassembly.
//
// What the four slots mean -- a vector, a colour, a quaternion -- is not
// established by this leaf.

namespace kirkware::utility_recovery {

float* Store4(float* destination, float first, float second, float third,
              float fourth) noexcept;

}  // namespace kirkware::utility_recovery
