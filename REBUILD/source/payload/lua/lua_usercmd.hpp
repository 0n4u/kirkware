// Script `cusercmd` userdata surface (payload rows 0xCA650-0xCB490, dispatcher
// 0xCB510, constructor 0xCC410).
//
// The payload gives Lua hooks (CreateMove) a `cusercmd` object whose __index
// dispatcher resolves the 26 method names below to C closures. Every body was
// re-derived from the frozen image bytes:
//   AddKey 0xCA650  buttons |= key
//   ClearButtons 0xCA6F0  buttons = 0
//   ClearMovement 0xCA750  forward/side/up = 0
//   CommandNumber 0xCA7D0  push (double)command_number (+0x00)
//   GetButtons 0xCA840  push buttons (+0x20)
//   GetForwardMove 0xCA8B0  push forward (+0x14)
//   GetSideMove 0xCA920  push side (+0x18)
//   GetUpMove 0xCA990  push up (+0x1C)
//   GetImpulse 0xCAA00  push (int8)impulse (+0x35)
//   GetMouseX 0xCAA80  push (int16)mousex (+0x30)
//   GetMouseY 0xCAB00  push (int16)mousey (+0x32)
//   GetViewAngles 0xCAB80  copy angles (+0x08) to the engine view (vt+0x180)
//   IsForced 0xCAC50  push (u8)forced (+0x37) != 0
//   KeyDown 0xCACC0  push (buttons & key) != 0
//   RemoveKey 0xCAD90  buttons &= ~key
//   SelectWeapon 0xCAE30  weapon_select (+0x24) = key
//   SetButtons 0xCAEA0  buttons = key
//   SetForwardMove 0xCAF10 / SetSideMove 0xCAF90 / SetUpMove 0xCB010
//   SetMouseX 0xCB090 / SetMouseY 0xCB100  short slots (+0x30/+0x32)
//   SetViewAngles 0xCB170  read Vector, write angles (+0x08) and the global
//                           script view vector
//   TickCount 0xCB2B0  push tick_count (+0x04)
//   SetWorldClicker 0xCB320  engine vt+0x98(2,10), vt+0x178(2), vector math
//   SetMouseWheel 0xCB420  (u8)+0x3D = key
//   GetMouseWheel 0xCB490  push (int8)+0x3D
// The field getters push through the lua_pushnumber IAT slot and return 1; the
// setters read arg 2 through luaL_checknumber (0xE52D50/0xE934A0 for Vectors)
// and return 0. Name matching is exact (0xE29960 strcmp).
#pragma once

#include <cstdint>
#include <cstring>

#include "sdk/sdk_types.hpp"

namespace kirkware::lua {

// Engine hooks the two view/world-clicker bodies need. The pure object never
// calls the engine; the live host supplies these.
struct UserCmdEngineHost {
    void (*apply_view_angles)(void* engine, const float angles[3]) = nullptr;
    void* engine = nullptr;
    // SetWorldClicker: engine vt+0x98(2, 10) then vt+0x178(2) returns a Vector
    // that is added to the stored world-click offset; keep it host-side.
    void (*set_world_clicker)(void* engine, int enabled) = nullptr;
};

class ScriptUserCmd {
public:
    // Measured script-object layout (NOT the engine CUserCmd; the payload keeps
    // its own 0x48-byte mirror and copies fields in/out).
    std::int32_t command_number = 0;   // +0x00
    std::int32_t tick_count = 0;       // +0x04
    float angles[3] = {0, 0, 0};       // +0x08
    float forward = 0;                 // +0x14
    float side = 0;                    // +0x18
    float up = 0;                      // +0x1C
    std::int32_t buttons = 0;          // +0x20
    std::int32_t weapon_select = 0;    // +0x24
    std::int16_t mouse_x = 0;          // +0x30
    std::int16_t mouse_y = 0;          // +0x32
    std::uint8_t impulse = 0;          // +0x35
    std::uint8_t forced = 0;           // +0x37
    std::uint8_t predicted = 0;        // +0x38
    std::uint8_t mouse_wheel = 0;      // +0x3D

