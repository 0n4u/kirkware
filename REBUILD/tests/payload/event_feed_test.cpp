// Offline checks for the misc_event_listeners feed ring.
#include "esp/event_feed.hpp"

#include <cstdio>
#include <cstring>

using kirkware::esp::EventFeed;

namespace {
int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL: %s\n", what);
        ++failures;
    }
}
}  // namespace

int main() {
    EventFeed feed;
    Check(feed.Count() == 0, "starts empty");
    Check(feed.At(0) == nullptr, "empty At is null");

    for (int i = 1; i <= 10; ++i) {
        char text[32];
        std::snprintf(text, sizeof(text), "row%d", i);
        Check(feed.Push(text, static_cast<std::uint64_t>(i * 100)), "push ok");
    }
    Check(feed.Count() == EventFeed::kMax, "capacity clamps");
    Check(std::strcmp(feed.At(0)->text, "row3") == 0, "oldest evicted");
    Check(std::strcmp(feed.At(EventFeed::kMax - 1)->text, "row10") == 0,
          "newest is last");

    Check(!feed.Push(nullptr, 500), "null rejected");
    Check(!feed.Push("", 500), "empty rejected");

    EventFeed prune;
    prune.Push("old", 100);
    prune.Push("edge", 500);
    prune.Push("new", 700);
    prune.Push("future", 1200);
    prune.Prune(1000, 500);
    Check(prune.Count() == 2, "prune drops age >= lifetime");
    Check(std::strcmp(prune.At(0)->text, "new") == 0, "prune preserves order");
    Check(std::strcmp(prune.At(1)->text, "future") == 0, "future stamp survives");

    Check(EventFeed::Alpha(1000, 1000, 400) == 1.0f, "alpha at hit");
    const float mid = EventFeed::Alpha(800, 1000, 400);
    Check(mid > 0.49f && mid < 0.51f, "alpha midpoint");
    Check(EventFeed::Alpha(600, 1000, 400) == 0.0f, "alpha at expiry");
    Check(EventFeed::Alpha(1200, 1000, 400) == 1.0f, "future stamp age 0");
    Check(EventFeed::Alpha(1000, 1000, 0) == 0.0f, "zero lifetime alpha 0");

    prune.Prune(1000, 0);
    Check(prune.Count() == 0, "zero lifetime clears");
    prune.Push("again", 2000);
    prune.Clear();
    Check(prune.Count() == 0, "clear resets");

    if (failures != 0) return 1;
    std::printf("PASS event feed: ring order, prune, fade, guards\n");
    return 0;
}
