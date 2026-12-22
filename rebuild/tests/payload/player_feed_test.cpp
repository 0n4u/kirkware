// Playerlist data plane: action ring FIFO/wraparound/drop-on-full and the
// published feed/telemetry defaults that the renderer relies on.
#include "menu/player_feed.hpp"
#include "menu/overlay_feed.hpp"

#include <cstdio>
#include <cstring>

using namespace kirkware::menu;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
PlayerFeedRow Row(int index, unsigned long long id, const char* name) {
    PlayerFeedRow row{};
    row.index = index;
    row.steamid64 = id;
    std::snprintf(row.name, sizeof(row.name), "%s", name);
    return row;
}
}

int main() {
    PlayerActionQueue& q = GetPlayerActionQueue();
    q.head = q.tail = q.count = 0;

    QueuePlayerAction(PlayerActionKind::kStealName, Row(2, 111, "alpha"));
    QueuePlayerAction(PlayerActionKind::kOpenProfile, Row(3, 222, "beta"));
    QueuePlayerAction(PlayerActionKind::kSpectate, Row(4, 333, "gamma"));

    PlayerActionRequest out{};
    Check(TakePlayerAction(&out) && out.kind == PlayerActionKind::kStealName &&
              out.index == 2 && out.steamid64 == 111 && std::strcmp(out.name, "alpha") == 0,
          "fifo first");
    Check(TakePlayerAction(&out) && out.kind == PlayerActionKind::kOpenProfile &&
              out.index == 3 && out.steamid64 == 222,
          "fifo second");
    Check(TakePlayerAction(&out) && out.kind == PlayerActionKind::kSpectate &&
              out.index == 4 && std::strcmp(out.name, "gamma") == 0,
          "fifo third");
    Check(!TakePlayerAction(&out), "empty queue returns false");
    Check(!TakePlayerAction(nullptr), "null out returns false");

    for (int i = 0; i < kPlayerActionMax; ++i) {
        QueuePlayerAction(PlayerActionKind::kMz, Row(i + 10, 1000 + i, "fill"));
    }
    QueuePlayerAction(PlayerActionKind::kMz, Row(99, 9999, "overflow"));
    Check(q.count == kPlayerActionMax, "full ring drops overflow");
    int drained = 0;
    int last = -1;
    while (TakePlayerAction(&out)) {
        Check(out.index == drained + 10, "ring stays ordered across wrap");
        last = out.index;
        ++drained;
    }
    Check(drained == kPlayerActionMax, "full ring drains");
    Check(last == 9 + kPlayerActionMax, "ring drained to the last entry");

    QueuePlayerAction(PlayerActionKind::kSpectate, Row(42, 4242, "after-wrap"));
    Check(TakePlayerAction(&out) && out.index == 42 && out.steamid64 == 4242 &&
              std::strcmp(out.name, "after-wrap") == 0,
          "ring is reusable after wrap");

    PlayerFeedRow longrow{};
    std::memset(longrow.name, 'x', sizeof(longrow.name) - 1);
    QueuePlayerAction(PlayerActionKind::kStealName, longrow);
    Check(TakePlayerAction(&out), "long name queued");
    Check(std::strlen(out.name) == sizeof(out.name) - 1, "long name is truncated safely");

    PlayerFeed& feed = GetPlayerFeed();
    Check(feed.count == 0, "feed starts empty");
    Check(feed.rows[0].ping == -1 && feed.rows[0].frags == -1 && feed.rows[0].deaths == -1,
          "unknown stats keep their sentinel");
    Check(feed.rows[0].session_seconds == -1, "session seconds start unknown");
    Check(!feed.rows[0].alive && feed.rows[0].health == 0, "row defaults");
    Check(&GetPlayerFeed() == &feed, "feed is a single published buffer");

    OverlayTelemetry& telemetry = GetOverlayTelemetry();
    Check(telemetry.spectator_count == 0, "telemetry starts empty");
    Check(telemetry.spectators[0].index == 0 && telemetry.spectators[0].name[0] == '\0',
          "spectator rows default to empty");
    Check(&GetOverlayTelemetry() == &telemetry, "telemetry is a single published buffer");

    if (failures) { std::printf("FAIL player_feed (%d)\n", failures); return 1; }
    std::printf("PASS player_feed: action ring, feed and telemetry defaults\n");
    return 0;
}
