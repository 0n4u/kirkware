#pragma once
// Legit triggerbot body, reconstructed from payload RVA 0x2F81B0
// ([0x2F81B0, 0x2F8F20), 3435 bytes).
//
// This replaces the specification-derived triggerbot that lived here before.
// The body is the real algorithm: config gates, a view-ray trace, the shared
// class cache ignore rules, the per-class ignore multiselect, the per-player
// Lua target script, hitchance, ammo, the can-shoot gate and the random fire
// delay. Every branch below was checked instruction by instruction against the
// frozen image and then replayed whole-body under Unicorn
// (tools/legit_triggerbot_oracle.py; 49 frozen rows in
// tests/payload/legit_triggerbot_vectors.txt).
//
// Measured flow:
//
//   entry (rcx = CUserCmd*, rdx = player):
//     ConfigBool("legit_triggerbot")                    0x10600 / 0xB6E200
//     KeybindActive("legit_triggerbot_key")             0x65E0
//     if (0xB6C844 next-fire float > globalvars curtime) return
//     view angles      engine client [0x7EA8A8] vt+0x98
//     AngleVectors     0x5F00 (forward at +0x78; not needed by this kernel)
//     trace            100000-unit ray from eye, mask 0x46004003,
//                      IEngineTrace [0x7EA898] vt+0x20, trace_t.entity
//     hit must answer vt+0x420 (IsPlayer) and vt+0x418 (IsAlive)
//     hit weapon class id via 0x7330, then the weapon-resource id via 0x77E0
//       (table dword +0x1B124 per 0x100 stride, m_iTeamNum fallback);
//       std::find over the global container [0xB69340, 0xB69348)
//     the ignore multiselect is the section object from 0xF9E0; the map is at
//       object+0x30, keys 0..5 looked up with 0xECD0/0xEF20 (byte value at +0)
//       and tested in order; a hit aborts the tick:
//         0 weapon byte +0x1B138 != 0        (friends)
//         1 weapon byte +0x1B139 == 2        (priority)
//         2 m_fFlags & 0x8000                (godded)
//         3 move type byte +0x1FC == 8       (noclipped)
//         4 weapon byte +0x1B13A != 0        (admin)
//         5 m_fEffects & 0x20                (cloaked)
//     per-player Lua gate 0x14CB00("should_triggerbot_target", entity, 0):
//       on true: class id (0x7330 chain), Lua call 0x14D410 with the class id
//       as a double, then guard 0x55C00(entity, -1); only when the guard
//       answers true does 0x52DC0(entity, -1) overwrite the skip flag, then
//       0x55E80(entity, 1) refreshes. The skip flag is reset before the loop.
//       A Lua-false entry leaves the flag untouched; a true skip aborts after
//       the list is destroyed and before hitchance.
//     hitchance "legit_triggerbot_hitchance" < 100 rolls 0xCC90(0, 100) and
//       aborts when the roll is greater.
//     active weapon (player vt+0x8B8) must be non-null.
//     ammo "legit_triggerbot_ammo" on: missing m_iClip1 or clip <= 0 aborts.
//     can shoot "legit_triggerbot_canshoot" on: 0x1B1B90(weapon, player,
//       interval_per_tick) decides attack and requires cmd->impulse == 0;
//       off: attack = command_number & 1.
//       The helper itself is clip > 0 && tickbase * interval >= next primary.
//     buttons bit 0 is set on attack and cleared otherwise (dword at +0x20).
//     delay = uniform(0xCC90) over [min(delay, delay_max), max(delay, delay_max))
//       when the max is greater; otherwise the shared value; 0xB6C844 =
//       delay + curtime (float add, and the `>` compare above is float too).
//
// The kernel keeps the original call order so the replay host can log it
// verbatim; host seams are the measured call sites, not design choices.

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "sdk/sdk_types.hpp"

