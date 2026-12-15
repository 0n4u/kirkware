// Offline fixture for the bone binding and snapshot builder.
//
// A synthetic studiohdr.dll image carries the same version-48 layout the live
// client showed (numbones at +156, boneindex at +160, stride 0xD8), and the
// matrix array is a plain 128-entry table. No engine is touched.
#include "gameplay-next/bones.hpp"

#include <cassert>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

using namespace kirkware::gameplay;

namespace {

constexpr int kHeaderSize = 0x298;
constexpr int kBoneStride = 0xD8;
constexpr int kBoneCount = 70;
constexpr int kNameBlock = 64;

struct Fixture {
    std::vector<unsigned char> storage;
    const void* studio = nullptr;

    explicit Fixture(bool with_head = true, bool with_lfoot = true) {
        const int names_at = kHeaderSize + kBoneCount * kBoneStride;
        storage.assign(static_cast<std::size_t>(names_at + kBoneCount * kNameBlock), 0);
        auto* base = storage.data();
        std::memcpy(base, "IDST", 4);
        const int version = 48;
        std::memcpy(base + 4, &version, 4);
        std::snprintf(reinterpret_cast<char*>(base + 12), 64, "%s", "fixture.mdl");
        const int bones = kBoneCount;
        const int bone_index = kHeaderSize;
        std::memcpy(base + 156, &bones, 4);
        std::memcpy(base + 160, &bone_index, 4);

        for (int b = 0; b < kBoneCount; ++b) {
            auto* bone = base + kHeaderSize + b * kBoneStride;
            const int name_offset = names_at + b * kNameBlock - (kHeaderSize + b * kBoneStride);
            std::memcpy(bone, &name_offset, 4);
            char* name = reinterpret_cast<char*>(base + names_at + b * kNameBlock);
            std::snprintf(name, kNameBlock, "ValveBiped.Bip01_Bone%d", b);
        }
        set_name(5, "ValveBiped.Bip01_Neck1");
        set_name(6, with_head ? "ValveBiped.Bip01_Head1" : "ValveBiped.Bip01_Cranium");
        set_name(4, "ValveBiped.Bip01_Spine2");
        set_name(0, "ValveBiped.Bip01_Pelvis");
        set_name(9, "ValveBiped.Bip01_L_Hand");
        set_name(12, "ValveBiped.Bip01_R_Hand");
        set_name(15, with_lfoot ? "ValveBiped.Bip01_L_Foot" : "ValveBiped.Bip01_L_Toe0");
        set_name(18, "ValveBiped.Bip01_R_Foot");
        studio = storage.data();
    }

