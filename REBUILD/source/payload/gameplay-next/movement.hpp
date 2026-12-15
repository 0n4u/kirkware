// Complete Movement subsystem reconstruction from oracle RVA 0x2F8F20
// Source: bootstrap-b1-oracle.dll (FUN_1e5dcef8f20, FUN_1e5dcef6460, FUN_1e5dcef4c20)
#pragma once

#include "gameplay_common.hpp"
#include "sdk/sdk_types.hpp"
#include "faststop.hpp"
#include "autostrafe_style.hpp"
#include "avoid_collision.hpp"
#include "autostrafe_smooth.hpp"
#include "autostrafe_full.hpp"

#include <cmath>
#include <cstdint>
#include <algorithm>

namespace kirkware::gameplay {

// Per-tick world inputs of the auto-strafe body (0x2F5F10). The original reads
// these straight off the local player entity: the move-type byte, m_fFlags and
// m_vecVelocity[0]. Unresolved values read as zero there, so `have_*` maps to
// the missing-netvar behaviour rather than inventing state.
struct MovementEnv {
    int move_type = 0;          // entity+0x1FC (kMoveTypeOffset), 2 = WALK
    bool have_flags = true;
    std::uint32_t flags = 0;    // m_fFlags
    bool have_velocity = false;
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;

    // Style-3 smooth body (0x2F56E0) world inputs. The reference body reads
    // the local entity pointer, both velocity netvars, the engine trace and
    // globals globals, the receive-table hull/step and sv_maxspeed itself.
    bool have_pawn = false;
    Vec3 origin{};              // pawn m_vecOrigin (not used by the model)
    bool have_hull_mins = false;
    bool have_hull_maxs = false;
    Vec3 hull_mins{};
    Vec3 hull_maxs{};
    float step_size = 0.0f;     // raw m_flStepSize; <= 0 -> 18 in the model
    float interval = 0.0f;      // globals interval_per_tick (double -> float)
    float max_speed = kAvoidCollisionDefaultMaxSpeed;
    bool have_trace = false;    // engine trace global resolved
    bool have_globals = false;  // globals pointer resolved
    // Avoid-collision config byte, read by the helper exactly like the
    // reference (the style-3 body itself never reads it).
    bool avoid_enabled = false;
    AvoidCollisionTraceFn avoid_trace = nullptr;
    void* avoid_trace_context = nullptr;
};

struct MovementConfig {
    // Bunnyhop settings
    bool misc_bunnyhop = false;
    int misc_bunnyhop_mode = 0; // 0 = standard + chance, 1 = skip/airheld
    int misc_bunnyhop_chance = 100;
    bool misc_bunnyhop_skip = false;
    int misc_bunnyhop_skip_ticks = 2;
    bool misc_bunnyhop_airheld = false;
    int misc_bunnyhop_airheld_ticks = 1;

    // Auto-strafe settings
    bool misc_auto_strafe = false;         // misc_auto_strafe config
    // misc_auto_strafe_key resolver output. The measured body requires both
    // the config bool and an active bind before it claims the tick.
    bool auto_strafe_key_active = false;
    float misc_auto_strafe_speed = 400.0f; // menu value; measured bodies use constants
    int misc_auto_strafe_smooth = 0;       // 0..100 scale, 0 = instant
    bool misc_auto_strafe_avoid_collision = false;
    int misc_air_strafe_style = 0;         // 0..3 measured; 3 = RVA 2F56E0 body
    // Measured style-3 body (0x2F56E0) reads raw IInputSystem button state for
    // the four directional binds, not the menu's hold/toggle/always styles.
    // The host fills these from the same physical poll (GetAsyncKeyState hold).
    bool smooth_key_forward = false;
    bool smooth_key_left = false;
    bool smooth_key_back = false;
    bool smooth_key_right = false;
    // Short world traces filled by the caller a tick before RunAutoStrafe.
    bool wall_left = false;
    bool wall_right = false;
    // Direction overrides from the recovered auto-strafe bind group:
    // -1 left / +1 right, and -1 back / +1 forward. 0 = automatic.
    int strafe_override = 0;
    int forward_override = 0;

    // Fast stop: counter-strafe when movement keys are released.
    bool misc_faststop = false;

    // Use spam: pulse the held IN_USE bit. The recovered help text says "spam
    // +use while holding E"; no constant cadence was recovered, so the pulse is
    // the command tick parity (one clear every other tick).
    bool misc_use_spam = false;

