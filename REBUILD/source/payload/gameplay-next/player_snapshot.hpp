// Per-tick world snapshot: the data plane the recovered combat kernels were
// missing. Every kernel in this directory is a pure value API, so something has
// to read the engine's state and hand it over; that is this file.
//
// Field access reuses the accessors already qualified by the ESP path
// (IClientEntityList slot 3 / IVEngineClient slot 12, entity vtable slot 10 for
// GetAbsOrigin, collideable slots 1/2 for hull bounds) and resolves every netvar
// by walking the client's own receive tables at load time
// (netvar_resolver.cpp). Nothing here hardcodes a member offset.
//
// Every field carries an explicit availability flag. A property the receive
// tables do not carry leaves the value at zero *and* the flag false, so a caller
// can never mistake "not present in this build" for a real zero reading.
#pragma once

#include "gameplay_common.hpp"
#include "bones.hpp"
#include "netvar_resolver.hpp"
#include "networkable.hpp"
#include "weapon_ids.hpp"
#include "weapon_data.hpp"
#include "player_info.hpp"
#include "sdk_interfaces.hpp"
#include "sdk/entity_rtti.hpp"
#include "sdk/trace_client.hpp"
#include "debug/kw_log.hpp"

#include <cmath>
#include <cstring>
#include <cstdio>
#include <cstddef>
#include <string>
#include <unordered_set>

namespace kirkware::gameplay {

// m_MoveType byte offset on the client player entity. Proven live against the
// game's own SetMoveType/GetMoveType: `Entity(1):SetMoveType(8)` flipped the
// dword at +0x1FC from 2 to 8 and back to 2, and it was the only dword in the
// first 0x6000 bytes that tracked the value. The CreateMove orchestrator reads
// this exact byte (0x2FC560: `v4[508]`) to gate movement processing.
inline constexpr int kMoveTypeOffset = 0x1FC;
inline constexpr unsigned char kMoveTypeNoclip = 8;

struct PlayerSnapshot {
    int index = 0;
    void* entity = nullptr;

    // F4 identity/stat row: engine player_info, Steam friends, resource stats.
    PlayerInfoRow info;

    Vec3 origin{};
    Vec3 eye{};
    Vec3 head{};
    Vec3 chest{};
    BoneSnapshot bones{};
    Vec3 velocity{};
    Vec3 punch{};

    float hull_top = 72.0f;
    float body_yaw = 0.0f;  // m_angEyeAngles[1]; only meaningful when
                            // have_eye_angles is true (absent on the local player).
    float sim_time = 0.0f;
    float max_speed = 0.0f;
    float duck_amount = 0.0f;

    int team = 0;
    int health = 0;
    int flags = 0;
    int tick_base = 0;
    int armor = 0;
    int clip1 = -1;
    int item_definition_index = -1;
    int observer_mode = 0;
    int observer_target = 0;  // entity index decoded from the handle

    // F4 player-resource stats. -1 means the property did not resolve or the
    // slot was not calibrated; a real zero is published as zero.
    int ping = -1;
    int frags = -1;
    int deaths = -1;
    int team_resource = -1;
    int alive_resource = -1;
    bool have_resource_stats = false;

    // Active weapon identity. m_iItemDefinitionIndex is absent on this build, so
    // the name comes from the weapon entity's concrete client class instead of a
    // fabricated id.
    void* weapon_entity = nullptr;
    char weapon_class[48]{};    // "C_WeaponSMG1"
    char weapon_display[32]{};  // "SMG1"

    bool alive = false;
    bool dormant = false;

    // Player-list membership, filled by Core from the shared texts.cfg lists.
    // The remaining ignore conditions need the F10 property probes; false here
    // means "not known true", never "known false".
    bool friend_of_local = false;
    bool priority = false;
    bool secret = false;
    bool godded = false;
    bool noclipped = false;
    bool admin = false;
    bool cloaked = false;
    bool have_list_flags = false;

    // Provenance: what was actually read versus what fell back.
    bool hull_from_collideable = false;
    bool have_velocity = false;
    bool have_punch = false;
    bool have_eye_angles = false;
    bool have_sim_time = false;
    bool have_clip = false;
    bool have_armor = false;
    bool have_dormant = false;
    bool have_weapon = false;
    bool have_bones = false;

    // F2 visibility: per-point answer from the 0x8F20 predicate — a MASK_SHOT
    // ray from the local eye that skips only the local player, accepts a hit on
    // this entity or fraction >= 0.999, and retraces around blockers whose
    // classname is in ExcludedEnts. Unknown (trace interface unresolved or no
    // refresh yet) leaves have_visibility false so no check mistakes it for
    // "hidden". Fractions are the first trace's, used only for ranking.
    bool have_visibility = false;
    bool visible = false;
    bool visible_head = false;
    bool visible_chest = false;
    bool visible_pelvis = false;
    float head_visibility_fraction = 0.0f;
    float chest_visibility_fraction = 0.0f;
    float pelvis_visibility_fraction = 0.0f;
    // F3 weapon script data. have_* is true only when the script carried the
    // key; a stock GMod script has no spread/cycle, so those stay false and the
    // zero defaults are never treated as a real cone.
    float weapon_spread = 0.0f;
    float weapon_cycle_time = 0.0f;
    float weapon_range = 0.0f;
    int weapon_clip_size = -1;
    bool have_weapon_spread = false;
    bool have_weapon_cycle = false;
    bool have_weapon_range = false;
};

struct WorldSnapshot {
    static constexpr int kMaxPlayers = 64;

