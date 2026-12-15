#pragma once

#include <cstdint>

// Recovered leaf for payload RVA 0x58280 (53 bytes, body_sha256
// 4b77ed50249c50af5f706ada2e68ba04461a19b7ca9b4595f07913eb8377c34c against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// 66 direct call sites, no closure callees. Takes one byte-sized flag in CL
// and mutates a single 32-bit global; every RIP-relative operand in the
// function resolves to the same address, payload RVA 0x7EA560. Modelled as a
// pure transition so it can be replayed without a writable payload mapping:
// the caller owns the storage.
//
// Three details are load-bearing and were taken from 3,840 original-byte
// vectors, not from the shape of the code:
//
//   * the flag is a spilled byte read back with movzx and tested against
//     zero, so every non-zero byte value increments -- not only 1.
//   * the decrement is guarded by an equality test against zero, so it
//     saturates at zero. flag=0 with counter=0 is the only vector in the
//     whole set that leaves the global untouched.
//   * that guard is an equality test, not a signed ">0", so a counter with
//     its high bit set still decrements.
//
// The increment is unguarded and wraps. This is one leaf, not a feature, and
// what the counter counts is not established here.

namespace kirkware::utility_recovery {

// Returns the value the global holds after the call.
std::uint32_t NestingCounterStep(std::uint8_t flag, std::uint32_t counter) noexcept;

}  // namespace kirkware::utility_recovery
