// Rage target scanner, reconstructed from payload RVA 0x1BA690 (6060 bytes;
// next function 0x1BBE40). This is the body that owns the rage target lock:
// it validates the locked target every tick, otherwise scans the configured
// player window, runs the six ignore rules, the per-target Lua script gate,
// the aim-record selector (0x1BA350) and the trace validator (0x1B7560),
// then scores survivors by angle / distance / health / random.
//
// Measured flow (whole-body original-byte replay in
// tools/rage_target_oracle.py; 45 frozen rows in
// tests/payload/rage_target_vectors.txt):
//
//   lock branch (rage_target_lock && ctx.lock):
//     !alive -> clear lock, return 0
//     team byte nonzero -> clear lock, return 0
//     rule k enabled && rule k hit -> clear lock, return 0
//     selector(candidate) fail -> clear lock, return 0
//     !hitscan && validator fail -> clear lock, return 0
//     store aimpoint cache, write pitch/yaw, return 1
//
//   scan branch (tpt read from config into ctx.tpt):
//     start invalid (<0 or > max) -> clear lock, start=0, return 0
//     for i in [start, start+tpt) while i <= max:
//       entity = GetClientEntity(i); absent or local -> next
//       team byte nonzero -> next
//       !alive -> next
//       !player_info -> next
//       max_distance != 0 && int(origin_distance) >= max -> next
//       rule k enabled && rule k hit -> next
//       script gate (defined && !should_aimbot_target) -> next
//       selector(candidate) fail -> next
//       !hitscan && validator fail -> next
//       fov_angle > rage_fov -> next
//       score: priority byte -> -1; rage_sort 0 angle, 1 distance,
//              2 health, 3 rand%100+1, else 0; strict smallest wins
//     selected -> store lock, aimpoint cache, pitch/yaw, return 1
//     none -> next = start+tpt (0 when beyond max), clear lock, return 0
//
// Rule bit meaning in this reconstruction (measured from the cache bytes and
// netvar probes the body reads):
//   bit0 cache byte 0x1B138     bit1 cache byte 0x1B139 (priority when 2)
//   bit2 m_fFlags & 0x8000      bit3 entity life byte (+0x1FC) == 8
//   bit4 cache byte 0x1B13A     bit5 effect byte & 0x20
//
// Angles: pitch = atan2(-(aim.z - origin.z), horizontal) * 57.295776,
// yaw = atan2(aim.y - origin.y, aim.x - origin.x) * 57.295776.
//
// Host seams (entity list, netvars, config, script bridge, selector and
// validator) are all supplied by the caller; the kernel is pure and has no
// engine globals.
#pragma once

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

struct RageTargetVec3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

struct RageTargetCandidate {
    int index = 0;
    bool team_nonzero = false;   // measured: skip when the team byte is set
    bool alive = false;
    bool has_info = false;
    std::uint8_t rule_bits = 0;  // bit k set = ignore rule k would hit
    bool script_blocked = false; // defined and should_aimbot_target said no
    bool selector_ok = false;    // 0x1BA350 result
    bool validator_ok = false;   // 0x1B7560 result (non-hitscan only)
    int health = 100;
    float origin_distance = 0.0f; // entity-origin distance, precomputed
    float fov_angle = 0.0f;       // 0x63D0 angle to view, precomputed
    RageTargetVec3 aim;
};

struct RageTargetLocked {
    int index = 0;
    bool team_nonzero = false;
    bool alive = false;
    std::uint8_t rule_bits = 0;
    bool selector_ok = false;
    bool validator_ok = false;
    RageTargetVec3 aim;
};

struct RageTargetInput {
    bool target_lock = false;
    bool hitscan = true;
    int sort = 0;                 // rage_sort
    int tpt = 0;                  // rage_tpt (targets per tick)
    int start = 0;                // ctx start window
    int max_entities = 0;         // entity-list high-water mark
    int max_distance = 0;         // rage_max_distance, 0 = off
    float fov = 0.0f;             // rage_fov
    int random_value = 0;         // rand() available to sort 3
    std::uint32_t rules = 0;      // enabled rule mask, bit k = rule k
    bool has_locked = false;      // ctx.lock non-null
    RageTargetLocked locked;
    RageTargetVec3 local_origin;  // caller's eye/origin used for angles
    const RageTargetCandidate* candidates = nullptr;
    int candidate_count = 0;
};