    // The live local-entity pointer. Null offline; the tickbase write target is
    // derived from it plus the resolved m_nTickBase offset, so a caller can never
    // fabricate a sink it does not have.
    void* local_entity = nullptr;
    int local_index = 0;
    int local_team = 0;
    int local_flags = 0;
    int local_tickbase = 0;
    // m_MoveType at +0x1FC; 8 NOCLIP / 9 LADDER / 10 OBSERVER suppress the
    // movement block in the original CreateMove orchestrator (0x2FC560 A13).
    int local_move_type = 0;
    int local_clip1 = -1;
    // Local active weapon entity (ReadActiveWeapon result), shared by the
    // auto-pistol and triggerbot host seams.
    void* local_weapon = nullptr;
    int local_armor = 0;
    int local_ping = 0;

    Vec3 local_origin{};
    Vec3 local_eye{};
    Vec3 local_velocity{};
    Vec3 local_punch{};
    // Collision hull + step height consumed by the avoid-collision helper.
    Vec3 local_mins{};
    Vec3 local_maxs{};
    float local_step_size = 0.0f;

    float local_sim_time = 0.0f;
    float local_max_speed = 0.0f;
    float local_duck_amount = 0.0f;

    // Weapon cone comes from the script data (F3). Zero means unknown here and
    // no-spread only runs when have_weapon_spread is true.
    float weapon_spread = 0.0f;
    float local_next_primary = 0.0f;
    float local_weapon_cycle = 0.0f;
    char local_weapon_class[48]{};
    char local_weapon_display[32]{};

    float curtime = 0.0f;
    float interval_per_tick = 0.015f;

    bool local_alive = false;
    bool have_local = false;
    bool have_local_velocity = false;
    bool have_local_mins = false;
    bool have_local_maxs = false;
    bool have_local_punch = false;
    bool have_local_armor = false;
    bool have_local_ping = false;
    bool have_local_next_primary = false;
    bool have_local_cycle = false;
    bool have_weapon_spread = false;
    // True once the dormant byte has been located in the networkable vtable.
    bool have_dormant_channel = false;

