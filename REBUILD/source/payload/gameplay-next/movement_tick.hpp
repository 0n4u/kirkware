#pragma once
// Movement tick body, reconstructed from payload RVA 0x2F8F20
// ([0x2F8F20, 0x2F9D5E), 3646 bytes).
//
// Measured flow (instruction-level check of the frozen active image plus the
// whole-body oracle in tools/movement_tick_oracle.py):
//
//   entry: GetLocalPlayer (engine vt+0x240, result only null-checked), then
//          null checks on cmd and player. Any failure stores -1 in the shared
//          target-index global 0x6FA188 and returns.
//   TickPathfind(0x1A6E50) is called with cmd every tick before any system.
//
//   bunnyhop (0x2F8FDD..0x2F9825):
//     gate  = config "misc_bunnyhop" && keybind "misc_bunnyhop_key"
//             && m_MoveType (player+0x1FC) not 8/9.
//     body  = only when re-checked move type == 2, m_fFlags bit 0x400 clear,
//             command_number != 0.
//     mode 0 reads "misc_bunnyhop_mode"; when the mode is 0 the jump bit
//     (buttons & 2) must already be held. Grounded: rand()%100 < chance keeps
//     the bit, otherwise it clears. Airborne: the same roll clears the bit only
//     when rand()%100 < chance (the asymmetry is measured).
//     mode 1 opens when "misc_bunnyhop_skip" or "misc_bunnyhop_airheld" is on
//     (the airheld read happens only when skip is off). It clamps
//     "misc_bunnyhop_skip_ticks" to 2..15 and "misc_bunnyhop_airheld_ticks" to
//     1..10. Grounded with jump held: last-jump-command global = command
//     number; "misc_bunnyhop_skip" increments the skip counter. The second
//     "misc_bunnyhop_skip" read (with counter >= skip ticks) resets the
//     counter and clears the jump bit. Airborne: the jump bit is always
//     cleared first; "misc_bunnyhop_airheld" re-sets it while
//     command_number - last_jump_command < airheld ticks. When the mode-1 gate
//     is closed (or the skip check fails), a shared cleanup clears the jump
//     bit whenever it is held and m_fFlags bit 0 is clear.
//
//   auto-strafe (0x2F9829..0x2F9952):
//     gate = config "misc_auto_strafe" && keybind "misc_auto_strafe_key".
//     The style entry (0x2F5F10) is called unconditionally and its byte result
//     is kept. A zero result with the gate true falls into the full producer
//     (0x2F6460). Both producers self-gate; the orchestrator adds no further
//     condition. Fast stop (0x2F4C20) is then called unconditionally.
//
//   use spam (0x2F9952..0x2F9A42):
//     gate = config "misc_use_spam" && IInputSystem present &&
//            IsButtonDown(0x0F). The IN_USE bit (buttons & 0x20) is set when
//            command_number is odd and cleared when it is even.
//
//   auto pistol (0x2F9A42..0x2F9C74):
//     gate = config "misc_auto_pistol" && attack bit (buttons & 1) && the
//            active-weapon entity (player vt+0x8B8) is non-null.
//     ready = m_iClip1 offset resolved and clip > 0, or the weapon class name
//            (vt+0xB10) compares equal to "gmod_camera".
//     ready: the shared released flag 0x7BB970 presses attack once and
//     clears; then "misc_auto_pistol_delay" (seconds) is multiplied by 1000.0f
//     and compared against the time source. With the pulse flag 0x6B... clear
//     it stores the start time, sets the pulse flag and holds attack. With the
//     pulse active it keeps attack while elapsed < delay*1000; otherwise it
//     restarts the timer, clears the pulse flag and clears the attack bit.
//     not ready: the released flag is set.
//
//   tail: triggerbot (0x2F81B0) is called with (cmd, player) every tick.
//
// The module globals live in MovementTickState:
//   0xB6B858 last jump command
//   0xB6B8B8 skip counter
//   0xB6C84C pistol pulse flag (byte)
//   0xB6C850 pistol pulse start (dword)
//   0x7BB970 pistol released flag (byte, image-initial 1)
//   0x6FA188 shared target index (error path writes -1)

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "sdk/sdk_types.hpp"

