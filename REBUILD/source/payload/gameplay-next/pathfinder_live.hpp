// Live pathfinder host: the measured path kernels (BuildPath 0x1944E0,
// WalkPath 0x1A56E0, interpreter 0x192C60, TickPathfind 0x1A6E50) running
// over a shadow image plus the host-owned containers the bodies mutate.
//
// The original keeps all path state in the cheat image:
//   0xB69xxx path/aim/walk globals and the vector heads
//   0xB6Bxxx node vector, cursor, visit bitmap
//   0x6FAxxx script cursors, thresholds, the published status block
// The frozen image cannot be copied verbatim: the dense initialized windows
// hold absolute pointers based at 0x1E5DCC00000, and those must never be
// copied into a live process. This host seeds the measured scalar values and
// gives every vector triple real storage:
//
//   0xB69BB0  walk points   12-byte rows   walk_points_
//   0xB69BC8  path points   12-byte rows   path_points_
//   0xB69C58  path flags     4-byte rows   path_flags_
//   0xB69BE0  aux rows      12-byte rows   path_aux_
//   0xB6B590  nodes        416-byte rows   nodes_ (empty: the original node
//                                          loader is outside the ported
//                                          bodies; empty input is the
//                                          measured no-path state and every
//                                          kernel exits at its empty gate)
//   0xB6B740  visit bitmap  dword bits      visit_bits_
//   0xB6B700  idle bitmap   dword bits      idle_bits_ (always empty)
//
// Everything else in the three kernel bodies is exact transcription and runs
// unchanged; the seams below are the measured engine/CRT contacts:
//
//   entity list vt+0x18 / +0x30, engine vt+0x60 / +0xD0
//   entity vt+0x48 origin, vt+0x418 alive, vt+0x370 max health
//   dormancy: entity vt+0x20 -> networkable vt+0x40 (payload shape)
//   network name: networkable vt+0x10 -> ClientClass+0x10 (the payload's
//     0x32DE20 lazily resolves a client.dll pattern that reads the same
//     ClientClass name field; the class-name read is build-stable and is the
//     semantic both paths share)
//   GroundAdjust 0x1A35E0: point trace down from z+32, delta -96, mask
//     0x200400B, filter ignoring the player; hit -> endpos.z + 2, else the
//     source point unchanged
//   publish tail 0x1928A0: seven scalar writes plus three vector copies (the
//     copies go into host-owned mirrors and their triples are published at
//     the measured RVAs; the two count->text formatters are display-only and
//     are not part of the state contract)
//   SelectTarget 0x194150 / FinishPath 0x194210: exact bodies, including the
//     tail jump into the interpreter
#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <map>
#include <memory>
#include <vector>

#include "build_path.hpp"
#include "gameplay_common.hpp"
#include "movement_clamp.hpp"
#include "netvar_layout.hpp"
#include "path_cursor.hpp"
#include "path_interp.hpp"
#include "path_reach.hpp"
#include "path_state.hpp"
#include "path_target.hpp"
#include "pathfind_a6e50.hpp"
#include "player_snapshot.hpp"
#include "sdk/convars.hpp"
#include "sdk/sdk_types.hpp"
#include "sdk/trace_client.hpp"
#include "utility-recovery/pathfinder_quantize_1a55b0.hpp"
#include "walk_path.hpp"

namespace kirkware::gameplay {

// Per-tick config and resolver offsets. Core fills this from the config
// manager and the netvar resolver; every offset is -1 when unresolved.
struct PathfinderLiveConfig {
    bool enable = false;
    bool walk_path = false;
    bool jump = false;
    bool crouch = false;
    bool run = false;
    bool walk_to_start = false;
    bool quantize_movement = false;

    int health = -1;
    int flags = -1;

    int mins_x = -1;
    int mins_y = -1;
    int mins_z = -1;
    int maxs_x = -1;
    int maxs_y = -1;
    int maxs_z = -1;
    int velocity_x = -1;
    int velocity_y = -1;
    int velocity_z = -1;
    int view_x = -1;
    int view_y = -1;
    int view_z = -1;
};

// The published status block's host-side mirror (menu/Lua consumer side).
struct PathfinderStatus {
    std::uint32_t node_count = 0;
    std::uint32_t path_point_count = 0;
    std::uint32_t walk_point_count = 0;
    std::uint32_t view_point_count = 0;
    float destination[3] = {0.0f, 0.0f, 0.0f};
    std::uint8_t armed = 0;
    std::uint32_t status_cursor = 0xFFFFFFFFu;
    std::uint32_t cursor = 0xFFFFFFFFu;
};

class PathfinderLive {
public:
    PathfinderLive() { Reset(); }

    void set_config(const PathfinderLiveConfig& cfg) noexcept { cfg_ = cfg; }

    // Publishes the live interface pointers into the shadow image slots the
    // measured bodies gate on (0x7EA8A0 entity list, 0x7EA8A8 engine,
    // 0x7EA8B8 globals). The original stores the same pointers there.
    void sync_interfaces() noexcept;

    // The kernels look config keys up by name (0x10600); the gate host and the
    // inner hosts share this one answer set.
    bool config_bool(const char* name) noexcept;

    // --- the seam surface every kernel template calls ----------------------
    struct Host {
        PathfinderLive& live;

        // gates / globals
        bool HaveGlobals() const noexcept {
            return sdk::g_int.globals != nullptr;
        }
        bool HaveEngineClient() const noexcept {
            return sdk::g_int.engine != nullptr;
        }
        bool HaveEntityList() const noexcept {
            return sdk::g_int.entity_list != nullptr;
        }
        double Now() const noexcept {
            return sdk::g_int.globals ? sdk::g_int.globals->curtime : 0.0;
        }
        float RealTime() const noexcept {
            return sdk::g_int.globals ? sdk::g_int.globals->realtime : 0.0f;
        }
        float FrameTime() const noexcept {
            return sdk::g_int.globals ? sdk::g_int.globals->frametime : 0.0f;
        }
        float Interval() const noexcept {
            return sdk::g_int.globals
                       ? static_cast<float>(
                             sdk::g_int.globals->interval_per_tick)
                       : 0.0f;
        }
        double IntervalPerTick() const noexcept {
            return sdk::g_int.globals
                       ? sdk::g_int.globals->interval_per_tick
                       : 0.0;
        }
        bool ConfigBool(const char* name) noexcept {
            return live.config_bool(name);
        }

        // entity list
        std::int32_t LocalIndex() noexcept;
        std::int32_t MaxIndex() noexcept;
        void* ListEntity(std::int32_t index) noexcept;
        void* LocalEntity(std::int32_t index) noexcept {
            return ListEntity(index);
        }
        void* LocalEntity(std::int32_t* index) noexcept {
            *index = LocalIndex();
            return *index >= 0 ? LocalEntity(*index) : nullptr;
        }

        // entity surface
        bool EntityAlive(void* entity) noexcept;
        int EntityHealth(void* entity) noexcept;
        int EntityMaxHealth(void* entity) noexcept;
        bool EntityDormant(void* entity) noexcept;
        bool EntityOnGround(void* entity) noexcept;
        void EntityOrigin(void* entity, float out[3]) noexcept;
        const float* EntityVelocity(void* entity, float out[3]) noexcept;
        bool EntityNameEquals(void* entity, const std::uint8_t* raw) noexcept;
        bool FindTarget(std::int32_t index, const std::uint8_t* raw,
                        std::int32_t skip, bool allow_dormant,
                        float out[3]) noexcept;
        std::uint32_t NetvarOffset(void* entity, const char* name) noexcept;

