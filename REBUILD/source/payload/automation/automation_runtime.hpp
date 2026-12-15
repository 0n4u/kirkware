// secret.automation runtime: the routine model and its per-tick playback.
//
// Model follows the measured builder 0xC2520 and the closure bodies:
//   - a routine is an ordered vector of 416-byte event records
//     (0xBE960 parses one table per record; 0xBCD40 is the Lua view),
//   - link_to_next is a parallel bool vector (default true),
//   - playback advances one step per event and keeps the committed index in
//     the native's dword_1E5DD76A2F8 (the get_current_step_index source),
//   - start applies the event immediately, waits/conditions gate the advance,
//     stop resets the index to -1.
//
// The 416-byte record's absolute-pointer members are not portable (they point
// into the cheat image). This host keeps the semantic fields the Lua API and
// the serializer expose, re-rolls the per-step start time from GetTickCount64
// and recomputes conditioning against the live WorldSnapshot each tick.
#pragma once

#include "gameplay-next/player_snapshot.hpp"
#include "sdk/sdk_types.hpp"

#include <array>
#include <cstdint>
#include <string>
#include <string_view>
#include <unordered_map>
#include <vector>

namespace kirkware::automation {

// Documented + measured event ids (builder 0xC2520 constant table).
enum class EventType : int {
    Goto = 0,
    MoveMouse = 1,
    PressKeys = 2,
    Wait = 3,
    RunCommand = 4,
    RunLua = 5,
    WaitUntilInBox = 6,
    WaitUntilStuck = 7,
    SetMove = 8,
    SetMouse = 9,
    SetCmd = 10,
    OnStuck = 11,
    Repeat = 12,
    IfInBox = 13,
    WhenPathFound = 14,
    OnArrived = 15,
    WhenTimer = 16,
    WhenNearPosition = 17,
    WhenHealthBelow = 18,
    WhenLookingAt = 19,
    WhenButtonHeld = 20,
    WhenHealthAbove = 21,
    WhenOnGround = 22,
    WhenInAir = 23,
    WhenVelocityBelow = 24,
    WaitForLuaSignal = 25,
    Stop = 26,
    IfEntityInBox = 27,
    WhenNearEntity = 28,
    GotoEntity = 29,
    LookAtEntity = 30,
};

struct Vec3f {
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
};

struct CmdOverrides {
    bool apply_viewangles = false;
    float va_pitch = 0.0f;
    float va_yaw = 0.0f;
    float va_roll = 0.0f;
    bool apply_move = false;
    Vec3f move{};
    bool apply_buttons = false;
    int buttons = 0;
    bool apply_impulse = false;
    int impulse = 0;
    bool apply_weaponselect = false;
    int weaponselect = 0;
    bool apply_weaponsubtype = false;
    int weaponsubtype = 0;
    bool apply_mouse = false;
    int mouse_x = 0;
    int mouse_y = 0;
    bool apply_scroll_wheel = false;
    int scroll_wheel_speed = 0;
    bool apply_world_clicking = false;
    bool world_clicking = false;
    Vec3f world_clicking_normal{};
    bool apply_is_typing = false;
    bool is_typing = false;
    bool apply_is_forced = false;
    bool is_forced = false;
};

struct Event {
    int type = 0;
    Vec3f pos{};
    float pitch = 0.0f;
    float yaw = 0.0f;
    int button_mask = 0;
    int hold_ms = 0;
    int wait_ms = 0;
    int wait_unit = 0;
    std::string command;
    std::string lua_code;
    std::string lua_file;
    bool run_in_menu = false;
    Vec3f box_min{};
    Vec3f box_max{};
    int stuck_ms = 2000;
    float forward_move = 0.0f;
    float side_move = 0.0f;
    int mouse_dx = 0;
    int mouse_dy = 0;
    CmdOverrides overrides{};
    // Condition fields (documented; measured record fields +68/+69 read them).
    int target_step_index = -1;
    int else_step_index = -1;
    int repeat_count = 0;
    float condition_radius = 100.0f;
    float condition_value = 50.0f;
    bool look_lerp = false;
    int look_lerp_ms = 0;
    bool look_silent = false;
    bool wait_until_grounded = false;
    std::string signal_name;
    std::string entity_classname;
    int target_entity_index = -1;
    // Goto/node extras from the measured 416-byte record (offsets +301..+408).
    bool goto_look_at_waypoint = false;
    int goto_look_at_waypoint_lerp_ms = 0;
    bool goto_run = false;
    float goto_destination_radius = 0.0f;
    float goto_entity_repath_threshold = 0.0f;
    bool goto_entity_rescan_on_reach = false;
    float custom_node_radius = 0.0f;
    bool goto_entity_allow_dormant = false;
    int parent_step_index = -1;
    float node_pos_x = 0.0f;
    float node_pos_y = 0.0f;

