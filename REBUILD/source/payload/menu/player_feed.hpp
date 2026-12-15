#pragma once
// The playerlist surface needs live per-player rows, but the renderer has no
// business walking the entity list or the receive tables. Core publishes the
// snapshot it already captured; the menu reads it while drawing. Both run on
// the render thread, so a plain buffer is enough.
#include <array>
#include <cstdio>

namespace kirkware::menu {

struct PlayerFeedRow {
    int index = 0;
    int health = 0;
    int team = 0;
    bool alive = false;
    char name[64] = {};
    // F4 identity/stats. Unknown values stay at their sentinel and the drawing
    // code hides the column instead of printing a fabricated zero.
    char steam_name[64] = {};
    char steam_guid[33] = {};
    char usergroup[32] = {};
    unsigned long long steamid64 = 0;
    int ping = -1;
    int frags = -1;
    int deaths = -1;
    bool have_ping = false;
    bool have_usergroup = false;
    bool friend_of_local = false;
    bool priority = false;
    bool secret = false;
    bool fakeplayer = false;
    // Seconds this row has been present in the current session; -1 until the
    // core has seen it for at least one publish. Reset after a disconnect gap.
    int session_seconds = -1;
};

// Playerlist actions. The menu cannot call the engine itself on the render
// thread, so a click copies the row into this ring and Core drains it on the
// command thread (steal name, open profile, spectate).
enum class PlayerActionKind : int { kStealName, kOpenProfile, kSpectate, kMz };

struct PlayerActionRequest {
    PlayerActionKind kind = PlayerActionKind::kStealName;
    int index = 0;
    unsigned long long steamid64 = 0;
    char name[64] = {};
};

constexpr int kPlayerActionMax = 16;

struct PlayerActionQueue {
    std::array<PlayerActionRequest, kPlayerActionMax> items{};
    int head = 0;
    int tail = 0;
    int count = 0;
};

inline PlayerActionQueue& GetPlayerActionQueue() noexcept {
    static PlayerActionQueue queue;
    return queue;
}

inline void QueuePlayerAction(PlayerActionKind kind, const PlayerFeedRow& row) noexcept {
    PlayerActionQueue& queue = GetPlayerActionQueue();
    if (queue.count >= kPlayerActionMax) return;
    PlayerActionRequest& item = queue.items[queue.tail];
    item.kind = kind;
    item.index = row.index;
    item.steamid64 = row.steamid64;
    std::snprintf(item.name, sizeof(item.name), "%s", row.name);
    queue.tail = (queue.tail + 1) % kPlayerActionMax;
    ++queue.count;
}

inline bool TakePlayerAction(PlayerActionRequest* out) noexcept {
    if (!out) return false;
    PlayerActionQueue& queue = GetPlayerActionQueue();
    if (queue.count <= 0) return false;
    *out = queue.items[queue.head];
    queue.head = (queue.head + 1) % kPlayerActionMax;
    --queue.count;
    return true;
}

constexpr int kPlayerFeedMax = 64;

struct PlayerFeed {
    std::array<PlayerFeedRow, kPlayerFeedMax> rows{};
    int count = 0;
    int local_team = 0;
    // Lets overlay surfaces find the local row without guessing by team.
    int local_index = 0;
};

inline PlayerFeed& GetPlayerFeed() noexcept {
    static PlayerFeed feed;
    return feed;
}

} // namespace kirkware::menu
