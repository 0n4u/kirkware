// BuildPath, reconstructed from payload RVA 0x1944E0 (10846 bytes,
// [0x1944E0, 0x19703E), next body 0x1A56E0 WalkPath).
//
// This is the path-script builder/player entry that 0x1A6E50 calls once per
// tick. It owns the per-block observation flags, the delayed timers, the
// view/cursor smoothing, the command applier and the node-effect switch that
// fires the script commands embedded in each node.
//
// The transcription follows the annotated disassembly block by block, in the
// original order, including the early returns. Every flag, gate, cursor and
// mirror address below was measured from the bytes; HexRays names were not
// trusted (several globals print under stale EAs). The byte blocks that the
// decompiler spells as one `xmmword` are the begin/end pairs of the point
// vectors, so a push is `write 12 bytes at begin` when the vector is
// non-empty and a host push when it is empty (the original 0x4A740 vector
// push lives outside the image).
//
// Return convention: each observation block returns false when the original
// leaves BuildPath (LABEL_90 cursor jump, cooldown abort, wait block, a failed
// AdvancePathCursor, or the string gate). true means "continue with the next
// block". Node effects (LABEL_394) run in the same call, after the shared
// tail, regardless of the active flag; only the range of the main cursor
// gates them.
//
// Host seams (all required; the oracle harness substitutes the measured
// callees):
//
//   HaveGlobals/HaveEngineClient/HaveEntityList
//   Now()            *(double*)(globalvars + 0x10), truncated to float
//   RealTime()       *(float*)(globalvars + 0x00) for the view interpolator
//   FrameTime()      *(float*)(globalvars + 0x18) for aim smoothing
//   ConfigBool("misc_pathfinder_enable")
//   LocalIndex()          engine vt+0x60
//   LocalEntity(int)      entity list vt+0x18
//   MaxIndex()            entity list vt+0x30
//   ListEntity(int)       entity list vt+0x18 without the local shortcut
//   EntityAlive(e)        entity vt+0x418
//   EntityDormant(e)      networkable vt+0x40
//   EntityOrigin(e,out)   entity vt+0x48
//   EntityHealth(e)       m_iHealth netvar
//   EntityMaxHealth(e)    entity vt+0x370
//   EntityOnGround(e)     m_fFlags & 1
//   EntityVelocity(e,out) 0x2F990 (m_vecVelocity)
//   EntityNameEquals(e, msvc_string_at_image)
//   FindTarget(index, msvc_name, skip, allow_dormant, out)  0x192730
//   EngineClientCmd(const char*)     engine vt+0x38
//   RunLuaFile(path, arg)            ifstream open + 0x197C30
//   RunLuaString(ptr, size, arg)     0x197C30
//   PushPathPoint(point12)           0x4A740 vector push
//   VisitedClear/VisitedContains/VisitedInsert   0x1AD980 / 0x1ACB90
//   AssignImageString/DecrementRepeat/AimAngles  (path_interp host surface)
//   QuantizeMovement(cmd)            0x1A55B0
//   SqrtF/Atan2F/FmodF               sqrt helper, 0x566610, 0x4C2070
//
// The embedded PathInterpreter is instantiated over this class so its calls
// (0x192C60) hit the same host state. 0xB6942E is both the delayed-jump timer
// gate and the command gate: the original clears it in the 0xB69679 loop and
// in the delayed-jump timer before re-running the interpreter.
#pragma once

#include <cmath>
#include <cstdint>
#include <cstring>
#include <string>

#include "path_command.hpp"
#include "path_cursor.hpp"
#include "path_interp.hpp"
#include "path_state.hpp"

