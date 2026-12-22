// Pathfinder state layer, reconstructed from payload RVAs
//   0x1A4D20 ClearGlobalState (368 bytes)
//   0x1A6DD0 ResetGlobalState (125 bytes)
//   0x197490 ResetPathState   (257 bytes)
//
// All three bodies are pure data resets over payload globals; the only host
// interaction is ClearGlobalState's optional publish of the entity origin
// (vtable +0x48) to 0xB6B678/0xB6B680. Every address below was re-derived
// from the annotated disassembly, not from HexRays variable names (the
// decompiler prints some globals under stale names, e.g. 0xB69A80 as
// qword_1E5DD769A80). The image view addresses bytes exactly like the
// original (RVA == byte offset from the payload base), so the frozen byte
// runs in tests/payload/path_state_vectors.txt are directly comparable.
//
// Container resets: 0x197490 walks two std::_Tree sentinels (0xB69A00,
// 0xB69A68) and 0x1A4D20 clears an unordered_map (0xB69A80). 0x1AD9F0 /
// 0x1AD980 / 0x29BF0 dereference valid empty containers before touching
// anything else; the oracle seeds those preconditions, and the port does the
// observable writes (sentinel descriptor count zero; empty map is untouched).
// Heap node freeing is outside the compared image windows and outside the
// port's concern.
//
// Whole-body original-byte replay: tools/path_state_oracle.py.
#pragma once

#include <cstdint>
#include <cstring>

