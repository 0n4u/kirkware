// WalkPath, reconstructed from payload RVA 0x1A56E0 (5862 bytes,
// [0x1A56E0, 0x1A6E50), next body TickPathfind 0x1A6E50).
//
// This is the path player that 0x1A6E50 calls once per tick after BuildPath.
// It turns the current path vector into one CUserCmd: it publishes the
// walk-to-start destination, picks the closest point, trims the tail,
// computes the aim triplet from the eye position, applies the view smoothing,
// depresses crouch/jump/run, clamps/quantises the movement through 0x2F4550 /
// 0x1A55B0 and runs the stuck detector.
//
// The transcription follows the annotated disassembly block by block in the
// original order, including every early return. Addresses and operand targets
// were measured from the bytes (see the comments); HexRays names were not
// trusted.
//
// Return contract: the original is void; every early exit jumps to the
// epilogue at 0x1A6CC6 (pending-event vector destructor + return). The port
// keeps the same exits and produces no value.
//
// Measured layout notes:
//   - path vector (12-byte points):  begin 0xB69BC8, end 0xB69BD0
//   - walk vector:                  begin 0xB69BB0, end 0xB69BB8
//   - reach-flag vector (4 bytes):  begin 0xB69C58, end 0xB69C60
//   - aux vector (12 bytes):        begin 0xB69BE0, end 0xB69BE8
//   - node records are 416 bytes; node[+0x144] is the node max speed and
//     node[+0x140] the "has destination" byte used by the finish arm.
//   - the aim triplet consumed by 0x2F4550 lives at rsp+0x60..0x68 and holds
//     {clamped aim pitch, clamped aim yaw, roll}. The smoothing block rewrites
//     it: blend -> {cmd pitch, blended yaw, 0}, no-blend -> {aim pitch, wave
//     yaw, 0}. Roll is 0 in every reachable path because 0x5C50 / 0x1A65A0
//     zero it; the replay seeds the stack with zeros.
//
// Host seams (all required; the oracle substitutes the measured callees):
//
//   HaveGlobals()                 globalvars pointer 0x7EA8B8 != 0
//   Now()                         *(double*)(globalvars + 0x10)
//   FrameTime()                   *(float*)(globalvars + 0x18)
//   IntervalPerTick()             *(double*)(globalvars + 0x28)
//   Alive(player)                 entity vt+0x418
//   Origin(player, out3)          entity vt+0x48
//   EyePosition(player, out3)     0x7470 (origin + m_vecViewOffset)
//   OnGround(player)              0x7430 (m_fFlags & 1)
//   ConfigBool(name)              0x10600 registry lookup
//   PendingEventArgs()            0x57020 pending-event vector (arg at +0x20)
//   FireEvent(name, arg)          0x14CE20
//   ReachStatus(site, player, point, origin)  0x1A2400
//                                 site 0 = 0x1A5D79, 1 = 0x1A6157,
//                                 2 = 0x1A62B9
//   GroundAdjust(player, point, out3, site)   0x1A35E0 ({x, y, z}), site
//                                 0 = 0x1A5D3D, 1 = 0x1A6112
//   NetvarOffset(entity, name)    0x6CB0 (m_vecMins/m_vecMaxs)
//   ClearGlobalState(player)      0x1A4D20 (player is the entity rcx)
//   DispatchBlocked(kind)         0xBC540
//   SelectTarget()                0x194150
//   FinishPath()                  0x194210
//   RunInterpreter()              0x192C60
//   QuantizeMovement(cmd)         0x1A55B0
//   RebuildMovement(cmd, angles)  0x2F4550 (movement_clamp.hpp)
//   WalkSpeedCacheStale()         TLS guard: 0xB6E750 > current TLS value
//   InitWalkSpeedCache()          0x1A6D38; returns the ConVar pointer
//   SinF/CosF/SqrtF/Atan2F/FmodF trig helpers (0x569290 / 0x566ED0 /
//                                 0x5695E0 / 0x566610 / 0x4C2070)
#pragma once

#include <cmath>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

