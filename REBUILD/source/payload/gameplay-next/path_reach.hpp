// Pathfinder reachability kernel, reconstructed from payload RVA 0x1A2400
// (4562 bytes; normal return at 0x1A3592). It answers "can the walker step
// from `from` to `to`" with one of six statuses:
//
//   -1  null entity
//    0  blocked
//    1  walk
//    2  jump
//    3  crouch
//    4  fall death
//
// Measured flow (whole-body original-byte replay in tools/path_reach_oracle.py,
// 28 frozen rows in tests/payload/path_reach_vectors.txt):
//
//   clear scratch vector 0xB69B60
//   if entity vtable+0x418 gate:
//     down ray  (from.x, from.y, from.z+40) delta (0,0,-1040), mask 0x200400B
//     publish endpos to 0xB69B94, endpos.z to 0xB69B90[3]
//     dist = |from - endpos|;  dmg = trunc((dist-40)*0.341019
//                - dist*dist*0.00012894299 - 65.806)
//   else dmg = -1
//   if dmg > health -> fall death (4)
//   ex = min(16.5, (maxs.x - mins.x) * 0.5), ey likewise (z unused)
//   ground = 0xB69B90[3] + field(a1+14504)
//   depth ray (from.x, from.y, ground+5) delta (0,0,-35), mask 0x201400B
//   if depth.fraction < 1 && depth.normal.z < 0.701 -> blocked (0)
//   publish start (from.x, from.y, ground) to 0xB69B88/0xB69B90[0]
//   twelve cross rays, mask 0x201400B, heights ground / ground+18 /
//   ground+54, four directions each: (+x->-x), (+y->-y), (+x+y->-x-y),
//   (+x-y->-x+y) with the extent measured from mins/maxs
//   target ray (from.x, from.y, ground) delta (to - start), mask 0x201400B
//   target_hit = target contents != 0                (0xB69BFC)
//   high = ground > to.z + 36
//   !jump && high && upper_clear            -> 0
//   high && upper_clear && jump             -> 2
//   !lower_clear || !mid_clear              -> 0
//   upper_clear                             -> 1
//   crouch                                  -> 3
//   otherwise                               -> 0
//
// The fall-damage constants were measured, not invented: the oracle
// binary-searches the health at which the original body flips 4 -> 1
// (78 for a 1000-unit drop, 11 for a 300-unit drop) and the float model
// reproduces both flip points exactly. powf(x,2) at 0x568060 uses
// VFMADD213SD at 0x5688CB, which this Unicorn build cannot execute; the
// substitute is the correctly rounded square, cross-checked against the
// measured flip points.
#pragma once

#include <cmath>
#include <cstdint>

