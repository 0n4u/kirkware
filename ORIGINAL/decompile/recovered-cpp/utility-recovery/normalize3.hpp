#pragma once

// Recovered 3-float vector normaliser from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x5E70   131 B   NormalizeVector3
//
// The body takes one pointer in rcx, reads three floats, and writes the
// normalised triple back in place. The scale is
//
//   1.0f / (sqrt(x*x + y*y + z*z) + FLT_TRUE_MIN)
//
// with the sum evaluated as (y*y + x*x) + z*z. The original leaves the
// pre-scale length in xmm0; the only caller ignores it, but the model returns
// it so the fixture can pin those bits as well.
//
// The addition order is part of the behaviour. Floating-point addition is not
// associative, so (y*y + x*x) + z*z is not interchangeable with the other
// groupings. The numerator is payload RVA 0x6832B0 = 0x3F800000 (1.0f) and
// the bias is payload RVA 0x683140 = 0x00000001 (FLT_TRUE_MIN).
//
// The body has a second path that calls sqrtf at 0x5695E0 when 0.0f > sum. A
// sum of squares of IEEE binary32 values is never negative: each square is +0,
// positive, +inf or NaN, and an unordered compare leaves the inline sqrtss
// path in place. The call is therefore unreachable for every input, and the
// oracle asserts that 0x5695E0 is never entered across the whole fixture.
//
// `tests/utility-recovery/normalize3_oracle.py` maps the image at 0x10000000,
// executes the real body, and freezes the input bits, the output bits and the
// returned length bits. `verify_normalize3.py` compiles this model and the
// semantic mutants.

namespace kirkware::utility_recovery {

// 0x5E70. Normalises three consecutive floats in place and returns the
// pre-scale length, which the original leaves in xmm0.
float NormalizeVector3(float* vector) noexcept;

}  // namespace kirkware::utility_recovery