namespace kirkware::gameplay {

namespace walk_path_rva {

constexpr std::uint32_t kNodeStride = 416;

// Payload globals used by the body.
constexpr std::uint32_t kGateAC0 = 0xB69AC0;
constexpr std::uint32_t kGateAD0 = 0xB69AD0;
constexpr std::uint32_t kGateB5C = 0xB69B5C;
constexpr std::uint32_t kGateC18 = 0xB69C18;
constexpr std::uint32_t kPrevTarget = 0xB6942D;
constexpr std::uint32_t kActive = 0xB6967B;

constexpr std::uint32_t kPathBegin = 0xB69BC8;
constexpr std::uint32_t kPathEnd = 0xB69BD0;
constexpr std::uint32_t kWalkBegin = 0xB69BB0;
constexpr std::uint32_t kWalkEnd = 0xB69BB8;
constexpr std::uint32_t kFlagsBegin = 0xB69C58;
constexpr std::uint32_t kFlagsEnd = 0xB69C60;
constexpr std::uint32_t kAuxBegin = 0xB69BE0;
constexpr std::uint32_t kAuxEnd = 0xB69BE8;

constexpr std::uint32_t kDestination = 0xB69BA0;
constexpr std::uint32_t kDestinationD = 0xB69BA8;
constexpr std::uint32_t kDestinationMirror = 0xB6B5E0;
constexpr std::uint32_t kDestinationMirrorD = 0xB6B5E8;
constexpr std::uint32_t kAimDistance = 0xB69C94;

constexpr std::uint32_t kWalkIndex = 0xB69C50;
constexpr std::uint32_t kMaxSpeed = 0xB69C54;
constexpr std::uint32_t kWalkPublished = 0xB69B5D;
constexpr std::uint32_t kGiveOneDestination = 0xB6BD18;
constexpr std::uint32_t kBackCheckCounter = 0xB6BD1C;
constexpr std::uint32_t kLastGroundTime = 0xB6BD0C;

constexpr std::uint32_t kSmoothEnable = 0xB69C88;
constexpr std::uint32_t kSmoothPeriod = 0xB69C8C;
constexpr std::uint32_t kRunAlways = 0xB69C90;
constexpr std::uint32_t kTargetBlockFlag = 0xB6970A;
constexpr std::uint32_t kStuckInit = 0xB6970B;

constexpr std::uint32_t kStuckDistance = 0xB6E744;
constexpr std::uint32_t kStuckTime = 0xB6E748;
constexpr std::uint32_t kStuckAccum = 0xB6E74C;
constexpr std::uint32_t kStuckLastPos = 0xB6E758;
constexpr std::uint32_t kStuckLastPosD = 0xB6E760;

constexpr std::uint32_t kWalkSpeedCache = 0xB6E768;
constexpr std::uint32_t kWalkSpeedGuard = 0xB6E750;

// Node vector + cursor (shared with BuildPath).
constexpr std::uint32_t kNodeBegin = 0xB6B590;
constexpr std::uint32_t kNodeEnd = 0xB6B598;
constexpr std::uint32_t kNodeCursor = 0xB6A2F8;
constexpr std::uint32_t kTargetCursor = 0x6FA908;

// Shared view mirrors written by the aim block.
constexpr std::uint32_t kViewCmdYaw = 0x7CE990;
constexpr std::uint32_t kViewCmdYaw2 = 0x7D4A78;
constexpr std::uint32_t kAimMirror = 0xB6B688;
constexpr std::uint32_t kAimMirrorD = 0xB6B690;

// CUserCmd slots.
constexpr std::uint32_t kCmdViewAngles = 8;
constexpr std::uint32_t kCmdYaw = 12;
constexpr std::uint32_t kCmdForward = 0x14;
constexpr std::uint32_t kCmdSide = 0x18;
constexpr std::uint32_t kCmdUp = 0x1C;
constexpr std::uint32_t kCmdButtons = 0x20;

constexpr std::uint32_t kButtonJump = 2;
constexpr std::uint32_t kButtonDuck = 4;
constexpr std::uint32_t kButtonForward = 8;
constexpr std::uint32_t kButtonRun = 0x20000;

constexpr std::uint32_t kEntityStepHeight = 0x38A8;
constexpr std::uint32_t kNodeHasDestination = 0x140;
constexpr std::uint32_t kNodeMaxSpeed = 0x144;

// Constants from the body (all read back from the frozen image).
constexpr float kDegreesPerRadian = 57.2957764f;
constexpr float kPitchLimit = 89.0f;
constexpr float kYawLimit = 180.0f;
constexpr float kAngleSpan = 360.0f;
constexpr float kTailEpsilon = 0.01f;
constexpr float kNearTickFactor = 1.25f;
constexpr float kNearMaxFactor = 2.0f;
constexpr float kStepHeightDefault = 18.0f;
constexpr float kDefaultWalkSpeed = 450.0f;
constexpr float kFarTickFactor = 1.5f;
constexpr float kFarMaxFactor = 2.5f;
constexpr float kFarMidFactor = 1.7f;
constexpr float kCrouchTickFactor = 1.25f;
constexpr float kCrouchMaxFactor = 1.4f;
constexpr float kJumpTickFactor = 1.5f;
constexpr float kJumpMaxFactor = 3.0f;
constexpr float kJumpInnerFactor = 2.0f;
constexpr float kSlowFactor = 0.1f;
constexpr float kStuckAccumLimit = 8.0f;
constexpr double kStuckDelta = 2.0;
constexpr float kJumpClearTime = 0.15f;
constexpr float kBackCheckGap = 3.0f;
constexpr float kSmoothingWaveBoost = 0.2f;
constexpr float kSmoothingWaveScale = 2.8f;

constexpr int kReachSiteLast = 0;
constexpr int kReachSiteTrimmed = 1;
constexpr int kReachSiteBackCheck = 2;

// 0x1A35E0 call sites: 0x1A5D3D (last point) and 0x1A6112 (trimmed point).
constexpr int kAdjustSiteLast = 0;
constexpr int kAdjustSiteTrimmed = 1;

}  // namespace walk_path_rva

namespace walk_path_detail {

inline float LoadF(const std::uint8_t* image, std::uint32_t rva) {
    float value = 0.0f;
    std::memcpy(&value, image + rva, 4);
    return value;
}

inline void StoreF(std::uint8_t* image, std::uint32_t rva, float value) {
    std::memcpy(image + rva, &value, 4);
}

inline std::uint32_t LoadU32(const std::uint8_t* image, std::uint32_t rva) {
    std::uint32_t value = 0;
    std::memcpy(&value, image + rva, 4);
    return value;
}

inline void StoreU32(std::uint8_t* image, std::uint32_t rva,
                     std::uint32_t value) {
    std::memcpy(image + rva, &value, 4);
}

inline std::int32_t LoadI32(const std::uint8_t* image, std::uint32_t rva) {
    std::int32_t value = 0;
    std::memcpy(&value, image + rva, 4);
    return value;
}

inline void StoreI32(std::uint8_t* image, std::uint32_t rva,
                     std::int32_t value) {
    std::memcpy(image + rva, &value, 4);
}

inline std::uint64_t LoadU64(const std::uint8_t* image, std::uint32_t rva) {
    std::uint64_t value = 0;
    std::memcpy(&value, image + rva, 8);
    return value;
}

inline void StoreU64(std::uint8_t* image, std::uint32_t rva,
                     std::uint64_t value) {
    std::memcpy(image + rva, &value, 8);
}

inline std::uint8_t LoadU8(const std::uint8_t* image, std::uint32_t rva) {
    return image[rva];
}

inline void StoreU8(std::uint8_t* image, std::uint32_t rva,
                    std::uint8_t value) {
    image[rva] = value;
}

inline float LoadFAt(const std::uint8_t* base, std::uint32_t offset) {
    float value = 0.0f;
    std::memcpy(&value, base + offset, 4);
    return value;
}

inline void LoadPoint3(std::uint64_t addr, float out[3]) {
    std::memcpy(out, reinterpret_cast<const void*>(addr), 8);
    std::memcpy(out + 2, reinterpret_cast<const void*>(addr + 8), 4);
}

inline void StorePoint3(std::uint8_t* image, std::uint32_t rva,
                        const float point[3]) {
    std::memcpy(image + rva, point, 8);
    std::memcpy(image + rva + 8, point + 2, 4);
}

inline void StorePoint3Raw(std::uint64_t addr, const float point[3]) {
    std::memcpy(reinterpret_cast<void*>(addr), point, 8);
    std::memcpy(reinterpret_cast<void*>(addr + 8), point + 2, 4);
}

// Distance with the payload's order: (x*x + y*y) + z*z.
inline float Distance3(const float a[3], const float b[3]) {
    const float dx = a[0] - b[0];
    const float dy = a[1] - b[1];
    const float dz = a[2] - b[2];
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

inline float Distance2(const float a[3], const float b[3]) {
    const float dx = a[0] - b[0];
    const float dy = a[1] - b[1];
    return std::sqrt(dx * dx + dy * dy);
}

}  // namespace walk_path_detail

using namespace walk_path_rva;
using namespace walk_path_detail;

template <class Host>
class WalkPath {
public:
    WalkPath(std::uint8_t* image, Host& host) : image_(image), host_(&host) {}

