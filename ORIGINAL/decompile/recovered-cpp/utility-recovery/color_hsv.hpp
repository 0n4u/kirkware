#pragma once

#include <cstdint>

// Recovered HSV/colour pair from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1C72D0  415 B  HsvToRgb   h,s,v -> r,g,b
//   0x1D440  109 B  HueToRgba  (a*b) -> RGBA, alpha 1
//
// 0x1D440 calls 0x1C72D0 with h = xmm2 * xmm3, s = 1.0, v = 1.0, then writes
// the three returned floats plus 0x3F800000 to the caller's 16-byte output.
// The pair is used by the chams draw body at 0x1A4B0 and by 0x31FC20; the hue
// argument is a time-scaled value, which is why the two factors are multiplied
// at the call site rather than passed separately.
//
// 0x1C72D0 divides fmodf(h, 1.0f) by the float nearest 1/6 (0x3E2AAAAB) and
// switches on the truncation of that quotient. The six cases are the usual
// HSV sextants; the switch default serves both index 5 and every out-of-range
// index. Because cvttss2si truncates toward zero, a negative hue in
// (-1/6, 0) still takes case 0, while a hue at or below -1/6 takes the
// default and can produce components outside [0, 1] (for h=-0.6, s=v=1 the
// blue component is 1.6). That quirk is preserved, not corrected.
//
// ABI NOTE: the original body reads its three output pointers from R9,
// [rsp+0x28] and [rsp+0x30], not from RCX/RDX/R8. The three leading integer
// argument slots are never read. The C++ signature below is the semantic
// contract; tests/utility-recovery/color_hsv_oracle.py replays the original
// bytes with the exact register and stack placement and proves the mapping.
//
// The one dependency is fmodf at 0x567440 (FLIRT-proven, 856 bytes, length
// agrees). It is executed for real, not hooked, on the finite domain the
// fixture covers. The fixture deliberately excludes NaN and infinity: the
// original reaches fmodf's slow helpers there, and the model's libm may choose
// a different NaN payload. Branch selection for those inputs is documented in
// the plan but is not claimed bit-exact.

namespace kirkware::utility_recovery {

struct Rgba {
    float r;
    float g;
    float b;
    float a;
};

// 0x1C72D0. Writes r, g and b through the pointer arguments.
void HsvToRgb(float h, float s, float v, float* r, float* g,
              float* b) noexcept;

// 0x1D440. Hue is hue_scale * hue; saturation and value are 1, alpha is 1.
Rgba* HueToRgba(float hue_scale, float hue, Rgba* out) noexcept;

}  // namespace kirkware::utility_recovery