namespace kirkware::gameplay {

namespace build_path_rva {

constexpr std::uint32_t kNodeStride = 416;

// Control block.
constexpr std::uint32_t kActive = 0xB6967B;
constexpr std::uint32_t kAdvance = 0xB6942B;
constexpr std::uint32_t kCursor = 0xB6A2F8;
constexpr std::uint32_t kTargetBlockFlag = 0xB6970A;
constexpr std::uint32_t kTargetAcquired = 0xB6942D;
constexpr std::uint32_t kTargetCursor = 0x6FA908;

// Entry target publishing.
constexpr std::uint32_t kTargetAnchor = 0xB6B5E0;
constexpr std::uint32_t kTargetMirror = 0xB6B6B8;
constexpr std::uint32_t kTargetMirrorD = 0xB6B6C0;
constexpr std::uint32_t kAimPoint = 0xB69BA0;
constexpr std::uint32_t kAimPointD = 0xB69BA8;
constexpr std::uint32_t kAimDistance = 0xB69C94;
constexpr std::uint32_t kTargetPoint = 0xB6B720;
constexpr std::uint32_t kTargetPointD = 0xB6B728;
constexpr std::uint32_t kPointBegin = 0xB69BB0;
constexpr std::uint32_t kPointEnd = 0xB69BB8;
constexpr std::uint32_t kByteB9B5C = 0xB69B5C;
constexpr std::uint32_t kShadowBegin = 0xB69BC8;
constexpr std::uint32_t kShadowEnd = 0xB69BD0;

// Delayed timers.
constexpr std::uint32_t kDelayTime = 0xB6B5CC;
constexpr std::uint32_t kDelayCursor = 0x6FA7F4;
constexpr std::uint32_t kTimerGate = 0xB6942E;
constexpr std::uint32_t kTimerTime = 0xB6B178;
constexpr std::uint32_t kCooldown = 0x6FABA0;

// Per-block cursors (the numbers the decompile prints as 0x2FA7xx).
constexpr std::uint32_t kCursor69709A = 0x6FA774;
constexpr std::uint32_t kCursor69709B = 0x6FA778;
constexpr std::uint32_t kCursor83C64EA = 0x6FA780;
constexpr std::uint32_t kCursor83C64EB = 0x6FA7F8;
constexpr std::uint32_t kCursor69428A = 0x6FA9A0;
constexpr std::uint32_t kCursor69428B = 0x6FA960;
constexpr std::uint32_t kCursor6967AA = 0x6FA988;
constexpr std::uint32_t kCursor6967AB = 0x6FA994;
constexpr std::uint32_t kCursor6967DA = 0x6FA99C;
constexpr std::uint32_t kCursor6967DB = 0x6FA784;
constexpr std::uint32_t kCursor693EFA = 0x6FA8FC;
constexpr std::uint32_t kCursor693EFB = 0x6FA90C;
constexpr std::uint32_t kCursor69429A = 0x6FA9AC;
constexpr std::uint32_t kCursor69429B = 0x6FA7FC;
constexpr std::uint32_t kCursor83C64FA = 0x6FA798;
constexpr std::uint32_t kCursor83C64FB = 0x6FA904;
constexpr std::uint32_t kCursor69678A = 0x6FA964;
constexpr std::uint32_t kCursor69678B = 0x6FA788;
constexpr std::uint32_t kCursor693EBA = 0x6FA7F0;
constexpr std::uint32_t kCursor693EBB = 0x6FA7A4;
constexpr std::uint32_t kCursor693E9A = 0x6FA9A4;
constexpr std::uint32_t kCursor693E9B = 0x6FA900;
constexpr std::uint32_t kCursor693EDA = 0xB6B5A8;
constexpr std::uint32_t kCursor693EDB = 0x6FA998;

// Block payload globals.
constexpr std::uint32_t k69709Radius = 0xB6B648;
constexpr std::uint32_t k69709Point = 0xB6B6D8;
constexpr std::uint32_t k69709PointD = 0xB6B6E0;
constexpr std::uint32_t k83C64EThreshold = 0xB6B6D4;
constexpr std::uint32_t k69428Ref = 0xB6B5F0;
constexpr std::uint32_t k69428Threshold = 0x6FA7C8;
constexpr std::uint32_t k6967AButtons = 0xB6B644;
constexpr std::uint32_t k6967DThreshold = 0x6FA790;
constexpr std::uint32_t k83C64FThreshold = 0x6FA794;
constexpr std::uint32_t k69678Ready = 0xB693EA;
constexpr std::uint32_t k69678Flag = 0xB69678;
constexpr std::uint32_t kStringA = 0x6FA968;
constexpr std::uint32_t kStringASize = 0x6FA978;
constexpr std::uint32_t kStringACap = 0x6FA980;
constexpr std::uint32_t kStringB = 0x6FA8D8;
constexpr std::uint32_t kStringBSize = 0x6FA8E8;
constexpr std::uint32_t kStringBCap = 0x6FA8F0;
constexpr std::uint32_t k693EBIndex = 0x6FA7CC;
constexpr std::uint32_t k693EBName = 0x6FA7D0;
constexpr std::uint32_t k693EBX0 = 0xB6B5B0;
constexpr std::uint32_t k693EBX1 = 0xB6B698;
constexpr std::uint32_t k693EBY0 = 0xB6B5B4;
constexpr std::uint32_t k693EBY1 = 0xB6B69C;
constexpr std::uint32_t k693EBZ0 = 0xB6B5B8;
constexpr std::uint32_t k693EBZ1 = 0xB6B6A0;
constexpr std::uint32_t k693E9Index = 0x6FA78C;
constexpr std::uint32_t k693E9Radius = 0x6FA7A0;
constexpr std::uint32_t k693E9Name = 0x6FA7A8;
constexpr std::uint32_t k693EDBoxA = 0xB6B6C8;
constexpr std::uint32_t k693EDBoxAD = 0xB6B6D0;
constexpr std::uint32_t k693EDBoxB = 0xB6B730;
constexpr std::uint32_t k693EDBoxBD = 0xB6B738;
constexpr std::uint32_t k6967FBoxA = 0xB6B6E8;
constexpr std::uint32_t k6967FBoxB = 0xB6B638;
constexpr std::uint32_t k6967FBoxC = 0xB6B6F0;
constexpr std::uint32_t k6967FBoxD = 0xB6B640;
constexpr std::uint32_t k6942CPoint = 0xB6B628;
constexpr std::uint32_t k6942CPointD = 0xB6B630;
constexpr std::uint32_t k6942CTime = 0xB69DE8;
constexpr std::uint32_t k6942CPeriod = 0x6FA8F8;

// Wait / view / publish / button / move state.
constexpr std::uint32_t kWait = 0xB6B5AC;
constexpr std::uint32_t kViewArmed = 0xB69708;
constexpr std::uint32_t kViewActive = 0xB6942F;
constexpr std::uint32_t kViewLastTime = 0xB69A78;
constexpr std::uint32_t kViewSmooth = 0x6FA990;
constexpr std::uint32_t kViewTarget = 0xB6B5C0;
constexpr std::uint32_t kViewTargetD = 0xB6B5C8;
constexpr std::uint32_t kViewSaved = 0xB6B760;
constexpr std::uint32_t kViewSavedD = 0xB6B768;
constexpr std::uint32_t kViewPublish = 0xB6B6A8;
constexpr std::uint32_t kViewPublishD = 0xB6B6B0;
constexpr std::uint32_t kPublishFlag = 0xB693EE;
constexpr std::uint32_t kPublishClear = 0xB6967C;
constexpr std::uint32_t kRelease = 0xB6967E;
constexpr std::uint32_t kButtonFlag = 0xB693EC;
constexpr std::uint32_t kButtonButtons = 0xB6B6F4;
constexpr std::uint32_t kButtonTime = 0xB6B5D8;
constexpr std::uint32_t kMoveA = 0xB6B6B4;
constexpr std::uint32_t kMoveB = 0xB6B5BC;
constexpr std::uint32_t kWord48 = 0xB69818;
constexpr std::uint32_t kWord50 = 0xB69788;
constexpr std::uint32_t kLoopFlag = 0xB69679;
constexpr std::uint32_t kLastCursor = 0x6FA9A8;

// Shared view mirrors (same addresses the interpreter publishes).
constexpr std::uint32_t kViewPrimary = 0x7D4A68;
constexpr std::uint32_t kViewPrimaryD = 0x7D4A70;
constexpr std::uint32_t kViewSecondary = 0x7D4A74;
constexpr std::uint32_t kViewSecondaryD = 0x7D4A7C;
constexpr std::uint32_t kViewReference = 0x7CE98C;
constexpr std::uint32_t kViewReferenceD = 0x7CE994;
constexpr std::uint32_t kViewMirror = 0xB6B688;
constexpr std::uint32_t kViewMirrorD = 0xB6B690;

// (The visited tree object lives at 0xB69A68; its sentinel is heap state and
// stays outside the image, so Host::VisitedInsert is the observable effect.)

// Node field offsets.
constexpr std::uint32_t kNodeType = 0;
constexpr std::uint32_t kNodeAt16 = 16;
constexpr std::uint32_t kNodeAt28 = 28;
constexpr std::uint32_t kNodeArg144 = 144;
constexpr std::uint32_t kNodeAt176 = 176;
constexpr std::uint32_t kNodeAt180 = 180;
constexpr std::uint32_t kNodeAt184 = 184;
constexpr std::uint32_t kNodeAt186 = 186;
constexpr std::uint32_t kNodeAt188 = 188;
constexpr std::uint32_t kNodeAt292 = 292;
constexpr std::uint32_t kNodeAt296 = 296;
constexpr std::uint32_t kNodeAt300 = 300;
constexpr std::uint32_t kNodeAt316 = 316;
constexpr std::uint32_t kNodeAt320 = 320;
constexpr std::uint32_t kNodeAt328 = 328;
constexpr std::uint32_t kNodeAt400 = 400;
constexpr std::uint32_t kNodeStr48 = 48;
constexpr std::uint32_t kNodeStr80 = 80;
constexpr std::uint32_t kNodeStr112 = 112;
constexpr std::uint32_t kNodeStrSize = 16;   // std::string size field
constexpr std::uint32_t kNodeStrCap = 24;    // std::string capacity field
constexpr std::uint32_t kNodeName = 368;
constexpr std::uint32_t kNodeId = 332;

constexpr float kAimRadiusDefault = 40.0f;
constexpr float kFailDistance = 99999.0f;
constexpr float kCooldownWindow = 0.05f;
constexpr float kPursuitRadius = 15.0f;
constexpr float kPitchLimit = 89.0f;
constexpr float kYawLimit = 180.0f;
constexpr float kAngleSpan = 360.0f;
constexpr float kRad2Deg = 57.295776f;

}  // namespace build_path_rva

namespace build_path_detail {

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

inline std::uint16_t LoadU16(const std::uint8_t* image, std::uint32_t rva) {
    std::uint16_t value = 0;
    std::memcpy(&value, image + rva, 2);
    return value;
}

inline void StoreU16(std::uint8_t* image, std::uint32_t rva,
                     std::uint16_t value) {
    std::memcpy(image + rva, &value, 2);
}

inline void StorePair(std::uint8_t* image, std::uint32_t rva, const float v[3]) {
    std::memcpy(image + rva, v, 8);
    std::memcpy(image + rva + 8, v + 2, 4);
}

inline void StorePair(std::uint8_t* image, std::uint32_t rva, std::uint64_t pair,
                      std::uint32_t third) {
    std::memcpy(image + rva, &pair, 8);
    std::memcpy(image + rva + 8, &third, 4);
}

}  // namespace build_path_detail

namespace build_path_detail {

using namespace build_path_rva;

template <class Host>
class BuildPath {
public:
    BuildPath(std::uint8_t* image, Host& host) : image_(image), host_(&host) {}