struct RageTargetOutput {
    bool selected = false;
    int index = -1;
    RageTargetVec3 aim;
    float pitch = 0.0f;
    float yaw = 0.0f;
    int next_index = 0;           // window cursor for the next tick
};

namespace rage_target_detail {

inline float ClampF32(double v) {
    return static_cast<float>(v);
}

inline void AnglesTo(const RageTargetVec3& aim, const RageTargetVec3& origin,
                     float* pitch, float* yaw) {
    const float dx = aim.x - origin.x;
    const float dy = aim.y - origin.y;
    const float dz = aim.z - origin.z;
    const float horizontal =
        std::sqrt(static_cast<float>(dx * dx + dy * dy));
    *pitch = static_cast<float>(std::atan2(-dz, horizontal)) * 57.295776f;
    *yaw = static_cast<float>(std::atan2(dy, dx)) * 57.295776f;
}

inline bool RuleHit(std::uint32_t rules, std::uint8_t bits) {
    return (rules & 0x3Fu & static_cast<std::uint32_t>(bits)) != 0u;
}

inline float ScoreFor(const RageTargetCandidate& c, int sort,
                      int random_value) {
    if ((c.rule_bits & 0x02u) != 0u) return -1.0f;  // priority byte
    switch (sort) {
        case 0: return c.fov_angle;
        case 1: return c.origin_distance;
        case 2: return static_cast<float>(c.health);
        case 3: return static_cast<float>(random_value % 100 + 1);
        default: return 0.0f;
    }
}

}  // namespace rage_target_detail

inline RageTargetOutput SelectRageTarget(const RageTargetInput& in) {
    using namespace rage_target_detail;
    RageTargetOutput out;
    out.next_index = in.start;

    if (in.target_lock && in.has_locked) {
        const RageTargetLocked& lock = in.locked;
        bool reject = !lock.alive || lock.team_nonzero;
        if (!reject && RuleHit(in.rules, lock.rule_bits)) reject = true;
        if (!reject && !lock.selector_ok) reject = true;
        if (!reject && !in.hitscan && !lock.validator_ok) reject = true;
        if (reject) return out;  // lock cleared, next unchanged
        out.selected = true;
        out.index = lock.index;
        out.aim = lock.aim;
        AnglesTo(lock.aim, in.local_origin, &out.pitch, &out.yaw);
        return out;
    }

    if (in.start < 0 || in.start > in.max_entities) {
        out.next_index = 0;
        return out;
    }

    const RageTargetCandidate* best = nullptr;
    float best_score = 9999.0f;
    for (int i = 0; i < in.candidate_count; ++i) {
        const RageTargetCandidate& c = in.candidates[i];
        if (c.index < in.start || c.index >= in.start + in.tpt) continue;
        if (c.index > in.max_entities) continue;
        if (c.team_nonzero || !c.alive || !c.has_info) continue;
        if (in.max_distance != 0 &&
            static_cast<int>(c.origin_distance) >= in.max_distance) {
            continue;
        }
        if (RuleHit(in.rules, c.rule_bits)) continue;
        if (c.script_blocked) continue;
        if (!c.selector_ok) continue;
        if (!in.hitscan && !c.validator_ok) continue;
        if (c.fov_angle > in.fov) continue;
        const float score = ScoreFor(c, in.sort, in.random_value);
        if (best == nullptr || score < best_score) {
            best = &c;
            best_score = score;
        }
    }

    if (best != nullptr) {
        out.selected = true;
        out.index = best->index;
        out.aim = best->aim;
        AnglesTo(best->aim, in.local_origin, &out.pitch, &out.yaw);
        return out;
    }

    out.next_index = in.start + in.tpt;
    if (out.next_index > in.max_entities) out.next_index = 0;
    return out;
}

}  // namespace kirkware::gameplay
