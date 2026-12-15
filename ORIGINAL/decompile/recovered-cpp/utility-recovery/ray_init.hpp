#pragma once

#include <cstddef>
#include <cstdint>

// Recovered four-point ray initialiser from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x1BF6E0   501 B   InitRay
//
// The body takes the output record in rcx, the start point in rdx, the end
// point in r8, the box mins in r9 and the box maxs as the fifth stack
// argument. It is a leaf: no calls, no writable globals and no embedded data.
// Both observed callers build a hull trace and hand the record to
// IEngineTrace::TraceRay through vtable slot +0x20:
//
//   0x1BF8E0 at 0x1C0565 with mask 0x400B
//   0x2F4ED0 at 0x2F5287 with mask 0x201400B; this caller reads
//   "m_vecMins" and "m_vecMaxs" at 0x643848/0x643858
//
// Record layout. The 0x50-byte record has four 16-byte aligned lanes; the
// fourth dword of every lane is padding and is never touched by this body.
// The two flag bytes sit at +0x48/+0x49, and +0x40..+0x47 and +0x4A..+0x4F are
// also untouched.
//
//   +0x00  Vector  start         (start + centre)
//   +0x10  Vector  delta         (end - start)
//   +0x20  Vector  start_offset  (-centre)
//   +0x30  Vector  extents       ((maxs - mins) * 0.5)
//   +0x48  bool    is_ray        (extents.LengthSqr() < 1e-6, double compare)
//   +0x49  bool    is_swept      (delta.LengthSqr() != 0.0f)
//
// Semantics, preserving the body's operation order:
//
//   delta   = end - start
//   centre  = maxs + mins
//   extents = (maxs - mins) * 0.5
//   start   = start + centre * 0.5
//   offset  = -(centre * 0.5)
//   is_ray  = (double)extents.LengthSqr() < 1e-6
//   is_swept = delta.LengthSqr() != 0.0f
//
// The radius sum is (y*y + x*x) + z*z; the delta sum is (x*x + y*y) + z*z.
// The threshold at 0x6831F8 is the double 1e-6, not a float, so
// float(1e-6) itself (0x358637BD) still counts as a ray. 0x683220 is 0.5 and
// 0x683768 is -1.0f, used to negate the centre with mulss rather than a sign
// flip. Portable C++ negation differs from that only for a NaN centre, which
// the fixture excludes (see the oracle header); NaN radii are still reached
// from equal-sign infinities, where the NaN is internal.
//
// The oracle maps the whole image, executes the real body and freezes all
// 0x50 record bytes, the four input buffers and the body's xmm6..xmm12 frame.
// tests/utility-recovery/verify_ray_init.py compiles this model and sixteen
// semantic mutants.

namespace kirkware::utility_recovery {

struct Vector3 {
    float x;
    float y;
    float z;
};

struct alignas(16) Ray {
    Vector3 start;                 // +0x00
    std::uint32_t untouched_0c;    // +0x0C
    Vector3 delta;                 // +0x10
    std::uint32_t untouched_1c;    // +0x1C
    Vector3 start_offset;          // +0x20
    std::uint32_t untouched_2c;    // +0x2C
    Vector3 extents;               // +0x30
    std::uint32_t untouched_3c;    // +0x3C
    std::uint32_t untouched_40;    // +0x40
    std::uint32_t untouched_44;    // +0x44
    bool is_ray;                   // +0x48
    bool is_swept;                 // +0x49
    std::uint8_t untouched_4a[6];  // +0x4A
};

static_assert(offsetof(Ray, start) == 0x00);
static_assert(offsetof(Ray, untouched_0c) == 0x0C);
static_assert(offsetof(Ray, delta) == 0x10);
static_assert(offsetof(Ray, untouched_1c) == 0x1C);
static_assert(offsetof(Ray, start_offset) == 0x20);
static_assert(offsetof(Ray, untouched_2c) == 0x2C);
static_assert(offsetof(Ray, extents) == 0x30);
static_assert(offsetof(Ray, untouched_3c) == 0x3C);
static_assert(offsetof(Ray, is_ray) == 0x48);
static_assert(offsetof(Ray, is_swept) == 0x49);
static_assert(sizeof(Ray) == 0x50);

// 0x1BF6E0. Fills the four lanes and the two flags of `ray`; every other byte
// of the record is left as it was. Returns nothing.
void InitRay(Ray* ray, const Vector3& start, const Vector3& end,
             const Vector3& mins, const Vector3& maxs) noexcept;

}  // namespace kirkware::utility_recovery
