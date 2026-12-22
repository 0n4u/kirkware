#pragma once
// Live host binding for the measured create-move movement path:
//
//   MovementTick  0x2F8F20  (gameplay-next/movement_tick.hpp)
//     -> LegitTriggerbot 0x2F81B0 (gameplay-next/legit_triggerbot.hpp)
//     -> TickPathfind    0x1A6E50 (gameplay-next/pathfind_a6e50.hpp)
//
// The kernels are pure and replay-pinned against the frozen image; this header
// turns their host seams into the real process calls so the live CreateMove
// hook runs the measured body instead of the earlier parallel movement
// implementation in combat_tick.hpp.
//
// Every seam maps to a measured call site of the original body:
//
//   ConfigBool/Int/Float(name)   0x10600 / 0x10150 / 0xFC90  -> config snapshot
//   KeybindActive(name)          0x65E0                      -> keybind polling
//   Rand()                       0x4C241C                    -> MSVC rand port
//   AutoStrafeStyle              0x2F5F10                    -> RunStrafeStyle glue
//   AutoStrafeFull               0x2F6460                    -> RunFullStrafe
//   FastStop                     0x2F4C20                    -> ComputeFastStop
//   Triggerbot                   0x2F81B0                    -> LegitTriggerbot
//   InputSystemPresent           0x7EA850                    -> g_int.input_system
//   InputButtonDown(button)      IInputSystem vt+0x78        -> IsButtonDown
//   TimeMs()                     time IAT 0x58F628           -> GetTickCount64
//   ActiveWeapon(player)         player vt+0x8B8             -> snapshot weapon
//   ClipCount(weapon,out)        netvar m_iClip1             -> resolver offset
//   WeaponClassName(weapon)      weapon vt+0xB10             -> RTTI class name
//   ViewAngles()                 engine vt+0x98              -> GetViewAngles
//   AngleVectors(angles)         0x5F00                      -> forward basis
//   Trace(angles, forward)       IEngineTrace TraceRay       -> sdk::TraceLine
//
// Chain notes kept honest rather than faked:
// - The pathfinder gate (vfunc 96/24/208, config, refresh byte, state bytes) is
//   live: engine client vt+0x60/t+0xD0, entity list vt+0x18, config snapshot,
//   and the measured initial state bytes read out of the frozen image (zero).
//   The BuildPath/WalkPath bodies are whole-body ports over a shadow state
//   image; their live entity-graph host is not written yet, so the seam records
//   a one-time ledger note instead of pretending to run.
// - The TailCall target (0x1928A0 state publish) is unported; it returns 0 with
//   the same one-time note.
// - The triggerbot's per-player script hooks (0x14CB00/0x14D410/0x55C00/
//   0x52DC0/0x55E80) run on the game's lua_State and have no live port. The
//   seam drives the measured call order with the no-script answer (gate true,
//   guard false), so the skip flag is never overwritten by an invented result.
// - The per-class resource bytes 0x1B138/0x1B139/0x1B13A sit in the payload's
//   static cache (0x83E2A0), which nothing in the image writes except the
//   triggerbot's own anonymous-team refresh. The bridge reads the same semantic
//   values from the snapshot lists for the hit entity; flags/effects/move type
//   come straight off the entity through the resolver offsets.
// - The class ignore vector [0xB69340,0xB69348) is static-empty in the frozen
//   image (no writer exists), so ClassIgnored honestly never matches.

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "gameplay_common.hpp"
#include "autostrafe_full.hpp"
#include "autostrafe_smooth.hpp"
#include "autostrafe_style.hpp"
#include "combat_tick.hpp"
#include "debug/kw_log.hpp"
#include "faststop.hpp"
#include "legit_triggerbot.hpp"
#include "movement.hpp"
#include "movement_tick.hpp"
#include "pathfind_a6e50.hpp"
#include "pathfinder_live.hpp"
#include "player_snapshot.hpp"
#include "sdk/sdk_types.hpp"
#include "sdk/trace_client.hpp"
#include "sdk_interfaces.hpp"

