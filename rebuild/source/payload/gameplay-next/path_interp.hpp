// Path-script node interpreter, reconstructed from payload RVA 0x192C60
// (5360 bytes; next body 0x1A56E0 WalkPath). This is the script VM dispatch
// step: it lands on the first node at/after the cursor whose id (+0x14C) is
// negative, applies the node effect, and then either chains to the node's
// +0x110 target, advances the cursor through the verified AdvancePathCursor
// primitive, or deactivates the path.
//
// Driver transcribed from the annotated disassembly (not the HexRays
// variable names, which carry stale EAs):
//
//   LABEL_3 (0x192CF2): if begin == end return; engine (0x7EA8A8) and
//   globalvars (0x7EA8B8) must be non-null; interval =
//   (float)*(double*)(globalvars + 0x10).
//   landing (0x192D4D): count = (end-begin)>>5 * 0x4EC4EC4EC4EC4EC5;
//   if cursor >= count -> active (0xB6967B) = 0, return.
//   skip every node with id (+0x14C) >= 0, storing the cursor each step.
//   switch (type).
//
// Case tails measured at their call sites:
//   0x192E28 LABEL_21: AdvancePathCursor(); true -> landing, false ->
//            active = 0, return.
//   0x1934E9 LABEL_113: AdvancePathCursor(); true -> landing, false ->
//            plain return (path stays active).
//   0x1934F6: cursor = next (skip ids in place); -> landing.
//   0x1937FE LABEL_159: if active -> driver reload (LABEL_3), else return.
// The type-16 block after the switch is shared with 0x1E's miss path.
//
// Node strings are MSVC std::string objects (data +0, size +16,
// capacity +24) exactly as the original lays them out. String assignment
// (0x2A700), vector push (0x14A740), engine ClientCmd (+0x38), the Lua file
// loader (0x87BD0/0x84D60/0x97C30), the target finder 0x192730 and the
// entity angle block (0x7470/0x166610/0xC2070) are host seams: the original
// calls them through engine or CRT implementations outside this body. Each
// seam is exercised by the oracle rows and replayed by the C++ host; the
// finder 0x192730 is ported separately (path_target.hpp).
//
// Whole-body original-byte oracle: tools/path_interp_oracle.py.
// Replay: tests/payload/path_interp_test.cpp.
#pragma once

#include <cstdint>
#include <cstring>

#include "path_cursor.hpp"
#include "path_state.hpp"

