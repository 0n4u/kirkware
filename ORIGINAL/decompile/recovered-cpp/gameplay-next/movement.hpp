// Complete Movement subsystem reconstruction from oracle RVA 0x2F8F20
// Source: bootstrap-b1-oracle.dll (FUN_1e5dcef8f20, FUN_1e5dcef6460, FUN_1e5dcef4c20)
#pragma once

#include "gameplay_common.hpp"
#include "sdk/sdk_types.hpp"

#include <cmath>
#include <algorithm>

namespace kirkware::gameplay {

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
    bool misc_auto_strafe = false;
    float misc_auto_strafe_speed = 400.0f; // Max sidemove value

    // Auto-pistol settings
    bool misc_auto_pistol = false;
    int misc_auto_pistol_delay = 1; // Delay ticks between shots
};

struct MovementState {
    int ground_contact_ticks = 0;
    int air_ticks = 0;
    int skip_counter = 0;
    int attack_choke_counter = 0;
    float previous_yaw = 0.0f;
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
            // Mode 0: Standard bunnyhop with chance
            if (!on_ground) {
                // In air: strip jump to allow re-trigger on landing
                cmd.buttons &= ~(1 << 1);
            } else {
                // On ground: check hitchance
                if (cfg.misc_bunnyhop_chance < 100) {
                    if ((random_val % 100) >= cfg.misc_bunnyhop_chance) {
                        cmd.buttons &= ~(1 << 1);
                    }
                }
            }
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

    static void RunAutoStrafe(
        sdk::CUserCmd& cmd,
        bool on_ground,
        const MovementConfig& cfg,
        MovementState& state
    ) {
        if (!cfg.misc_auto_strafe || on_ground) {
            state.previous_yaw = cmd.viewangles.y;
            return;
        }

        float delta_yaw = NormalizeAngle(cmd.viewangles.y - state.previous_yaw);
        state.previous_yaw = cmd.viewangles.y;

        // Air strafe calculation (FUN_1e5dcef6460)
        // If turning left (delta > 0 or mousedx < 0), strafe left
        // If turning right (delta < 0 or mousedx > 0), strafe right
        float sidemove = cfg.misc_auto_strafe_speed;

        if (cmd.mousedx < 0 || delta_yaw > 0.05f) {
            cmd.move.y = -sidemove;
        } else if (cmd.mousedx > 0 || delta_yaw < -0.05f) {
            cmd.move.y = sidemove;
        } else {
            // Forward/backward alternate flick when mouse is still
            if (cmd.move.y == 0.0f) {
                cmd.move.y = (cmd.command_number % 2 == 0) ? sidemove : -sidemove;
            }
        }

        // Clamp forwardmove in air for max acceleration
        if (std::abs(cmd.move.x) < 50.0f) {
            cmd.move.x = 0.0f;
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
        if (state.attack_choke_counter < cfg.misc_auto_pistol_delay) {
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
        MovementState& state
    ) {
        RunBunnyhop(cmd, on_ground, random_val, cfg, state);
        RunAutoStrafe(cmd, on_ground, cfg, state);
        RunAutoPistol(cmd, cfg, state);
    }
};

} // namespace kirkware::gameplay
