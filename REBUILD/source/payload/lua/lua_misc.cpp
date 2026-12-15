// secret.misc - end-to-end port of the measured builder 0xC5160.
//
// Native closures (bootstrap-b1.dll, RVA):
//   get_username 0xC3E80      in_screenshot 0xC4970   get_freecam_angles 0xC4090
//   get_freecam_pos 0xC3EC0   get_spectating 0xC4260  start_spectating 0xC42D0
//   sendmouse 0xC44A0         sendkey 0xC4800        get_aimbot_target 0xC48E0
//   setcvar 0xC49E0           get_address 0xC4B30     is_connected 0xC4BF0
//   command 0xC4C80           set_commandnumber 0xC4D20
//   add_to_entity_list 0xC4D80  get_entity_list 0xC4FD0
//   desync_time 0xC50A0       get_random_source 0xC50E0  current_charge 0xC5120
//
// Return shapes follow the bodies: the freecam getters push a {x,y,z} table or
// nil; get_aimbot_target pushes a number or nothing; every other member pushes
// exactly one value. sendmouse/sendkey stay silent while the menu or console
// is open and require the game window.
//
// DEVIATIONS (each marked at the handler):
//   - desync_time returns desync_phase * interval since the native time source
//     was not recoverable.
//   - get_address parses the same garrysmod/data/kw_server.txt the payload's
//     server-history watcher maintains.
//   - entity-list selection is stored; no render-side consumer exists yet.
#include "lua_misc.hpp"

#include "chams/chams.hpp"
#include "core.hpp"
#include "debug/kw_log.hpp"
#include "freecam.hpp"
#include "lua/lua_surface.hpp"
#include "lua_bind.hpp"
#include "menu/menu.hpp"
#include "sdk/convars.hpp"
#include "sdk/sdk_types.hpp"
#include "sdk_interfaces.hpp"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <mutex>
#include <random>
#include <string>
#include <string_view>
#include <unordered_map>

#include <windows.h>

