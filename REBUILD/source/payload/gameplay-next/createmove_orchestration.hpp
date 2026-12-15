// Clean C++ reconstruction of CreateMove orchestration and hook lifecycle.
// Recovered from Ghidra RVA 0x2FC560 (FUN_1e5dcefc560) and 0x2FDE50 (FUN_1e5dcefde50).
#pragma once

#include "gameplay_common.hpp"
#include "legit_smoothing.hpp"
#include "anti_aim.hpp"
#include "backtrack.hpp"
#include "rage_spread.hpp"
#include "no_recoil.hpp"
#include "auto_pistol_cadence.hpp"
#include "fake_duck.hpp"
#include "sdk/sdk_types.hpp"
#include "utility-recovery/pathfinder_quantize_1a55b0.hpp"

#include <cstdint>
#include <cmath>
#include <algorithm>

namespace kirkware::gameplay {

// Config snapshot for CreateMove orchestration (RVA 0x2FC560)
struct CreateMoveConfig {
    // Mouse spoofing
    bool misc_mouse_spoofing = false;
    bool misc_mouse_spoofing_client = false;
    bool misc_mouse_spoofing_server = false;

    // Engine prediction
    bool misc_engine_pred = false;
    bool misc_engine_pred_fix = false;

    // Movement
    bool misc_bunnyhop = false;
    bool misc_auto_strafe = false;
    bool misc_auto_pistol = false;
    bool rage_quantize_movement = false;
    bool rage_fix_movement = false;

    // Combat / Aimbot
    bool legit_enable = false;
    bool rage_enable = false;
    bool rage_antiaim_enable = false;

    // Fakelag
    bool misc_fakelag = false;
    int misc_fakelag_ticks = 1;
    int misc_fakelag_variance = 0;

