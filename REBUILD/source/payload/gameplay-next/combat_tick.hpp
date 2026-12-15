// Per-tick combat pipeline: the single place every recovered kernel is called.
//
// Before this file, Core::RunCombatSystems handed each kernel a zero-initialised
// input struct, so the kernels were correct math chewing on nothing. This
// pipeline is engine-free on purpose: it takes a WorldSnapshot, a settings POD
// and a state POD, and it owns the write-back to CUserCmd. That makes the whole
// decision path replayable offline (tests/payload/combat_tick_test.cpp) instead
// of only observable inside a live process.
//
// Ordering is deliberate and mirrors the original CreateMove layout:
//   movement -> aim (rage XOR legit) -> standalone recoil/spread -> anti-aim
//   -> fake duck -> clamp
// Anti-aim runs after aim so it owns the final command angles; aiming after
// anti-aim would silently undo the desync.
#pragma once

#include "aim_record.hpp"
#include "anti_aim.hpp"
#include "auto_pistol_cadence.hpp"
#include "backtrack.hpp"
#include "fake_duck.hpp"
#include "faststop.hpp"
#include "fov_circle_8c90.hpp"
#include "gameplay_common.hpp"
#include "history.hpp"
#include "legit_smoothing.hpp"
#include "legitbot.hpp"
#include "movement.hpp"
#include "movement_clamp.hpp"
#include "no_recoil.hpp"
#include "player_snapshot.hpp"
#include "rage_autofire.hpp"
#include "rage_spread.hpp"
#include "rage_target.hpp"
#include "ragebot.hpp"
#include "rapidfire.hpp"
#include "sdk/sdk_types.hpp"
#include "tickbase.hpp"
#include "utility-recovery/pathfinder_quantize_1a55b0.hpp"

#include <algorithm>
#include <bit>
#include <cmath>
#include <cstdint>

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

namespace kirkware::gameplay {

using gameplay_next::FovCircleGate;

// Source usercmd button bits (in_buttons).
inline constexpr int kInAttack = 1 << 0;
inline constexpr int kInJump = 1 << 1;
inline constexpr int kInUse = 1 << 5;
inline constexpr int kInDuck = 1 << 2;
inline constexpr int kInForward = 1 << 3;
inline constexpr int kInBack = 1 << 4;
inline constexpr int kInMoveLeft = 1 << 9;
inline constexpr int kInMoveRight = 1 << 10;

// FL_ONGROUND / FL_DUCKING from m_fFlags.
inline constexpr int kFlagOnGround = 1 << 0;
inline constexpr int kFlagDucking = 1 << 1;

// Config surface, already resolved. Keys are the recovered catalogue names
// (see recovered_menu_data.h); this struct only carries values, so the pipeline
// stays free of the config manager.
struct CombatSettings {
    // --- movement -----------------------------------------------------------
    MovementConfig movement{};

    // --- legit --------------------------------------------------------------
    bool legit_enable = false;
    // The menu's keybind is an additional gate; no bound key leaves the
    // checkbox in full control (allow_unbound => true).
    bool legit_key_active = true;
    bool legit_recoil = false;
    int legit_sort = 0;
    float legit_recoil_strength = 1.0f;
    float legit_fov = 5.0f;
    float legit_max_distance = 4000.0f;
    int legit_tpt = 0;
    bool legit_round_values = false;
    // Bound optimization, oracle-exact (0xAF40): when on, a candidate whose
    // screen box fails the FOV-circle test is dropped before its traces run.
    // The host binds the box provider from the published projection frame.
    bool legit_bound_optimization = false;
    gameplay_next::FovCircleGate legit_bound_gate{};
    float legit_smoothing_delta = 0.0f;
    float legit_smoothing_randomization = 0.0f;
    float legit_smoothing_multiply = 1.0f;
    float legit_smoothing_distance = 0.0f;
    float legit_smoothing_overshoot = 0.0f;
    float legit_smoothing_speed = 1.0f;
    float legit_smoothing_normalization = 0.0f;
    bool legit_aimingat_check = false;
    float legit_aim_skip_chance = 0.0f;
    BezierCurve legit_bezier{};
    // F2 visibility gates. Unknown visibility (trace interface unresolved or no
    // refresh yet) never counts as hidden, so these flags can only ever remove
    // a target the trace actually proved blocked.
    bool legit_visible_check = true;
    float legit_max_angle_step = 0.0f;
    float legit_reaction_delay_min = 0.0f;
    float legit_reaction_delay_max = 0.0f;
    float legit_aim_noise = 0.0f;
    // Which hitboxes may be selected. Bit order follows RageHitbox.
    int legit_hitboxes = 0;
    // Hitscan: when the chosen hitbox is not viable for shooting, search an
    // alternative one instead of dropping the target.
    bool legit_hitscan = false;

    // --- rage ---------------------------------------------------------------
    bool rage_enable = false;
    bool rage_key_active = true;
    bool rage_autofire = true;
    // Auto-fire gear: the ammo check and the rapid-attack pulse train.
    bool rage_autofire_ammo = true;
    bool rage_autofire_rapid = false;
    float rage_autofire_rapid_delay = 0.1f;
    // Hitscan: when the chosen hitbox is not viable for shooting, search an
    // alternative one instead of aiming at a blocked point.
    bool rage_hitscan = false;
    // Bound optimization, oracle-exact (0x1B7DD0): same screen-space circle
    // gate as legit, skipped when rage_fov == 180.
    bool rage_bound_optimization = true;
    gameplay_next::FovCircleGate rage_bound_gate{};
    bool rage_can_fire = false;
    bool rage_fix_movement = true;
    bool rage_norecoil = false;
    bool rage_norecoil_standalone = false;
    bool rage_norecoil_visual = false;
    bool rage_norecoil_absolute = false;
    float rage_norecoil_strength = 1.0f;
    bool rage_nospread = false;
    bool rage_nospread_standalone = false;
    int rage_nospread_type = 0;
    float rage_nospread_strength = 1.0f;
    float rage_max_distance = 8192.0f;
    float rage_fov = 180.0f;
    bool rage_simulation = false;
    bool rage_quantize_movement = false;
    int rage_tpt = 0;  // ticks per target; 0 disables the cadence
    bool rage_seed_manipulation = false;
    unsigned rage_custom_seed = 0;
    int rage_sort = 0;
    bool rage_target_lock = false;
    int rage_hitboxes = 0;
    bool rage_visible_check = true;

    // --- anti-aim -----------------------------------------------------------
    bool aa_enable = false;
    bool aa_key_active = true;  // no bound key resolves to "always active"
    bool aa_fake_enable = false;
    bool aa_lby_breaker = false;
    bool aa_micromove = false;
    int aa_pitch_type = 0;
    int aa_direction = 0;
    float aa_direction_custom = 0.0f;
    int aa_yaw_type = 0;
    int aa_jitter_range = 0;
    int aa_spin_speed = 0;
    int aa_random_speed = 0;

    // --- fake duck ----------------------------------------------------------
    bool fakeduck_enable = false;
    bool fakeduck_key = false;
    int fakeduck_ticks = 16;

    // --- backtrack ----------------------------------------------------------
    // Two gates: the master backtrack switch and the Hitscan "Aim Backtrack"
    // option. Recording can additionally be limited to firing ticks.
    bool backtrack_enabled = false;
    bool rage_aim_backtrack = false;
    bool backtrack_onshot = false;
    int backtrack_ticks = 12;

    // --- fakelag ------------------------------------------------------------
    // Chokes the command for N ticks through the CreateMove return value, which
    // Source treats as bSendPacket. The original held the same flag in a shadow
    // global (0x7EA7E8 in the oracle image); the return value is the channel this
    // build actually has.
    bool fakelag_enable = false;
    int fakelag_ticks = 0;
    int fakelag_variance = 0;      // percent, 0..100
    bool fakelag_onshot = false;   // do not choke on a tick that fires

    // --- fake latency -------------------------------------------------------
    // Sustained delay, not a freeze: choke delay-1 out of every delay commands
    // so the server receives a buffered stream. Amount is milliseconds.
    bool fake_latency_enable = false;
    int fake_latency_ms = 50;

    // --- triggerbot ---------------------------------------------------------
    // Recovered as legit_triggerbot*; the kernel is specification-derived (see
    // triggerbot.hpp) because no recovered algorithm exists for it.
    bool triggerbot_enable = false;
    bool triggerbot_key_active = true;  // no pollable keybind resolves to held
    float triggerbot_delay = 0.0f;      // seconds
    float triggerbot_delay_max = 0.0f;  // seconds
    float triggerbot_hitchance = 100.0f;
    bool triggerbot_ammo_check = true;
    bool triggerbot_can_shoot_check = true;
    int triggerbot_ignore = 0;

    // Multi-select bitmasks: friends=1, priority=2, godded=4, noclipped=8,
    // admin=16, cloaked=32. Filled by Core from the recovered multi-selects.
    int rage_ignore_mask = 0;
    int legit_ignore_mask = 0;

    // --- rapidfire ----------------------------------------------------------
    bool rapidfire_enable = false;
    bool rapidfire_key_active = true;
    int rapidfire_speed = 6;  // packets, 2..45

    // --- tickbase -----------------------------------------------------------
    bool tickbase_enable = false;
    bool tickbase_charge_key = false;
    bool tickbase_uncharge_key = false;
    bool tickbase_uncharge_attack = true;
    bool tickbase_allow_fake_commands = false;  // unresolved; not consumed
    int tickbase_shift_ticks = 2;
    bool tickbase_set_uncharge_rate = false;
    int tickbase_uncharge_rate = 0;

    // --- exploits -----------------------------------------------------------
    bool airstuck_enable = false;
    bool seq_freeze_enable = false;
    bool seq_freeze_key_active = true;
    int seq_freeze_ticks = 30;
    bool cusercmd_override = false;
    bool cusercmd_restoration = false;
    bool net_delimiter = false;
    bool freeze_players_enable = false;
    bool freeze_players_key_active = true;
    int freeze_players_amount = 36;
    int freeze_players_delay = 0;
    bool freeze_players_small_buffer = false;
    bool server_crasher_enable = false;
    int server_crasher_method = 0;
    int server_crasher_ticks = 45;
    bool desync_enable = false;
    bool desync_state = true;
    bool desync_key_active = true;
    bool break_lc_enable = false;
    bool break_lc_key_active = true;
    int break_lc_ticks = 16;