        // command / script seams
        void EngineClientCmd(const char* command) noexcept;
        bool RunLuaFile(const char* path, std::uint8_t arg) noexcept;
        void RunLuaString(const std::uint8_t* source, std::uint64_t size,
                          std::uint8_t arg) noexcept;

        // path kernel seams
        void PushPathPoint(const std::uint8_t* point12) noexcept;
        void AssignImageString(std::uint32_t rva, const std::uint8_t* data,
                               std::uint64_t size) noexcept;
        std::int32_t DecrementRepeat(std::int32_t cursor,
                                     std::int32_t repeats) noexcept;
        bool VisitedContains(std::int32_t key) noexcept;
        void VisitedInsert(std::int32_t key) noexcept;
        void VisitedClear() noexcept;
        void AimAngles(const float* from, const float* to, float* pitch,
                       float* yaw) noexcept;

        // walk seams
        bool Alive(void* player) noexcept { return EntityAlive(player); }
        void Origin(void* player, float out[3]) noexcept {
            EntityOrigin(player, out);
        }
        void EyePosition(void* player, float out[3]) noexcept;
        bool OnGround(void* player) noexcept { return EntityOnGround(player); }
        std::int32_t ReachStatus(int site, void* player, const float* point,
                                 const float* origin) noexcept;
        void GroundAdjust(void* player, const float source[3], float out[3],
                          int site) noexcept;
        bool WalkSpeedCacheStale() const noexcept;
        std::uint64_t InitWalkSpeedCache() noexcept;
        void ClearGlobalState(void* player) noexcept;
        void DispatchBlocked(int kind) noexcept;
        void SelectTarget() noexcept;
        void FinishPath() noexcept;
        void RunInterpreter() noexcept;
        std::vector<std::uint64_t> PendingEventArgs() noexcept;
        void FireEvent(const char* name, std::uint64_t arg) noexcept;
        void RebuildMovement(std::uint8_t* cmd,
                             const float angles[3]) noexcept;
        void QuantizeMovement(std::uint8_t* cmd) noexcept;

        // math helpers (0x569290 / 0x566ED0 / 0x5695E0 / 0x566610 / 0x4C2070)
        float SinF(float value) const noexcept {
            return static_cast<float>(std::sin(value));
        }
        float CosF(float value) const noexcept {
            return static_cast<float>(std::cos(value));
        }
        float SqrtF(float value) const noexcept { return std::sqrt(value); }
        float Atan2F(float y, float x) const noexcept {
            return static_cast<float>(
                std::atan2(static_cast<double>(y), static_cast<double>(x)));
        }
        float FmodF(float a, float b) const noexcept {
            return std::fmod(a, b);
        }
    };

    Host host() noexcept { return Host{*this}; }

    // Kernel entry points.
    void RunBuildPath(std::uint8_t* cmd) noexcept;
    void RunWalkPath(void* player, std::uint8_t* cmd) noexcept;
    void RunInterpreter() noexcept;

    // 0x1A6DD0 body (path_state.hpp) over the shadow image.
    void ResetGlobalState() noexcept;
    // 0x197490 body (path_state.hpp) over the shadow image.
    void ResetPathState() noexcept;
    // 0x1A4D20 with the local player as the origin source.
    void ClearStateForRefresh(void* player) noexcept;

    // 0x1928A0 publish tail.
    std::uint64_t Publish() noexcept;

    std::uint8_t* image() noexcept { return image_.data(); }
    const std::uint8_t* image() const noexcept { return image_.data(); }
    const PathfinderStatus& status() const noexcept { return status_; }

    // Lua sink: the original executes node scripts through the game's Lua
    // state (0x197C30); the host runs the code through whatever the payload
    // Lua runtime exposes.
    struct LuaSink {
        void (*execute)(void* user, const char* code,
                        std::uint64_t size) = nullptr;
        void* user = nullptr;
    };
    void set_lua_sink(const LuaSink& sink) noexcept { lua_ = sink; }

private:
    // 0xB6E770 is the highest RVA any ported body touches (walk speed cache
    // at 0xB6E768 + the pointed-to dword). 0xB6F000 leaves room for both.
    static constexpr std::uint32_t kImageBytes = 0x00B6F000;
    static constexpr std::uint32_t kWalkPointCapacity = 4096;   // 12-byte rows
    static constexpr std::uint32_t kPathCapacity = 4096;
    static constexpr std::uint32_t kFlagCapacity = 4096;        // dword rows
    static constexpr std::uint32_t kAuxCapacity = 2048;         // 12-byte rows
    static constexpr std::uint32_t kVisitWords = 2048;          // 65536 keys

    void Reset() noexcept;
    void StoreU32(std::uint32_t rva, std::uint32_t value) noexcept;
    void StoreU64(std::uint32_t rva, std::uint64_t value) noexcept;
    std::uint32_t LoadU32(std::uint32_t rva) const noexcept;
    std::uint64_t LoadU64(std::uint32_t rva) const noexcept;
    void InstallVector(std::uint32_t begin_rva, std::uint8_t* data,
                       std::uint32_t bytes) noexcept;
    void PushWalkPoint(const std::uint8_t* point12) noexcept;
    const char* NetworkName(void* entity) noexcept;
    bool Dormant(void* entity) noexcept;
    void LiveTrace(const ReachRay& ray, ReachHit* out) noexcept;
    static void LiveTraceThunk(void* ctx, const ReachRay& ray,
                               ReachHit* out) noexcept {
        static_cast<PathfinderLive*>(ctx)->LiveTrace(ray, out);
    }
    static void OriginThunk(void* user, float out[3]) noexcept;

    PathfinderStatus status_{};

    std::vector<std::uint8_t> image_;
    std::vector<std::uint8_t> walk_points_;
    std::vector<std::uint8_t> path_points_;
    std::vector<std::uint8_t> path_flags_;
    std::vector<std::uint8_t> path_aux_;
    std::vector<std::uint32_t> visit_bits_;
    std::vector<std::uint32_t> idle_bits_;

    // Published vector mirrors (the 0x1928A0 subscribers read these triples).
    std::vector<std::uint32_t> pub_visit_;
    std::vector<std::uint32_t> pub_a_;
    std::vector<std::uint32_t> pub_b_;

    // Script-node repeat counters 0x192C60 decrements (0x2A700 map).
    std::map<std::int32_t, std::int32_t> repeats_;
    // Long MSVC string payloads assigned into image nodes.
    std::vector<std::unique_ptr<char[]>> string_pool_;
    // Pending event feed drained by DispatchBlocked (0xBC540).
    std::vector<std::uint64_t> pending_events_;