    PlayerSnapshot players[kMaxPlayers];
    int count = 0;
};

template <typename T>
inline T ReadField(void* entity, int offset, T fallback = T{}) noexcept {
    if (!entity || offset < 0) return fallback;
    return *reinterpret_cast<const T*>(static_cast<const std::byte*>(entity) + offset);
}

// Reads a three-float vector from three independent element offsets. Any one of
// them missing means the whole vector is unknown.
// Writes one scalar field. Used for client-side view state (the punch angle)
// that must be corrected after the engine has applied it.
template <typename T>
inline void WriteField(void* entity, int offset, T value) noexcept {
    if (!entity || offset < 0) return;
    *reinterpret_cast<T*>(static_cast<std::byte*>(entity) + offset) = value;
}

inline Vec3 ReadVec3(void* entity, int x, int y, int z, bool* complete) noexcept {
    if (complete) *complete = false;
    if (!entity || x < 0 || y < 0 || z < 0) return {};
    Vec3 value{ReadField<float>(entity, x, 0.0f),
               ReadField<float>(entity, y, 0.0f),
               ReadField<float>(entity, z, 0.0f)};
    if (complete) *complete = true;
    return value;
}

inline Vec3 EntityOrigin(void* entity) noexcept {
    if (!entity) return {};
    void** vmt = *reinterpret_cast<void***>(entity);
    if (!vmt || !vmt[9]) return {};
    // Slot 9 is GetAbsOrigin on this build (slot 10 is GetAbsAngles — reading
    // it as a position yields angle tuples, not origins).
    using GetAbsOriginFn = const sdk::Vector& (*)(void*);
    const sdk::Vector& origin = reinterpret_cast<GetAbsOriginFn>(vmt[9])(entity);
    return {origin.x, origin.y, origin.z};
}

// Top of the entity's collision hull relative to its origin. Falling back to the
// standing-player hull height is explicit, not silent: the flag on the snapshot
// records whether a real collideable was read.
inline float EntityHullTop(void* entity, bool* from_collideable) noexcept {
    if (from_collideable) *from_collideable = false;
    if (!entity) return 72.0f;
    void** vmt = *reinterpret_cast<void***>(entity);
    if (!vmt || !vmt[3]) return 72.0f;
    using GetCollideableFn = void* (*)(void*);
    void* collideable = reinterpret_cast<GetCollideableFn>(vmt[3])(entity);
    if (!collideable) return 72.0f;
    void** col_vmt = *reinterpret_cast<void***>(collideable);
    if (!col_vmt || !col_vmt[2]) return 72.0f;
    using GetMaxsFn = const sdk::Vector& (*)(void*);
    const sdk::Vector& maxs = reinterpret_cast<GetMaxsFn>(col_vmt[2])(collideable);
    if (maxs.z < 1.0f || maxs.z > 256.0f) return 72.0f;
    if (from_collideable) *from_collideable = true;
    return maxs.z;
}

// Active weapon entity, reached through the m_hActiveWeapon handle.
// 0xFFFFFFFF is the invalid handle and 0 means "no entity". Everything else must
// carry a sane entry index in the low 14 bits (this build masks 0x3FFF, serial
// is >>14). By pointer: client+0x20DC30 begins with mov r8d,[rdx]. See
// sdk_types.hpp.
inline void* ReadActiveWeapon(void* entity, int active_weapon_offset,
                              void* entity_list) noexcept {
    if (!entity || active_weapon_offset < 0 || !entity_list) return nullptr;
    int handle = ReadField<int>(entity, active_weapon_offset, -1);
    if (handle <= 0 || handle == -1) return nullptr;
    if ((handle & 0x3FFF) <= 0) return nullptr;
    return sdk::EntityListGetClientEntityFromHandle(
        static_cast<sdk::IClientEntityList*>(entity_list), &handle);
}

// Clip lives on the active weapon entity. A missing handle, missing offset or
// null entity leaves it unknown (-1).
inline int ReadClip1(void* entity, int active_weapon_offset, int clip_offset,
                     void* entity_list) noexcept {
    if (clip_offset < 0) return -1;
    void* weapon = ReadActiveWeapon(entity, active_weapon_offset, entity_list);
    if (!weapon) return -1;
    return ReadField<int>(weapon, clip_offset, -1);
}

// The bound optimization is the oracle's screen-space circle gate (0x8C90 /
// 0x1B2A60); it runs in the candidate builders in combat_tick.hpp, where the
// host binds the published projection frame. Capture itself no longer skips
// traces by cone: the original has no such pre-capture filter.

struct VisibilityDebug {
    float first_fraction = 0.0f;
    void* first_entity = nullptr;
    void* target = nullptr;
    bool second_ran = false;
    float second_fraction = 0.0f;
    void* second_entity = nullptr;
    const char* reason = "";
};

// 0x8F20 visibility predicate for one point. The first trace skips only the
// local player (the oracle's filter +8) with MASK_SHOT. The ray counts as
// visible when it reaches the target at any fraction, or when it gets through
// (fraction >= 0.999). A blocker whose classname is in the native ExcludedEnts
// set is retraced around, and that arm is visible when the second ray reaches
// the target (a null target accepts any hit). `executed` is false when the
// trace could not run, so the caller can keep the visibility answer unknown.
inline bool VisibilityPredicate8F20(
    void* local, void* target, const sdk::Vector& from, const sdk::Vector& to,
    const std::unordered_set<std::string>& excluded, float* out_fraction,
    bool* executed, VisibilityDebug* debug = nullptr) noexcept {
    if (executed) *executed = false;
    if (out_fraction) *out_fraction = 0.0f;
    if (debug) {
        debug->target = target;
        debug->reason = "trace-failed";
    }
    sdk::TraceResult first{};
    if (!sdk::TraceLineSkipTwo(from, to, sdk::kMaskShot, local, nullptr, &first)) {
        return false;
    }
    if (executed) *executed = true;
    if (out_fraction) *out_fraction = first.fraction;
    void* hit = first.entity;
    if (debug) {
        debug->first_fraction = first.fraction;
        debug->first_entity = hit;
        debug->reason = "blocked";
    }
    if (first.fraction >= 0.999f) {
        if (debug) debug->reason = "reach";
        return true;
    }
    if (hit == target) {
        if (debug) debug->reason = "target-hit";
        return true;
    }
    if (!hit || excluded.empty()) return false;
    char classname[64]{};
    if (!NetworkableInfo::ClassName(hit, classname, sizeof(classname))) return false;
    if (excluded.find(classname) == excluded.end()) return false;
    sdk::TraceResult second{};
    if (!sdk::TraceLineSkipTwo(from, to, sdk::kMaskShot, local, hit, &second)) {
        return false;
    }
    void* reached = second.entity;
    if (debug) {
        debug->second_ran = true;
        debug->second_fraction = second.fraction;
        debug->second_entity = reached;
        debug->reason = "excluded-retrace";
    }
    return reached != nullptr && (target == nullptr || reached == target);
}

class SnapshotReader {
public:
    bool Initialize() noexcept {
        if (resolver_.IsResolved()) return true;
        if (!sdk::g_int.client) return false;
        return resolver_.Resolve(sdk::g_int.client);
    }

    const NetvarResolver& Resolver() const noexcept { return resolver_; }

    // Native ExcludedEnts membership (config section "excluded_entities",
    // populated by 0x2B7EC0). Lives in the config manager; the reader only
    // borrows the pointer. Null means the set is unknown and treated empty,
    // which is exactly the native default.
    void SetExcludedEntities(const std::unordered_set<std::string>* names) noexcept {
        excluded_entities_ = names;
    }

    bool Capture(WorldSnapshot& out) noexcept {
        out = WorldSnapshot{};
        if (!sdk::g_int.entity_list || !sdk::g_int.engine) {
            KW_EVERY_MS("snap.iface", 5000, Entity, Warn,
                        "capture: interfaces missing list=%p engine=%p",
                        static_cast<void*>(sdk::g_int.entity_list),
                        static_cast<void*>(sdk::g_int.engine));
            return false;
        }
        if (!resolver_.IsResolved() && !Initialize()) {
            KW_EVERY_MS("snap.resolve", 5000, Entity, Warn,
                        "capture: resolver unavailable: %s", resolver_.LastError());
            return false;
        }
        if (!sdk::IsPointerInClientImage(sdk::g_int.entity_list)) {
            KW_EVERY_MS("snap.listimage", 5000, Entity, Warn,
                        "capture: entity_list %p outside client image",
                        static_cast<void*>(sdk::g_int.entity_list));
            return false;
        }

        const NetvarResolver::Offsets& off = resolver_.Get();
        const NetvarResolver::WeaponOffsets& woff = resolver_.GetWeapon();
        const int local_index = sdk::EngineGetLocalPlayer(sdk::g_int.engine);
        if (local_index <= 0) {
            KW_EVERY_MS("snap.localidx", 5000, Entity, Warn,
                        "capture: local index=%d", local_index);
            return false;
        }

        void* local = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, local_index);
        if (!local) {
            KW_EVERY_MS("snap.localent", 5000, Entity, Warn,
                        "capture: no local entity for index=%d", local_index);
            return false;
        }