    // --- misc / safety ------------------------------------------------------
    bool mouse_spoof = false;
    bool mouse_spoof_server = false;
    bool mouse_spoof_client = false;
    bool safe_mode = false;
    bool anonymous_mode = false;
    bool event_listeners = true;
    bool net_heuristics = false;
    bool net_heuristics_log = false;
    bool net_heuristics_notify = false;
    bool aspect_ratio_enable = false;
    float aspect_ratio = 1.0f;
};

// Cross-tick state. One instance per process, owned by Core.
struct CombatState {
    MovementState movement{};
    gameplay_next::CadenceState cadence{};
    HistoryBuffer history{};
    RapidfireState rapidfire{};
    RageAutofireState rage_autofire{};
    float last_rage_fire_time = -1000.0f;
    // Set every tick from the resolved result so backtrack_onshot can still
    // record the tick after a delayed fire (the command is built first).
    bool fired_last_tick = false;
    // A1 target lock: the entity the last selection settled on.
    int locked_rage_target = -1;
    // 0x1BA690 slot-window cursor (a1+32). Advanced by the scan, reset on
    // out-of-range and on a selection (the original returns before storing).
    int rage_scan_start = 0;
    // A8 ticks-per-target cadence.
    int tpt_target = -1;
    int tpt_ticks_left = 0;
    int fakeduck_tick = 0;
    int aa_fake_state = 0;
    int fakelag_choke = 0;
    // M22 proof: the last 32 fakelag decisions ('C' choke, 'S' send,
    // 'F' send forced because a shot tick must never be swallowed).
    char fakelag_history[32]{};
    int fakelag_history_len = 0;
    int fakelag_history_pos = 0;
    int fakelag_onshot_saves = 0;
    int fake_latency_choke = 0;
    int tickbase_charged = 0;
    int airstuck_ticks = 0;
    int airstuck_last_tick = -1;
    int seq_freeze_remaining = 0;
    int seq_freeze_number = 0;
    int seq_freeze_tick = 0;
    int net_freeze_remaining = 0;
    int crasher_phase = 0;
    int desync_phase = 0;
    int breaklc_phase = 0;
    uint32_t rng = 0x9E3779B9u;
};

// Forward declarations of the live create-move bridge. Its implementation
// (gameplay-next/movement_tick_live.hpp) links the engine seams; the pipeline
// only needs the two plain input structs and this one-verb interface, so the
// offline replay build stays free of engine symbols.
struct MovementTickLiveWorld;
struct MovementTickLiveConfig;

struct IMovementTickLive {
    virtual ~IMovementTickLive() = default;
    virtual void Run(sdk::CUserCmd& cmd, const MovementTickLiveWorld& world,
                     const MovementTickLiveConfig& config) noexcept = 0;
};

struct TickContext {
    float curtime = 0.0f;
    float interval_per_tick = 0.015f;
    // Wall clock for the features that measure real time (the rapid-attack
    // pulse train). Supplied by the caller so the pipeline stays replayable.
    std::uint64_t now_ms = 0;
    // Set by the CreateMove hook. Null in offline replay unless the harness
    // supplies one; a feature that wants to choke must never write through null.
    bool* send_packet = nullptr;
    // Live m_nTickBase of the local player, derived from the resolved netvar
    // offset. Null means "no write target", and tickbase manipulation then fails
    // closed instead of writing through a null pointer or pretending success.
    int* tickbase = nullptr;

    // Live create-move bridge (movement 0x2F8F20 + triggerbot 0x2F81B0), set by
    // Core::RunCombatSystems each tick through gameplay-next/movement_tick_live.
    // The interface lives here so the offline pipeline never links the engine
    // seams; null in replay, where the deterministic Movement::Run path runs.
    IMovementTickLive* live_movement = nullptr;
    const MovementTickLiveWorld* live_world = nullptr;
    const MovementTickLiveConfig* live_config = nullptr;

    // secret.listener decision hooks (lua_listener_hooks.cpp). Null in offline
    // replay and whenever no script has registered the event, in which case
    // every kernel behaves exactly as it did before the hooks existed.
    //   target_block(index)        should_aimbot_target: true = skip target
    //   trigger_target_block(index) should_triggerbot_target
    //   vischeck(index, sx,sy,sz, ex,ey,ez, record) override_vischeck:
    //       1 force visible, 0 force hidden, -1 no opinion
    //   autofire_allowed(default)  should_aimbot_autofire
    //   override_angle(index, original, target, out) override_aimbot_angle
    struct ListenerHooks {
        bool (*target_block)(int) = nullptr;
        bool (*trigger_target_block)(int) = nullptr;
        int (*vischeck)(int, float, float, float, float, float, float, bool) =
            nullptr;
        bool (*autofire_allowed)(bool) = nullptr;
        bool (*override_angle)(int, const float[3], const float[3],
                               float[3]) = nullptr;
    };
    ListenerHooks listener{};

    // World capabilities of the avoid-collision helper (0x2F4ED0). The live
    // host sets them from the resolved engine globals; offline replay keeps the
    // defaults, which fail the same gates the original fails on a null global.
    bool have_globals = false;
    bool have_engine_trace = false;
    float sv_maxspeed = kAvoidCollisionDefaultMaxSpeed;
    // Hull tracer supplied by the live host. Null suppresses the sweep exactly
    // like an unresolved engine trace global.
    AvoidCollisionTraceFn avoid_trace = nullptr;
    void* avoid_trace_context = nullptr;

