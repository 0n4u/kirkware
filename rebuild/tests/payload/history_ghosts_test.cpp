// Offline fixture for the bounded full-matrix backtrack sidecar. Synthetic
// bone matrices, no engine, no injection: ring wrap, same-tick replacement,
// strictly-older selection and the capacity clamp are all pure bookkeeping.
#include "gameplay-next/history_ghosts.hpp"

#include <cmath>
#include <cstdio>

using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (ok) return;
    std::printf("FAIL history_ghosts: %s\n", what);
    ++failures;
}

void CheckNear(float actual, float expected, float tolerance, const char* what) {
    if (std::fabs(actual - expected) <= tolerance) return;
    std::printf("FAIL history_ghosts: %s: got %.6f, expected %.6f\n",
                what, actual, expected);
    ++failures;
}

// Recognizable payload: m[row][col] = tick*1000 + bone*10 + row*4 + col.
BoneMatrix MakeMatrix(int tick, int bone) {
    BoneMatrix matrix{};
    for (int row = 0; row < 3; ++row) {
        for (int column = 0; column < 4; ++column) {
            matrix.m[row][column] =
                static_cast<float>(tick * 1000 + bone * 10 + row * 4 + column);
        }
    }
    return matrix;
}

void FillMatrices(BoneMatrix* matrices, int count, int tick) {
    for (int i = 0; i < count; ++i) matrices[i] = MakeMatrix(tick, i);
}

void PushTicks(HistoryGhostStore& store, int index, int first_tick, int last_tick) {
    BoneMatrix matrices[128]{};
    for (int tick = first_tick; tick <= last_tick; ++tick) {
        FillMatrices(matrices, 128, tick);
        store.Push(index, tick, matrices, 128);
    }
}

void TestRingWrap() {
    HistoryGhostStore store{};
    PushTicks(store, 2, 1, 10);

    Check(store.Count(2) == 8, "the ring keeps the newest eight records");
    const GhostFrame* oldest = store.At(2, 0);
    Check(oldest != nullptr && oldest->tick == 3,
          "the oldest record after wrap is tick 3");
    const GhostFrame* newest = store.At(2, 7);
    Check(newest != nullptr && newest->tick == 10,
          "the newest record after wrap is tick 10");
    Check(store.At(2, 8) == nullptr, "a position past the count is null");
    Check(store.At(2, -1) == nullptr, "a negative position is null");

    // The wrapped window still carries the matrix payload, not just the tick.
    if (oldest) CheckNear(oldest->matrices[0].m[0][0], 3000.0f, 0.0f,
                          "the oldest record keeps its matrix payload");
}

void TestSameTickReplace() {
    HistoryGhostStore store{};
    PushTicks(store, 2, 1, 10);

    BoneMatrix replacement[128]{};
    FillMatrices(replacement, 128, 10);
    replacement[0].m[0][0] = -777.0f;
    store.Push(2, 10, replacement, 128);

    Check(store.Count(2) == 8, "a same-tick push does not consume a slot");
    const GhostFrame* newest = store.At(2, 7);
    Check(newest != nullptr && newest->tick == 10,
          "a same-tick push keeps the newest position");
    CheckNear(newest ? newest->matrices[0].m[0][0] : 0.0f, -777.0f, 0.0f,
              "a same-tick push replaces the newest matrix payload");
    CheckNear(newest ? newest->matrices[1].m[0][0] : 0.0f, 10010.0f, 0.0f,
              "a same-tick push copies every matrix, not just the first");
    const GhostFrame* oldest = store.At(2, 0);
    Check(oldest != nullptr && oldest->tick == 3,
          "a same-tick push does not evict the oldest record");
}

void TestStrictlyOlder() {
    HistoryGhostStore store{};
    PushTicks(store, 2, 1, 10);

    const GhostFrame* older = store.NewestBefore(2, 10, 32);
    Check(older != nullptr && older->tick == 9,
          "NewestBefore returns the newest tick strictly older than current");
    Check(store.NewestBefore(2, 3, 32) == nullptr,
          "no strictly older record exists at the window floor");
    Check(store.NewestBefore(2, 10, 0) == nullptr,
          "zero max_ticks disables the search");
    Check(store.NewestBefore(2, 10, -1) == nullptr,
          "negative max_ticks disables the search");

    // Only ticks >= 4 exist: current tick 4 has no strictly older record.
    HistoryGhostStore fresh{};
    PushTicks(fresh, 2, 4, 11);
    Check(fresh.Count(2) == 8, "the fresh window holds ticks 4..11");
    Check(fresh.NewestBefore(2, 4, 32) == nullptr,
          "asking at the floor finds nothing strictly older");
    const GhostFrame* next = fresh.NewestBefore(2, 5, 32);
    Check(next != nullptr && next->tick == 4,
          "one tick above the floor finds the floor");

    // Age bound: the newest record is tick 10, so current 20 is ten ticks old.
    Check(store.NewestBefore(2, 20, 9) == nullptr,
          "a record past max_ticks is rejected");
    const GhostFrame* at_edge = store.NewestBefore(2, 20, 10);
    Check(at_edge != nullptr && at_edge->tick == 10,
          "a record exactly max_ticks old is accepted");
}

