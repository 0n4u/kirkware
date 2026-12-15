// Offline fixture for the hit notification feed. Synthetic events, no engine:
// ring eviction order, guard rejection, lifetime pruning, fade math and clear
// are pure bookkeeping.
#include "esp/hit_notify.hpp"

#include <cmath>
#include <cstdint>
#include <cstdio>

using namespace kirkware::esp;

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (ok) return;
    std::printf("FAIL hit_notify: %s\n", what);
    ++failures;
}

void CheckNear(float actual, float expected, float tolerance, const char* what) {
    if (std::fabs(actual - expected) <= tolerance) return;
    std::printf("FAIL hit_notify: %s: got %.6f, expected %.6f\n",
                what, actual, expected);
    ++failures;
}

void TestRingOrder() {
    HitNotifyFeed feed{};
    for (int i = 1; i <= 20; ++i) {
        const bool ok = feed.Push(i, i * 3,
                                  static_cast<float>(i) * 0.5f,
                                  static_cast<float>(-i) * 0.25f,
                                  static_cast<float>(i) * 2.0f,
                                  static_cast<std::uint64_t>(i) * 1000ull);
        Check(ok, "every valid push lands");
    }

    Check(feed.Count() == HitNotifyFeed::kMax, "the ring keeps kMax events");

    const HitNotifyEvent* oldest = feed.At(0);
    Check(oldest != nullptr, "position 0 is readable");
    if (oldest) {
        Check(oldest->victim_index == 5, "oldest after wrap is the 5th pushed");
        Check(oldest->damage == 15, "oldest keeps its damage");
        CheckNear(oldest->x, 2.5f, 0.0f, "oldest keeps its world x");
        CheckNear(oldest->y, -1.25f, 0.0f, "oldest keeps its world y");
        CheckNear(oldest->z, 10.0f, 0.0f, "oldest keeps its world z");
        Check(oldest->stamp_ms == 5000, "oldest keeps its stamp");
    }

    const HitNotifyEvent* newest = feed.At(HitNotifyFeed::kMax - 1);
    Check(newest != nullptr, "the newest position is readable");
    if (newest) {
        Check(newest->victim_index == 20, "the newest event is the 20th pushed");
        Check(newest->damage == 60, "the newest keeps its damage");
        Check(newest->stamp_ms == 20000, "the newest keeps its stamp");
    }

    Check(feed.At(HitNotifyFeed::kMax) == nullptr,
          "a position past the count is null");
    Check(feed.At(-1) == nullptr, "a negative position is null");
}

void TestGuards() {
    HitNotifyFeed feed{};

    Check(!feed.Push(0, 10, 0.0f, 0.0f, 0.0f, 1),
          "victim index 0 is rejected");
    Check(!feed.Push(-1, 10, 0.0f, 0.0f, 0.0f, 1),
          "a negative victim index is rejected");
    Check(!feed.Push(1, -1, 0.0f, 0.0f, 0.0f, 1),
          "negative damage is rejected");
    Check(feed.Count() == 0, "rejected pushes leave the feed empty");

    Check(feed.Push(1, 0, 0.0f, 0.0f, 0.0f, 1),
          "zero damage is accepted");
    Check(feed.Count() == 1, "the accepted push lands");
    const HitNotifyEvent* event = feed.At(0);
    Check(event != nullptr && event->damage == 0,
          "the zero-damage event keeps its value");
}

void TestPrune() {
    HitNotifyFeed feed{};
    const std::uint64_t stamps[] = {400, 500, 501, 750, 1000, 1200};
    for (int i = 0; i < 6; ++i) {
        feed.Push(i + 1, (i + 1) * 10, 0.0f, 0.0f, 0.0f, stamps[i]);
    }

    feed.Prune(1000, 500);
    Check(feed.Count() == 4, "prune drops age >= lifetime");

    const std::uint64_t kept[] = {501, 750, 1000, 1200};
    for (int i = 0; i < 4; ++i) {
        const HitNotifyEvent* event = feed.At(i);
        Check(event != nullptr, "a kept event is readable");
        if (!event) continue;
        Check(event->stamp_ms == kept[i], "survivors keep their order");
        Check(event->victim_index == i + 3, "compaction keeps fields aligned");
        Check(event->damage == (i + 3) * 10, "compaction keeps damage aligned");
    }
    Check(feed.At(4) == nullptr,
          "no event survives past the compacted count");

    feed.Prune(1000, 0);
    Check(feed.Count() == 0, "a zero lifetime clears the feed");
}

void TestAlpha() {
    CheckNear(HitNotifyFeed::Alpha(1000, 1000, 500), 1.0f, 0.0f,
              "age 0 is fully opaque");
    CheckNear(HitNotifyFeed::Alpha(750, 1000, 500), 0.5f, 0.01f,
              "the midpoint is half faded");
    CheckNear(HitNotifyFeed::Alpha(500, 1000, 500), 0.0f, 0.0f,
              "an event at the lifetime is fully faded");
    CheckNear(HitNotifyFeed::Alpha(400, 1000, 500), 0.0f, 0.0f,
              "an event past the lifetime stays at zero");
    CheckNear(HitNotifyFeed::Alpha(1200, 1000, 500), 1.0f, 0.0f,
              "a future stamp is treated as age 0");
    CheckNear(HitNotifyFeed::Alpha(1000, 1000, 0), 0.0f, 0.0f,
              "a zero lifetime fades to zero");
}

void TestClear() {
    HitNotifyFeed feed{};
    for (int i = 0; i < 5; ++i) {
        feed.Push(i + 1, 10, 0.0f, 0.0f, 0.0f, static_cast<std::uint64_t>(i));
    }
    Check(feed.Count() == 5, "events land before clear");

    feed.Clear();
    Check(feed.Count() == 0, "clear resets the count");
    Check(feed.At(0) == nullptr, "clear leaves no readable event");

    Check(feed.Push(2, 25, 1.0f, 2.0f, 3.0f, 9),
          "the feed accepts events after clear");
    const HitNotifyEvent* event = feed.At(0);
    Check(event != nullptr && event->victim_index == 2 && event->damage == 25,
          "the post-clear event is intact");
}

}  // namespace

int main() {
    TestRingOrder();
    TestGuards();
    TestPrune();
    TestAlpha();
    TestClear();

    if (failures != 0) {
        std::printf("FAIL hit notify: %d assertion(s)\n", failures);
        return 1;
    }
    std::printf("PASS hit notify: ring order, prune, fade, guards\n");
    return 0;
}