    // Exploits
    bool exploits_fakeduck = false;
    int exploits_fakeduck_ticks = 14;
    bool exploits_cusercmd_override = false;
    bool exploits_cusercmd_restoration = false;
};

// Telemetry/result of one CreateMove iteration
struct CreateMoveResult {
    bool send_packet = true;
    bool engine_pred_ran = false;
    bool backtrack_ran = false;
    bool movement_ran = false;
    bool legit_ran = false;
    bool rage_ran = false;
    bool antiaim_ran = false;
    bool fakeduck_ran = false;
    bool mouse_spoofed = false;
    int fakelag_choked_ticks = 0;
};

// Orchestrator implementing RVA 0x2FC560
class CreateMoveOrchestrator {
public:
    static void Orchestrate(
        sdk::CUserCmd& cmd,
        const CreateMoveConfig& cfg,
        bool is_alive,
        sdk::QAngle engine_viewangles,
        CreateMoveResult& out_result
    ) {
        out_result = CreateMoveResult{};

        // 1. Mouse spoofing check for client (pre-movement)
        if (cfg.misc_mouse_spoofing && cfg.misc_mouse_spoofing_client) {
            float pitch_diff = cmd.viewangles.x - engine_viewangles.x;
            float yaw_diff = cmd.viewangles.y - engine_viewangles.y;
            cmd.mousedx = static_cast<short>(pitch_diff * 50.0f);
            cmd.mousedy = static_cast<short>(yaw_diff * 50.0f);
            out_result.mouse_spoofed = true;
        }

        // 2. Engine prediction start (RVA 0x2FC560: 0x1E5DCEFC78F)
        if (cfg.misc_engine_pred) {
            out_result.engine_pred_ran = true;
        }

        // 3. Backtrack consumer (RVA 0x138B0)
        out_result.backtrack_ran = true;

        // 4. Combat & movement processing for alive players
        if (is_alive) {
            // Movement helper (RVA 0x2F8F20: bhop, strafe, auto-pistol)
            if (cfg.misc_bunnyhop || cfg.misc_auto_strafe || cfg.misc_auto_pistol) {
                out_result.movement_ran = true;
            }

            // Legitbot smoothing (RVA 0xD100)
            if (cfg.legit_enable) {
                out_result.legit_ran = true;
            }

            // Ragebot (RVA 0x1BD0C0)
            if (cfg.rage_enable) {
                out_result.rage_ran = true;
            }

            // Anti-aim (RVA 0x2F7110)
            if (cfg.rage_antiaim_enable) {
                out_result.antiaim_ran = true;
            }

            // Movement quantization. Superseded note: this class is an early
            // reading of 0x2FC560 and is not on the live path (Core drives
            // combat_tick.hpp). The measured orchestrator applies the
            // quarter-step kernel {0,2500,5000,7500,10000} after the movement
            // rebuild (0x1A5520 called at 0x2FD2D2/0x2FD2E1), not a /10 grid
            // before it. Kept in sync so this model cannot reintroduce the old
            // wrong grid by copy.
            if (cfg.rage_quantize_movement) {
                const auto outcome =
                    utility_recovery::ApplyPathfinderMovementQuantization(
                        reinterpret_cast<unsigned char*>(&cmd),
                        static_cast<unsigned char>(1));
                (void)outcome;
            }
        }

        // 5. Fakelag calculation (RVA 0x2FC560: 0x1E5DCEFD3DA)
        if (cfg.misc_fakelag && cfg.misc_fakelag_ticks > 0) {
            static int choked = 0;
            int target_ticks = cfg.misc_fakelag_ticks;
            if (cfg.misc_fakelag_variance > 0) {
                target_ticks = std::max(1, target_ticks - (cfg.misc_fakelag_variance % 3));
            }
            if (choked < target_ticks) {
                out_result.send_packet = false;
                choked++;
            } else {
                out_result.send_packet = true;
                choked = 0;
            }
            out_result.fakelag_choked_ticks = choked;
        } else {
            out_result.send_packet = true;
        }

        // 6. Fake-duck processing (RVA 0x2F6D40)
        if (cfg.exploits_fakeduck && is_alive) {
            out_result.fakeduck_ran = true;
            // Fake-duck forces choked packets during duck transition
            if (out_result.fakelag_choked_ticks < (cfg.exploits_fakeduck_ticks / 2)) {
                cmd.buttons |= (1 << 2); // IN_DUCK
            } else {
                cmd.buttons &= ~(1 << 2);
            }
        }

        // 7. Mouse spoofing check for server (post-processing)
        if (cfg.misc_mouse_spoofing && cfg.misc_mouse_spoofing_server) {
            float pitch_diff = cmd.viewangles.x - engine_viewangles.x;
            float yaw_diff = cmd.viewangles.y - engine_viewangles.y;
            cmd.mousedx = static_cast<short>(pitch_diff * 50.0f);
            cmd.mousedy = static_cast<short>(yaw_diff * 50.0f);
            out_result.mouse_spoofed = true;
        }
    }
};

// ClientMode CreateMove hook lifecycle (RVA 0x2FDE50)
class ClientModeCreateMoveHook {
public:
    using OriginalCreateMoveFn = bool (*)(void* thisptr, float flInputSampleTime, sdk::CUserCmd* cmd);

    static bool Execute(
        void* thisptr,
        float flInputSampleTime,
        sdk::CUserCmd* cmd,
        const CreateMoveConfig& cfg,
        bool is_alive,
        sdk::QAngle engine_viewangles,
        OriginalCreateMoveFn oCreateMove,
        CreateMoveResult& out_result
    ) {
        if (!cmd) {
            if (oCreateMove) {
                return oCreateMove(thisptr, flInputSampleTime, cmd);
            }
            return false;
        }

        // RVA 0x2FDE50: Precursor call at 0x2FE988 (call 0x2F9D60)
        // Command state backup for restoration exploit
        sdk::CUserCmd cmd_backup = *cmd;

        // Execute master orchestrator (RVA 0x2FC560)
        CreateMoveOrchestrator::Orchestrate(
            *cmd, cfg, is_alive, engine_viewangles, out_result
        );

        // Command restoration / override handling (0x1E5DCEFE135)
        if (cfg.exploits_cusercmd_restoration) {
            cmd->buttons = cmd_backup.buttons;
            cmd->move = cmd_backup.move;
        }

        // Call original hook
        bool result = true;
        if (oCreateMove) {
            result = oCreateMove(thisptr, flInputSampleTime, cmd);
        }

        // Command override logic (0x1E5DCEFE180)
        if (cfg.exploits_cusercmd_override) {
            cmd->viewangles = cmd_backup.viewangles;
        }

        return result;
    }
};

} // namespace kirkware::gameplay