    void operator()(std::uint8_t* cmd) { Run(cmd); }

    // --- PathInterpreter<BuildPath> host surface -------------------------
    float Interval() { return static_cast<float>(host_->Now()); }
    void* LocalEntity(std::int32_t* index) {
        *index = host_->LocalIndex();
        return *index >= 0 ? host_->LocalEntity(*index) : nullptr;
    }
    bool EntityAlive(void* entity) { return host_->EntityAlive(entity); }
    void EntityOrigin(void* entity, float out[3]) {
        host_->EntityOrigin(entity, out);
    }
    bool FindTarget(std::int32_t index, const std::uint8_t* name,
                    std::int32_t skip, bool allow_dormant, float out[3]) {
        return host_->FindTarget(index, name, skip, allow_dormant, out);
    }
    void EngineClientCmd(const char* command) {
        host_->EngineClientCmd(command);
    }
    bool RunLuaFile(const char* path, std::uint8_t arg) {
        return host_->RunLuaFile(path, arg);
    }
    void RunLuaString(const std::uint8_t* source, std::uint64_t size,
                      std::uint8_t arg) {
        host_->RunLuaString(source, size, arg);
    }
    void AssignImageString(std::uint32_t rva, const std::uint8_t* data,
                           std::uint64_t size) {
        host_->AssignImageString(rva, data, size);
    }
    std::int32_t DecrementRepeat(std::int32_t cursor, std::int32_t repeats) {
        return host_->DecrementRepeat(cursor, repeats);
    }
    void PushPathPoint(const std::uint8_t* point12) {
        host_->PushPathPoint(point12);
    }
    void AimAngles(const float* from, const float* to, float* pitch,
                   float* yaw) {
        host_->AimAngles(from, to, pitch, yaw);
    }

private:
    // 0x5C10: x = fmodf(x + 180, 360); if (x < 0) x += 360; return x - 180.
    float WrapAngle(float value) {
        float angle = value + kYawLimit;
        angle = host_->FmodF(angle, kAngleSpan);
        if (angle < 0.0f) angle += kAngleSpan;
        return angle - kYawLimit;
    }

    // 0x5C50: clamp pitch to +/-89, then wrap yaw through 0x5C10.
    void ClampViewAngles(float angles[3]) {
        if (angles[0] > kPitchLimit) angles[0] = kPitchLimit;
        if (angles[0] < -kPitchLimit) angles[0] = -kPitchLimit;
        angles[1] = WrapAngle(angles[1]);
        angles[2] = 0.0f;  // 0x5C50 zeroes the third angle
    }

    std::int32_t Count() const { return path_cursor_detail::NodeCount(image_); }

    std::uint8_t* Node(std::int32_t index) {
        return path_cursor_detail::Node(image_, index);
    }

    void Interp() {
        PathInterpreter<BuildPath<Host>> interpreter(image_, *this);
        interpreter();
    }

    void Quantize(std::uint8_t* cmd) { host_->QuantizeMovement(cmd); }

    // The point vector at 0xB69BB0 writes 12 bytes at begin when a slot is
    // already allocated; otherwise the original calls the 0x4A740 push.
    void PushPoint(const float point[3]) {
        if (LoadU64(image_, kPointBegin) == LoadU64(image_, kPointEnd)) {
            host_->PushPathPoint(reinterpret_cast<const std::uint8_t*>(point));
            return;
        }
        std::uint8_t* begin =
            reinterpret_cast<std::uint8_t*>(LoadU64(image_, kPointBegin));
        std::memcpy(begin, point, 12);
    }

    // 0xB6B6D4 blocks: health * 100 / max, with the original's double
    // MaxHealth call (first gate, second value) and the <=0 fallbacks.
    float HealthPercent(void* entity) {
        const std::int32_t health = host_->EntityHealth(entity);
        std::int32_t maximum = 100;
        bool zero = false;
        if (host_->EntityMaxHealth(entity) > 0) {
            maximum = host_->EntityMaxHealth(entity);
            if (maximum <= 0) zero = true;
        }
        if (zero) return 0.0f;
        return static_cast<float>(health) * 100.0f /
               static_cast<float>(maximum);
    }

    bool CooldownReady(float now) {
        const float last = LoadF(image_, kCooldown);
        return !(last >= 0.0f && now - last < kCooldownWindow);
    }

    void JumpAndInterp(std::int32_t cursor) {
        StoreI32(image_, kCursor, cursor);
        Interp();
    }

    // LABEL_52: clear the shadow vector, republish the local origin and reset
    // the remaining containers. `local` is list->get(v13); the original
    // re-fetches it here instead of reusing v14.
    void ClearTarget(std::int32_t local_index) {
        image_[kByteB9B5C] = 0;
        if (LoadU64(image_, kShadowEnd) != LoadU64(image_, kShadowBegin)) {
            StoreU64(image_, kShadowEnd, LoadU64(image_, kShadowBegin));
        }
        void* entity = nullptr;
        if (host_->HaveEntityList() && local_index >= 0) {
            entity = host_->ListEntity(local_index);
        }
        origin_entity_ = entity;
        ClearGlobalState(image_, entity != nullptr ? OriginCallback() : nullptr);
    }