    PathfinderLiveConfig cfg_{};
    LuaSink lua_{};
    void* trace_skip_ = nullptr;          // entity ignored by reach traces
    void* origin_player_ = nullptr;       // entity the clear body reads vt+0x48
    std::uint64_t speed_cache_ptr_ = 0;   // 0xB6E768, host-owned buffer
    std::uint8_t speed_cache_storage_[0x60]{};
    bool note_health_missing_ = false;
    bool note_event_bus_ = false;
    bool note_node_loader_ = false;
};

// ---------------------------------------------------------------------------
// image helpers
// ---------------------------------------------------------------------------

inline void PathfinderLive::StoreU32(std::uint32_t rva,
                                     std::uint32_t value) noexcept {
    std::memcpy(image_.data() + rva, &value, 4);
}

inline void PathfinderLive::sync_interfaces() noexcept {
    const std::uint64_t entity_list = reinterpret_cast<std::uint64_t>(
        sdk::g_int.entity_list);
    const std::uint64_t engine =
        reinterpret_cast<std::uint64_t>(sdk::g_int.engine);
    const std::uint64_t globals =
        reinterpret_cast<std::uint64_t>(sdk::g_int.globals);
    std::memcpy(image_.data() + 0x7EA8A0, &entity_list, 8);
    std::memcpy(image_.data() + 0x7EA8A8, &engine, 8);
    std::memcpy(image_.data() + 0x7EA8B8, &globals, 8);
}

inline void PathfinderLive::StoreU64(std::uint32_t rva,
                                     std::uint64_t value) noexcept {
    std::memcpy(image_.data() + rva, &value, 8);
}

inline std::uint32_t PathfinderLive::LoadU32(std::uint32_t rva) const noexcept {
    std::uint32_t value = 0;
    std::memcpy(&value, image_.data() + rva, 4);
    return value;
}

inline std::uint64_t PathfinderLive::LoadU64(std::uint32_t rva) const noexcept {
    std::uint64_t value = 0;
    std::memcpy(&value, image_.data() + rva, 8);
    return value;
}

// Publishes a {begin, end, capacity} triple exactly as a 24-byte MSVC vector.
// A null arena publishes three nulls (the measured empty state).
inline void PathfinderLive::InstallVector(std::uint32_t begin_rva,
                                          std::uint8_t* data,
                                          std::uint32_t bytes) noexcept {
    std::uint8_t* begin = data;
    std::uint8_t* end = data;
    std::uint8_t* cap = data ? data + bytes : nullptr;
    std::memcpy(image_.data() + begin_rva, &begin, 8);
    std::memcpy(image_.data() + begin_rva + 8, &end, 8);
    std::memcpy(image_.data() + begin_rva + 16, &cap, 8);
}

inline void PathfinderLive::Reset() noexcept {
    image_.assign(kImageBytes, 0);
    walk_points_.assign(12 * kWalkPointCapacity, 0);
    path_points_.assign(12 * kPathCapacity, 0);
    path_flags_.assign(4 * kFlagCapacity, 0);
    path_aux_.assign(12 * kAuxCapacity, 0);
    visit_bits_.assign(kVisitWords, 0);
    idle_bits_.assign(kVisitWords, 0);
    pub_visit_.clear();
    pub_a_.clear();
    pub_b_.clear();
    repeats_.clear();
    string_pool_.clear();
    pending_events_.clear();
    status_ = PathfinderStatus{};
    trace_skip_ = nullptr;
    speed_cache_ptr_ = 0;
    std::memset(speed_cache_storage_, 0, sizeof(speed_cache_storage_));
    note_health_missing_ = false;
    note_event_bus_ = false;
    note_node_loader_ = false;

    // Vector triples (the original's empty heads become real arenas).
    InstallVector(0xB69BB0, walk_points_.data(),
                  static_cast<std::uint32_t>(walk_points_.size()));
    InstallVector(0xB69BC8, path_points_.data(),
                  static_cast<std::uint32_t>(path_points_.size()));
    InstallVector(0xB69C58, path_flags_.data(),
                  static_cast<std::uint32_t>(path_flags_.size()));
    InstallVector(0xB69BE0, path_aux_.data(),
                  static_cast<std::uint32_t>(path_aux_.size()));
    InstallVector(0xB6B740, reinterpret_cast<std::uint8_t*>(visit_bits_.data()),
                  static_cast<std::uint32_t>(visit_bits_.size() * 4));
    InstallVector(0xB6B700, reinterpret_cast<std::uint8_t*>(idle_bits_.data()),
                  static_cast<std::uint32_t>(idle_bits_.size() * 4));
    // The node vector stays empty: the original node loader is a ledgered
    // seam, and the measured kernel behaviour for empty input is an early
    // exit at each body's own empty-vector gate.
    InstallVector(0xB6B590, nullptr, 0);

    // 6FA status/cursor window, measured from the frozen image. Every dword
    // listed here reads 0xFFFFFFFF (script cursors and pending markers).
    const std::uint32_t minus_one[] = {
        0x6FA770, 0x6FA774, 0x6FA778, 0x6FA77C, 0x6FA780, 0x6FA784,
        0x6FA788, 0x6FA78C, 0x6FA798, 0x6FA79C, 0x6FA7A4, 0x6FA7CC,
        0x6FA7F0, 0x6FA7F4, 0x6FA7F8, 0x6FA7FC, 0x6FA8FC, 0x6FA900,
        0x6FA904, 0x6FA908, 0x6FA90C, 0x6FA960, 0x6FA964, 0x6FA988,
        0x6FA98C, 0x6FA994, 0x6FA998, 0x6FA99C, 0x6FA9A0, 0x6FA9A4,
        0x6FA9A8, 0x6FA9AC,
    };
    for (std::uint32_t rva : minus_one) StoreU32(rva, 0xFFFFFFFFu);

    StoreU32(0x6FA790, 0x42C80000u);  // 100.0f
    StoreU32(0x6FA794, 0x41200000u);  // 10.0f
    StoreU32(0x6FA7A0, 0x42C80000u);  // 100.0f  node radius
    StoreU32(0x6FA7C8, 0x40A00000u);  // 5.0f
    StoreU32(0x6FA8F0, 0x0000000Fu);  // embedded string capacity marker
    StoreU32(0x6FA8F8, 0x44FA0000u);  // 2000.0f cooldown
    StoreU32(0x6FA980, 0x0000000Fu);  // embedded string capacity marker
    StoreU32(0x6FA990, 0x3F000000u);  // 0.5f view smoothing
    StoreU32(0x6FABA0, 0xBF800000u);  // -1.0f cooldown marker

    // 0xB69 globals with measured non-zero seeds.
    StoreU32(0xB69430, 0x3F800000u);  // 1.0f
    StoreU32(0xB69680, 0x3F800000u);  // 1.0f
    StoreU32(0xB69710, 0x3F800000u);  // 1.0f
    StoreU32(0xB69BF8, 0xFFFFFFFEu);  // -2
    StoreU32(0xB69C54, 0x00000014u);  // 20 (walk index bound seed)
}

inline bool PathfinderLive::config_bool(const char* name) noexcept {
    if (!name) return false;
    if (!std::strcmp(name, "misc_pathfinder_enable")) return cfg_.enable;
    if (!std::strcmp(name, "misc_pathfinder_walk_path")) return cfg_.walk_path;
    if (!std::strcmp(name, "misc_pathfinder_jump")) return cfg_.jump;
    if (!std::strcmp(name, "misc_pathfinder_crouch")) return cfg_.crouch;
    if (!std::strcmp(name, "misc_pathfinder_run")) return cfg_.run;
    if (!std::strcmp(name, "misc_pathfinder_walk_to_start"))
        return cfg_.walk_to_start;
    if (!std::strcmp(name, "misc_pathfinder_quantize_movement"))
        return cfg_.quantize_movement;
    return false;
}

// ---------------------------------------------------------------------------
// entity list
// ---------------------------------------------------------------------------

inline std::int32_t PathfinderLive::Host::LocalIndex() noexcept {
    if (!sdk::g_int.engine) return -1;
    void** vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
    if (!vtable || !vtable[0x60 / 8]) return -1;
    using GetLocalPlayerFn = int (*)(void*);
    return reinterpret_cast<GetLocalPlayerFn>(vtable[0x60 / 8])(
        sdk::g_int.engine);
}

inline std::int32_t PathfinderLive::Host::MaxIndex() noexcept {
    if (!sdk::g_int.entity_list) return -1;
    void** vtable = *reinterpret_cast<void***>(sdk::g_int.entity_list);
    if (!vtable || !vtable[0x30 / 8]) return -1;
    using MaxIndexFn = int (*)(void*);
    return reinterpret_cast<MaxIndexFn>(vtable[0x30 / 8])(
        sdk::g_int.entity_list);
}

inline void* PathfinderLive::Host::ListEntity(std::int32_t index) noexcept {
    if (!sdk::g_int.entity_list || index < 0) return nullptr;
    void** vtable = *reinterpret_cast<void***>(sdk::g_int.entity_list);
    if (!vtable || !vtable[0x18 / 8]) return nullptr;
    using GetEntityFn = void* (*)(void*, int);
    return reinterpret_cast<GetEntityFn>(vtable[0x18 / 8])(
        sdk::g_int.entity_list, index);
}

// ---------------------------------------------------------------------------
// entity surface
// ---------------------------------------------------------------------------

inline bool PathfinderLive::Host::EntityAlive(void* entity) noexcept {
    if (!entity) return false;
    void** vtable = *reinterpret_cast<void***>(entity);
    if (!vtable || !vtable[0x418 / 8]) return false;
    using BoolVfn = bool (*)(void*);
    return reinterpret_cast<BoolVfn>(vtable[0x418 / 8])(entity);
}

inline int PathfinderLive::Host::EntityHealth(void* entity) noexcept {
    if (!entity) return 0;
    const int offset = live.cfg_.health;
    if (offset < 0) {
        // The original dereferences entity+0 and raises when the lookup fails;
        // a host cannot raise from the game thread. Zero makes the reach
        // damage test decisive (falls to kFallDeath) instead of silently
        // treating an unresolved entity as healthy.
        if (!live.note_health_missing_) {
            live.note_health_missing_ = true;
            KW_INFO(Combat,
                    "pathfinder: m_iHealth unresolved; entity health reads 0");
        }
        return 0;
    }
    int value = 0;
    std::memcpy(&value, static_cast<const std::uint8_t*>(entity) + offset, 4);
    return value;
}

inline int PathfinderLive::Host::EntityMaxHealth(void* entity) noexcept {
    if (!entity) return 0;
    void** vtable = *reinterpret_cast<void***>(entity);
    if (!vtable || !vtable[0x370 / 8]) return 0;
    using IntVfn = int (*)(void*);
    return reinterpret_cast<IntVfn>(vtable[0x370 / 8])(entity);
}

inline bool PathfinderLive::Host::EntityDormant(void* entity) noexcept {
    return live.Dormant(entity);
}

inline bool PathfinderLive::Host::EntityOnGround(void* entity) noexcept {
    if (!entity) return false;
    const int offset = live.cfg_.flags;
    if (offset < 0) return false;
    int flags = 0;
    std::memcpy(&flags, static_cast<const std::uint8_t*>(entity) + offset, 4);
    return (flags & 1) != 0;
}

inline void PathfinderLive::Host::EntityOrigin(void* entity,
                                               float out[3]) noexcept {
    out[0] = out[1] = out[2] = 0.0f;
    if (!entity) return;
    void** vtable = *reinterpret_cast<void***>(entity);
    if (!vtable || !vtable[0x48 / 8]) return;
    using OriginFn = const float* (*)(void*);
    const float* origin = reinterpret_cast<OriginFn>(vtable[0x48 / 8])(entity);
    if (!origin) return;
    out[0] = origin[0];
    out[1] = origin[1];
    out[2] = origin[2];
}

inline const float* PathfinderLive::Host::EntityVelocity(
    void* entity, float out[3]) noexcept {
    out[0] = out[1] = out[2] = 0.0f;
    if (!entity) return nullptr;
    const int x = live.cfg_.velocity_x;
    if (x < 0) return nullptr;
    const int y = live.cfg_.velocity_y >= 0 ? live.cfg_.velocity_y : x + 4;
    const int z = live.cfg_.velocity_z >= 0 ? live.cfg_.velocity_z : x + 8;
    const std::uint8_t* base = static_cast<const std::uint8_t*>(entity);
    std::memcpy(&out[0], base + x, 4);
    std::memcpy(&out[1], base + y, 4);
    std::memcpy(&out[2], base + z, 4);
    return out;
}

inline bool PathfinderLive::Host::EntityNameEquals(
    void* entity, const std::uint8_t* raw) noexcept {
    if (!entity || !raw) return false;
    std::uint64_t size = 0;
    std::memcpy(&size, raw + 16, 8);
    if (size == 0) return true;  // empty search name matches everything
    std::uint64_t cap = 0;
    std::memcpy(&cap, raw + 24, 8);
    const char* data;
    if (cap > 15) {
        std::uint64_t pointer = 0;
        std::memcpy(&pointer, raw, 8);
        data = reinterpret_cast<const char*>(pointer);
    } else {
        data = reinterpret_cast<const char*>(raw);
    }
    const char* name = live.NetworkName(entity);
    if (!name) return false;
    if (std::strlen(name) != size) return false;
    return std::memcmp(name, data, static_cast<std::size_t>(size)) == 0;
}

inline bool PathfinderLive::Host::FindTarget(std::int32_t index,
                                             const std::uint8_t* raw,
                                             std::int32_t skip,
                                             bool allow_dormant,
                                             float out[3]) noexcept {
    std::int64_t name_size = 0;
    const char* name = nullptr;
    if (raw) {
        std::memcpy(&name_size, raw + 16, 8);
        std::uint64_t cap = 0;
        std::memcpy(&cap, raw + 24, 8);
        if (cap > 15) {
            std::uint64_t pointer = 0;
            std::memcpy(&pointer, raw, 8);
            name = reinterpret_cast<const char*>(pointer);
        } else {
            name = reinterpret_cast<const char*>(raw);
        }
    }
    PathTargetSeams seams{};
    seams.list = sdk::g_int.entity_list;
    seams.get_entity = [](void* list, std::int32_t i) -> void* {
        if (!list || i < 0) return nullptr;
        void** vtable = *reinterpret_cast<void***>(list);
        if (!vtable || !vtable[0x18 / 8]) return nullptr;
        using GetEntityFn = void* (*)(void*, int);
        return reinterpret_cast<GetEntityFn>(vtable[0x18 / 8])(list, i);
    };
    seams.get_max_index = [](void* list) -> std::int32_t {
        if (!list) return -1;
        void** vtable = *reinterpret_cast<void***>(list);
        if (!vtable || !vtable[0x30 / 8]) return -1;
        using MaxIndexFn = int (*)(void*);
        return reinterpret_cast<MaxIndexFn>(vtable[0x30 / 8])(list);
    };
    seams.network_name = [](void* entity) -> const char* {
        // Routed through the thread-local live host below; the seam struct
        // does not carry our instance, so resolve directly.
        if (!entity) return nullptr;
        void** vtable = *reinterpret_cast<void***>(entity);
        if (!vtable || !vtable[0x20 / 8]) return nullptr;      // +0x20 networkable
        void* networkable =
            reinterpret_cast<void* (*)(void*)>(vtable[0x20 / 8])(entity);
        if (!networkable) return nullptr;
        void** nvtable = *reinterpret_cast<void***>(networkable);
        if (!nvtable || !nvtable[0x10 / 8]) return nullptr;    // +0x10 class
        void* client_class = reinterpret_cast<void* (*)(void*)>(
            nvtable[0x10 / 8])(networkable);
        if (!client_class) return nullptr;
        const char* network_name = nullptr;
        std::memcpy(&network_name,
                    static_cast<const std::uint8_t*>(client_class) + 0x10, 8);
        return network_name;
    };
    seams.is_dormant = [](void* entity) -> bool {
        if (!entity) return true;
        void** vtable = *reinterpret_cast<void***>(entity);
        if (!vtable || !vtable[0x20 / 8]) return true;         // fail closed
        void* networkable =
            reinterpret_cast<void* (*)(void*)>(vtable[0x20 / 8])(entity);
        if (!networkable) return true;
        void** nvtable = *reinterpret_cast<void***>(networkable);
        if (!nvtable || !nvtable[0x40 / 8]) return true;       // fail closed
        return reinterpret_cast<bool (*)(void*)>(nvtable[0x40 / 8])(
            networkable);
    };
    seams.get_origin = [](void* entity) -> const float* {
        if (!entity) return nullptr;
        void** vtable = *reinterpret_cast<void***>(entity);
        if (!vtable || !vtable[0x48 / 8]) return nullptr;
        return reinterpret_cast<const float* (*)(void*)>(vtable[0x48 / 8])(
            entity);
    };
    return FindPathTarget(
        seams, index, reinterpret_cast<const std::uint8_t*>(name), name_size,
        skip, allow_dormant, out);
}

inline std::uint32_t PathfinderLive::Host::NetvarOffset(
    void* /*entity*/, const char* name) noexcept {
    // The receive-table offsets are class-level: every CBaseEntity-derived
    // entity carries the same embedded CollisionProperty, so the offset the
    // resolver found on the local player is valid for any entity.
    if (!name) return 0;
    if (!std::strcmp(name, "m_vecMins")) {
        return live.cfg_.mins_x < 0
                   ? 0
                   : static_cast<std::uint32_t>(live.cfg_.mins_x);
    }
    if (!std::strcmp(name, "m_vecMaxs")) {
        return live.cfg_.maxs_x < 0
                   ? 0
                   : static_cast<std::uint32_t>(live.cfg_.maxs_x);
    }
    return 0;
}

// ---------------------------------------------------------------------------
// engine contacts
// ---------------------------------------------------------------------------

inline const char* PathfinderLive::NetworkName(void* entity) noexcept {
    if (!entity) return nullptr;
    void** vtable = *reinterpret_cast<void***>(entity);
    if (!vtable || !vtable[0x20 / 8]) return nullptr;  // +0x20 networkable
    void* networkable =
        reinterpret_cast<void* (*)(void*)>(vtable[0x20 / 8])(entity);
    if (!networkable) return nullptr;
    void** nvtable = *reinterpret_cast<void***>(networkable);
    if (!nvtable || !nvtable[0x10 / 8]) return nullptr;  // +0x10 class
    void* client_class =
        reinterpret_cast<void* (*)(void*)>(nvtable[0x10 / 8])(networkable);
    if (!client_class) return nullptr;
    const char* network_name = nullptr;
    std::memcpy(&network_name,
                static_cast<const std::uint8_t*>(client_class) + 0x10, 8);
    return network_name;
}

inline bool PathfinderLive::Dormant(void* entity) noexcept {
    if (!entity) return true;
    void** vtable = *reinterpret_cast<void***>(entity);
    if (!vtable || !vtable[0x20 / 8]) return true;
    void* networkable =
        reinterpret_cast<void* (*)(void*)>(vtable[0x20 / 8])(entity);
    if (!networkable) return true;
    void** nvtable = *reinterpret_cast<void***>(networkable);
    if (!nvtable || !nvtable[0x40 / 8]) return true;
    return reinterpret_cast<bool (*)(void*)>(nvtable[0x40 / 8])(networkable);
}

inline void PathfinderLive::Host::EngineClientCmd(
    const char* command) noexcept {
    if (!command || !sdk::g_int.engine) return;
    sdk::EngineClientCmd(static_cast<sdk::IVEngineClient*>(sdk::g_int.engine),
                         command);
}

inline bool PathfinderLive::Host::RunLuaFile(const char* path,
                                             std::uint8_t arg) noexcept {
    (void)arg;
    if (!path || !live.lua_.execute) return false;
    live.lua_.execute(live.lua_.user, path,
                      static_cast<std::uint64_t>(std::strlen(path)));
    return true;
}

inline void PathfinderLive::Host::RunLuaString(const std::uint8_t* source,
                                               std::uint64_t size,
                                               std::uint8_t arg) noexcept {
    (void)arg;
    if (!source || size == 0 || !live.lua_.execute) return;
    live.lua_.execute(live.lua_.user,
                      reinterpret_cast<const char*>(source), size);
}

// ---------------------------------------------------------------------------
// host-owned containers
// ---------------------------------------------------------------------------

inline void PathfinderLive::Host::PushPathPoint(
    const std::uint8_t* point12) noexcept {
    live.PushWalkPoint(point12);
}

inline void PathfinderLive::PushWalkPoint(
    const std::uint8_t* point12) noexcept {
    // 0x4A740 appends one 12-byte element to the vector whose head is
    // 0xB69BB0 (the walk-point list).
    std::uint8_t* begin = nullptr;
    std::uint8_t* end = nullptr;
    std::uint8_t* cap = nullptr;
    std::memcpy(&begin, image_.data() + 0xB69BB0, 8);
    std::memcpy(&end, image_.data() + 0xB69BB8, 8);
    std::memcpy(&cap, image_.data() + 0xB69BC0, 8);
    if (end && cap && end + 12 <= cap) {
        std::memcpy(end, point12, 12);
        end += 12;
        std::memcpy(image_.data() + 0xB69BB8, &end, 8);
    }
}

inline void PathfinderLive::Host::AssignImageString(
    std::uint32_t rva, const std::uint8_t* data, std::uint64_t size) noexcept {
    // MSVC std::string assignment into the image: {data,size,capacity}.
    std::uint8_t* dst = live.image_.data() + rva;
    std::memset(dst, 0, 32);
    if (size <= 15) {
        if (size) std::memcpy(dst, data, static_cast<std::size_t>(size));
        std::memcpy(dst + 16, &size, 8);
        const std::uint64_t cap = 15;
        std::memcpy(dst + 24, &cap, 8);
        return;
    }
    auto block = std::make_unique<char[]>(static_cast<std::size_t>(size) + 1);
    std::memcpy(block.get(), data, static_cast<std::size_t>(size));
    block[static_cast<std::size_t>(size)] = 0;
    const std::uint64_t pointer =
        reinterpret_cast<std::uint64_t>(block.get());
    std::memcpy(dst, &pointer, 8);
    std::memcpy(dst + 16, &size, 8);
    const std::uint64_t cap = size;
    std::memcpy(dst + 24, &cap, 8);
    live.string_pool_.push_back(std::move(block));
}

inline std::int32_t PathfinderLive::Host::DecrementRepeat(
    std::int32_t cursor, std::int32_t repeats) noexcept {
    // 0x192C60 case 12: a per-node repeat counter starts at the node's count
    // and decrements once per visit; the observed map lives outside the image.
    auto it = live.repeats_.find(cursor);
    std::int32_t value = it == live.repeats_.end() ? 0 : it->second;
    if (value <= 0) value = repeats;
    value -= 1;
    live.repeats_[cursor] = value;
    return value;
}

inline bool PathfinderLive::Host::VisitedContains(std::int32_t key) noexcept {
    if (key < 0) return false;
    const std::uint32_t word = static_cast<std::uint32_t>(key) >> 5;
    if (word >= live.visit_bits_.size()) return false;
    return ((live.visit_bits_[word] >> (static_cast<std::uint32_t>(key) & 31u)) &
            1u) != 0;
}

inline void PathfinderLive::Host::VisitedInsert(std::int32_t key) noexcept {
    if (key < 0) return;
    const std::uint32_t word = static_cast<std::uint32_t>(key) >> 5;
    if (word >= live.visit_bits_.size()) return;
    live.visit_bits_[word] |= 1u << (static_cast<std::uint32_t>(key) & 31u);
}

inline void PathfinderLive::Host::VisitedClear() noexcept {
    std::memset(live.visit_bits_.data(), 0, live.visit_bits_.size() * 4);
}

inline void PathfinderLive::Host::AimAngles(const float* from, const float* to,
                                            float* pitch, float* yaw) noexcept {
    if (!from || !to || !pitch || !yaw) return;
    const float dx = to[0] - from[0];
    const float dy = to[1] - from[1];
    const float dz = to[2] - from[2];
    const float horizontal = std::sqrt(dy * dy + dx * dx);
    *pitch = static_cast<float>(std::atan2(
                 static_cast<double>(-dz), static_cast<double>(horizontal))) *
             57.295776f;
    *yaw = static_cast<float>(std::atan2(static_cast<double>(dy),
                                         static_cast<double>(dx))) *
           57.295776f;
}

// ---------------------------------------------------------------------------
// walk seams
// ---------------------------------------------------------------------------

inline void PathfinderLive::Host::EyePosition(void* player,
                                              float out[3]) noexcept {
    EntityOrigin(player, out);
    if (!player) return;
    const int x = live.cfg_.view_x;
    if (x < 0) return;  // unresolved: origin is the honest fallback
    const int y = live.cfg_.view_y >= 0 ? live.cfg_.view_y : x + 4;
    const int z = live.cfg_.view_z >= 0 ? live.cfg_.view_z : x + 8;
    const std::uint8_t* base = static_cast<const std::uint8_t*>(player);
    float view[3];
    std::memcpy(&view[0], base + x, 4);
    std::memcpy(&view[1], base + y, 4);
    std::memcpy(&view[2], base + z, 4);
    out[0] += view[0];
    out[1] += view[1];
    out[2] += view[2];
}

inline std::int32_t PathfinderLive::Host::ReachStatus(
    int /*site*/, void* player, const float* point,
    const float* origin) noexcept {
    if (!player || !point || !origin) return -1;
    ReachEntity entity{};
    entity.present = true;
    // The body's first test (path_reach.hpp) is the vt+0x418 predicate, i.e.
    // the same "alive" call the other kernels use, not dormancy.
    entity.gate = EntityAlive(player);
    entity.health = EntityHealth(player);
    const std::uint8_t* base = static_cast<const std::uint8_t*>(player);
    if (live.cfg_.mins_x >= 0) {
        std::memcpy(&entity.mins.x, base + live.cfg_.mins_x, 4);
        std::memcpy(&entity.mins.y, base + live.cfg_.mins_y, 4);
        std::memcpy(&entity.mins.z, base + live.cfg_.mins_z, 4);
    }
    if (live.cfg_.maxs_x >= 0) {
        std::memcpy(&entity.maxs.x, base + live.cfg_.maxs_x, 4);
        std::memcpy(&entity.maxs.y, base + live.cfg_.maxs_y, 4);
        std::memcpy(&entity.maxs.z, base + live.cfg_.maxs_z, 4);
    }
    // 0x1A2400 reads a1+14504 as the stand-height offset; the measured
    // constant is kept verbatim rather than renamed from a guess.
    std::memcpy(&entity.field, base + 14504, 4);
    ReachConfig cfg{};
    cfg.jump = live.cfg_.jump;
    cfg.crouch = live.cfg_.crouch;
    ReachState state{};
    const ReachVec3 from{origin[0], origin[1], origin[2]};
    const ReachVec3 to{point[0], point[1], point[2]};
    live.trace_skip_ = player;
    const kirkware::gameplay::ReachStatus result = EvaluatePathReach(
        &entity, from, to, cfg, &PathfinderLive::LiveTraceThunk, &live,
        &state);
    live.trace_skip_ = nullptr;
    return static_cast<std::int32_t>(result);
}

inline void PathfinderLive::Host::GroundAdjust(void* player,
                                               const float source[3],
                                               float out[3],
                                               int /*site*/) noexcept {
    // 0x1A35E0, exact body: point trace (mins = maxs = 0), start z+32,
    // delta (0,0,-96), mask 0x200400B, filter ignoring the player. A hit
    // below the endpoint copies endpos and adds 2 to z; a full-fraction miss
    // copies the source unchanged.
    out[0] = source[0];
    out[1] = source[1];
    out[2] = source[2];
    if (!player) return;
    const sdk::Vector start{source[0], source[1], source[2] + 32.0f};
    const sdk::Vector end{source[0], source[1],
                          (source[2] - 64.0f)};
    const sdk::Vector zero{0.0f, 0.0f, 0.0f};
    sdk::TraceResult trace{};
    if (!sdk::TraceHullSkipTwo(start, end, zero, zero, 0x200400Bu, player,
                               nullptr, &trace)) {
        return;
    }
    if (trace.fraction >= 1.0f) return;
    out[0] = trace.endpos.x;
    out[1] = trace.endpos.y;
    out[2] = trace.endpos.z + 2.0f;
}

inline bool PathfinderLive::Host::WalkSpeedCacheStale() const noexcept {
    // 0x1A6D38 is a once-guard around ICvar::FindVar("cl_forwardspeed"); the
    // host resolves lazily and reports stale until the pointer exists.
    return live.speed_cache_ptr_ == 0;
}

inline std::uint64_t PathfinderLive::Host::InitWalkSpeedCache() noexcept {
    if (!sdk::g_int.cvar) return 0;
    void* cvar = sdk::FindConVar("cl_forwardspeed");
    if (!cvar) return 0;
    // 0x1A56E0 decodes the cached float as dword(convar) XOR dword(buf+0x54),
    // where buf is the pointer 0xB6E768 returns. Host buffer holds the key.
    int plain = 0;
    std::memcpy(&plain, static_cast<const std::uint8_t*>(cvar) + 0x58, 4);
    const float speed = static_cast<float>(plain);
    std::uint32_t bits = 0;
    std::memcpy(&bits, &speed, 4);
    const std::uint32_t key = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(live.speed_cache_storage_));
    const std::uint32_t encoded = bits ^ key;
    std::memcpy(live.speed_cache_storage_ + 0x54, &encoded, 4);
    live.speed_cache_ptr_ = reinterpret_cast<std::uint64_t>(
        reinterpret_cast<std::uintptr_t>(live.speed_cache_storage_));
    return live.speed_cache_ptr_;
}