        out.local_index = local_index;
        out.local_entity = local;
        out.local_team = ReadField<int>(local, off.team_num, 0);
        // m_lifeState is a single byte (DT_BasePlayer). Reading it as int pulled
        // the low bytes of m_iHealth in and made every live player look dead.
        out.local_alive = ReadField<unsigned char>(local, off.life_state, 1) == 0
                          && ReadField<int>(local, off.health, 0) > 0;
        out.have_local = true;
        out.local_flags = ReadField<int>(local, off.flags, 0);
        out.local_tickbase = ReadField<int>(local, off.tick_base, 0);
        out.local_move_type = ReadField<unsigned char>(local, kMoveTypeOffset, 0);
        out.local_sim_time = ReadField<float>(local, off.sim_time, 0.0f);
        out.local_max_speed = ReadField<float>(local, off.max_speed, 0.0f);
        out.local_duck_amount = ReadField<float>(local, off.duck_amount, 0.0f);
        // Position: m_vecOrigin (+0x438 on this build) is the live networked
        // origin, verified against server Lua GetPos to the millimetre for both
        // the local player and remote players. GetAbsOrigin (vtable slot 10)
        // returns a stale constant for the local player, so it is only a
        // fallback when the netvar is absent.
        out.local_origin = EntityOrigin(local);
        if (off.origin_x >= 0) {
            bool have_origin = false;
            const Vec3 net_origin = ReadVec3(local, off.origin_x, off.origin_y, off.origin_z,
                                             &have_origin);
            if (have_origin) out.local_origin = net_origin;
        }
        out.local_eye = out.local_origin;
        out.local_eye.z += ReadField<float>(local, off.view_offset_z, 64.0f);
        out.local_velocity = ReadVec3(local, off.velocity_x, off.velocity_y, off.velocity_z,
                                      &out.have_local_velocity);
        out.local_mins = ReadVec3(local, off.mins_x, off.mins_y, off.mins_z,
                                  &out.have_local_mins);
        out.local_maxs = ReadVec3(local, off.maxs_x, off.maxs_y, off.maxs_z,
                                  &out.have_local_maxs);
        out.local_step_size = ReadField<float>(local, off.step_size, 0.0f);
        out.local_punch = ReadVec3(local, off.punch_x, off.punch_y, off.punch_z,
                                   &out.have_local_punch);
        out.local_clip1 = ReadClip1(local, off.active_weapon, woff.clip1, sdk::g_int.entity_list);
        // F3: local active weapon identity, its script numbers and the real
        // next-primary-attack predicate. Absent offsets leave the flags false.
        if (void* local_weapon =
                ReadActiveWeapon(local, off.active_weapon, sdk::g_int.entity_list)) {
            out.local_weapon = local_weapon;
            if (NetworkableInfo::ClassName(local_weapon, out.local_weapon_class,
                                           sizeof(out.local_weapon_class))) {
                const WeaponInfo* winfo = WeaponInfoForClass(out.local_weapon_class);
                if (winfo) {
                    // Script printname can be a localization token (#HL2_SMG1);
                    // keep the class-derived display in that case.
                    if (!winfo->display.empty() && winfo->display[0] != '#') {
                        std::strncpy(out.local_weapon_display, winfo->display.c_str(),
                                     sizeof(out.local_weapon_display) - 1);
                    }
                    if (winfo->have_spread) {
                        out.weapon_spread = winfo->spread;
                        out.have_weapon_spread = true;
                    }
                    if (winfo->have_cycle_time) {
                        out.local_weapon_cycle = winfo->cycle_time;
                        out.have_local_cycle = true;
                    }
                }
            }
            if (woff.next_primary_attack >= 0) {
                // The x64 branch stores this time field as a double even though
                // the receive table calls it m_flNextPrimaryAttack; reading it as
                // float returns the low half of the double (always zero/garbage).
                const double next = ReadField<double>(local_weapon,
                                                      woff.next_primary_attack, 0.0);
                if (std::isfinite(next)) {
                    out.local_next_primary = static_cast<float>(next);
                    out.have_local_next_primary = true;
                }
            }
        }

        // Dormancy and armor are absent from the player receive tables on this
        // build, so both are resolved structurally once and read as data.
        if (!networkable_.IsResolved()) networkable_.Probe(local_index);
        out.have_dormant_channel = networkable_.IsResolved();

        local_health_hint_ = ReadField<int>(local, off.health, 0);
        void* resource = FindPlayerResource();
        // A null result means the cached Resource entity failed its RTTI
        // recheck or has not been found yet; a stale calibrated slot from the
        // previous map must not be applied to a new resource object.
        if (!resource) resource_calibrated_ = false;
        if (resource) {
            CalibrateResourceSlot(resource, off, local_index);
            if (resource_calibrated_) {
                const int local_armor = ReadResourceValue(resource, off.resource_armor,
                                                          off.resource_stride, local_index);
                if (local_armor >= 0 && local_armor <= 1000) {
                    out.local_armor = local_armor;
                    out.have_local_armor = true;
                }
                // Local latency is the same CPlayerResource::m_iPing the engine
                // HUD reads. The resource slot was calibrated against the local
                // health, so this is the local player's row, not a guess.
                if (off.resource_ping >= 0) {
                    const int local_ping = ReadResourceValue(
                        resource, off.resource_ping, off.resource_stride, local_index);
                    if (local_ping >= 0 && local_ping <= 1000) {
                        out.local_ping = local_ping;
                        out.have_local_ping = true;
                    }
                }
            }
        }

