// Freecam spectate selection: front-cone pick, dead/null/local rejection and
// the attach/leave state machine. Camera commands are no-ops offline because
// the engine interface is null.
#include "freecam.hpp"

#include <cmath>
#include <cstdio>
#include <cstring>

using namespace kirkware;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
gameplay::WorldSnapshot World() {
    gameplay::WorldSnapshot world{};
    world.local_index = 1;
    world.local_eye = {0.0f, 0.0f, 0.0f};
    return world;
}
gameplay::PlayerSnapshot Player(int index, float x, float y, float z, bool alive = true) {
    gameplay::PlayerSnapshot p{};
    p.index = index;
    p.entity = reinterpret_cast<void*>(static_cast<uintptr_t>(0x1000 + index));
    p.alive = alive;
    p.origin = {x, y, z};
    return p;
}
sdk::CUserCmd Look(float pitch, float yaw) {
    sdk::CUserCmd cmd{};
    cmd.viewangles = {pitch, yaw, 0.0f};
    return cmd;
}
}

int main() {
    freecam::g_x = freecam::g_y = freecam::g_z = 0.0f;
    freecam::g_active = false;
    freecam::g_spectating = false;
    freecam::g_spectate_target = 0;

    sdk::CUserCmd look = Look(0.0f, 0.0f);  // +x
    gameplay::WorldSnapshot world = World();

    world.players[0] = Player(2, 100.0f, 0.0f, -36.0f);
    world.count = 1;
    Check(freecam::PickSpectateTarget(look, world) == 2, "front player picked");

    world.players[0] = Player(2, -100.0f, 0.0f, -36.0f);
    Check(freecam::PickSpectateTarget(look, world) == -1, "behind player rejected");

    world.players[0] = Player(2, 100.0f, 100.0f, -36.0f);
    Check(freecam::PickSpectateTarget(look, world) == -1, "45 degrees outside cone");

    world.players[0] = Player(2, 100.0f, 0.0f, -36.0f, false);
    Check(freecam::PickSpectateTarget(look, world) == -1, "dead player rejected");

    world.players[0] = Player(2, 100.0f, 0.0f, -36.0f);
    world.players[0].entity = nullptr;
    Check(freecam::PickSpectateTarget(look, world) == -1, "null entity rejected");

    world.players[0] = Player(1, 100.0f, 0.0f, -36.0f);
    Check(freecam::PickSpectateTarget(look, world) == -1, "local player rejected");

    world.players[0] = Player(2, 100.0f, 0.0f, -36.0f);
    world.players[1] = Player(3, 60.0f, 10.0f, -36.0f);
    world.count = 2;
    Check(freecam::PickSpectateTarget(look, world) == 2, "closest-to-crosshair wins");

    world.players[0] = Player(2, 50.0f, 0.0f, -36.0f);
    world.players[1] = Player(3, 100.0f, 0.0f, -36.0f);
    Check(freecam::PickSpectateTarget(look, world) == 2, "higher dot wins");
    world.count = 1;

    Check(!freecam::ForceSpectate(0, look, world), "index 0 rejected");
    Check(!freecam::ForceSpectate(1, look, world), "local index rejected");
    Check(!freecam::ForceSpectate(99, look, world), "absent entity rejected");
    Check(!freecam::Active(), "failed force does not detach");

    Check(freecam::ForceSpectate(2, look, world), "valid force spectate");
    Check(freecam::Active() && freecam::g_spectating &&
              freecam::g_spectate_target == 2 && freecam::g_spectate_mode == 4,
          "force spectate state");

    freecam::Leave();
    Check(!freecam::Active() && !freecam::g_spectating && freecam::g_spectate_target == 0,
          "leave clears camera state");

    if (failures) { std::printf("FAIL freecam (%d)\n", failures); return 1; }
    std::printf("PASS freecam: spectate pick and attach state\n");
    return 0;
}
