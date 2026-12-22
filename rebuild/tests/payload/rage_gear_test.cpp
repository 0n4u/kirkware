// The rage gear that the dead-key audit found unread: the auto-fire policy
// (ammo check, rapid attack, rapid attack delay) and the hitscan alternative
// hitbox search. Both are pure value code, so the whole decision path is
// provable offline. The bound-optimization circle gate is replayed by the
// phase2k checkpoint (tools/verify_fov_circle.py) instead.
#include "gameplay-next/combat_tick.hpp"

#include <cstdio>

using namespace kirkware;
using namespace kirkware::gameplay;

namespace {

int failures = 0;

void Check(bool ok, const char* name) {
    if (ok) {
        std::printf("PASS gear: %s\n", name);
    } else {
        std::printf("FAIL gear: %s\n", name);
        ++failures;
    }
}

RageAutofireInput MakeInput() {
    RageAutofireInput in{};
    in.enabled = true;
    in.ammo_check = true;
    in.rapid = false;
    in.rapid_delay_ms = 0.1f;
    in.clip_known = true;
    in.clip = 5;
    return in;
}

void TestAutoFireDisabled() {
    RageAutofireInput in = MakeInput();
    in.enabled = false;
    const RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    Check(!out.fire && !out.release && !out.blocked_empty,
          "a disabled auto-fire never touches the trigger");
}

void TestAutoFirePlainShot() {
    RageAutofireInput in = MakeInput();
    const RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    Check(out.fire && !out.release && !out.blocked_empty,
          "a plain shot asserts the trigger");
}

void TestAmmoCheckBlocksEmptyClip() {
    RageAutofireInput in = MakeInput();
    in.clip = 0;
    const RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    Check(out.blocked_empty && !out.fire,
          "a proven empty clip refuses the shot");
}

void TestAmmoCheckIgnoresUnknownClip() {
    RageAutofireInput in = MakeInput();
    in.clip_known = false;
    in.clip = 0;
    const RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    Check(!out.blocked_empty && out.fire,
          "a weapon that reports no clip is fired anyway");
}

void TestAmmoCheckOff() {
    RageAutofireInput in = MakeInput();
    in.ammo_check = false;
    in.clip = 0;
    const RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    Check(!out.blocked_empty && out.fire,
          "with the ammo check off an empty clip still fires");
}

void TestRapidAttackPulseTrain() {
    RageAutofireInput in = MakeInput();
    in.rapid = true;
    in.rapid_delay_ms = 5.0f;
    RageAutofireState state{};

    in.now_ms = 1000;
    RageAutofireOutput out = ComputeRageAutofire(in, state);
    Check(out.fire && !out.release, "the rapid attack starts with a press");
    state = out.next;

    in.now_ms = 1001;
    out = ComputeRageAutofire(in, state);
    Check(out.release && !out.fire, "the pulse releases the trigger");
    state = out.next;

    in.now_ms = 1003;
    out = ComputeRageAutofire(in, state);
    Check(out.release && !out.fire, "the trigger stays up during the gap");
    state = out.next;

    in.now_ms = 1005;
    out = ComputeRageAutofire(in, state);
    Check(out.fire, "the next press lands after the delay");
}

void TestRapidAttackEmptyClipStopsTheTrain() {
    RageAutofireInput in = MakeInput();
    in.rapid = true;
    in.rapid_delay_ms = 5.0f;
    in.now_ms = 1000;
    RageAutofireOutput out = ComputeRageAutofire(in, RageAutofireState{});
    RageAutofireState state = out.next;
    Check(state.pressed, "the pulse remembers the press");

    in.clip = 0;
    in.now_ms = 1001;
    out = ComputeRageAutofire(in, state);
    Check(out.blocked_empty && !out.fire,
          "an empty clip stops the pulse train");
}

PlayerSnapshot MakeTarget(bool head_visible, bool chest_visible) {
    PlayerSnapshot player{};
    player.index = 2;
    player.alive = true;
    player.health = 100;
    player.team = 2;
    player.origin = {100.0f, 0.0f, 0.0f};
    player.hull_top = 72.0f;
    player.have_visibility = true;
    player.visible_head = head_visible;
    player.visible_chest = chest_visible;
    player.visible_pelvis = false;
    player.visible = head_visible || chest_visible;
    return player;
}

void TestHitscanAlternativeSearch() {
    const PlayerSnapshot player = MakeTarget(false, true);
    HitboxPoint points[8];
    DeriveHitboxes(player, points);

    const int head_mask = 1 << static_cast<int>(RageHitbox::Head);
    const int chest_mask = 1 << static_cast<int>(RageHitbox::Chest);
    const int both = head_mask | chest_mask;

    Check(SelectViableHitbox(player, points, both, true, false) < 0,
          "without hitscan a blocked hitbox drops the player");
    Check(SelectViableHitbox(player, points, both, true, true) ==
              static_cast<int>(RageHitbox::Chest),
          "with hitscan the search takes the viable alternative");
    Check(SelectViableHitbox(player, points, 0, true, false) ==
              static_cast<int>(RageHitbox::Chest),
          "without a preference the chest is the chosen hitbox");
    Check(SelectViableHitbox(player, points, 0, true, true) ==
              static_cast<int>(RageHitbox::Chest),
          "with hitscan the chest stays when it is viable");
}

void TestHitscanKeepsThePreference() {
    const PlayerSnapshot player = MakeTarget(true, false);
    HitboxPoint points[8];
    DeriveHitboxes(player, points);
    const int head_mask = 1 << static_cast<int>(RageHitbox::Head);
    Check(SelectViableHitbox(player, points, head_mask, true, true) ==
              static_cast<int>(RageHitbox::Head),
          "the alternative search keeps a viable preferred hitbox");
}

}  // namespace

int main() {
    TestAutoFireDisabled();
    TestAutoFirePlainShot();
    TestAmmoCheckBlocksEmptyClip();
    TestAmmoCheckIgnoresUnknownClip();
    TestAmmoCheckOff();
    TestRapidAttackPulseTrain();
    TestRapidAttackEmptyClipStopsTheTrain();
    TestHitscanAlternativeSearch();
    TestHitscanKeepsThePreference();

    if (failures == 0) {
        std::printf("PASS gear: all checks passed\n");
        return 0;
    }
    std::printf("FAIL gear: %d check(s) failed\n", failures);
    return 1;
}