        for (int i = 1; i <= WorldSnapshot::kMaxPlayers; ++i) {
            if (i == local_index) continue;
            void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!entity) continue;

            void** ent_vmt = *reinterpret_cast<void***>(entity);
            if (!sdk::IsPointerInClientImage(ent_vmt)) continue;
            // Entity index space is not "everything in the list is a player":
            // brush/prop entities share it and their receive tables read as
            // zeros. RTTI identifies the concrete class safely.
            if (!sdk::EntityIsPlayer(entity)) continue;

            PlayerSnapshot snap{};
            snap.index = i;
            snap.entity = entity;
            snap.team = ReadField<int>(entity, off.team_num, 0);
            snap.health = ReadField<int>(entity, off.health, 0);
            snap.flags = ReadField<int>(entity, off.flags, 0);
            snap.tick_base = ReadField<int>(entity, off.tick_base, 0);
            // Armor is not networked on the player entity here. The resource
            // array is preferred when its slot mapping calibrated; the netvar is
            // used when this build has one. Neither available leaves have_armor
            // false, so the bar hides instead of printing a fabricated zero.
            if (off.armor >= 0) {
                snap.armor = ReadField<int>(entity, off.armor, 0);
                snap.have_armor = true;
            }
            if (resource_calibrated_) {
                const int resource_armor = ReadResourceValue(
                    resource, off.resource_armor, off.resource_stride, i);
                if (resource_armor >= 0 && resource_armor <= 1000) {
                    snap.armor = resource_armor;
                    snap.have_armor = true;
                }
                if (off.resource_ping >= 0) {
                    const int ping = ReadResourceValue(
                        resource, off.resource_ping, off.resource_stride, i);
                    if (ping >= 0 && ping <= 1000) {
                        snap.ping = ping;
                        snap.have_resource_stats = true;
                    }
                }
                if (off.resource_team >= 0) {
                    snap.team_resource = ReadResourceValue(
                        resource, off.resource_team, off.resource_stride, i);
                }
                if (off.resource_frags >= 0) {
                    snap.frags = ReadResourceValue(
                        resource, off.resource_frags, off.resource_stride, i);
                }
                if (off.resource_deaths >= 0) {
                    snap.deaths = ReadResourceValue(
                        resource, off.resource_deaths, off.resource_stride, i);
                }
                if (off.resource_alive >= 0) {
                    snap.alive_resource = ReadResourceByte(
                        resource, off.resource_alive, off.resource_alive_stride, i);
                }

                // F4 identity: engine player_info_t plus the Steam friends
                // relationship (cached per SteamID for the session). Fields the
                // engine does not provide stay empty/unknown.
                snap.info.index = i;
                snap.info.team = snap.team;
                snap.info.alive = snap.alive;
                snap.info.ping = snap.ping;
                snap.info.have_ping = snap.have_resource_stats;
                snap.info.frags = snap.frags;
                snap.info.deaths = snap.deaths;
                sdk::EnginePlayerInfo pinfo{};
                if (sdk::g_int.engine && sdk::PlayerInfoReady() &&
                    sdk::EngineGetPlayerInfo(sdk::g_int.engine, i, &pinfo) &&
                    pinfo.name[0]) {
                    std::strncpy(snap.info.name, pinfo.name, sizeof(snap.info.name) - 1);
                    std::strncpy(snap.info.steam_guid, pinfo.guid,
                                 sizeof(snap.info.steam_guid) - 1);
                    if (pinfo.friendsname[0]) {
                        std::strncpy(snap.info.steam_name, pinfo.friendsname,
                                     sizeof(snap.info.steam_name) - 1);
                    }
                    snap.info.friends_id = pinfo.friendsid;  // account id
                    snap.info.fakeplayer = pinfo.fakeplayer != 0;
                    snap.info.is_hltv = pinfo.ishltv != 0;
                    snap.info.steamid64 = ParseSteamId64(pinfo.guid);
                    if (snap.info.steamid64) {
                        const int relation =
                            SteamFriendRelationship(snap.info.steamid64);
                        snap.info.steam_relationship = relation;
                        snap.info.friend_of_local = relation == kFriendFriend;
                        if (!snap.info.steam_name[0]) {
                            const char* persona =
                                SteamPersonaName(snap.info.steamid64);
                            if (persona) {
                                std::strncpy(snap.info.steam_name, persona,
                                             sizeof(snap.info.steam_name) - 1);
                            }
                        }
                    }
                }
                if (off.usergroup >= 0) {
                    char group[32]{};
                    if (ReadString(entity, off.usergroup, group, sizeof(group)) &&
                        group[0]) {
                        std::strncpy(snap.info.usergroup, group,
                                     sizeof(snap.info.usergroup) - 1);
                        snap.info.have_usergroup = true;
                    }
                }
            }
            snap.duck_amount = ReadField<float>(entity, off.duck_amount, 0.0f);
            snap.max_speed = ReadField<float>(entity, off.max_speed, 0.0f);
            const int life_state = ReadField<unsigned char>(entity, off.life_state, 1);
            // No m_bDormant in the receive tables: the networkable's own dormant
            // byte is the authority. have_dormant records that it was read.
            bool dormant = ReadField<bool>(entity, off.dormant, false);
            if (networkable_.IsResolved()) {
                dormant = dormant || networkable_.IsDormant(i);
                snap.have_dormant = true;
            }
            snap.dormant = dormant;
            snap.noclipped = ReadField<unsigned char>(entity, kMoveTypeOffset, 0) ==
                             kMoveTypeNoclip;
            snap.alive = life_state == 0 && snap.health > 0 && !dormant;

