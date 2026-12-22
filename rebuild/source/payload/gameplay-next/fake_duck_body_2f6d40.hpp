// Full fake-duck body, reconstructed from RVA 0x2F6D40 (967 bytes).
//
// This is the whole per-tick body, including the eligibility gates the older
// value-model in fake_duck.hpp leaves out. In order:
//
//   if (!entity)                                   -> inactive
//   if (!IsAlive(entity))                          -> inactive
//   flags = netvar("m_fFlags")
//   if (!flags)                                    -> inactive
//   if (!(entity[flags] & 1))                      -> inactive  (FL_ONGROUND)
//   if (!config_bool("exploits_fakeduck"))         -> inactive
//   if (!key_held("exploits_fakeduck_key"))        -> inactive
//   active = 1
//   limit = config_int("exploits_fakeduck_ticks")
//   if (timer > limit) { send = 1; timer = 0; }
//   else {
//       send = 0;
//       flags2 = netvar("m_fFlags")
//       if (!flags2 || !(entity[flags2] & 2))      buttons &= ~IN_ATTACK
//   }
//   timer += 1
//   tick = engine tick (entity+0x580 through the 0x7EA7E0 pointer)
//   half = config_int("exploits_fakeduck_ticks") / 2   (signed, truncating)
//   if (tick < half) buttons &= ~IN_DUCK; else buttons |= IN_DUCK
//
// Every early exit writes the active flag to zero. Config and netvar reads are
// host calls so the checkpoint test can pin the exact consultation order; the
// oracle fixture replays the original bytes with the same substitutions.
#pragma once

#include <cstdint>

#ifndef KW_FAKE_DUCK_BODY_MUTANT
#define KW_FAKE_DUCK_BODY_MUTANT 0
#endif

namespace kirkware::gameplay_next {

constexpr std::uint32_t kInAttack = 0x1u;
constexpr std::uint32_t kInDuck = 0x4u;

struct FakeDuckBodyHost {
    virtual ~FakeDuckBodyHost() = default;

    virtual bool entity_alive() = 0;
    // LookupNetvarOffset(entity, "m_fFlags"); 0 means the lookup failed.
    virtual int flags_offset() = 0;
    virtual unsigned char flags_byte(int offset) = 0;

    virtual bool cfg_enabled() = 0;      // exploits_fakeduck
    virtual bool key_held() = 0;         // exploits_fakeduck_key
    virtual int cfg_ticks() = 0;         // exploits_fakeduck_ticks

    virtual int engine_tick() = 0;       // *(0x7EA7E0) + 0x580
    virtual void set_send_packet(bool value) = 0;
};

struct FakeDuckBodyState {
    bool active = false;
    std::int32_t timer = 0;
};

inline std::int32_t WrapIncrement(std::int32_t value) noexcept {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(value) + 1u);
}

inline void RunFakeDuckBody(bool entity_present, std::uint32_t& buttons,
                            FakeDuckBodyState& state, FakeDuckBodyHost& host) noexcept {
    if (!entity_present) {
        state.active = false;
        return;
    }
    if (!host.entity_alive()) {
        state.active = false;
        return;
    }

    const int flags = host.flags_offset();
    if (flags == 0) {
        state.active = false;
        return;
    }
#if KW_FAKE_DUCK_BODY_MUTANT == 1
    // Mutant: the ground bit is not consulted.
#else
    if ((host.flags_byte(flags) & 0x1u) == 0) {
        state.active = false;
        return;
    }
#endif

    if (!host.cfg_enabled()) {
        state.active = false;
        return;
    }
    if (!host.key_held()) {
        state.active = false;
        return;
    }

    state.active = true;
    const int limit = host.cfg_ticks();

#if KW_FAKE_DUCK_BODY_MUTANT == 2
    // Mutant: equality also takes the send branch.
    const bool send = state.timer >= limit;
#else
    const bool send = state.timer > limit;
#endif
    if (send) {
        host.set_send_packet(true);
        state.timer = 0;
    } else {
        host.set_send_packet(false);
        const int flags2 = host.flags_offset();
#if KW_FAKE_DUCK_BODY_MUTANT == 4
        // Mutant: a non-ducking entity keeps IN_ATTACK.
        (void)flags2;
#else
        if (flags2 == 0 || (host.flags_byte(flags2) & 0x2u) == 0) {
            buttons &= ~kInAttack;
        }
#endif
    }

    state.timer = WrapIncrement(state.timer);
    const int tick = host.engine_tick();
    const int half = host.cfg_ticks() / 2;
#if KW_FAKE_DUCK_BODY_MUTANT == 3
    // Mutant: equality clears IN_DUCK.
    if (tick <= half) {
#else
    if (tick < half) {
#endif
        buttons &= ~kInDuck;
    } else {
        buttons |= kInDuck;
    }
}

}  // namespace kirkware::gameplay_next