namespace kirkware::gameplay {

struct ReachVec3 {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

struct ReachEntity {
    bool present = true;      // null a1 in the original returns -1
    bool gate = false;        // entity vtable +0x418 (the body's first test)
    int health = 0;           // m_iHealth (0 when the netvar is missing)
    ReachVec3 mins{};         // m_vecMins
    ReachVec3 maxs{};         // m_vecMaxs
    float field = 0.0f;       // a1+14504, the stand-height offset
};

struct ReachConfig {
    bool jump = false;        // misc_pathfinder_jump
    bool crouch = false;      // misc_pathfinder_crouch
};

struct ReachRay {
    std::uint32_t mask = 0;
    ReachVec3 start{};
    ReachVec3 delta{};
};

struct ReachHit {
    ReachVec3 end{};          // trace_t endpos (+12)
    float normal_z = 0.0f;    // trace_t plane.normal.z (+0x20)
    float fraction = 0.0f;    // trace_t fraction (+0x2C)
    int contents = 0;         // trace_t contents (+0x30)
};

using ReachTraceFn = void (*)(void* ctx, const ReachRay& ray, ReachHit* out);

enum class ReachStatus : int {
    kInvalid = -1,
    kBlocked = 0,
    kWalk = 1,
    kJump = 2,
    kCrouch = 3,
    kFallDeath = 4,
};

// Mirrors the payload globals the body owns:
//   start      <- 0xB69B88 (x, y) + 0xB69B90[0] (ground)
//   hit        <- 0xB69B94 (endpos, or the caller's previous endpos)
//   target_hit <- 0xB69BFC
//   prev_ground_z is 0xB69B90[3], caller-owned across calls.
struct ReachState {
    ReachVec3 start{};
    ReachVec3 hit{};
    bool target_hit = false;
    float prev_ground_z = 0.0f;
};

namespace path_reach_detail {

constexpr std::uint32_t kMaskDown = 0x200400Bu;
constexpr std::uint32_t kMaskProbe = 0x201400Bu;
constexpr float kMaxExtent = 16.5f;
constexpr float kNormalFloor = 0.701f;
constexpr float kWalkStep = 36.0f;
constexpr float kSweepHeights[3] = {0.0f, 18.0f, 54.0f};

inline ReachRay MakeRay(std::uint32_t mask, const ReachVec3& start,
                        const ReachVec3& delta) {
    ReachRay ray;
    ray.mask = mask;
    ray.start = start;
    ray.delta = delta;
    return ray;
}

// The original builds every sweep as (v - e) - (v + e) in float32 rather
// than -2e, so the port keeps the same association order.
inline ReachRay SweepX(std::uint32_t mask, float x, float y, float h,
                       float ex) {
    ReachVec3 start{x + ex, y, h};
    ReachVec3 delta{(x - ex) - (x + ex), 0.0f, 0.0f};
    return MakeRay(mask, start, delta);
}

inline ReachRay SweepY(std::uint32_t mask, float x, float y, float h,
                       float ey) {
    ReachVec3 start{x, y + ey, h};
    ReachVec3 delta{0.0f, (y - ey) - (y + ey), 0.0f};
    return MakeRay(mask, start, delta);
}

inline ReachRay SweepXY(std::uint32_t mask, float x, float y, float h,
                        float ex, float ey) {
    ReachVec3 start{x + ex, y + ey, h};
    ReachVec3 delta{(x - ex) - (x + ex), (y - ey) - (y + ey), 0.0f};
    return MakeRay(mask, start, delta);
}

inline ReachRay SweepXBackY(std::uint32_t mask, float x, float y, float h,
                            float ex, float ey) {
    ReachVec3 start{x + ex, y - ey, h};
    ReachVec3 delta{(x - ex) - (x + ex), (y + ey) - (y - ey), 0.0f};
    return MakeRay(mask, start, delta);
}

}  // namespace path_reach_detail

inline ReachStatus EvaluatePathReach(const ReachEntity* entity,
                                     const ReachVec3& from,
                                     const ReachVec3& to,
                                     const ReachConfig& cfg,
                                     ReachTraceFn trace, void* ctx,
                                     ReachState* state) {
    using namespace path_reach_detail;
    if (entity == nullptr || !entity->present) {
        return ReachStatus::kInvalid;
    }

    // 0x1AF210 clears the scratch vector at 0xB69B60; the kernel has no
    // equivalent container to clear (the port never fills it).

    float damage = -1.0f;
    if (entity->gate) {
        const ReachRay down = MakeRay(
            kMaskDown, ReachVec3{from.x, from.y, from.z + 40.0f},
            ReachVec3{0.0f, 0.0f,
                      (from.z - 1000.0f) - (from.z + 40.0f)});
        ReachHit hit;
        trace(ctx, down, &hit);
        const float dx = from.x - hit.end.x;
        const float dy = from.y - hit.end.y;
        const float dz = from.z - hit.end.z;
        const float squared = dx * dx + dy * dy + dz * dz;
        const float dist = squared < 0.0f
                               ? std::sqrt(-1.0f)
                               : std::sqrt(squared);
        state->hit = hit.end;
        state->prev_ground_z = hit.end.z;
        const float linear = (dist - 40.0f) * 0.341019f;
        const float quadratic = (dist * dist) * 0.00012894299f;
        damage = (linear - quadratic) - 65.806f;
    }

    if (static_cast<int>(damage) > entity->health) {
        return ReachStatus::kFallDeath;
    }

    const float ex = std::fmin(kMaxExtent,
                               (entity->maxs.x - entity->mins.x) * 0.5f);
    const float ey = std::fmin(kMaxExtent,
                               (entity->maxs.y - entity->mins.y) * 0.5f);
    const float ground = state->prev_ground_z + entity->field;

    ReachHit depth;
    trace(ctx, MakeRay(kMaskProbe,
                       ReachVec3{from.x, from.y, ground + 5.0f},
                       ReachVec3{0.0f, 0.0f,
                                 (ground - 30.0f) - (ground + 5.0f)}),
          &depth);
    if (depth.fraction < 1.0f && depth.normal_z < kNormalFloor) {
        return ReachStatus::kBlocked;
    }

    state->start = ReachVec3{from.x, from.y, ground};

    bool lower_clear = true;
    bool mid_clear = true;
    bool upper_clear = true;
    for (int band = 0; band < 3; ++band) {
        const float h = ground + kSweepHeights[band];
        const ReachRay rays[4] = {
            SweepX(kMaskProbe, from.x, from.y, h, ex),
            SweepY(kMaskProbe, from.x, from.y, h, ey),
            SweepXY(kMaskProbe, from.x, from.y, h, ex, ey),
            SweepXBackY(kMaskProbe, from.x, from.y, h, ex, ey),
        };
        bool clear = true;
        for (int i = 0; i < 4; ++i) {
            ReachHit hit;
            trace(ctx, rays[i], &hit);
            if (hit.contents != 0) {
                clear = false;
            }
        }
        if (band == 0) {
            lower_clear = clear;
        } else if (band == 1) {
            mid_clear = clear;
        } else {
            upper_clear = clear;
        }
    }

    ReachHit target;
    trace(ctx, MakeRay(kMaskProbe, state->start,
                       ReachVec3{to.x - from.x, to.y - from.y,
                                 to.z - ground}),
          &target);
    state->target_hit = target.contents != 0;

    const bool high = ground > to.z + kWalkStep;
    if (!cfg.jump && high && upper_clear) {
        return ReachStatus::kBlocked;
    }
    if (high && upper_clear && cfg.jump) {
        return ReachStatus::kJump;
    }
    if (!lower_clear || !mid_clear) {
        return ReachStatus::kBlocked;
    }
    if (upper_clear) {
        return ReachStatus::kWalk;
    }
    if (cfg.crouch) {
        return ReachStatus::kCrouch;
    }
    return ReachStatus::kBlocked;
}

}  // namespace kirkware::gameplay