void TestEntityBounds() {
    HistoryGhostStore store{};
    BoneMatrix matrices[128]{};
    FillMatrices(matrices, 128, 10);

    store.Push(0, 10, matrices, 128);
    store.Push(HistoryGhostStore::kMaxEntities, 10, matrices, 128);
    Check(store.Count(0) == 0, "entity index 0 is ignored");
    Check(store.Count(HistoryGhostStore::kMaxEntities) == 0,
          "entity index kMaxEntities is ignored");
    Check(store.At(0, 0) == nullptr, "index 0 exposes no record");
    Check(store.NewestBefore(HistoryGhostStore::kMaxEntities, 20, 32) == nullptr,
          "index kMaxEntities exposes no record");

    store.Push(HistoryGhostStore::kMaxEntities - 1, 10, matrices, 128);
    Check(store.Count(HistoryGhostStore::kMaxEntities - 1) == 1,
          "the last valid entity index accepts a record");
    const GhostFrame* frame = store.At(HistoryGhostStore::kMaxEntities - 1, 0);
    Check(frame != nullptr && frame->tick == 10,
          "the last valid entity index keeps the tick");
}

void TestInvalidPushIgnored() {
    HistoryGhostStore store{};
    BoneMatrix matrices[128]{};
    FillMatrices(matrices, 128, 5);

    store.Push(1, 0, matrices, 128);
    store.Push(1, -3, matrices, 128);
    store.Push(1, 5, nullptr, 128);
    store.Push(1, 5, matrices, 0);
    store.Push(1, 5, matrices, -1);
    Check(store.Count(1) == 0,
          "tick, matrix pointer and count guards reject the push");

    store.Push(1, 5, matrices, 128);
    Check(store.Count(1) == 1, "a valid push after rejected ones lands");
}

void TestMatrixPayload() {
    HistoryGhostStore store{};
    BoneMatrix matrices[128]{};
    FillMatrices(matrices, 128, 42);
    store.Push(3, 42, matrices, 128);

    const GhostFrame* frame = store.At(3, 0);
    Check(frame != nullptr, "the pushed frame is readable");
    if (!frame) return;
    Check(frame->valid, "the pushed frame is valid");
    Check(frame->tick == 42, "the frame keeps its tick");
    Check(frame->matrix_count == 128, "a full push stores 128 matrices");
    CheckNear(frame->matrices[0].m[0][0], 42000.0f, 0.0f,
              "the first matrix first element is intact");
    CheckNear(frame->matrices[0].m[0][3], 42003.0f, 0.0f,
              "the first matrix row tail is intact");
    CheckNear(frame->matrices[5].m[1][2], 42056.0f, 0.0f,
              "a middle matrix element is intact");
    CheckNear(frame->matrices[127].m[2][3], 43281.0f, 0.0f,
              "the last valid matrix element is intact");

    // A short push copies exactly count matrices and leaves the rest alone.
    HistoryGhostStore partial{};
    BoneMatrix ten[128]{};
    FillMatrices(ten, 128, 7);
    partial.Push(3, 7, ten, 10);
    const GhostFrame* small = partial.At(3, 0);
    Check(small != nullptr, "the partial frame is readable");
    if (!small) return;
    Check(small->matrix_count == 10, "matrix_count follows a short push");
    CheckNear(small->matrices[9].m[2][3], 7101.0f, 0.0f,
              "the last copied matrix is intact");
    CheckNear(small->matrices[10].m[0][0], 0.0f, 0.0f,
              "matrices past the count are untouched");
}

void TestCountClamp() {
    HistoryGhostStore store{};
    BoneMatrix matrices[200]{};
    for (int i = 0; i < 200; ++i) matrices[i] = MakeMatrix(88, i);
    store.Push(4, 88, matrices, 200);

    const GhostFrame* frame = store.At(4, 0);
    Check(frame != nullptr, "the clamped frame is readable");
    if (!frame) return;
    Check(frame->matrix_count == 128, "a count of 200 clamps to 128");
    CheckNear(frame->matrices[127].m[0][0], 89270.0f, 0.0f,
              "the clamped copy keeps the 128th matrix");
}

void TestClear() {
    HistoryGhostStore store{};
    BoneMatrix matrices[128]{};
    FillMatrices(matrices, 128, 9);
    for (int index = 1; index < HistoryGhostStore::kMaxEntities; ++index) {
        for (int tick = 1; tick <= 3; ++tick) store.Push(index, tick, matrices, 128);
    }
    Check(store.Count(1) == 3 && store.Count(7) == 3, "records land before clear");

    store.Clear();
    for (int index = 0; index < HistoryGhostStore::kMaxEntities; ++index) {
        Check(store.Count(index) == 0, "clear resets every slot count");
        Check(store.At(index, 0) == nullptr, "clear leaves no readable record");
    }

    store.Push(1, 1, matrices, 128);
    Check(store.Count(1) == 1, "the store accepts records after clear");
}

}  // namespace

int main() {
    TestRingWrap();
    TestSameTickReplace();
    TestStrictlyOlder();
    TestEntityBounds();
    TestInvalidPushIgnored();
    TestMatrixPayload();
    TestCountClamp();
    TestClear();

    if (failures != 0) {
        std::printf("FAIL history ghosts: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS history ghosts: ring wrap, same-tick replace, strictly older, capacity\n");
    return 0;
}