namespace kirkware::gameplay {

// MSVC CRT rand (0x4C241C): the 32-bit seed at the per-thread block +0x28,
// multiply 0x343FD, add 0x269EC3, return (seed >> 16) & 0x7FFF. The bridge owns
// one seed (initial 1, the CRT default) because the payload cannot share the
// game's CRT thread state.
inline int MsvcRand(std::uint32_t* state) noexcept {
    std::uint32_t seed = *state;
    seed = seed * 0x343FDu + 0x269EC3u;
    *state = seed;
    return static_cast<int>((seed >> 16) & 0x7FFFu);
}

// Forward basis of the payload's AngleVectors (0x5F00), Source order:
// forward = (cos(pitch)*cos(yaw), cos(pitch)*sin(yaw), -sin(pitch)).
inline sdk::Vector TriggerbotForward(const sdk::QAngle& angles) noexcept {
    constexpr float kDegToRad = 0.017453292519943295f;
    const float sp = std::sin(angles.x * kDegToRad);
    const float cp = std::cos(angles.x * kDegToRad);
    const float sy = std::sin(angles.y * kDegToRad);
    const float cy = std::cos(angles.y * kDegToRad);
    sdk::Vector forward{};
    forward.x = cp * cy;
    forward.y = cp * sy;
    forward.z = -sp;
    return forward;
}

inline sdk::Vector ToSdk(const Vec3& v) noexcept { return sdk::Vector{v.x, v.y, v.z}; }
inline Vec3 ToVec3(const sdk::Vector& v) noexcept { return Vec3{v.x, v.y, v.z}; }

// Engine-side inputs the bridge cannot derive from the snapshot alone. Filled
// by Core every tick from the live config manager and keybind poller.
struct MovementTickLiveConfig {
    // Raw config values; the keybind gate is a separate measured call.
    bool misc_bunnyhop = false;
    bool misc_auto_strafe = false;
    bool misc_faststop = false;
    bool misc_use_spam = false;
    bool misc_auto_pistol = false;
    bool legit_triggerbot = false;
    bool pathfinder_enable = false;
    bool pathfinder_walk_path = false;

    // Keybind resolver results for this tick (0x65E0 output).
    bool bunnyhop_key_active = false;
    bool auto_strafe_key_active = false;
    bool triggerbot_key_active = false;

    // Bunnyhop gear (misc_bunnyhop_* config block).
    int bunnyhop_mode = 0;
    int bunnyhop_chance = 100;
    bool bunnyhop_skip = false;
    int bunnyhop_skip_ticks = 2;
    bool bunnyhop_airheld = false;
    int bunnyhop_airheld_ticks = 1;

    // Auto-strafe.
    int air_strafe_style = 0;
    int auto_strafe_smooth = 70;
    bool smooth_key_forward = false;
    bool smooth_key_left = false;
    bool smooth_key_back = false;
    bool smooth_key_right = false;

    // Triggerbot.
    float triggerbot_delay = 0.0f;
    float triggerbot_delay_max = 0.0f;
    float triggerbot_hitchance = 100.0f;
    bool triggerbot_ammo = true;
    bool triggerbot_canshoot = true;
    int triggerbot_ignore = 0;

    // World seams owned by Core.
    float max_speed = kAvoidCollisionDefaultMaxSpeed;
    float interval_per_tick = 0.015f;
    void* input_system = nullptr;
    std::uint64_t now_ms = 0;
};

// The world view the bridge feeds MovementTick. `entity` is the exact entity
// view of the kernel; the rest drive the movement glue and the triggerbot.
struct MovementTickLiveWorld {
    void* player = nullptr;
    MovementTickEntity entity{};

    MovementEnv move_env{};      // auto-strafe / faststop environment
    sdk::Vector eye{};           // local eye position for the triggerbot ray

    void* weapon = nullptr;
    int clip1 = -1;
    bool have_clip = false;
    const char* weapon_class = "";

    const PlayerSnapshot* players = nullptr;
    int player_count = 0;
    int local_index = 0;

    // Resolver offsets Core published for this session. -1 = not resolved.
    int offset_team = -1;
    int offset_flags = -1;
    int offset_effects = -1;
    int offset_tick_base = -1;
    int offset_next_primary = -1;

    // Pathfinder config and netvar offsets for the 0x1A6E50 chain host.
    PathfinderLiveConfig pathfinder{};