    // Decoded cl_forwardspeed / cl_sidespeed / cl_upspeed for the measured
    // movement rebuild (0x2F4550), which clamps each rebuilt component to the
    // matching source cvar. Defaults are the stock engine values so offline
    // replay behaves like a default-configured client.
    float cl_forwardspeed = 450.0f;
    float cl_sidespeed = 450.0f;
    float cl_upspeed = 320.0f;
};

struct TickResult {
    bool ran = false;
    bool movement_applied = false;
    bool rage_fired = false;
    bool legit_aimed = false;
    bool norecoil_applied = false;
    bool nospread_applied = false;
    bool aa_applied = false;
    bool micromove_applied = false;
    bool use_spam_applied = false;
    bool fakeduck_active = false;
    bool choked = false;
    bool triggerbot_fired = false;
    bool rapidfire_fired = false;
    bool rage_rapid_released = false;
    bool rage_ammo_blocked = false;
    bool tickbase_shifted = false;
    int tickbase_delta = 0;
    bool airstuck_active = false;
    bool seq_frozen = false;
    bool net_freeze = false;
    bool crasher_fired = false;
    bool desync_applied = false;
    bool breaklc_choked = false;
    bool mouse_spoofed = false;
    bool movement_rebuilt = false;
    bool fake_latency_active = false;
    int rage_target = -1;
    int rage_hitbox = -1;
    int legit_target = -1;
    int rage_candidates = 0;
    int legit_candidates = 0;
};

inline float NextUnit(CombatState& state) noexcept {
    state.rng ^= state.rng << 13;
    state.rng ^= state.rng >> 17;
    state.rng ^= state.rng << 5;
    return static_cast<float>(state.rng & 0xFFFFFFu) / static_cast<float>(0x1000000u);
}

inline void RecordFakelag(CombatState& state, char decision) noexcept {
    state.fakelag_history[state.fakelag_history_pos] = decision;
    state.fakelag_history_pos = (state.fakelag_history_pos + 1) % 32;
    if (state.fakelag_history_len < 32) ++state.fakelag_history_len;
}

// World positions for the eight recovered RageHitbox entries. This is a hull
// approximation, not a bony skeleton read: the studio-model/bone path is not
// recovered, so every point is derived from the entity's collision hull and the
// caller is told so by `from_hull`. Limb points need body yaw and are skipped
// (not faked) when eye angles were unavailable.
struct HitboxPoint {
    Vec3 pos{};
    bool valid = false;
    bool from_hull = true;
};

inline void DeriveHitboxes(const PlayerSnapshot& player, HitboxPoint out[8]) noexcept {
    for (int i = 0; i < 8; ++i) out[i] = HitboxPoint{};
    if (!player.alive) return;

    const float h = player.hull_top > 1.0f ? player.hull_top : 72.0f;
    const Vec3 o = player.origin;
    auto at = [&](float frac) { return Vec3{o.x, o.y, o.z + h * frac}; };

    out[static_cast<int>(RageHitbox::Head)] = {at(0.95f), true, true};
    out[static_cast<int>(RageHitbox::Neck)] = {at(0.85f), true, true};
    out[static_cast<int>(RageHitbox::Chest)] = {at(0.72f), true, true};
    out[static_cast<int>(RageHitbox::Pelvis)] = {at(0.55f), true, true};

    if (player.have_eye_angles) {
        const float yaw = player.body_yaw * DEG2RAD;
        const float rx = -std::sin(yaw) * h * 0.18f;
        const float ry = std::cos(yaw) * h * 0.18f;
        const Vec3 arm = at(0.72f);
        const Vec3 leg = at(0.25f);
        out[static_cast<int>(RageHitbox::LeftArm)] = {{arm.x + rx, arm.y + ry, arm.z}, true, true};
        out[static_cast<int>(RageHitbox::RightArm)] = {{arm.x - rx, arm.y - ry, arm.z}, true, true};
        out[static_cast<int>(RageHitbox::LeftLeg)] = {{leg.x + rx * 0.5f, leg.y + ry * 0.5f, leg.z}, true, true};
        out[static_cast<int>(RageHitbox::RightLeg)] = {{leg.x - rx * 0.5f, leg.y - ry * 0.5f, leg.z}, true, true};
    }

    // Real bone positions replace the hull fractions point by point. A bone
    // the model does not expose keeps its hull fallback and stays flagged
    // from_hull, so aim never treats an estimate as measured.
    if (player.have_bones) {
        constexpr int kPointForHitbox[8] = {
            static_cast<int>(BonePoint::Head), static_cast<int>(BonePoint::Neck),
            static_cast<int>(BonePoint::Chest), static_cast<int>(BonePoint::Pelvis),
            static_cast<int>(BonePoint::LeftHand), static_cast<int>(BonePoint::RightHand),
            static_cast<int>(BonePoint::LeftFoot), static_cast<int>(BonePoint::RightFoot)};
        for (int hb = 0; hb < 8; ++hb) {
            const int point = kPointForHitbox[hb];
            if (!player.bones.available[point]) continue;
            out[hb] = {player.bones.points[point], true, false};
        }
    }
}

// F2 gate for a single hitbox. Head, chest and pelvis each carry their own
// 0x8F20 answer; every other hitbox uses the player's overall flag. No
// measurement means "allowed", never "hidden".
inline bool VisibilityAllowsHitbox(const PlayerSnapshot& player, int hitbox,
                                   bool require_visible) noexcept {
    if (!require_visible || !player.have_visibility) return true;
    if (hitbox == static_cast<int>(RageHitbox::Head)) return player.visible_head;
    if (hitbox == static_cast<int>(RageHitbox::Chest)) return player.visible_chest;
    if (hitbox == static_cast<int>(RageHitbox::Pelvis)) return player.visible_pelvis;
    return player.visible;
}

// Angular crosshair test for the triggerbot. No engine trace interface is
// recovered, so "is the crosshair on an enemy" is answered by projecting every
// live hitbox to pitch/yaw and keeping the smallest angular distance. A point at
// dead centre scores 100; a point at the cone edge scores 0. That score is what
// the recovered `legit_triggerbot_hitchance` slider gates on.
struct CrosshairHit {
    int entity = -1;
    float angle_degrees = 0.0f;
    float distance = 0.0f;
    float hitchance = 0.0f;
    bool teammate = false;
};

// Defined below with the team rules; declared here because the crosshair hit
// test reads the same gate as the candidate builder.
inline bool IsAllyTeam(int player_team, int local_team) noexcept;

inline CrosshairHit FindCrosshairHit(const WorldSnapshot& world, const sdk::QAngle& view,
                                     float cone_degrees, bool require_visible) noexcept {
    CrosshairHit best{};
    const float cone = cone_degrees > 0.0f ? cone_degrees : 3.0f;
    float best_angle = cone;

    for (int i = 0; i < world.count; ++i) {
        const PlayerSnapshot& player = world.players[i];
        if (!player.alive || player.health <= 0 || player.dormant) continue;

        HitboxPoint points[8];
        DeriveHitboxes(player, points);
        for (int hb = 0; hb < 8; ++hb) {
            if (!points[hb].valid) continue;
            if (!VisibilityAllowsHitbox(player, hb, require_visible)) continue;

            const float dx = points[hb].pos.x - world.local_eye.x;
            const float dy = points[hb].pos.y - world.local_eye.y;
            const float dz = points[hb].pos.z - world.local_eye.z;
            const float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (distance < 1.0f) continue;

            const float yaw = std::atan2(dy, dx) * RAD2DEG;
            const float pitch = -std::asin(dz / distance) * RAD2DEG;
            const float d_yaw = NormalizeAngle(yaw - view.y);
            const float d_pitch = pitch - view.x;
            const float angle = std::sqrt(d_yaw * d_yaw + d_pitch * d_pitch);
            if (!(angle < best_angle)) continue;

            best_angle = angle;
            best.entity = player.index;
            best.angle_degrees = angle;
            best.distance = distance;
            float angular_score = 100.0f - 100.0f * (angle / cone);
            if (angular_score < 0.0f) angular_score = 0.0f;
            // A18: the hitchance gate reads the real trace. A head/chest/pelvis
            // ray that only just clears the visibility threshold scores its
            // measured fraction; a hitbox with no per-point trace keeps the
            // angular score, so an unresolved interface degrades to the old
            // behaviour instead of blocking the shot.
            float trace_score = angular_score;
            if (player.have_visibility) {
                if (hb == static_cast<int>(RageHitbox::Head)) {
                    trace_score = player.head_visibility_fraction * 100.0f;
                } else if (hb == static_cast<int>(RageHitbox::Chest)) {
                    trace_score = player.chest_visibility_fraction * 100.0f;
                } else if (hb == static_cast<int>(RageHitbox::Pelvis)) {
                    trace_score = player.pelvis_visibility_fraction * 100.0f;
                }
            }
            best.hitchance = std::min(angular_score, trace_score);
            if (best.hitchance < 0.0f) best.hitchance = 0.0f;
            best.teammate = IsAllyTeam(player.team, world.local_team);
        }
    }
    return best;
}

// Records the current tick for every live player, so a later tick can aim at
// where they were. The record for the tick being processed is tagged with that
// tick, which is what lets the backtrack selector skip it as "current".
inline void UpdateHistory(const WorldSnapshot& world, int tick,
                          HistoryBuffer& history) noexcept {
    if (tick <= 0) return;  // zeroed/menu commands carry no timeline
    for (int i = 0; i < world.count; ++i) {
        const PlayerSnapshot& player = world.players[i];
        if (!player.alive) continue;
        HistoryRecord record{};
        record.tick = tick;
        record.sim_time = player.sim_time;
        record.origin = player.origin;
        record.head = player.head;
        record.chest = player.chest;
        record.from_hull = !player.hull_from_collideable;
        record.bones = player.bones;
        record.flags = player.flags;
        std::strncpy(record.weapon_class, player.weapon_class,
                     sizeof(record.weapon_class) - 1);
        record.dormant = player.dormant;
        record.valid = true;
        history.Push(player.index, record);
    }
}

// Player-list/condition filter shared by the aim builders. A condition whose
// underlying flag channel is not resolved stays false, so it cannot silently
// hide a player: the feature reads as "not known true" until F10 lands.
inline bool IgnoredByPlayerList(const PlayerSnapshot& player, int mask) noexcept {
    if ((mask & 1) && player.friend_of_local) return true;
    if ((mask & 2) && player.priority) return true;
    if ((mask & 4) && player.godded) return true;
    if ((mask & 8) && player.noclipped) return true;
    if ((mask & 16) && player.admin) return true;
    if ((mask & 32) && player.cloaked) return true;
    return false;
}

// Team gate for the aim kernels. Team 0 is engine "unassigned"; 1001 is the
// value GMod Sandbox networks for every player (measured live: host and bots
// all report m_iTeamNum=1001). Neither value describes a relationship, so a
// teamless player is never an ally: in teamless gamemodes everyone is a valid
// target, which is what the original did.
inline bool IsAllyTeam(int player_team, int local_team) noexcept {
    if (IsNoTeam(local_team) || IsNoTeam(player_team)) return false;
    return player_team == local_team;
}

// The order the hitboxes are tried in when the player has no hitbox
// preference: the chest is what the collision hull always provides, the head
// is the classic alternative.
inline constexpr int kLegitHitboxOrder[8] = {
    static_cast<int>(RageHitbox::Chest),
    static_cast<int>(RageHitbox::Head),
    static_cast<int>(RageHitbox::Neck),
    static_cast<int>(RageHitbox::Pelvis),
    static_cast<int>(RageHitbox::LeftArm),
    static_cast<int>(RageHitbox::RightArm),
    static_cast<int>(RageHitbox::LeftLeg),
    static_cast<int>(RageHitbox::RightLeg),
};

// Picks the hitbox to aim at, or -1 when the player must be dropped.
//
// Without the hitscan switch the *chosen* hitbox is the only candidate: the
// first preferred hitbox the hull could place. When that hitbox is not viable
// for shooting the player is skipped.
//
// With the hitscan switch the search continues: "if the chosen hitbox is not
// viable for shooting, the cheat will search for an alternative one". The
// first preferred hitbox the trace proves reachable wins, and only that one.
inline int SelectViableHitbox(const PlayerSnapshot& player, const HitboxPoint points[8],
                              int hitbox_mask, bool require_visible,
                              bool search_alternatives) noexcept {
    for (int step = 0; step < 8; ++step) {
        const int hb = (hitbox_mask != 0)
                           ? step
                           : (search_alternatives ? kLegitHitboxOrder[step]
                                                  : static_cast<int>(RageHitbox::Chest));
        if (hitbox_mask != 0 && (hitbox_mask & (1 << hb)) == 0) continue;
        if (!points[hb].valid) continue;
        if (VisibilityAllowsHitbox(player, hb, require_visible)) return hb;
        if (!search_alternatives) return -1;
    }
    return -1;
}

// Builds the ragebot candidate list from the snapshot. Only live, non-dormant
// enemies on another team inside the distance bound survive.
//
// When backtrack is enabled, the head and chest points for a target are taken
// from the newest *older* tick inside the window, which is the position the
// target actually held when the server would still accept a shot against it.
//
// With the hitscan switch only the first viable hitbox of a target is
// offered: the search for an alternative stops at the one the trace proves
// reachable. Without it every viable hitbox competes and the closest angle
// wins, which can land on a lower hitbox than the preference asked for.
inline int BuildRagePoints(const WorldSnapshot& world, int hitbox_mask,
                           const HistoryBuffer* history,
                           bool simulation_enabled, bool backtrack_enabled,
                           int backtrack_ticks, int current_tick, int ignore_mask,
                           bool require_visible, bool hitscan,
                           const FovCircleGate* bound_gate, RageTargetPoint* out,
                           int capacity,
                           const TickContext::ListenerHooks* listener = nullptr) noexcept {
    if (!out || capacity <= 0) return 0;
    int count = 0;
    for (int i = 0; i < world.count && count < capacity; ++i) {
        const PlayerSnapshot& player = world.players[i];
        if (!player.alive || player.health <= 0 || player.dormant) continue;
        if (IsAllyTeam(player.team, world.local_team)) continue;
        if (ignore_mask != 0 && IgnoredByPlayerList(player, ignore_mask)) continue;
        // Oracle 0x1B7DD0: `rage_bound_optimization && fov != 180 &&
        // !passes(entity)` drops the candidate before any trace/point work.
        if (bound_gate && !FovCircleAllowsPlayer(*bound_gate, i)) continue;
        // secret.listener should_aimbot_target: the first callback answering
        // true drops the candidate before any hitbox work.
        if (listener && listener->target_block &&
            listener->target_block(player.index)) {
            continue;
        }

        HitboxPoint points[8];
        DeriveHitboxes(player, points);

        // Oracle 0x1BA350: simulation (oldest record) -> static pose -> aim
        // backtrack (newest record). The reference gates the record branches
        // on its trace validators (0x1B7DD0); the snapshot's proven head/chest
        // visibility is the same-tick static reachability here, and the
        // accessors only return records inside the window, which is the
        // validation outcome the host can measure.
        const HistoryRecord* newest_record = nullptr;
        const HistoryRecord* oldest_record = nullptr;
        if (history) {
            if (backtrack_enabled) {
                newest_record = NewestBacktrackRecord(
                    *history, player.index, current_tick, backtrack_ticks);
            }
            if (simulation_enabled) {
                oldest_record = OldestBacktrackRecord(
                    *history, player.index, current_tick, backtrack_ticks);
            }
        }
        AimRecordInput record_in{};
        record_in.have_entity = true;
        record_in.have_handle = true;
        record_in.have_target = true;
        record_in.simulation_enabled = simulation_enabled;
        record_in.backtrack_enabled = backtrack_enabled;
        record_in.newest = newest_record;
        record_in.oldest = oldest_record;
        record_in.oldest_valid = oldest_record != nullptr;
        record_in.newest_valid = newest_record != nullptr;
        record_in.static_trace = player.have_visibility &&
                                 (player.visible_head || player.visible_chest);
        const AimRecordOutput record = SelectAimRecord(record_in);
        const HistoryRecord* past =
            record.kind == AimRecordKind::Simulation
                ? oldest_record
                : (record.kind == AimRecordKind::Backtrack ? newest_record
                                                           : nullptr);
        if (past) {
            points[static_cast<int>(RageHitbox::Head)].pos = past->head;
            points[static_cast<int>(RageHitbox::Chest)].pos = past->chest;
        }
        KW_EVERY_MS("combat.aimrecord", 300, Combat, Debug,
                    "p%d kind=%d sim=%d bt=%d static=%d oldest=%d newest=%d "
                    "tick=%d",
                    player.index, static_cast<int>(record.kind),
                    simulation_enabled ? 1 : 0, backtrack_enabled ? 1 : 0,
                    record_in.static_trace ? 1 : 0, oldest_record != nullptr,
                    newest_record != nullptr, past ? past->tick : -1);

        for (int hb = 0; hb < 8 && count < capacity; ++hb) {
            if (!points[hb].valid) continue;
            if (hitbox_mask != 0 && (hitbox_mask & (1 << hb)) == 0) continue;
            bool visible = VisibilityAllowsHitbox(player, hb, require_visible);
            // secret.listener override_vischeck: 1 forces the hitbox visible,
            // 0 forces it hidden, -1 keeps the snapshot answer. Consulted only
            // when the cheat is actually vischecking, matching the contract's
            // "every time the cheat performs a visibility check".
            if (listener && listener->vischeck && require_visible) {
                const int answer = listener->vischeck(
                    player.index, world.local_eye.x, world.local_eye.y,
                    world.local_eye.z, points[hb].pos.x, points[hb].pos.y,
                    points[hb].pos.z, past != nullptr);
                if (answer == 1) visible = true;
                else if (answer == 0) visible = false;
            }
            if (!visible) continue;

            const float dx = points[hb].pos.x - world.local_eye.x;
            const float dy = points[hb].pos.y - world.local_eye.y;
            const float dz = points[hb].pos.z - world.local_eye.z;
            const float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (distance < 1.0f) continue;

            RageTargetPoint point{};
            point.entity_index = player.index;
            point.hitbox = static_cast<RageHitbox>(hb);
            point.world_pos = points[hb].pos;
            point.distance = distance;
            point.health = player.health;
            out[count++] = point;
            if (hitscan) break;  // the alternative search stops here
        }
    }
    return count;
}

inline int BuildLegitCandidates(const WorldSnapshot& world, int hitbox_mask, int ignore_mask,
                                bool require_visible, bool hitscan,
                                const FovCircleGate* bound_gate,
                                LegitTargetCandidate* out,
                                int capacity,
                                const TickContext::ListenerHooks* listener = nullptr) noexcept {
    if (!out || capacity <= 0) return 0;
    int count = 0;
    for (int i = 0; i < world.count && count < capacity; ++i) {
        const PlayerSnapshot& player = world.players[i];
        if (!player.alive || player.health <= 0 || player.dormant) continue;
        if (IsAllyTeam(player.team, world.local_team)) continue;
        if (ignore_mask != 0 && IgnoredByPlayerList(player, ignore_mask)) continue;
        // Oracle 0xAF40: `legit_bound_optimization && !passes(entity)` drops
        // the candidate; the box provider failure also drops it.
        if (bound_gate && !FovCircleAllowsPlayer(*bound_gate, i)) continue;
        // secret.listener should_aimbot_target applies to the legit bot too.
        if (listener && listener->target_block &&
            listener->target_block(player.index)) {
            continue;
        }

        HitboxPoint points[8];
        DeriveHitboxes(player, points);

        // Without a hitbox preference the legitbot aims at the chest, which the
        // snapshot always provides. With a preference, the first preferred
        // hitbox that the hull could actually place wins. With the hitscan
        // switch the search continues past a blocked hitbox and takes the
        // first alternative that is viable for shooting.
        const int hb = SelectViableHitbox(player, points, hitbox_mask,
                                           require_visible, hitscan);
        if (hb < 0) continue;

        const float dx = points[hb].pos.x - world.local_eye.x;
        const float dy = points[hb].pos.y - world.local_eye.y;
        const float dz = points[hb].pos.z - world.local_eye.z;
        const float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
        if (distance < 1.0f) continue;

        LegitTargetCandidate candidate{};
        candidate.entity_index = player.index;
        candidate.aim_point = points[hb].pos;
        candidate.distance = distance;
        candidate.health = player.health;
        out[count++] = candidate;
    }
    return count;
}

inline float Speed2D(const Vec3& velocity) noexcept {
    return std::sqrt(velocity.x * velocity.x + velocity.y * velocity.y);
}

// The single entry point. Returns false and leaves the command bit-identical
// when there is nothing to do.
inline bool RunCombatTick(sdk::CUserCmd& cmd, const WorldSnapshot& world,
                          const CombatSettings& cfg, CombatState& state,
                          const TickContext& ctx, TickResult& result) noexcept {
    result = TickResult{};

    // No live local player: every kernel would be acting on nothing.
    if (!world.have_local || !world.local_alive) return false;

    const sdk::CUserCmd before = cmd;
    const bool on_ground = (world.local_flags & kFlagOnGround) != 0;
    const bool ducking = (world.local_flags & kFlagDucking) != 0;

    result.ran = true;

    // --- 0.1 exploits ------------------------------------------------------
    // Repeating a command number makes the server treat the command as a
    // resend; that is the primitive behind sequence freezing, net freeze and
    // the crasher. All are bounded and are skipped entirely in safe mode.
    const bool exploits_safe = cfg.safe_mode;
    if (cfg.seq_freeze_enable && cfg.seq_freeze_key_active && !exploits_safe) {
        if (state.seq_freeze_remaining <= 0) {
            state.seq_freeze_number = cmd.command_number;
            state.seq_freeze_tick = cmd.tick_count;
            state.seq_freeze_remaining = std::clamp(cfg.seq_freeze_ticks, 1, 100);
        }
        cmd.command_number = state.seq_freeze_number;
        cmd.tick_count = state.seq_freeze_tick;
        --state.seq_freeze_remaining;
        result.seq_frozen = true;
    } else {
        state.seq_freeze_remaining = 0;
    }

    if (cfg.freeze_players_enable && cfg.freeze_players_key_active && !exploits_safe) {
        if (state.net_freeze_remaining <= 0) {
            state.net_freeze_remaining = std::clamp(cfg.freeze_players_amount, 1, 50);
        }
        cmd.command_number = std::max(1, cmd.command_number - 1);
        if (cfg.freeze_players_small_buffer) {
            cmd.move.x *= 0.01f;
            cmd.move.y *= 0.01f;
        }
        --state.net_freeze_remaining;
        result.net_freeze = true;
    } else {
        state.net_freeze_remaining = 0;
    }

    if (cfg.server_crasher_enable && !exploits_safe) {
        const int burst = std::clamp(cfg.server_crasher_ticks, 2, 1000);
        state.crasher_phase = (state.crasher_phase + 1) % burst;
        if (cfg.server_crasher_method == 0) {
            cmd.command_number = std::max(1, cmd.command_number - state.crasher_phase);
            cmd.move.x = (state.crasher_phase & 1) ? 450.0f : -450.0f;
            cmd.move.y = (state.crasher_phase & 2) ? 450.0f : -450.0f;
        } else {
            cmd.tick_count = std::max(0, cmd.tick_count - (state.crasher_phase % 8));
            cmd.buttons ^= (1 << 0);
        }
        result.crasher_fired = true;
    } else {
        state.crasher_phase = 0;
    }

    // --- 0. history --------------------------------------------------------
    // Recorded before aiming so this tick's own position can never be used as a
    // backtrack target (the selector requires a strictly older tick).
    const bool history_wanted =
        !cfg.backtrack_onshot || (cmd.buttons & 1u) != 0 || state.fired_last_tick;
    if (history_wanted) UpdateHistory(world, cmd.tick_count, state.history);

    // --- 1. movement -------------------------------------------------------
    // The measured create-move body (0x2F8F20) owns bunnyhop, auto-strafe
    // (style entry + full fallback), fast stop, use spam, the auto-pistol
    // cadence and the triggerbot tail. When Core supplies the live bridge the
    // measured body runs; offline replay keeps the deterministic kernel path
    // below so the pipeline stays reproducible without an engine.
    const bool auto_pistol = cfg.movement.misc_auto_pistol;
    MovementConfig movement_cfg = cfg.movement;
    movement_cfg.misc_auto_pistol = false;

    // A13 of the CreateMove orchestrator (0x2FC560): m_MoveType 8 NOCLIP / 9
    // LADDER / 10 OBSERVER forces the movement gate off, which suppresses the
    // movement fix, auto-strafe and the quantizer. The bhop routine reads the
    // same byte but rejects only 8 and 9 (0x2F8F20). The gate is a raw byte
    // read, not a guess: see kMoveTypeOffset for the live SetMoveType proof.
    const int move_type = world.local_move_type;
    const bool movement_gate = move_type != 8 && move_type != 9 && move_type != 10;
    if (!movement_gate) movement_cfg.misc_auto_strafe = false;
    if (move_type == 8 || move_type == 9) movement_cfg.misc_bunnyhop = false;

    const bool live_movement = ctx.live_movement != nullptr &&
                               ctx.live_world != nullptr &&
                               ctx.live_config != nullptr;
    if (live_movement) {
        // The measured CreateMove orchestrator runs the movement body first;
        // the movement fix (0x2F4550) and the coordinate quantizer (0x1A5520)
        // both run later, after aim produced the target angles (section 6.8b).
        ctx.live_movement->Run(cmd, *ctx.live_world, *ctx.live_config);
    } else {
    if (movement_cfg.misc_bunnyhop || movement_cfg.misc_auto_strafe) {
        const int random_val = cmd.tick_count != 0 ? cmd.tick_count : cmd.command_number;
        // World inputs of the measured auto-strafe body 0x2F5F10. m_MoveType
        // must be exactly 2 (WALK); the body re-checks it even though the A13
        // gate above already suppressed 8/9/10. A missing netvar reads as zero
        // in the original, so unresolved flags stay zero here too.
        MovementEnv move_env{};
        move_env.move_type = move_type;
        move_env.have_flags = true;
        move_env.flags = static_cast<std::uint32_t>(world.local_flags);
        move_env.have_velocity = world.have_local_velocity;
        move_env.vx = world.local_velocity.x;
        move_env.vy = world.local_velocity.y;
        move_env.vz = world.local_velocity.z;

        // Style-3 smooth producer world inputs: the pawn pointer gates the
        // body, the hull/step pair feeds avoid-collision, and the globals/trace
        // capabilities arrive through the per-tick context.
        move_env.have_pawn = world.have_local && world.local_entity != nullptr;
        move_env.origin = world.local_origin;
        move_env.have_hull_mins = world.have_local_mins;
        move_env.have_hull_maxs = world.have_local_maxs;
        move_env.hull_mins = world.local_mins;
        move_env.hull_maxs = world.local_maxs;
        move_env.step_size = world.local_step_size;
        move_env.interval = ctx.interval_per_tick;
        move_env.max_speed = ctx.sv_maxspeed;
        move_env.have_trace = ctx.have_engine_trace;
        move_env.have_globals = ctx.have_globals;
        move_env.avoid_enabled = movement_cfg.misc_auto_strafe_avoid_collision;
        move_env.avoid_trace = ctx.avoid_trace;
        move_env.avoid_trace_context = ctx.avoid_trace_context;
        Movement::Run(cmd, on_ground, random_val, movement_cfg, state.movement,
                      move_env);
    }

    if (auto_pistol) {
        // Eligibility is the caller's job per the kernel contract. An empty clip
        // (read as 0) is not eligible; an unresolved clip (-1) is not evidence of
        // an empty one, so it stays eligible.
        const bool eligible = world.local_clip1 != 0;
        // misc_auto_pistol_delay is a seconds slider (recovered default 0.1),
        // not a tick count; the cadence kernel takes the float bits directly.
        const float delay_seconds = std::max(0.0f, movement_cfg.misc_auto_pistol_delay);
        const std::uint32_t delay_bits = std::bit_cast<std::uint32_t>(delay_seconds);
        const std::uint32_t in_buttons = static_cast<std::uint32_t>(cmd.buttons);
        // The kernel's contract is GetTickCount64's low dword in milliseconds;
        // cmd.tick_count runs at the tickrate and would stretch a 100 ms delay
        // to ~1.5 s.
        const gameplay_next::CadenceResult cadence = gameplay_next::auto_pistol_cadence(
            in_buttons, eligible, state.cadence,
            static_cast<std::uint32_t>(GetTickCount64()), delay_bits);
        cmd.buttons = static_cast<int>(cadence.buttons);
        state.cadence = cadence.state;
        KW_EVERY_MS("combat.autopistol", 1000, Combat, Debug,
                    "eligible=%d in=0x%X out=0x%X delay=%.3f clip=%d",
                    eligible ? 1 : 0, in_buttons,
                    static_cast<std::uint32_t>(cmd.buttons),
                    static_cast<double>(delay_seconds), world.local_clip1);
    }

    // M9 use spam: while E (IN_USE) is held, clear the bit on odd command ticks
    // so the engine sees repeated fresh presses instead of one held button.
    if (cfg.movement.misc_use_spam && (cmd.buttons & kInUse) != 0) {
        if ((cmd.tick_count & 1) != 0) cmd.buttons &= ~kInUse;
        result.use_spam_applied = true;
    }

    // Fast stop (0x2F4C20): the kernel owns the gate, the 3D speed
    // thresholds and the AngleVectors counter direction. The reference yaw is
    // the shared movement global maintained by auto strafe (zero by default,
    // exactly as the image initialises 0x7CE984).
    {
        FastStopInput fs{};
        fs.enabled = cfg.movement.misc_faststop;
        fs.have_flags = true;
        fs.on_ground = on_ground;
        fs.have_velocity = world.have_local_velocity;
        fs.buttons = cmd.buttons;
        fs.vx = world.local_velocity.x;
        fs.vy = world.local_velocity.y;
        fs.vz = world.local_velocity.z;
        fs.reference_yaw = state.movement.reference_yaw;
        const FastStopOutput stop = ComputeFastStop(fs);
        if (stop.wrote) {
            cmd.move.x = stop.move_x;
            cmd.move.y = stop.move_y;
            KW_EVERY_MS("combat.faststop", 200, Combat, Debug,
                        "ref=%.1f move=(%.1f,%.1f)", fs.reference_yaw, cmd.move.x,
                        cmd.move.y);
        }
    }

    // The final move quantizer is not the A8 /10 grid: the measured
    // orchestrator applies the quarter-step kernel (0x1A5520, levels
    // {0,2500,5000,7500,10000}) to the rebuilt move words after aim and the
    // movement fix, in section 6.8b below. Quantizing here would run before
    // the movement body's own writes and on the wrong grid.
    }  // !live_movement
    result.movement_applied = cmd.buttons != before.buttons ||
                              cmd.move.x != before.move.x ||
                              cmd.move.y != before.move.y;

    // --- 2. aim: rage owns the command when enabled, legit otherwise --------
    const bool rage_active = cfg.rage_enable && cfg.rage_key_active;
    const bool legit_active = cfg.legit_enable && cfg.legit_key_active;
    if (rage_active) {
        RageTargetPoint points[8 * WorldSnapshot::kMaxPlayers];
        int count = BuildRagePoints(world, cfg.rage_hitboxes, &state.history,
                                          cfg.rage_simulation,
                                          cfg.backtrack_enabled && cfg.rage_aim_backtrack,
                                          cfg.backtrack_ticks,
                                          cmd.tick_count, cfg.rage_ignore_mask,
                                          cfg.rage_visible_check, cfg.rage_hitscan,
                                          &cfg.rage_bound_gate, points,
                                          static_cast<int>(sizeof(points) / sizeof(points[0])),
                                          &ctx.listener);
        result.rage_candidates = count;

        // 0x1BA690 measured target scanner. It validates the locked entity
        // (alive / team / six ignore rules / selector / validator) and
        // otherwise scans the configured slot window, scores the survivors
        // (angle / distance / health / random, strict smallest) and narrows
        // this tick's pool to the chosen player. Ragebot::Run still owns the
        // hitbox choice, trace and aim application inside that player. It
        // runs on every tick so the lock is cleared and the proof line is
        // produced even when the candidate builder found nobody.
        {
            gameplay::RageTargetCandidate scan[WorldSnapshot::kMaxPlayers];
            int scan_count = 0;
            for (int i = 0; i < count; ++i) {
                const int id = points[i].entity_index;
                bool seen = false;
                for (int j = 0; j < scan_count; ++j) {
                    if (scan[j].index == id) { seen = true; break; }
                }
                if (seen) continue;
                const PlayerSnapshot* pl = nullptr;
                for (int p = 0; p < world.count; ++p) {
                    if (world.players[p].index == id) { pl = &world.players[p]; break; }
                }
                if (!pl) continue;
                gameplay::RageTargetCandidate& rc = scan[scan_count++];
                rc.index = id;
                rc.team_nonzero = IsAllyTeam(pl->team, world.local_team);
                rc.alive = pl->alive && !pl->dormant;
                rc.has_info = true;
                rc.rule_bits =
                    (cfg.rage_ignore_mask != 0 &&
                     IgnoredByPlayerList(*pl, cfg.rage_ignore_mask)) ? 1u : 0u;
                rc.selector_ok = true;
                rc.validator_ok = true;
                rc.health = pl->health;
                const float rdx = pl->origin.x - world.local_eye.x;
                const float rdy = pl->origin.y - world.local_eye.y;
                const float rdz = pl->origin.z - world.local_eye.z;
                rc.origin_distance = std::sqrt(rdx * rdx + rdy * rdy + rdz * rdz);
                rc.fov_angle = Ragebot::AngleToPoint(world.local_eye, points[i],
                                                     cmd.viewangles);
                rc.aim = {points[i].world_pos.x, points[i].world_pos.y,
                          points[i].world_pos.z};
                (void)rc;
            }
            gameplay::RageTargetInput scan_in;
            scan_in.target_lock = cfg.rage_target_lock;
            scan_in.hitscan = cfg.rage_hitscan;
            scan_in.sort = cfg.rage_sort;
            scan_in.tpt = cfg.rage_tpt > 0 ? cfg.rage_tpt
                                           : WorldSnapshot::kMaxPlayers;
            scan_in.start = state.rage_scan_start;
            scan_in.max_entities = WorldSnapshot::kMaxPlayers - 1;
            scan_in.max_distance = static_cast<int>(cfg.rage_max_distance);
            scan_in.fov = cfg.rage_fov;
            scan_in.random_value = cmd.tick_count;
            scan_in.rules = 1u;  // the player-list ignore rule
            scan_in.has_locked = cfg.rage_target_lock &&
                                 state.locked_rage_target >= 0;
            if (scan_in.has_locked) {
                for (int j = 0; j < scan_count; ++j) {
                    if (scan[j].index == state.locked_rage_target) {
                        scan_in.locked.index = scan[j].index;
                        scan_in.locked.team_nonzero = scan[j].team_nonzero;
                        scan_in.locked.alive = scan[j].alive;
                        scan_in.locked.rule_bits = scan[j].rule_bits;
                        scan_in.locked.selector_ok = true;
                        scan_in.locked.validator_ok = true;
                        scan_in.locked.aim = scan[j].aim;
                        break;
                    }
                }
            }
            scan_in.local_origin = {world.local_eye.x, world.local_eye.y,
                                    world.local_eye.z};
            scan_in.candidates = scan;
            scan_in.candidate_count = scan_count;
            const gameplay::RageTargetOutput scan_out =
                gameplay::SelectRageTarget(scan_in);
            state.rage_scan_start = scan_out.next_index;
            if (scan_out.selected && count > 0) {
                int kept = 0;
                for (int i = 0; i < count; ++i) {
                    if (points[i].entity_index == scan_out.index) {
                        points[kept++] = points[i];
                    }
                }
                count = kept;
                state.locked_rage_target = scan_out.index;
            } else {
                count = 0;
                state.locked_rage_target = -1;
            }
            result.rage_candidates = count;
            KW_EVERY_MS("combat.scan", 300, Combat, Debug,
                        "0x1BA690 sel=%d idx=%d next=%d start=%d cand=%d",
                        scan_out.selected ? 1 : 0, scan_out.index,
                        scan_out.next_index, scan_in.start, scan_count);
        }
        // A7's bounded velocity lead was a stand-in for the simulation path.
        // The measured 0x1BA350 selector now owns it: the oldest history
        // record inside the backtrack window is the simulation pose, so no
        // synthetic lead is applied on top.
        // F3: the real can-fire predicate. Known NextPrimaryAttack wins; a known
        // script cycle time is the fallback; unknown never blocks a target.
        bool can_fire_now = true;
        if (cfg.rage_can_fire && ctx.curtime > 0.0f) {
            if (world.have_local_next_primary) {
                can_fire_now = ctx.curtime + 0.0005f >= world.local_next_primary;
            } else if (world.have_local_cycle) {
                can_fire_now =
                    ctx.curtime >= state.last_rage_fire_time + world.local_weapon_cycle;
            }
            if (!can_fire_now) {
                KW_EVERY_MS("combat.canfire", 500, Combat, Debug,
                            "blocked next=%.3f cur=%.3f cycle=%.3f(has=%d)",
                            world.local_next_primary, ctx.curtime,
                            world.local_weapon_cycle, world.have_local_cycle ? 1 : 0);
            }
        }
        if (count > 0) {
            std::vector<RageTargetPoint> candidates(points, points + count);
            // A8 ticks-per-target: when the cadence expires prefer a different
            // entity for this selection so the target actually rotates.
            std::vector<RageTargetPoint> pool = candidates;
            if (cfg.rage_tpt > 0 && state.tpt_target > 0 &&
                state.tpt_ticks_left == 0) {
                bool has_other = false;
                for (const auto& point : candidates) {
                    if (point.entity_index != state.tpt_target) {
                        has_other = true;
                        break;
                    }
                }
                if (has_other) {
                    pool.erase(std::remove_if(pool.begin(), pool.end(),
                                              [&](const RageTargetPoint& point) {
                                                  return point.entity_index ==
                                                         state.tpt_target;
                                              }),
                               pool.end());
                }
            }
            RagebotConfig rage_cfg{};
            rage_cfg.rage_enable = true;
            // can_fire gates the trigger, not the aim: the view still tracks
            // the target while the weapon is cooling down.
            rage_cfg.rage_autofire = cfg.rage_autofire && can_fire_now;
            // The ammo check is owned by the auto-fire policy below, so the
            // ragebot only sees the clip when that check is armed.
            rage_cfg.clip_known = world.local_clip1 >= 0 && cfg.rage_autofire_ammo;
            rage_cfg.clip = world.local_clip1;
            rage_cfg.rage_norecoil = cfg.rage_norecoil;
            rage_cfg.rage_norecoil_strength = cfg.rage_norecoil_strength;
            rage_cfg.rage_nospread = cfg.rage_nospread;
            rage_cfg.rage_nospread_strength = cfg.rage_nospread_strength;
            rage_cfg.rage_nospread_type = cfg.rage_nospread_type;
            // Movement rebuild: the measured orchestrator owns this one call
            // (0x2F4550 at 0x2FD0CB, after aim, gated by rage_fix_movement and
            // the auto-strafe bind). Ragebot's own rotation helper would run
            // before anti-aim and desync, so it stays off here and section 6.8b
            // applies the whole produced angle after every angle writer.
            rage_cfg.rage_fix_movement = false;
            rage_cfg.seed_manipulation = cfg.rage_seed_manipulation;
            rage_cfg.custom_seed = cfg.rage_custom_seed;
            rage_cfg.sort = cfg.rage_sort;
            rage_cfg.max_distance = cfg.rage_max_distance;
            rage_cfg.rage_fov = cfg.rage_fov;
            rage_cfg.seed = static_cast<unsigned>(cmd.tick_count);
            rage_cfg.target_lock = cfg.rage_target_lock;
            int locked = (cfg.rage_target_lock) ? state.locked_rage_target : -1;
            if (locked > 0) {
                bool present = false;
                for (int i = 0; i < count; ++i) {
                    if (points[i].entity_index == locked) {
                        present = true;
                        break;
                    }
                }
                if (!present) {
                    // Target died or left FOV/distance: release the lock.
                    locked = -1;
                    state.locked_rage_target = -1;
                }
            }
            rage_cfg.locked_target = locked;

            // A8 ticks-per-target: hold the engaged entity for the configured
            // cadence unless it leaves the candidate set.
            if (cfg.rage_tpt > 0 && state.tpt_target > 0 && state.tpt_ticks_left > 0) {
                bool present = false;
                for (const auto& point : pool) {
                    if (point.entity_index == state.tpt_target) {
                        present = true;
                        break;
                    }
                }
                if (present) rage_cfg.locked_target = state.tpt_target;
                else {
                    state.tpt_target = -1;
                    state.tpt_ticks_left = 0;
                }
            }

            const float spread = world.weapon_spread;
            // secret.listener should_aimbot_autofire: a callback returning
            // false vetoes both the internal ragebot trigger and the policy
            // below; anything else keeps the default decision.
            const bool script_autofire_ok =
                !ctx.listener.autofire_allowed ||
                ctx.listener.autofire_allowed(cfg.rage_autofire);
            if (Ragebot::Run(cmd, world.local_eye, {world.local_punch.x, world.local_punch.y, 0.0f},
                             spread, pool, rage_cfg, ctx.listener.override_angle,
                             script_autofire_ok)) {
                result.rage_fired = true;
                // Auto-fire policy: the ammo check and the rapid-attack pulse
                // train own the trigger from here, so the policy decides last.
                RageAutofireInput autofire{};
                autofire.enabled = cfg.rage_autofire && can_fire_now && script_autofire_ok;
                autofire.ammo_check = cfg.rage_autofire_ammo;
                autofire.rapid = cfg.rage_autofire_rapid;
                autofire.rapid_delay_ms = cfg.rage_autofire_rapid_delay;
                autofire.clip_known = world.local_clip1 >= 0;
                autofire.clip = world.local_clip1;
                autofire.now_ms = ctx.now_ms;
                const RageAutofireOutput shot =
                    ComputeRageAutofire(autofire, state.rage_autofire);
                state.rage_autofire = shot.next;
                if (shot.release) {
                    cmd.buttons &= ~kInAttack;
                    result.rage_rapid_released = true;
                }
                if (shot.fire) {
                    cmd.buttons |= kInAttack;
                }
                if (shot.blocked_empty) {
                    cmd.buttons &= ~kInAttack;
                    result.rage_ammo_blocked = true;
                }
                state.last_rage_fire_time = ctx.curtime;
                RageTargetPoint chosen{};
                if (Ragebot::SelectTarget(world.local_eye, cmd.viewangles, pool,
                                          rage_cfg, chosen)) {
                    result.rage_target = chosen.entity_index;
                    result.rage_hitbox = static_cast<int>(chosen.hitbox);
                    state.locked_rage_target =
                        cfg.rage_target_lock ? chosen.entity_index : -1;
                    if (cfg.rage_tpt > 0) {
                        if (state.tpt_target != chosen.entity_index) {
                            state.tpt_target = chosen.entity_index;
                            state.tpt_ticks_left = cfg.rage_tpt;
                        } else if (state.tpt_ticks_left > 0) {
                            --state.tpt_ticks_left;
                        }
                    } else {
                        state.tpt_target = -1;
                        state.tpt_ticks_left = 0;
                    }
                }
            }
        }
    } else if (legit_active) {
        LegitTargetCandidate candidates[8 * WorldSnapshot::kMaxPlayers];
        const int count = BuildLegitCandidates(world, cfg.legit_hitboxes, cfg.legit_ignore_mask,
                                               cfg.legit_visible_check, cfg.legit_hitscan,
                                               &cfg.legit_bound_gate,
                                               candidates,
                                               static_cast<int>(sizeof(candidates) / sizeof(candidates[0])),
                                               &ctx.listener);
        result.legit_candidates = count;
        if (count > 0) {
            std::vector<LegitTargetCandidate> list(candidates, candidates + count);
            LegitbotConfig legit_cfg{};
            legit_cfg.legit_enable = true;
            legit_cfg.legit_recoil = cfg.legit_recoil;
            legit_cfg.legit_recoil_strength = cfg.legit_recoil_strength;
            legit_cfg.legit_fov = cfg.legit_fov;
            legit_cfg.legit_max_distance = cfg.legit_max_distance;
            legit_cfg.legit_sort = static_cast<LegitSortMode>(cfg.legit_sort);
            legit_cfg.legit_tpt = cfg.legit_tpt;
            legit_cfg.legit_smoothing_delta = cfg.legit_smoothing_delta;
            legit_cfg.legit_smoothing_randomization =
                cfg.legit_smoothing_randomization;
            legit_cfg.legit_smoothing_multiply = cfg.legit_smoothing_multiply;
            legit_cfg.legit_smoothing_distance = cfg.legit_smoothing_distance;
            legit_cfg.legit_aimingat_check = cfg.legit_aimingat_check;
            legit_cfg.sort_seed = static_cast<unsigned>(cmd.tick_count);

            LegitTargetCandidate target{};
            if (Legitbot::SelectTarget(world.local_eye, cmd.viewangles, list, legit_cfg, target)) {
                // A16 skip chance: deterministic per target/tick, so a replay
                // reproduces the same skip pattern. 0 disables the gate.
                bool skip_aim = false;
                if (cfg.legit_aim_skip_chance > 0.0f) {
                    unsigned h = static_cast<unsigned>(target.entity_index) * 2654435761u;
                    h ^= static_cast<unsigned>(cmd.tick_count) * 2246822519u;
                    h ^= h >> 15;
                    const float roll = static_cast<float>(h % 10000u) / 100.0f;
                    skip_aim = roll < std::clamp(cfg.legit_aim_skip_chance, 0.0f, 100.0f);
                }
                if (!skip_aim) {
                // ComputeLegitSmoothing needs the full recovered input set, so the
                // step is built here rather than through Legitbot::Run's subset.
                const Vec3 delta{target.aim_point.x - world.local_eye.x,
                                 target.aim_point.y - world.local_eye.y,
                                 target.aim_point.z - world.local_eye.z};
                sdk::QAngle aim = Legitbot::VectorToAngles(delta);
                if (cfg.legit_recoil) {
                    aim.x = NormalizePitch(aim.x - world.local_punch.x * cfg.legit_recoil_strength);
                    aim.y = NormalizeAngle(aim.y - world.local_punch.y * cfg.legit_recoil_strength);
                }

                LegitSmoothingInput in{};
                in.delta_pitch = NormalizePitch(aim.x - cmd.viewangles.x);
                in.delta_yaw = NormalizeAngle(aim.y - cmd.viewangles.y);
                in.smoothing_delta = cfg.legit_smoothing_delta;
                in.smoothing_randomization = cfg.legit_smoothing_randomization;
                in.smoothing_multiply = cfg.legit_smoothing_multiply;
                in.smoothing_distance = cfg.legit_smoothing_distance;
                in.smoothing_overshoot = cfg.legit_smoothing_overshoot;
                in.max_angle_step = cfg.legit_max_angle_step;
                in.reaction_delay_min = cfg.legit_reaction_delay_min;
                in.reaction_delay_max = cfg.legit_reaction_delay_max;
                in.aim_noise = cfg.legit_aim_noise;
                in.tpt = cfg.legit_tpt;
                in.round_values = cfg.legit_round_values;
                in.server_time = ctx.curtime;
                in.distance_to_target = target.distance;
                in.fov_to_target = target.fov;
                in.smoothing_speed = cfg.legit_smoothing_speed;
                in.smoothing_normalization = cfg.legit_smoothing_normalization;
                in.rand1 = NextUnit(state);
                in.rand2 = NextUnit(state);
                in.rand3 = NextUnit(state) * 2.0f - 1.0f;
                in.rand4 = NextUnit(state) * 2.0f - 1.0f;
                in.rand5 = NextUnit(state) * 2.0f - 1.0f;
                in.rand6 = NextUnit(state) * 2.0f - 1.0f;

                const float view_before_pitch = cmd.viewangles.x;
                const float view_before_yaw = cmd.viewangles.y;
                LegitSmoothingOutput out{};
                ComputeLegitSmoothing(in, out);
                float next_pitch = NormalizePitch(view_before_pitch + out.final_pitch);
                float next_yaw = NormalizeAngle(view_before_yaw + out.final_yaw);
                // A13: bezier control values curve the step. Disabled leaves
                // the straight smoothed step untouched.
                if (cfg.legit_bezier.enabled()) {
                    const float dp = NormalizePitch(aim.x - view_before_pitch);
                    const float dy = NormalizeAngle(aim.y - view_before_yaw);
                    const float total = std::sqrt(dp * dp + dy * dy);
                    if (total > 1e-4f && std::isfinite(next_pitch) &&
                        std::isfinite(next_yaw)) {
                        const float sx = NormalizePitch(next_pitch - view_before_pitch);
                        const float sy = NormalizeAngle(next_yaw - view_before_yaw);
                        const float step = std::sqrt(sx * sx + sy * sy);
                        const float t = std::clamp(step / total, 0.0f, 1.0f);
                        const Vec3 pos = BezierCurveStep(
                            {view_before_pitch, view_before_yaw, cmd.viewangles.z},
                            {aim.x, aim.y, cmd.viewangles.z}, t, cfg.legit_bezier);
                        if (std::isfinite(pos.x) && std::isfinite(pos.y)) {
                            next_pitch = NormalizePitch(pos.x);
                            next_yaw = NormalizeAngle(pos.y);
                        }
                    }
                }
                cmd.viewangles.x = next_pitch;
                cmd.viewangles.y = next_yaw;
                result.legit_aimed = true;
                result.legit_target = target.entity_index;
                }
            }
        }
    }

    // --- 3. standalone recoil / spread -------------------------------------
    if (cfg.rage_norecoil_standalone) {
        NoRecoilInput in{};
        in.norecoil_enabled = true;
        in.norecoil_absolute = cfg.rage_norecoil_absolute;
        in.norecoil_strength = cfg.rage_norecoil_strength;
        in.punch_pitch = world.local_punch.x;
        in.punch_yaw = world.local_punch.y;
        in.view_pitch = cmd.viewangles.x;
        in.view_yaw = cmd.viewangles.y;
        in.view_roll = cmd.viewangles.z;
        in.interval_per_tick = ctx.interval_per_tick;

        // The engine feeds a written-back command angle into the next command,
        // so subtracting the punch here would accumulate and walk the aim up.
        // Core::PostCreateMove zeroes/scales m_vecPunchAngle after the engine
        // applies it instead, which removes the visual recoil without touching
        // the player's aim.
        if (world.have_local_punch) {
            result.norecoil_applied = true;
            KW_EVERY_MS("combat.norecoil", 200, Combat, Debug,
                        "punch=(%.2f,%.2f) strength=%.2f absolute=%d (post-zero)",
                        in.punch_pitch, in.punch_yaw, in.norecoil_strength,
                        in.norecoil_absolute ? 1 : 0);
        }
    }

    if (cfg.rage_nospread_standalone && world.weapon_spread > 0.0f) {
        SpreadCalcInput in{};
        in.nospread_enabled = true;
        in.nospread_standalone = true;
        in.nospread_type = cfg.rage_nospread_type;
        in.nospread_strength = cfg.rage_nospread_strength;
        in.weapon_cone = world.weapon_spread;
        in.cmd_number = static_cast<uint32_t>(cmd.command_number);
        in.view_pitch = cmd.viewangles.x;
        in.view_yaw = cmd.viewangles.y;
        in.view_roll = cmd.viewangles.z;
        in.curtime = ctx.curtime;
        in.interval_per_tick = ctx.interval_per_tick;

        SpreadCalcOutput out{};
        ComputeRageSpread(in, out);
        if (out.spread_applied) {
            cmd.viewangles.x = out.final_pitch;
            cmd.viewangles.y = out.final_yaw;
            cmd.viewangles.z = out.final_roll;
            result.nospread_applied = true;
        }
    }

    // --- 3.5 triggerbot -----------------------------------------------------
    // The measured triggerbot (0x2F81B0) is the tail of the live movement
    // bridge above, exactly where the original calls it (last body of
    // 0x2F8F20). The earlier specification-derived triggerbot that lived here
    // has been retired; its tests were moved to the whole-body kernel suite
    // (tests/payload/legit_triggerbot_test.cpp, 49 frozen rows).
    // result.triggerbot_fired is therefore only meaningful in a live session,
    // where the bridge owns the attack bit.

    // --- 3.6 rapidfire ------------------------------------------------------
    // Modulates an attack the player is already holding. It never invents one.
    // Dummy (cn == 0) prediction calls must not advance the phase counter: only
    // real outgoing commands can carry the pulse, so counting prediction calls
    // desynchronises the packet cadence from the server stream.
    if (cfg.rapidfire_enable && cmd.command_number > 0) {
        RapidfireInput in{};
        in.enabled = true;
        in.key_active = cfg.rapidfire_key_active;
        in.speed = cfg.rapidfire_speed;
        in.eligible = world.local_clip1 != 0;
        in.attack_requested = (cmd.buttons & kInAttack) != 0;
        in.choke_supported = ctx.send_packet != nullptr;
        in.packet = static_cast<std::uint32_t>(cmd.command_number);

        const RapidfireOutput out = ComputeRapidfire(in, state.rapidfire);
        state.rapidfire = out.next;
        if (out.applied) {
            KW_PROOF(Combat, "rapidfire.packet", 0,
                     "packet=%d speed=%d attack=%d choke=%d",
                     cmd.command_number, in.speed, out.attack ? 1 : 0,
                     out.choke ? 1 : 0);
            KW_EVERY_MS("combat.rapidfire", 200, Combat, Debug,
                        "attack=%d choke=%d speed=%d eligible=%d clip=%d",
                        out.attack ? 1 : 0, out.choke ? 1 : 0, in.speed,
                        in.eligible ? 1 : 0, world.local_clip1);
            if (out.attack) {
                cmd.buttons |= kInAttack;
                result.rapidfire_fired = true;
            } else {
                cmd.buttons &= ~kInAttack;
            }
            if (out.choke && ctx.send_packet) {
                *ctx.send_packet = false;
                result.choked = true;
            }
        }
    }

    // --- 4. anti-aim --------------------------------------------------------
    if (cfg.aa_enable && cfg.aa_key_active) {
        AntiAimInput in{};
        in.view_pitch = cmd.viewangles.x;
        in.view_yaw = cmd.viewangles.y;
        in.view_roll = cmd.viewangles.z;
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = cfg.aa_fake_enable;
        in.send_packet = ctx.send_packet ? *ctx.send_packet : true;
        in.lby_breaker = cfg.aa_lby_breaker;
        in.pitch_type = static_cast<AntiAimPitchType>(cfg.aa_pitch_type);
        in.direction_type = static_cast<AntiAimDirectionType>(cfg.aa_direction);
        in.direction_custom = cfg.aa_direction_custom;
        in.yaw_type = static_cast<AntiAimYawType>(cfg.aa_yaw_type);
        in.jitter_range = cfg.aa_jitter_range;
        in.spin_speed = cfg.aa_spin_speed;
        in.random_speed = cfg.aa_random_speed;
        in.micromove = cfg.aa_micromove;
        in.curtime = ctx.curtime;
        in.interval_per_tick = ctx.interval_per_tick;
        in.velocity_2d = Speed2D(world.local_velocity);
        in.is_moving = in.velocity_2d > 14.0f;
        in.fake_state = state.aa_fake_state;
        in.rand_jitter = NextUnit(state) * 2.0f - 1.0f;
        in.rand_spin = NextUnit(state);
        in.rand_random = static_cast<double>(NextUnit(state));

        AntiAimOutput out{};
        ComputeAntiAim(in, out);
        cmd.viewangles.x = NormalizePitch(out.final_pitch);
        cmd.viewangles.y = NormalizeYaw(out.final_yaw);
        if (ctx.send_packet) *ctx.send_packet = out.send_packet;
        // D4 micromove: a small alternating sidestep while standing still.
        // 10 units survives the movement quantizer and is small enough that the
        // position does not materially drift.
        if (cfg.aa_micromove && Speed2D(world.local_velocity) < 14.0f) {
            // Tick parity, not the shared fake-state counter: CreateMove can be
            // invoked twice for one command, which flipped the counter twice and
            // sent a constant direction instead of an oscillation.
            cmd.move.y += ((cmd.tick_count & 1) == 0) ? 10.0f : -10.0f;
            result.micromove_applied = true;
        }
        state.aa_fake_state = (state.aa_fake_state + 1) & 1;
        result.aa_applied = true;
    }

    // --- 5. fake duck -------------------------------------------------------
    if (cfg.fakeduck_enable) {
        FakeDuckFullInput in{};
        in.entity_valid = world.have_local;
        in.on_ground = on_ground;
        in.ducking = ducking;
        in.fakeduck_enabled = true;
        in.key_pressed = cfg.fakeduck_key;
        in.max_ticks = cfg.fakeduck_ticks;
        in.tickbase = world.local_tickbase;
        in.current_tick = state.fakeduck_tick;
        in.send_packet = ctx.send_packet ? *ctx.send_packet : true;
        in.buttons = static_cast<uint32_t>(cmd.buttons);

        FakeDuckFullOutput out{};
        RunFakeDuckFull(in, out);
        state.fakeduck_tick = out.next_tick;
        if (out.fakeduck_active) {
            cmd.buttons = static_cast<int>(out.buttons);
            if (ctx.send_packet) *ctx.send_packet = out.next_send_packet;
            result.fakeduck_active = true;
        }
    }

    // --- 6. fakelag ---------------------------------------------------------
    // Runs after fake duck so an explicit choke request is the last write to the
    // flag, and it only ever adds choke: a tick that is due to send leaves the
    // flag exactly as the other features left it.
    const bool suppress_for_shot =
        cfg.fakelag_onshot && (result.rage_fired || result.triggerbot_fired);
    if (cfg.fakelag_enable && cfg.fakelag_ticks > 0 && ctx.send_packet) {
        const int base_target = std::clamp(cfg.fakelag_ticks, 1, 23);
        if (suppress_for_shot) {
            // A shot tick leaves no matter where the window was: report the
            // send, remember the save, and restart the burst afterwards.
            const int before = state.fakelag_choke;
            state.fakelag_choke = 0;
            RecordFakelag(state, 'F');
            if (before < base_target) ++state.fakelag_onshot_saves;
            KW_PROOF(Combat, "fakelag.onshot", 250,
                     "tick=%d target=%d choke_before=%d send=1",
                     cmd.tick_count, base_target, before);
        } else {
            int target = base_target;
            if (cfg.fakelag_variance > 0) {
                const float spread = NextUnit(state) * 2.0f - 1.0f;
                target = std::clamp(
                    static_cast<int>(std::lround(
                        target * (1.0f + spread * (static_cast<float>(cfg.fakelag_variance) /
                                                   100.0f)))),
                    1, 23);
            }
            if (state.fakelag_choke < target) {
                *ctx.send_packet = false;
                result.choked = true;
                RecordFakelag(state, 'C');
                ++state.fakelag_choke;
            } else {
                state.fakelag_choke = 0;
                RecordFakelag(state, 'S');
            }
        }
    } else {
        state.fakelag_choke = 0;
    }

    // --- 6.05 airstuck ------------------------------------------------------
    // X1: zero the airborne movement inputs. The post-engine half holds the
    // origin and velocity (Core::PostCreateMove), which is what makes the
    // player visibly stop. Bounded to one second; the release tick returns the
    // inputs untouched so the fall resumes.
    constexpr int kAirstuckMaxTicks = 64;
    if (cfg.airstuck_enable && !on_ground) {
        const bool new_tick = cmd.tick_count != state.airstuck_last_tick;
        if (state.airstuck_ticks < kAirstuckMaxTicks) {
            cmd.move.x = 0.0f;
            cmd.move.y = 0.0f;
            cmd.move.z = 0.0f;
            result.airstuck_active = true;
            if (new_tick) {
                state.airstuck_last_tick = cmd.tick_count;
                ++state.airstuck_ticks;
            }
        } else if (new_tick) {
            // One release tick, then the next tick re-arms the bounded hold.
            state.airstuck_last_tick = cmd.tick_count;
            state.airstuck_ticks = 0;
        }
    } else {
        state.airstuck_ticks = 0;
        state.airstuck_last_tick = cmd.tick_count;
    }

    // --- 6.1 fake latency ---------------------------------------------------
    // delay = round(ms / 15.625) ticks; one command is sent per delay, so the
    // server observes a sustained additional round-trip instead of a freeze.
    if (cfg.fake_latency_enable && cfg.fake_latency_ms > 0 && ctx.send_packet) {
        const int delay_ticks = std::clamp(
            static_cast<int>(std::lround(static_cast<float>(cfg.fake_latency_ms) / 15.625f)) - 1,
            0, 30);
        if (delay_ticks > 0) {
            if (state.fake_latency_choke <= 0) {
                state.fake_latency_choke = delay_ticks;
            } else {
                *ctx.send_packet = false;
                result.choked = true;
                --state.fake_latency_choke;
            }
            result.fake_latency_active = true;
            KW_PROOF(Combat, "fakelatency", 500,
                     "ms=%d delay_ticks=%d choke_left=%d active=1",
                     cfg.fake_latency_ms, delay_ticks,
                     state.fake_latency_choke);
        }
    } else {
        state.fake_latency_choke = 0;
    }

    // --- 6.5 tickbase -------------------------------------------------------
    // Charges by choking, then spends the banked commands as a forward shift of
    // m_nTickBase. Fails closed when the caller has no write target.
    if (cfg.tickbase_enable) {
        TickbaseInput in{};
        in.enabled = true;
        in.charge_key = cfg.tickbase_charge_key;
        in.uncharge_key = cfg.tickbase_uncharge_key;
        in.uncharge_on_attack = cfg.tickbase_uncharge_attack;
        in.attack_held = (cmd.buttons & kInAttack) != 0;
        in.shift_ticks = cfg.tickbase_shift_ticks;
        in.uncharge_rate = cfg.tickbase_set_uncharge_rate
                               ? std::clamp(cfg.tickbase_uncharge_rate, 1, 45)
                               : 0;
        in.charged = state.tickbase_charged;
        in.choke_supported = ctx.send_packet != nullptr;
        in.tickbase_writable = ctx.tickbase != nullptr;

        const TickbaseOutput out = ComputeTickbase(in);
        state.tickbase_charged = out.charged;
        if (out.applied) {
            if (out.choke && ctx.send_packet) {
                *ctx.send_packet = false;
                result.choked = true;
            }
            if (out.try_shift != 0 && ctx.tickbase) {
                *ctx.tickbase += out.try_shift;
                result.tickbase_delta = out.try_shift;
                result.tickbase_shifted = true;
            }
            if (cfg.tickbase_set_uncharge_rate) {
                KW_PROOF(Combat, "tickbase.rate", 500,
                         "charged=%d rate=%d shift=%d applied=%d",
                         state.tickbase_charged, in.uncharge_rate,
                         result.tickbase_delta, out.applied ? 1 : 0);
                if (result.tickbase_delta != 0) {
                    KW_PROOF(Combat, "tickbase.shift", 0,
                             "charged=%d rate=%d shift=%d",
                             state.tickbase_charged, in.uncharge_rate,
                             result.tickbase_delta);
                }
            }
        }
    }

    // --- 6.7 desynculator ---------------------------------------------------
    // Fake yaw on the outgoing stream only. Skipped on ticks where an aim
    // kernel wrote angles, otherwise it would move the shot off target.
    // Actual write happens in Core::PostCreateMove so the local view is not
    // rotated; this only records that the feature was active this tick.
    if (cfg.desync_enable && cfg.desync_key_active && !result.rage_fired &&
        !result.legit_aimed && !exploits_safe) {
        result.desync_applied = true;
    }

    // --- 6.8 break lag compensation ----------------------------------------
    // A burst of N choked commands (>200 ms at the default 16 ticks) pushes the
    // server's lag-comp window past sv_maxunlag, then one command releases the
    // backlog. Choking every 4th tick only added jitter and never broke comp.
    if (cfg.break_lc_enable && cfg.break_lc_key_active && ctx.send_packet &&
        !exploits_safe) {
        const int burst = std::clamp(cfg.break_lc_ticks, 1, 62);
        ++state.breaklc_phase;
        if (state.breaklc_phase <= burst) {
            *ctx.send_packet = false;
            result.choked = true;
            result.breaklc_choked = true;
        } else {
            state.breaklc_phase = 0;
        }
    } else {
        state.breaklc_phase = 0;
    }

    // --- 6.9 mouse spoofing -------------------------------------------------
    // Recovered contract (gameplay-next/createmove_orchestration.hpp, RVA
    // 0x2FC560): the synthetic mouse delta is the view change scaled by 50,
    // not random noise. The recovered code compares against the engine's
    // stored view; the faithful live equivalent is the command view captured
    // at tick entry (before any feature rewrote it), which is 'before'.
    if (cfg.mouse_spoof && (cfg.mouse_spoof_client || cfg.mouse_spoof_server)) {
        const float pitch_diff = cmd.viewangles.x - before.viewangles.x;
        const float yaw_diff = cmd.viewangles.y - before.viewangles.y;
        cmd.mousedx = static_cast<short>(pitch_diff * 50.0f);
        cmd.mousedy = static_cast<short>(yaw_diff * 50.0f);
        result.mouse_spoofed = true;
        KW_PROOF(Combat, "mousespoof", 1000,
                 "dx=%d dy=%d dpitch=%.3f dyaw=%.3f client=%d server=%d",
                 static_cast<int>(cmd.mousedx), static_cast<int>(cmd.mousedy),
                 pitch_diff, yaw_diff, cfg.mouse_spoof_client ? 1 : 0,
                 cfg.mouse_spoof_server ? 1 : 0);
    }

    // --- 6.8b measured movement fix + coordinate quantization ---------------
    // The orchestrator (0x2FC560) calls 0x2F4550 once per command after the
    // angle writers, then feeds cmd+0x14/+0x18 through 0x1A5520
    // (0x2FD0CB -> 0x2FD2D2/0x2FD2E1). Two effects, both live-relevant:
    //   * the world-space move direction survives every angle rewrite (aim,
    //     anti-aim, desync), instead of the command physically turning with
    //     the aim like it did with only the ragebot's local rotation;
    //   * the move words end up on the reference integer grid, so the engine
    //     no longer sees fractional outputs from the movement body.
    // Gates, measured: rage_fix_movement (byte at node+0x30) enables the
    // rebuild; rage_quantize_movement enables the quarter-step kernel; the A13
    // movement gate (m_MoveType 8/9/10) suppresses both. Airstuck owns the
    // command outright while it holds, so it suppresses the rebuild too.
    if (cfg.rage_fix_movement && movement_gate && !result.airstuck_active) {
        MovementClampHost host{};
        host.forward_speed = ctx.cl_forwardspeed;
        host.side_speed = ctx.cl_sidespeed;
        host.up_speed = ctx.cl_upspeed;
        // The regenerated hub passes the view captured at command entry
        // (engine GetViewAngles into 0x3CE980) while cmd.viewangles already
        // holds the angle the command will be sent with. The body expresses
        // the move vector authored in that entry frame inside the outgoing
        // frame, so the world-space motion survives aim/AA rewrites.
        const float entry_angles[3] = {before.viewangles.x, before.viewangles.y,
                                       before.viewangles.z};
        const float old_x = cmd.move.x;
        const float old_y = cmd.move.y;
        RebuildMovement(reinterpret_cast<std::uint8_t*>(&cmd), entry_angles, host);
        result.movement_rebuilt = true;
        KW_PROOF(Combat, "movefix", 500,
                 "view=(%.1f,%.1f)->(%.1f,%.1f) move=(%.1f,%.1f)->(%.1f,%.1f) "
                 "limits=(%.0f,%.0f,%.0f) type=%d",
                 entry_angles[0], entry_angles[1], cmd.viewangles.x,
                 cmd.viewangles.y, old_x, old_y, cmd.move.x, cmd.move.y,
                 host.forward_speed, host.side_speed, host.up_speed, move_type);
    }
    if (cfg.rage_quantize_movement && movement_gate) {
        const utility_recovery::PathfinderMovementOutcome q =
            utility_recovery::ApplyPathfinderMovementQuantization(
                reinterpret_cast<unsigned char*>(&cmd),
                static_cast<unsigned char>(1));
        KW_PROOF(Combat, "movequant", 1000, "quantized=%u x=%.0f y=%.0f",
                 q.quantized, cmd.move.x, cmd.move.y);
    }

    // --- 6.10 proof lines ---------------------------------------------------
    // One stable line per feature, with the values that prove the effect.
    // Only active features emit, so an idle pipeline leaves the log quiet.
    if (rage_active) {
        KW_PROOF(Combat, "rage", 1000,
                 "fired=%d target=%d hitbox=%d candidates=%d sort=%d lock=%d "
                 "locked=%d fov=%.0f max=%.0f sim=%d quant=%d tpt=%d left=%d "
                 "seed=%u used=%u afammo=%d afrapid=%d afdelay=%.2f afrel=%d "
                 "afempty=%d hitscan=%d bound=%d",
                 result.rage_fired ? 1 : 0, result.rage_target, result.rage_hitbox,
                 result.rage_candidates, cfg.rage_sort,
                 cfg.rage_target_lock ? 1 : 0, state.locked_rage_target,
                 cfg.rage_fov, cfg.rage_max_distance, cfg.rage_simulation ? 1 : 0,
                 cfg.rage_quantize_movement ? 1 : 0, state.tpt_target,
                 state.tpt_ticks_left, cfg.rage_seed_manipulation ? 1u : 0u,
                 Ragebot::last_used_seed, cfg.rage_autofire_ammo ? 1 : 0,
                 cfg.rage_autofire_rapid ? 1 : 0, cfg.rage_autofire_rapid_delay,
                 result.rage_rapid_released ? 1 : 0, result.rage_ammo_blocked ? 1 : 0,
                 cfg.rage_hitscan ? 1 : 0, cfg.rage_bound_optimization ? 1 : 0);
    }
    if (legit_active) {
        KW_PROOF(Combat, "legit", 1000,
                 "aimed=%d target=%d candidates=%d fov=%.1f step=%.1f "
                 "bez=%d spd=%.2f norm=%.1f skip=%.1f",
                 result.legit_aimed ? 1 : 0, result.legit_target,
                 result.legit_candidates, cfg.legit_fov, cfg.legit_max_angle_step,
                 cfg.legit_bezier.enabled() ? 1 : 0, cfg.legit_smoothing_speed,
                 cfg.legit_smoothing_normalization, cfg.legit_aim_skip_chance);
    }
    if (cfg.backtrack_enabled) {
        const int records = (result.rage_target > 0)
                                ? state.history.Count(result.rage_target) : 0;
        int age = 0;
        int past_tick = 0;
        float head_x = 0.0f;
        float head_y = 0.0f;
        float head_z = 0.0f;
        if (cfg.rage_aim_backtrack && result.rage_target > 0) {
            const HistoryRecord* past =
                NewestBacktrackRecord(state.history, result.rage_target,
                                      cmd.tick_count, cfg.backtrack_ticks);
            if (past) {
                past_tick = past->tick;
                age = cmd.tick_count - past->tick;
                head_x = past->head.x;
                head_y = past->head.y;
                head_z = past->head.z;
            }
        }
        float live_x = 0.0f;
        float live_y = 0.0f;
        float live_z = 0.0f;
        for (int i = 0; i < world.count; ++i) {
            if (world.players[i].index != result.rage_target) continue;
            live_x = world.players[i].head.x;
            live_y = world.players[i].head.y;
            live_z = world.players[i].head.z;
            break;
        }
        KW_PROOF(Combat, "backtrack", 1000,
                 "enabled=1 aim=%d ticks=%d target=%d records=%d age=%d tick=%d "
                 "head=(%.1f,%.1f,%.1f) live=(%.1f,%.1f,%.1f) yaw=%.2f onshot=%d "
                 "recorded=%d",
                 cfg.rage_aim_backtrack ? 1 : 0, cfg.backtrack_ticks,
                 result.rage_target, records, age, past_tick, head_x, head_y,
                 head_z, live_x, live_y, live_z, cmd.viewangles.y,
                 cfg.backtrack_onshot ? 1 : 0, history_wanted ? 1 : 0);
    }
    if (cfg.movement.misc_bunnyhop) {
        KW_PROOF(Combat, "bhop", 1000,
                 "ground=%d jump=%d mode=%d chance=%d skipctr=%d airticks=%d",
                 on_ground ? 1 : 0, (cmd.buttons & 2) ? 1 : 0,
                 cfg.movement.misc_bunnyhop_mode,
                 cfg.movement.misc_bunnyhop_chance, state.movement.skip_counter,
                 state.movement.air_ticks);
    }
    if (cfg.movement.misc_use_spam) {
        KW_PROOF(Combat, "usespam", 1000, "held=%d out=%d tick=%d",
                 (cmd.buttons & kInUse) ? 1 : 0,
                 result.use_spam_applied ? 1 : 0, cmd.tick_count);
    }
    if (cfg.movement.misc_auto_strafe) {
        KW_PROOF(Combat, "strafe", 1000,
                 "ground=%d style=%d smooth=%d avoid=%d walls=(%d,%d) "
                 "sidemove=%.1f fwd=%.1f mousedx=%d override=(%d,%d) mt=%d",
                 on_ground ? 1 : 0, cfg.movement.misc_air_strafe_style,
                 cfg.movement.misc_auto_strafe_smooth,
                 cfg.movement.misc_auto_strafe_avoid_collision ? 1 : 0,
                 movement_cfg.wall_left ? 1 : 0,
                 movement_cfg.wall_right ? 1 : 0, cmd.move.y, cmd.move.x,
                 static_cast<int>(cmd.mousedx), cfg.movement.strafe_override,
                 cfg.movement.forward_override, world.local_move_type);
    }
    state.fired_last_tick = result.rage_fired || result.triggerbot_fired;
    if (cfg.aa_enable) {
        KW_PROOF(Combat, "antiaim", 1000,
                 "applied=%d yaw_type=%d pitch_type=%d direction=%d fake=%d "
                 "micro=%d pitch=%.1f yaw=%.1f",
                 result.aa_applied ? 1 : 0, cfg.aa_yaw_type, cfg.aa_pitch_type,
                 cfg.aa_direction, cfg.aa_fake_enable ? 1 : 0,
                 result.micromove_applied ? 1 : 0, cmd.viewangles.x, cmd.viewangles.y);
    }
    if (cfg.airstuck_enable) {
        KW_PROOF(Combat, "airstuck", 1000, "ticks=%d active=%d grounded=%d",
                 state.airstuck_ticks, result.airstuck_active ? 1 : 0,
                 on_ground ? 1 : 0);
    }
    if (cfg.fakelag_enable) {
        KW_PROOF(Combat, "fakelag", 1000,
                 "choke=%d target=%d choked=%d",
                 state.fakelag_choke, cfg.fakelag_ticks, result.choked ? 1 : 0);
    }
    if (cfg.tickbase_enable) {
        KW_PROOF(Combat, "tickbase", 1000,
                 "charged=%d delta=%d shifted=%d",
                 state.tickbase_charged, result.tickbase_delta,
                 result.tickbase_shifted ? 1 : 0);
    }
    if (cfg.desync_enable) {
        KW_PROOF(Combat, "desync", 1000, "applied=%d", result.desync_applied ? 1 : 0);
    }
    if (cfg.break_lc_enable) {
        KW_PROOF(Combat, "breaklc", 1000, "choked=%d phase=%d burst=%d",
                 result.breaklc_choked ? 1 : 0, state.breaklc_phase,
                 cfg.break_lc_ticks);
    }
    if (cfg.mouse_spoof) {
        KW_PROOF(Combat, "mousespoof", 1000, "spoofed=%d",
                 result.mouse_spoofed ? 1 : 0);
    }

    // --- 7. final clamp -----------------------------------------------------
    // Only touched when a feature actually wrote, so a disabled pipeline leaves
    // the command bit-identical to what the engine handed in.
    const bool wrote = cmd.viewangles.x != before.viewangles.x ||
                       cmd.viewangles.y != before.viewangles.y ||
                       cmd.viewangles.z != before.viewangles.z ||
                       cmd.buttons != before.buttons;
    if (wrote) {
        cmd.viewangles.x = NormalizePitch(cmd.viewangles.x);
        cmd.viewangles.y = NormalizeAngle(cmd.viewangles.y);
    }

    return wrote;
}

} // namespace kirkware::gameplay