namespace kirkware::gameplay {

namespace path_interp_rva {

constexpr std::uint32_t kActive = 0xB6967B;
constexpr std::uint32_t kCursor = 0xB6A2F8;
constexpr std::uint32_t kNodeBegin = 0xB6B590;
constexpr std::uint32_t kNodeEnd = 0xB6B598;
constexpr std::uint32_t kEngine = 0x7EA8A8;
constexpr std::uint32_t kGlobalVars = 0x7EA8B8;

constexpr std::uint32_t kNodeStride = 416;
constexpr std::uint32_t kType = 0;
constexpr std::uint32_t kNext = 0x110;
constexpr std::uint32_t kId = 0x14C;

constexpr std::uint32_t kAt4 = 4;
constexpr std::uint32_t kAt16 = 16;
constexpr std::uint32_t kAt24 = 24;
constexpr std::uint32_t kAt28 = 28;
constexpr std::uint32_t kAt32 = 32;
constexpr std::uint32_t kAt36 = 36;
constexpr std::uint32_t kAt48 = 48;    // MSVC std::string (case 3)
constexpr std::uint32_t kAt64 = 64;    // string size
constexpr std::uint32_t kAt72 = 72;    // string capacity
constexpr std::uint32_t kAt80 = 80;    // MSVC std::string (case 5 inline)
constexpr std::uint32_t kAt96 = 96;    // string size
constexpr std::uint32_t kAt112 = 112;  // MSVC std::string (case 5 file)
constexpr std::uint32_t kAt128 = 128;  // string size
constexpr std::uint32_t kAt144 = 144;
constexpr std::uint32_t kAt148 = 148;
constexpr std::uint32_t kAt156 = 156;
constexpr std::uint32_t kAt160 = 160;
constexpr std::uint32_t kAt168 = 168;
constexpr std::uint32_t kAt172 = 172;
constexpr std::uint32_t kAt176 = 176;
constexpr std::uint32_t kAt180 = 180;
constexpr std::uint32_t kAt184 = 184;
constexpr std::uint32_t kAt186 = 186;
constexpr std::uint32_t kAt188 = 188;
constexpr std::uint32_t kAt268 = 268;
constexpr std::uint32_t kAt272 = 272;
constexpr std::uint32_t kAt276 = 276;
constexpr std::uint32_t kAt280 = 280;
constexpr std::uint32_t kAt284 = 284;
constexpr std::uint32_t kAt288 = 288;
constexpr std::uint32_t kAt292 = 292;
constexpr std::uint32_t kAt296 = 296;
constexpr std::uint32_t kAt300 = 300;
constexpr std::uint32_t kAt301 = 301;
constexpr std::uint32_t kAt304 = 304;
constexpr std::uint32_t kAt308 = 308;
constexpr std::uint32_t kAt312 = 312;
constexpr std::uint32_t kAt328 = 328;
constexpr std::uint32_t kAt336 = 336;  // MSVC std::string (0x19)
constexpr std::uint32_t kAt368 = 368;  // MSVC std::string (0x1B/0x1C)
constexpr std::uint32_t kAt400 = 400;

// State written by the cases (each address re-derived from the annotated
// disassembly).
constexpr std::uint32_t kViewArmed = 0xB69708;
constexpr std::uint32_t kViewMode = 0xB6942F;
constexpr std::uint32_t kViewA = 0xB6B5C0;
constexpr std::uint32_t kViewB = 0xB6B5C8;
constexpr std::uint32_t kViewSmooth = 0x6FA990;
constexpr std::uint32_t kStoredView = 0xB6B6A8;
constexpr std::uint32_t kStoredViewD = 0xB6B6B0;
constexpr std::uint32_t kPublish = 0xB693EE;
constexpr std::uint32_t kPublishSrc = 0xB6967C;
constexpr std::uint32_t kReleaseTime = 0xB6967E;
constexpr std::uint32_t kButtonA = 0xB6B6F4;
constexpr std::uint32_t kButtonB = 0xB6B5D8;
constexpr std::uint32_t kButtonBFlag = 0xB693EC;
constexpr std::uint32_t kWaitTime = 0xB6B5AC;
constexpr std::uint32_t kType6Flag = 0xB6967F;
constexpr std::uint32_t kType6A = 0xB6B638;
constexpr std::uint32_t kType6B = 0xB6B640;
constexpr std::uint32_t kType6C = 0xB6B6E8;
constexpr std::uint32_t kType6D = 0xB6B6F0;
constexpr std::uint32_t kType7Flag = 0xB6942C;
constexpr std::uint32_t kType7A = 0x6FA8F8;
constexpr std::uint32_t kMoveA = 0xB6B6B4;
constexpr std::uint32_t kMoveB = 0xB6B5BC;
constexpr std::uint32_t kWord48 = 0xB69818;
constexpr std::uint32_t kWord50 = 0xB69788;
constexpr std::uint32_t kSlotTable = 0xB69A10;
constexpr std::uint32_t kSlotArmed = 0xB6942E;
constexpr std::uint32_t kCmdWait = 0xB6B178;
constexpr std::uint32_t kCmdImmediate = 0xB69679;
constexpr std::uint32_t kType11 = 0x6FA77C;
constexpr std::uint32_t kType11B = 0x6FA774;
constexpr std::uint32_t kType12MapCount = 0xB69A08;
constexpr std::uint32_t kType13Flag = 0xB693ED;
constexpr std::uint32_t kType13A = 0xB6B5A8;
constexpr std::uint32_t kType13B = 0x6FA998;
constexpr std::uint32_t kType13C = 0xB6B730;
constexpr std::uint32_t kType13D = 0xB6B738;
constexpr std::uint32_t kType13E = 0xB6B6C8;
constexpr std::uint32_t kType13F = 0xB6B6D0;
constexpr std::uint32_t kType14 = 0x6FA98C;
constexpr std::uint32_t kType15 = 0x6FA79C;
constexpr std::uint32_t kType15B = 0x6FA770;
constexpr std::uint32_t kType17Flag = 0xB69709;
constexpr std::uint32_t kType17A = 0xB6B6D8;
constexpr std::uint32_t kType17B = 0xB6B6E0;
constexpr std::uint32_t kType17C = 0xB6B648;
constexpr std::uint32_t kType17D = 0x6FA778;
constexpr std::uint32_t kType17E = 0x6FA774;
constexpr std::uint32_t kType18Flag = 0x83C64E;
constexpr std::uint32_t kType18A = 0xB6B6D4;
constexpr std::uint32_t kType18B = 0x6FA7F8;
constexpr std::uint32_t kType18C = 0x6FA780;
constexpr std::uint32_t kType19Flag = 0xB69428;
constexpr std::uint32_t kType19A = 0xB6B5F0;
constexpr std::uint32_t kType19B = 0xB6B5F8;
constexpr std::uint32_t kType19C = 0x6FA7C8;
constexpr std::uint32_t kType19D = 0x6FA960;
constexpr std::uint32_t kType19E = 0x6FA9A0;
constexpr std::uint32_t kType20Flag = 0xB6967A;
constexpr std::uint32_t kType20A = 0xB6B644;
constexpr std::uint32_t kType20B = 0x6FA994;
constexpr std::uint32_t kType20C = 0x6FA988;
constexpr std::uint32_t kType21Flag = 0xB6967D;
constexpr std::uint32_t kType21A = 0x6FA790;
constexpr std::uint32_t kType21B = 0x6FA784;
constexpr std::uint32_t kType21C = 0x6FA99C;
constexpr std::uint32_t kType22Flag = 0xB693EF;
constexpr std::uint32_t kType22A = 0x6FA90C;
constexpr std::uint32_t kType22B = 0x6FA8FC;
constexpr std::uint32_t kType23Flag = 0xB69429;
constexpr std::uint32_t kType23A = 0x6FA9AC;
constexpr std::uint32_t kType23B = 0x6FA7FC;
constexpr std::uint32_t kType24Flag = 0x83C64F;
constexpr std::uint32_t kType24A = 0x6FA794;
constexpr std::uint32_t kType24B = 0x6FA904;
constexpr std::uint32_t kType24C = 0x6FA798;
constexpr std::uint32_t kType25Flag = 0xB69678;
constexpr std::uint32_t kType25A = 0x6FA8D8;
constexpr std::uint32_t kType25B = 0x6FA964;
constexpr std::uint32_t kType25C = 0x6FA788;
constexpr std::uint32_t kType27Flag = 0xB693EB;
constexpr std::uint32_t kType27A = 0xB6B5B0;
constexpr std::uint32_t kType27B = 0xB6B5B8;
constexpr std::uint32_t kType27C = 0xB6B698;
constexpr std::uint32_t kType27D = 0xB6B6A0;
constexpr std::uint32_t kType27E = 0x6FA7D0;
constexpr std::uint32_t kType27F = 0x6FA7F0;
constexpr std::uint32_t kType27G = 0x6FA7A4;
constexpr std::uint32_t kType27H = 0x6FA7CC;
constexpr std::uint32_t kType28Flag = 0xB693E9;
constexpr std::uint32_t kType28A = 0x6FA9A4;
constexpr std::uint32_t kType28B = 0x6FA78C;
constexpr std::uint32_t kType28C = 0x6FA7A0;
constexpr std::uint32_t kType28D = 0x6FA900;
constexpr std::uint32_t kType28E = 0x6FA7A8;

constexpr std::uint32_t kDelayTime = 0xB6B5CC;
constexpr std::uint32_t kDelayNext = 0x6FA7F4;
constexpr std::uint32_t kFlagArmNext = 0xB6942B;

// Case 0x1D publish block.
constexpr std::uint32_t kTargetFlag = 0xB6970A;
constexpr std::uint32_t kTargetCursor = 0x6FA908;
constexpr std::uint32_t kTargetClear = 0xB6942D;
constexpr std::uint32_t kTargetPoint = 0xB6B720;
constexpr std::uint32_t kTargetPointD = 0xB6B728;
constexpr std::uint32_t kTargetMirror = 0xB6B6B8;
constexpr std::uint32_t kTargetMirrorD = 0xB6B6C0;
constexpr std::uint32_t kPointList = 0xB69BB0;
constexpr std::uint32_t kPointEnd = 0xB69BC8;
constexpr std::uint32_t kPointCap = 0xB69BD0;
constexpr std::uint32_t kAimPoint = 0xB69BA0;
constexpr std::uint32_t kAimPointD = 0xB69BA8;
constexpr std::uint32_t kAimByte88 = 0xB69C88;
constexpr std::uint32_t kAimDword8C = 0xB69C8C;
constexpr std::uint32_t kAimByte90 = 0xB69C90;
constexpr std::uint32_t kAimDistance = 0xB69C94;
constexpr std::uint32_t kAimFlagC0 = 0xB69AC0;
constexpr std::uint32_t kAimFlagD0 = 0xB69AD0;
constexpr std::uint32_t kAimWord5C = 0xB69B5C;
constexpr std::uint32_t kAimDword50 = 0xB69C50;
constexpr std::uint32_t kAimDword58 = 0xB69B58;
constexpr std::uint32_t kAimDwordF8 = 0xB69BF8;
constexpr std::uint32_t kMirrorC = 0xB6B688;
constexpr std::uint32_t kMirrorSrc = 0x7D4A74;
constexpr std::uint32_t kMirrorSrcD = 0x7D4A7C;

// MSVC std::string helpers ------------------------------------------------

inline std::uint64_t StrSize(const std::uint8_t* s) {
    std::uint64_t v = 0;
    std::memcpy(&v, s + 16, 8);
    return v;
}

inline const std::uint8_t* StrData(const std::uint8_t* s) {
    std::uint64_t cap = 0;
    std::memcpy(&cap, s + 24, 8);
    if (cap > 15) {
        const std::uint8_t* p = nullptr;
        std::memcpy(&p, s, 8);
        return p;
    }
    return s;
}

}  // namespace path_interp_rva

// Sentinel returns from Dispatch: kLanding means "resume the landing scan",
// kReload means "jump back to the driver gate at LABEL_3". Both are wider
// than a char result so they cannot collide with a real char.
inline constexpr std::uint16_t kPathLanding = 0x1FF;
inline constexpr std::uint16_t kPathReload = 0x1FE;

namespace path_interp_detail {

using namespace path_interp_rva;

template <class Host>
class PathInterpreter {
public:
    PathInterpreter(std::uint8_t* image, Host& host)
        : image_(image), host_(&host) {}