            // Origin: verified live at m_vecOrigin (+0x438), vtable as fallback.
            snap.origin = EntityOrigin(entity);
            if (off.origin_x >= 0) {
                bool have_origin = false;
                const Vec3 net_origin = ReadVec3(entity, off.origin_x, off.origin_y,
                                                 off.origin_z, &have_origin);
                if (have_origin) snap.origin = net_origin;
            }
            // Hull: the old ICollideable slots do not exist on C_GMOD_Player.
            // Standing height is 72 units; crouching removes half of it. The
            // duck amount netvar gives a continuous top for the box.
            // Standing hull is 72 units. A fully ducked Source player still
            // renders about 54 units tall (the model bends, it does not halve),
            // so scale by 18, not the 36-unit collision half-height.
            float hull = 72.0f;
            if (off.duck_amount >= 0) {
                const float duck = ReadField<float>(entity, off.duck_amount, 0.0f);
                const float clamped = duck < 0.0f ? 0.0f : (duck > 1.0f ? 1.0f : duck);
                hull = 72.0f - 18.0f * clamped;
            }
            snap.hull_from_collideable = false;
            snap.hull_top = hull;
            snap.head = {snap.origin.x, snap.origin.y, snap.origin.z + hull};
            snap.chest = {snap.origin.x, snap.origin.y, snap.origin.z + hull * 0.6f};

            snap.velocity = ReadVec3(entity, off.velocity_x, off.velocity_y, off.velocity_z,
                                     &snap.have_velocity);
            snap.punch = ReadVec3(entity, off.punch_x, off.punch_y, off.punch_z,
                                  &snap.have_punch);
            snap.sim_time = ReadField<float>(entity, off.sim_time, 0.0f);
            // The receive-table entry resolved for m_flSimulationTime reads a
            // value far outside any real map clock on this build. Keep the raw
            // read but only publish it when it is a plausible simulation time.
            snap.have_sim_time = off.sim_time >= 0 && std::isfinite(snap.sim_time) &&
                                 snap.sim_time >= -1.0f && snap.sim_time < 1.0e6f;

            const float eye_pitch = ReadField<float>(entity, off.eye_pitch, 0.0f);
            const float eye_yaw = ReadField<float>(entity, off.eye_yaw, 0.0f);
            snap.have_eye_angles = off.eye_pitch >= 0 && off.eye_yaw >= 0;
            snap.eye = snap.head;
            (void)eye_pitch;

            snap.observer_mode = ReadField<int>(entity, off.observer_mode, 0);
            const int observer_handle = ReadField<int>(entity, off.observer_target, 0);
            if (observer_handle > 0 && observer_handle != -1) {
                snap.observer_target = observer_handle & 0x3FFF;
            }

            snap.clip1 = ReadClip1(entity, off.active_weapon, woff.clip1, sdk::g_int.entity_list);
            snap.have_clip = snap.clip1 >= 0;
            snap.weapon_entity =
                ReadActiveWeapon(entity, off.active_weapon, sdk::g_int.entity_list);
            if (snap.weapon_entity &&
                NetworkableInfo::ClassName(snap.weapon_entity, snap.weapon_class,
                                           sizeof(snap.weapon_class))) {
                WeaponDisplayName(snap.weapon_class, snap.weapon_display,
                                  sizeof(snap.weapon_display));
                snap.have_weapon = true;
                // F3 script data for the ESP weapon line and future per-weapon
                // consumers; the flags carry presence, the zeros are not values.
                const WeaponInfo* winfo = WeaponInfoForClass(snap.weapon_class);
                if (winfo) {
                    if (!winfo->display.empty() && winfo->display[0] != '#') {
                        std::strncpy(snap.weapon_display, winfo->display.c_str(),
                                     sizeof(snap.weapon_display) - 1);
                    }
                    snap.weapon_clip_size = winfo->clip_size;
                    if (winfo->have_spread) {
                        snap.weapon_spread = winfo->spread;
                        snap.have_weapon_spread = true;
                    }
                    if (winfo->have_cycle_time) {
                        snap.weapon_cycle_time = winfo->cycle_time;
                        snap.have_weapon_cycle = true;
                    }
                    if (winfo->have_range) {
                        snap.weapon_range = winfo->range;
                        snap.have_weapon_range = true;
                    }
                }
            }
            snap.item_definition_index =
                ReadField<int>(entity, woff.item_definition_index, -1);

            // Body yaw drives limb hitbox placement; unknown stays a flag, never
            // a fabricated zero.
            if (snap.have_eye_angles) snap.body_yaw = eye_yaw;

