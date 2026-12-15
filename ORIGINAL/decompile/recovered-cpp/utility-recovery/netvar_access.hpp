#pragma once

#include <cstdint>

// Recovered netvar accessor family from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
// Seven wrappers share one body shape. Each takes an entity pointer in RCX and
// asks the netvar lookup at RVA 0x6CB0 for the offset of one hard-coded
// property name. A zero result means "not found" and the wrapper returns zero
// (or zero-fills the out parameter). A non-zero result is added to the entity
// pointer and the property is read there:
//
//   0x73D0  41 B  m_iHealth          u32
//   0x7400  41 B  m_iTeamNum         u32
//   0x7430  41 B  m_fFlags           u32
//   0x13080 41 B  m_nTickBase        u32
//   0x130B0 41 B  m_iClip1           u32
//   0x7370  83 B  m_vecPunchAngle    Vector (12 bytes, out parameter)
//   0x2F990 83 B  m_vecVelocity[0]   Vector (12 bytes, out parameter)
//
// The five 41-byte bodies are byte-identical apart from the four-byte
// RIP-relative displacement of the key literal. The two 83-byte bodies are
// byte-identical apart from the same displacement.
//
// BOUNDARY: the lookup at 0x6CB0 is *not* reconstructed here. It is the one
// unmodelled dependency, supplied to the model as `lookup`, exactly as the
// oracle fixture supplies it. The wrappers' own arithmetic, branches, write
// sets and ABI are recovered in full; the name-to-offset table is runtime data
// from client.dll, not logic in this payload.
//
// The original bodies were replayed with 0x6CB0 hooked, so the evidence proves
// (a) the wrapper passes RCX unchanged as the entity argument, (b) it passes
// the exact key literal above, and (c) given a non-zero offset it reads exactly
// 4 or 12 bytes at entity + offset.

namespace kirkware::utility_recovery {

// Returns the netvar offset for `name` on `entity`, or 0 when absent.
using NetvarOffsetFn = std::uintptr_t (*)(void* entity, const char* name);

struct Vec3 {
    float x;
    float y;
    float z;
};

// Generic bodies. `lookup` is the unmodelled 0x6CB0 dependency.
std::uint32_t NetvarDword(void* entity, const char* name,
                          NetvarOffsetFn lookup) noexcept;
Vec3* NetvarVec3(void* entity, const char* name, NetvarOffsetFn lookup,
                 Vec3* out) noexcept;

// One entry point per original RVA.
std::uint32_t Read_m_iHealth(void* entity, NetvarOffsetFn lookup) noexcept;
std::uint32_t Read_m_iTeamNum(void* entity, NetvarOffsetFn lookup) noexcept;
std::uint32_t Read_m_fFlags(void* entity, NetvarOffsetFn lookup) noexcept;
std::uint32_t Read_m_nTickBase(void* entity, NetvarOffsetFn lookup) noexcept;
std::uint32_t Read_m_iClip1(void* entity, NetvarOffsetFn lookup) noexcept;
Vec3* Read_m_vecPunchAngle(void* entity, NetvarOffsetFn lookup,
                           Vec3* out) noexcept;
Vec3* Read_m_vecVelocity0(void* entity, NetvarOffsetFn lookup,
                          Vec3* out) noexcept;

}  // namespace kirkware::utility_recovery
