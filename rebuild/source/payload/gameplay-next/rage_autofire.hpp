// Auto-fire policy for the rage tab.
//
// PROVENANCE -- specification-derived from the recovered rage auto-fire gear
// (popup_002ac780, builder 0x2AC780). The gear carries three controls:
//
//   rage_autofire             bool   the gear's own switch
//   rage_autofire_ammo        bool   "ammo check", default on
//                                    "only autofire if the weapon reports ammo,
//                                     disable for custom sweps/no-clip guns."
//   rage_autofire_rapid       bool   "rapid attack", default off
//                                    "the cheat will turn on and off in_attack
//                                     rapidly, mostly used for custom weapon
//                                     packs."
//   rage_autofire_rapid_delay float  "rapid attack delay", 0 .. 0.9, "%.1f ms"
//
// The ammo check gates the trigger: with it on the bot only fires when the
// weapon reports a round left, and a weapon that reports nothing at all (a
// custom SWEP, a no-clip gun) is fired anyway, because "reports no ammo" and
// "reports an empty clip" are different facts. With the check off the trigger
// is left alone.
//
// The rapid attack is a pulse train: IN_ATTACK is asserted for one tick and
// released again, so the engine sees a fresh press instead of a held button.
// The delay is the gap between two presses.
#pragma once

#include <cstdint>

namespace kirkware::gameplay {

struct RageAutofireInput {
    bool enabled = false;         // rage_autofire and the can-fire gate
    bool ammo_check = true;       // rage_autofire_ammo
    bool rapid = false;           // rage_autofire_rapid
    float rapid_delay_ms = 0.1f;  // rage_autofire_rapid_delay
    bool clip_known = false;      // the weapon reported its clip
    int clip = 0;                 // rounds left in the clip
    std::uint64_t now_ms = 0;     // wall clock for the pulse train
};

struct RageAutofireState {
    bool pressed = false;         // the button is currently held
    std::uint64_t last_press_ms = 0;
    bool have_press = false;
};

struct RageAutofireOutput {
    bool fire = false;           // assert IN_ATTACK this tick
    bool release = false;        // drop IN_ATTACK this tick
    bool blocked_empty = false;  // the ammo check refused the shot
    RageAutofireState next{};
};

[[nodiscard]] inline RageAutofireOutput ComputeRageAutofire(
    const RageAutofireInput& in, const RageAutofireState& state) noexcept {
    RageAutofireOutput out{};
    out.next = state;

    if (!in.enabled) {
        out.next.pressed = false;
        out.next.have_press = false;
        return out;
    }

    // The ammo check only refuses a clip that is *proven* empty. A weapon that
    // reports nothing is unknown, and unknown never blocks a shot.
    if (in.ammo_check && in.clip_known && in.clip <= 0) {
        out.blocked_empty = true;
        out.next.pressed = false;
        out.next.have_press = false;
        return out;
    }

    if (!in.rapid) {
        out.fire = true;
        out.next.pressed = true;
        if (!out.next.have_press) {
            out.next.last_press_ms = in.now_ms;
            out.next.have_press = true;
        }
        return out;
    }

    // Rapid attack: press, release, and press again once the delay has passed.
    if (state.pressed) {
        out.release = true;
        out.next.pressed = false;
        return out;
    }
    const float delay_ms = in.rapid_delay_ms > 0.0f ? in.rapid_delay_ms : 0.0f;
    const float elapsed_ms = static_cast<float>(in.now_ms - state.last_press_ms);
    if (!state.have_press || elapsed_ms >= delay_ms) {
        out.fire = true;
        out.next.pressed = true;
        out.next.last_press_ms = in.now_ms;
        out.next.have_press = true;
        return out;
    }
    // Waiting out the gap: the trigger stays up, so the engine sees a fresh
    // press instead of a held button.
    out.release = true;
    out.next.pressed = false;
    return out;
}

}  // namespace kirkware::gameplay