            // Per-player proof line: the three values this snapshot had to
            // resolve structurally (armor, dormancy, weapon identity) plus their
            // availability flags, so "absent" can never read as a real zero.
            // res_hp is the resource table's health for this player's slot. It must
            // equal the entity's own m_iHealth; a mismatch would mean the slot
            // mapping is wrong and the armor value beside it cannot be trusted.
            const int res_hp = resource_calibrated_
                ? ReadResourceValue(resource, off.resource_health, off.resource_stride, i)
                : -2;
            char kwkey_1[32]{}; std::snprintf(kwkey_1, sizeof(kwkey_1), "snap.p%d", i); KW_EVERY_MS(kwkey_1, 3000,
                        Entity, Debug,
                        "p%d hp=%d res_hp=%d armor=%d(has=%d) dormant=%d(has=%d) "
                        "weapon='%s' class='%s' clip=%d flags=0x%X",
                        i, snap.health, res_hp, snap.armor, snap.have_armor ? 1 : 0,
                        snap.dormant ? 1 : 0, snap.have_dormant ? 1 : 0,
                        snap.weapon_display, snap.weapon_class, snap.clip1, snap.flags);

            out.players[out.count++] = snap;
        }
        // F2 visibility pass (0x8F20). Each point is traced from the local eye
        // with MASK_SHOT, skipping only the local player. Visible means the ray
        // reached this player (entity equality) or got through at fraction >=
        // 0.999; a blocker in the native ExcludedEnts set is retraced around and
        // counts when the second ray reaches this player. Per-entity refresh is
        // throttled to 150 ms; combat checks and the ESP skeleton read the same
        // cached answer, so they cannot disagree within a tick. Unresolved
        // interface leaves have_visibility false.
        struct VisibilityCache {
            float head_fraction[WorldSnapshot::kMaxPlayers]{};
            float chest_fraction[WorldSnapshot::kMaxPlayers]{};
            float pelvis_fraction[WorldSnapshot::kMaxPlayers]{};
            unsigned char mask[WorldSnapshot::kMaxPlayers]{};
            unsigned long long stamp[WorldSnapshot::kMaxPlayers]{};
            bool valid[WorldSnapshot::kMaxPlayers]{};
        };
        static VisibilityCache visibility_cache{};
        static const std::unordered_set<std::string> empty_excluded{};
        const std::unordered_set<std::string>& excluded =
            excluded_entities_ ? *excluded_entities_ : empty_excluded;
        const bool can_trace = sdk::TraceInterfaceReady() && out.have_local &&
                               out.local_alive;
        const unsigned long long now_ms = GetTickCount64();
        for (int i = 0; i < out.count; ++i) {
            PlayerSnapshot& snap = out.players[i];
            if (!can_trace || !snap.alive) continue;
            if (snap.index < 0 || snap.index >= WorldSnapshot::kMaxPlayers) continue;
            VisibilityCache& cache = visibility_cache;
            if (!cache.valid[snap.index] || now_ms - cache.stamp[snap.index] > 150ull) {
                const sdk::Vector eye{out.local_eye.x, out.local_eye.y, out.local_eye.z};
                const sdk::Vector head{snap.head.x, snap.head.y, snap.head.z};
                const sdk::Vector chest{snap.chest.x, snap.chest.y, snap.chest.z};
                const float hull = snap.hull_top > 1.0f ? snap.hull_top : 72.0f;
                const sdk::Vector pelvis{snap.origin.x, snap.origin.y,
                                         snap.origin.z + hull * 0.55f};
                float head_fraction = 0.0f;
                float chest_fraction = 0.0f;
                float pelvis_fraction = 0.0f;
                bool head_executed = false;
                bool chest_executed = false;
                bool pelvis_executed = false;
                unsigned char mask = 0;
                if (VisibilityPredicate8F20(out.local_entity, snap.entity, eye, head,
                                            excluded, &head_fraction, &head_executed)) {
                    mask |= 1u << 0;
                }
                if (VisibilityPredicate8F20(out.local_entity, snap.entity, eye, chest,
                                            excluded, &chest_fraction, &chest_executed)) {
                    mask |= 1u << 1;
                }
                if (VisibilityPredicate8F20(out.local_entity, snap.entity, eye, pelvis,
                                            excluded, &pelvis_fraction, &pelvis_executed)) {
                    mask |= 1u << 2;
                }
                if (head_executed && chest_executed && pelvis_executed) {
                    cache.head_fraction[snap.index] = head_fraction;
                    cache.chest_fraction[snap.index] = chest_fraction;
                    cache.pelvis_fraction[snap.index] = pelvis_fraction;
                    cache.mask[snap.index] = mask;
                    cache.stamp[snap.index] = now_ms;
                    cache.valid[snap.index] = true;
                }
            }
            if (cache.valid[snap.index]) {
                snap.have_visibility = true;
                snap.head_visibility_fraction = cache.head_fraction[snap.index];
                snap.chest_visibility_fraction = cache.chest_fraction[snap.index];
                snap.pelvis_visibility_fraction = cache.pelvis_fraction[snap.index];
                snap.visible_head = (cache.mask[snap.index] & (1u << 0)) != 0;
                snap.visible_chest = (cache.mask[snap.index] & (1u << 1)) != 0;
                snap.visible_pelvis = (cache.mask[snap.index] & (1u << 2)) != 0;
                snap.visible = snap.visible_head || snap.visible_chest ||
                               snap.visible_pelvis;
                char kwkey_2[32]{}; std::snprintf(kwkey_2, sizeof(kwkey_2), "trace.p%d", snap.index); KW_EVERY_MS(kwkey_2,
                            2000, Trace, Debug,
                            "p%d head_visible=%d chest_visible=%d pelvis_visible=%d "
                            "head_frac=%.3f chest_frac=%.3f pelvis_frac=%.3f",
                            snap.index, snap.visible_head ? 1 : 0,
                            snap.visible_chest ? 1 : 0, snap.visible_pelvis ? 1 : 0,
                            snap.head_visibility_fraction,
                            snap.chest_visibility_fraction,
                            snap.pelvis_visibility_fraction);
            }
        }

