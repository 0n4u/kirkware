#pragma once

// Recovered leaf for payload RVA 0xE540 (27 bytes, body_sha256
// cb801fe705c3e2cc73d41d9e51b04dd38e1fece703ba2a701bed0aa709e97545 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Reached from 10 callers over 30 direct call sites, including the Ragebot
// entry at 0x1BD0C0. Takes three pointers to float in RCX/RDX/R8 and returns
// one of them in RAX; it reads three floats and writes nothing.
//
// Two behaviours are load-bearing and are NOT what a clamp written from
// intuition produces, so neither may be "tidied":
//
//   * the second comparison tests the ORIGINAL *value, not the result of the
//     first selection, and its assignment overrides the first. With inverted
//     bounds (*low > *value > *high) the high pointer wins.
//   * comiss plus cmova is an ordered compare: when any operand is NaN both
//     selections are skipped and the value pointer comes back unchanged, even
//     when the value itself is the NaN.
//
// Verified against 12,167 exhaustive original-byte vectors over a curated
// float domain. This is one leaf, not a recovered feature.

namespace kirkware::utility_recovery {

// Returns value, low or high — never null, never a new object.
const float* ClampByReference(const float* value, const float* low,
                              const float* high) noexcept;

}  // namespace kirkware::utility_recovery