    std::uint8_t operator()() { return Run(); }

private:
    std::uint8_t Run() {
    driver:
        if (image_[kActive] == 0) return al_;
        if (LoadQ(kNodeBegin) == LoadQ(kNodeEnd)) return 0;
        if (LoadQ(kEngine) == 0 || LoadQ(kGlobalVars) == 0) return 0;
        al_ = static_cast<std::uint8_t>(LoadQ(kGlobalVars) & 0xFF);
        const float interval = host_->Interval();

    landing:
        {
            std::int32_t cursor = LoadI(kCursor);
            const std::int32_t count = NodeCount();
            if (cursor >= count) {
                image_[kActive] = 0;
                return al_;
            }
            while (NodeI(cursor, kId) >= 0) {
                ++cursor;
                StoreI(kCursor, cursor);
                al_ = static_cast<std::uint8_t>(cursor & 0xFF);
                if (cursor >= count) {
                    image_[kActive] = 0;
                    return al_;
                }
            }
            std::uint8_t* node = NodePtr(cursor);
            const std::int32_t type = LoadD(node + kType);
            const std::uint16_t result =
                Dispatch(cursor, node, type, interval);
            if (result == kPathLanding) goto landing;
            if (result == kPathReload) goto driver;
            return static_cast<std::uint8_t>(result & 0xFF);
        }
    }

private:
    std::uint16_t Dispatch(std::int32_t cursor, std::uint8_t* node,
                           std::int32_t type, float interval) {
        switch (type) {
            case 0: {
                image_[kType6Flag] = 0;
                image_[kType7Flag] = 0;
                ResetPathPointPublish();
                PushPathPoint(node + kAt4);
                StoreQ(kAimPoint, LoadQ(node + kAt4));
                StoreD(kAimPointD, LoadD(node + 12));
                image_[kAimByte88] = node[kAt301];
                StoreD(kAimDword8C, LoadD(node + kAt304));
                image_[kAimByte90] = node[kAt308];
                const float hold = LoadF(node + kAt312);
                StoreF(kAimDistance, hold <= 0.0f ? 40.0f : hold);
                image_[kAimFlagC0] = 1;
                image_[kAimFlagD0] = 1;
                StoreW(kAimWord5C, 0x0100);
                StoreD(kAimDword50, 0);
                if (LoadQ(kPointCap) != LoadQ(kPointEnd)) {
                    StoreQ(kPointCap, LoadQ(kPointEnd));
                }
                StoreD(kAimDword58, 0);
                StoreD(kAimDwordF8, static_cast<std::int32_t>(0xFFFFFFFEu));
                StoreQ(kMirrorC, LoadQ(kMirrorSrc));
                StoreD(kMirrorC + 8, LoadD(kMirrorSrcD));
                return static_cast<std::uint8_t>(LoadD(kMirrorSrcD) & 0xFF);
            }
            case 1: {
                if (node[kAt292] != 0 && LoadF(node + kAt296) > 0.0f) {
                    image_[kViewArmed] = 1;
                    image_[kViewMode] = 0;
                    StoreQ(kViewA, LoadQ(node + kAt16));
                    StoreD(kViewB, LoadD(node + kAt24));
                    StoreF(kViewSmooth,
                           static_cast<float>(LoadF(node + kAt296) /
                                              1000.0f));
                    image_[kReleaseTime] = node[kAt300];
                    return node[kAt300];
                }
                StoreQ(kStoredView, LoadQ(node + kAt16));
                StoreD(kStoredViewD, LoadD(node + kAt24));
                return PublishStoredAim(node);
            }
            case 2: {
                const std::int32_t button = LoadD(node + kAt28);
                StoreD(kButtonA, button);
                const float hold = LoadF(node + kAt32);
                if (hold <= 0.0f) {
                    StoreF(kButtonB, 0.0f);
                    image_[kButtonBFlag] = button != 0 ? 1 : 0;
                } else {
                    StoreF(kButtonB,
                           static_cast<float>(hold / 1000.0f + interval));
                    image_[kButtonBFlag] = 0;
                }
                return TailAdvance();
            }
            case 3: {
                const std::uint8_t* str = node + kAt48;
                if (StrSize(str) != 0) {
                    host_->EngineClientCmd(
                        reinterpret_cast<const char*>(StrData(str)));
                }
                return TailAdvance();
            }
            case 4: {
                StoreF(kWaitTime,
                       static_cast<float>(LoadF(node + kAt36) / 1000.0f +
                                          interval));
                if (!AdvancePathCursor(image_)) {
                    al_ = 0;
                    return 0;
                }
                al_ = 1;
                if (LoadF(node + kAt36) > 0.0f) return al_;
                StoreD(kWaitTime, 0);
                return kPathReload;
            }
            case 5: {
                RunLua(node);
                return TailAdvance();
            }
            case 6: {
                image_[kType6Flag] = 1;
                StoreQ(kType6A, LoadQ(node + kAt148));
                StoreD(kType6B, LoadD(node + kAt156));
                StoreQ(kType6C, LoadQ(node + kAt160));
                StoreD(kType6D, LoadD(node + kAt168));
                return node[kAt168];
            }
            case 7: {
                image_[kType7Flag] = 1;
                StoreD(kType7A, LoadD(node + kAt172));
                return 7;
            }
            case 8: {
                StoreD(kMoveA, LoadD(node + kAt176));
                StoreD(kMoveB, LoadD(node + kAt180));
                return TailAdvance();
            }
            case 9: {
                StoreW(kWord48, LoadW(node + kAt184));
                StoreW(kWord50, LoadW(node + kAt186));
                return TailAdvance();
            }
            case 10: {
                std::memcpy(image_ + kSlotTable, node + kAt188, 80);
                StoreD(kSlotTable + 80, LoadD(node + kAt268));
                image_[kSlotArmed] = 1;
                const float wait = LoadF(node + kAt32);
                const float until =
                    wait > 0.0f
                        ? static_cast<float>(wait / 1000.0f + interval)
                        : 0.0f;
                StoreF(kCmdWait, until);
                image_[kCmdImmediate] = wait > 0.0f ? 0 : 1;
                return static_cast<std::uint8_t>(LoadD(node + kAt268) & 0xFF);
            }
            case 11:
                StoreD(kType11, LoadD(node + kAt272));
                return TailNext(LoadD(node + kAt276));
            case 12:
                return Case12(cursor, node);
            case 13: {
                image_[kType13Flag] = 1;
                StoreD(kType13A, LoadD(node + kAt272));
                StoreD(kType13B, LoadD(node + kAt276));
                StoreQ(kType13C, LoadQ(node + kAt148));
                StoreD(kType13D, LoadD(node + kAt156));
                StoreQ(kType13E, LoadQ(node + kAt160));
                StoreD(kType13F, LoadD(node + kAt168));
                return node[kAt168];
            }
            case 14:
                StoreD(kType14, LoadD(node + kAt272));
                return TailNext(LoadD(node + kAt276));
            case 15:
                StoreD(kType15, LoadD(node + kAt272));
                StoreD(kType15B, LoadD(node + kAt276));
                return TailNext(LoadD(node + kAt276));
            case 16:
                return Type16Block(node, interval);
            case 0x11: {
                image_[kType17Flag] = 1;
                StoreQ(kType17A, LoadQ(node + kAt4));
                StoreD(kType17B, LoadD(node + 12));
                StoreD(kType17C, LoadD(node + kAt284));
                StoreD(kType17D, LoadD(node + kAt272));
                StoreD(kType17E, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x12: {
                image_[kType18Flag] = 1;
                StoreD(kType18A, LoadD(node + kAt288));
                StoreD(kType18B, LoadD(node + kAt272));
                StoreD(kType18C, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x13: {
                image_[kType19Flag] = 1;
                StoreQ(kType19A, LoadQ(node + kAt16));
                StoreD(kType19B, LoadD(node + kAt24));
                const float smooth = LoadF(node + kAt288);
                StoreF(kType19C, smooth <= 0.0f ? 5.0f : smooth);
                StoreD(kType19D, LoadD(node + kAt272));
                StoreD(kType19E, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x14: {
                image_[kType20Flag] = 1;
                StoreD(kType20A, LoadD(node + kAt28));
                StoreD(kType20B, LoadD(node + kAt272));
                StoreD(kType20C, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x15: {
                image_[kType21Flag] = 1;
                StoreD(kType21A, LoadD(node + kAt288));
                StoreD(kType21B, LoadD(node + kAt272));
                StoreD(kType21C, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x16: {
                image_[kType22Flag] = 1;
                StoreD(kType22A, LoadD(node + kAt272));
                StoreD(kType22B, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x17: {
                image_[kType23Flag] = 1;
                StoreD(kType23A, LoadD(node + kAt272));
                StoreD(kType23B, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x18: {
                image_[kType24Flag] = 1;
                const float wait = LoadF(node + kAt288);
                StoreF(kType24A, wait < 0.0f ? 10.0f : wait);
                StoreD(kType24B, LoadD(node + kAt272));
                StoreD(kType24C, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x19: {
                image_[kType25Flag] = 1;
                AssignNodeString(kType25A, node + kAt336);
                StoreD(kType25B, LoadD(node + kAt272));
                StoreD(kType25C, LoadD(node + kAt276));
                return node[kAt276];
            }
            case 0x1A:
                image_[kActive] = 0;
                return static_cast<std::uint8_t>(type);
            case 0x1B: {
                image_[kType27Flag] = 1;
                StoreQ(kType27A, LoadQ(node + kAt148));
                StoreD(kType27B, LoadD(node + kAt156));
                StoreQ(kType27C, LoadQ(node + kAt160));
                StoreD(kType27D, LoadD(node + kAt168));
                AssignNodeString(kType27E, node + kAt368);
                StoreD(kType27F, LoadD(node + kAt272));
                StoreD(kType27G, LoadD(node + kAt276));
                StoreD(kType27H, LoadD(node + kAt400));
                return node[kAt400];
            }
            case 0x1C: {
                image_[kType28Flag] = 1;
                const float radius = LoadF(node + kAt284);
                StoreF(kType28C, radius <= 0.0f ? 100.0f : radius);
                StoreD(kType28D, LoadD(node + kAt272));
                StoreD(kType28A, LoadD(node + kAt276));
                AssignNodeString(kType28E, node + kAt368);
                StoreD(kType28B, LoadD(node + kAt400));
                return node[kAt400];
            }
            case 0x1D:
                return Case1D(node);
            case 0x1E:
                return Case1E(node, interval);
            default:
                return TailAdvance();
        }
    }

    // LABEL_21: advance, then landing; advance false deactivates the path.
    std::uint16_t TailAdvance() {
        if (!AdvancePathCursor(image_)) {
            al_ = 0;
            image_[kActive] = 0;
            return 0;
        }
        al_ = 1;
        return kPathLanding;
    }

    // LABEL_85: a valid next jumps straight to the landing scan; an invalid
    // one advances and returns on failure without clearing active.
    std::uint16_t TailNext(std::int32_t next) {
        const std::int32_t count = NodeCount();
        if (next < 0 || next >= count) return AdvanceOrLanding();
        std::int32_t index = next;
        StoreI(kCursor, index);
        while (index < count && NodeI(index, kId) >= 0) {
            ++index;
            StoreI(kCursor, index);
        }
        return kPathLanding;
    }

    // LABEL_159 after AdvancePathCursor: reload the driver when the path is
    // still active, otherwise return the advance result.
    std::uint16_t TailAdvanceReload() {
        if (!AdvancePathCursor(image_)) {
            al_ = 0;
            return 0;
        }
        al_ = 1;
        if (image_[kActive] == 0) return al_;
        return kPathReload;
    }

    // LABEL_113: advance, return on failure without deactivating.
    std::uint16_t AdvanceOrLanding() {
        if (!AdvancePathCursor(image_)) {
            al_ = 0;
            return 0;
        }
        al_ = 1;
        return kPathLanding;
    }

    std::uint16_t Case12(std::int32_t cursor, std::uint8_t* node) {
        const std::int32_t repeats = LoadD(node + kAt280);
        if (repeats != 0) {
            const std::int32_t remaining =
                host_->DecrementRepeat(cursor, repeats);
            if (remaining <= 0) return AdvanceOrLanding();
        }
        return TailNext(LoadD(node + kAt272));
    }

    // Shared delayed-jump block after the second switch (type 0x10 and the
    // 0x1E miss path land here).
    std::uint16_t Type16Block(std::uint8_t* node, float interval) {
        const float wait = LoadF(node + kAt36);
        const std::int32_t next = LoadD(node + kAt272);
        if (wait > 0.0f) {
            StoreF(kDelayTime,
                   static_cast<float>(wait / 1000.0f + interval));
            StoreD(kDelayNext, next);
            return static_cast<std::uint16_t>(next & 0xFF);
        }
        StoreD(kDelayTime, 0);
        StoreD(kDelayNext, static_cast<std::int32_t>(0xFFFFFFFFu));
        if (next >= 0 && next < NodeCount()) {
            image_[kFlagArmNext] = 1;
            StoreI(kCursor, next);
            al_ = static_cast<std::uint8_t>(next & 0xFF);
            if (image_[kActive] == 0) {
                return static_cast<std::uint16_t>(next & 0xFF);
            }
            return kPathReload;
        }
        return static_cast<std::uint16_t>(next & 0xFF);
    }

    std::uint8_t PublishStoredAim(std::uint8_t* node) {
        image_[kPublish] = 1;
        image_[kPublishSrc] = 1;
        image_[kReleaseTime] = node[kAt300];
        return node[kAt300];
    }

    std::uint16_t Case1D(std::uint8_t* node) {
        std::int32_t index = -1;
        void* local = host_->LocalEntity(&index);
        float point[3] = {0.0f, 0.0f, 0.0f};
        const std::uint8_t* name = node + kAt368;
        if (host_->FindTarget(LoadD(node + kAt400), name, index,
                              node[kAt328] != 0, point)) {
            image_[kTargetFlag] = 1;
            StoreD(kTargetCursor, LoadI(kCursor));
            image_[kTargetClear] = 0;
            StoreQ(kTargetPoint, PointQ(point));
            StoreD(kTargetPointD, PointD(point));
            StoreQ(kTargetMirror, PointQ(point));
            StoreD(kTargetMirrorD, PointD(point));
            ResetPathPointPublish();
            PushPathPoint(reinterpret_cast<const std::uint8_t*>(point));
            StoreQ(kAimPoint, PointQ(point));
            StoreD(kAimPointD, PointD(point));
            image_[kAimByte88] = node[kAt301];
            StoreD(kAimDword8C, LoadD(node + kAt304));
            image_[kAimByte90] = node[kAt308];
            const float hold = LoadF(node + kAt312);
            StoreF(kAimDistance, hold <= 0.0f ? 40.0f : hold);
            image_[kAimFlagC0] = 1;
            image_[kAimFlagD0] = 1;
            StoreW(kAimWord5C, 0x0100);
            StoreD(kAimDword50, 0);
            if (LoadQ(kPointCap) != LoadQ(kPointEnd)) {
                StoreQ(kPointCap, LoadQ(kPointEnd));
            }
            StoreD(kAimDword58, 0);
            StoreD(kAimDwordF8, static_cast<std::int32_t>(0xFFFFFFFEu));
            StoreQ(kMirrorC, LoadQ(kMirrorSrc));
            StoreD(kMirrorC + 8, LoadD(kMirrorSrcD));
            origin_entity_ = local;
            PathStateEntity ent;
            ent.present = local != nullptr;
            ent.origin = &PathInterpreter::OriginThunk;
            ent.user = this;
            ClearGlobalState(image_, &ent);
            return 0;
        }
        return TailAdvanceReload();
    }

    std::uint16_t Case1E(std::uint8_t* node, float /*interval*/) {
        std::int32_t index = -1;
        void* local = host_->LocalEntity(&index);
        float point[3] = {0.0f, 0.0f, 0.0f};
        const std::uint8_t* name = node + kAt368;
        const bool hit =
            local != nullptr && host_->EntityAlive(local) &&
            host_->FindTarget(LoadD(node + kAt400), name, index,
                              node[kAt328] != 0, point);
        if (hit) {
            float from[3] = {0.0f, 0.0f, 0.0f};
            host_->EntityOrigin(local, from);
            float pitch = 0.0f;
            float yaw = 0.0f;
            host_->AimAngles(from, point, &pitch, &yaw);
            if (node[kAt292] != 0 && LoadF(node + kAt296) > 0.0f) {
                image_[kViewArmed] = 1;
                image_[kViewMode] = 0;
                StoreF(kViewA, pitch);
                StoreF(kViewA + 4, yaw);
                StoreD(kViewB, 0);
                StoreF(kViewSmooth,
                       static_cast<float>(LoadF(node + kAt296) / 1000.0f));
                image_[kReleaseTime] = node[kAt300];
                return node[kAt300];
            }
            StoreF(kStoredView, pitch);
            StoreF(kStoredView + 4, yaw);
            StoreD(kStoredViewD, 0);
            return PublishStoredAim(node);
        }
        return TailAdvanceReload();
    }

    void RunLua(std::uint8_t* node) {
        const std::uint8_t* file_name = node + kAt112;
        if (StrSize(file_name) != 0) {
            char path[512];
            const char prefix[] = "C:/secretservice/luas/";
            std::memcpy(path, prefix, sizeof(prefix) - 1);
            std::size_t at = sizeof(prefix) - 1;
            const std::uint64_t len = StrSize(file_name);
            const std::uint8_t* data = StrData(file_name);
            const std::uint64_t room = sizeof(path) - at - 5;
            const std::uint64_t copy = len < room ? len : room;
            std::memcpy(path + at, data, static_cast<std::size_t>(copy));
            at += static_cast<std::size_t>(copy);
            bool has_lua = false;
            if (copy >= 4) {
                has_lua = std::memcmp(path + at - 4, ".lua", 4) == 0;
            }
            if (!has_lua) {
                std::memcpy(path + at, ".lua", 4);
                at += 4;
            }
            path[at] = '\0';
            host_->RunLuaFile(path, node[kAt144]);
            return;
        }
        const std::uint8_t* inline_source = node + kAt80;
        if (StrSize(inline_source) != 0) {
            host_->RunLuaString(StrData(inline_source), StrSize(inline_source),
                                node[kAt144]);
        }
    }

    void PushPathPoint(const std::uint8_t* point12) {
        host_->PushPathPoint(point12);
    }

    void AssignNodeString(std::uint32_t dst_rva, const std::uint8_t* src) {
        host_->AssignImageString(dst_rva, StrData(src), StrSize(src));
    }

    void ResetPathPointPublish() {
        if (LoadQ(kPointEnd) != LoadQ(kPointList)) {
            StoreQ(kPointEnd, LoadQ(kPointList));
        }
        StoreD(kAimDword50, 0);
        StoreF(kAimDistance, 40.0f);
        image_[kAimByte88] = 0;
        StoreD(kAimDword8C, 0);
        image_[kAimByte90] = 0;
    }

    static void OriginThunk(void* user, float out[3]) {
        auto* self = static_cast<PathInterpreter*>(user);
        self->host_->EntityOrigin(self->origin_entity_, out);
    }

    std::uint64_t LoadQ(std::uint32_t rva) const {
        std::uint64_t v = 0;
        std::memcpy(&v, image_ + rva, 8);
        return v;
    }
    std::uint64_t LoadQ(const std::uint8_t* p) const {
        std::uint64_t v = 0;
        std::memcpy(&v, p, 8);
        return v;
    }
    std::int32_t LoadI(std::uint32_t rva) const {
        std::int32_t v = 0;
        std::memcpy(&v, image_ + rva, 4);
        return v;
    }
    std::int32_t LoadD(std::uint8_t* p) const {
        std::int32_t v = 0;
        std::memcpy(&v, p, 4);
        return v;
    }
    std::int32_t LoadD(std::uint32_t rva) const { return LoadI(rva); }
    std::uint16_t LoadW(std::uint8_t* p) const {
        std::uint16_t v = 0;
        std::memcpy(&v, p, 2);
        return v;
    }
    float LoadF(std::uint8_t* p) const {
        float v = 0.0f;
        std::memcpy(&v, p, 4);
        return v;
    }
    void StoreQ(std::uint32_t rva, std::uint64_t v) {
        std::memcpy(image_ + rva, &v, 8);
    }
    void StoreI(std::uint32_t rva, std::int32_t v) {
        std::memcpy(image_ + rva, &v, 4);
    }
    void StoreD(std::uint32_t rva, std::int32_t v) {
        std::memcpy(image_ + rva, &v, 4);
    }
    void StoreD(std::uint8_t* p, std::int32_t v) { std::memcpy(p, &v, 4); }
    void StoreW(std::uint32_t rva, std::uint16_t v) {
        std::memcpy(image_ + rva, &v, 2);
    }
    void StoreF(std::uint32_t rva, float v) {
        std::memcpy(image_ + rva, &v, 4);
    }
    std::int32_t NodeCount() const {
        return path_cursor_detail::NodeCount(image_);
    }
    std::int32_t NodeI(std::int32_t index, std::uint32_t off) const {
        return path_cursor_detail::NodeI32(image_, index, off);
    }
    std::uint8_t* NodePtr(std::int32_t index) {
        return path_cursor_detail::Node(image_, index);
    }
    static std::uint64_t PointQ(const float p[3]) {
        std::uint64_t v = 0;
        std::memcpy(&v, p, 8);
        return v;
    }
    static std::int32_t PointD(const float p[3]) {
        std::int32_t v = 0;
        std::memcpy(&v, reinterpret_cast<const char*>(p) + 8, 4);
        return v;
    }

    std::uint8_t* image_ = nullptr;
    Host* host_ = nullptr;
    void* origin_entity_ = nullptr;
    std::uint8_t al_ = 0;
};

}  // namespace path_interp_detail

using path_interp_detail::PathInterpreter;

}  // namespace kirkware::gameplay
