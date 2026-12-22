// Replay test for the script cusercmd surface (payload 0xCA650..0xCB490).
// Every expectation is the measured body semantics listed in lua_usercmd.hpp.
#include <cstdio>
#include <cstring>

#include "lua/lua_usercmd.hpp"

namespace {

int failures = 0;

void Expect(const char* name, bool ok) {
    if (!ok) {
        ++failures;
        std::printf("FAIL %s\n", name);
    } else {
        std::printf("ok   %s\n", name);
    }
}

}  // namespace

int main() {
    using kirkware::lua::ScriptUserCmd;
    ScriptUserCmd cmd;

    // Field accessors mirror the measured offsets.
    cmd.command_number = 42;
    cmd.tick_count = 7;
    double number = 0;
    bool boolean = false;
    Expect("command field", cmd.GetField("command", &number, &boolean) && number == 42);
    Expect("tick field", cmd.GetField("tick", &number, &boolean) && number == 7);
    Expect("unknown field", !cmd.GetField("nope", &number, &boolean));

    // Buttons: AddKey / KeyDown / RemoveKey / ClearButtons (0xCA650/0xCACC0/0xCAD90/0xCA6F0).
    cmd.AddKey(1);
    cmd.AddKey(4);
    Expect("addkey", cmd.buttons == 5);
    Expect("keydown", cmd.KeyDown(4) && !cmd.KeyDown(2));
    cmd.RemoveKey(4);
    Expect("removekey", cmd.buttons == 1);
    cmd.ClearButtons();
    Expect("clearbuttons", cmd.buttons == 0);

    // Movement: Set*/Get* + ClearMovement (0xCA750/0xCA8B0/0xCAF10).
    cmd.SetForwardMove(400.0f);
    cmd.SetSideMove(-50.0f);
    cmd.SetUpMove(12.5f);
    Expect("movement", cmd.forward == 400.0f && cmd.side == -50.0f && cmd.up == 12.5f);
    cmd.ClearMovement();
    Expect("clearmovement", cmd.forward == 0.0f && cmd.side == 0.0f && cmd.up == 0.0f);

    // Impulse is a sign-extended byte at +0x35 (0xCAA00); SelectWeapon is a
    // dword at +0x24 (0xCAE30) - different slots.
    cmd.impulse = 0xFE;
    cmd.SelectWeapon(31);
    Expect("impulse sign", cmd.GetImpulse() == -2);
    Expect("select weapon", cmd.weapon_select == 31);
    Expect("impulse untouched", cmd.impulse == 0xFE);

    // Mouse words are int16 (0xCAA80/0xCB090).
    cmd.SetMouseX(-300);
    cmd.SetMouseY(70000);  // wraps: 70000 & 0xFFFF = 4464
    Expect("mousex", cmd.GetMouseX() == -300);
    Expect("mousey wrap", cmd.GetMouseY() == 4464);

    // Mouse wheel is a signed byte at +0x3D (0xCB420/0xCB490).
    cmd.SetMouseWheel(-1);
    Expect("mousewheel", cmd.GetMouseWheel() == -1);

    // Forced byte +0x37 (0xCAC50).
    cmd.forced = 3;
    Expect("isforced", cmd.IsForced());

    // View angle host hook (0xCAB80/0xCB170).
    static float last_angles[3] = {0, 0, 0};
    kirkware::lua::UserCmdEngineHost host;
    host.apply_view_angles = [](void*, const float angles[3]) {
        std::memcpy(last_angles, angles, sizeof(last_angles));
    };
    const float want[3] = {12.0f, 34.0f, 0.0f};
    cmd.SetViewAngles(want, host);
    Expect("setview write", cmd.angles[0] == 12.0f && cmd.angles[1] == 34.0f);
    Expect("setview host", last_angles[0] == 12.0f && last_angles[1] == 34.0f);
    last_angles[0] = 0.0f;
    cmd.GetViewAngles(host);
    Expect("getview host", last_angles[0] == 12.0f && last_angles[1] == 34.0f);

    // World clicker host hook (0xCB320).
    static int clicker = -1;
    host.set_world_clicker = [](void*, int enabled) { clicker = enabled; };
    cmd.SetWorldClicker(1, host);
    Expect("world clicker", clicker == 1);

    if (failures) {
        std::printf("%d failure(s)\n", failures);
        return 1;
    }
    std::printf("all cusercmd vectors passed\n");
    return 0;
}
