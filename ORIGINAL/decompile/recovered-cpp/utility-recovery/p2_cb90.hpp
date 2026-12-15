#pragma once

#include <cstddef>

// Recovered camera angle-to-ray leaf from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0xCB90   170 B   leaf
//
// The body takes the output record in rcx, point a in rdx, point b in r8,
// scale_a in xmm3 and scale_b in the fifth argument slot at [entry+0x28]. It is
// a leaf apart from its one dependency: the CRT fmodf at 0x567440 (856 bytes,
// SHA-256 116e039709c91bb56b96100303f4be9b1ca5b19b4447bbd27959392a2fb1e104).
// The call is executed in the oracle; it is not hooked or substituted.
//
// Semantics, in the body's exact operation order:
//
//   dx      = b.x - a.x
//   delta_y = (b.y - a.y) + 180.0f
//   angle   = fmodf(delta_y, 360.0f)
//   if (angle < 0.0f) angle += 360.0f
//   out.x   = scale_b != 0.0f ? -(angle - 180.0f) / scale_b : 0.0f
//   out.y   = scale_a != 0.0f ? dx / scale_a : 0.0f
//   out.z   = 0.0f
//   return out
//
// The divisor guards are unordered-aware. The body compares with `ucomiss`
// then branches `jp` (divide on unordered) and `je` (skip on equality), so a
// NaN divisor is divided while either signed zero is skipped. The wrapper does
// not clamp or otherwise canonicalise the results.
//
// Constants:
//   0x683650 = 0x43340000 = 180.0f
//   0x6836A0 = 0x43B40000 = 360.0f
//   0x684080 = 0x80000000 x4, the sign mask applied to (angle - 180) before
//              division. It preserves the payload of a NaN angle; the fixture's
//              finite delta_y never produces that.
//
// Frame: push rbx; sub rsp, 0x40; spill xmm8 at [rsp+0x20] and xmm6 at
// [rsp+0x30]; restore both; pop rbx; ret. The body restores rbx and both XMM
// saves and balances RSP exactly. fmodf uses stack below the body's frame, so
// the oracle guards the stack below fmodf's own 0xB8-byte footprint rather than
// below the body.
//
// The oracle maps the whole image, executes the real body and fmodf, and
// freezes out.xyz, the returned-pointer check and every guard. The fixture
// admits finite delta_y only: a non-finite first argument sends fmodf through
// its 0x4E0570/0x4E06D0 slow helpers, which read loader-initialised CRT state
// absent from the image. Finite fmodf rows are not excluded.
//
// tests/utility-recovery/p2_cb90_verify.py compiles this model and sixteen
// semantic mutants.

namespace kirkware::utility_recovery {

struct Vec3f {
    float x;
    float y;
    float z;
};

static_assert(sizeof(Vec3f) == 12);
static_assert(offsetof(Vec3f, x) == 0);
static_assert(offsetof(Vec3f, y) == 4);
static_assert(offsetof(Vec3f, z) == 8);

// 0xCB90. Writes exactly the twelve bytes of *out and returns out. Reads a, b,
// scale_a and scale_b only.
Vec3f* ComputeScaledDelta(Vec3f* out, const Vec3f& a, const Vec3f& b,
                          float scale_a, float scale_b) noexcept;

}  // namespace kirkware::utility_recovery