    void AddKey(int key) { buttons |= key; }
    void ClearButtons() { buttons = 0; }
    void ClearMovement() { forward = side = up = 0.0f; }
    void RemoveKey(int key) { buttons &= ~key; }
    void SetButtons(int value) { buttons = value; }
    void SetForwardMove(float value) { forward = value; }
    void SetSideMove(float value) { side = value; }
    void SetUpMove(float value) { up = value; }
    void SetMouseX(int value) { mouse_x = static_cast<std::int16_t>(value); }
    void SetMouseY(int value) { mouse_y = static_cast<std::int16_t>(value); }
    void SelectWeapon(int value) { weapon_select = value; }
    void SetMouseWheel(int value) { mouse_wheel = static_cast<std::uint8_t>(value); }
    void SetImpulse(int value) { impulse = static_cast<std::uint8_t>(value); }

    [[nodiscard]] bool KeyDown(int key) const { return (buttons & key) != 0; }
    [[nodiscard]] bool IsForced() const { return forced != 0; }
    [[nodiscard]] int GetImpulse() const { return static_cast<std::int8_t>(impulse); }
    [[nodiscard]] int GetMouseX() const { return mouse_x; }
    [[nodiscard]] int GetMouseY() const { return mouse_y; }
    [[nodiscard]] int GetMouseWheel() const { return static_cast<std::int8_t>(mouse_wheel); }

    // 0xCAB80: hands the stored angles to the engine view.
    void GetViewAngles(UserCmdEngineHost& host) const {
        if (host.apply_view_angles) host.apply_view_angles(host.engine, angles);
    }
    // 0xCB170: writes the angles and the global script view vector (host).
    void SetViewAngles(const float value[3], UserCmdEngineHost& host) {
        std::memcpy(angles, value, sizeof(angles));
        if (host.apply_view_angles) host.apply_view_angles(host.engine, angles);
    }
    // 0xCB320: forwards the world-clicker toggle to the engine.
    void SetWorldClicker(int enabled, UserCmdEngineHost& host) {
        if (host.set_world_clicker) host.set_world_clicker(host.engine, enabled);
    }

    // Field names accepted by the 0xCB510 __index dispatcher for the direct
    // (non-method) members. Returns false when the key is not a field.
    bool GetField(const char* key, double* number, bool* boolean) const {
        struct Field {
            const char* name;
            enum Kind { Number, Bool } kind;
            int offset;
            bool is_float;
        };
        static constexpr Field kFields[] = {
            {"buttons", Field::Number, offsetof(ScriptUserCmd, buttons), false},
            {"command", Field::Number, offsetof(ScriptUserCmd, command_number), false},
            {"tick", Field::Number, offsetof(ScriptUserCmd, tick_count), false},
            {"angles", Field::Number, offsetof(ScriptUserCmd, angles), true},
            {"forward", Field::Number, offsetof(ScriptUserCmd, forward), true},
            {"side", Field::Number, offsetof(ScriptUserCmd, side), true},
            {"up", Field::Number, offsetof(ScriptUserCmd, up), true},
            {"impulse", Field::Number, offsetof(ScriptUserCmd, impulse), false},
            {"seed", Field::Number, offsetof(ScriptUserCmd, predicted), false},
            {"mousex", Field::Number, offsetof(ScriptUserCmd, mouse_x), false},
            {"mousey", Field::Number, offsetof(ScriptUserCmd, mouse_y), false},
            {"predicted", Field::Bool, offsetof(ScriptUserCmd, predicted), false},
        };
        for (const auto& field : kFields) {
            if (std::strcmp(key, field.name) != 0) continue;
            const auto* base = reinterpret_cast<const std::uint8_t*>(this);
            if (field.kind == Field::Bool) {
                if (boolean) *boolean = base[field.offset] != 0;
            } else if (number) {
                if (field.is_float) {
                    float value = 0;
                    std::memcpy(&value, base + field.offset, sizeof(value));
                    *number = value;
                } else {
                    std::int32_t value = 0;
                    std::memcpy(&value, base + field.offset, sizeof(value));
                    *number = static_cast<double>(value);
                }
            }
            return true;
        }
        return false;
    }
};

}  // namespace kirkware::lua