    // Auto-pistol settings
    bool misc_auto_pistol = false;
    float misc_auto_pistol_delay = 0.1f; // Seconds between shots
};

struct MovementState {
    int ground_contact_ticks = 0;
    int air_ticks = 0;
    int skip_counter = 0;
    int attack_choke_counter = 0;
    float previous_yaw = 0.0f;
    float strafe_current = 0.0f;
    // Movement heading reference consumed by the fast stop kernel. The
    // original keeps it in a zero-initialised module global (0x7CE984) and
    // only the auto-strafe producers write it; it must survive between ticks
    // and while auto strafe is off, so it lives in the state, not in a local.
    float reference_yaw = 0.0f;
};

class Movement {
public:
    static void RunBunnyhop(
        sdk::CUserCmd& cmd,
        bool on_ground,
        int random_val,
        const MovementConfig& cfg,
        MovementState& state
    ) {
        if (!cfg.misc_bunnyhop) return;

        bool jump_requested = (cmd.buttons & (1 << 1)) != 0; // IN_JUMP
        if (!jump_requested) {
            state.air_ticks = 0;
            state.ground_contact_ticks = 0;
            return;
        }

        if (cfg.misc_bunnyhop_mode == 0) {
            // Exact bounded contract of RVA 0x2F9181 (see
            // gameplay-recovery/bhop_mode0_2f9181.cpp): the jump bit survives
            // only when the chance roll and the grounded flag agree. That means
            // an air tick with a missed roll keeps IN_JUMP, unlike the old
            // unconditional air strip.
            const bool hit = (random_val % 100) < cfg.misc_bunnyhop_chance;
            if (hit != on_ground) cmd.buttons &= ~(1 << 1);
        } else {
            // Mode 1: Skip / Airheld ticks humanization
            if (on_ground) {
                state.ground_contact_ticks++;
                state.air_ticks = 0;

                if (cfg.misc_bunnyhop_skip) {
                    state.skip_counter++;
                    if (state.skip_counter < cfg.misc_bunnyhop_skip_ticks) {
                        cmd.buttons &= ~(1 << 1);
                    } else {
                        state.skip_counter = 0;
                    }
                }
            } else {
                state.air_ticks++;
                state.ground_contact_ticks = 0;

                // Airheld: keep jump held for N ticks after jumping
                if (cfg.misc_bunnyhop_airheld && state.air_ticks <= cfg.misc_bunnyhop_airheld_ticks) {
                    cmd.buttons |= (1 << 1);
                } else {
                    cmd.buttons &= ~(1 << 1);
                }
            }
        }
    }

    // Measured smooth producer RVA 0x2F56E0 (style 3), ported in
    // autostrafe_smooth.hpp and replayed against the original bytes in
    // tests/payload/autostrafe_smooth_vectors.txt. The entry body delegates
    // here without touching the reference-yaw global first, so the producer
    // starts from the persistent state reference exactly like the module
    // global 0x7CE984. Its avoid-collision seam runs the 0x2F4ED0 model with
    // the live hull tracer supplied through the environment.
    static void RunSmoothStyle3(
        sdk::CUserCmd& cmd,
        const MovementConfig& cfg,
        MovementState& state,
        const MovementEnv& env
    ) {
        SmoothStrafeInput in{};
        in.have_cmd = true;
        in.have_pawn = env.have_pawn;
        in.gate_velocity = Vec3{env.vx, env.vy, env.vz};
        in.velocity = in.gate_velocity;
        in.key_forward = cfg.smooth_key_forward;
        in.key_left = cfg.smooth_key_left;
        in.key_back = cfg.smooth_key_back;
        in.key_right = cfg.smooth_key_right;
        in.smooth = cfg.misc_auto_strafe_smooth;
        in.reference_yaw = state.reference_yaw;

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

        const SmoothStrafeOutput out =
            RunSmoothStrafe(in, avoid, const_cast<MovementEnv*>(&env));
        if (out.wrote_move_x) cmd.move.x = out.move_x;
        if (out.wrote_move_y) cmd.move.y = out.move_y;
        state.reference_yaw = out.reference_yaw;
    }