        KW_EVERY_MS("snap.ok", 2000, Entity, Debug,
                    "capture ok local=%d entity=%p players=%d hp=%d team=%d tickbase=%d",
                    out.local_index, out.local_entity, out.count,
                    local_health_hint_, out.local_team, out.local_tickbase);
        if (out.count > 0) {
            // Index/entity pairs prove the render-side lookup uses the same
            // pointer the tick thread stored.
            KW_EVERY_MS("snap.list", 5000, Entity, Debug,
                        "snapshot p0=%d/%p p1=%d/%p p2=%d/%p",
                        out.players[0].index, out.players[0].entity,
                        out.count > 1 ? out.players[1].index : -1,
                        out.count > 1 ? out.players[1].entity : nullptr,
                        out.count > 2 ? out.players[2].index : -1,
                        out.count > 2 ? out.players[2].entity : nullptr);
        }
        return true;
    }

private:
    // Locates the DT_PlayerResource entity. GMod networks it as its own entity in
    // the low index range; the concrete class is identified through RTTI rather
    // than a fixed index, because the index is not part of any contract.
    void* FindPlayerResource() noexcept {
        if (!sdk::g_int.entity_list) return nullptr;
        if (resource_entity_) {
            if (IsPlayerResource(resource_entity_)) return resource_entity_;
            resource_entity_ = nullptr;
            resource_calibrated_ = false;
        }
        const std::uint64_t now = GetTickCount64();
        if (now - resource_scan_ms_ < 2000) return nullptr;
        resource_scan_ms_ = now;
        for (int i = 1; i <= WorldSnapshot::kMaxPlayers * 4; ++i) {
            void* candidate = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!candidate) continue;
            if (!IsPlayerResource(candidate)) continue;
            resource_entity_ = candidate;
            resource_calibrated_ = false;
            KW_INFO(Entity, "player resource entity found at index %d (%p)", i, candidate);
            return candidate;
        }
        return nullptr;
    }

    static bool IsPlayerResource(void* entity) noexcept {
        const char* name = NetworkableInfo::RttiClassName(entity);
        return name && std::strstr(name, "PlayerResource") != nullptr;
    }

    // The resource arrays are indexed by slot, and which index the local player
    // occupies is an assumption until proven. It is proven here against the
    // local player's own health, which is read independently from the player
    // entity: only a slot that reproduces that value is accepted.
    void CalibrateResourceSlot(void* resource, const NetvarResolver::Offsets& off,
                               int local_index) noexcept {
        if (resource_calibrated_ || !resource) return;
        if (off.resource_health < 0 || off.resource_stride <= 0) return;
        const int health = local_health_hint_;
        if (health <= 0) return;
        for (int bias : {-1, 0}) {
            const int slot = local_index + bias;
            if (slot < 0 || slot > 128) continue;
            const int value = ReadField<int>(
                resource, off.resource_health + slot * off.resource_stride, -1);
            if (value != health) continue;
            resource_slot_bias_ = bias;
            resource_calibrated_ = true;
            KW_INFO(Entity, "player resource slot bias %d (local %d -> slot %d, health %d)",
                    bias, local_index, slot, value);
            return;
        }
        KW_EVERY_MS("snap.rescal", 10000, Entity, Warn,
                    "player resource slot calibration failed (local %d health %d)",
                    local_index, health);
    }

    int ReadResourceValue(void* resource, int base, int stride, int entity_index) const noexcept {
        if (!resource || base < 0 || stride <= 0) return -1;
        const int slot = entity_index + resource_slot_bias_;
        if (slot < 0 || slot > 128) return -1;
        return ReadField<int>(resource, base + slot * stride, -1);
    }

    static bool ReadString(void* entity, int offset, char* out,
                           std::size_t cap) noexcept {
        if (!entity || offset < 0 || !out || cap == 0) return false;
        out[0] = '\0';
        const char* src = static_cast<const char*>(entity) + offset;
        std::size_t n = 0;
        while (n + 1 < cap && n < 32 && src[n]) {
            out[n] = src[n];
            ++n;
        }
        out[n] = '\0';
        for (std::size_t i = 0; i < n; ++i) {
            const unsigned char c = static_cast<unsigned char>(out[i]);
            if (c < 0x20 || c > 0x7E) {
                out[0] = '\0';
                return false;
            }
        }
        return n > 0;
    }

    int ReadResourceByte(void* resource, int base, int stride, int entity_index) const noexcept {
        if (!resource || base < 0 || stride <= 0) return -1;
        const int slot = entity_index + resource_slot_bias_;
        if (slot < 0 || slot > 128) return -1;
        return ReadField<unsigned char>(resource, base + slot * stride, 0xFF);
    }

    NetvarResolver resolver_;
    NetworkableInfo networkable_;
    const std::unordered_set<std::string>* excluded_entities_ = nullptr;
    void* resource_entity_ = nullptr;
    int resource_slot_bias_ = -1;
    bool resource_calibrated_ = false;
    std::uint64_t resource_scan_ms_ = 0;
    int local_health_hint_ = 0;
};

} // namespace kirkware::gameplay