    static void OriginThunk(void* user, float out[3]) {
        auto* self = static_cast<BuildPath*>(user);
        self->host_->EntityOrigin(self->origin_entity_, out);
    }

    const PathStateEntity* OriginCallback() {
        origin_state_.present = true;
        origin_state_.origin = &BuildPath::OriginThunk;
        origin_state_.user = this;
        return &origin_state_;
    }

    // Entry cleanup when 0xB6967B is zero: publish the last stored view.
    void CleanupInactive(std::uint8_t* cmd) {
        if (!image_[kPublishFlag] || image_[kViewArmed]) return;
        const std::uint64_t pair = LoadU64(image_, kViewPublish);
        const std::uint32_t third = LoadU32(image_, kViewPublishD);
        if (image_[kRelease]) {
            StorePair(image_, kViewPrimary, pair, third);
        } else {
            std::memcpy(cmd + 8, &pair, 8);
            std::memcpy(cmd + 16, &third, 4);
            StorePair(image_, kViewSecondary, pair, third);
        }
        StoreU32(image_, kViewReferenceD, third);
        StoreU64(image_, kViewReference, pair);
        StoreU64(image_, kViewMirror, pair);
        StoreU32(image_, kViewMirrorD, third);
    }

    // 0xB6970A: publish the node selected by interpreter case 0x1D from the
    // target cursor 0x6FA908.
    void TargetBlock() {
        if (!image_[kTargetBlockFlag]) return;
        if (!host_->HaveEngineClient() || !host_->HaveEntityList()) return;
        const std::int32_t cursor = LoadI32(image_, kTargetCursor);
        if (cursor < 0 || cursor >= Count()) return;
        std::uint8_t* node = Node(cursor);

        const std::int32_t local_index = host_->LocalIndex();
        void* local =
            local_index >= 0 ? host_->LocalEntity(local_index) : nullptr;

        float point[3] = {0.0f, 0.0f, 0.0f};
        if (!host_->FindTarget(node[kNodeAt400], node + kNodeName,
                               local_index, node[kNodeAt328] != 0, point)) {
            return;
        }
        if (node[kNodeAt320] == 0) return;

        float radius = LoadF(node, kNodeAt316);
        if (radius <= 0.0f) radius = kAimRadiusDefault;

        if (image_[kTargetAcquired]) {
            const float dx = point[0] - LoadF(image_, kTargetAnchor);
            const float dy = point[1] - LoadF(image_, kTargetAnchor + 4);
            const float distance = host_->SqrtF(dx * dx + dy * dy);
            if (distance > radius) {
                image_[kTargetAcquired] = 0;
                StorePair(image_, kTargetMirror, point);
                StorePair(image_, kAimPoint, point);
                PushPoint(point);
                ClearTarget(local_index);
            }
        } else {
            float local_distance = kFailDistance;
            if (local != nullptr) {
                float origin[3] = {0.0f, 0.0f, 0.0f};
                host_->EntityOrigin(local, origin);
                const float dx = origin[0] - LoadF(image_, kAimPoint);
                const float dy = origin[1] - LoadF(image_, kAimPoint + 4);
                local_distance = host_->SqrtF(dx * dx + dy * dy);
            }
            const float dx = point[0] - LoadF(image_, kTargetMirror);
            const float dy = point[1] - LoadF(image_, kTargetMirror + 4);
            const float target_distance = host_->SqrtF(dx * dx + dy * dy);
            if (LoadF(image_, kAimDistance) < local_distance ||
                target_distance > radius) {
                StorePair(image_, kAimPoint, point);
                PushPoint(point);
                if (target_distance > radius) {
                    StorePair(image_, kTargetMirror, point);
                    ClearTarget(local_index);
                }
            }
        }
        StorePair(image_, kTargetPoint, point);
    }

