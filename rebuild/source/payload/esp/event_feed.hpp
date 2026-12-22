#pragma once
// Small on-screen event feed for misc_event_listeners (E17).
//
// The game-event bridge appends one formatted row per connect/disconnect/
// kill/hurt; the render pass prunes by age and fades. Fixed capacity, no
// allocation, engine-free so the ring is testable offline.

#include <cstdint>
#include <cstddef>
#include <cstdio>
#include <cstring>

namespace kirkware::esp {

struct EventFeedEntry {
    char text[112] = {};
    std::uint64_t stamp_ms = 0;
};

class EventFeed {
public:
    static constexpr int kMax = 8;

    void Clear() noexcept {
        count_ = 0;
    }

    // Appends a formatted row; empty text is ignored. Evicts the oldest row
    // once full. Returns false on empty/NULL text.
    bool Push(const char* text, std::uint64_t now_ms) noexcept {
        if (!text || !text[0]) return false;
        if (count_ >= kMax) {
            for (int i = 1; i < kMax; ++i) entries_[i - 1] = entries_[i];
            --count_;
        }
        EventFeedEntry& entry = entries_[count_++];
        std::snprintf(entry.text, sizeof(entry.text), "%s", text);
        entry.stamp_ms = now_ms;
        return true;
    }

    // Drops rows whose age >= lifetime_ms; lifetime_ms == 0 clears all.
    void Prune(std::uint64_t now_ms, unsigned lifetime_ms) noexcept {
        if (lifetime_ms == 0) {
            count_ = 0;
            return;
        }
        int out = 0;
        for (int i = 0; i < count_; ++i) {
            const std::uint64_t age = (entries_[i].stamp_ms > now_ms)
                                          ? 0
                                          : now_ms - entries_[i].stamp_ms;
            if (age >= lifetime_ms) continue;
            if (out != i) entries_[out] = entries_[i];
            ++out;
        }
        count_ = out;
    }

    int Count() const noexcept {
        return count_;
    }

    // 0 = oldest, Count()-1 = newest; nullptr out of range.
    const EventFeedEntry* At(int position) const noexcept {
        if (position < 0 || position >= count_) return nullptr;
        return &entries_[position];
    }

    static float Alpha(std::uint64_t stamp_ms, std::uint64_t now_ms,
                       unsigned lifetime_ms) noexcept {
        if (lifetime_ms == 0) return 0.0f;
        const std::uint64_t age = (stamp_ms > now_ms) ? 0 : now_ms - stamp_ms;
        if (age >= lifetime_ms) return 0.0f;
        return 1.0f - static_cast<float>(age) / static_cast<float>(lifetime_ms);
    }

private:
    EventFeedEntry entries_[kMax]{};
    int count_ = 0;
};

// Shared feed: the event bridge appends, the render pass draws. Game thread
// only.
inline EventFeed g_event_feed;

} // namespace kirkware::esp