    void operator()(void* player, std::uint8_t* cmd) { Run(player, cmd); }

private:
    // 0x1A2230. Null entity -> 8. Active path with a valid node cursor and a
    // positive node+0x144 -> truncated float, minimum 8. Otherwise the larger
    // of the two horizontal hull extents from m_vecMins/m_vecMaxs, minimum 8.
    int MaxSpeed(void* entity) {
        if (!entity) return 8;
        if (LoadU8(image_, kActive)) {
            const std::uint64_t begin = LoadU64(image_, kNodeBegin);
            const std::uint64_t end = LoadU64(image_, kNodeEnd);
            if (begin != end) {
                const std::int32_t cursor = LoadI32(image_, kNodeCursor);
                if (cursor >= 0) {
                    const std::uint64_t count = (end - begin) / kNodeStride;
                    if (static_cast<std::uint64_t>(cursor) < count) {
                        const std::uint64_t node =
                            begin + static_cast<std::uint64_t>(cursor) *
                                        kNodeStride;
                        const float value = LoadFAt(
                            reinterpret_cast<const std::uint8_t*>(node),
                            kNodeMaxSpeed);
                        if (value > 0.0f) {
                            const int result = static_cast<int>(value);
                            return result < 8 ? 8 : result;
                        }
                    }
                }
            }
        }

        float min_x = 0.0f;
        float min_y = 0.0f;
        float max_x = 0.0f;
        float max_y = 0.0f;
        const std::uint32_t mins = host_->NetvarOffset(entity, "m_vecMins");
        if (mins) {
            const std::uint8_t* at =
                static_cast<const std::uint8_t*>(entity) + mins;
            std::memcpy(&min_x, at, 4);
            std::memcpy(&min_y, at + 4, 4);
        }
        const std::uint32_t maxs = host_->NetvarOffset(entity, "m_vecMaxs");
        if (maxs) {
            const std::uint8_t* at =
                static_cast<const std::uint8_t*>(entity) + maxs;
            std::memcpy(&max_x, at, 4);
            std::memcpy(&max_y, at + 4, 4);
        }
        float extent = max_x - min_x;
        const float extent_y = max_y - min_y;
        if (extent_y > extent) extent = extent_y;
        int value = static_cast<int>(extent);
        if (value < 8) value = 8;
        return value;
    }

    // 0x5C10: yaw wrap through fmod(yaw + 180, 360), negative correction and
    // the -180 shift.
    float WrapYaw(float value) {
        float out = host_->FmodF(value + kYawLimit, kAngleSpan);
        if (0.0f > out) out += kAngleSpan;
        return out - kYawLimit;
    }