namespace kirkware::gameplay {

// Entity view exactly as the body reads it: the move-type byte at player+0x1FC
// and the m_fFlags dword through the netvar helper (0x7430). The helper returns
// zero when the netvar is missing, so `have_flags == false` maps to flags 0.
struct MovementTickEntity {
    bool have_local = true;   // engine->GetLocalPlayer() != nullptr
    bool have_player = true;  // player argument != nullptr
    std::uint8_t move_type = 2;
    bool have_flags = true;
    std::uint32_t flags = 0;
};

struct MovementTickState {
    std::int32_t last_jump_command = 0; // 0xB6B858
    std::int32_t skip_counter = 0;      // 0xB6B8B8
    bool pistol_pulse = false;          // 0xB6C84C
    std::uint32_t pistol_start = 0;     // 0xB6C850
    bool pistol_released = true;        // 0x7BB970, image initial 1
    std::int32_t target_index = -1;     // 0x6FA188
};

// Host seams. Each one is a measured call site of the original body; the
// replay test binds them to the frozen vector rows.
//
//   TickPathfind(cmd)                       0x1A6E50
//   ConfigBool/Int/Float(name)              0x10600 / 0x10150 / 0xFC90
//   KeybindActive(name)                     0x65E0
//   Rand()                                  0x4C241C
//   AutoStrafeStyle(cmd, player) -> byte    0x2F5F10 (result in AL)
//   AutoStrafeFull(cmd, player)             0x2F6460
//   FastStop(cmd, player)                   0x2F4C20
//   Triggerbot(cmd, player)                 0x2F81B0
//   InputSystemPresent()                    engine input pointer 0x7EA850
//   InputButtonDown(button)                 IInputSystem vt+0x78
//   TimeMs()                                time source IAT 0x58F628
//   ActiveWeapon(player) -> void*           player vt+0x8B8
//   ClipCount(weapon, out)                  netvar 0x6CB0 "m_iClip1"
//   WeaponClassName(weapon) -> const char*  weapon vt+0xB10
template <typename Host>
inline void MovementTick(sdk::CUserCmd* cmd, void* player,
                         const MovementTickEntity& entity,
                         MovementTickState& state, Host& host) {
    if (!entity.have_local) {
        state.target_index = -1;
        return;
    }
    if (cmd == nullptr) {
        state.target_index = -1;
        return;
    }
    if (!entity.have_player || player == nullptr) {
        state.target_index = -1;
        return;
    }

    host.TickPathfind(*cmd);

    // --- bunnyhop ---------------------------------------------------------
    bool bunnyhop = false;
    if (host.ConfigBool("misc_bunnyhop")) {
        if (host.KeybindActive("misc_bunnyhop_key")) {
            const std::uint8_t move_type = entity.move_type;
            if (move_type != 8 && move_type != 9) bunnyhop = true;
        }
    }

    if (bunnyhop) {
        const std::uint8_t move_type = entity.move_type;
        const std::uint32_t flags = entity.flags;
        const bool grounded = (flags & 1u) != 0;
        if (move_type == 2 && (flags & 0x400u) == 0 &&
            cmd->command_number != 0) {
            const int mode = host.ConfigInt("misc_bunnyhop_mode");
            if (mode != 0) {
                bool gate = host.ConfigBool("misc_bunnyhop_skip");
                if (!gate) gate = host.ConfigBool("misc_bunnyhop_airheld");
                if (gate) {
                    int skip_ticks = host.ConfigInt(
                        "misc_bunnyhop_skip_ticks");
                    skip_ticks = skip_ticks < 2 ? 2
                                  : skip_ticks > 15 ? 15
                                                    : skip_ticks;
                    int airheld_ticks = host.ConfigInt(
                        "misc_bunnyhop_airheld_ticks");
                    airheld_ticks = airheld_ticks < 1 ? 1
                                    : airheld_ticks > 10 ? 10
                                                         : airheld_ticks;

                    const std::uint32_t flags2 = entity.flags;
                    if ((flags2 & 1u) != 0) {
                        if ((cmd->buttons & 2) != 0) {
                            state.last_jump_command = cmd->command_number;
                            if (host.ConfigBool("misc_bunnyhop_skip"))
                                ++state.skip_counter;
                        }
                        bool release = false;
                        if (host.ConfigBool("misc_bunnyhop_skip") &&
                            state.skip_counter >= skip_ticks)
                            release = true;
                        if (release) {
                            state.skip_counter = 0;
                            cmd->buttons &= ~2;
                        } else if ((cmd->buttons & 2) != 0 &&
                                   (entity.flags & 1u) == 0) {
                            cmd->buttons &= ~2;
                        }
                    } else {
                        cmd->buttons &= ~2;
                        if (host.ConfigBool("misc_bunnyhop_airheld")) {
                            const int delta = cmd->command_number -
                                              state.last_jump_command;
                            if (delta < airheld_ticks) cmd->buttons |= 2;
                        }
                    }
                } else if ((cmd->buttons & 2) != 0 && !grounded) {
                    cmd->buttons &= ~2;
                }
            } else if ((cmd->buttons & 2) != 0) {
                const int roll = host.Rand() % 100;
                const int chance = host.ConfigInt("misc_bunnyhop_chance");
                const bool hit = roll < chance;
                if (grounded ? !hit : hit) cmd->buttons &= ~2;
            }
        }
    }

    // --- auto strafe ------------------------------------------------------
    bool strafe_gate = false;
    if (host.ConfigBool("misc_auto_strafe"))
        strafe_gate = host.KeybindActive("misc_auto_strafe_key");
    const std::uint8_t style = host.AutoStrafeStyle(*cmd, player);
    if (strafe_gate && style == 0) host.AutoStrafeFull(*cmd, player);
    host.FastStop(*cmd, player);

    // --- use spam ---------------------------------------------------------
    bool use_spam = false;
    if (host.ConfigBool("misc_use_spam")) {
        if (host.InputSystemPresent() && host.InputButtonDown(0x0F))
            use_spam = true;
    }
    if (use_spam) {
        if ((cmd->command_number & 1) != 0)
            cmd->buttons |= 0x20;
        else
            cmd->buttons &= ~0x20;
    }

    // --- auto pistol ------------------------------------------------------
    bool ready = false;
    if (host.ConfigBool("misc_auto_pistol") && (cmd->buttons & 1) != 0 &&
        player != nullptr) {
        void* weapon = host.ActiveWeapon(player);
        if (weapon != nullptr) {
            int clip = 0;
            if (host.ClipCount(weapon, &clip) && clip > 0) {
                ready = true;
            } else {
                const char* cls = host.WeaponClassName(weapon);
                ready = cls != nullptr && std::strcmp(cls, "gmod_camera") == 0;
            }
        }
    }

    if (ready) {
        if (state.pistol_released) {
            cmd->buttons |= 1;
            state.pistol_released = false;
        }
        const float delay = host.ConfigFloat("misc_auto_pistol_delay");
        const std::uint32_t now = host.TimeMs();
        if (!state.pistol_pulse) {
            state.pistol_start = now;
            state.pistol_pulse = true;
            cmd->buttons |= 1;
        } else {
            const std::int32_t elapsed =
                static_cast<std::int32_t>(now - state.pistol_start);
            const std::int32_t threshold =
                static_cast<std::int32_t>(delay * 1000.0f);
            if (elapsed < threshold) {
                cmd->buttons |= 1;
            } else {
                state.pistol_start = now;
                state.pistol_pulse = false;
                cmd->buttons &= ~1;
            }
        }
    } else {
        state.pistol_released = true;
    }

    // --- tail -------------------------------------------------------------
    host.Triggerbot(*cmd, player);
}

}  // namespace kirkware::gameplay
