#pragma once

// Recovered 3-float vector normaliser (per-component divide) from the active
// image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1B1800   157 B   NormalizeVector3Div
//
// The body takes one pointer in rcx, reads three floats, and writes the
// normalised triple back in place. The scale is applied by dividing each
// component by the length rather than by multiplying by a reciprocal:
//
//   sum       = (y*y + x*x) + z*z
//   length    = sqrtf(sum)
//   denominator = length + FLT_TRUE_MIN
//   vector[i] = vector[i] / denominator
//
// The original leaves the pre-scale length in xmm0; the only caller at
// 0x1B61AD ignores it, but the model returns it so the fixture can pin those
// bits as well.
//
// This is a distinct body from 0x5E70, not a duplicate. 0x5E70 computes
// 1.0f / (length + FLT_TRUE_MIN) once and multiplies each component; this body
// issues three divss instructions against the shared denominator. The two
// round differently, which is why (2, 3, 6) separates them.
//
// The addition order is part of the behaviour. Floating-point addition is not
// associative, so (y*y + x*x) + z*z is not interchangeable with the other
// groupings. The bias is payload RVA 0x683140 = 0x00000001 (FLT_TRUE_MIN).
//
// The body has a second path that calls sqrtf at 0x5695E0 when 0.0f > sum. A
// sum of squares of IEEE binary32 values is never negative: each square is +0,
// positive, +inf or NaN, and an unordered compare leaves the inline sqrtss
// path in place. The call is therefore unreachable for every input, and the
// oracle asserts that 0x5695E0 is never entered across the whole fixture.
//
// `tests/utility-recovery/normalize3_div_oracle.py` maps the image at
// 0x10000000, executes the real body, and freezes the input bits, the output
// bits and the returned length bits. `verify_normalize3_div.py` compiles this
// model and the semantic mutants.

namespace kirkware::utility_recovery {

// 0x1B1800. Normalises three consecutive floats in place by dividing each
// component by (length + FLT_TRUE_MIN), and returns the pre-scale length.
float NormalizeVector3Div(float* vector) noexcept;

}  // namespace kirkware::utility_recovery