namespace kirkware::lua {
namespace {

Bindings& B() {
    return Resolve();
}

const char* SessionName() {
    static const char* name = [] {
        const char* env = std::getenv("KIRKWARE_USERNAME");
        return (env && env[0]) ? env : "zzz";
    }();
    return name;
}

// Game window for PostMessage input routes. Native caches hWnd at startup;
// looking it up is equivalent and works even when the payload attaches late.
HWND GameWindow() {
    return FindWindowA("Valve001", nullptr);
}

bool UiBlocked() {
    if (kirkware::menu::Menu::Instance().IsOpen()) return true;
    return kirkware::menu::ConsoleOpen();
}

const gameplay::WorldSnapshot& World() {
    return GetCore().WorldState();
}

// ---------------------------------------------------------------------------
// Identity / screenshots
// ---------------------------------------------------------------------------

// 0xC3E80: push the signed-in account string, 1 result.
int GetUsername(LuaState* L) {
    B().pushlstring(L, SessionName(), std::strlen(SessionName()));
    return 1;
}

// 0xC4970: engine capture flag or the payload's chams hold window.
int InScreenshot(LuaState* L) {
    B().pushboolean(L, kirkware::chams::IsTakingScreenshot() ? 1 : 0);
    return 1;
}

// ---------------------------------------------------------------------------
// Freecam / spectate
// ---------------------------------------------------------------------------

// 0xC4090 / 0xC3EC0: {x=pitch,y=yaw,z=0} / {x,y,z} or nil.
void PushVectorTable(LuaState* L, double x, double y, double z) {
    B().createtable(L, 0, 3);
    B().pushnumber(L, x);
    B().setfield(L, -2, "x");
    B().pushnumber(L, y);
    B().setfield(L, -2, "y");
    B().pushnumber(L, z);
    B().setfield(L, -2, "z");
}

int GetFreecamAngles(LuaState* L) {
    if (!kirkware::freecam::Active()) {
        B().pushnil(L);
        return 1;
    }
    PushVectorTable(L, kirkware::freecam::g_pitch, kirkware::freecam::g_yaw,
                    0.0);
    return 1;
}

int GetFreecamPos(LuaState* L) {
    if (!kirkware::freecam::Active()) {
        B().pushnil(L);
        return 1;
    }
    PushVectorTable(L, kirkware::freecam::g_x, kirkware::freecam::g_y,
                    kirkware::freecam::g_z);
    return 1;
}

// 0xC4260: spectated entity index, or 0.
int GetSpectating(LuaState* L) {
    const int index =
        kirkware::freecam::g_spectating ? kirkware::freecam::g_spectate_target : 0;
    B().pushinteger(L, index);
    return 1;
}

// 0xC42D0: requires freecam on, a live target, not the local player.
int StartSpectating(LuaState* L) {
    const int index = static_cast<int>(B().checknumber(L, 1));
    const bool firstperson = B().toboolean(L, 2) != 0;

    const gameplay::WorldSnapshot& world = World();
    bool ok = kirkware::freecam::Active() && index > 0 &&
              index != world.local_index;
    if (ok) {
        bool alive = false;
        for (int i = 0; i < world.count; ++i) {
            const auto& player = world.players[i];
            if (player.index != index) continue;
            alive = player.health > 0;
            break;
        }
        ok = alive;
    }
    if (ok) {
        kirkware::freecam::g_spectating = true;
        kirkware::freecam::g_spectate_target = index;
        kirkware::freecam::g_spectate_mode = firstperson ? 4 : 3;
        B().pushboolean(L, 1);
    } else {
        B().pushboolean(L, 0);
    }
    return 1;
}

// ---------------------------------------------------------------------------
// Input
// ---------------------------------------------------------------------------

// 0xC44A0: left/right/move/wheel routed through the window queue. Silent when
// the menu or console is up, or when the game window cannot be found.
int SendMouse(LuaState* L) {
    const HWND hwnd = GameWindow();
    if (hwnd == nullptr || UiBlocked()) return 0;

    std::size_t length = 0;
    const char* raw = B().checklstring(L, 1, &length);
    const std::string action(raw ? raw : "", raw ? length : 0);

    if (action == "left") {
        const bool down = B().toboolean(L, 2) != 0;
        PostMessageA(hwnd, down ? WM_LBUTTONDOWN : WM_LBUTTONUP, down ? 1 : 0, 0);
    } else if (action == "right") {
        const bool down = B().toboolean(L, 2) != 0;
        PostMessageA(hwnd, down ? WM_RBUTTONDOWN : WM_RBUTTONUP, down ? 2 : 0, 0);
    } else if (action == "move") {
        const int dx = static_cast<int>(B().checknumber(L, 2));
        const int dy = static_cast<int>(B().checknumber(L, 3));
        const LPARAM lparam =
            (static_cast<LPARAM>(static_cast<unsigned short>(dy)) << 16) |
            static_cast<unsigned short>(dx);
        PostMessageA(hwnd, WM_MOUSEMOVE, 0, lparam);
    } else if (action == "wheel") {
        const int amount = static_cast<int>(B().checknumber(L, 2));
        PostMessageA(hwnd, WM_MOUSEWHEEL,
                     static_cast<WPARAM>(static_cast<unsigned short>(amount)) << 16, 0);
    }
    return 0;
}

// 0xC4800: (vk, press) -> WM_KEYDOWN/WM_KEYUP.
int SendKey(LuaState* L) {
    const HWND hwnd = GameWindow();
    if (hwnd == nullptr || UiBlocked()) return 0;
    const int vk = static_cast<int>(B().checknumber(L, 1));
    const bool down = B().toboolean(L, 2) != 0;
    PostMessageA(hwnd, down ? WM_KEYDOWN : WM_KEYUP, static_cast<WPARAM>(vk), 0);
    return 0;
}

// ---------------------------------------------------------------------------
// Aimbot
// ---------------------------------------------------------------------------

// 0xC48E0: number when a target is locked, no values otherwise.
int GetAimbotTarget(LuaState* L) {
    const auto& state = GetCore().CombatStateRef();
    int target = state.locked_rage_target;
    if (target < 0) target = state.tpt_target;
    if (target < 0) return 0;
    B().pushnumber(L, static_cast<double>(target));
    return 1;
}

// ---------------------------------------------------------------------------
// Console & cvars
// ---------------------------------------------------------------------------

// 0xC49E0: FindVar by name, SetString slot 19; invalid names raise.
int SetCvar(LuaState* L) {
    std::size_t name_length = 0;
    const char* name_raw = B().checklstring(L, 1, &name_length);
    std::size_t value_length = 0;
    const char* value_raw = B().checklstring(L, 2, &value_length);

    void* convar = sdk::FindConVar(name_raw ? name_raw : "");
    if (convar == nullptr) {
        B().error(L, "misc.setcvar: invalid cvar name");
        return 0;
    }
    void** vtable = *reinterpret_cast<void***>(convar);
    using SetStringFn = void (*)(void*, const char*);
    if (vtable && vtable[19]) {
        reinterpret_cast<SetStringFn>(vtable[19])(
            convar, value_raw ? value_raw : "");
    }
    return 0;
}

// 0xC4B30: "address" of the current server from the payload's kw_server.txt or
// boolean false when offline. DEVIATION: no netchannel address is exposed by
// the reconstructed SDK; the watcher's file is the only live source.
int GetAddress(LuaState* L) {
    const gameplay::WorldSnapshot& world = World();
    if (world.local_entity == nullptr) {
        B().pushboolean(L, 0);
        return 1;
    }

    std::string line;
    bool read_ok = false;
    char exe[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) != 0) {
        std::string dir(exe);
        const size_t slash = dir.find_last_of("\\/");
        if (slash != std::string::npos) {
            const std::string base = dir.substr(0, slash);
            const std::string paths[] = {
                base + "\\garrysmod\\data\\kw_server.txt",
                base + "\\..\\..\\garrysmod\\data\\kw_server.txt",
            };
            for (const auto& path : paths) {
                std::ifstream in(path, std::ios::binary);
                if (!in) continue;
                if (std::getline(in, line)) {
                    read_ok = true;
                    break;
                }
            }
        }
    }

