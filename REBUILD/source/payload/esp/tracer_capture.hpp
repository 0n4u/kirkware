#pragma once
// Bullet tracer capture for esp_other_tracer.
//
// Rebuilt from the original payload, which patches *slot 16 of the local
// player's client vtable* (install site 0x1BD0C0, hook 0x1B1E60). Live
// verification on build 2026-12-11 (client.dll slot 16 = client+0x719F0)
// confirmed the callee builds the GMod "FireBullets" KV: Callback, Num,
// Src, Dir, Spread, Distance, AmmoType, Tracer, Damage, Force, Attacker.
// The hook therefore receives a FireBulletsInfo-shaped struct in rdx and
// records the shot's own Src/Dir/Distance.
//
// Field offsets used (identical to the oracle's reads):
//   +0x00 shots (int)         +0x04 Src (3 floats)
//   +0x10 Dir (3 floats)      +0x1C Spread (3 floats)
//   +0x28 Distance (float, 4096 from GMod)
//
// Threading: the hook runs on the game thread. Creating an engine trace from
// that context crashed the live client (2026-12-11 22:53:24, log stops right
// after the hook line), so records are pushed unresolved and the impact is
// traced lazily on the render thread, where ESP already traces every frame.
// A spinlock guards the ring because push (game thread) and resolve/draw
// (render thread) overlap.
//
// Visualization 0 draws src->impact, 1 draws a 3-unit box around the
// impact (the original's two arms, 0x2B4820 "line"/"box").

#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <windows.h>
#include "../sdk/trace_client.hpp"
#include "debug/kw_log.hpp"

namespace kirkware::esp {

struct TracerRecord {
    std::uint64_t when_ms = 0;
    float src[3] = {0.0f, 0.0f, 0.0f};
    float dir[3] = {0.0f, 0.0f, 0.0f};
    float distance = 0.0f;
    float impact[3] = {0.0f, 0.0f, 0.0f};
    bool resolved = false;
};

// FireBulletsInfo_t as the client build lays it out (slot-16 wrapper copies
// 0x68 bytes; the callee builds the "Callback/Num/Src/Dir/Spread/Distance"
// KV). Live dump 2026-12-11 23:07: shots=0 Src=(960,577,-79) Dir=(-1,0,0)
// Spread=(0.01,0.01,0.01) — spread is a Vector, not a scalar.
struct FireBulletsInfoView {
    int shots;           // +0x00
    float src[3];        // +0x04
    float dir[3];        // +0x10
    float spread[3];     // +0x1C
    float distance;      // +0x28
    int ammo_type;       // +0x2C
    int tracer_freq;     // +0x30
    int damage;          // +0x34
    float player_damage; // +0x38
    void* attacker;      // +0x40
    int ignore_ent;      // +0x48
};

class TracerCapture {
public:
    static constexpr int kMax = 64;

    static TracerCapture& Instance() noexcept {
        static TracerCapture capture;
        return capture;
    }

    void SetEnabled(bool on) noexcept {
        enabled_ = on;
        if (!on) Clear();
    }

    // Called every frame from the ESP render pass. Arms the vtable hook once
    // per class vtable; on a map change the local entity and its table can
    // differ, so re-arm when either moved.
    void Tick(void* local_entity) noexcept {
        if (!enabled_ || !local_entity) return;
        void** vtable = *reinterpret_cast<void***>(local_entity);
        if (vtable == watched_vtable_ && local_entity == local_entity_) return;
        Install(local_entity, vtable);
    }

    void Clear() noexcept {
        while (lock_.test_and_set(std::memory_order_acquire)) {
        }
        count_ = 0;
        head_ = 0;
        lock_.clear(std::memory_order_release);
    }

    // Traces every unresolved record on the caller's thread. Records older
    // than window_ms are dropped instead of traced.
    void ResolvePending(uintptr_t ignore_entity, std::uint64_t now_ms,
                        unsigned window_ms) noexcept {
        while (lock_.test_and_set(std::memory_order_acquire)) {
        }
        for (int i = 0; i < count_; ++i) {
            const int index = (head_ - count_ + i + kMax) % kMax;
            TracerRecord& record = records_[index];
            if (record.resolved) continue;
            const std::uint64_t age =
                record.when_ms > now_ms ? 0 : now_ms - record.when_ms;
            if (age >= window_ms) {
                record.resolved = true;  // expired before it could be traced
                continue;
            }
            const sdk::Vector start{record.src[0], record.src[1], record.src[2]};
            const sdk::Vector end{start.x + record.dir[0] * record.distance,
                                  start.y + record.dir[1] * record.distance,
                                  start.z + record.dir[2] * record.distance};
            sdk::TraceResult ray{};
            sdk::TraceLineSkipTwo(start, end, sdk::kMaskShot,
                                  reinterpret_cast<void*>(ignore_entity), nullptr, &ray);
            if (ray.fraction < 1.0f) {
                record.impact[0] = ray.endpos.x;
                record.impact[1] = ray.endpos.y;
                record.impact[2] = ray.endpos.z;
            } else {
                record.impact[0] = end.x;
                record.impact[1] = end.y;
                record.impact[2] = end.z;
            }
            record.resolved = true;
        }
        lock_.clear(std::memory_order_release);
    }