inline void PathfinderLive::Host::ClearGlobalState(void* player) noexcept {
    live.ClearStateForRefresh(player);
}

inline void PathfinderLive::Host::DispatchBlocked(int kind) noexcept {
    // 0xBC540 drains the pending-event queue through 0x14CE20, a generic
    // event-bus dispatcher keyed by FNV-1a(name) with an unported registry.
    // The queue is drained here so nothing accumulates; the bus itself stays
    // a ledgered seam.
    if (!live.note_event_bus_ && !live.pending_events_.empty()) {
        live.note_event_bus_ = true;
        KW_INFO(Combat,
                "pathfinder: event bus 0x14CE20 not bridged; %zu event(s) "
                "drained (kind %d)",
                live.pending_events_.size(), kind);
    }
    live.pending_events_.clear();
}

// 0x194150: the pending selection index 0x6FA77C picks a node cursor.
inline void PathfinderLive::Host::SelectTarget() noexcept {
    std::uint8_t* const image = live.image_.data();
    if (image[0xB6967B] == 0) return;
    const std::uint64_t begin = live.LoadU64(0xB6B590);
    const std::uint64_t end = live.LoadU64(0xB6B598);
    if (begin == end) return;
    const std::int32_t index = static_cast<std::int32_t>(
        live.LoadU32(0x6FA77C));
    if (index < 0) return;
    const std::uint64_t count = (end - begin) / 416;
    if (static_cast<std::uint64_t>(index) >= count) return;
    image[0xB6942B] = 1;                        // advance byte
    live.StoreU32(0xB6A2F8, static_cast<std::uint32_t>(index));
    live.StoreU32(0x6FA77C, 0xFFFFFFFFu);
    live.RunInterpreter();                      // tail jmp 0x192C60
}

