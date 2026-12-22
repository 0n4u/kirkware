// secret.automation - Lua surface for builder 0xC2520 (34 members).
//
// Measured evidence:
//   builder    research/.../functions/000c2520.c  (member names, event_type,
//              buttons, STUCK_* constants, listener sub-table)
//   handlers   000bca50..000c24d0.c  (arg/return shapes)
//   parser     000be960.c  (event-table field names; snake_case)
//   serializer 000bcd40.c  (event-table push shape; get_routine)
//   save/load  000c1c20..000c24d0.c -> 0x19C6C0 / 0x19D190 / 0x19E0F0 /
//              0x19EED0 / 0x19F7B0 / 0x19E7E0 (C:/secretservice/{automations,luas})
//
// The playback machine is automation/automation_runtime.*; this TU only
// translates Lua tables and forwards. Listener tables are shared with
// secret.listener (lua_listener.*).
#include "lua_automation.hpp"

#include "automation/automation_runtime.hpp"
#include "debug/kw_log.hpp"
#include "lua_listener.hpp"

#include <cmath>
#include <cstddef>
#include <string>
#include <string_view>
#include <vector>

namespace kirkware::lua {
namespace {

constexpr int kTypeNil = 0;
constexpr int kTypeNumber = 3;
constexpr int kTypeString = 4;
constexpr int kTypeTable = 5;

// ---------------------------------------------------------------------------
// Lua field readers
// ---------------------------------------------------------------------------

double NumberField(LuaState* L, int table, const char* key, double fallback) {
    B().getfield(L, table, key);
    double value = fallback;
    if (B().type(L, -1) == kTypeNumber) value = B().tonumber(L, -1);
    B().settop(L, B().gettop(L) - 1);
    return value;
}

bool BoolField(LuaState* L, int table, const char* key, bool fallback) {
    B().getfield(L, table, key);
    bool value = fallback;
    if (B().type(L, -1) != kTypeNil) value = B().toboolean(L, -1) != 0;
    B().settop(L, B().gettop(L) - 1);
    return value;
}

std::string StringField(LuaState* L, int table, const char* key) {
    B().getfield(L, table, key);
    std::string value;
    if (B().type(L, -1) == kTypeString) {
        std::size_t length = 0;
        const char* text = B().tolstring(L, -1, &length);
        if (text && length > 0) value.assign(text, length);
    }
    B().settop(L, B().gettop(L) - 1);
    return value;
}

void VecField(LuaState* L, int table, const char* key,
              automation::Vec3f& out, bool angle_keys) {
    B().getfield(L, table, key);
    if (B().type(L, -1) == kTypeTable) {
        const int sub = B().gettop(L);
        out.x = static_cast<float>(
            NumberField(L, sub, angle_keys ? "p" : "x", 0.0));
        out.y = static_cast<float>(NumberField(L, sub, "y", 0.0));
        if (!angle_keys) {
            out.z = static_cast<float>(NumberField(L, sub, "z", 0.0));
        }
    }
    B().settop(L, B().gettop(L) - 1);
}

void ReadOverrides(LuaState* L, int table,
                   automation::CmdOverrides& o) {
    B().getfield(L, table, "cmd_overrides");
    if (B().type(L, -1) != kTypeTable) {
        B().settop(L, B().gettop(L) - 1);
        return;
    }
    const int sub = B().gettop(L);
    o.apply_viewangles = BoolField(L, sub, "apply_viewangles", false);
    B().getfield(L, sub, "viewangles");
    if (B().type(L, -1) == kTypeTable) {
        const int angles = B().gettop(L);
        o.va_pitch = static_cast<float>(NumberField(L, angles, "p", 0.0));
        o.va_yaw = static_cast<float>(NumberField(L, angles, "y", 0.0));
        o.va_roll = static_cast<float>(NumberField(L, angles, "r", 0.0));
    }
    B().settop(L, B().gettop(L) - 1);
    o.apply_move = BoolField(L, sub, "apply_move", false);
    VecField(L, sub, "move", o.move, false);
    o.apply_buttons = BoolField(L, sub, "apply_buttons", false);
    o.buttons = static_cast<int>(NumberField(L, sub, "buttons", 0.0));
    o.apply_impulse = BoolField(L, sub, "apply_impulse", false);
    o.impulse = static_cast<int>(NumberField(L, sub, "impulse", 0.0));
    o.apply_weaponselect = BoolField(L, sub, "apply_weaponselect", false);
    o.weaponselect = static_cast<int>(NumberField(L, sub, "weaponselect", 0.0));
    o.apply_weaponsubtype = BoolField(L, sub, "apply_weaponsubtype", false);
    o.weaponsubtype =
        static_cast<int>(NumberField(L, sub, "weaponsubtype", 0.0));
    o.apply_mouse = BoolField(L, sub, "apply_mouse", false);
    o.mouse_x = static_cast<int>(NumberField(L, sub, "mousex", 0.0));
    o.mouse_y = static_cast<int>(NumberField(L, sub, "mousey", 0.0));
    o.apply_scroll_wheel = BoolField(L, sub, "apply_scroll_wheel", false);
    o.scroll_wheel_speed =
        static_cast<int>(NumberField(L, sub, "scroll_wheel_speed", 0.0));
    o.apply_world_clicking =
        BoolField(L, sub, "apply_world_clicking", false);
    o.world_clicking = BoolField(L, sub, "world_clicking", false);
    VecField(L, sub, "world_clicking_normal", o.world_clicking_normal, false);
    o.apply_is_typing = BoolField(L, sub, "apply_is_typing", false);
    o.is_typing = BoolField(L, sub, "istyping", false);
    o.apply_is_forced = BoolField(L, sub, "apply_is_forced", false);
    o.is_forced = BoolField(L, sub, "isforced", false);
    B().settop(L, B().gettop(L) - 1);
}

// 0xBE960: one event table -> one 416-byte record. Field names are the
// measured parser strings (snake_case); missing fields take the record's
// measured defaults.
automation::Event ParseEvent(LuaState* L, int table) {
    automation::Event e{};
    e.type = static_cast<int>(NumberField(L, table, "type", 0.0));
    VecField(L, table, "pos", e.pos, false);
    automation::Vec3f angles{};
    VecField(L, table, "angles", angles, true);
    e.pitch = angles.x;
    e.yaw = angles.y;
    e.button_mask =
        static_cast<int>(NumberField(L, table, "button_mask", 0.0));
    e.hold_ms = static_cast<int>(NumberField(L, table, "hold_ms", 0.0));
    e.wait_ms = static_cast<int>(NumberField(L, table, "wait_ms", 0.0));
    e.wait_unit = static_cast<int>(NumberField(L, table, "wait_unit", 0.0));
    e.command = StringField(L, table, "command");
    e.lua_code = StringField(L, table, "lua_code");
    e.lua_file = StringField(L, table, "lua_file");
    e.run_in_menu = BoolField(L, table, "run_in_menu", false);
    VecField(L, table, "box_min", e.box_min, false);
    VecField(L, table, "box_max", e.box_max, false);
    e.stuck_ms = static_cast<int>(NumberField(L, table, "stuck_ms", 2000.0));
    e.forward_move =
        static_cast<float>(NumberField(L, table, "forward_move", 0.0));
    e.side_move =
        static_cast<float>(NumberField(L, table, "side_move", 0.0));
    e.mouse_dx = static_cast<int>(NumberField(L, table, "mouse_dx", 0.0));
    e.mouse_dy = static_cast<int>(NumberField(L, table, "mouse_dy", 0.0));
    ReadOverrides(L, table, e.overrides);
    e.target_step_index =
        static_cast<int>(NumberField(L, table, "target_step_index", -1.0));
    e.else_step_index =
        static_cast<int>(NumberField(L, table, "else_step_index", -1.0));
    e.repeat_count =
        static_cast<int>(NumberField(L, table, "repeat_count", 0.0));
    e.condition_radius =
        static_cast<float>(NumberField(L, table, "condition_radius", 100.0));
    e.condition_value =
        static_cast<float>(NumberField(L, table, "condition_value", 50.0));
    e.look_lerp = BoolField(L, table, "look_lerp", false);
    e.look_lerp_ms =
        static_cast<int>(NumberField(L, table, "look_lerp_ms", 0.0));
    e.look_silent = BoolField(L, table, "look_silent", false);
    e.signal_name = StringField(L, table, "signal_name");
    e.entity_classname = StringField(L, table, "entity_classname");
    e.target_entity_index =
        static_cast<int>(NumberField(L, table, "target_entity_index", -1.0));
    e.goto_look_at_waypoint =
        BoolField(L, table, "goto_look_at_waypoint", false);
    e.goto_look_at_waypoint_lerp_ms = static_cast<int>(
        NumberField(L, table, "goto_look_at_waypoint_lerp_ms", 0.0));
    e.goto_run = BoolField(L, table, "goto_run", false);
    e.goto_destination_radius = static_cast<float>(
        NumberField(L, table, "goto_destination_radius", 0.0));
    e.goto_entity_repath_threshold = static_cast<float>(
        NumberField(L, table, "goto_entity_repath_threshold", 0.0));
    e.goto_entity_rescan_on_reach =
        BoolField(L, table, "goto_entity_rescan_on_reach", false);
    e.custom_node_radius = static_cast<float>(
        NumberField(L, table, "custom_node_radius", 0.0));
    e.goto_entity_allow_dormant =
        BoolField(L, table, "goto_entity_allow_dormant", false);
    e.parent_step_index =
        static_cast<int>(NumberField(L, table, "parent_step_index", -1.0));
    e.node_pos_x = static_cast<float>(NumberField(L, table, "node_pos_x", 0.0));
    e.node_pos_y = static_cast<float>(NumberField(L, table, "node_pos_y", 0.0));
    e.entered_ms = 0;
    e.fired = false;
    return e;
}

std::vector<automation::Event> ParseRoutine(LuaState* L, int table) {
    std::vector<automation::Event> events;
    for (int i = 1;; ++i) {
        B().rawgeti(L, table, i);
        if (B().type(L, -1) != kTypeTable) {
            B().settop(L, B().gettop(L) - 1);
            break;
        }
        events.push_back(ParseEvent(L, B().gettop(L)));
        B().settop(L, B().gettop(L) - 1);
    }
    return events;
}

// ---------------------------------------------------------------------------
// Lua table writers (0xBCD40 shape: snake_case keys)
// ---------------------------------------------------------------------------

void SetNumber(LuaState* L, int table, const char* key, double value) {
    B().pushnumber(L, value);
    B().setfield(L, table, key);
}

void SetInteger(LuaState* L, int table, const char* key, long long value) {
    B().pushinteger(L, value);
    B().setfield(L, table, key);
}

void SetBoolean(LuaState* L, int table, const char* key, bool value) {
    B().pushboolean(L, value ? 1 : 0);
    B().setfield(L, table, key);
}

void SetString(LuaState* L, int table, const char* key,
               const std::string& value) {
    B().pushlstring(L, value.data(), value.size());
    B().setfield(L, table, key);
}

void SetVec(LuaState* L, int table, const char* key,
            const automation::Vec3f& v) {
    B().createtable(L, 0, 3);
    const int sub = B().gettop(L);
    SetNumber(L, sub, "x", v.x);
    SetNumber(L, sub, "y", v.y);
    SetNumber(L, sub, "z", v.z);
    B().setfield(L, table, key);
}

void PushOverrides(LuaState* L, const automation::CmdOverrides& o) {
    B().createtable(L, 0, 24);
    const int t = B().gettop(L);
    SetBoolean(L, t, "apply_viewangles", o.apply_viewangles);
    B().createtable(L, 0, 3);
    {
        const int v = B().gettop(L);
        SetNumber(L, v, "p", o.va_pitch);
        SetNumber(L, v, "y", o.va_yaw);
        SetNumber(L, v, "r", o.va_roll);
        B().setfield(L, t, "viewangles");
    }
    SetBoolean(L, t, "apply_move", o.apply_move);
    SetVec(L, t, "move", o.move);
    SetBoolean(L, t, "apply_buttons", o.apply_buttons);
    SetInteger(L, t, "buttons", o.buttons);
    SetBoolean(L, t, "apply_impulse", o.apply_impulse);
    SetInteger(L, t, "impulse", o.impulse);
    SetBoolean(L, t, "apply_weaponselect", o.apply_weaponselect);
    SetInteger(L, t, "weaponselect", o.weaponselect);
    SetBoolean(L, t, "apply_weaponsubtype", o.apply_weaponsubtype);
    SetInteger(L, t, "weaponsubtype", o.weaponsubtype);
    SetBoolean(L, t, "apply_mouse", o.apply_mouse);
    SetInteger(L, t, "mousex", o.mouse_x);
    SetInteger(L, t, "mousey", o.mouse_y);
    SetBoolean(L, t, "apply_scroll_wheel", o.apply_scroll_wheel);
    SetInteger(L, t, "scroll_wheel_speed", o.scroll_wheel_speed);
    SetBoolean(L, t, "apply_world_clicking", o.apply_world_clicking);
    SetBoolean(L, t, "world_clicking", o.world_clicking);
    SetVec(L, t, "world_clicking_normal", o.world_clicking_normal);
    SetBoolean(L, t, "apply_is_typing", o.apply_is_typing);
    SetBoolean(L, t, "istyping", o.is_typing);
    SetBoolean(L, t, "apply_is_forced", o.apply_is_forced);
    SetBoolean(L, t, "isforced", o.is_forced);
}

void PushEvent(LuaState* L, const automation::Event& e) {
    B().createtable(L, 0, 48);
    const int t = B().gettop(L);
    SetInteger(L, t, "type", e.type);
    SetVec(L, t, "pos", e.pos);
    B().createtable(L, 0, 2);
    {
        const int a = B().gettop(L);
        SetNumber(L, a, "p", e.pitch);
        SetNumber(L, a, "y", e.yaw);
        B().setfield(L, t, "angles");
    }
    SetInteger(L, t, "button_mask", e.button_mask);
    SetInteger(L, t, "hold_ms", e.hold_ms);
    SetInteger(L, t, "wait_ms", e.wait_ms);
    SetInteger(L, t, "wait_unit", e.wait_unit);
    SetString(L, t, "command", e.command);
    SetString(L, t, "lua_code", e.lua_code);
    SetString(L, t, "lua_file", e.lua_file);
    SetBoolean(L, t, "run_in_menu", e.run_in_menu);
    SetVec(L, t, "box_min", e.box_min);
    SetVec(L, t, "box_max", e.box_max);
    SetInteger(L, t, "stuck_ms", e.stuck_ms);
    SetNumber(L, t, "forward_move", e.forward_move);
    SetNumber(L, t, "side_move", e.side_move);
    SetInteger(L, t, "mouse_dx", e.mouse_dx);
    SetInteger(L, t, "mouse_dy", e.mouse_dy);
    PushOverrides(L, e.overrides);
    B().setfield(L, t, "cmd_overrides");
    SetInteger(L, t, "target_step_index", e.target_step_index);
    SetInteger(L, t, "else_step_index", e.else_step_index);
    SetInteger(L, t, "repeat_count", e.repeat_count);
    SetNumber(L, t, "condition_radius", e.condition_radius);
    SetNumber(L, t, "condition_value", e.condition_value);
    SetBoolean(L, t, "look_lerp", e.look_lerp);
    SetInteger(L, t, "look_lerp_ms", e.look_lerp_ms);
    SetBoolean(L, t, "look_silent", e.look_silent);
    SetString(L, t, "signal_name", e.signal_name);
    SetString(L, t, "entity_classname", e.entity_classname);
    SetInteger(L, t, "target_entity_index", e.target_entity_index);
    SetBoolean(L, t, "goto_look_at_waypoint", e.goto_look_at_waypoint);
    SetInteger(L, t, "goto_look_at_waypoint_lerp_ms",
               e.goto_look_at_waypoint_lerp_ms);
    SetBoolean(L, t, "goto_run", e.goto_run);
    SetNumber(L, t, "goto_destination_radius", e.goto_destination_radius);
    SetNumber(L, t, "goto_entity_repath_threshold",
              e.goto_entity_repath_threshold);
    SetBoolean(L, t, "goto_entity_rescan_on_reach",
               e.goto_entity_rescan_on_reach);
    SetNumber(L, t, "custom_node_radius", e.custom_node_radius);
    SetBoolean(L, t, "goto_entity_allow_dormant",
               e.goto_entity_allow_dormant);
    SetInteger(L, t, "parent_step_index", e.parent_step_index);
    SetNumber(L, t, "node_pos_x", e.node_pos_x);
    SetNumber(L, t, "node_pos_y", e.node_pos_y);
}

void PushVec(LuaState* L, const automation::Vec3f& v) {
    B().createtable(L, 0, 3);
    const int t = B().gettop(L);
    SetNumber(L, t, "x", v.x);
    SetNumber(L, t, "y", v.y);
    SetNumber(L, t, "z", v.z);
}

void PushEventTypes(LuaState* L) {
    static const char* const kNames[] = {
        "Goto",         "MoveMouse",     "PressKeys",      "Wait",
        "RunCommand",   "RunLua",        "WaitUntilInBox", "WaitUntilStuck",
        "SetMove",      "SetMouse",      "SetCmd",         "OnStuck",
        "Repeat",       "IfInBox",       "WhenPathFound",  "OnArrived",
        "WhenTimer",    "WhenNearPosition", "WhenHealthBelow", "WhenLookingAt",
        "WhenButtonHeld", "WhenHealthAbove", "WhenOnGround", "WhenInAir",
        "WhenVelocityBelow", "WaitForLuaSignal", "Stop", "IfEntityInBox",
        "WhenNearEntity", "GotoEntity",  "LookAtEntity",
    };
    B().createtable(L, 0, 31);
    const int t = B().gettop(L);
    for (int i = 0; i < 31; ++i) {
        B().pushinteger(L, i);
        B().setfield(L, t, kNames[i]);
    }
}

void PushButtons(LuaState* L) {
    struct Button {
        const char* name;
        int value;
    };
    static const Button kButtons[] = {
        {"IN_ATTACK", 1},          {"IN_JUMP", 2},
        {"IN_DUCK", 4},            {"IN_FORWARD", 8},
        {"IN_BACK", 16},           {"IN_USE", 32},
        {"IN_CANCEL", 64},         {"IN_LEFT", 128},
        {"IN_RIGHT", 256},         {"IN_MOVELEFT", 512},
        {"IN_MOVERIGHT", 1024},    {"IN_ATTACK2", 2048},
        {"IN_RUN", 4096},          {"IN_RELOAD", 8192},
        {"IN_ALT1", 16384},        {"IN_ALT2", 32768},
        {"IN_SCORE", 65536},       {"IN_SPEED", 131072},
        {"IN_WALK", 262144},       {"IN_ZOOM", 524288},
        {"IN_WEAPON1", 1048576},   {"IN_WEAPON2", 2097152},
        {"IN_BULLRUSH", 4194304},  {"IN_GRENADE1", 8388608},
        {"IN_GRENADE2", 16777216},
    };
    B().createtable(L, 0, 26);
    const int t = B().gettop(L);
    for (const Button& button : kButtons) {
        B().pushinteger(L, button.value);
        B().setfield(L, t, button.name);
    }
}

void PushStringArray(LuaState* L, const std::vector<std::string>& values) {
    B().createtable(L, static_cast<int>(values.size()), 0);
    for (std::size_t i = 0; i < values.size(); ++i) {
        B().pushlstring(L, values[i].data(), values[i].size());
        B().rawseti(L, -2, static_cast<int>(i) + 1);
    }
}

// ---------------------------------------------------------------------------
// Handlers (RVA per member in the builder map)
// ---------------------------------------------------------------------------

// 0xBC650
int GetWaypoints(LuaState* L) {
    const std::vector<automation::Vec3f> waypoints = automation::Waypoints();
    B().createtable(L, static_cast<int>(waypoints.size()), 0);
    for (std::size_t i = 0; i < waypoints.size(); ++i) {
        PushVec(L, waypoints[i]);
        B().rawseti(L, -2, static_cast<int>(i) + 1);
    }
    return 1;
}

// 0xBC850
int GetNodes(LuaState* L) {
    const std::vector<automation::Vec3f> nodes = automation::NodeList();
    B().createtable(L, static_cast<int>(nodes.size()), 0);
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        PushVec(L, nodes[i]);
        B().rawseti(L, -2, static_cast<int>(i) + 1);
    }
    return 1;
}

// 0xBCA50
int GetCurrentStepIndex(LuaState* L) {
    B().pushinteger(L, automation::CurrentStepIndex());
    return 1;
}

// 0xBCA90: string or nil; nil clears the waiting signal (0xDA1A70(0)).
int Signal(LuaState* L) {
    if (B().type(L, 1) == kTypeString) {
        std::size_t length = 0;
        const char* name = B().tolstring(L, 1, &length);
        automation::Signal(name ? std::string_view(name, length)
                                : std::string_view());
    } else {
        automation::Signal(std::string_view());
    }
    return 0;
}

// 0xBCB00
int JumpToStep(LuaState* L) {
    automation::JumpToStep(static_cast<int>(B().checknumber(L, 1)));
    return 0;
}

// 0xBCC30
int GetCrosshairTraceEnd(LuaState* L) {
    float end[3] = {0.0f, 0.0f, 0.0f};
    automation::CrosshairTraceEnd(end);
    PushVec(L, automation::Vec3f{end[0], end[1], end[2]});
    return 1;
}

// 0xBCC60
int GetCurrentPosition(LuaState* L) {
    PushVec(L, automation::CurrentPosition());
    return 1;
}

// 0xBCC90: measured body pushes only x (pitch) and y (yaw).
int GetCurrentViewAngles(LuaState* L) {
    const automation::Vec3f angles = automation::ViewAngles();
    B().createtable(L, 0, 2);
    const int t = B().gettop(L);
    SetNumber(L, t, "x", angles.x);
    SetNumber(L, t, "y", angles.y);
    return 1;
}

// 0xC1A30
int GetRoutine(LuaState* L) {
    const std::vector<automation::Event> events = automation::CopyEvents();
    B().createtable(L, static_cast<int>(events.size()), 0);
    for (std::size_t i = 0; i < events.size(); ++i) {
        PushEvent(L, events[i]);
        B().rawseti(L, -2, static_cast<int>(i) + 1);
    }
    return 1;
}

// 0xC1AE0
int SetRoutine(LuaState* L) {
    if (B().type(L, 1) != kTypeTable) {
        B().pushboolean(L, 0);
        return 1;
    }
    automation::SetRoutine(ParseRoutine(L, 1), {});
    B().pushboolean(L, 1);
    return 1;
}

// 0xC1C20: appends; measured body then clears runtime state (0xDA19E0).
int AddEvent(LuaState* L) {
    if (B().type(L, 1) != kTypeTable) return 0;
    automation::AppendEvent(ParseEvent(L, 1));
    return 0;
}

// 0xC1CB0
int ClearRoutine(LuaState* L) {
    automation::Clear();
    return 0;
}

// 0xC1CF0
int StartRoutine(LuaState* L) {
    automation::Start();
    return 0;
}

// 0xC1D10
int StopRoutine(LuaState* L) {
    automation::Stop();
    return 0;
}

// 0xC1D30
int IsRoutineRunning(LuaState* L) {
    B().pushboolean(L, automation::Running() ? 1 : 0);
    return 1;
}

// 0xC1D70
int StartPathfinder(LuaState* L) {
    automation::SetPathfinderActive(true);
    return 0;
}

// 0xC1D90
int StopPathfinder(LuaState* L) {
    automation::SetPathfinderActive(false);
    return 0;
}

// 0xC1DB0
int IsPathfinderActive(LuaState* L) {
    B().pushboolean(L, automation::PathfinderActive() ? 1 : 0);
    return 1;
}

// 0xC1DF0
int SaveRoutine(LuaState* L) {
    const char* name = B().checklstring(L, 1, nullptr);
    const bool ok = name != nullptr && automation::SaveRoutine(name);
    B().pushboolean(L, ok ? 1 : 0);
    return 1;
}

// 0xC1E60
int LoadRoutine(LuaState* L) {
    const char* name = B().checklstring(L, 1, nullptr);
    const bool ok = name != nullptr && automation::LoadRoutine(name);
    B().pushboolean(L, ok ? 1 : 0);
    return 1;
}

// 0xC1ED0: load, then start when the load succeeded.
int RunRoutine(LuaState* L) {
    const char* name = B().checklstring(L, 1, nullptr);
    const bool ok = name != nullptr && automation::LoadRoutine(name);
    if (ok) automation::Start();
    B().pushboolean(L, ok ? 1 : 0);
    return 1;
}

// 0xC1F50
int ListRoutines(LuaState* L) {
    PushStringArray(L, automation::ListRoutines());
    return 1;
}

// 0xC2030
int ExportRoutine(LuaState* L) {
    std::string text;
    if (!automation::ExportRoutine(&text)) {
        B().pushnil(L);
        return 1;
    }
    B().pushlstring(L, text.data(), text.size());
    return 1;
}

// 0xC2090
int ImportRoutine(LuaState* L) {
    std::size_t length = 0;
    const char* text = B().checklstring(L, 1, &length);
    const bool ok =
        text != nullptr &&
        automation::ImportRoutine(std::string(text, length));
    B().pushboolean(L, ok ? 1 : 0);
    return 1;
}

// 0xC2110
int GetLinkToNext(LuaState* L) {
    const std::vector<bool> links = automation::CopyLinks();
    B().createtable(L, static_cast<int>(links.size()), 0);
    for (std::size_t i = 0; i < links.size(); ++i) {
        B().pushboolean(L, links[i] ? 1 : 0);
        B().rawseti(L, -2, static_cast<int>(i) + 1);
    }
    return 1;
}

// 0xC2210
int SetLinkToNext(LuaState* L) {
    std::vector<bool> links;
    if (B().type(L, 1) == kTypeTable) {
        for (int i = 1;; ++i) {
            B().rawgeti(L, 1, i);
            const int type = B().type(L, -1);
            if (type == kTypeNil) {
                B().settop(L, B().gettop(L) - 1);
                break;
            }
            links.push_back(B().toboolean(L, -1) != 0);
            B().settop(L, B().gettop(L) - 1);
        }
    }
    automation::SetLinks(std::move(links));
    return 0;
}

// 0xC2330
int ListLuaFiles(LuaState* L) {
    PushStringArray(L, automation::ListLuaFiles());
    return 1;
}

// 0xC2410: index clamped to >= 0 (0xDA1BD0), event table arg 2.
int InsertEvent(LuaState* L) {
    int index = static_cast<int>(B().checknumber(L, 1));
    if (index < 1) index = 1;
    if (B().type(L, 2) != kTypeTable) return 0;
    automation::InsertEvent(index, ParseEvent(L, 2));
    return 0;
}

// 0xC24D0: no-op below 1.
int RemoveEvent(LuaState* L) {
    const int index = static_cast<int>(B().checknumber(L, 1));
    if (index >= 1) automation::RemoveEvent(index);
    return 0;
}

void SignalBridge(const char* name, int argument) {
    if (name == nullptr || name[0] == '\0') return;
    if (argument != 0) {
        FireEventNumber(name, static_cast<double>(argument));
    } else {
        FireEvent(name);
    }
}

}  // namespace