    // secret.listener should_triggerbot_target (lua_listener_hooks.cpp).
    // Installed by Core each tick while the Lua runtime is available; null
    // means no script hook and the measured no-script answer runs.
    bool (*triggerbot_target_blocked)(int) = nullptr;
};

// The live bridge itself. One instance lives in Core; cross-tick state that the
// original keeps in image globals lives in the embedded kernel state structs.
class MovementTickLive : public IMovementTickLive {
public:
    // --- kernel state (image globals) ---------------------------------------
    MovementTickState tick_state{};
    TriggerbotState trigger_state{};
    MovementState move_state{};

    // Shadow-image path state and the measured BuildPath/WalkPath/interpreter
    // chain (gameplay-next/pathfinder_live.hpp).
    PathfinderLive pathfinder_;

    // One-time ledger notes for unported chain pieces, printed once each so an
    // in-game session states exactly what ran.
    struct Notes {
        bool build_path_skipped = false;
        bool walk_path_skipped = false;
        bool tail_publish_skipped = false;
        bool lua_triggerbot_skipped = false;
        bool reset_state_skipped = false;
    };
    Notes notes{};

    std::uint32_t rand_state = 1;  // 0x4C241C seed

    // Pathfinder runtime bytes now live in the shadow image owned by
    // pathfinder_ (0xB6967B / 0xB6970C / 0xB69AD0 / 0xB6942A); no mirrors.

    // --- per-tick entry -----------------------------------------------------

    void Run(sdk::CUserCmd& cmd, const MovementTickLiveWorld& world,
             const MovementTickLiveConfig& config) noexcept override {
        config_ = &config;
        world_ = &world;
        pathfinder_.set_config(world.pathfinder);
        pathfinder_.sync_interfaces();
        MovementTick(&cmd, world.player, world.entity, tick_state, *this);
    }

    // --- MovementTick seams -------------------------------------------------

    void TickPathfind(sdk::CUserCmd& cmd) noexcept {
        // The original reads its gate bytes straight out of the image; the
        // shadow image is now the authority, so no parallel bool mirrors.
        std::uint8_t* image = pathfinder_.image();
        PathfindInput in{};
        // The measured body gates on the two image globals; sync_interfaces
        // published the live interface pointers there this tick.
        std::uint64_t global_a = 0;
        std::uint64_t global_b = 0;
        std::memcpy(&global_a, image + 0x7EA8A0, 8);
        std::memcpy(&global_b, image + 0x7EA8A8, 8);
        in.have_global_a = global_a != 0;
        in.have_global_b = global_b != 0;
        in.refresh_pending = image[0xB6942A] != 0;
        in.flag_b967b = image[0xB6967B] != 0;
        in.flag_b970c = image[0xB6970C] != 0;
        in.flag_b69ad0 = image[0xB69AD0] != 0;
        in.context = &cmd;

        PathfindGateHost host{*this};
        const PathfindResult result = gameplay::TickPathfind(in, host);
        // 0x1A6E50 stores zero at 0xB6942A after a consumed refresh request.
        if (result.refresh_consumed) image[0xB6942A] = 0;
    }

    bool ConfigBool(const char* name) noexcept {
        if (!name) return false;
        if (!std::strcmp(name, "misc_bunnyhop")) return config_->misc_bunnyhop;
        if (!std::strcmp(name, "misc_auto_strafe")) return config_->misc_auto_strafe;
        if (!std::strcmp(name, "misc_faststop")) return config_->misc_faststop;
        if (!std::strcmp(name, "misc_use_spam")) return config_->misc_use_spam;
        if (!std::strcmp(name, "misc_auto_pistol")) return config_->misc_auto_pistol;
        if (!std::strcmp(name, "legit_triggerbot")) return config_->legit_triggerbot;
        if (!std::strcmp(name, "legit_triggerbot_ammo")) return config_->triggerbot_ammo;
        if (!std::strcmp(name, "legit_triggerbot_canshoot")) return config_->triggerbot_canshoot;
        if (!std::strcmp(name, "misc_pathfinder_enable")) return config_->pathfinder_enable;
        if (!std::strcmp(name, "misc_pathfinder_walk_path")) return config_->pathfinder_walk_path;
        return false;
    }