// 0x194210: VIP finish detection and the pending cursor chain.
inline void PathfinderLive::Host::FinishPath() noexcept {
    std::uint8_t* const image = live.image_.data();
    if (image[0xB6967B] == 0) return;
    const std::uint64_t begin = live.LoadU64(0xB6B590);
    const std::uint64_t end = live.LoadU64(0xB6B598);
    if (begin == end) return;
    const std::uint64_t count = (end - begin) / 416;
    const std::int32_t cursor = static_cast<std::int32_t>(
        live.LoadU32(0xB6A2F8));
    if (cursor >= 0 && static_cast<std::uint64_t>(cursor) < count) {
        const std::uint64_t node = begin + static_cast<std::uint64_t>(cursor) * 416;
        std::int32_t type = 0;
        std::memcpy(&type, reinterpret_cast<const void*>(node), 4);
        if (type == 0x1D) {  // VIP finish node
            image[0xB6970A] = 0;
            live.StoreU32(0x6FA908, 0xFFFFFFFFu);
            image[0xB6942D] = 0;
            live.StoreU64(0xB6B6B8, 0);
            live.StoreU32(0xB6B6C0, 0);
            AdvancePathCursor(live.image_.data());
            live.RunInterpreter();                  // tail jmp 0x192C60
            return;
        }
    }
    // Pending 0x6FA79C: advance straight to it when it is in range.
    const std::int32_t pending = static_cast<std::int32_t>(
        live.LoadU32(0x6FA79C));
    if (pending >= 0 && static_cast<std::uint64_t>(pending) < count) {
        image[0xB6942B] = 1;                    // advance byte
        live.StoreU32(0xB6A2F8, static_cast<std::uint32_t>(pending));
        live.StoreU32(0x6FA770, 0xFFFFFFFFu);
        live.StoreU32(0x6FA79C, 0xFFFFFFFFu);
        live.RunInterpreter();
        return;
    }
    // Then pending 0x6FA770.
    const std::int32_t secondary = static_cast<std::int32_t>(
        live.LoadU32(0x6FA770));
    if (secondary >= 0 && static_cast<std::uint64_t>(secondary) < count) {
        live.StoreU32(0xB6A2F8, static_cast<std::uint32_t>(secondary));
        live.StoreU32(0x6FA770, 0xFFFFFFFFu);
        live.StoreU32(0x6FA79C, 0xFFFFFFFFu);
        live.RunInterpreter();
        return;
    }
    // Neither pending slot is usable: advance the cursor and run.
    AdvancePathCursor(live.image_.data());
    live.StoreU32(0x6FA79C, 0xFFFFFFFFu);
    live.RunInterpreter();
}

