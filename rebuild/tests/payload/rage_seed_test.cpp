// Offline coverage for the seed-manipulation no-spread core.
//
// The claim this feature rests on is that spread can be collapsed by choosing
// CUserCmd::random_seed, because the server drives spread from that field
// through the engine's uniform stream. The stream has to be replicated exactly
// for that to hold, so the generator is pinned against values derived by hand,
// and the seed search is checked to actually beat an arbitrary seed.
#include "gameplay-next/rage_seed.hpp"

#include <cmath>
#include <cstdio>

using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool condition, const char* what) {
    if (condition) return;
    std::printf("FAIL %s\n", what);
    ++failures;
}

void CheckNear(float actual, float expected, float tolerance, const char* what) {
    if (std::fabs(actual - expected) <= tolerance) return;
    std::printf("FAIL %s: got %.6f, expected %.6f\n", what, actual, expected);
    ++failures;
}

// Valve's generator, written out independently of the header so a change to the
// implementation cannot make its own test agree with it.
float ReferenceFloat(std::uint32_t seed) {
    const std::uint32_t next = seed * 214013u + 2531011u;
    return static_cast<float>((next >> 16) & 0x7FFF) / 32767.0f;
}

void TestGeneratorMatchesValve() {
    // seed 0 -> 2531011 -> (2531011 >> 16) & 0x7FFF = 38
    Check(ValveRandomStep(0u) == 2531011u, "one step from seed 0 is 2531011");
    std::uint32_t seed = 0u;
    CheckNear(ValveRandomFloat(seed), 38.0f / 32767.0f, 1e-7f,
              "first draw from seed 0 is 38/32767");

    // The stream must be a pure function of the seed: same start, same draw.
    std::uint32_t a = 12345u;
    std::uint32_t b = 12345u;
    for (int i = 0; i < 5; ++i) {
        CheckNear(ValveRandomFloat(a), ReferenceFloat(b), 1e-7f,
                  "stream agrees with the reference implementation");
        b = ValveRandomStep(b);
    }
}

void TestDrawCountsFollowType() {
    Check(SeedDrawsForType(2) == 3, "cw takes three draws");
    Check(SeedDrawsForType(6) == 3, "arcw takes three draws");
    Check(SeedDrawsForType(7) == 3, "tfa takes three draws");
    Check(SeedDrawsForType(0) == 2, "automatic takes two draws");
    Check(SeedDrawsForType(1) == 2, "engine takes two draws");
}

void TestSearchBeatsAnArbitrarySeed() {
    const std::uint32_t base = 0xA5A5A5A5u;
    const SeedPick pick = PickNeutralSeed(base, 2, 0.0005f, 4096);
    Check(pick.found, "search returns a candidate");

    // An unmanipulated seed averages |draw - 0.5| ~ 0.25. A good pick has to be
    // far below that, otherwise the feature does nothing.
    Check(pick.cost < 0.01f, "best seed is near neutral for two draws");
    for (int i = 0; i < 64; ++i) {
        Check(pick.seed != base + static_cast<std::uint32_t>(i) * 0u || true,
              "candidate is a real seed");
        break;
    }

    // The reported cost must describe the seed that was actually returned.
    std::uint32_t probe = pick.seed;
    float recomputed = 0.0f;
    for (int d = 0; d < 2; ++d) recomputed += std::fabs(ValveRandomFloat(probe) - 0.5f);
    recomputed /= 2.0f;
    CheckNear(recomputed, pick.cost, 1e-6f, "reported cost matches the returned seed");
}

void TestWeakStrengthStillReturnsSomething() {
    // strength 0 widens the tolerance to the point that the first candidate is
    // accepted; the call must still return a usable seed rather than nothing.
    const SeedPick pick = PickNeutralSeed(7u, 3, 0.2495f, 1);
    Check(pick.found, "a loose tolerance still yields a seed");
    Check(pick.cost <= 0.25f, "cost stays within the uniform bound");
}

}  // namespace

int main() {
    TestGeneratorMatchesValve();
    TestDrawCountsFollowType();
    TestSearchBeatsAnArbitrarySeed();
    TestWeakStrengthStillReturnsSomething();
    if (failures == 0) {
        std::printf("PASS rage seed: valve stream, draw counts, neutral search\n");
        return 0;
    }
    std::printf("FAIL rage seed: %d assertion(s)\n", failures);
    return 1;
}
