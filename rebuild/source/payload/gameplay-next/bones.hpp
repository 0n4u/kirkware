#pragma once
// Bone index binding and the per-player bone snapshot.
//
// Validated live on the pinned GMod x64 build (studiohdr version 48):
//   numbones  at studiohdr+156
//   boneindex at studiohdr+160
//   mstudiobone_t stride 0xD8, pszName = bone + *(int*)bone
// Player models are ValveBiped; the named bones are found by substring, so a
// model with a different bone order still binds correctly. If a bone is
// missing the snapshot marks the point unavailable instead of inventing a
// position; callers keep their hull fallback for that point.
#include "gameplay_common.hpp"
#include "bone_capture.hpp"

#include <cctype>
#include <cstring>
#include <string>

namespace kirkware::gameplay {

enum class BonePoint : int {
    Head = 0,
    Neck,
    Chest,
    Pelvis,
    LeftHand,
    RightHand,
    LeftFoot,
    RightFoot,
    Count
};

struct BoneSnapshot {
    Vec3 points[static_cast<int>(BonePoint::Count)]{};
    bool available[static_cast<int>(BonePoint::Count)]{};
    bool valid = false;
    int model_bones = 0;
    int resolved = 0;
};

struct BoneBinding {
    int index[static_cast<int>(BonePoint::Count)] = {-1, -1, -1, -1, -1, -1, -1, -1};
    int stride = 0xD8;
    int bone_count = 0;
    bool valid = false;
};

// Stable skeleton edge list over BonePoint values. E2 draws exactly these
// pairs, so the offline test can assert the topology does not drift.
struct BoneEdge {
    BonePoint a;
    BonePoint b;
};
inline constexpr BoneEdge kSkeletonEdges[] = {
    {BonePoint::Head, BonePoint::Neck},
    {BonePoint::Neck, BonePoint::Chest},
    {BonePoint::Chest, BonePoint::Pelvis},
    {BonePoint::Chest, BonePoint::LeftHand},
    {BonePoint::Chest, BonePoint::RightHand},
    {BonePoint::Pelvis, BonePoint::LeftFoot},
    {BonePoint::Pelvis, BonePoint::RightFoot},
};

inline std::string LowerAscii(const char* text) {
    std::string value = text ? text : "";
    for (char& c : value) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    return value;
}

struct StudioHeaderView {
    const unsigned char* base = nullptr;
    int version = 0;
    int bone_count = 0;
    int bone_index = 0;
    char name[65]{};
    bool valid = false;
};

inline StudioHeaderView ReadStudioHeader(const void* studio) noexcept {
    StudioHeaderView view{};
    if (!studio || !MemoryReadable(studio, 164)) return view;
    const auto* bytes = static_cast<const unsigned char*>(studio);
    char magic[4]{};
    std::memcpy(magic, bytes, 4);
    if (std::memcmp(magic, "IDST", 4) != 0) return view;
    std::memcpy(&view.version, bytes + 4, 4);
    std::memcpy(view.name, bytes + 12, 64);
    std::memcpy(&view.bone_count, bytes + 156, 4);
    std::memcpy(&view.bone_index, bytes + 160, 4);
    view.base = bytes;
    view.valid = view.bone_count > 0 && view.bone_count <= 512 && view.bone_index > 0;
    return view;
}

inline const char* BoneName(const StudioHeaderView& header, int bone) noexcept {
    if (!header.valid || bone < 0 || bone >= header.bone_count) return nullptr;
    const unsigned char* entry = header.base + header.bone_index + bone * 0xD8;
    if (!MemoryReadable(entry, 4)) return nullptr;
    int name_offset = 0;
    std::memcpy(&name_offset, entry, 4);
    const unsigned char* text = entry + name_offset;
    if (!MemoryReadable(text, 2)) return nullptr;
    return reinterpret_cast<const char*>(text);
}

inline bool ResolveBoneBinding(const void* studio, BoneBinding& out) noexcept {
    out = BoneBinding{};
    const StudioHeaderView header = ReadStudioHeader(studio);
    if (!header.valid) return false;

    int printable = 0;
    for (int bone = 0; bone < header.bone_count; ++bone) {
        const char* name = BoneName(header, bone);
        if (!name) break;
        const char first = name[0];
        if (first >= 32 && first < 127) ++printable;
    }
    if (printable < 16) return false;

    struct Needle {
        BonePoint point;
        const char* text;
    };
    static constexpr Needle kNeedles[] = {
        {BonePoint::Head, "bip01_head"},
        {BonePoint::Neck, "bip01_neck"},
        {BonePoint::Chest, "bip01_spine2"},
        {BonePoint::Pelvis, "bip01_pelvis"},
        {BonePoint::LeftHand, "bip01_l_hand"},
        {BonePoint::RightHand, "bip01_r_hand"},
        {BonePoint::LeftFoot, "bip01_l_foot"},
        {BonePoint::RightFoot, "bip01_r_foot"},
    };
    for (const Needle& needle : kNeedles) {
        for (int bone = 0; bone < header.bone_count; ++bone) {
            const char* name = BoneName(header, bone);
            if (!name) break;
            if (LowerAscii(name).find(needle.text) != std::string::npos) {
                out.index[static_cast<int>(needle.point)] = bone;
                break;
            }
        }
    }
    // Chest fallback: some models only carry Spine/Spine4, not Spine2.
    if (out.index[static_cast<int>(BonePoint::Chest)] < 0) {
        for (const char* alternative : {"bip01_spine4", "bip01_spine3", "bip01_spine"}) {
            for (int bone = 0; bone < header.bone_count; ++bone) {
                const char* name = BoneName(header, bone);
                if (!name) break;
                if (LowerAscii(name).find(alternative) != std::string::npos) {
                    out.index[static_cast<int>(BonePoint::Chest)] = bone;
                    break;
                }
            }
            if (out.index[static_cast<int>(BonePoint::Chest)] >= 0) break;
        }
    }
    out.stride = 0xD8;
    out.bone_count = header.bone_count;
    out.valid = out.index[static_cast<int>(BonePoint::Head)] >= 0 &&
                out.index[static_cast<int>(BonePoint::Pelvis)] >= 0;
    return out.valid;
}

inline bool BuildBoneSnapshot(const BoneMatrix* matrices, int count,
                              const BoneBinding& binding,
                              BoneSnapshot& out) noexcept {
    out = BoneSnapshot{};
    if (!matrices || count <= 0 || !binding.valid) return false;
    const int limit = count < 128 ? count : 128;
    int resolved = 0;
    for (int point = 0; point < static_cast<int>(BonePoint::Count); ++point) {
        const int bone = binding.index[point];
        if (bone < 0 || bone >= limit) continue;
        const float* m = matrices[bone].m[0];
        const float x = matrices[bone].m[0][3];
        const float y = matrices[bone].m[1][3];
        const float z = matrices[bone].m[2][3];
        (void)m;
        if (x == 0.0f && y == 0.0f && z == 0.0f) continue;
        out.points[point] = Vec3{x, y, z};
        out.available[point] = true;
        ++resolved;
    }
    out.valid = out.available[static_cast<int>(BonePoint::Head)] &&
                out.available[static_cast<int>(BonePoint::Pelvis)];
    out.model_bones = binding.bone_count;
    out.resolved = resolved;
    return out.valid;
}

// Finds the studiohdr for an entity pointer. The validated live path is
// CStudioHdr at entity+0x1AF0 whose first member is studiohdr_t*, but the scan
// accepts a direct studiohdr pointer anywhere in the first 0x2000 bytes, so a
// different member layout still resolves instead of being pinned by guesswork.
inline const void* FindStudioHeader(void* entity) noexcept {
    if (!entity) return nullptr;
    const auto* base = static_cast<const unsigned char*>(entity);
    for (int off = 0; off <= 0x2000; off += 8) {
        if (!MemoryReadable(base + off, 8)) break;
        const void* candidate = nullptr;
        std::memcpy(&candidate, base + off, sizeof(candidate));
        if (!candidate) continue;
        if (MemoryReadable(candidate, 4)) {
            char magic[4]{};
            std::memcpy(magic, candidate, 4);
            if (std::memcmp(magic, "IDST", 4) == 0) return candidate;
        }
        if (MemoryReadable(candidate, 8)) {
            const void* inner = nullptr;
            std::memcpy(&inner, candidate, sizeof(inner));
            if (inner && MemoryReadable(inner, 4)) {
                char magic[4]{};
                std::memcpy(magic, inner, 4);
                if (std::memcmp(magic, "IDST", 4) == 0) return inner;
            }
        }
    }
    return nullptr;
}

} // namespace kirkware::gameplay
