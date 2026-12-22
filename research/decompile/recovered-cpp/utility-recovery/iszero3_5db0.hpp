#pragma once

// Recovered leaf for payload RVA 0x5DB0 (44 bytes, body_sha256
// c5495d7e0f098f1630aae4f2360e949493ad909516eddf31c7a0cb41681959f1 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 18 direct call sites, no closure callees. Takes one pointer in RCX, reads
// three consecutive floats and returns a byte in AL: true only when all three
// compare equal to zero.
//
// Of 4,913 exhaustive original-byte vectors over a 17-value domain, exactly
// eight return true -- the eight sign combinations of zero. That pins three
// behaviours a tolerance-based or bitwise model would get wrong:
//
//   * negative zero counts as zero. The test is an ordered floating-point
//     compare (ucomiss plus jne), not a bit-pattern comparison.
//   * there is no epsilon. The smallest denormal, 0x00000001, returns false.
//   * NaN returns false. The `jp` ahead of the `jne` takes the false exit on
//     the parity flag, so an unordered compare never reaches the true path --
//     including a signalling NaN.
//
// All three components are tested and the first non-zero short-circuits. What
// the three floats are -- a position, a velocity, an angle triple -- is not
// established by this leaf.

namespace kirkware::utility_recovery {

// `components` must point to three readable floats.
bool AllThreeAreZero(const float* components) noexcept;

}  // namespace kirkware::utility_recovery
