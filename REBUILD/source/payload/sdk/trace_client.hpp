#pragma once
// Engine trace client (F2). The engine exposes "EngineTraceClient003" from
// engine.dll; the recovered IEngineTrace declaration has six virtuals with
// TraceRay last. We call that slot through the interface's own vtable instead of
// declaring a C++ abstract class across the engine boundary, and the trace
// filter is a hand-built MSVC vtable (ShouldHitEntity, GetTraceType) because
// Itanium virtual dispatch is not the engine's ABI.
//
// Layouts below are live-verified against this x64 build: Ray_t stores four
// 16-byte aligned vectors (start, delta, start offset, extents) followed by the
// is_ray/is_swept bytes, and trace_t keeps the classic 12-byte vector layout.
// The static_asserts pin the trace_t offsets the disassembly writes.
#include "sdk_types.hpp"
#include "sdk_interfaces.hpp"

#include <cstddef>
#include <cstdint>

namespace kirkware::sdk {

// bspflags.h contents bits used by the calls below.
inline constexpr unsigned kContentsSolid = 0x1;
inline constexpr unsigned kContentsWindow = 0x2;
inline constexpr unsigned kContentsGrate = 0x8;
inline constexpr unsigned kContentsMoveable = 0x4000;
inline constexpr unsigned kContentsMonster = 0x2000000;
inline constexpr unsigned kContentsDebris = 0x4000000;
inline constexpr unsigned kContentsHitbox = 0x40000000;

inline constexpr unsigned kMaskSolid =
    kContentsSolid | kContentsMoveable | kContentsWindow | kContentsMonster | kContentsGrate;
// MASK_SHOT as the engine defines it (0x46004003). The monster bit matters:
// nextbots are CONTENTS_MONSTER, and without it a shot trace passes straight
// through them (measured 2026-12-11: bot 60 u dead ahead, impact on the far
// wall). The oracle hook traces with exactly this value.
inline constexpr unsigned kMaskShot = kContentsSolid | kContentsMoveable |
                                      kContentsWindow | kContentsMonster |
                                      kContentsDebris | kContentsHitbox;
static_assert(kMaskShot == 0x46004003u, "MASK_SHOT must match the engine");

// ITraceFilter::TraceType_t
inline constexpr int kTraceEverything = 0;
inline constexpr int kTraceWorldOnly = 1;
inline constexpr int kTraceEntitiesOnly = 2;

struct RayAlignedVector {
    float x, y, z, pad;
};

struct alignas(16) Ray_t {
    RayAlignedVector start;         // 0x00
    RayAlignedVector delta;         // 0x10
    RayAlignedVector start_offset;  // 0x20
    RayAlignedVector extents;       // 0x30
    // The engine's InitRay (0x1BF6E0) writes the two flags at 0x48/0x49, not
    // 0x40/0x41: the four aligned vectors occupy 0x40 bytes including their
    // tail padding. The gap is zero-initialised and also carries a copy of the
    // flags for tables that read the older 0x40 layout.
    unsigned char gap40[8];
    bool is_ray;    // 0x48
    bool is_swept;  // 0x49
    unsigned char tail4a[6];

    void Init(const Vector& from, const Vector& to) noexcept {
        start = {from.x, from.y, from.z, 0.0f};
        delta = {to.x - from.x, to.y - from.y, to.z - from.z, 0.0f};
        start_offset = {0.0f, 0.0f, 0.0f, 0.0f};
        extents = {0.0f, 0.0f, 0.0f, 0.0f};
        SetFlags(true, (delta.x * delta.x + delta.y * delta.y +
                        delta.z * delta.z) > 0.0f);
    }