    if (read_ok) {
        const size_t first = line.find('\t');
        if (first != std::string::npos) {
            const size_t second = line.find('\t', first + 1);
            if (second != std::string::npos) {
                const std::string address =
                    line.substr(first + 1, second - first - 1);
                B().pushlstring(L, address.c_str(), address.size());
                return 1;
            }
        }
    }
    B().pushboolean(L, 0);
    return 1;
}

// 0xC4BF0: engine connected state.
int IsConnected(LuaState* L) {
    const bool connected = sdk::g_int.engine != nullptr &&
                           World().local_entity != nullptr;
    B().pushboolean(L, connected ? 1 : 0);
    return 1;
}

// 0xC4C80: newlines become command separators, the whole string goes to the
// engine's ClientCmd.
int Command(LuaState* L) {
    std::size_t length = 0;
    const char* raw = B().checklstring(L, 1, &length);
    std::string text(raw ? raw : "", raw ? length : 0);
    for (char& ch : text) {
        if (ch == '\n') ch = ';';
    }
    if (sdk::g_int.engine != nullptr) {
        sdk::EngineClientCmd(sdk::g_int.engine, text.c_str());
    }
    return 0;
}

// 0xC4D20: (userdata, number) writes the dword at the block head.
int SetCommandNumber(LuaState* L) {
    void* block = B().touserdata(L, 1);
    const int value = static_cast<int>(B().checknumber(L, 2));
    if (block != nullptr) {
        *static_cast<int*>(block) = value;
    }
    return 0;
}

// ---------------------------------------------------------------------------
// Scripted entity list
// ---------------------------------------------------------------------------

std::mutex g_entity_mutex;
std::unordered_map<std::string, bool> g_entity_list;

// 0xC4D80: (classname, selected) inserts/updates the selection and mirrors it
// into the render-side set. DEVIATION: the render-side consumer is not ported,
// so the mirror is the same map.
int AddToEntityList(LuaState* L) {
    std::size_t length = 0;
    const char* raw = B().checklstring(L, 1, &length);
    const bool selected = B().toboolean(L, 2) != 0;
    const std::string name(raw ? raw : "", raw ? length : 0);

    std::lock_guard<std::mutex> lock(g_entity_mutex);
    g_entity_list[name] = selected;
    return 0;
}

// 0xC4FD0: name -> boolean table.
int GetEntityList(LuaState* L) {
    std::lock_guard<std::mutex> lock(g_entity_mutex);
    B().createtable(L, static_cast<int>(g_entity_list.size()), 0);
    for (const auto& entry : g_entity_list) {
        B().pushboolean(L, entry.second ? 1 : 0);
        B().setfield(L, -2, entry.first.c_str());
    }
    return 1;
}

// ---------------------------------------------------------------------------
// Time & misc
// ---------------------------------------------------------------------------

// 0xC50A0: seconds of desync currently applied. DEVIATION: the native time
// source was not recoverable; the applied phase (ticks) is scaled by the
// 66.67 Hz command interval, and only when the state shows a desync applied.
int DesyncTime(LuaState* L) {
    const auto& state = GetCore().CombatStateRef();
    double seconds = 0.0;
    if (state.desync_phase != 0) {
        seconds = static_cast<double>(state.desync_phase) * (1.0 / 66.6667);
    }
    B().pushnumber(L, seconds);
    return 1;
}

// 0xC50E0: a Lua source name; "static source" config pins the pick.
int GetRandomSource(LuaState* L) {
    lua::ScriptStore store(lua::kDefaultLuaDirectory);
    std::vector<std::string> files = store.Enumerate();
    if (files.empty()) {
        B().pushlstring(L, "", 0);
        return 1;
    }

    const auto pinned =
        menu::GetConfigPersistence().Manager().Get<bool>("executor_static_source");
    std::string choice;
    if (pinned && *pinned) {
        choice = files.front();
    } else {
        static std::mt19937 rng{std::random_device{}()};
        std::uniform_int_distribution<std::size_t> pick(0, files.size() - 1);
        choice = files[pick(rng)];
    }
    B().pushlstring(L, choice.c_str(), choice.size());
    return 1;
}

// 0xC5120: banked tickbase charge.
int CurrentCharge(LuaState* L) {
    B().pushinteger(L, GetCore().CombatStateRef().tickbase_charged);
    return 1;
}

}  // namespace

