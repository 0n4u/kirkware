// Tickbase manipulation: bank choked commands, then spend them all at once.
//
// PROVENANCE -- specification-derived, not decompilation-derived. The RVA the
// secretservice ExploitManager reconstruction mapped to TickbaseManipulation
// (0x322530) decompiles to a menu builder, not a kernel. The recovered control
// set is:
//
//   exploits_tickbase_shift                bool
//   exploits_tickbase_shift_ticks          int   2 .. 45 " ticks", default 2
//   exploits_tickbase_shift_key            int   charge keybind
//   exploits_tickbase_shift_key2           int   uncharge keybind
//   exploits_tickbase_shift_fakecommands   bool  "allow fake commands"
//   exploits_tickbase_uncharge_attack      bool  "uncharge on attack", default on
//
// Model. While charging, the command is choked and the accumulator grows, so the
// client's tickbase falls behind the server's. Discharging spends the
// accumulator: the caller writes `m_nTickBase + charged`, letting the engine emit
// that many commands in one server frame. That is the shift.
//
// The kernel never touches memory. It returns the delta and lets the caller own
// the write, so the identical state machine is replayable offline and cannot
// corrupt a run where no target exists. When the caller has no writable
// m_nTickBase the discharge fails closed and the accumulator is dropped rather
// than retained -- holding it would leave the client permanently choked.
//
// exploits_tickbase_shift_fakecommands is recovered as a control but its exact
// original effect is not resolved, so it is NOT consumed here. Guessing at it
// would be inventing behaviour; it is recorded as unresolved instead.
#pragma once

#include <algorithm>

namespace kirkware::gameplay {

inline constexpr int kTickbaseMinTicks = 2;   // recovered slider minimum
inline constexpr int kTickbaseMaxTicks = 45;  // recovered slider maximum

struct TickbaseInput {
    bool enabled = false;
    bool charge_key = false;
    bool uncharge_key = false;
    bool uncharge_on_attack = true;
    bool attack_held = false;
    int shift_ticks = 2;       // exploits_tickbase_shift_ticks
    // exploits_tickbase_set_uncharge_rate / exploits_tickbase_uncharge_rate:
    // when the set toggle is on, spend at most this many banked ticks per
    // command instead of dumping the whole bank at once.
    int uncharge_rate = 0;     // 0 = spend the whole bank
    int charged = 0;           // persisted accumulator
    bool choke_supported = false;
    bool tickbase_writable = false;  // caller has a live m_nTickBase pointer
};

struct TickbaseOutput {
    bool applied = false;
    bool choke = false;
    int try_shift = 0;  // ticks to add to m_nTickBase this command
    int charged = 0;
};

[[nodiscard]] inline TickbaseOutput ComputeTickbase(const TickbaseInput& in) noexcept {
    TickbaseOutput out{};
    out.charged = in.charged;

    if (!in.enabled) {
        out.charged = 0;
        return out;
    }

    int limit = in.shift_ticks;
    if (limit < kTickbaseMinTicks) limit = kTickbaseMinTicks;
    if (limit > kTickbaseMaxTicks) limit = kTickbaseMaxTicks;

    const bool discharge = in.uncharge_key || (in.uncharge_on_attack && in.attack_held);
    out.applied = true;

    if (discharge && out.charged > 0) {
        int spend = out.charged;
        if (in.uncharge_rate > 0) spend = std::min(spend, in.uncharge_rate);
        if (in.tickbase_writable) {
            out.try_shift = spend;
            out.charged -= spend;
        } else {
            // No write target: the banked commands are already lost, so drop
            // the whole accumulator instead of choking forever.
            out.charged = 0;
        }
        if (out.try_shift == 0) out.applied = false;
        return out;
    }

    if (!discharge && in.charge_key && out.charged < limit) {
        ++out.charged;
        out.choke = in.choke_supported;
    }
    return out;
}

}  // namespace kirkware::gameplay
