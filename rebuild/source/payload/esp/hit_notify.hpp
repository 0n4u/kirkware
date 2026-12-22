#pragma once
// Hit notification feed for the player_hit_notify overlay.
//
// Fixed-capacity bookkeeping for recent damage events: position 0 is the
// oldest live event, Count()-1 the newest. Push evicts the oldest event once
// full, Prune compacts expired events out in place, and Alpha supplies the
// linear fade for a single stamp. No engine or platform headers, so the feed
// can be exercised entirely offline.

#include <cstdint>
#include <cstddef>
#include <cstdio>

namespace kirkware::esp {

struct HitNotifyEvent {
    int victim_index = 0;
    int damage = 0;
    float x = 0.0f, y = 0.0f, z = 0.0f;  // world hit position
    std::uint64_t stamp_ms = 0;
};

class HitNotifyFeed {
public:
    static constexpr int kMax = 16;

    void Clear() noexcept {
        count_ = 0;
    }

    // Appends; when full the oldest is dropped. Negative damage or a
    // non-positive victim index is ignored (returns false).
    bool Push(int victim_index, int damage, float x, float y, float z,
              std::uint64_t now_ms) noexcept {
        if (victim_index <= 0 || damage < 0) return false;
        if (count_ >= kMax) {
            // Drop the oldest and slide the window down; kMax is small, so the
            // explicit loop is cheaper and clearer than a ring index.
            for (int i = 1; i < kMax; ++i) events_[i - 1] = events_[i];
            --count_;
        }
        HitNotifyEvent& event = events_[count_++];
        event.victim_index = victim_index;
        event.damage = damage;
        event.x = x;
        event.y = y;
        event.z = z;
        event.stamp_ms = now_ms;
        return true;
    }

    // Drops events whose age >= lifetime_ms; lifetime_ms == 0 clears all.
    // A stamp newer than now_ms is treated as age 0.
    void Prune(std::uint64_t now_ms, unsigned lifetime_ms) noexcept {
        if (lifetime_ms == 0) {
            count_ = 0;
            return;
        }
        int out = 0;
        for (int i = 0; i < count_; ++i) {
            const std::uint64_t stamp = events_[i].stamp_ms;
            const std::uint64_t age = (stamp > now_ms) ? 0 : now_ms - stamp;
            if (age >= lifetime_ms) continue;
            if (out != i) events_[out] = events_[i];
            ++out;
        }
        count_ = out;
    }

    int Count() const noexcept {
        return count_;
    }

    // 0 = oldest, Count()-1 = newest; nullptr out of range.
    const HitNotifyEvent* At(int position) const noexcept {
        if (position < 0 || position >= count_) return nullptr;
        return &events_[position];
    }

    // 1.0 at age 0, linearly down to 0.0 at lifetime_ms; clamps on both ends;
    // lifetime_ms == 0 returns 0.
    static float Alpha(std::uint64_t stamp_ms, std::uint64_t now_ms,
                       unsigned lifetime_ms) noexcept {
        if (lifetime_ms == 0) return 0.0f;
        const std::uint64_t age = (stamp_ms > now_ms) ? 0 : now_ms - stamp_ms;
        if (age >= lifetime_ms) return 0.0f;
        return 1.0f - static_cast<float>(age) / static_cast<float>(lifetime_ms);
    }

private:
    HitNotifyEvent events_[kMax]{};
    int count_ = 0;
};

// Shared feed: the player_hurt event bridge pushes, the render pass prunes
// and draws. Both run on the game thread.
inline HitNotifyFeed g_hit_notify_feed;

} // namespace kirkware::esp