    int ConfigInt(const char* name) noexcept {
        if (!name) return 0;
        if (!std::strcmp(name, "misc_bunnyhop_mode")) return config_->bunnyhop_mode;
        if (!std::strcmp(name, "misc_bunnyhop_chance")) return config_->bunnyhop_chance;
        if (!std::strcmp(name, "misc_bunnyhop_skip")) return config_->bunnyhop_skip ? 1 : 0;
        if (!std::strcmp(name, "misc_bunnyhop_skip_ticks")) return config_->bunnyhop_skip_ticks;
        if (!std::strcmp(name, "misc_bunnyhop_airheld")) return config_->bunnyhop_airheld ? 1 : 0;
        if (!std::strcmp(name, "misc_bunnyhop_airheld_ticks")) return config_->bunnyhop_airheld_ticks;
        return 0;
    }

    float ConfigFloat(const char* name) noexcept {
        if (!name) return 0.0f;
        if (!std::strcmp(name, "legit_triggerbot_delay")) return config_->triggerbot_delay;
        if (!std::strcmp(name, "legit_triggerbot_delay_max")) return config_->triggerbot_delay_max;
        if (!std::strcmp(name, "legit_triggerbot_hitchance")) return config_->triggerbot_hitchance;
        return 0.0f;
    }

    bool KeybindActive(const char* name) noexcept {
        if (!name) return false;
        if (!std::strcmp(name, "misc_bunnyhop_key")) return config_->bunnyhop_key_active;
        if (!std::strcmp(name, "misc_auto_strafe_key")) return config_->auto_strafe_key_active;
        if (!std::strcmp(name, "legit_triggerbot_key")) return config_->triggerbot_key_active;
        return false;
    }

    int Rand() noexcept { return MsvcRand(&rand_state); }

    // 0x2F5F10. Returns the style body's own result byte; the full-strafe
    // fallback is the kernel's own call, exactly like the orchestrator.
    std::uint8_t AutoStrafeStyle(sdk::CUserCmd& cmd, void* player) noexcept {
        (void)player;
        StrafeStyleInput in{};
        in.command_number = static_cast<std::uint32_t>(cmd.command_number);
        in.move_type = world_->move_env.move_type;
        in.have_flags = world_->move_env.have_flags;
        in.flags = world_->move_env.flags;
        in.auto_strafe = config_->misc_auto_strafe;
        in.key_active = config_->auto_strafe_key_active;
        in.style = config_->air_strafe_style;
        in.view_yaw = cmd.viewangles.y;
        in.have_velocity = world_->move_env.have_velocity;
        in.vx = world_->move_env.vx;
        in.vy = world_->move_env.vy;
        in.vz = world_->move_env.vz;
        in.mousedx = cmd.mousedx;
        in.mouse_dx = static_cast<float>(cmd.mousedx);

        const StrafeStyleOutput out = RunStrafeStyle(in, move_state.reference_yaw);
        if (!out.ran) return 0;
        if (out.wrote_reference) move_state.reference_yaw = out.reference_yaw;
        if (out.wrote_x) cmd.move.x = out.move_x;
        if (out.wrote_y) cmd.move.y = out.move_y;
        if (out.delegated_style3) {
            SmoothStrafeInput smooth{};
            smooth.have_cmd = true;
            smooth.have_pawn = world_->move_env.have_pawn;
            smooth.gate_velocity = Vec3{world_->move_env.vx, world_->move_env.vy,
                                         world_->move_env.vz};
            smooth.velocity = smooth.gate_velocity;
            smooth.key_forward = config_->smooth_key_forward;
            smooth.key_left = config_->smooth_key_left;
            smooth.key_back = config_->smooth_key_back;
            smooth.key_right = config_->smooth_key_right;
            smooth.smooth = config_->auto_strafe_smooth;
            smooth.reference_yaw = move_state.reference_yaw;

            // Avoid-collision closure exactly as Movement::RunSmoothStyle3 wires
            // it: the env carries the trace callback and its entity context.
            auto avoid = [](void* context, float speed2d, float* ref) {
                const MovementEnv& e = *static_cast<const MovementEnv*>(context);
                if (!e.avoid_trace) return;
                AvoidCollisionInput a{};
                a.enabled = e.avoid_enabled;
                a.have_pawn = e.have_pawn;
                a.have_trace = e.have_trace;
                a.have_globals = e.have_globals;
                a.speed2d = speed2d;
                a.reference_yaw = *ref;
                a.origin = e.origin;
                a.have_mins = e.have_hull_mins;
                a.have_maxs = e.have_hull_maxs;
                a.mins = e.hull_mins;
                a.maxs = e.hull_maxs;
                a.step = e.step_size;
                a.interval = e.interval;
                a.max_speed = e.max_speed;
                const AvoidCollisionResult r =
                    RunAvoidCollision(a, e.avoid_trace, e.avoid_trace_context);
                if (r.wrote) *ref = r.reference_yaw;
            };

            const SmoothStrafeOutput produced =
                RunSmoothStrafe(smooth, avoid,
                                const_cast<MovementEnv*>(&world_->move_env));
            if (produced.wrote_move_x) cmd.move.x = produced.move_x;
            if (produced.wrote_move_y) cmd.move.y = produced.move_y;
            if (produced.ran) move_state.reference_yaw = produced.reference_yaw;
        }
        return 1;
    }