void InstallAutomationValues(LuaState* L, int table_index) {
    if (!L || !B().ready || table_index == 0) return;
    automation::SetSignalHook(&SignalBridge);
    PushEventTypes(L);
    B().setfield(L, table_index, "event_type");
    PushButtons(L);
    B().setfield(L, table_index, "buttons");

    B().createtable(L, 0, 6);
    InstallListenerTable(L, B().gettop(L), "automation/listener");
    B().setfield(L, table_index, "listener");

    B().pushinteger(L, 1);
    B().setfield(L, table_index, "STUCK_COLLISION_BLOCKED");
    B().pushinteger(L, 2);
    B().setfield(L, table_index, "STUCK_NO_PROGRESS");
}

int AutomationDispatch(LuaState* raw, std::string_view path) {
    auto* L = static_cast<LuaState*>(raw);
    if (!L) return -1;
    if (path == "automation") return -1;  // installer builds the module table
    constexpr std::string_view kPrefix = "automation/";
    if (!path.starts_with(kPrefix)) return -1;
    if (!B().ready) return -1;

    const std::string_view member = path.substr(kPrefix.size());

    if (member == "get_waypoints") return GetWaypoints(L);
    if (member == "get_nodes") return GetNodes(L);
    if (member == "get_current_step_index") return GetCurrentStepIndex(L);
    if (member == "signal") return Signal(L);
    if (member == "jump_to_step") return JumpToStep(L);
    if (member == "get_crosshair_trace_end") return GetCrosshairTraceEnd(L);
    if (member == "get_current_position") return GetCurrentPosition(L);
    if (member == "get_current_view_angles") return GetCurrentViewAngles(L);
    if (member == "get_routine") return GetRoutine(L);
    if (member == "set_routine") return SetRoutine(L);
    if (member == "add_event") return AddEvent(L);
    if (member == "clear_routine") return ClearRoutine(L);
    if (member == "start_routine") return StartRoutine(L);
    if (member == "stop_routine") return StopRoutine(L);
    if (member == "is_routine_running") return IsRoutineRunning(L);
    if (member == "start_pathfinder") return StartPathfinder(L);
    if (member == "stop_pathfinder") return StopPathfinder(L);
    if (member == "is_pathfinder_active") return IsPathfinderActive(L);
    if (member == "save_routine") return SaveRoutine(L);
    if (member == "load_routine") return LoadRoutine(L);
    if (member == "run_routine") return RunRoutine(L);
    if (member == "list_routines") return ListRoutines(L);
    if (member == "export_routine") return ExportRoutine(L);
    if (member == "import_routine") return ImportRoutine(L);
    if (member == "get_link_to_next") return GetLinkToNext(L);
    if (member == "set_link_to_next") return SetLinkToNext(L);
    if (member == "list_lua_files") return ListLuaFiles(L);
    if (member == "insert_event") return InsertEvent(L);
    if (member == "remove_event") return RemoveEvent(L);
    if (member == "event_type") {
        PushEventTypes(L);
        return 1;
    }
    if (member == "buttons") {
        PushButtons(L);
        return 1;
    }
    if (member == "listener") {
        B().createtable(L, 0, 6);
        InstallListenerTable(L, B().gettop(L), "automation/listener");
        return 1;
    }
    if (member == "STUCK_COLLISION_BLOCKED") {
        B().pushinteger(L, 1);
        return 1;
    }
    if (member == "STUCK_NO_PROGRESS") {
        B().pushinteger(L, 2);
        return 1;
    }
    return -1;
}

}  // namespace kirkware::lua