inline void PathfinderLive::Host::RunInterpreter() noexcept {
    live.RunInterpreter();
}

inline std::vector<std::uint64_t>
PathfinderLive::Host::PendingEventArgs() noexcept {
    return live.pending_events_;
}

inline void PathfinderLive::Host::FireEvent(const char* name,
                                            std::uint64_t arg) noexcept {
    (void)name;
    (void)arg;
    live.pending_events_.push_back(arg);
}

inline void PathfinderLive::Host::RebuildMovement(
    std::uint8_t* cmd, const float angles[3]) noexcept {
    // 0x2F4550 reads the three cl_*speed caches; the host supplies the
    // decoded ConVar values through MovementClampHost.
    MovementClampHost clamp{};
    if (sdk::g_int.cvar) {
        if (void* cvar = sdk::FindConVar("cl_forwardspeed")) {
            clamp.forward_speed = static_cast<float>(sdk::ConVarInt(cvar));
        }
        if (void* cvar = sdk::FindConVar("cl_sidespeed")) {
            clamp.side_speed = static_cast<float>(sdk::ConVarInt(cvar));
        }
        if (void* cvar = sdk::FindConVar("cl_upspeed")) {
            clamp.up_speed = static_cast<float>(sdk::ConVarInt(cvar));
        }
    }
    kirkware::gameplay::RebuildMovement(cmd, angles, clamp);
}