namespace kirkware::gameplay {

// Entity view exactly as the body reads it. class_id is the 0x7330 result
// (client class -> class id, -1 when the class object is null), weapon_id the
// 0x77E0 result after the table/team fallback, class_byteN the per-class
// bytes at 0x1B138/0x1B139/0x1B13A of the weapon-resource table row.
struct TriggerbotEntity {
    bool is_player = false;
    bool alive = false;
    int class_id = -1;
    int weapon_id = -1;
    std::uint32_t flags = 0;
    std::uint8_t move_type = 0;
    int effects = 0;
    std::uint8_t class_byte0 = 0;
    std::uint8_t class_byte1 = 0;
    std::uint8_t class_byte2 = 0;
};

// The local player's active weapon, already resolved from the engine.
struct TriggerbotWeapon {
    bool present = false;
    bool has_clip = false;
    int clip = 0;
    bool has_tickbase = false;
    int tickbase = 0;
    bool has_next_primary = false;
    double next_primary = 0.0;
};

// Trace result view: the hit entity and the local active weapon.
struct TriggerbotHit {
    bool valid = false;
    TriggerbotEntity entity{};
    TriggerbotWeapon weapon{};
};

struct TriggerbotConfig {
    // Config values are fetched through the host at their measured call sites
    // (ConfigBool/ConfigFloat) so the order stays observable; only the tick
    // interval is a plain input (globalvars +0x28).
    double interval_per_tick = 0.015;
};

// Cross-tick state: the shared next-fire clock at image RVA 0xB6C844.
struct TriggerbotState {
    float next_fire = 0.0f;
};

struct TriggerbotPlayer {
    TriggerbotEntity* entity = nullptr;
};

struct TriggerbotPlayerRange {
    const TriggerbotPlayer* begin = nullptr;
    std::size_t count = 0;
};

// 0x1B1B90: clip > 0 and the weapon's next primary attack has been reached.
inline bool TriggerbotWeaponReady(const TriggerbotWeapon& weapon,
                                  double interval_per_tick) {
    if (!weapon.has_clip || weapon.clip <= 0) return false;
    const double tick = weapon.has_tickbase
                            ? static_cast<double>(weapon.tickbase)
                            : 0.0;
    const double next = weapon.has_next_primary ? weapon.next_primary : 0.0;
    return tick * interval_per_tick >= next;
}

template <typename Host>
inline void LegitTriggerbot(sdk::CUserCmd* cmd, float curtime,
                            const TriggerbotConfig& cfg,
                            TriggerbotState& state, Host& host) {
    if (!host.ConfigBool("legit_triggerbot")) return;
    if (!host.KeybindActive("legit_triggerbot_key")) return;
    if (state.next_fire > curtime) return;

    const sdk::QAngle angles = host.ViewAngles();
    const sdk::Vector forward = host.AngleVectors(angles);
    const TriggerbotHit traced = host.Trace(angles, forward);
    if (!traced.valid) return;
    if (!traced.entity.is_player || !traced.entity.alive) return;
    if (host.ClassIgnored(traced.entity.weapon_id)) return;

    host.OpenIgnoreSection();
    // Key order 0..5, each present key tested against the hit entity.
    if (host.IgnoreSectionFind(0) && host.IgnoreSectionValue(0) &&
        traced.entity.class_byte0 != 0) {
        return;
    }
    if (host.IgnoreSectionFind(1) && host.IgnoreSectionValue(1) &&
        traced.entity.class_byte1 == 2) {
        return;
    }
    if (host.IgnoreSectionFind(2) && host.IgnoreSectionValue(2) &&
        (traced.entity.flags & 0x8000u) != 0) {
        return;
    }
    if (host.IgnoreSectionFind(3) && host.IgnoreSectionValue(3) &&
        traced.entity.move_type == 8) {
        return;
    }
    if (host.IgnoreSectionFind(4) && host.IgnoreSectionValue(4) &&
        traced.entity.class_byte2 != 0) {
        return;
    }
    if (host.IgnoreSectionFind(5) && host.IgnoreSectionValue(5) &&
        (traced.entity.effects & 0x20) != 0) {
        return;
    }

    // Player list + per-player Lua target script.
    const TriggerbotPlayerRange players = host.PlayerList();
    int skip = 0;
    for (std::size_t i = 0; i < players.count; ++i) {
        host.NameCopy(players.begin[i]);
        TriggerbotEntity* entity = players.begin[i].entity;
        // secret.listener should_triggerbot_target: a callback answering true
        // blocks the target ("return true -- blocks"). Live hosts implement
        // the query; replay hosts without it keep the measured call order.
        if constexpr (requires(Host& h, TriggerbotEntity* e) {
                          h.TriggerbotTargetBlocked(e);
                      }) {
            if (host.TriggerbotTargetBlocked(entity)) {
                skip = 1;
                host.NameFree();
                continue;
            }
        }
        if (host.ShouldTriggerbotTarget(entity)) {
            const int class_id = host.EntityClassId(entity);
            host.ApplyLuaClass(entity, class_id);
            host.LuaCall(entity);
            if (host.LuaGuard(entity)) {
                skip = host.LuaFriend(entity) ? 1 : 0;
            }
            host.LuaRefresh(entity);
        }
        host.NameFree();
    }
    if (skip != 0) {
        host.FreePlayerList();
        return;
    }

    const float hitchance = host.ConfigFloat("legit_triggerbot_hitchance");
    if (hitchance < 100.0f) {
        const float roll = host.Uniform(0.0f, 100.0f);
        if (roll > hitchance) {
            host.FreePlayerList();
            return;
        }
    }

    if (!traced.weapon.present) {
        host.FreePlayerList();
        return;
    }
    if (host.ConfigBool("legit_triggerbot_ammo") &&
        (!traced.weapon.has_clip || traced.weapon.clip <= 0)) {
        host.FreePlayerList();
        return;
    }

    const bool can_shoot = host.ConfigBool("legit_triggerbot_canshoot");
    bool attack = false;
    if (can_shoot) {
        // The original compares the dword at +0x24 (impulse plus pad bytes).
        std::uint32_t impulse_word = 0;
        std::memcpy(&impulse_word,
                    reinterpret_cast<const std::uint8_t*>(cmd) + 0x24, 4);
        attack = TriggerbotWeaponReady(traced.weapon,
                                       cfg.interval_per_tick) &&
                 impulse_word == 0;
    } else {
        attack = (cmd->command_number & 1) != 0;
    }
    if (attack) {
        cmd->buttons |= 1;
    } else {
        cmd->buttons &= ~1;
    }

    const float delay = host.ConfigFloat("legit_triggerbot_delay");
    const float delay_max = host.ConfigFloat("legit_triggerbot_delay_max");
    // The original sorts the pair: lo = min(delay, delay_max),
    // hi = max(delay, delay_max), and only rolls when hi > lo.
    const float lo = delay < delay_max ? delay : delay_max;
    const float hi = delay > delay_max ? delay : delay_max;
    float wait = lo;
    if (hi > lo) wait = host.Uniform(lo, hi);
    state.next_fire = wait + curtime;

    host.FreePlayerList();
}

}  // namespace kirkware::gameplay