    void set_name(int bone, const char* value) {
        auto* base = storage.data();
        const int names_at = kHeaderSize + kBoneCount * kBoneStride;
        char* name = reinterpret_cast<char*>(base + names_at + bone * kNameBlock);
        std::snprintf(name, kNameBlock, "%s", value);
    }
};

BoneMatrix matrix_at(float x, float y, float z) {
    BoneMatrix m{};
    m.m[0][3] = x;
    m.m[1][3] = y;
    m.m[2][3] = z;
    return m;
}

void TestBindingFindsNames() {
    Fixture fixture;
    BoneBinding binding{};
    assert(ResolveBoneBinding(fixture.studio, binding));
    assert(binding.valid);
    assert(binding.bone_count == kBoneCount);
    assert(binding.index[static_cast<int>(BonePoint::Head)] == 6);
    assert(binding.index[static_cast<int>(BonePoint::Neck)] == 5);
    assert(binding.index[static_cast<int>(BonePoint::Chest)] == 4);
    assert(binding.index[static_cast<int>(BonePoint::Pelvis)] == 0);
    assert(binding.index[static_cast<int>(BonePoint::LeftHand)] == 9);
    assert(binding.index[static_cast<int>(BonePoint::RightHand)] == 12);
    assert(binding.index[static_cast<int>(BonePoint::LeftFoot)] == 15);
    assert(binding.index[static_cast<int>(BonePoint::RightFoot)] == 18);
    std::printf("PASS bones: binding resolves ValveBiped names\n");
}

void TestSnapshotCopiesPoints() {
    Fixture fixture;
    BoneBinding binding{};
    assert(ResolveBoneBinding(fixture.studio, binding));
    BoneMatrix matrices[128]{};
    for (int b = 0; b < 128; ++b) matrices[b] = matrix_at(b + 1.0f, b + 2.0f, b + 3.0f);
    BoneSnapshot snapshot{};
    assert(BuildBoneSnapshot(matrices, 128, binding, snapshot));
    assert(snapshot.valid);
    assert(snapshot.resolved == 8);
    assert(snapshot.model_bones == kBoneCount);
    const Vec3 head = snapshot.points[static_cast<int>(BonePoint::Head)];
    assert(head.x == 7.0f && head.y == 8.0f && head.z == 9.0f);
    const Vec3 pelvis = snapshot.points[static_cast<int>(BonePoint::Pelvis)];
    assert(pelvis.x == 1.0f && pelvis.y == 2.0f && pelvis.z == 3.0f);
    std::printf("PASS bones: snapshot copies bound translations\n");
}

void TestMissingFootKeepsSnapshot() {
    Fixture fixture(true, false);
    BoneBinding binding{};
    assert(ResolveBoneBinding(fixture.studio, binding));
    assert(binding.index[static_cast<int>(BonePoint::LeftFoot)] < 0);
    BoneMatrix matrices[128]{};
    for (int b = 0; b < 128; ++b) matrices[b] = matrix_at(1.0f, 2.0f, 3.0f);
    BoneSnapshot snapshot{};
    assert(BuildBoneSnapshot(matrices, 128, binding, snapshot));
    assert(!snapshot.available[static_cast<int>(BonePoint::LeftFoot)]);
    assert(snapshot.resolved == 7);
    std::printf("PASS bones: missing foot keeps the hull fallback path\n");
}

void TestMissingHeadRejectsBinding() {
    Fixture fixture(false, true);
    BoneBinding binding{};
    assert(!ResolveBoneBinding(fixture.studio, binding));
    assert(!binding.valid);
    std::printf("PASS bones: binding without a head is rejected\n");
}

void TestZeroMatrixRejected() {
    Fixture fixture;
    BoneBinding binding{};
    assert(ResolveBoneBinding(fixture.studio, binding));
    BoneMatrix matrices[128]{};
    for (int b = 0; b < 128; ++b) matrices[b] = matrix_at(10.0f, 20.0f, 30.0f);
    matrices[6] = BoneMatrix{};  // head translation zero
    BoneSnapshot snapshot{};
    assert(!BuildBoneSnapshot(matrices, 128, binding, snapshot));
    assert(!snapshot.valid);
    std::printf("PASS bones: zero head matrix is rejected\n");
}

void TestSkeletonEdgesStable() {
    assert(std::size(kSkeletonEdges) == 7);
    const BoneEdge expected[] = {
        {BonePoint::Head, BonePoint::Neck},
        {BonePoint::Neck, BonePoint::Chest},
        {BonePoint::Chest, BonePoint::Pelvis},
        {BonePoint::Chest, BonePoint::LeftHand},
        {BonePoint::Chest, BonePoint::RightHand},
        {BonePoint::Pelvis, BonePoint::LeftFoot},
        {BonePoint::Pelvis, BonePoint::RightFoot},
    };
    for (std::size_t i = 0; i < std::size(expected); ++i) {
        assert(kSkeletonEdges[i].a == expected[i].a);
        assert(kSkeletonEdges[i].b == expected[i].b);
    }
    std::printf("PASS bones: skeleton edge list is stable\n");
}

} // namespace

int main() {
    TestBindingFindsNames();
    TestSnapshotCopiesPoints();
    TestMissingFootKeepsSnapshot();
    TestMissingHeadRejectsBinding();
    TestZeroMatrixRejected();
    TestSkeletonEdgesStable();
    std::printf("PASS bones: all cases\n");
    return 0;
}
