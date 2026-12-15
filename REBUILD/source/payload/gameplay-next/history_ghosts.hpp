#pragma once
// Full-matrix backtrack ghosts for the selected aim targets.
//
// history.hpp carries the cheap per-tick hull points; this sidecar carries the
// complete bone matrix set so backtrack can re-resolve any hitbox against an
// older skeleton instead of only head/chest. Only the handful of entities the
// aim pass selects are mirrored here, and storage is a fixed ring per entity
// slot: bounded memory, no allocation in the command path, and the oldest frame
// is evicted rather than growing the buffer.
#include "bones.hpp"

#include <cstddef>
#include <cstring>

namespace kirkware::gameplay {

struct GhostFrame {
    int tick = 0;
    int matrix_count = 0;
    bool valid = false;
    BoneMatrix matrices[128]{};
};

class HistoryGhostStore {
public:
    static constexpr int kMaxEntities = 8;   // only selected aim targets
    static constexpr int kMaxRecords = 8;    // newest N records per target

    void Clear() noexcept {
        for (auto& slot : slots_) {
            slot.head = 0;
            slot.count = 0;
        }
    }

    // index must be 1..kMaxEntities-1; invalid or !matrices or count<=0 or
    // tick<=0 is ignored. Copies min(count,128) matrices. Same tick pushed
    // twice replaces the newest record in place (does not consume a slot).
    // Ring eviction: oldest record drops when full.
    void Push(int index, int tick, const BoneMatrix* matrices, int count) noexcept {
        if (index <= 0 || index >= kMaxEntities || !matrices || count <= 0 || tick <= 0) {
            return;
        }
        const int limit = count < 128 ? count : 128;
        Slot& slot = slots_[index];
        if (slot.count > 0) {
            GhostFrame& last = slot.records[(slot.head + kMaxRecords - 1) % kMaxRecords];
            if (last.tick == tick) {
                last.matrix_count = limit;
                last.valid = true;
                std::memcpy(last.matrices, matrices,
                            static_cast<std::size_t>(limit) * sizeof(BoneMatrix));
                return;
            }
        }
        GhostFrame& frame = slot.records[slot.head];
        frame.tick = tick;
        frame.matrix_count = limit;
        frame.valid = true;
        std::memcpy(frame.matrices, matrices,
                    static_cast<std::size_t>(limit) * sizeof(BoneMatrix));
        slot.head = (slot.head + 1) % kMaxRecords;
        if (slot.count < kMaxRecords) ++slot.count;
    }

    int Count(int index) const noexcept {
        if (index <= 0 || index >= kMaxEntities) return 0;
        return slots_[index].count;
    }

    // oldest..newest position; nullptr when out of range.
    const GhostFrame* At(int index, int position) const noexcept {
        if (index <= 0 || index >= kMaxEntities) return nullptr;
        const Slot& slot = slots_[index];
        if (position < 0 || position >= slot.count) return nullptr;
        const int start = (slot.head + kMaxRecords - slot.count) % kMaxRecords;
        return &slot.records[(start + position) % kMaxRecords];
    }

    // Newest record strictly older than current_tick within max_ticks;
    // nullptr when none. Mirrors NewestBacktrackRecord in history.hpp.
    const GhostFrame* NewestBefore(int index, int current_tick, int max_ticks) const noexcept {
        if (max_ticks <= 0) return nullptr;
        const int count = Count(index);
        for (int position = count - 1; position >= 0; --position) {
            const GhostFrame* frame = At(index, position);
            if (!frame || !frame->valid) continue;
            if (frame->tick >= current_tick) continue;
            const int age = current_tick - frame->tick;
            if (age > max_ticks) return nullptr;  // older records only get worse
            return frame;
        }
        return nullptr;
    }

private:
    // Bounded: 8 slots * 8 records * 128 matrices * 48 bytes + bookkeeping.
    struct Slot {
        GhostFrame records[kMaxRecords]{};
        int head = 0;
        int count = 0;
    };

    Slot slots_[kMaxEntities]{};
};

} // namespace kirkware::gameplay
