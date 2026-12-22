// Offline coverage for A15/A17 legit target selection.
#include "gameplay-next/legitbot.hpp"

#include <cmath>
#include <cstdio>

using namespace kirkware::gameplay;

namespace {
int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        std::printf("FAIL %s\n", what);
        ++failures;
    }
}

LegitTargetCandidate MakeCandidate(int index, float yaw_deg, float distance,
                                   int health) {
    // Eye at the origin: yaw 0 points down +X, yaw 90 down +Y.
    const float rad = yaw_deg * DEG2RAD;
    LegitTargetCandidate c{};
    c.entity_index = index;
    c.aim_point = {std::cos(rad) * distance, std::sin(rad) * distance, 0.0f};
    c.distance = distance;
    c.health = health;
    return c;
}
}  // namespace

int main() {
    LegitbotConfig cfg{};
    cfg.legit_enable = true;
    cfg.legit_fov = 30.0f;
    cfg.legit_max_distance = 4000.0f;

    const std::vector<LegitTargetCandidate> candidates = {
        MakeCandidate(2, 0.2f, 300.0f, 100),
        MakeCandidate(3, 8.0f, 120.0f, 30),
        MakeCandidate(4, 15.0f, 800.0f, 60),
    };
    const Vec3 eye{0.0f, 0.0f, 0.0f};
    const kirkware::sdk::QAngle view{0.0f, 0.0f, 0.0f};

    // A15: the candidate already under the crosshair is skipped.
    cfg.legit_sort = LegitSortMode::ClosestToCrosshair;
    cfg.legit_aimingat_check = true;
    LegitTargetCandidate chosen{};
    Check(Legitbot::SelectTarget(eye, view, candidates, cfg, chosen),
          "a target is still chosen when the crosshair one is skipped");
    Check(chosen.entity_index == 3,
          "aiming-at check skips the 0.2 degree target and picks the 8 degree one");

    cfg.legit_aimingat_check = false;
    Check(Legitbot::SelectTarget(eye, view, candidates, cfg, chosen) &&
              chosen.entity_index == 2,
          "without the check the crosshair target wins");

    // A17: health sort picks the lowest-health candidate.
    cfg.legit_sort = LegitSortMode::LowestHealth;
    Check(Legitbot::SelectTarget(eye, view, candidates, cfg, chosen) &&
              chosen.entity_index == 3,
          "health sort picks the 30 hp candidate");

    // A17: random sort is deterministic per seed and stable across a replay.
    cfg.legit_sort = LegitSortMode::Random;
    cfg.sort_seed = 4242u;
    LegitTargetCandidate first{};
    LegitTargetCandidate second{};
    Check(Legitbot::SelectTarget(eye, view, candidates, cfg, first),
          "random sort returns a candidate");
    Check(Legitbot::SelectTarget(eye, view, candidates, cfg, second),
          "random sort returns on the replay");
    Check(first.entity_index == second.entity_index,
          "random sort is deterministic for one seed");
    Check(first.entity_index == 2 || first.entity_index == 3 ||
              first.entity_index == 4,
          "random sort picks from the candidate set");

    if (failures != 0) return 1;
    std::printf("PASS legit select: aiming-at skip, health sort, random determinism\n");
    return 0;
}
