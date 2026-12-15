// F11 history v2: the per-tick ring must carry the compact bone snapshot and
// the identity fields, survive wrap-around, and keep strictly-older selection.
// Synthetic snapshot stream, no engine.
#include "gameplay-next/combat_tick.hpp"

#include <cmath>
#include <cstdio>
#include <cstring>

using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL history: %s\n", what);
        ++failures;
    }
}

void CheckNear(float actual, float expected, const char* what) {
    if (std::fabs(actual - expected) <= 0.001f) return;
    std::printf("FAIL history: %s: got %.3f expected %.3f\n", what, actual, expected);
    ++failures;
}

WorldSnapshot MakeWorld(int tick) {
    WorldSnapshot world{};
    world.count = 1;
    world.local_index = 1;
    PlayerSnapshot& player = world.players[0];
    player.index = 2;
    player.alive = true;
    player.health = 100;
    player.origin = {float(tick), 0.0f, 0.0f};
    player.head = {float(tick), 0.0f, 72.0f};
    player.chest = {float(tick), 0.0f, 44.0f};
    player.sim_time = float(tick) * 0.015f;
    player.flags = 0x1234;
    std::strncpy(player.weapon_class, "C_WeaponSMG1",
                 sizeof(player.weapon_class) - 1);
    player.dormant = (tick % 2) == 0;
    player.bones.valid = true;
    player.bones.points[static_cast<int>(BonePoint::Head)] = {float(tick), 0.0f, 72.0f};
    player.bones.points[static_cast<int>(BonePoint::Chest)] = {float(tick), 0.0f, 44.0f};
    return world;
}

void TestRingCarriesBones() {
    HistoryBuffer history;
    for (int tick = 1; tick <= 64; ++tick) {
        const WorldSnapshot world = MakeWorld(tick);
        UpdateHistory(world, tick, history);
    }

    Check(history.Count(2) == HistoryBuffer::kMaxTicks, "64 ticks wrap to 32 records");
    const HistoryRecord* oldest = history.At(2, 0);
    const HistoryRecord* newest = history.At(2, HistoryBuffer::kMaxTicks - 1);
    Check(oldest && newest, "ring endpoints readable");
    if (!oldest || !newest) return;

    Check(newest->tick == 64, "newest tick is 64");
    Check(oldest->tick == 33, "oldest tick is 33 after wrap");
    Check(newest->bones.valid, "newest record keeps a bone snapshot");
    Check(oldest->bones.valid, "oldest record keeps a bone snapshot");
    CheckNear(newest->bones.points[static_cast<int>(BonePoint::Head)].x, 64.0f,
              "newest head bone tracks the tick");
    CheckNear(oldest->bones.points[static_cast<int>(BonePoint::Head)].x, 33.0f,
              "oldest head bone survives the wrap");
    Check(newest->flags == 0x1234, "flags copied");
    Check(std::strcmp(newest->weapon_class, "C_WeaponSMG1") == 0, "weapon class copied");
    Check(newest->dormant, "dormant copied");
    CheckNear(newest->sim_time, 0.96f, "sim time copied");

    const HistoryRecord* previous = NewestBacktrackRecord(history, 2, 64, 32);
    Check(previous && previous->tick == 63, "selection is strictly older than the tick");

    const HistoryRecord* lagged = OldestBacktrackRecord(history, 2, 64, 32);
    Check(lagged && lagged->tick == 33, "oldest ghost is the ring's oldest tick");
    const HistoryRecord* four = OldestBacktrackRecord(history, 2, 64, 4);
    Check(four && four->tick == 60, "bounded ghost sits at the window edge");
    Check(OldestBacktrackRecord(history, 2, 64, 0) == nullptr,
          "zero-width ghost window selects nothing");
}

void TestSameTickReplacesInPlace() {
    HistoryBuffer history;
    for (int tick = 60; tick <= 64; ++tick) {
        const WorldSnapshot world = MakeWorld(tick);
        UpdateHistory(world, tick, history);
    }
    const int before = history.Count(2);

    WorldSnapshot world = MakeWorld(64);
    world.players[0].bones.points[static_cast<int>(BonePoint::Head)].x = 999.0f;
    UpdateHistory(world, 64, history);

    Check(history.Count(2) == before, "same tick does not consume a slot");
    const HistoryRecord* newest = history.At(2, before - 1);
    Check(newest && newest->tick == 64, "same tick keeps the newest tick");
    CheckNear(newest->bones.points[static_cast<int>(BonePoint::Head)].x, 999.0f,
              "same tick overwrites the pose in place");
}

void TestZeroTickIsNotRecorded() {
    HistoryBuffer history;
    for (int tick = 1; tick <= 2; ++tick) UpdateHistory(MakeWorld(tick), tick, history);
    const int before = history.Count(2);

    // Menu/map-transition commands arrive zeroed; they carry no timeline and
    // must not overwrite the tick ring with a 0 stamp.
    UpdateHistory(MakeWorld(0), 0, history);
    Check(history.Count(2) == before, "zero tick adds no record");
    const HistoryRecord* newest = history.At(2, before - 1);
    Check(newest && newest->tick == 2, "zero tick leaves the newest tick alone");
}

void TestDeadPlayerIsNotRecorded() {
    HistoryBuffer history;
    for (int tick = 1; tick <= 3; ++tick) UpdateHistory(MakeWorld(tick), tick, history);
    const int before = history.Count(2);

    WorldSnapshot world = MakeWorld(4);
    world.players[0].alive = false;
    UpdateHistory(world, 4, history);

    Check(history.Count(2) == before, "dead player adds no record");
    const HistoryRecord* newest = history.At(2, before - 1);
    Check(newest && newest->tick == 3, "newest stays the last live tick");
}

}  // namespace

int main() {
    TestRingCarriesBones();
    TestSameTickReplacesInPlace();
    TestZeroTickIsNotRecorded();
    TestDeadPlayerIsNotRecorded();

    if (failures == 0) {
        std::printf("PASS history: ring wrap, bones, identity fields, strictly older\n");
        return 0;
    }
    std::printf("FAIL history: %d assertion(s)\n", failures);
    return 1;
}
