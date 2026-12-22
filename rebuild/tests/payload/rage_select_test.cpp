// Offline checks for the A1 ragebot target selector.
#include "gameplay-next/ragebot.hpp"

#include <cmath>
#include <cstdio>
#include <vector>

using kirkware::gameplay::Ragebot;
using kirkware::gameplay::RagebotConfig;
using kirkware::gameplay::RageTargetPoint;
using kirkware::gameplay::RageHitbox;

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
    std::vector<RageTargetPoint> points;
    RageTargetPoint far_left{};
    far_left.entity_index = 2;
    far_left.hitbox = RageHitbox::Head;
    far_left.world_pos = {500.0f, 500.0f, 0.0f};
    far_left.distance = std::sqrt(500.0f * 500.0f + 500.0f * 500.0f);
    far_left.health = 100;
    points.push_back(far_left);

    RageTargetPoint near_chest{};
    near_chest.entity_index = 3;
    near_chest.hitbox = RageHitbox::Chest;
    near_chest.world_pos = {100.0f, 30.0f, 0.0f};
    near_chest.distance = std::sqrt(100.0f * 100.0f + 30.0f * 30.0f);
    near_chest.health = 100;
    points.push_back(near_chest);

    RageTargetPoint low_health{};
    low_health.entity_index = 4;
    low_health.hitbox = RageHitbox::Head;
    low_health.world_pos = {200.0f, -20.0f, 0.0f};
    low_health.distance = std::sqrt(200.0f * 200.0f + 20.0f * 20.0f);
    low_health.health = 10;
    points.push_back(low_health);

    const kirkware::gameplay::Vec3 eye{0.0f, 0.0f, 0.0f};
    RagebotConfig cfg{};
    cfg.rage_enable = true;
    RageTargetPoint chosen{};

    cfg.sort = 1;  // distance
    Check(Ragebot::SelectTarget(eye, points, cfg, chosen) && chosen.entity_index == 3,
          "distance sort picks the nearest point");

    cfg.sort = 2;  // health
    Check(Ragebot::SelectTarget(eye, points, cfg, chosen) && chosen.entity_index == 4,
          "health sort picks the weakest player");

    cfg.sort = 0;  // crosshair at 45 degrees
    Check(Ragebot::SelectTarget(eye, kirkware::sdk::QAngle{0.0f, 45.0f, 0.0f}, points,
                                cfg, chosen) &&
              chosen.entity_index == 2,
          "crosshair sort picks the point closest to the view");

    cfg.sort = 1;
    cfg.target_lock = true;
    cfg.locked_target = 2;
    Check(Ragebot::SelectTarget(eye, points, cfg, chosen) && chosen.entity_index == 2,
          "target lock keeps the locked entity despite distance sort");
    cfg.locked_target = 99;
    Check(!Ragebot::SelectTarget(eye, points, cfg, chosen),
          "target lock releases when the entity is gone");

    cfg.target_lock = false;
    cfg.locked_target = -1;
    cfg.rage_fov = 10.0f;
    Check(Ragebot::SelectTarget(eye, points, cfg, chosen) && chosen.entity_index == 4,
          "fov gate keeps only the near-crosshair point");
    cfg.rage_fov = 180.0f;

    cfg.max_distance = 150.0f;
    Check(Ragebot::SelectTarget(eye, points, cfg, chosen) && chosen.entity_index == 3,
          "max distance excludes far points");
    cfg.max_distance = 8192.0f;

    cfg.sort = 3;  // random, deterministic per seed
    cfg.seed = 1234u;
    RageTargetPoint first{};
    RageTargetPoint second{};
    const bool a = Ragebot::SelectTarget(eye, points, cfg, first);
    const bool b = Ragebot::SelectTarget(eye, points, cfg, second);
    Check(a && b && first.entity_index == second.entity_index,
          "random sort is deterministic for one seed");

    // A19 movement fix: a 100-unit strafe rotated 90 degrees keeps its speed.
    kirkware::sdk::CUserCmd straight{};
    straight.move = {100.0f, 0.0f, 0.0f};
    Ragebot::CorrectMovement(straight, {0.0f, 0.0f, 0.0f}, {0.0f, 90.0f, 0.0f});
    Check(std::fabs(straight.move.x) < 0.01f &&
              std::fabs(straight.move.y - 100.0f) < 0.01f,
          "movement fix rotates the strafe vector with the view");
    Check(std::fabs(std::sqrt(straight.move.x * straight.move.x +
                              straight.move.y * straight.move.y) -
                    100.0f) < 0.01f,
          "movement fix preserves the movement speed");

    // A7 bounded prediction: lead grows with velocity, then clamps.
    const auto slow = Ragebot::PredictPoint({0.0f, 0.0f, 0.0f}, {100.0f, 0.0f, 0.0f},
                                            0.12f, 96.0f);
    Check(std::fabs(slow.x - 12.0f) < 0.01f, "prediction lead scales with horizon");
    const auto fast = Ragebot::PredictPoint({0.0f, 0.0f, 0.0f}, {4000.0f, 0.0f, 0.0f},
                                            0.12f, 96.0f);
    Check(std::fabs(fast.x - 96.0f) < 0.01f, "prediction clamp bounds the lead");
    const auto still = Ragebot::PredictPoint({5.0f, 6.0f, 7.0f}, {50.0f, 0.0f, 0.0f},
                                             0.0f, 96.0f);
    Check(still.x == 5.0f && still.y == 6.0f && still.z == 7.0f,
          "zero horizon keeps the point");

    if (failures != 0) return 1;
    std::printf("PASS rage selection: sort, fov, distance, target lock, seed, prediction, movement\n");
    return 0;
}