    // LABEL_56 and 0xB6942E: the two delayed cursor jumps.
    bool TimerBlocks(float now) {
        if (LoadF(image_, kDelayTime) > 0.0f &&
            now >= LoadF(image_, kDelayTime)) {
            StoreF(image_, kDelayTime, 0.0f);
            const std::int32_t cursor = LoadI32(image_, kDelayCursor);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        if (image_[kTimerGate] && LoadF(image_, kTimerTime) > 0.0f &&
            now >= LoadF(image_, kTimerTime)) {
            StoreF(image_, kTimerTime, 0.0f);
            image_[kTimerGate] = 0;
            AdvancePathCursor(image_);
            Interp();
        }
        return true;
    }

    // 0xB69709: local distance to the stored point exceeds the radius.
    bool Block69709(float now) {
        if (!image_[0xB69709]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr || !host_->EntityAlive(local)) return true;
        float origin[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, origin);
        const float dx = origin[0] - LoadF(image_, k69709Point);
        const float dy = origin[1] - LoadF(image_, k69709PointD);
        const float dz = origin[2] - LoadF(image_, k69709PointD + 4);
        const float distance = host_->SqrtF(dx * dx + dy * dy + dz * dz);
        if (LoadF(image_, k69709Radius) < distance) {
            const std::int32_t cursor = LoadI32(image_, kCursor69709A);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB69709] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB69709] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor69709B);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0x83C64E: local health percent against the bound threshold.
    bool Block83C64E(float now) {
        if (!image_[0x83C64E]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr || !host_->EntityAlive(local)) return true;
        const float percent = HealthPercent(local);
        if (LoadF(image_, k83C64EThreshold) <= percent) {
            const std::int32_t cursor = LoadI32(image_, kCursor83C64EA);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0x83C64E] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0x83C64E] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor83C64EB);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB69428: view deviation from the stored reference exceeds 5 degrees.
    bool Block69428(float now) {
        if (!image_[0xB69428]) return true;
        const float yaw_delta =
            WrapAngle(LoadF(image_, kViewSecondary + 4) -
                      LoadF(image_, k69428Ref + 4));
        const float pitch_delta = LoadF(image_, kViewSecondary) -
                                  LoadF(image_, k69428Ref);
        const float total = std::fabs(yaw_delta) + std::fabs(pitch_delta);
        if (LoadF(image_, k69428Threshold) < total) {
            const std::int32_t cursor = LoadI32(image_, kCursor69428A);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB69428] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB69428] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor69428B);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB6967A: command buttons overlap the required mask.
    bool Block6967A(std::uint8_t* cmd, float now) {
        if (!image_[0xB6967A]) return true;
        if ((LoadU32(cmd, 32) & LoadU32(image_, k6967AButtons)) != 0) {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB6967A] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor6967AB);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        } else {
            const std::int32_t cursor = LoadI32(image_, kCursor6967AA);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB6967A] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        }
        return true;
    }

    // 0xB6967D: local health percent below the bound threshold.
    bool Block6967D(float now) {
        if (!image_[0xB6967D]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr || !host_->EntityAlive(local)) return true;
        const float percent = HealthPercent(local);
        if (percent < LoadF(image_, k6967DThreshold)) {
            const std::int32_t cursor = LoadI32(image_, kCursor6967DA);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB6967D] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB6967D] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor6967DB);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB693EF: local on-ground gate, success cursor when airborne.
    bool Block693EF(float now) {
        if (!image_[0xB693EF]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        if (host_->EntityOnGround(local)) {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB693EF] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor693EFB);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        } else {
            const std::int32_t cursor = LoadI32(image_, kCursor693EFA);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB693EF] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        }
        return true;
    }

    // 0xB69429: local on-ground gate, success cursor when grounded.
    bool Block69429(float now) {
        if (!image_[0xB69429]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        if (host_->EntityOnGround(local)) {
            const std::int32_t cursor = LoadI32(image_, kCursor69429B);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB69429] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB69429] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor69429A);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0x83C64F: horizontal speed against the bound threshold.
    bool Block83C64F(float now) {
        if (!image_[0x83C64F]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        float velocity[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityVelocity(local, velocity);
        const float speed =
            host_->SqrtF(velocity[0] * velocity[0] + velocity[1] * velocity[1]);
        if (LoadF(image_, k83C64FThreshold) <= speed) {
            const std::int32_t cursor = LoadI32(image_, kCursor83C64FA);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0x83C64F] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0x83C64F] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor83C64FB);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB69678: string-confirmation block. A zero ready byte returns from the
    // whole body (not just this block), exactly like the original.
    bool Block69678() {
        if (!image_[k69678Flag]) return true;
        if (!image_[k69678Ready]) return false;
        const std::uint64_t size_a = LoadU64(image_, kStringASize);
        const std::uint64_t size_b = LoadU64(image_, kStringBSize);
        const std::uint64_t cap_a = LoadU64(image_, kStringACap);
        const std::uint64_t cap_b = LoadU64(image_, kStringBCap);
        const std::uint8_t* data_a =
            cap_a > 15 ? reinterpret_cast<const std::uint8_t*>(
                             LoadU64(image_, kStringA))
                       : image_ + kStringA;
        const std::uint8_t* data_b =
            cap_b > 15 ? reinterpret_cast<const std::uint8_t*>(
                             LoadU64(image_, kStringB))
                       : image_ + kStringB;
        bool equal = true;
        if (size_a != 0) {
            equal = size_a == size_b &&
                    std::memcmp(data_a, data_b,
                                static_cast<std::size_t>(size_a)) == 0;
        }
        image_[k69678Ready] = 0;
        StoreU64(image_, kStringASize, 0);
        if (cap_a <= 15) image_[kStringA] = 0;
        image_[k69678Flag] = 0;
        if (equal) {
            const std::int32_t cursor = LoadI32(image_, kCursor69678A);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            } else {
                const std::int32_t fallback = LoadI32(image_, kCursor69678B);
                if (fallback >= 0 && fallback < Count()) {
                    JumpAndInterp(fallback);
                } else {
                    AdvancePathCursor(image_);
                    Interp();
                }
            }
        }
        return true;
    }

    bool InBox(float origin[3], std::uint32_t ax, std::uint32_t az,
               std::uint32_t bx, std::uint32_t bz) {
        const float x0 = LoadF(image_, ax);
        const float x1 = LoadF(image_, bx);
        const float y0 = LoadF(image_, ax + 4);
        const float y1 = LoadF(image_, bx + 4);
        const float z0 = LoadF(image_, az);
        const float z1 = LoadF(image_, bz);
        const float xmin = x0 < x1 ? x0 : x1;
        const float xmax = x0 < x1 ? x1 : x0;
        const float ymin = y0 < y1 ? y0 : y1;
        const float ymax = y0 < y1 ? y1 : y0;
        const float zmin = z0 < z1 ? z0 : z1;
        const float zmax = z0 < z1 ? z1 : z0;
        return origin[0] >= xmin && origin[0] <= xmax && origin[1] >= ymin &&
               origin[1] <= ymax && origin[2] >= zmin && origin[2] <= zmax;
    }

    // 0xB693EB: box search, with an explicit-index fast path.
    bool Block693EB() {
        if (!image_[0xB693EB]) return true;
        bool found = false;
        const std::int32_t stored = LoadI32(image_, k693EBIndex);
        if (stored >= 0) {
            void* entity = host_->ListEntity(stored);
            if (entity != nullptr && !host_->EntityDormant(entity)) {
                float origin[3] = {0.0f, 0.0f, 0.0f};
                host_->EntityOrigin(entity, origin);
                found = InBox(origin, k693EBX0, k693EBZ0, k693EBX1,
                              k693EBZ1) &&
                        host_->EntityNameEquals(entity, image_ + k693EBName);
            }
        } else if (host_->HaveEntityList()) {
            const std::int32_t limit = host_->MaxIndex() + 1;
            if (limit >= 0) {
                std::int32_t i = 0;
                do {
                    void* entity = host_->ListEntity(i);
                    if (entity != nullptr && !host_->EntityDormant(entity)) {
                        float origin[3] = {0.0f, 0.0f, 0.0f};
                        host_->EntityOrigin(entity, origin);
                        if (InBox(origin, k693EBX0, k693EBZ0, k693EBX1,
                                  k693EBZ1) &&
                            host_->EntityNameEquals(entity,
                                                    image_ + k693EBName)) {
                            found = true;
                            break;
                        }
                    }
                } while (++i <= limit);
            }
        }
        if (found) {
            image_[0xB693EB] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor693EBA);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            } else {
                AdvancePathCursor(image_);
                Interp();
            }
        } else {
            const std::int32_t cursor = LoadI32(image_, kCursor693EBB);
            if (cursor >= 0 && cursor < Count()) {
                image_[0xB693EB] = 0;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB693E9: named entity within radius of the local origin.
    bool Block693E9(float now) {
        if (!image_[0xB693E9]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr || !host_->EntityAlive(local)) return true;
        float origin[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, origin);

        bool found = false;
        const std::int32_t wanted = LoadI32(image_, k693E9Index);
        if (wanted < 0) {
            const std::int32_t limit = host_->MaxIndex() + 1;
            if (limit >= 0) {
                std::int32_t i = 0;
                do {
                    void* entity = host_->ListEntity(i);
                    if (entity != nullptr && !host_->EntityDormant(entity)) {
                        float other[3] = {0.0f, 0.0f, 0.0f};
                        host_->EntityOrigin(entity, other);
                        const float dx = other[0] - origin[0];
                        const float dy = other[1] - origin[1];
                        const float dz = other[2] - origin[2];
                        const float distance =
                            host_->SqrtF(dx * dx + dy * dy + dz * dz);
                        if (LoadF(image_, k693E9Radius) >= distance &&
                            host_->EntityNameEquals(entity,
                                                    image_ + k693E9Name)) {
                            found = true;
                            break;
                        }
                    }
                } while (++i <= limit);
            }
        } else {
            float point[3] = {0.0f, 0.0f, 0.0f};
            std::uint8_t empty[32] = {0};
            if (host_->FindTarget(wanted, empty, -1, false, point)) {
                const float dx = point[0] - origin[0];
                const float dy = point[1] - origin[1];
                const float dz = point[2] - origin[2];
                const float distance =
                    host_->SqrtF(dx * dx + dy * dy + dz * dz);
                if (LoadF(image_, k693E9Radius) >= distance) found = true;
            }
        }

        if (!found) {
            const std::int32_t cursor = LoadI32(image_, kCursor693E9A);
            if (cursor >= 0 && cursor < Count()) {
                if (!CooldownReady(now)) return false;
                StoreF(image_, kCooldown, now);
                image_[0xB693E9] = 0;
                JumpAndInterp(cursor);
                return false;
            }
        } else {
            StoreF(image_, kCooldown, -1.0f);
            image_[0xB693E9] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor693E9B);
            if (cursor >= 0 && cursor < Count()) {
                image_[kAdvance] = 1;
                JumpAndInterp(cursor);
            }
        }
        return true;
    }

    // 0xB693ED: local origin inside the two-point box. A present local entity
    // always ends this call (LABEL_90), inside or outside.
    bool Block693ED() {
        if (!image_[0xB693ED]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        float origin[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, origin);
        if (InBox(origin, k693EDBoxA, k693EDBoxAD, k693EDBoxB, k693EDBoxBD)) {
            StoreF(image_, kCooldown, -1.0f);
            image_[kAdvance] = 1;
            image_[0xB693ED] = 0;
            const std::int32_t cursor = LoadI32(image_, kCursor693EDA);
            if (cursor < 0 || cursor >= Count()) return false;
            JumpAndInterp(cursor);
            return false;
        }
        const std::int32_t cursor = LoadI32(image_, kCursor693EDB);
        if (cursor >= 0 && cursor < Count()) {
            image_[0xB693ED] = 0;
            JumpAndInterp(cursor);
            return false;
        }
        return true;
    }

    // 0xB6967F: local origin inside the node box.
    bool Block6967F() {
        if (!image_[0xB6967F]) return true;
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) return true;
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        float origin[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, origin);
        if (InBox(origin, k6967FBoxA, k6967FBoxC, k6967FBoxB, k6967FBoxD)) {
            image_[0xB6967F] = 0;
            if (!AdvancePathCursor(image_)) return false;
            Interp();
        }
        return true;
    }

    // 0xB6942C: pursuit radius / dwell timer.
    bool Block6942C(float now) {
        if (!image_[0xB6942C]) {
            // LABEL_519: the flag was already clear at entry; only refresh
            // the stored point and stamp of the local player.
            if (image_[kActive] && host_->HaveEntityList() &&
                host_->HaveEngineClient()) {
                const std::int32_t index = host_->LocalIndex();
                void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
                if (local != nullptr) {
                    float origin[3] = {0.0f, 0.0f, 0.0f};
                    host_->EntityOrigin(local, origin);
                    StorePair(image_, k6942CPoint, origin);
                }
                StoreF(image_, k6942CTime, now);
            }
            return true;
        }
        if (!host_->HaveEntityList() || !host_->HaveEngineClient()) {
            return true;
        }
        const std::int32_t index = host_->LocalIndex();
        void* local = index >= 0 ? host_->LocalEntity(index) : nullptr;
        if (local == nullptr) return true;
        float origin[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, origin);
        float stamp = LoadF(image_, k6942CTime);
        if (stamp == 0.0f) {
            StorePair(image_, k6942CPoint, origin);
            stamp = now;
            StoreF(image_, k6942CTime, now);
        }
        const float dx = origin[0] - LoadF(image_, k6942CPoint);
        const float dy = origin[1] - LoadF(image_, k6942CPoint + 4);
        const float dz = origin[2] - LoadF(image_, k6942CPointD);
        const float distance = host_->SqrtF(dx * dx + dy * dy + dz * dz);
        if (distance <= kPursuitRadius) {
            if (now - stamp >= LoadF(image_, k6942CPeriod) / 1000.0f) {
                image_[0xB6942C] = 0;
                StoreF(image_, k6942CTime, 0.0f);
                if (!AdvancePathCursor(image_)) return false;
                Interp();
            }
        } else {
            StorePair(image_, k6942CPoint, origin);
            StoreF(image_, k6942CTime, now);
        }
        return true;
    }

    // 0xB6B5AC: wait deadline.
    bool WaitBlock(float now) {
        if (LoadF(image_, kWait) > 0.0f) {
            if (LoadF(image_, kWait) > now) return false;
            StoreF(image_, kWait, 0.0f);
            Interp();
        }
        return true;
    }

    void PublishView(std::uint8_t* cmd, const float angles[3]) {
        if (image_[kRelease]) {
            std::memcpy(image_ + kViewPrimary, angles, 8);
            std::memcpy(image_ + kViewPrimaryD, angles + 2, 4);
        } else {
            std::memcpy(cmd + 8, angles, 8);
            std::memcpy(cmd + 16, angles + 2, 4);
            std::memcpy(image_ + kViewSecondary, angles, 8);
            std::memcpy(image_ + kViewSecondaryD, angles + 2, 4);
        }
        std::memcpy(image_ + kViewReference, angles, 8);
        std::memcpy(image_ + kViewReferenceD, angles + 2, 4);
        std::memcpy(image_ + kViewMirror, angles, 8);
        std::memcpy(image_ + kViewMirrorD, angles + 2, 4);
    }

    // View interpolation / release, lines 1336-1411.
    bool ViewBlock(std::uint8_t* cmd, float now) {
        if (!image_[kViewArmed]) return true;
        float real = host_->RealTime();
        if (real <= 0.0f) real = now;
        float last = 0.0f;
        if (image_[kViewActive]) {
            last = LoadF(image_, kViewLastTime);
        } else {
            std::memcpy(image_ + kViewSaved, cmd + 8, 8);
            std::memcpy(image_ + kViewSavedD, cmd + 16, 4);
            last = real;
            StoreF(image_, kViewLastTime, real);
            image_[kViewActive] = 1;
        }
        const float ratio = (real - last) / LoadF(image_, kViewSmooth);
        if (ratio < 1.0f) {
            float angles[3] = {0.0f, 0.0f, 0.0f};
            angles[0] =
                (LoadF(image_, kViewTarget) - LoadF(image_, kViewSaved)) *
                    ratio +
                LoadF(image_, kViewSaved);
            angles[1] = WrapAngle(LoadF(image_, kViewTarget + 4) -
                                  LoadF(image_, kViewSaved + 4)) *
                            ratio +
                        LoadF(image_, kViewSaved + 4);
            angles[2] =
                (LoadF(image_, kViewTargetD) - LoadF(image_, kViewSavedD)) *
                    ratio +
                LoadF(image_, kViewSavedD);
            ClampViewAngles(angles);
            PublishView(cmd, angles);
        } else {
            float angles[3] = {LoadF(image_, kViewTarget),
                               LoadF(image_, kViewTarget + 4),
                               LoadF(image_, kViewTargetD)};
            PublishView(cmd, angles);
            image_[kViewArmed] = 0;
            image_[kViewActive] = 0;
            if (!AdvancePathCursor(image_)) return false;
            Interp();
        }
        return true;
    }

    // 0xB693EE: release the stored view and optionally advance.
    void PublishBlock(std::uint8_t* cmd) {
        if (!image_[kPublishFlag] || image_[kViewArmed]) return;
        float angles[3] = {LoadF(image_, kViewPublish),
                           LoadF(image_, kViewPublish + 4),
                           LoadF(image_, kViewPublishD)};
        PublishView(cmd, angles);
        if (image_[kPublishClear]) {
            image_[kPublishClear] = 0;
            image_[kPublishFlag] = 0;
            if (AdvancePathCursor(image_)) Interp();
        }
    }

    // 0xB693EC / 0xB6B5D8: button injection with hold window.
    void ButtonBlock(std::uint8_t* cmd, float now) {
        bool keep = false;
        if (image_[kButtonFlag]) {
            StoreU32(cmd, 32, LoadU32(cmd, 32) | LoadU32(image_, kButtonButtons));
            image_[kButtonFlag] = 0;
        } else if (LoadF(image_, kButtonTime) > 0.0f &&
                   LoadF(image_, kButtonTime) > now) {
            StoreU32(cmd, 32, LoadU32(cmd, 32) | LoadU32(image_, kButtonButtons));
            keep = true;
        } else {
            StoreF(image_, kButtonTime, 0.0f);
        }
        if (!keep) StoreU32(image_, kButtonButtons, 0);
    }

    void MoveBlock(std::uint8_t* cmd) {
        if (LoadF(image_, kMoveA) != 0.0f || LoadF(image_, kMoveB) != 0.0f) {
            StoreU32(cmd, 20, LoadU32(image_, kMoveA));
            StoreU32(cmd, 24, LoadU32(image_, kMoveB));
        }
        // 0x1A55B0 runs unconditionally after the movement write; the
        // function itself owns the config gate.
        Quantize(cmd);
    }

    void WordBlock(std::uint8_t* cmd) {
        if (LoadU16(image_, kWord48) != 0 || LoadU16(image_, kWord50) != 0) {
            StoreU16(cmd, 48, LoadU16(image_, kWord48));
            StoreU16(cmd, 50, LoadU16(image_, kWord50));
        }
    }

    void Apply(std::uint8_t* cmd) {
        ApplyPathCommand(image_, cmd,
                         [this](std::uint8_t* out) { Quantize(out); });
    }

    // 0xB69679: immediate re-advance loop.
    void LoopBlock(std::uint8_t* cmd) {
        while (image_[kLoopFlag]) {
            image_[kLoopFlag] = 0;
            image_[kTimerGate] = 0;
            StoreF(image_, kTimerTime, 0.0f);
            if (!AdvancePathCursor(image_)) {
                image_[kActive] = 0;
                break;
            }
            Interp();
            Apply(cmd);
            if (!image_[kLoopFlag]) break;
        }
    }

    // LABEL_394: node effects for every node whose +0x14C id equals the
    // current cursor.
    void NodeApply(std::uint8_t* cmd) {
        const std::int32_t count = Count();
        const std::int32_t cursor = LoadI32(image_, kCursor);
        if (cursor < 0 || cursor >= count) return;
        if (LoadI32(image_, kLastCursor) != cursor) {
            StoreI32(image_, kLastCursor, cursor);
            host_->VisitedClear();
        }
        std::int32_t index = 0;
        do {
            std::uint8_t* node = Node(index);
            const std::int32_t key = index;
            ++index;
            if (LoadI32(node, kNodeId) != cursor) continue;

            switch (LoadI32(node, kNodeType)) {
                case 1: {
                    std::memcpy(cmd + 8, node + kNodeAt16, 8);
                    std::memcpy(cmd + 16, node + kNodeAt16 + 8, 4);
                    std::uint64_t pair = 0;
                    std::uint32_t third = 0;
                    std::memcpy(&pair, node + kNodeAt16, 8);
                    std::memcpy(&third, node + kNodeAt16 + 8, 4);
                    StoreU64(image_, kViewReference, pair);
                    StoreU32(image_, kViewReferenceD, third);
                    StoreU64(image_, kViewSecondary, pair);
                    StoreU32(image_, kViewSecondaryD, third);
                    StoreU64(image_, kViewMirror, pair);
                    StoreU32(image_, kViewMirrorD, third);
                    break;
                }
                case 2:
                    StoreU32(cmd, 32,
                             LoadU32(cmd, 32) | LoadU32(node, kNodeAt28));
                    break;
                case 3: {
                    if (!host_->VisitedContains(key) &&
                        host_->HaveEngineClient() &&
                        LoadU64(node, kNodeStr48 + kNodeStrSize) != 0) {
                        const std::uint64_t size =
                            LoadU64(node, kNodeStr48 + kNodeStrSize);
                        const std::uint64_t cap =
                            LoadU64(node, kNodeStr48 + kNodeStrCap);
                        const char* data = reinterpret_cast<const char*>(
                            cap > 15 ? LoadU64(node, kNodeStr48)
                                     : reinterpret_cast<std::uint64_t>(
                                           node + kNodeStr48));
                        std::string command(data, static_cast<std::size_t>(size));
                        host_->EngineClientCmd(command.c_str());
                        host_->VisitedInsert(key);
                    }
                    break;
                }
                case 5: {
                    if (!host_->VisitedContains(key)) {
                        const std::uint64_t file_size =
                            LoadU64(node, kNodeStr112 + kNodeStrSize);
                        if (file_size != 0) {
                            const std::uint64_t cap =
                                LoadU64(node, kNodeStr112 + kNodeStrCap);
                            const char* file = reinterpret_cast<const char*>(
                                cap > 15 ? LoadU64(node, kNodeStr112)
                                         : reinterpret_cast<std::uint64_t>(
                                               node + kNodeStr112));
                            std::string path("C:/secretservice/luas/");
                            path.append(file,
                                        static_cast<std::size_t>(file_size));
                            if (file_size < 4 ||
                                path.compare(path.size() - 4, 4, ".lua") != 0) {
                                path += ".lua";
                            }
                            host_->RunLuaFile(path.c_str(), node[kNodeArg144]);
                        } else if (LoadU64(node,
                                           kNodeStr80 + kNodeStrSize) != 0) {
                            const std::uint64_t size =
                                LoadU64(node, kNodeStr80 + kNodeStrSize);
                            const std::uint64_t cap =
                                LoadU64(node, kNodeStr80 + kNodeStrCap);
                            const std::uint8_t* data =
                                cap > 15
                                    ? reinterpret_cast<const std::uint8_t*>(
                                          LoadU64(node, kNodeStr80))
                                    : node + kNodeStr80;
                            host_->RunLuaString(data, size, node[kNodeArg144]);
                        }
                        host_->VisitedInsert(key);
                    }
                    break;
                }
                case 8:
                    StoreU32(cmd, 20, LoadU32(node, kNodeAt176));
                    StoreU32(cmd, 24, LoadU32(node, kNodeAt180));
                    Quantize(cmd);
                    break;
                case 9:
                    StoreU16(cmd, 48, LoadU16(node, kNodeAt184));
                    StoreU16(cmd, 50, LoadU16(node, kNodeAt186));
                    break;
                case 0xA:
                    ApplyPathCommandSlots(
                        image_, node + kNodeAt188, cmd,
                        [this](std::uint8_t* out) { Quantize(out); });
                    break;
                case 0x1E:
                    AimNode(cmd, node);
                    break;
                default:
                    break;
            }
        } while (index < count);
    }

    // Node type 0x1E: aim at the node target. 0x566610 is atan2f, 0x5C50 is
    // the pitch/yaw clamp, 0x4C2070 the fmodf.
    void AimNode(std::uint8_t* cmd, std::uint8_t* node) {
        if (!host_->HaveEngineClient() || !host_->HaveEntityList()) return;
        const std::int32_t index = host_->LocalIndex();
        if (index < 0) return;
        void* local = host_->LocalEntity(index);
        float point[3] = {0.0f, 0.0f, 0.0f};
        if (local == nullptr || !host_->EntityAlive(local) ||
            !host_->FindTarget(LoadI32(node, kNodeAt400), node + kNodeName,
                               index, node[kNodeAt328] != 0, point)) {
            return;
        }
        float from[3] = {0.0f, 0.0f, 0.0f};
        host_->EntityOrigin(local, from);
        const float dx = point[0] - from[0];
        const float dy = point[1] - from[1];
        const float dz = point[2] - from[2];
        const float horizontal = host_->SqrtF(dy * dy + dx * dx);
        float pitch = host_->Atan2F(-dz, horizontal) * kRad2Deg;
        const float yaw_raw = host_->Atan2F(dy, dx) * kRad2Deg;
        if (pitch > kPitchLimit) pitch = kPitchLimit;
        if (pitch < -kPitchLimit) pitch = -kPitchLimit;
        float yaw = host_->FmodF(yaw_raw, kAngleSpan);
        if (yaw > kYawLimit) yaw = kYawLimit;
        if (yaw < -kYawLimit) yaw = -kYawLimit;
        float angles[3] = {pitch, yaw, 0.0f};

        const bool smooth =
            node[kNodeAt292] != 0 && LoadF(node, kNodeAt296) > 0.0f &&
            host_->HaveGlobals() && host_->FrameTime() > 0.0f;
        if (smooth) {
            float ratio =
                host_->FrameTime() / (LoadF(node, kNodeAt296) / 1000.0f);
            if (ratio > 1.0f) ratio = 1.0f;
            angles[0] = (pitch - LoadF(cmd, 8)) * ratio + LoadF(cmd, 8);
            angles[1] = WrapAngle(yaw - LoadF(cmd, 12)) * ratio +
                        LoadF(cmd, 12);
            angles[2] = 0.0f;
            ClampViewAngles(angles);
        }

        std::uint64_t pair = 0;
        std::memcpy(&pair, angles, 8);
        const std::uint32_t third = 0;
        if (node[kNodeAt300] != 0) {
            StoreU64(image_, kViewReference, pair);
            StoreU32(image_, kViewReferenceD, third);
            StoreU64(image_, kViewPrimary, pair);
            StoreU32(image_, kViewPrimaryD, third);
        } else {
            std::memcpy(cmd + 8, &pair, 8);
            std::memcpy(cmd + 16, &third, 4);
            StoreU64(image_, kViewReference, pair);
            StoreU64(image_, kViewSecondary, pair);
            StoreU32(image_, kViewSecondaryD, third);
        }
        StoreU32(image_, kViewReferenceD, third);
        StoreU64(image_, kViewMirror, pair);
        StoreU32(image_, kViewMirrorD, third);
    }

    void Run(std::uint8_t* cmd) {
        if (cmd == nullptr) return;
        if (!host_->HaveGlobals()) return;
        if (!host_->ConfigBool("misc_pathfinder_enable")) return;
        if (image_[kActive] == 0) {
            CleanupInactive(cmd);
            return;
        }
        const float now = static_cast<float>(host_->Now());

        TargetBlock();
        if (!TimerBlocks(now)) return;
        if (!Block69709(now)) return;
        if (!Block83C64E(now)) return;
        if (!Block69428(now)) return;
        if (!Block6967A(cmd, now)) return;
        if (!Block6967D(now)) return;
        if (!Block693EF(now)) return;
        if (!Block69429(now)) return;
        if (!Block83C64F(now)) return;
        if (!Block69678()) return;
        if (!Block693EB()) return;
        if (!Block693E9(now)) return;
        if (!Block693ED()) return;
        if (!Block6967F()) return;
        if (!Block6942C(now)) return;
        if (!WaitBlock(now)) return;
        if (!ViewBlock(cmd, now)) return;
        PublishBlock(cmd);
        ButtonBlock(cmd, now);
        MoveBlock(cmd);
        WordBlock(cmd);
        Apply(cmd);
        LoopBlock(cmd);
        NodeApply(cmd);
    }

    std::uint8_t* image_ = nullptr;
    Host* host_ = nullptr;
    void* origin_entity_ = nullptr;
    PathStateEntity origin_state_{};
};

}  // namespace build_path_detail

using build_path_detail::BuildPath;

template <class Host>
inline void RunBuildPath(std::uint8_t* image, Host& host, std::uint8_t* cmd) {
    BuildPath<Host> body(image, host);
    body(cmd);
}

}  // namespace kirkware::gameplay