    // 0x5C50: pitch clamp to [-89, 89], yaw wrap, roll zero.
    void ClampViewAngles(float angles[3]) {
        float pitch = angles[0];
        if (pitch < -kPitchLimit) pitch = -kPitchLimit;
        if (pitch > kPitchLimit) pitch = kPitchLimit;
        angles[0] = pitch;
        angles[1] = WrapYaw(angles[1]);
        angles[2] = 0.0f;
    }

    void Run(void* player, std::uint8_t* cmd) {
        if (!LoadU8(image_, kGateAC0)) return;
        if (!LoadU8(image_, kGateAD0)) return;
        if (!LoadU8(image_, kGateB5C)) return;
        if (LoadU8(image_, kGateC18)) return;
        if (!cmd) return;
        if (!host_->HaveGlobals()) return;
        if (!player) return;
        if (!host_->Alive(player)) return;
        if (LoadU8(image_, kPrevTarget)) return;

        const int max_speed = MaxSpeed(player);
        StoreI32(image_, kMaxSpeed, max_speed);

        if (LoadU64(image_, kPathBegin) == LoadU64(image_, kPathEnd)) {
            WalkToStart();
            return;
        }
        ActivePath(player, cmd, max_speed);
    }

    // 0x1A57EB..0x1A5979. Empty path: publish the next walk point, reverse the
    // walk vector when the cursor is exhausted and the convar is on, or bail.
    void WalkToStart() {
        const std::uint64_t walk_begin = LoadU64(image_, kWalkBegin);
        const std::uint64_t walk_end = LoadU64(image_, kWalkEnd);
        if (walk_begin == walk_end) return;
        if (LoadU8(image_, kActive)) return;

        const std::int32_t index = LoadI32(image_, kWalkIndex);
        const std::uint64_t count = (walk_end - walk_begin) / 12;
        if (static_cast<std::uint64_t>(index) < count) {
            if (!LoadU8(image_, kGiveOneDestination)) return;
            float point[3];
            LoadPoint3(walk_begin + 12 * static_cast<std::uint64_t>(index),
                       point);
            StorePoint3(image_, kDestination, point);
            StoreI32(image_, kWalkIndex, index + 1);
            StoreU8(image_, kWalkPublished, 1);
            StoreU8(image_, kGiveOneDestination, 0);
            return;
        }

        if (!host_->ConfigBool("misc_pathfinder_walk_to_start")) return;

        // std::reverse over 12-byte elements (0x1A593B..0x1A5970). The
        // measured store at 0x1A5972 writes the r13b constant 1, not 0.
        std::uint64_t left = walk_begin;
        std::uint64_t right = walk_end;
        while (true) {
            right -= 12;
            if (left == right) break;
            float a[3];
            float b[3];
            LoadPoint3(left, a);
            LoadPoint3(right, b);
            StorePoint3Raw(left, b);
            StorePoint3Raw(right, a);
            left += 12;
            if (left == right) break;
        }
        StoreI32(image_, kWalkIndex, 1);
    }

