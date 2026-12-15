// Rage aim-record selector, reconstructed from payload RVA 0x1BA350 (831 bytes).
//
// This is the per-candidate record choice the reference hitscan runtime runs
// for every candidate it considers: given an entity, pick the simulation
// record, fall back to the static current pose, or fall back to the newest
// backtrack record. Measured flow, including the call order the oracle
// asserts:
//
//   if (!entity) return none
//   if (!entity->handle) return none
//   target = FromHandle(handle); if (!target) return none
//   newest = newest(owner); oldest = oldest(owner)     // always fetched
//   if (simulation && oldest && !blocked && validate(oldest))
//       return simulation(oldest)
//   if (static_trace()) { notify(); return static }    // notify only when
//                                                       // the mirror byte is on
//   if (newest && backtrack && !blocked && validate(newest))
//       return backtrack(newest)
//   return none
//
// Details that matter and are easy to get wrong:
// - nothing is fetched or traced once the entity/handle/target chain fails;
// - the static pose is tested even while `blocked` is set, so a blocked
//   simulation still allows the static result but never a record;
// - a successful static trace returns before the backtrack config is even
//   built - backtrack only runs after the static trace failed;
// - validation runs only on the record the current branch would use.
//
// Host seams: entity handle, FromHandle, per-player record accessors, the
// record validator (0x1B7DD0), the static trace (0x1B90D0) and the mirror
// notify byte are supplied by the caller; the kernel is pure.
//
// Whole-body original-byte replay: tools/aim_record_oracle.py, frozen in
// tests/payload/aim_record_vectors.txt.
#pragma once

namespace kirkware::gameplay {

enum class AimRecordKind {
    None = 0,
    Simulation = 1,  // oldest history record
    Static = 2,      // current pose (no record)
    Backtrack = 3,   // newest history record
};

struct AimRecordInput {
    bool have_entity = false;
    bool have_handle = false;
    bool have_target = false;

    bool simulation_enabled = false;
    bool backtrack_enabled = false;
    // a5: set when the caller already owns a record for this candidate.
    bool blocked = false;

    const void* newest = nullptr;
    const void* oldest = nullptr;
    bool oldest_valid = false;
    bool newest_valid = false;

    bool static_trace = false;
    bool notify_byte = false;  // engine mirror byte 0x7E8FA4
};

struct AimRecordOutput {
    AimRecordKind kind = AimRecordKind::None;
    const void* record = nullptr;
    bool notified = false;

    bool selected() const { return kind != AimRecordKind::None; }
};

inline AimRecordOutput SelectAimRecord(const AimRecordInput& in) noexcept {
    AimRecordOutput out{};
    if (!in.have_entity || !in.have_handle || !in.have_target) return out;

    if (in.simulation_enabled && in.oldest && !in.blocked && in.oldest_valid) {
        out.kind = AimRecordKind::Simulation;
        out.record = in.oldest;
        return out;
    }
    if (in.static_trace) {
        out.kind = AimRecordKind::Static;
        out.notified = in.notify_byte;
        return out;
    }
    if (in.newest && in.backtrack_enabled && !in.blocked && in.newest_valid) {
        out.kind = AimRecordKind::Backtrack;
        out.record = in.newest;
        return out;
    }
    return out;
}

}  // namespace kirkware::gameplay
