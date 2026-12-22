// Per-entity tick history. Backtrack needs to know where a target *was*, and
// nothing in the engine hands that over for free, so every tick the pipeline
// pushes a record per player and the aim pass may consume an older one.
//
// Storage is a fixed ring per entity slot: bounded memory, no allocation in the
// command path, and the oldest record is evicted rather than growing the buffer.
#pragma once

#include "bones.hpp"
#include "gameplay_common.hpp"

namespace kirkware::gameplay {

struct HistoryRecord {
    int tick = 0;
    float sim_time = 0.0f;
    Vec3 origin{};
    Vec3 head{};
    Vec3 chest{};
    // F11: the compact resampled skeleton travels with the tick so backtrack
    // aim/ESP/chams read the same pose the target had, not a hull guess.
    BoneSnapshot bones{};
    int flags = 0;
    char weapon_class[32]{};
    bool from_hull = false;
    bool dormant = false;
    bool valid = false;
};

class HistoryBuffer {
public:
    static constexpr int kMaxEntities = 64;
    static constexpr int kMaxTicks = 32;

    void Clear() noexcept {
        for (auto& buffer : slots_) {
            buffer.count = 0;
            buffer.head = 0;
        }
    }

    // Same tick twice (two CreateMove calls in one tick) overwrites in place
    // instead of burning a slot, so the window stays a tick window.
    void Push(int index, const HistoryRecord& record) noexcept {
        if (index <= 0 || index >= kMaxEntities || !record.valid) return;
        Slot& slot = slots_[index];
        if (slot.count > 0) {
            HistoryRecord& last = slot.records[(slot.head + kMaxTicks - 1) % kMaxTicks];
            if (last.tick == record.tick) {
                last = record;
                return;
            }
        }
        slot.records[slot.head] = record;
        slot.head = (slot.head + 1) % kMaxTicks;
        if (slot.count < kMaxTicks) ++slot.count;
    }

    int Count(int index) const noexcept {
        if (index <= 0 || index >= kMaxEntities) return 0;
        return slots_[index].count;
    }

    // Records from oldest to newest.
    const HistoryRecord* At(int index, int position) const noexcept {
        if (index <= 0 || index >= kMaxEntities) return nullptr;
        const Slot& slot = slots_[index];
        if (position < 0 || position >= slot.count) return nullptr;
        const int start = (slot.head + kMaxTicks - slot.count) % kMaxTicks;
        return &slot.records[(start + position) % kMaxTicks];
    }

private:
    struct Slot {
        HistoryRecord records[kMaxTicks]{};
        int head = 0;
        int count = 0;
    };

    Slot slots_[kMaxEntities]{};
};

// Newest record strictly older than the current tick and inside the window.
// Strictly-older matters: the record pushed for the tick being processed is the
// target's *current* position, and aiming at that is not backtracking.
inline const HistoryRecord* NewestBacktrackRecord(const HistoryBuffer& history, int index,
                                                  int current_tick, int max_ticks) noexcept {
    if (max_ticks <= 0) return nullptr;
    const int count = history.Count(index);
    for (int position = count - 1; position >= 0; --position) {
        const HistoryRecord* record = history.At(index, position);
        if (!record || !record->valid) continue;
        if (record->tick >= current_tick) continue;
        const int age = current_tick - record->tick;
        if (age > max_ticks) return nullptr;  // older records only get worse
        return record;
    }
    return nullptr;
}

// Oldest record still inside the window: the ESP ghost uses this so the trail
// sits max_ticks behind the live pose instead of one tick behind.
inline const HistoryRecord* OldestBacktrackRecord(const HistoryBuffer& history, int index,
                                                  int current_tick, int max_ticks) noexcept {
    if (max_ticks <= 0) return nullptr;
    const int count = history.Count(index);
    for (int position = 0; position < count; ++position) {
        const HistoryRecord* record = history.At(index, position);
        if (!record || !record->valid) continue;
        if (record->tick >= current_tick) continue;
        const int age = current_tick - record->tick;
        if (age > max_ticks) continue;
        return record;
    }
    return nullptr;
}

} // namespace kirkware::gameplay