    // 0x1A597E..0x1A6CC6: the active-path body. Every exit mirrors one of the
    // original's jumps to the epilogue at 0x1A6CC6.
    void ActivePath(void* player, std::uint8_t* cmd, int max_speed) {
        // Pending events: fire "start_walking" for each record's +0x20 arg.
        for (std::uint64_t arg : host_->PendingEventArgs()) {
            host_->FireEvent("start_walking", arg);
        }

        std::uint64_t begin = LoadU64(image_, kPathBegin);
        std::uint64_t end = LoadU64(image_, kPathEnd);
        if (begin == end) return;

        // Closest point to the entity origin (0x1A5A0F..0x1A5B25): the first
        // point initialises best, every point (including the first again) is
        // compared with a fresh Origin; strictly closer updates.
        float origin[3];
        host_->Origin(player, origin);
        float closest[3];
        LoadPoint3(begin, closest);
        float best = Distance3(closest, origin);
        for (std::uint64_t cursor = begin; cursor != end; cursor += 12) {
            float point[3];
            LoadPoint3(cursor, point);
            host_->Origin(player, origin);
            const float distance = Distance3(point, origin);
            if (best > distance) {
                std::memcpy(closest, point, sizeof(closest));
                best = distance;
            }
        }

        // Tail trim (0x1A5B28..0x1A5BFD): drop the last point while the
        // closest point is strictly closer than 0.01 to it; flags lose 4
        // bytes, aux loses 12.
        begin = LoadU64(image_, kPathBegin);
        end = LoadU64(image_, kPathEnd);
        if (begin == end) return;
        while (true) {
            const std::uint64_t last = end - 12;
            float point[3];
            LoadPoint3(last, point);
            const float distance = Distance3(point, closest);
            if (kTailEpsilon > distance) break;
            end = last;
            StoreU64(image_, kPathEnd, end);
            if (LoadU64(image_, kFlagsBegin) != LoadU64(image_, kFlagsEnd)) {
                StoreU64(image_, kFlagsEnd, LoadU64(image_, kFlagsEnd) - 4);
            }
            if (LoadU64(image_, kAuxBegin) != LoadU64(image_, kAuxEnd)) {
                StoreU64(image_, kAuxEnd, LoadU64(image_, kAuxEnd) - 12);
            }
            if (begin == last) break;
        }
        if (LoadU64(image_, kPathBegin) == LoadU64(image_, kPathEnd)) return;

        // Walk speed: TLS-guarded ConVar cache, XOR-decoded, times interval.
        if (host_->WalkSpeedCacheStale()) {
            StoreU64(image_, kWalkSpeedCache, host_->InitWalkSpeedCache());
        }
        const std::uint64_t cvar = LoadU64(image_, kWalkSpeedCache);
        float speed = kDefaultWalkSpeed;
        if (cvar) {
            const std::uint32_t key =
                LoadU32(reinterpret_cast<const std::uint8_t*>(cvar), 0x54);
            const std::uint32_t bits = static_cast<std::uint32_t>(cvar) ^ key;
            std::memcpy(&speed, &bits, 4);
        }
        const double interval = host_->IntervalPerTick();
        const float tick_speed =
            interval > 0.0 ? static_cast<float>(speed * interval) : 0.0f;

        // Thresholds (0x1A5C87..0x1A5CF2):
        //   near = min(2*max, max(1.25*tick, max))
        //   dest_near = min(2*aim_distance, max(1.25*tick, aim_distance))
        const float max_speed_f = static_cast<float>(max_speed);
        const float near_threshold =
            std::fmin(kNearMaxFactor * max_speed_f,
                      std::fmax(kNearTickFactor * tick_speed, max_speed_f));
        const float aim_distance = LoadF(image_, kAimDistance);
        const float destination_near =
            std::fmin(kNearMaxFactor * aim_distance,
                      std::fmax(kNearTickFactor * tick_speed, aim_distance));

        float step_height = LoadFAt(
            static_cast<const std::uint8_t*>(player), kEntityStepHeight);
        if (!(step_height > 0.0f)) step_height = kStepHeightDefault;

        // Reach test against the adjusted last point (call site 0x1A5D79).
        end = LoadU64(image_, kPathEnd);
        begin = LoadU64(image_, kPathBegin);
        float last_source[3];
        LoadPoint3(end - 12, last_source);
        float adjusted[3];
        host_->GroundAdjust(player, last_source, adjusted, kAdjustSiteLast);
        float last_point[3] = {last_source[0], last_source[1], adjusted[2]};
        host_->Origin(player, origin);
        const std::int32_t reach_status =
            host_->ReachStatus(kReachSiteLast, player, last_point, origin);
        const float horizontal = Distance2(last_point, origin);
        const std::uint8_t z_close =
            step_height >= (adjusted[2] - origin[2]) ? 1 : 0;

        // Arrival predicates (0x1A5E13..0x1A5F35).
        std::uint8_t arrived = 0;
        std::uint8_t second_close = 0;
        const std::uint64_t point_count = (end - begin) / 12;
        if (point_count == 1) {
            const float dx = LoadF(image_, kDestination);
            const float dy = LoadF(image_, kDestination + 4);
            const float dz = LoadF(image_, kDestinationD);
            if (!((dx == 0.0f) && (dy == 0.0f) && (dz == 0.0f))) {
                float destination[3];
                LoadPoint3(reinterpret_cast<std::uint64_t>(image_) +
                               kDestination,
                           destination);
                host_->Origin(player, origin);
                const float dest_distance = Distance2(destination, origin);
                host_->Origin(player, origin);
                const float vertical = destination[2] - origin[2];
                float adjust = step_height;
                if (LoadU8(image_, kTargetBlockFlag)) adjust += adjust;
                // 0x1A5EC4: dest_near < dest_dist and 0x1A5ED4 adjust <
                // |vertical| both fall into the shared 0x1A5F1C check
                // (near >= horizontal && z_close); arriving by vertical
                // alone is the fall-through at 0x1A5ED6.
                bool near_ok = false;
                if (destination_near < dest_distance ||
                    !(adjust >= std::fabs(vertical))) {
                    near_ok = !(near_threshold < horizontal) && z_close;
                } else {
                    near_ok = true;
                }
                if (near_ok) arrived = 1;
            }
        }
        if (point_count <= 1) {
            second_close = 0;
        } else if (near_threshold < horizontal) {
            second_close = 0;
        } else if (!z_close) {
            second_close = 0;
        } else {
            second_close = 1;
        }

        if (!arrived) {
            if (second_close) {
                // 0x1A5F44: drop the last point and continue toward the new
                // one (fresh adjust + reach at call site 0x1A6157).
                end = LoadU64(image_, kPathEnd);
                begin = LoadU64(image_, kPathBegin);
                end -= 12;
                StoreU64(image_, kPathEnd, end);
                if (LoadU64(image_, kFlagsBegin) !=
                    LoadU64(image_, kFlagsEnd)) {
                    StoreU64(image_, kFlagsEnd,
                             LoadU64(image_, kFlagsEnd) - 4);
                }
                if (LoadU64(image_, kAuxBegin) != LoadU64(image_, kAuxEnd)) {
                    StoreU64(image_, kAuxEnd,
                             LoadU64(image_, kAuxEnd) - 12);
                }
                if (begin == end) return;

                float new_source[3];
                LoadPoint3(end - 12, new_source);
                float new_adjusted[3];
                host_->GroundAdjust(player, new_source, new_adjusted,
                                   kAdjustSiteTrimmed);
                float new_point[3] = {new_source[0], new_source[1],
                                      new_adjusted[2]};
                host_->Origin(player, origin);
                const std::int32_t new_status = host_->ReachStatus(
                    kReachSiteTrimmed, player, new_point, origin);
                const float new_horizontal = Distance2(new_point, origin);
                ContinueTowardLast(player, cmd, max_speed, max_speed_f,
                                   tick_speed, new_point, new_status,
                                   new_horizontal);
                return;
            }
            ContinueTowardLast(player, cmd, max_speed, max_speed_f, tick_speed,
                               last_point, reach_status, horizontal);
            return;
        }

        // Arrived (0x1A5F8D): shrink the path to begin, clear the flag/aux
        // vectors, then either continue when the vector is still non-empty or
        // fire path_finished and run the finish arm.
        if (begin != end) {
            StoreU64(image_, kPathEnd, begin);
            end = begin;
        }
        if (LoadU64(image_, kFlagsBegin) != LoadU64(image_, kFlagsEnd)) {
            StoreU64(image_, kFlagsEnd, LoadU64(image_, kFlagsBegin));
        }
        if (LoadU64(image_, kAuxBegin) != LoadU64(image_, kAuxEnd)) {
            StoreU64(image_, kAuxEnd, LoadU64(image_, kAuxBegin));
        }
        if (begin != end) {
            ContinueTowardLast(player, cmd, max_speed, max_speed_f, tick_speed,
                               last_point, reach_status, horizontal);
            return;
        }
        for (std::uint64_t arg : host_->PendingEventArgs()) {
            host_->FireEvent("path_finished", arg);
        }
        bool published = false;
        if (LoadU8(image_, kTargetBlockFlag)) {
            const std::int32_t cursor = LoadI32(image_, kTargetCursor);
            if (cursor >= 0) {
                const std::uint64_t nodes_begin = LoadU64(image_, kNodeBegin);
                const std::uint64_t nodes_end = LoadU64(image_, kNodeEnd);
                const std::uint64_t count =
                    (nodes_end - nodes_begin) / kNodeStride;
                if (static_cast<std::uint64_t>(cursor) < count) {
                    const std::uint64_t node =
                        nodes_begin + static_cast<std::uint64_t>(cursor) *
                                          kNodeStride;
                    if (LoadU8(reinterpret_cast<const std::uint8_t*>(node),
                               kNodeHasDestination)) {
                        StoreU8(image_, kPrevTarget, 1);
                        std::memcpy(image_ + kDestinationMirror,
                                    image_ + kDestination, 8);
                        std::memcpy(image_ + kDestinationMirrorD,
                                    image_ + kDestinationD, 4);
                        published = true;
                    }
                }
            }
        }
        if (!published) {
            host_->FinishPath();
            host_->RunInterpreter();
        }
        // 0x1A60DA: the r13b constant 1, measured.
        StoreU8(image_, kGiveOneDestination, 1);
    }