    // 0x2F6460.
    void AutoStrafeFull(sdk::CUserCmd& cmd, void* player) noexcept {
        (void)player;
        FullStrafeInput in{};
        in.move_type = world_->move_env.move_type;
        in.flags_resolved = world_->move_env.have_flags;
        in.flags = world_->move_env.flags;
        in.have_velocity = world_->move_env.have_velocity;
        in.gate_velocity = Vec3{world_->move_env.vx, world_->move_env.vy,
                                world_->move_env.vz};
        in.velocity = in.gate_velocity;
        in.key_forward = config_->smooth_key_forward;
        in.key_left = config_->smooth_key_left;
        in.key_back = config_->smooth_key_back;
        in.key_right = config_->smooth_key_right;
        in.smooth = config_->auto_strafe_smooth;
        in.reference_yaw = move_state.reference_yaw;

        const FullStrafeOutput out = RunFullStrafe(in);
        if (out.wrote_move_x) cmd.move.x = out.move_x;
        if (out.wrote_move_y) cmd.move.y = out.move_y;
        move_state.reference_yaw = out.reference_yaw;
    }

    // 0x2F4C20.
    void FastStop(sdk::CUserCmd& cmd, void* player) noexcept {
        (void)player;
        FastStopInput in{};
        in.enabled = config_->misc_faststop;
        in.have_flags = world_->move_env.have_flags;
        in.on_ground = (world_->move_env.flags & 1u) != 0u;
        in.have_velocity = world_->move_env.have_velocity;
        in.buttons = cmd.buttons;
        in.vx = world_->move_env.vx;
        in.vy = world_->move_env.vy;
        in.vz = world_->move_env.vz;
        in.reference_yaw = move_state.reference_yaw;

        const FastStopOutput out = ComputeFastStop(in);
        if (out.wrote) {
            cmd.move.x = out.move_x;
            cmd.move.y = out.move_y;
        }
    }

    bool InputSystemPresent() noexcept { return config_->input_system != nullptr; }

    // IInputSystem::IsButtonDown through the measured slot (+0x78).
    bool InputButtonDown(int button) noexcept {
        if (!config_->input_system) return false;
        void** vtable = *reinterpret_cast<void***>(config_->input_system);
        if (!vtable || !vtable[0x78 / 8]) return false;
        using IsButtonDownFn = bool (*)(void*, int);
        return reinterpret_cast<IsButtonDownFn>(vtable[0x78 / 8])(
            config_->input_system, button);
    }

    std::uint32_t TimeMs() noexcept {
        return static_cast<std::uint32_t>(config_->now_ms);
    }

    void* ActiveWeapon(void* player) noexcept {
        (void)player;
        return world_->weapon;
    }

    bool ClipCount(void* weapon, int* out) noexcept {
        (void)weapon;
        if (!out || !world_->have_clip) return false;
        *out = world_->clip1;
        return true;
    }

    const char* WeaponClassName(void* weapon) noexcept {
        (void)weapon;
        return world_->weapon_class ? world_->weapon_class : "";
    }

    // --- LegitTriggerbot seams ---------------------------------------------