    // Oldest-to-newest copy of the resolved records younger than window_ms.
    int CopyRecent(TracerRecord* out, int max, std::uint64_t now_ms,
                   unsigned window_ms) noexcept {
        if (!out || max <= 0) return 0;
        int written = 0;
        while (lock_.test_and_set(std::memory_order_acquire)) {
        }
        for (int i = 0; i < count_ && written < max; ++i) {
            const int index = (head_ - count_ + i + kMax) % kMax;
            const TracerRecord& record = records_[index];
            if (!record.resolved) continue;
            const std::uint64_t age =
                record.when_ms > now_ms ? 0 : now_ms - record.when_ms;
            if (age >= window_ms) continue;
            out[written++] = record;
        }
        lock_.clear(std::memory_order_release);
        return written;
    }

    bool HooksInstalled() const noexcept {
        return watched_vtable_ != nullptr;
    }

private:
    using ShotFn = void (*)(void*, void*);

    void Install(void* entity, void** vtable) noexcept {
        if (!vtable) return;
        // Our stub is already in this table and original_ is the real
        // function: a map change or entity rebuild can reuse the class
        // vtable, so re-patching would make original_ point at our own hook
        // and recurse until the stack dies (crash seen 2026-12-11 22:53).
        if (vtable[16] == reinterpret_cast<void*>(&TracerCapture::HookShot)) {
            watched_vtable_ = vtable;
            local_entity_ = entity;
            return;
        }
        DWORD old_protect = 0;
        if (!VirtualProtect(&vtable[16], sizeof(void*), PAGE_EXECUTE_READWRITE,
                            &old_protect)) {
            KW_EVERY_MS("esp.tracer.vt", 5000, Esp, Warn,
                        "tracer hook: VirtualProtect failed err=%lu",
                        static_cast<unsigned long>(GetLastError()));
            return;
        }
        original_ = reinterpret_cast<ShotFn>(vtable[16]);
        vtable[16] = reinterpret_cast<void*>(&TracerCapture::HookShot);
        DWORD ignored = 0;
        VirtualProtect(&vtable[16], sizeof(void*), old_protect, &ignored);
        watched_vtable_ = vtable;
        local_entity_ = entity;
        KW_INFO(Esp, "tracer hook armed entity=%p vtable=%p original=0x%llX",
                entity, static_cast<void*>(vtable),
                static_cast<unsigned long long>(
                    reinterpret_cast<std::uintptr_t>(original_)));
    }

    void Push(const float src[3], const float dir[3], float distance,
              std::uint64_t now_ms) noexcept {
        while (lock_.test_and_set(std::memory_order_acquire)) {
        }
        TracerRecord& record = records_[head_];
        head_ = (head_ + 1) % kMax;
        if (count_ < kMax) ++count_;
        record.when_ms = now_ms;
        std::memcpy(record.src, src, sizeof(record.src));
        std::memcpy(record.dir, dir, sizeof(record.dir));
        record.distance = distance;
        record.impact[0] = record.impact[1] = record.impact[2] = 0.0f;
        record.resolved = false;
        lock_.clear(std::memory_order_release);
    }

    static void HookShot(void* self, void* info) noexcept {
        TracerCapture& capture = Instance();
        // The original forwards to the engine first, then records
        // (0x1B1E60 calls qword_1E5DD3EA7D0(a1, a2) at entry).
        if (capture.original_) capture.original_(self, info);
        if (!capture.enabled_ || !info || self != capture.local_entity_) return;

        const auto* shot = static_cast<const FireBulletsInfoView*>(info);
        float dx = shot->dir[0], dy = shot->dir[1], dz = shot->dir[2];
        const float len = std::sqrt(dx * dx + dy * dy + dz * dz);
        if (!(len > 1e-4f)) return;
        dx /= len;
        dy /= len;
        dz /= len;
        float distance = shot->distance;
        if (!(distance > 0.0f) || distance > 8192.0f) distance = 4096.0f;
        const float dir[3] = {dx, dy, dz};
        capture.Push(shot->src, dir, distance, GetTickCount64());
        KW_EVERY_MS("esp.tracer.shot", 250, Esp, Info,
                    "shot hook self=%p src=(%.1f,%.1f,%.1f) dir=(%.2f,%.2f,%.2f) "
                    "dist=%.0f",
                    self, shot->src[0], shot->src[1], shot->src[2], dx, dy, dz,
                    distance);
    }

    TracerRecord records_[kMax]{};
    std::atomic_flag lock_ = ATOMIC_FLAG_INIT;
    int head_ = 0;
    int count_ = 0;
    bool enabled_ = false;
    void* watched_vtable_ = nullptr;
    void* local_entity_ = nullptr;
    ShotFn original_ = nullptr;
};

}  // namespace kirkware::esp