inline void PathfinderLive::Host::QuantizeMovement(
    std::uint8_t* cmd) noexcept {
    kirkware::utility_recovery::ApplyPathfinderMovementQuantization(
        cmd, live.cfg_.quantize_movement ? 1u : 0u);
}

// ---------------------------------------------------------------------------
// host core
// ---------------------------------------------------------------------------

inline void PathfinderLive::LiveTrace(const ReachRay& ray,
                                      ReachHit* out) noexcept {
    out->fraction = 1.0f;
    out->normal_z = 0.0f;
    out->contents = 0;
    out->end = ray.start;
    const sdk::Vector start{ray.start.x, ray.start.y, ray.start.z};
    const sdk::Vector end{ray.start.x + ray.delta.x,
                          ray.start.y + ray.delta.y,
                          ray.start.z + ray.delta.z};
    const sdk::Vector zero{0.0f, 0.0f, 0.0f};
    sdk::TraceResult trace{};
    if (!sdk::TraceHullSkipTwo(start, end, zero, zero, ray.mask, trace_skip_,
                               nullptr, &trace)) {
        out->end = ReachVec3{end.x, end.y, end.z};
        return;
    }
    out->end = ReachVec3{trace.endpos.x, trace.endpos.y, trace.endpos.z};
    out->normal_z = trace.plane.normal.z;
    out->fraction = trace.fraction;
    out->contents = trace.contents;
}

