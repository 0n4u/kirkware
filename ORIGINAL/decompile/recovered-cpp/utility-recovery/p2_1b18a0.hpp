#pragma once

// Recovered angle-vector basis builder from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1B18A0   368 B   BuildAngleBasis
//   body_sha256 31071ab8d34ec8682d7820206144fccdffae6bb9cd39c5b6034a0f109f1b4398
//
// Argument layout (Windows x64):
//
//   rcx              const float* angles   -- three floats, degrees
//   rdx              float* basis          -- 0x30 bytes written
//   rax (return)     0
//
// The body reads angles[0..2] and writes all twelve floats of a 3x4 row-major
// matrix. The three trailing lanes are written from the zeroed eax, so they
// are +0.0f, not -0.0f. rax is left at 0 as a by-product of that `xor eax,
// eax`; the model is `void` and the oracle asserts the zero.
//
// Semantics, in the body's exact operation order:
//
//   rx = angles[0] * 0.017453292f;  s1 = sinf(rx);  c1 = cosf(rx)
//   ry = angles[1] * 0.017453292f;  s2 = sinf(ry);  c2 = cosf(ry)
//   rz = angles[2] * 0.017453292f;  s3 = sinf(rz);  c3 = cosf(rz)
//
//   basis[0]  = c2*c1
//   basis[1]  = (s3*c2)*s1 - (c3*s2)
//   basis[2]  = (c3*c2)*s1 + (s3*s2)
//   basis[3]  = 0
//   basis[4]  = s2*c1
//   basis[5]  = (s3*s2)*s1 + (c3*c2)
//   basis[6]  = (c3*s2)*s1 - (s3*c2)
//   basis[7]  = 0
//   basis[8]  = -s1
//   basis[9]  = s3*c1
//   basis[10] = c3*c1
//   basis[11] = 0
//
// Register map in the original: xmm10 = s1, xmm11 = c1, xmm9 = s2, xmm8 = c2,
// xmm7 = s3, xmm6 = c3. The six products (s3*c2), (c3*c2), (c3*s2), (s3*s2),
// (s3*c1) and (c3*c1) are each formed once with a single `mulss` and then
// reused, so the association above is the body's, not a rewriting of it.
// Binary32 multiplication and addition are neither associative nor
// distributive, so every grouping and every intermediate rounding shown above
// is part of the behaviour: `(s3*c2)*s1` is not interchangeable with
// `s3*(c2*s1)`. The model must be compiled with contraction disabled
// (-ffp-contract=off); an FMA would drop the rounding of the inner product.
//
// basis[8] is the body's `xorps xmm1, [rip+0x4d26f8]` against the four-way
// 0x80000000 constant at RVA 0x684080, a sign flip of s1 rather than a
// subtraction from zero, so it negates a zero and preserves a NaN payload.
//
// Constants:
//   RVA 0x68317C = 0x3C8EFA35 = 0.017453292f, degrees to radians
//   RVA 0x684080 = 0x80000000 x4, the sign flip applied to s1
//
// The six trig calls are the UCRT float wrappers at 0x569290 (sinf) and
// 0x566ED0 (cosf). Unicorn 2.1.4 cannot execute their AVX/FMA bodies -- the
// first unsupported instruction is vfmadd213sd at 0x569368 -- so the oracle
// stops at each of the six call sites and injects the result of the same UCRT
// sinf/cosf from ucrtbase.dll. That substitution is shown, not assumed: the
// payload wrappers were run natively and compared bit-for-bit against
// ucrtbase.dll over 20,327 distinct finite inputs -- every degree and radian
// word the fixture can produce, named subnormal/FLT_MAX edges, and 20,000
// random finite words -- for 40,654 comparisons and zero mismatches. See
// docs/UCRT_WRAPPER_EQUIVALENCE.md, which also states what that result does
// not cover. This model therefore calls the C library's sinf/cosf, which
// on this ucrt toolchain are the same ucrtbase entries; the probe confirms
// that choice by comparing all twelve result words bitwise.
//
// Domain: finite angles only, including subnormals, both signed zeros and
// FLT_MAX. Inf and NaN angles are excluded because the UCRT wrappers route
// those to invalid-parameter/exception handling rather than returning, and the
// body itself has no branch that could select them. That exclusion is the
// oracle's and is not widened here.
//
// Frame: mov rax, rsp; [rax+8] = rbx; push rdi; sub rsp, 0x80; xmm6..xmm11
// spilled at [rax-0x18] down to [rax-0x68]; restored through r11 = rsp+0x80;
// mov rsp, r11; pop rdi; ret. The body balances RSP, preserves every
// nonvolatile register it touches and writes nothing below its own frame.
//
// tests/utility-recovery/p2_1b18a0_oracle.py maps the image at 0x10000000,
// executes the real body, and freezes the three input words and all twelve
// output words per case, asserting the guards, the saved frame slots, the
// nonvolatile canaries, RSP and the zero rax.
// tests/utility-recovery/verify_p2_1b18a0.py compiles this model and
// twenty-two semantic mutants.

namespace kirkware::utility_recovery {

// 0x1B18A0. Reads exactly three floats through `angles` and writes exactly
// twelve floats through `basis`. Leaves rax = 0 in the original.
void BuildAngleBasis(const float* angles, float* basis) noexcept;

}  // namespace kirkware::utility_recovery
