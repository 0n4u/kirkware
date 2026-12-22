#pragma once

#include <cstddef>
#include <cstdint>

// Recovered quantized scaled-delta leaf from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x2F4450   256 B   leaf
//
// Argument layout (Windows x64):
//
//   rcx              const Vector2* a
//   rdx              const Vector2* b
//   xmm2             float scale_a
//   xmm3             float scale_b
//   [entry+0x28]     int16_t* out_x
//   [entry+0x30]     int16_t* out_y
//   rax (return)     out_y
//
// The body reads only a.x, a.y, b.x and b.y. Semantics, in the body's exact
// operation order:
//
//   dx      = b.x - a.x
//   delta_y = (b.y - a.y) + 180.0f
//   angle   = fmodf(delta_y, 360.0f)
//   if (angle < 0.0f) angle += 360.0f
//   x_value = scale_b != 0.0f ? -(angle - 180.0f) / scale_b : 0.0f
//   y_value = scale_a != 0.0f ? dx / scale_a : 0.0f
//   x_raw   = ConvertToLong(x_value)
//   y_raw   = ConvertToLong(y_value)
//   *out_x  = Clamp16(x_raw)
//   *out_y  = Clamp16(y_raw)
//   return out_y
//
// The divisor guards are unordered-aware. The body compares with `ucomiss`
// then branches `jp` (divide on unordered) and `je` (skip on equality), so a
// NaN divisor is divided while either signed zero is skipped.
//
// ConvertToLong is the CRT helper at 0x4D32C0 (100 bytes, SHA-256
// 6759b0a3a8264735d18d78d782e82e5d208ff0189d2a60758ccecd3fe94224dd).
// It classifies with 0x4E23B0 (61 bytes, SHA-256
// 1d416ffefdf71c8081b32766b7e87e54683fff0f66f317be3ada38968cd04117), returns
// 0 for either signed zero, rounds finite non-zero values away from zero with
// roundf at 0x4D3330 (68 bytes, SHA-256
// b24097390346e6a1157d258615a98664327a63b749e11cd25eb15da7e81f2740), accepts
// a rounded value in [-2^31, +2^31], and finishes with cvttss2si. A rounded value of exactly +2^31 yields 0x80000000, which the
// body's low clamp turns into -32768. NaN, either infinity, and any rounded
// magnitude above +2^31 return 0.
//
// The clamp is the body's signed cmov pair, not a C++ narrowing cast:
//
//   t   = raw < 32767 ? raw : 32767;
//   out = t > -32768 ? (int16)t : -32768;
//
// Constants:
//   0x683650 = 0x43340000 = 180.0f
//   0x6836A0 = 0x43B40000 = 360.0f
//   0x684080 = 0x80000000 x4, the sign flip applied to (angle - 180)
//              before division. It preserves a NaN payload; finite delta_y
//              never produces that value.
//
// Frame: push rbx; sub rsp, 0x60; spill xmm9/xmm8/xmm7/xmm6 at [rsp+0x20],
// [rsp+0x30], [rsp+0x40], [rsp+0x50]; restore them; pop rbx; ret. The body
// balances RSP and preserves every nonvolatile register it touches. Its fmodf
// call enters at entry-0x68; fmodf allocates down to entry-0xD8. The conversion
// helper is entered at the same entry-0x68 and allocates 0x38.
//
// The oracle maps the whole image, executes the real body, real fmodf and real
// conversion helper, and freezes both output words, the returned pointer, the
// guard banks, the saved frame slots and the deterministic post-body GPRs.
// Every frozen row has a finite delta_y. The one harness substitution is the
// errno-reporting leaf 0x4E3690 reached only by NaN, infinity or an out-of-
// range rounded value: it dereferences loader-initialised CRT state absent
// from the mapped image, so the oracle skips that leaf and resumes at the
// helper's real zero fall-through. The arithmetic and the returned zero are
// still the real body's.
//
// tests/utility-recovery/verify_p2_2f4450.py compiles this model and
// twenty-six semantic mutants.

namespace kirkware::utility_recovery {

struct Vector2 {
    float x;
    float y;
};

static_assert(sizeof(Vector2) == 8);
static_assert(offsetof(Vector2, x) == 0);
static_assert(offsetof(Vector2, y) == 4);

// 0x2F4450. Writes exactly two bytes through out_x and two through out_y,
// reads only a.x, a.y, b.x, b.y, scale_a and scale_b, and returns out_y.
std::int16_t* ComputeQuantizedScaledDelta(
    const Vector2& a, const Vector2& b, float scale_a, float scale_b,
    std::int16_t* out_x, std::int16_t* out_y) noexcept;

}  // namespace kirkware::utility_recovery