inline void PathfinderLive::OriginThunk(void* user, float out[3]) noexcept {
    PathfinderLive* live = static_cast<PathfinderLive*>(user);
    out[0] = out[1] = out[2] = 0.0f;
    if (!live) return;
    // 0x1A4D20 calls vt+0x48 on the entity it was handed; the tick chain hands
    // it the local entity from the entity list. Prefer the passed entity and
    // fall back to the engine's local-player index only when none was given.
    void* player = live->origin_player_;
    if (!player) {
        if (!sdk::g_int.engine || !sdk::g_int.entity_list) return;
        void** engine_vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
        if (!engine_vtable || !engine_vtable[0x60 / 8]) return;
        using GetLocalPlayerFn = int (*)(void*);
        const int index = reinterpret_cast<GetLocalPlayerFn>(
            engine_vtable[0x60 / 8])(sdk::g_int.engine);
        if (index < 0) return;
        void** list_vtable = *reinterpret_cast<void***>(sdk::g_int.entity_list);
        if (!list_vtable || !list_vtable[0x18 / 8]) return;
        using GetEntityFn = void* (*)(void*, int);
        player = reinterpret_cast<GetEntityFn>(list_vtable[0x18 / 8])(
            sdk::g_int.entity_list, index);
        if (!player) return;
    }
    void** vtable = *reinterpret_cast<void***>(player);
    if (!vtable || !vtable[0x48 / 8]) return;
    using OriginFn = const float* (*)(void*);
    const float* origin =
        reinterpret_cast<OriginFn>(vtable[0x48 / 8])(player);
    if (!origin) return;
    out[0] = origin[0];
    out[1] = origin[1];
    out[2] = origin[2];
}

inline void PathfinderLive::RunBuildPath(std::uint8_t* cmd) noexcept {
    Host host{*this};
    kirkware::gameplay::RunBuildPath(image_.data(), host, cmd);
}

inline void PathfinderLive::RunWalkPath(void* player,
                                        std::uint8_t* cmd) noexcept {
    Host host{*this};
    WalkPath<Host> body(image_.data(), host);
    body(player, cmd);
}

inline void PathfinderLive::RunInterpreter() noexcept {
    Host host{*this};
    PathInterpreter<Host> interpreter(image_.data(), host);
    interpreter();
}

inline void PathfinderLive::ResetGlobalState() noexcept {
    kirkware::gameplay::ResetGlobalState(image_.data());
}

inline void PathfinderLive::ResetPathState() noexcept {
    kirkware::gameplay::ResetPathState(image_.data());
}

inline void PathfinderLive::ClearStateForRefresh(void* player) noexcept {
    PathStateEntity entity{};
    // The walk caller passes the player; the tick refresh passes the entity it
    // looked up in the list. Null still skips the origin write, as measured.
    entity.present = player != nullptr;
    entity.origin = &PathfinderLive::OriginThunk;
    entity.user = this;
    origin_player_ = player;
    kirkware::gameplay::ClearGlobalState(image_.data(), &entity);
    origin_player_ = nullptr;
}

inline std::uint64_t PathfinderLive::Publish() noexcept {
    // 0x1928A0, measured order. Counts first (0x6FA800/6FA838/6FA850/6FA8A0).
    const std::uint64_t node_begin = LoadU64(0xB6B590);
    const std::uint64_t node_end = LoadU64(0xB6B598);
    const std::uint64_t path_begin = LoadU64(0xB69BC8);
    const std::uint64_t path_end = LoadU64(0xB69BD0);
    const std::uint64_t view_begin = LoadU64(0xB69AD8);
    const std::uint64_t view_end = LoadU64(0xB69AE0);
    const std::uint64_t walk_begin = LoadU64(0xB69BB0);
    const std::uint64_t walk_end = LoadU64(0xB69BB8);

    const auto count12 = [](std::uint64_t begin, std::uint64_t end) {
        return static_cast<std::uint32_t>((end - begin) / 12);
    };
    status_.node_count = static_cast<std::uint32_t>((node_end - node_begin) / 416);
    status_.path_point_count = count12(path_begin, path_end);
    status_.view_point_count = count12(view_begin, view_end);
    status_.walk_point_count = count12(walk_begin, walk_end);
    StoreU32(0x6FA800, status_.node_count);
    StoreU32(0x6FA838, status_.path_point_count);
    StoreU32(0x6FA850, status_.view_point_count);
    StoreU32(0x6FA8A0, status_.walk_point_count);

    // Vector copies 0x192926..0x192A06:
    //   6FA818 <- B6967B ? vector(0xB6B740) : vector(0xB6B700)
    //   6FA868 <- vector(0xB69AF0)
    //   6FA888 <- vector(0xB69B28)
    const bool active = image_[0xB6967B] != 0;
    const auto copy_used = [this](std::uint32_t head,
                                  std::vector<std::uint32_t>& out) {
        const std::uint64_t begin = LoadU64(head);
        const std::uint64_t end = LoadU64(head + 8);
        if (begin && end > begin) {
            out.assign(reinterpret_cast<const std::uint32_t*>(begin),
                       reinterpret_cast<const std::uint32_t*>(end));
        } else {
            out.clear();
        }
    };
    copy_used(active ? 0xB6B740 : 0xB6B700, pub_visit_);
    auto publish_vector = [&](std::uint32_t rva,
                              std::vector<std::uint32_t>& mirror) {
        std::uint8_t* begin = reinterpret_cast<std::uint8_t*>(mirror.data());
        std::uint8_t* end = reinterpret_cast<std::uint8_t*>(
            mirror.data() + mirror.size());
        std::uint8_t* cap = reinterpret_cast<std::uint8_t*>(
            mirror.data() + mirror.capacity());
        std::memcpy(image_.data() + rva, &begin, 8);
        std::memcpy(image_.data() + rva + 8, &end, 8);
        std::memcpy(image_.data() + rva + 16, &cap, 8);
    };
    publish_vector(0x6FA818, pub_visit_);
    // Source vectors for the other two copies are the B69AF0/B69B28 heads.
    {
        const std::uint32_t heads[2] = {0xB69AF0, 0xB69B28};
        std::vector<std::uint32_t>* mirrors[2] = {&pub_a_, &pub_b_};
        const std::uint32_t dests[2] = {0x6FA868, 0x6FA888};
        for (int i = 0; i < 2; ++i) {
            copy_used(heads[i], *mirrors[i]);
            publish_vector(dests[i], *mirrors[i]);
        }
    }
    // 0x1929C5: qword at 0xB69B08 republished at 0x6FA880.
    StoreU64(0x6FA880, LoadU64(0xB69B08));

    // Seven scalar writes (0x192A0B..0x192A6D).
    StoreU32(0x6FA8B8, LoadU32(0xB69C54));          // walk max speed dword
    const std::uint64_t dest_pair = LoadU64(0xB69BA0);
    const std::uint32_t dest_d = LoadU32(0xB69BA8);
    std::memcpy(image_.data() + 0x6FA8BC, &dest_pair, 8);
    StoreU32(0x6FA8C4, dest_d);
    const bool armed = active || image_[0xB6970C] != 0;
    image_[0x6FA8C8] = armed ? 1 : 0;
    status_.armed = armed ? 1 : 0;
    status_.status_cursor = LoadU32(0x6FA908);
    StoreU32(0x6FA8CC, status_.status_cursor);
    status_.cursor = active ? LoadU32(0xB6A2F8) : 0xFFFFFFFFu;
    StoreU32(0x6FA8D0, status_.cursor);
    std::memcpy(status_.destination, &dest_pair, 8);
    std::memcpy(status_.destination + 2, &dest_d, 4);
    return 0;  // the publish tail's RAX is dead in the reference
}

}  // namespace kirkware::gameplay