namespace kirkware::gameplay {

namespace path_state_rva {

// --- scalars reset by 0x197490 (ResetPathState) ---
constexpr std::uint32_t kFlagB967B = 0xB6967B;
constexpr std::uint32_t kDwordB6B6F4 = 0xB6B6F4;
constexpr std::uint32_t kByteB693EC = 0xB693EC;
constexpr std::uint32_t kDwordB6B6B4 = 0xB6B6B4;
constexpr std::uint32_t kDwordB6B5BC = 0xB6B5BC;
constexpr std::uint32_t kWordB69818 = 0xB69818;
constexpr std::uint32_t kWordB69788 = 0xB69788;
constexpr std::uint32_t kByteB6967F = 0xB6967F;
constexpr std::uint32_t kByteB6942C = 0xB6942C;
constexpr std::uint32_t kByteB6942E = 0xB6942E;
constexpr std::uint32_t kDwordB6B178 = 0xB6B178;
constexpr std::uint32_t kByteB69679 = 0xB69679;
constexpr std::uint32_t kByteB693ED = 0xB693ED;
constexpr std::uint32_t kByteB693EE = 0xB693EE;
constexpr std::uint32_t kByteB6967C = 0xB6967C;
constexpr std::uint32_t kDwordB6B5D8 = 0xB6B5D8;
constexpr std::uint32_t kDword6FA77C = 0x6FA77C;
constexpr std::uint32_t kDword6FA98C = 0x6FA98C;
constexpr std::uint32_t kDword6FA79C = 0x6FA79C;
constexpr std::uint32_t kDword6FA770 = 0x6FA770;
constexpr std::uint32_t kDwordB6B5CC = 0xB6B5CC;
constexpr std::uint32_t kDword6FA7F4 = 0x6FA7F4;
constexpr std::uint32_t kByteB69709 = 0xB69709;
constexpr std::uint32_t kDword6FA778 = 0x6FA778;
constexpr std::uint32_t kDword6FA774 = 0x6FA774;
constexpr std::uint32_t kByte83C64E = 0x83C64E;
constexpr std::uint32_t kDword6FA7F8 = 0x6FA7F8;
constexpr std::uint32_t kDword6FA780 = 0x6FA780;
constexpr std::uint32_t kDword6FA9A8 = 0x6FA9A8;
constexpr std::uint32_t kFlagB942A = 0xB6942A;

// --- std::_Tree sentinels reset by 0x197490 (0x1AD9F0, 0x1AD980) ---
constexpr std::uint32_t kTreeA00 = 0xB69A00;       // descriptor -> sentinel
constexpr std::uint32_t kTreeA00Count = 0xB69A08;  // element count
constexpr std::uint32_t kTreeA68 = 0xB69A68;
constexpr std::uint32_t kTreeA68Count = 0xB69A70;

// --- scalars reset by 0x1A4D20 (ClearGlobalState) ---
constexpr std::uint32_t kByteB9B5C = 0xB69B5C;
constexpr std::uint32_t kVecB9AD8Begin = 0xB69AD8;
constexpr std::uint32_t kVecB9AD8End = 0xB69AE0;
constexpr std::uint32_t kVecB9AF0Begin = 0xB69AF0;
constexpr std::uint32_t kVecB9AF0End = 0xB69AF8;
constexpr std::uint32_t kQwordB9B08 = 0xB69B08;
constexpr std::uint32_t kVecB9B10Begin = 0xB69B10;
constexpr std::uint32_t kVecB9B10End = 0xB69B18;
constexpr std::uint32_t kVecB9B28Begin = 0xB69B28;
constexpr std::uint32_t kVecB9B28End = 0xB69B30;
constexpr std::uint32_t kVecB9B40Begin = 0xB69B40;
constexpr std::uint32_t kVecB9B40End = 0xB69B48;
constexpr std::uint32_t kVecB9BC8Begin = 0xB69BC8;
constexpr std::uint32_t kVecB9BD0End = 0xB69BD0;
constexpr std::uint32_t kVecB9BE0Begin = 0xB69BE0;
constexpr std::uint32_t kVecB9BE8End = 0xB69BE8;
constexpr std::uint32_t kVecB9C00Begin = 0xB69C00;
constexpr std::uint32_t kVecB9C08End = 0xB69C08;
constexpr std::uint32_t kVecB9C58Begin = 0xB69C58;
constexpr std::uint32_t kVecB9C60End = 0xB69C60;
constexpr std::uint32_t kVecB9C70Begin = 0xB69C70;
constexpr std::uint32_t kVecB9C78End = 0xB69C78;
constexpr std::uint32_t kDwordB9B58 = 0xB69B58;
constexpr std::uint32_t kDwordB9BF8 = 0xB69BF8;
constexpr std::uint32_t kDwordB6B5FC = 0xB6B5FC;
constexpr std::uint32_t kQwordB6B5D0 = 0xB6B5D0;
constexpr std::uint32_t kFlagB970B = 0xB6970B;
constexpr std::uint32_t kVecB6B678 = 0xB6B678;  // published entity origin x,y
constexpr std::uint32_t kVecB6B680 = 0xB6B680;  // its z component

// --- scalars reset by 0x1A6DD0 (ResetGlobalState) ---
constexpr std::uint32_t kByteB9AD0 = 0xB69AD0;
constexpr std::uint32_t kByteB9AC0 = 0xB69AC0;
constexpr std::uint32_t kQwordB9BA0 = 0xB69BA0;  // 8 bytes + dword at A8
constexpr std::uint32_t kDwordB9BA8 = 0xB69BA8;
constexpr std::uint32_t kVecB9BB0Begin = 0xB69BB0;
constexpr std::uint32_t kVecB9BB0End = 0xB69BB8;
constexpr std::uint32_t kDwordB9C50 = 0xB69C50;
constexpr std::uint32_t kDwordB9C94 = 0xB69C94;
constexpr std::uint32_t kByteB9C88 = 0xB69C88;
constexpr std::uint32_t kDwordB9C8C = 0xB69C8C;
constexpr std::uint32_t kByteB9C90 = 0xB69C90;

constexpr std::uint32_t kResetDistance = 0x42200000u;  // 40.0f

}  // namespace path_state_rva

namespace path_state_detail {

inline std::uint64_t LoadQword(std::uint8_t* image, std::uint32_t rva) {
    std::uint64_t value = 0;
    std::memcpy(&value, image + rva, 8);
    return value;
}

inline void StoreQword(std::uint8_t* image, std::uint32_t rva,
                       std::uint64_t value) {
    std::memcpy(image + rva, &value, 8);
}

inline void StoreDword(std::uint8_t* image, std::uint32_t rva,
                       std::uint32_t value) {
    std::memcpy(image + rva, &value, 4);
}

inline void StoreWord(std::uint8_t* image, std::uint32_t rva,
                      std::uint16_t value) {
    std::memcpy(image + rva, &value, 2);
}

inline void StoreByte(std::uint8_t* image, std::uint32_t rva,
                      std::uint8_t value) {
    image[rva] = value;
}

// The original's `mov rax,[begin]; cmp rax,[end]; je; mov [end],rax` pairs:
// end shrinks to begin when they differ.
inline void ShrinkVector(std::uint8_t* image, std::uint32_t begin_rva,
                         std::uint32_t end_rva) {
    const std::uint64_t begin = LoadQword(image, begin_rva);
    if (begin != LoadQword(image, end_rva)) {
        StoreQword(image, end_rva, begin);
    }
}

// std::_Tree clear for a valid sentinel: the count is always zeroed; the
// sentinel block's three self-links are heap writes (the port leaves the
// block alone, matching the image).
inline void ResetTree(std::uint8_t* image, std::uint32_t count_rva) {
    StoreQword(image, count_rva, 0);
}

}  // namespace path_state_detail

struct PathStateEntity {
    bool present = false;
    // vtable +0x48 returns a pointer to three floats (entity origin).
    void (*origin)(void* user, float out[3]) = nullptr;
    void* user = nullptr;
};

// 0x1A4D20: null entity is allowed (clears only the global containers).
inline void ClearGlobalState(std::uint8_t* image, const PathStateEntity* entity) {
    using namespace path_state_rva;
    using namespace path_state_detail;
    StoreByte(image, kByteB9B5C, 0);
    ShrinkVector(image, kVecB9AD8Begin, kVecB9AD8End);
    ShrinkVector(image, kVecB9B10Begin, kVecB9B10End);
    ShrinkVector(image, kVecB9AF0Begin, kVecB9AF0End);
    ShrinkVector(image, kVecB9B28Begin, kVecB9B28End);
    StoreQword(image, kQwordB9B08, 0);
    ShrinkVector(image, kVecB9B40Begin, kVecB9B40End);
    ShrinkVector(image, kVecB9BC8Begin, kVecB9BD0End);
    ShrinkVector(image, kVecB9C58Begin, kVecB9C60End);
    ShrinkVector(image, kVecB9BE0Begin, kVecB9BE8End);
    ShrinkVector(image, kVecB9C70Begin, kVecB9C78End);
    ShrinkVector(image, kVecB9C00Begin, kVecB9C08End);
    StoreDword(image, kDwordB9B58, 0);
    StoreDword(image, kDwordB9BF8, 0xFFFFFFFEu);  // -2
    // 0x29BF0 clears the empty map at 0xB69A80; count 0 -> no image change.
    StoreDword(image, kDwordB6B5FC, 0);
    StoreQword(image, kQwordB6B5D0, 0);
    StoreByte(image, kFlagB942A, 0);
    StoreByte(image, kFlagB970B, 1);
    if (entity != nullptr && entity->present && entity->origin != nullptr) {
        float origin[3] = {0.0f, 0.0f, 0.0f};
        entity->origin(entity->user, origin);
        std::memcpy(image + kVecB6B678, origin, 8);
        std::memcpy(image + kVecB6B680,
                    reinterpret_cast<char*>(origin) + 8, 4);
    }
}

// 0x1A6DD0: clears the low flags, runs the full global clear, then resets the
// walk cursor block.
inline void ResetGlobalState(std::uint8_t* image) {
    using namespace path_state_rva;
    using namespace path_state_detail;
    StoreByte(image, kByteB9B5C, 0);
    StoreByte(image, kByteB9AD0, 0);
    StoreByte(image, kByteB9AC0, 0);
    ClearGlobalState(image, nullptr);
    StoreQword(image, kQwordB9BA0, 0);
    StoreDword(image, kDwordB9BA8, 0);
    ShrinkVector(image, kVecB9BB0Begin, kVecB9BB0End);
    StoreDword(image, kDwordB9C50, 0);
    StoreDword(image, kDwordB9C94, kResetDistance);
    StoreByte(image, kByteB9C88, 0);
    StoreDword(image, kDwordB9C8C, 0);
    StoreByte(image, kByteB9C90, 0);
}

// 0x197490: the per-mode reset the walker calls before a new path build.
inline void ResetPathState(std::uint8_t* image) {
    using namespace path_state_rva;
    using namespace path_state_detail;
    StoreByte(image, kFlagB967B, 0);
    StoreDword(image, kDwordB6B6F4, 0);
    StoreByte(image, kByteB693EC, 0);
    StoreDword(image, kDwordB6B6B4, 0);
    StoreDword(image, kDwordB6B5BC, 0);
    StoreWord(image, kWordB69818, 0);
    StoreWord(image, kWordB69788, 0);
    StoreByte(image, kByteB6967F, 0);
    StoreByte(image, kByteB6942C, 0);
    StoreByte(image, kByteB6942E, 0);
    StoreDword(image, kDwordB6B178, 0);
    StoreByte(image, kByteB69679, 0);
    StoreByte(image, kByteB693ED, 0);
    StoreByte(image, kByteB693EE, 0);
    StoreByte(image, kByteB6967C, 0);
    StoreDword(image, kDwordB6B5D8, 0);
    StoreDword(image, kDword6FA77C, 0xFFFFFFFFu);  // -1
    ResetTree(image, kTreeA00Count);
    StoreDword(image, kDword6FA98C, 0xFFFFFFFFu);
    StoreDword(image, kDword6FA79C, 0xFFFFFFFFu);
    StoreDword(image, kDword6FA770, 0xFFFFFFFFu);
    StoreDword(image, kDwordB6B5CC, 0);
    StoreDword(image, kDword6FA7F4, 0xFFFFFFFFu);
    StoreByte(image, kByteB69709, 0);
    StoreDword(image, kDword6FA778, 0xFFFFFFFFu);
    StoreDword(image, kDword6FA774, 0xFFFFFFFFu);
    StoreByte(image, kByte83C64E, 0);
    StoreDword(image, kDword6FA7F8, 0xFFFFFFFFu);
    StoreDword(image, kDword6FA780, 0xFFFFFFFFu);
    StoreDword(image, kDword6FA9A8, 0xFFFFFFFFu);
    ResetTree(image, kTreeA68Count);
    StoreByte(image, kFlagB942A, 1);
}

}  // namespace kirkware::gameplay
