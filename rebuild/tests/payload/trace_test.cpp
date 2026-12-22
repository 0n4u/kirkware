// F2 visibility: pure decision logic and the combat gate. The engine trace
// itself is probed live; here a mock visibility state stands in for the
// trace table so the selection rules are provable without a process.
#include "gameplay-next/combat_tick.hpp"
#include "sdk/trace_client.hpp"

#include <cassert>
#include <cmath>
#include <cstdio>

using namespace kirkware;
using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool ok, const char* name) {
    if (ok) {
        std::printf("PASS trace: %s\n", name);
    } else {
        std::printf("FAIL trace: %s\n", name);
        ++failures;
    }
}

PlayerSnapshot MakeEnemy(bool have_visibility, bool visible_head, bool visible_chest) {
    PlayerSnapshot player{};
    player.index = 2;
    player.alive = true;
    player.health = 100;
    player.team = 2;
    player.origin = {100.0f, 0.0f, 0.0f};
    player.hull_top = 72.0f;
    player.head = {100.0f, 0.0f, 72.0f};
    player.chest = {100.0f, 0.0f, 43.2f};
    player.have_visibility = have_visibility;
    player.visible_head = visible_head;
    player.visible_chest = visible_chest;
    player.visible = visible_head || visible_chest;
    return player;
}

WorldSnapshot MakeWorld(const PlayerSnapshot& enemy) {
    WorldSnapshot world{};
    world.have_local = true;
    world.local_alive = true;
    world.local_eye = {0.0f, 0.0f, 64.0f};
    world.local_team = 1;
    world.count = 1;
    world.players[0] = enemy;
    return world;
}

} // namespace

int main() {
    // Predicate: only a trace that essentially reached its endpoint is visible.
    Check(sdk::VisibleFromFraction(1.0f), "fraction 1.0 visible");
    Check(sdk::VisibleFromFraction(0.97f), "fraction 0.97 visible");
    Check(!sdk::VisibleFromFraction(0.96f), "fraction 0.96 hidden");
    Check(!sdk::VisibleFromFraction(0.2f), "fraction 0.2 hidden");

    // Unknown visibility is never treated as hidden.
    PlayerSnapshot unknown = MakeEnemy(false, false, false);
    Check(VisibilityAllowsHitbox(unknown, 0, true), "unknown head allowed");
    Check(VisibilityAllowsHitbox(unknown, 2, true), "unknown chest allowed");

    // Disabled check never changes anything.
    PlayerSnapshot hidden = MakeEnemy(true, false, false);
    Check(VisibilityAllowsHitbox(hidden, 0, false), "disabled check ignores hidden head");
    Check(VisibilityAllowsHitbox(hidden, 0, true) == false, "enabled check rejects hidden head");
    Check(VisibilityAllowsHitbox(hidden, 2, true) == false, "enabled check rejects hidden chest");
    Check(!VisibilityAllowsHitbox(hidden, 4, true), "other hitboxes use overall flag");

    // A visible head still allows the head even when the chest is blocked.
    PlayerSnapshot head_only = MakeEnemy(true, true, false);
    Check(VisibilityAllowsHitbox(head_only, 0, true), "visible head allowed");
    Check(!VisibilityAllowsHitbox(head_only, 2, true), "blocked chest rejected");
    Check(VisibilityAllowsHitbox(head_only, 4, true), "overall visible allows limb");

    // Triggerbot: hidden target with a measured trace is skipped only when the
    // check is on; the same world yields a candidate when it is off.
    WorldSnapshot hidden_world = MakeWorld(hidden);
    const sdk::QAngle view{0.0f, 0.0f, 0.0f};
    const CrosshairHit off = FindCrosshairHit(hidden_world, view, 5.0f, false);
    const CrosshairHit on = FindCrosshairHit(hidden_world, view, 5.0f, true);
    Check(off.entity == 2, "triggerbot finds target when check disabled");
    Check(on.entity == -1, "triggerbot skips target when check enabled and blocked");

    WorldSnapshot unknown_world = MakeWorld(unknown);
    const CrosshairHit unknown_hit = FindCrosshairHit(unknown_world, view, 5.0f, true);
    Check(unknown_hit.entity == 2, "triggerbot keeps target with unknown visibility");

    // Rage builder: same gate. Hitbox mask bit 2 is the chest point.
    RageTargetPoint points[8]{};
    const int with_check = BuildRagePoints(hidden_world, 1 << 2, nullptr, false,
                                           false, 0, 0, 0, true, false, nullptr,
                                           points, 8);
    const int without_check = BuildRagePoints(hidden_world, 1 << 2, nullptr, false,
                                              false, 0, 0, 0, false, false,
                                              nullptr, points, 8);
    Check(with_check == 0, "rage drops blocked chest");
    Check(without_check == 1, "rage keeps chest with check disabled");

    if (failures != 0) {
        std::printf("FAIL trace: %d case(s)\n", failures);
        return 1;
    }
    std::printf("PASS trace: all cases\n");
    return 0;
}