    // Playback scratch (rebuilt on step entry; not persisted/serialized).
    std::uint64_t entered_ms = 0;
    bool fired = false;
    Vec3f cached_start{};
    int cached_entity = -1;
};

struct Runtime {
    std::vector<Event> events;
    std::vector<bool> links;
    bool running = false;
    int current = -1;  // 0-based; native dword_1E5DD76A2F8
    bool pathfinder_flag = false;
    std::uint64_t last_tick_ms = 0;
    int repeat_remaining = 0;
    // Set by Signal() while a routine is waiting on WaitForLuaSignal.
    std::string pending_signal;
    // Per-event repeat counters (Repeat event); cleared whenever a routine is
    // replaced/started.
    std::unordered_map<int, int> repeat_left;
};

Runtime& Get() noexcept;

// Clears the routine (measured 0xBC1CB0) and, if running, stops it.
void Clear() noexcept;

// Replaces the routine from a parsed vector (set_routine/import/load path).
void SetRoutine(std::vector<Event> events, std::vector<bool> links);

// Replaces only the link-to-next flags (set_link_to_next); missing tails are
// true, extra entries are dropped.
void SetLinks(std::vector<bool> links);

// Inserts at 1-based index (0/negative clamps to front as the docs allow).
void InsertEvent(int one_based_index, Event event);
// Removes at 1-based index; no-op below 1.
void RemoveEvent(int one_based_index);

void Start() noexcept;
void Stop() noexcept;
void JumpToStep(int zero_based) noexcept;
void Signal(std::string_view name) noexcept;

// Per-CreateMove playback. Runs after the pathfinder so an active routine owns
// movement; returns false when no routine is running.
bool Update(sdk::CUserCmd& cmd, const gameplay::WorldSnapshot& world) noexcept;

// Automation signals are shared with secret.listener's event bus; the Lua
// module installs the dispatcher, the runtime fires through it.
using SignalFn = void (*)(const char* name, int arg);
void SetSignalHook(SignalFn hook) noexcept;
void FireSignal(const char* name, int arg) noexcept;

// State queries for the Lua module.
std::vector<Vec3f> Waypoints();      // last computed path segment
std::vector<Vec3f> NodeList();       // pathfinder nodes
Vec3f CurrentPosition();             // local eye
Vec3f ViewAngles();                  // last command view angles
int CurrentStepIndex() noexcept;     // 0-based, -1 when idle
bool Running() noexcept;
void CrosshairTraceEnd(float out[3]);

// Routine contents for get_routine / get_link_to_next.
std::vector<Event> CopyEvents();
std::vector<bool> CopyLinks();
void AppendEvent(Event event);       // add_event: push_back + state clear
void SetPathfinderActive(bool active) noexcept;
bool PathfinderActive() noexcept;

// File-backed operations (measured directories: C:/secretservice/automations).
bool SaveRoutine(const std::string& name);
bool LoadRoutine(const std::string& name);
bool ExportRoutine(std::string* out);
bool ImportRoutine(const std::string& text);
std::vector<std::string> ListRoutines();
std::vector<std::string> ListLuaFiles();

}  // namespace kirkware::automation