int MiscDispatch(LuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (L == nullptr) return -1;

    if (path == "misc") return -1;  // runtime installer builds the module table
    constexpr std::string_view prefix = "misc/";
    if (!path.starts_with(prefix)) return -1;
    if (!B().ready) return -1;

    const std::string_view member = path.substr(prefix.size());

    if (member == "get_username") return GetUsername(L);
    if (member == "in_screenshot") return InScreenshot(L);
    if (member == "get_freecam_angles") return GetFreecamAngles(L);
    if (member == "get_freecam_pos") return GetFreecamPos(L);
    if (member == "get_spectating") return GetSpectating(L);
    if (member == "start_spectating") return StartSpectating(L);
    if (member == "sendmouse") return SendMouse(L);
    if (member == "sendkey") return SendKey(L);
    if (member == "get_aimbot_target") return GetAimbotTarget(L);
    if (member == "setcvar") return SetCvar(L);
    if (member == "get_address") return GetAddress(L);
    if (member == "is_connected") return IsConnected(L);
    if (member == "command") return Command(L);
    if (member == "set_commandnumber") return SetCommandNumber(L);
    if (member == "add_to_entity_list") return AddToEntityList(L);
    if (member == "get_entity_list") return GetEntityList(L);
    if (member == "desync_time") return DesyncTime(L);
    if (member == "get_random_source") return GetRandomSource(L);
    if (member == "current_charge") return CurrentCharge(L);

    return -1;
}

}  // namespace kirkware::lua