    // 0x1A61CB..0x1A6CBE: back-check, aim, view smoothing, buttons, movement
    // and the stuck detector. `point` is the adjusted target (last or new
    // last), `reach_status` the row returned for its site, `horizontal` the
    // XY distance origin->point.
    void ContinueTowardLast(void* player, std::uint8_t* cmd, int max_speed,
                            float max_speed_f, float tick_speed,
                            const float point[3], std::int32_t reach_status,
                            float horizontal) {
        // Every-second-call back-check (0x1A61CB..0x1A62E4).
        std::int32_t counter = LoadI32(image_, kBackCheckCounter);
        ++counter;
        StoreI32(image_, kBackCheckCounter, counter);
        if (counter >= 2) {
            StoreI32(image_, kBackCheckCounter, 0);
            const std::uint64_t begin = LoadU64(image_, kPathBegin);
            const std::uint64_t end = LoadU64(image_, kPathEnd);
            const std::uint64_t count = (end - begin) / 12;
            if (count >= 2) {
                float last[3];
                float previous[3];
                LoadPoint3(end - 12, last);
                LoadPoint3(end - 24, previous);
                const float distance = Distance3(last, previous);
                if (!(kBackCheckGap * max_speed_f < distance)) {
                    const std::int32_t status = host_->ReachStatus(
                        kReachSiteBackCheck, player, previous, last);
                    if (status == 0) {
                        host_->ClearGlobalState(player);
                        host_->DispatchBlocked(1);
                        if (LoadU8(image_, kActive)) host_->SelectTarget();
                        return;
                    }
                }
            }
        }

        // Aim (0x1A62E7..0x1A6414): eye-relative triplet in degrees.
        float eye[3];
        host_->EyePosition(player, eye);
        const float dx = point[0] - eye[0];
        const float dy = point[1] - eye[1];
        const float neg_dz = -(point[2] - eye[2]);
        const float hdist = host_->SqrtF(dx * dx + dy * dy);
        float pitch = host_->Atan2F(neg_dz, hdist) * kDegreesPerRadian;
        float yaw = host_->Atan2F(dy, dx) * kDegreesPerRadian;
        if (pitch < -kPitchLimit) {
            pitch = -kPitchLimit;
        } else if (pitch > kPitchLimit) {
            pitch = kPitchLimit;
        }
        yaw = host_->FmodF(yaw, kAngleSpan);
        if (yaw < -kYawLimit) yaw = -kYawLimit;
        if (yaw > kYawLimit) yaw = kYawLimit;
        const float aim_pitch = pitch;
        const float aim_yaw = yaw;

        // View smoothing (0x1A6424..0x1A65A6). The movement triplet handed
        // to 0x2F4550 stays {aim pitch, aim yaw, 0}: after the mirror stores
        // the original overwrites rsp+0x60..68 with xmm9/xmm10/0
        // (0x1A6592..0x1A65A0). Only the command yaw and the view mirrors
        // take the smoothed values.
        if (LoadU8(image_, kSmoothEnable)) {
            const float now = static_cast<float>(host_->Now());
            const float wave_yaw = host_->FmodF(
                (host_->SinF(0.9f * now) * kSmoothingWaveBoost +
                 host_->CosF(0.5f * now)) *
                        kSmoothingWaveScale +
                    aim_yaw,
                kAngleSpan);

            const float period = LoadF(image_, kSmoothPeriod);
            if (period > 0.0f && host_->HaveGlobals()) {
                // 0x1A6501: the pitch slot keeps the command pitch; the yaw
                // slot is the wrapped blend toward the wave yaw by the frame
                // factor, then 0x5C50 clamps. (The 0x1A6509 blend-pitch
                // branch is unreachable when the smooth byte is set: the
                // whole block only runs when it is nonzero.)
                float factor = 1.0f;
                const float seconds = period / 1000.0f;
                if (seconds > 0.0f) {
                    const float frame = host_->FrameTime();
                    if (frame > 0.0f) {
                        factor = frame / seconds;
                        if (factor > 1.0f) factor = 1.0f;
                    }
                }
                const float command_yaw = LoadF(cmd, kCmdYaw);
                float blended[3];
                blended[0] = LoadF(cmd, kCmdViewAngles);
                blended[1] =
                    WrapYaw(wave_yaw - command_yaw) * factor + command_yaw;
                blended[2] = 0.0f;
                ClampViewAngles(blended);
                StoreF(cmd, kCmdYaw, blended[1]);
                StoreF(image_, kViewCmdYaw, blended[1]);
                StoreF(image_, kViewCmdYaw2, blended[1]);
                std::memcpy(image_ + kAimMirror, blended, 8);
                std::memcpy(image_ + kAimMirrorD, blended + 2, 4);
            } else {
                // Period <= 0 or no globals: the fmod wave yaw goes out
                // unclamped to the command and the view mirrors. 0x1A648C
                // already stored it into rsp+0x64, so the aim mirror at
                // 0x1A657A copies {aim pitch, wave yaw, 0}.
                StoreF(cmd, kCmdYaw, wave_yaw);
                StoreF(image_, kViewCmdYaw, wave_yaw);
                StoreF(image_, kViewCmdYaw2, wave_yaw);
                const float mirrored[3] = {aim_pitch, wave_yaw, 0.0f};
                std::memcpy(image_ + kAimMirror, mirrored, 8);
                std::memcpy(image_ + kAimMirrorD, mirrored + 2, 4);
            }
        }

        // Triplet handed to 0x2F4550: the clamped aim angles, roll 0. The
        // original overwrites rsp+0x60..68 with xmm9/xmm10/0 at
        // 0x1A6592..0x1A65A0, after the smoothing block, so the smoothed
        // values only land in the command yaw and the view mirrors.
        const float movement_angles[3] = {aim_pitch, aim_yaw, 0.0f};

        // Buttons (0x1A65A8..0x1A6854, 0x1A68A1..0x1A68FF, 0x1A6939..).
        const float far_threshold =
            std::fmin(kFarMaxFactor * max_speed_f,
                      std::fmax(kFarTickFactor * tick_speed,
                                kFarMidFactor * max_speed_f));
        // 0x1A6691..0x1A66F9:
        //   crouch_near = min(2*max, max(1.25*tick, 1.4*max))
        //   jump_near   = min(3*max, max(1.5*tick, 2.0*max))
        const bool crouch_near_ok =
            std::fmin(kNearMaxFactor * max_speed_f,
                      std::fmax(kCrouchTickFactor * tick_speed,
                                kCrouchMaxFactor * max_speed_f)) >= horizontal;
        const bool jump_near_ok =
            std::fmin(kJumpMaxFactor * max_speed_f,
                      std::fmax(kJumpTickFactor * tick_speed,
                                kJumpInnerFactor * max_speed_f)) >= horizontal;

        std::uint32_t buttons = LoadU32(cmd, kCmdButtons);
        bool crouch_press = false;
        bool jump_press = false;

        if (far_threshold < horizontal) {
            // Far: skip the near predicates and go straight to the run arm.
            RunArm(cmd, &buttons);
            MovementAndFinish(player, cmd, max_speed, horizontal,
                              movement_angles);
            return;
        }

        const std::uint64_t flags_begin = LoadU64(image_, kFlagsBegin);
        const std::uint64_t flags_end = LoadU64(image_, kFlagsEnd);
        if (flags_begin == flags_end) {
            RunArm(cmd, &buttons);
            MovementAndFinish(player, cmd, max_speed, horizontal,
                              movement_angles);
            return;
        }

        std::int32_t last_flag = 0;
        std::memcpy(&last_flag, reinterpret_cast<const void*>(flags_end - 4),
                    4);
        const std::uint32_t reach = static_cast<std::uint32_t>(reach_status);
        const bool crouch_after = (last_flag == 3) || (reach == 3);
        const bool jump_flag = (last_flag == 2) || (reach == 2);

        bool previous_three = false;
        bool previous_two = false;
        const std::uint64_t path_count =
            (LoadU64(image_, kPathEnd) - LoadU64(image_, kPathBegin)) / 12;
        const std::uint64_t flag_count = (flags_end - flags_begin) / 4;
        if (path_count >= 2 && flag_count >= 2) {
            std::int32_t value = 0;
            std::memcpy(&value,
                        reinterpret_cast<const void*>(
                            flags_begin + (flag_count - 2) * 4),
                        4);
            previous_three = value == 3;
            previous_two = value == 2;
        }

        if (crouch_after) {
            crouch_press = true;
        } else if (previous_three && jump_near_ok) {
            crouch_press = host_->ConfigBool("misc_pathfinder_crouch");
        }
        if (!crouch_press) {
            if (jump_flag) {
                jump_press = true;
            } else if (previous_two && crouch_near_ok) {
                jump_press = host_->ConfigBool("misc_pathfinder_jump");
            }
        }

        if (crouch_press) {
            buttons |= kButtonDuck;
            StoreU32(cmd, kCmdButtons, buttons);
            MovementAndFinish(player, cmd, max_speed, horizontal,
                              movement_angles);
            return;
        }
        if (jump_press) {
            buttons |= kButtonJump;
            if (!host_->OnGround(player)) buttons |= kButtonDuck;
            if (host_->OnGround(player)) {
                if (host_->HaveGlobals()) {
                    StoreF(image_, kLastGroundTime,
                           static_cast<float>(host_->Now()));
                } else {
                    StoreF(image_, kLastGroundTime, 0.0f);
                }
            } else if (host_->HaveGlobals()) {
                const double elapsed =
                    host_->Now() -
                    static_cast<double>(LoadF(image_, kLastGroundTime));
                if (elapsed >= kJumpClearTime) {
                    buttons &= ~kButtonJump;
                }
            }
            StoreU32(cmd, kCmdButtons, buttons);
            MovementAndFinish(player, cmd, max_speed, horizontal,
                              movement_angles);
            return;
        }

        RunArm(cmd, &buttons);
        MovementAndFinish(player, cmd, max_speed, horizontal, movement_angles);
    }

