// Triggerbot: press attack while the crosshair is on an enemy.
//
// PROVENANCE -- specification-derived, not decompilation-derived.
//
// The oracle image's triggerbot kernel was never isolated. The RVAs once
// attributed to it (0x2FAC50, 0x322530, per the secretservice ExploitManager
// reconstruction) decompile to menu *builders*: 0x2FAC50 reads
// "exploits_desynculator_key" off the config tree and constructs widgets. So
// there is no recovered algorithm here and none is claimed.
//
// What IS recovered is the complete control surface and the original in-menu
// help text for it:
//
//   legit_triggerbot            bool    master enable
//   legit_triggerbot_key        int     optional keybind
//   legit_triggerbot_delay      float   0.0 .. 0.5 s   "delay min"
//   legit_triggerbot_delay_max  float   0.0 .. 0.5 s   "delay max"
//   legit_triggerbot_hitchance  float   0 .. 100 %     "hitchance"
//   legit_triggerbot_ammo       bool    "only fire if the weapon reports ammo,
//                                        disable for custom sweps/no-clip guns."
//   legit_triggerbot_canshoot   bool    "only press attack when the weapon can
//                                        fire, like rage autofire. disable to
//                                        use rapid attack toggling."
//   legit_triggerbot_ignore     multi   friends, priority, godded, noclipped,
//                                        admin, cloaked
//
// This kernel implements exactly those eight controls and nothing else. Facts
// the recovery cannot answer are flags on the input, never guessed constants.
//
// LIMITS, stated rather than hidden:
//   - "priority", "godded", "admin" and "cloaked" are social/administrative tags
//     the payload has no source for. Their ignore bits are accepted and, while
//     the caller leaves those flags false, inert. They are not faked to true.
//   - "can shoot" is approximated by "an active weapon with a readable clip":
//     the weapon's next-primary-attack predicate is not recovered.
//   - The crosshair test is angular, because no engine trace interface is
//     recovered. The caller supplies the hit and its quality; see
//     FindCrosshairHit in combat_tick.hpp.
#pragma once

#include <cstdint>

namespace kirkware::gameplay {

// legit_triggerbot_ignore bit order, taken from the recovered multiselect
// option array {"friends","priority","godded","noclipped","admin","cloaked"}.
inline constexpr int kTriggerIgnoreFriends   = 1 << 0;
inline constexpr int kTriggerIgnorePriority  = 1 << 1;
inline constexpr int kTriggerIgnoreGodded    = 1 << 2;
inline constexpr int kTriggerIgnoreNoclipped = 1 << 3;
inline constexpr int kTriggerIgnoreAdmin     = 1 << 4;
inline constexpr int kTriggerIgnoreCloaked   = 1 << 5;

struct TriggerbotInput {
    // Config.
    bool enabled = false;
    bool key_active = true;
    float delay_seconds = 0.0f;      // legit_triggerbot_delay
    float delay_max_seconds = 0.0f;  // legit_triggerbot_delay_max
    float hitchance = 0.0f;          // legit_triggerbot_hitchance, 0 disables the gate
    bool ammo_check = true;          // legit_triggerbot_ammo
    bool can_shoot_check = true;     // legit_triggerbot_canshoot
    int ignore_mask = 0;             // legit_triggerbot_ignore

    // Local player.
    bool local_valid = false;
    bool local_alive = false;
    bool weapon_ready = false;  // see LIMITS: clip readable == weapon present
    int clip = -1;              // -1 unknown, 0 known empty

    // Crosshair.
    int crosshair_entity = -1;
    float crosshair_hitchance = 0.0f;
    float crosshair_distance = 0.0f;
    bool crosshair_friend = false;
    bool crosshair_priority = false;
    bool crosshair_godded = false;
    bool crosshair_noclipped = false;
    bool crosshair_admin = false;
    bool crosshair_cloaked = false;

    // Clock and entropy, both supplied by the caller so the kernel stays pure.
    float curtime = 0.0f;
    float rand_unit = 0.0f;  // [0,1)
};

struct TriggerbotState {
    int target = -1;      // entity the delay is currently running for
    float fire_at = 0.0f; // curtime at which that delay expires
    bool holding = false; // true when the triggerbot owns IN_ATTACK
};

struct TriggerbotOutput {
    bool applied = false;
    bool fire = false;
    int entity = -1;
    TriggerbotState next{};
};

// A new target starts a fresh randomized delay in [delay, delay_max]; holding the
// same target does not restart it, which is what makes the delay a reaction time
// rather than a per-tick coin flip. A delay_max below delay collapses to delay
// instead of producing an inverted interval.
[[nodiscard]] inline TriggerbotOutput ComputeTriggerbot(
    const TriggerbotInput& in, const TriggerbotState& state) noexcept {
    TriggerbotOutput out{};
    out.next = state;

    const bool live = in.enabled && in.key_active && in.local_valid && in.local_alive;
    if (!live || in.crosshair_entity < 0) {
        out.next = TriggerbotState{};
        return out;
    }

    // Ignore conditions. Only the ones the payload can actually observe can
    // suppress a shot; the rest stay inert because their flags are never set.
    if (in.crosshair_friend && (in.ignore_mask & kTriggerIgnoreFriends) != 0) {
        out.next = TriggerbotState{};
        return out;
    }
    if (in.crosshair_priority && (in.ignore_mask & kTriggerIgnorePriority) != 0) {
        out.next = TriggerbotState{};
        return out;
    }
    if (in.crosshair_godded && (in.ignore_mask & kTriggerIgnoreGodded) != 0) {
        out.next = TriggerbotState{};
        return out;
    }
    if (in.crosshair_noclipped && (in.ignore_mask & kTriggerIgnoreNoclipped) != 0) {
        out.next = TriggerbotState{};
        return out;
    }
    if (in.crosshair_admin && (in.ignore_mask & kTriggerIgnoreAdmin) != 0) {
        out.next = TriggerbotState{};
        return out;
    }
    if (in.crosshair_cloaked && (in.ignore_mask & kTriggerIgnoreCloaked) != 0) {
        out.next = TriggerbotState{};
        return out;
    }

    out.entity = in.crosshair_entity;

    TriggerbotState next = state;
    if (next.target != in.crosshair_entity) {
        next.target = in.crosshair_entity;
        float low = in.delay_seconds > 0.0f ? in.delay_seconds : 0.0f;
        float high = in.delay_max_seconds > low ? in.delay_max_seconds : low;
        float unit = in.rand_unit;
        if (!(unit > 0.0f)) unit = 0.0f;
        if (unit > 1.0f) unit = 1.0f;
        next.fire_at = in.curtime + low + (high - low) * unit;
    }

    bool blocked = false;
    // A known-empty clip blocks; an unresolved clip is not evidence of an empty
    // one, so it stays allowed (same rule the auto-pistol cadence uses).
    if (in.ammo_check && in.clip == 0) blocked = true;
    if (in.can_shoot_check && !in.weapon_ready) blocked = true;
    if (in.hitchance > 0.0f && in.crosshair_hitchance < in.hitchance) blocked = true;

    out.fire = !blocked && in.curtime >= next.fire_at;
    out.applied = true;
    next.holding = out.fire;
    out.next = next;
    return out;
}

}  // namespace kirkware::gameplay