    sdk::QAngle ViewAngles() noexcept {
        if (!sdk::g_int.engine) return sdk::QAngle{};
        void** vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
        if (!vtable || !vtable[0x98 / 8]) return sdk::QAngle{};
        sdk::QAngle angles{};
        using GetViewAnglesFn = void (*)(void*, sdk::QAngle*);
        reinterpret_cast<GetViewAnglesFn>(vtable[0x98 / 8])(sdk::g_int.engine,
                                                           &angles);
        return angles;
    }

    sdk::Vector AngleVectors(const sdk::QAngle& angles) noexcept {
        return TriggerbotForward(angles);
    }

    // Trace seam: engine ray from the local eye along the forward basis with
    // MASK_SHOT (0x46004003) and the measured 100000 unit length.
    TriggerbotHit Trace(const sdk::QAngle& angles,
                        const sdk::Vector& forward) noexcept {
        (void)angles;
        TriggerbotHit hit{};
        if (!world_->player) return hit;
        if (!sdk::TraceInterfaceReady()) return hit;

        const sdk::Vector from = world_->eye;
        const sdk::Vector to{from.x + forward.x * 100000.0f,
                             from.y + forward.y * 100000.0f,
                             from.z + forward.z * 100000.0f};
        sdk::TraceResult trace{};
        if (!sdk::TraceLine(from, to, sdk::kMaskShot, world_->player, &trace))
            return hit;
        void* entity = trace.entity;
        if (!entity || trace.fraction >= 1.0f) return hit;

        const int index = EntityIndex(entity);
        if (index <= 0) return hit;

        hit.valid = true;
        hit.weapon = LocalWeapon();
        hit.entity = BuildEntityView(entity);
        return hit;
    }

    // 0x77E0 (GetTeamNumber). The payload's resource cache is empty live, so
    // the netvar m_iTeamNum is the effective value (measured fallback arm).
    int TeamNumber(void* entity) noexcept {
        const PlayerSnapshot* row = FindSnapshot(EntityIndex(entity));
        if (row) return row->team;
        if (!entity || world_->offset_team < 0) return -1;
        return ReadField<int>(entity, world_->offset_team, -1);
    }

    // The per-class ignore vector is static-empty in the frozen image (no
    // writer for [0xB69340,0xB69348) exists), so std::find never matches.
    bool ClassIgnored(int weapon_id) noexcept {
        (void)weapon_id;
        return false;
    }

    // 0xF9E0 section object: the live section is the config multi-select. All
    // six measured keys exist; the value is the selected bit.
    void OpenIgnoreSection() noexcept { section_mask_ = config_->triggerbot_ignore; }
    bool IgnoreSectionFind(int index) noexcept {
        if (index < 0 || index > 5) return false;
        return (section_mask_ & (1 << index)) != 0 ? true : false;
    }
    bool IgnoreSectionValue(int index) noexcept {
        if (index < 0 || index > 30) return false;
        return (section_mask_ & (1 << index)) != 0;
    }

    // 0x57020 player list over the snapshot rows. Each entry carries the
    // entity view the script gate sees.
    TriggerbotPlayerRange PlayerList() noexcept {
        list_count_ = 0;
        if (world_->players) {
            for (int i = 0; i < world_->player_count &&
                            list_count_ < kMaxListPlayers; ++i) {
                const PlayerSnapshot& row = world_->players[i];
                if (!row.entity || row.index == world_->local_index) continue;
                entity_views_[list_count_] = BuildEntityView(row.entity);
                list_[list_count_].entity = &entity_views_[list_count_];
                row_indices_[list_count_] = i;
                ++list_count_;
            }
        }
        TriggerbotPlayerRange range{};
        range.begin = list_;
        range.count = list_count_;
        return range;
    }

    // 0x14CB00 ("should_triggerbot_target"). The secret.listener registry
    // answers for the snapshot row behind this entity view; true blocks the
    // target. With no callback the measured no-script answer proceeds.
    bool TriggerbotTargetBlocked(TriggerbotEntity* entity) noexcept {
        if (!world_ || !world_->triggerbot_target_blocked || !entity) {
            return false;
        }
        for (int i = 0; i < list_count_; ++i) {
            if (&entity_views_[i] != entity) continue;
            const int row = row_indices_[i];
            if (row >= 0 && row < world_->player_count && world_->players) {
                return world_->triggerbot_target_blocked(
                    world_->players[row].index);
            }
            break;
        }
        return false;
    }