    // Run arm: run-always byte or the misc_pathfinder_run config.
    void RunArm(std::uint8_t* cmd, std::uint32_t* buttons) {
        if (LoadU8(image_, kRunAlways) ||
            host_->ConfigBool("misc_pathfinder_run")) {
            *buttons |= kButtonRun;
        }
        StoreU32(cmd, kCmdButtons, *buttons);
    }

    // 0x1A6AE0..0x1A6CBE: movement write, 0x2F4550, 0x1A55B0, the one-shot
    // destination publish and the stuck detector.
    void MovementAndFinish(void* player, std::uint8_t* cmd, int max_speed,
                           float horizontal, const float angles[3]) {
        float origin[3];
        host_->Origin(player, origin);

        const std::uint64_t cvar = LoadU64(image_, kWalkSpeedCache);
        if (!cvar) return;
        const std::uint32_t key =
            LoadU32(reinterpret_cast<const std::uint8_t*>(cvar), 0x54);
        StoreU32(cmd, kCmdForward, static_cast<std::uint32_t>(cvar) ^ key);
        StoreU32(cmd, kCmdButtons, LoadU32(cmd, kCmdButtons) | kButtonForward);

        host_->RebuildMovement(cmd, angles);
        host_->QuantizeMovement(cmd);
        StoreU8(image_, kGiveOneDestination, 1);

        if (LoadU8(image_, kStuckInit)) {
            host_->Origin(player, origin);
            std::memcpy(image_ + kStuckLastPos, origin, 8);
            std::memcpy(image_ + kStuckLastPosD, origin + 2, 4);
            StoreF(image_, kStuckTime, static_cast<float>(host_->Now()));
            StoreF(image_, kStuckDistance, horizontal);
            StoreI32(image_, kStuckAccum, 0);
            StoreU8(image_, kStuckInit, 0);
        }

        const float last_time = LoadF(image_, kStuckTime);
        const double now = host_->Now();
        const double delta = now - static_cast<double>(last_time);
        if (delta <= kStuckDelta) return;

        host_->Origin(player, origin);
        float last_position[3];
        LoadPoint3(reinterpret_cast<std::uint64_t>(image_) + kStuckLastPos,
                   last_position);
        const float moved = Distance3(origin, last_position);
        const bool slow =
            (kSlowFactor * static_cast<float>(max_speed)) > moved;

        float accum = LoadF(image_, kStuckAccum);
        const float previous_distance = LoadF(image_, kStuckDistance);
        // 0x1A6C35: compare the 2D horizontal against prev-1. Below it the
        // accumulator is zeroed (xmm11 holds the constant zero from
        // 0x1A5CFF); otherwise delta is added (0x1A6C3B..0x1A6C4A).
        if (horizontal < previous_distance - 1.0f) {
            accum = 0.0f;
        } else {
            accum = static_cast<float>(static_cast<double>(accum) + delta);
        }
        StoreF(image_, kStuckAccum, accum);
        StoreF(image_, kStuckDistance, horizontal);

        if (slow || kStuckAccumLimit < accum) {
            StoreI32(image_, kStuckAccum, 0);
            host_->ClearGlobalState(player);
            host_->DispatchBlocked(2);
            if (LoadU8(image_, kActive)) host_->SelectTarget();
        }

        host_->Origin(player, origin);
        std::memcpy(image_ + kStuckLastPos, origin, 8);
        std::memcpy(image_ + kStuckLastPosD, origin + 2, 4);
        StoreF(image_, kStuckTime, static_cast<float>(now));
    }

    std::uint8_t* image_;
    Host* host_;
};

}  // namespace kirkware::gameplay
