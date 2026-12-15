#pragma once

#include <cstdint>

// Recovered leaf for payload RVA 0x2F6CF0 (67 bytes, body_sha256
// 3ba0dbcff1c44a7a5ed9636b19e9a0300819612c65c4f678c2f9994ef445cad9 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// Called by the Anti-aim entry at 0x2F7110. A uniform random float in [a, b]:
//
//     a + (rand() / 32767.0f) * (b - a)
//
// Two values came out of the image rather than out of a guess. The divisor at
// RVA 0x68371C is 0x46FFFE00, which is exactly 32767.0 -- RAND_MAX, not 32768.
// And 0x4C241C is MSVC's rand: an LCG, state * 0x343FD + 0x269EC3, returning
// (state >> 16) & 0x7FFF. The CRT FLIRT pass named it `rand` independently of
// this recovery.
//
// rand() is a PARAMETER here, not a call. The original reaches its state
// through the per-thread data block, which no offline harness can supply, so
// the replay substitutes the value at the call site and sweeps it. That makes
// this model exact for the arithmetic and silent about the generator.
//
// Operand order is load-bearing and follows the instruction stream, for the
// reason the 0x5D00 family established: on two NaN operands an SSE arithmetic
// instruction returns the destination operand's payload, and plain C++ leaves
// the choice to the compiler. Here `subss xmm6, xmm7` is b - a with b as the
// destination, `mulss xmm0, xmm6` has the quotient as the destination, and
// `addss xmm0, xmm7` adds a to that.
//
// KNOWN DEVIATION. The model does not reproduce the original's NaN-payload
// selection. randrange_nan_order_test.cpp runs the payload's own instruction
// forms on the host CPU and measures it: 36 of 36 ordinary-value comparisons
// agree, and 48 of 64 NaN-payload comparisons diverge. clang at -O2 may swap
// the operands of a commutative SSE op, because IEEE add and multiply are
// commutative except for which NaN survives, and intrinsics with an explicit
// operand order do not hold it. Pinning it would mean writing the model in
// assembly, which defeats the point of having a model. For any input where no
// operand is NaN the model is exact.
//
// Verified over 1,690 original-byte vectors: ten rand values including both
// ends of the 15-bit range, against thirteen float bounds including both
// zeros, both infinities, FLT_MAX either sign and the smallest denormal. NaN
// bounds are excluded because the emulator mispicks NaN payloads, not because
// the function mishandles them.
//
// One leaf of the anti-aim path, not the feature.

namespace kirkware::utility_recovery {

// `random_value` is what rand() returned: 0 through 32767.
float RandomInRange(float low, float high, std::int32_t random_value) noexcept;

}  // namespace kirkware::utility_recovery