    // Measured fallback producer RVA 0x2F6460 (autostrafe_full.hpp). The
    // orchestrator calls it only when the style entry returned 0 while
    // misc_auto_strafe and its keybind are active (0x2F993A -> 0x2F994D).
    // It owns its own airborne gates (move type 8/9/10, FL_ONGROUND, FL_FLY)
    // and the shared reference-yaw global, so it starts from the persistent
    // state reference exactly like 0x7CE984.
    static void RunFullStrafeFallback(
        sdk::CUserCmd& cmd,
        const MovementConfig& cfg,
        MovementState& state,
        const MovementEnv& env
    ) {
        FullStrafeInput in{};
        in.move_type = env.move_type;
        in.flags_resolved = env.have_flags;
        in.flags = env.flags;
        in.have_velocity = env.have_velocity;
        in.gate_velocity = Vec3{env.vx, env.vy, env.vz};
        in.velocity = in.gate_velocity;
        in.key_forward = cfg.smooth_key_forward;
        in.key_left = cfg.smooth_key_left;
        in.key_back = cfg.smooth_key_back;
        in.key_right = cfg.smooth_key_right;
        in.smooth = cfg.misc_auto_strafe_smooth;
        in.reference_yaw = state.reference_yaw;

        const FullStrafeOutput out = RunFullStrafe(in);
        if (out.wrote_move_x) cmd.move.x = out.move_x;
        if (out.wrote_move_y) cmd.move.y = out.move_y;
        state.reference_yaw = out.reference_yaw;
    }

    // Measured entry body 0x2F5F10. It gates itself on the config bool, the
    // keybind resolver, FL_FLY, FL_ONGROUND, command_number and m_MoveType == 2;
    // style 0 owns the shared reference yaw (RVA 0x7CE984) consumed by faststop.
    static void RunAutoStrafe(
        sdk::CUserCmd& cmd,
        const MovementConfig& cfg,
        MovementState& state,
        const MovementEnv& env
    ) {
        StrafeStyleInput in{};
        in.command_number = static_cast<std::uint32_t>(cmd.command_number);
        in.move_type = env.move_type;
        in.have_flags = env.have_flags;
        in.flags = env.flags;
        in.auto_strafe = cfg.misc_auto_strafe;
        in.key_active = cfg.auto_strafe_key_active;
        in.style = cfg.misc_air_strafe_style;
        in.view_yaw = cmd.viewangles.y;
        in.have_velocity = env.have_velocity;
        in.vx = env.vx;
        in.vy = env.vy;
        in.vz = env.vz;
        in.mousedx = cmd.mousedx;
        // The original also keeps the untruncated delta in a float global and
        // style 1/2 fall back to it when the int16 word is zero. The wrapper
        // here only retains the int16, so the same value is passed through.
        in.mouse_dx = static_cast<float>(cmd.mousedx);

        const StrafeStyleOutput out = RunStrafeStyle(in, state.reference_yaw);
        if (!out.ran) {
            state.previous_yaw = cmd.viewangles.y;
            // Measured orchestrator: a zero result from the style entry with
            // the config+key gate active falls into the full path body.
            if (cfg.misc_auto_strafe && cfg.auto_strafe_key_active) {
                RunFullStrafeFallback(cmd, cfg, state, env);
            }
            return;
        }
        if (out.wrote_reference) state.reference_yaw = out.reference_yaw;
        if (out.wrote_x) cmd.move.x = out.move_x;
        if (out.wrote_y) cmd.move.y = out.move_y;
        if (out.delegated_style3) {
            RunSmoothStyle3(cmd, cfg, state, env);
        }
    }

    static void RunAutoPistol(
        sdk::CUserCmd& cmd,
        const MovementConfig& cfg,
        MovementState& state
    ) {
        if (!cfg.misc_auto_pistol) return;

        bool attack_requested = (cmd.buttons & (1 << 0)) != 0; // IN_ATTACK
        if (!attack_requested) {
            state.attack_choke_counter = 0;
            return;
        }

        // Alternate attack button to reset semi-automatic triggers
        if (state.attack_choke_counter < static_cast<int>(cfg.misc_auto_pistol_delay * 100.0f)) {
            state.attack_choke_counter++;
        } else {
            cmd.buttons &= ~(1 << 0);
            state.attack_choke_counter = 0;
        }
    }

    static void Run(
        sdk::CUserCmd& cmd,
        bool on_ground,
        int random_val,
        const MovementConfig& cfg,
        MovementState& state,
        const MovementEnv& env
    ) {
        RunBunnyhop(cmd, on_ground, random_val, cfg, state);
        RunAutoStrafe(cmd, cfg, state, env);
        RunAutoPistol(cmd, cfg, state);
    }
};

} // namespace kirkware::gameplay
