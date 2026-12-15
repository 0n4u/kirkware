#include "trace_client.hpp"

#include <atomic>

namespace kirkware::sdk {
namespace {

std::atomic<unsigned> g_should_hit_calls{0};
std::atomic<unsigned> g_should_hit_accepted{0};
std::atomic<void*> g_last_entity{nullptr};

// Two-entry MSVC vtable: slot 0 ShouldHitEntity, slot 1 GetTraceType. Both are
// plain functions with the member `this` as the first argument, which is the
// Windows x64 ABI the engine was compiled with.
//
// Two-entry MSVC vtable header: slot 0 ShouldHitEntity, slot 1 GetTraceType.
// Both are plain functions with the member `this` as the first argument, which
// is the Windows x64 ABI the engine was compiled with.
//
// The bodies mirror the oracle's CTraceFilter methods byte for byte in
// behavior (bootstrap-b1 slot0 0x1E5DCC07720, slot1 0x1E5DCC07750):
//   should_hit(this, entity): world-only type -> false; skip2 == null ->
//   entity != skip1; otherwise entity != skip1 && entity != skip2.
// Leaving ShouldHitEntity at false for every mode meant a mask bit could never
// matter: measured 2026-12-12, nextbot 80 u dead ahead and the MASK_SHOT trace
// ran straight through it to the far wall.
bool FilterShouldHit(TraceFilter* self, void* entity, int contents_mask) noexcept {
    (void)contents_mask;
    g_should_hit_calls.fetch_add(1, std::memory_order_relaxed);
    g_last_entity.store(entity, std::memory_order_relaxed);
    if (!self) return false;
    if (self->trace_type == kTraceWorldOnly) return false;
    const bool accept =
        entity != self->ignore && (!self->ignore2 || entity != self->ignore2);
    if (accept) g_should_hit_accepted.fetch_add(1, std::memory_order_relaxed);
    return accept;
}

int FilterGetType(TraceFilter* self) noexcept {
    if (!self) return kTraceWorldOnly;
    return self->trace_type;
}

// The client trace wrapper calls additional filter slots beyond the two in the
// public SDK header (observed: +0x10 during TraceRay). They are answered with a
// benign false so the engine can never read past the table.
bool FilterReject(TraceFilter* self) noexcept {
    (void)self;
    return false;
}

void* const kFilterVtable[6] = {
    reinterpret_cast<void*>(&FilterShouldHit),
    reinterpret_cast<void*>(&FilterGetType),
    reinterpret_cast<void*>(&FilterReject),
    reinterpret_cast<void*>(&FilterReject),
    reinterpret_cast<void*>(&FilterReject),
    reinterpret_cast<void*>(&FilterReject),
};

// Snapshot guard: a trace callback must never unwind into engine frames.
thread_local TraceResult* t_active_result = nullptr;

} // namespace

bool TraceFilterShouldHit(TraceFilter* self, void* entity, int contents_mask) noexcept {
    return FilterShouldHit(self, entity, contents_mask);
}

int TraceFilterGetType(TraceFilter* self) noexcept {
    return FilterGetType(self);
}

void TraceFilterStats(unsigned& calls, unsigned& accepted,
                      void*& last_entity) noexcept {
    calls = g_should_hit_calls.load(std::memory_order_relaxed);
    accepted = g_should_hit_accepted.load(std::memory_order_relaxed);
    last_entity = g_last_entity.load(std::memory_order_relaxed);
}

void TraceFilterResetStats() noexcept {
    g_should_hit_calls.store(0, std::memory_order_relaxed);
    g_should_hit_accepted.store(0, std::memory_order_relaxed);
    g_last_entity.store(nullptr, std::memory_order_relaxed);
}

namespace {

bool TraceRayImpl(const Vector& start, const Vector& end, unsigned mask, void* skip1,
                  void* skip2, int trace_type, TraceResult* out) noexcept {
    if (!g_int.engine_trace || !out) return false;
    if (!IsPointerInModule(g_int.engine_base, g_int.engine_trace)) return false;

    auto** vtable = *reinterpret_cast<void***>(g_int.engine_trace);
    if (!vtable || !IsPointerInModule(g_int.engine_base, vtable[kTraceRaySlot])) {
        return false;
    }

    Ray_t ray{};
    ray.Init(start, end);
    TraceFilter filter{};
    filter.vtable = const_cast<void**>(kFilterVtable);
    filter.ignore = skip1;
    filter.ignore2 = skip2;
    filter.trace_type = trace_type;
    filter.pad = 0;

    *out = TraceResult{};
    out->fraction = 1.0f;
    t_active_result = out;
    using TraceRayFn = void (*)(void*, const Ray_t&, unsigned, TraceFilter*, TraceResult*);
    const auto trace_ray = reinterpret_cast<TraceRayFn>(vtable[kTraceRaySlot]);
    trace_ray(g_int.engine_trace, ray, mask, &filter, out);
    t_active_result = nullptr;
    return true;
}

} // namespace

bool TraceLine(const Vector& start, const Vector& end, unsigned mask, void* ignore_entity,
               TraceResult* out) noexcept {
    return TraceRayImpl(start, end, mask, ignore_entity, nullptr, kTraceWorldOnly, out);
}

bool TraceLineSkipTwo(const Vector& start, const Vector& end, unsigned mask,
                      void* skip1, void* skip2, TraceResult* out) noexcept {
    return TraceRayImpl(start, end, mask, skip1, skip2, kTraceEverything, out);
}

bool TraceHullSkipTwo(const Vector& start, const Vector& end, const Vector& mins,
                      const Vector& maxs, unsigned mask, void* skip1,
                      void* skip2, TraceResult* out) noexcept {
    if (!g_int.engine_trace || !out) return false;
    if (!IsPointerInModule(g_int.engine_base, g_int.engine_trace)) return false;

    auto** vtable = *reinterpret_cast<void***>(g_int.engine_trace);
    if (!vtable || !IsPointerInModule(g_int.engine_base, vtable[kTraceRaySlot])) {
        return false;
    }

    Ray_t ray{};
    ray.InitHull(start, end, mins, maxs);
    TraceFilter filter{};
    filter.vtable = const_cast<void**>(kFilterVtable);
    filter.ignore = skip1;
    filter.ignore2 = skip2;
    filter.trace_type = kTraceEverything;
    filter.pad = 0;

    *out = TraceResult{};
    out->fraction = 1.0f;
    t_active_result = out;
    using TraceRayFn = void (*)(void*, const Ray_t&, unsigned, TraceFilter*, TraceResult*);
    const auto trace_ray = reinterpret_cast<TraceRayFn>(vtable[kTraceRaySlot]);
    trace_ray(g_int.engine_trace, ray, mask, &filter, out);
    t_active_result = nullptr;
    return true;
}

} // namespace kirkware::sdk