    // 0x14CB00 ("should_triggerbot_target"). The game Lua state has no live
    // port; with no script defining the hook the measured body proceeds, which
    // is the no-script answer. The call order is preserved either way.
    bool ShouldTriggerbotTarget(TriggerbotEntity* entity) noexcept {
        (void)entity;
        if (!notes.lua_triggerbot_skipped) {
            notes.lua_triggerbot_skipped = true;
            KW_INFO(Combat,
                    "triggerbot: game-Lua target hook unported; no-script answer");
        }
        return true;
    }

    int EntityClassId(TriggerbotEntity* entity) noexcept {
        return entity ? entity->class_id : -1;
    }

    void ApplyLuaClass(TriggerbotEntity* entity, int class_id) noexcept {
        if (entity) entity->class_id = class_id;
    }

    void LuaCall(TriggerbotEntity* entity) noexcept { (void)entity; }
    bool LuaGuard(TriggerbotEntity* entity) noexcept {
        (void)entity;
        return false;
    }
    bool LuaFriend(TriggerbotEntity* entity) noexcept {
        (void)entity;
        return false;
    }
    void LuaRefresh(TriggerbotEntity* entity) noexcept { (void)entity; }

    std::size_t NameCopy(TriggerbotPlayer player) noexcept {
        const int slot = static_cast<int>(&player - list_);
        name_[0] = 0;
        if (slot < 0 || slot >= list_count_) return 0;
        const PlayerSnapshot& row = world_->players[row_indices_[slot]];
        std::snprintf(name_, sizeof(name_), "%s", row.info.name);
        return std::strlen(name_);
    }

    void NameFree() noexcept { name_[0] = 0; }
    void FreePlayerList() noexcept { list_count_ = 0; }

    float Uniform(float lo, float hi) noexcept {
        if (!(hi > lo)) return lo;
        const float unit = static_cast<float>(Rand()) / 32768.0f;
        return lo + (hi - lo) * unit;
    }

    // --- triggerbot tail ----------------------------------------------------

    void Triggerbot(sdk::CUserCmd& cmd, void* player) noexcept {
        TriggerbotConfig cfg{};
        cfg.interval_per_tick = config_->interval_per_tick;
        LegitTriggerbot(&cmd, CurrentCurtime(), cfg, trigger_state, *this);
        (void)player;
    }

private:
    // Pathfinder gate host (0x1A6E50 seams). Every inner kernel seam is served
    // by the measured PathfinderLive host; this adapter only supplies the four
    // engine getters the tick body itself calls.
    struct PathfindGateHost {
        MovementTickLive& live;

        // 0x1928A0: publish tail over the shadow image.
        std::uint64_t TailCall() noexcept { return live.pathfinder_.Publish(); }
        std::uint32_t Vfunc96() noexcept {
            if (!sdk::g_int.engine) return 0;
            void** vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
            if (!vtable || !vtable[0x60 / 8]) return 0;
            using GetLocalPlayerFn = int (*)(void*);
            return static_cast<std::uint32_t>(
                reinterpret_cast<GetLocalPlayerFn>(vtable[0x60 / 8])(
                    sdk::g_int.engine));
        }
        const void* Vfunc24(std::uint32_t index) noexcept {
            if (!sdk::g_int.entity_list) return nullptr;
            void** vtable = *reinterpret_cast<void***>(sdk::g_int.entity_list);
            if (!vtable || !vtable[0x18 / 8]) return nullptr;
            using GetClientEntityFn = void* (*)(void*, int);
            return reinterpret_cast<GetClientEntityFn>(vtable[0x18 / 8])(
                sdk::g_int.entity_list, static_cast<int>(index));
        }
        bool Vfunc208() noexcept {
            if (!sdk::g_int.engine) return false;
            void** vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
            if (!vtable || !vtable[0xD0 / 8]) return false;
            using IsInGameFn = bool (*)(void*);
            return reinterpret_cast<IsInGameFn>(vtable[0xD0 / 8])(sdk::g_int.engine);
        }
        bool ConfigBool(const char* name) noexcept {
            return live.pathfinder_.config_bool(name);
        }
        void ClearGlobalState(const void* object) noexcept {
            live.pathfinder_.ClearStateForRefresh(
                const_cast<void*>(object));
        }
        void BuildPath(const void* context) noexcept {
            live.pathfinder_.RunBuildPath(static_cast<std::uint8_t*>(
                const_cast<void*>(context)));
        }
        void WalkPath(const void* object, const void* context) noexcept {
            live.pathfinder_.RunWalkPath(const_cast<void*>(object),
                                         static_cast<std::uint8_t*>(
                                             const_cast<void*>(context)));
        }
        void ResetPathState() noexcept { live.pathfinder_.ResetPathState(); }
        void ResetGlobalState() noexcept { live.pathfinder_.ResetGlobalState(); }
    };