    // Engine Ray_t::Init as measured at engine RVA 0x1BF6E0 (Hull/Ray init for
    // a swept AABB): m_Start = from + centre offset, m_Delta = to - from,
    // m_StartOffset = +offset, m_Extents = (maxs - mins) / 2, is_ray when the
    // squared extents sum is below 1e-6, is_swept when the delta is non-zero.
    void InitHull(const Vector& from, const Vector& to, const Vector& mins,
                  const Vector& maxs) noexcept {
        const float ox = (maxs.x + mins.x) * 0.5f;
        const float oy = (maxs.y + mins.y) * 0.5f;
        const float oz = (maxs.z + mins.z) * 0.5f;
        start = {from.x + ox, from.y + oy, from.z + oz, 0.0f};
        delta = {to.x - from.x, to.y - from.y, to.z - from.z, 0.0f};
        start_offset = {ox, oy, oz, 0.0f};
        extents = {(maxs.x - mins.x) * 0.5f, (maxs.y - mins.y) * 0.5f,
                   (maxs.z - mins.z) * 0.5f, 0.0f};
        const float ex = extents.x, ey = extents.y, ez = extents.z;
        SetFlags(1e-6f > (ex * ex + ey * ey + ez * ez),
                 (delta.x * delta.x + delta.y * delta.y +
                  delta.z * delta.z) != 0.0f);
    }

private:
    void SetFlags(bool ray, bool swept) noexcept {
        gap40[0] = static_cast<unsigned char>(ray);
        gap40[1] = static_cast<unsigned char>(swept);
        is_ray = ray;
        is_swept = swept;
    }
};

static_assert(offsetof(Ray_t, delta) == 0x10, "Ray_t delta offset");
static_assert(offsetof(Ray_t, start_offset) == 0x20, "Ray_t start offset");
static_assert(offsetof(Ray_t, extents) == 0x30, "Ray_t extents offset");
static_assert(offsetof(Ray_t, is_ray) == 0x48, "Ray_t is_ray offset");
static_assert(offsetof(Ray_t, is_swept) == 0x49, "Ray_t is_swept offset");

struct TracePlane {
    Vector normal;
    float dist;
    unsigned char type;
    unsigned char signbits;
    unsigned char pad[2];
};

struct TraceResult {
    Vector startpos;
    Vector endpos;
    TracePlane plane;
    float fraction;
    int contents;
    unsigned short disp_flags;
    bool all_solid;
    bool start_solid;
    unsigned char reserved[0x58 - 0x38];  // opaque tail; layout unmeasured
    void* entity;  // 0x58: entity pointer (oracle reads qword [trace+0x58])
    int hitbox;    // 0x60 (CS:GO-era tail: written when the ray hits)
    short hitgroup;
    unsigned char tail_pad[24];  // keep the engine's full trace_t in our buffer

    [[nodiscard]] bool Hit() const noexcept { return fraction < 1.0f; }
};

static_assert(offsetof(TraceResult, endpos) == 12, "trace_t endpos offset");
static_assert(offsetof(TraceResult, fraction) == 44, "trace_t fraction offset");
static_assert(offsetof(TraceResult, entity) == 0x58, "trace_t entity offset");
static_assert(sizeof(TraceResult) >= 0x70, "trace_t tail padding");

// Filter instance handed to the engine, laid out exactly like the oracle's
// CTraceFilter (bootstrap-b1 vtable 0x1E5DD243970: slot0 0x1E5DCC07720 reads
// skip1 at +0x8 and skip2 at +0x10, slot1 0x1E5DCC07750 returns the int trace
// type at +0x18). skip2 == null means "skip1 only"; trace_type follows
// ITraceFilter::TraceType_t.
struct TraceFilter {
    void** vtable;
    void* ignore;
    void* ignore2;
    int trace_type;
    int pad;
};

bool TraceFilterShouldHit(TraceFilter* self, void* entity, int contents_mask) noexcept;
int TraceFilterGetType(TraceFilter* self) noexcept;

// Diagnostic counters for the last TraceLine call's entity filter. The engine
// answers world brushes without ever entering ShouldHitEntity, so these two
// numbers distinguish "filter rejected the entity" from "engine never offered
// it" (e.g. no client collision for that entity).
void TraceFilterStats(unsigned& calls, unsigned& accepted, void*& last_entity) noexcept;
void TraceFilterResetStats() noexcept;

inline bool TraceInterfaceReady() noexcept {
    return g_int.engine_trace != nullptr;
}

// This build prefixes IEngineTrace with one base entry; the function at slot 4
// is the one that null-checks the filter, calls GetTraceType (+8) and writes the
// 5th-argument trace_t. Disassembly: engine RVA 0x1B6270.
inline constexpr std::size_t kTraceRaySlot = 4;

// Calls TraceRay synchronously on the calling thread. Returns false when the
// interface was not resolved or `out` is null; never fabricates a result.
// World-only ray: brushes block, entities never do (the master gate for every
// pre-existing consumer).
bool TraceLine(const Vector& start, const Vector& end, unsigned mask, void* ignore_entity,
               TraceResult* out) noexcept;

// Entity-aware ray with the oracle's two skip slots. skip1 is usually the
// local player; skip2 is the entity whose own hull the ray is aimed at (a
// visibility trace to a player's bones must not stop on that player's model).
// Either slot may be null.
bool TraceLineSkipTwo(const Vector& start, const Vector& end, unsigned mask,
                      void* skip1, void* skip2, TraceResult* out) noexcept;

// Hull-sweep variant with the engine Ray_t::Init layout measured at payload RVA
// 0x1BF6E0 (see Ray_t::InitHull). Used by the avoid-collision helper, which
// sweeps the player hull rather than a ray.
bool TraceHullSkipTwo(const Vector& start, const Vector& end, const Vector& mins,
                      const Vector& maxs, unsigned mask, void* skip1,
                      void* skip2, TraceResult* out) noexcept;

// Pure visibility predicate over a completed trace: a world-only ray that
// reached its endpoint is visible; anything the world stopped is not.
inline bool VisibleFromFraction(float fraction) noexcept {
    return fraction >= 0.97f;
}

} // namespace kirkware::sdk
