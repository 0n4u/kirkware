// Script helper math recovered from two small engine-adjacent bodies.
//
// 0x1BC700: `sv_gravity` scaled by a factor.
//   value = *(float *)(sv_gravity_cvar + 84) ^ (uintptr_t)sv_gravity_cvar
//   return value * factor;              // default 600 when the cvar is absent
// The XOR at +84 is the engine's encrypted-float cvar storage; the host reads
// the plain value with the same XOR and hands it in.
//
// 0x1BC630: eye point -> point-contents -> max height constant.
//   eye = origin(vtable +72) + m_vecViewOffset netvar
//   blocked = global contents query(eye) & 0x20
//   return blocked ? 1500.0f : 3500.0f;
// The contents query needs the live trace interface; the host answers it.
#pragma once

namespace kirkware::lua {

inline constexpr float kDefaultSvGravity = 600.0f;
inline constexpr unsigned kContentsSolidFlag = 0x20;
inline constexpr float kMaxHeightBlocked = 1500.0f;
inline constexpr float kMaxHeightOpen = 3500.0f;

[[nodiscard]] inline float GravityScaled(float sv_gravity, float factor) {
    return sv_gravity * factor;
}

[[nodiscard]] inline float MaxHeightForContents(unsigned contents) {
    return (contents & kContentsSolidFlag) != 0 ? kMaxHeightBlocked : kMaxHeightOpen;
}

}  // namespace kirkware::lua