    float CurrentCurtime() noexcept {
        if (sdk::g_int.globals)
            return static_cast<float>(sdk::g_int.globals->curtime);
        return 0.0f;
    }

    int EntityIndex(void* entity) noexcept {
        if (!entity || !world_->players) return -1;
        for (int i = 0; i < world_->player_count; ++i) {
            if (world_->players[i].entity == entity)
                return world_->players[i].index;
        }
        return -1;
    }

    const PlayerSnapshot* FindSnapshot(int index) noexcept {
        if (!world_->players || index <= 0) return nullptr;
        for (int i = 0; i < world_->player_count; ++i) {
            if (world_->players[i].index == index) return &world_->players[i];
        }
        return nullptr;
    }

    TriggerbotEntity BuildEntityView(void* entity) noexcept {
        TriggerbotEntity view{};
        if (!entity) return view;
        view.class_id = sdk::EntityClassId(entity);
        view.weapon_id = TeamNumber(entity);
        view.flags = world_->offset_flags >= 0
                         ? static_cast<std::uint32_t>(
                               ReadField<int>(entity, world_->offset_flags, 0))
                         : 0u;
        view.move_type = ReadField<unsigned char>(entity, kMoveTypeOffset, 0);
        view.effects = world_->offset_effects >= 0
                           ? ReadField<int>(entity, world_->offset_effects, 0)
                           : 0;
        const PlayerSnapshot* row = FindSnapshot(EntityIndex(entity));
        if (row) {
            view.class_byte0 = row->friend_of_local ? 1 : 0;
            view.class_byte1 = row->priority ? 2 : 0;
            view.class_byte2 = row->admin ? 1 : 0;
        }
        void** vtable = *reinterpret_cast<void***>(entity);
        if (vtable) {
            using BoolVfn = bool (*)(void*);
            if (vtable[0x420 / 8])
                view.is_player =
                    reinterpret_cast<BoolVfn>(vtable[0x420 / 8])(entity);
            if (vtable[0x418 / 8])
                view.alive = reinterpret_cast<BoolVfn>(vtable[0x418 / 8])(entity);
        }
        return view;
    }

    TriggerbotWeapon LocalWeapon() noexcept {
        TriggerbotWeapon weapon{};
        weapon.present = world_->weapon != nullptr;
        weapon.has_clip = world_->have_clip;
        weapon.clip = world_->clip1;
        if (world_->weapon && world_->offset_next_primary >= 0) {
            weapon.has_next_primary = true;
            weapon.next_primary = static_cast<double>(
                ReadField<float>(world_->weapon, world_->offset_next_primary, 0.0f));
        }
        if (world_->player && world_->offset_tick_base >= 0) {
            weapon.has_tickbase = true;
            weapon.tickbase =
                ReadField<int>(world_->player, world_->offset_tick_base, 0);
        }
        return weapon;
    }

    static constexpr int kMaxListPlayers = WorldSnapshot::kMaxPlayers;

    const MovementTickLiveConfig* config_ = nullptr;
    const MovementTickLiveWorld* world_ = nullptr;
    int section_mask_ = 0;

    TriggerbotPlayer list_[kMaxListPlayers]{};
    TriggerbotEntity entity_views_[kMaxListPlayers]{};
    int row_indices_[kMaxListPlayers]{};
    int list_count_ = 0;
    char name_[64]{};
};

}  // namespace kirkware::gameplay
