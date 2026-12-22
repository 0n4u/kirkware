// Rapidfire: turn a held attack into a pulse train the server accepts faster than
// the weapon's own cycle.
//
// PROVENANCE -- specification-derived, not decompilation-derived. No rapidfire
// kernel was isolated in the oracle image; the RVA the secretservice
// ExploitManager reconstruction mapped to it (0x2FAC50) decompiles to a menu
// builder. What is recovered is the control set:
//
//   exploits_rapidfire        bool   master enable
//   exploits_rapidfire_key    int    optional keybind
//   exploits_rapidfire_speed  int    2 .. 45 "packets", default 6
//
// and its popup title, "tickbase / rapidfire gear", from the recovered slider
// formats ({"002ed6e0","speed ##rapidfire",4,"%d packets",0x10,0,nullptr}).
//
// The unit the original names is packets, so the model is expressed in packets:
// one attack pulse every `speed` packets, with the packets in between choked so
// the server does not consume them. That is what makes the next pulse arrive
// sooner than the weapon cycle would allow.
//
// It deliberately only modulates an attack the player is already holding. It
// never invents one: an idle player cannot be made to fire by enabling a
// checkbox.
#pragma once

#include <cstdint>

namespace kirkware::gameplay {

inline constexpr int kRapidfireMinSpeed = 2;   // recovered slider minimum
inline constexpr int kRapidfireMaxSpeed = 45;  // recovered slider maximum

struct RapidfireInput {
    bool enabled = false;
    bool key_active = true;
    int speed = 6;           // exploits_rapidfire_speed
    bool eligible = true;    // clip not proven empty
    bool attack_requested = false;  // the command already carries IN_ATTACK
    bool choke_supported = false;   // a send_packet channel exists this tick
    std::uint32_t packet = 0;       // command number, the packet counter
};

struct RapidfireState {
    std::uint32_t counter = 0;  // packets since the pulse train engaged
};

struct RapidfireOutput {
    bool applied = false;
    bool attack = false;  // own IN_ATTACK this packet
    bool choke = false;   // do not send this packet
    RapidfireState next{};
};

[[nodiscard]] inline RapidfireOutput ComputeRapidfire(
    const RapidfireInput& in, const RapidfireState& state) noexcept {
    RapidfireOutput out{};
    out.next = state;

    if (!in.enabled || !in.key_active || !in.eligible || !in.attack_requested) {
        out.next.counter = 0;
        return out;
    }

    int speed = in.speed;
    if (speed < kRapidfireMinSpeed) speed = kRapidfireMinSpeed;
    if (speed > kRapidfireMaxSpeed) speed = kRapidfireMaxSpeed;

    const std::uint32_t phase = state.counter % static_cast<std::uint32_t>(speed);
    out.applied = true;
    out.attack = phase == 0;
    out.choke = !out.attack && in.choke_supported;
    out.next.counter = state.counter + 1;
    return out;
}

}  // namespace kirkware::gameplay
