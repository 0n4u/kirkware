// secret.automation runtime implementation.
//
// Evidence: research/decompile/ida-decompilation-named/functions/
//   builder 000c2520.c (34 members + event_type/buttons/STUCK_* constant tables)
//   handlers 000bc650.c .. 000c24d0.c (get_*/set_*/start/stop/save/load/...)
//   event record 000be960.c (416-byte layout, field names at +80..+412)
//   Lua view 000bcd40.c (snake_case get_routine/export shapes)
//   JSON save 000c2520.c->0x19c6c0.c (C:/secretservice/automations, "events",
//     "linkToNext"), serializers 0x198810.c (camelCase file keys)
//   listener table 0x14cce0.c (add/connect/get/remove connections)
#include "automation/automation_runtime.hpp"

#include "core.hpp"
#include "debug/kw_log.hpp"
#include "gameplay-next/gameplay_common.hpp"
#include "lua/lua_runtime.hpp"
#include "menu/menu.hpp"
#include "pathfinder.hpp"
#include "sdk/sdk_types.hpp"
#include "sdk/trace_client.hpp"
#include "sdk_interfaces.hpp"

#include <imgui.h>

#include <windows.h>

#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <sstream>
#include <string>
#include <vector>

namespace kirkware::automation {
namespace {

constexpr double kDegToRad = gameplay::PI / 180.0;
constexpr double kRadToDeg = gameplay::RAD2DEG;

SignalFn g_signal_hook = nullptr;
std::recursive_mutex g_mutex;
Runtime g_runtime;
// Waypoint segment for the active Goto/GotoEntity step and the published list
// the Lua getter reads (native 0x769BC0 path-point vector).
std::vector<Vec3f> g_waypoints;
// Pathfinder node list projection (native 0x769AD8).
std::vector<Vec3f> g_nodes;
Vec3f g_last_position{};
float g_last_angles[3] = {0.0f, 0.0f, 0.0f};

float Distance3D(const Vec3f& a, const Vec3f& b) noexcept {
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return std::sqrt(dx * dx + dy * dy + dz * dz);
}

bool LocalAlive(const gameplay::WorldSnapshot& world) noexcept {
    return world.have_local && world.local_alive;
}

int LocalHealth(const gameplay::WorldSnapshot& world) noexcept {
    for (int i = 0; i < world.count; ++i) {
        if (world.players[i].index == world.local_index) {
            return world.players[i].health;
        }
    }
    return 0;
}

int EntityIndexFromEvent(const Event& event,
                         const gameplay::WorldSnapshot& world) noexcept {
    if (event.target_entity_index >= 1) return event.target_entity_index;
    if (event.target_entity_index == 0) {
        // 0 stays the local player as the native entity lookup does.
        return world.local_index;
    }
    if (!event.entity_classname.empty()) {
        for (int i = 0; i < world.count; ++i) {
            const auto& player = world.players[i];
            if (player.index <= 0 || !player.entity) continue;
            return player.index;
        }
    }
    return world.local_index > 0 ? world.local_index : -1;
}

bool EntityPosition(const gameplay::WorldSnapshot& world, int index,
                    Vec3f* out) noexcept {
    if (!out || index <= 0) return false;
    for (int i = 0; i < world.count; ++i) {
        const auto& player = world.players[i];
        if (player.index != index || !player.entity) continue;
        out->x = player.origin.x;
        out->y = player.origin.y;
        out->z = player.origin.z;
        return true;
    }
    return false;
}

// Native fires the automation listener registry from the interpreter; this
// process installs the Lua dispatcher. Fire-and-forget.
void Emit(const char* name, int arg = 0) noexcept {
    if (g_signal_hook) g_signal_hook(name, arg);
}

// Shared with the payload's pathfinder: steer toward (tx,ty) using the same
// forward/side decomposition the measured WalkPath host uses.
void Steer(sdk::CUserCmd& cmd, float tx, float ty, float speed) noexcept {
    const Vec3f eye{g_last_position.x, g_last_position.y, g_last_position.z};
    const float dx = tx - eye.x;
    const float dy = ty - eye.y;
    const float dist = std::sqrt(dx * dx + dy * dy);
    if (dist > 0.001f) cmd.viewangles.y = std::atan2(dy, dx) * kRadToDeg;
    const double yaw = static_cast<double>(cmd.viewangles.y) * kDegToRad;
    const float fx = static_cast<float>(std::cos(yaw));
    const float fy = static_cast<float>(std::sin(yaw));
    const float rx = static_cast<float>(std::sin(yaw));
    const float ry = static_cast<float>(-std::cos(yaw));
    const float nx = dist > 0.001f ? dx / dist : fx;
    const float ny = dist > 0.001f ? dy / dist : fy;
    cmd.move.x = std::clamp((nx * fx + ny * fy) * speed, -450.0f, 450.0f);
    cmd.move.y = std::clamp((nx * rx + ny * ry) * speed, -450.0f, 450.0f);
}

void ApplyOverrides(const CmdOverrides& o, sdk::CUserCmd& cmd) noexcept {
    if (o.apply_viewangles) {
        cmd.viewangles.x = o.va_pitch;
        cmd.viewangles.y = o.va_yaw;
        cmd.viewangles.z = o.va_roll;
    }
    if (o.apply_move) {
        cmd.move.x = o.move.x;
        cmd.move.y = o.move.y;
        cmd.move.z = o.move.z;
    }
    if (o.apply_buttons) {
        cmd.buttons &= ~0x3FFFu;  // IN_* keyboard range lives under 14 bits
        cmd.buttons |= o.buttons;
    }
    if (o.apply_impulse) cmd.impulse = o.impulse;
    if (o.apply_weaponselect) {
        cmd.weaponselect = o.weaponselect;
        cmd.weaponsubtype = o.weaponsubtype;
    }
    if (o.apply_mouse) {
        cmd.mousedx = static_cast<short>(o.mouse_x);
        cmd.mousedy = static_cast<short>(o.mouse_y);
    }
}

// Executes inline Lua from the persistent runtime state (same world the
// scripts use). Failures land in the log; playback continues.
void RunLuaCode(const std::string& code) noexcept {
    if (code.empty()) return;
    std::string error;
    if (!lua::Runtime().Execute(code, &error)) {
        KW_WARN(Lua, "automation RunLua failed: %s", error.c_str());
    }
}

void RunLuaFile(const std::string& file) noexcept {
    if (file.empty()) return;
    std::string name = file;
    std::replace(name.begin(), name.end(), '\\', '/');
    const std::size_t slash = name.find_last_of('/');
    if (slash != std::string::npos) name = name.substr(slash + 1);
    if (name.empty() || name.find("..") != std::string::npos) return;
    if (name.size() < 4 || name.substr(name.size() - 4) != ".lua") name += ".lua";

    std::ifstream in(std::string("C:/secretservice/luas/") + name,
                     std::ios::binary);
    if (!in) {
        KW_WARN(Lua, "automation RunLua file missing: %s", name.c_str());
        return;
    }
    std::ostringstream buffer;
    buffer << in.rdbuf();
    RunLuaCode(buffer.str());
}

void RunCommand(const std::string& command) noexcept {
    if (command.empty() || !sdk::g_int.engine) return;
    std::string text = command;
    for (char& ch : text) {
        if (ch == '\n') ch = ';';
    }
    sdk::EngineClientCmd(sdk::g_int.engine, text.c_str());
}

// ---------------------------------------------------------------------------
// JSON (the native save/export format: camelCase keys, {"events":[...],
// "linkToNext":[...]}). A small writer/reader is enough for this schema; the
// original used nlohmann::json and ignores unknown keys on load.
// ---------------------------------------------------------------------------

void JsonString(std::string& out, std::string_view text) {
    out.push_back('"');
    for (const char ch : text) {
        switch (ch) {
            case '"': out += "\\\""; break;
            case '\\': out += "\\\\"; break;
            case '\n': out += "\\n"; break;
            case '\r': out += "\\r"; break;
            case '\t': out += "\\t"; break;
            default:
                if (static_cast<unsigned char>(ch) < 0x20) {
                    char esc[8];
                    std::snprintf(esc, sizeof(esc), "\\u%04x",
                                  static_cast<unsigned>(ch) & 0xFFu);
                    out += esc;
                } else {
                    out.push_back(ch);
                }
        }
    }
    out.push_back('"');
}

void JsonNumber(std::string& out, float value) {
    if (!std::isfinite(value)) {
        out += "0";
        return;
    }
    char text[40];
    std::snprintf(text, sizeof(text), "%.9g", static_cast<double>(value));
    out += text;
}

void JsonKey(std::string& out, const char* key) {
    out.push_back('"');
    out += key;
    out += "\":";
}

void JsonVec3(std::string& out, const char* key, const Vec3f& v) {
    JsonKey(out, key);
    out += "{\"x\":";
    JsonNumber(out, v.x);
    out += ",\"y\":";
    JsonNumber(out, v.y);
    out += ",\"z\":";
    JsonNumber(out, v.z);
    out += '}';
}

void JsonOverrides(std::string& out, const CmdOverrides& o) {
    JsonKey(out, "cmdOverrides");
    out.push_back('{');
    JsonKey(out, "applyViewangles");
    out += o.apply_viewangles ? "true" : "false";
    out += ',';
    JsonKey(out, "viewangles");
    out += "{\"p\":";
    JsonNumber(out, o.va_pitch);
    out += ",\"y\":";
    JsonNumber(out, o.va_yaw);
    out += ",\"r\":";
    JsonNumber(out, o.va_roll);
    out += "},";
    JsonKey(out, "applyMove");
    out += o.apply_move ? "true" : "false";
    out += ',';
    JsonVec3(out, "move", o.move);
    out += ',';
    JsonKey(out, "applyButtons");
    out += o.apply_buttons ? "true" : "false";
    out += ',';
    JsonKey(out, "buttons");
    out += std::to_string(o.buttons);
    out += ',';
    JsonKey(out, "applyImpulse");
    out += o.apply_impulse ? "true" : "false";
    out += ',';
    JsonKey(out, "impulse");
    out += std::to_string(o.impulse);
    out += ',';
    JsonKey(out, "applyWeaponselect");
    out += o.apply_weaponselect ? "true" : "false";
    out += ',';
    JsonKey(out, "weaponselect");
    out += std::to_string(o.weaponselect);
    out += ',';
    JsonKey(out, "applyWeaponsubtype");
    out += o.apply_weaponsubtype ? "true" : "false";
    out += ',';
    JsonKey(out, "weaponsubtype");
    out += std::to_string(o.weaponsubtype);
    out += ',';
    JsonKey(out, "applyMouse");
    out += o.apply_mouse ? "true" : "false";
    out += ',';
    JsonKey(out, "mousex");
    out += std::to_string(o.mouse_x);
    out += ',';
    JsonKey(out, "mousey");
    out += std::to_string(o.mouse_y);
    out += ',';
    JsonKey(out, "applyScrollWheel");
    out += o.apply_scroll_wheel ? "true" : "false";
    out += ',';
    JsonKey(out, "scrollWheelSpeed");
    out += std::to_string(o.scroll_wheel_speed);
    out += ',';
    JsonKey(out, "applyWorldClicking");
    out += o.apply_world_clicking ? "true" : "false";
    out += ',';
    JsonKey(out, "worldClicking");
    out += o.world_clicking ? "true" : "false";
    out += ',';
    JsonVec3(out, "worldClickingNormal", o.world_clicking_normal);
    out += ',';
    JsonKey(out, "applyIsTyping");
    out += o.apply_is_typing ? "true" : "false";
    out += ',';
    JsonKey(out, "istyping");
    out += o.is_typing ? "true" : "false";
    out += ',';
    JsonKey(out, "applyIsForced");
    out += o.apply_is_forced ? "true" : "false";
    out += ',';
    JsonKey(out, "isforced");
    out += o.is_forced ? "true" : "false";
    out += '}';
}

void JsonEvent(std::string& out, const Event& e) {
    out.push_back('{');
    JsonKey(out, "type");
    out += std::to_string(e.type);
    out += ',';
    JsonVec3(out, "pos", e.pos);
    out += ',';
    JsonKey(out, "angles");
    out += "{\"p\":";
    JsonNumber(out, e.pitch);
    out += ",\"y\":";
    JsonNumber(out, e.yaw);
    out += "},";
    JsonKey(out, "buttonMask");
    out += std::to_string(e.button_mask);
    out += ',';
    JsonKey(out, "holdMs");
    out += std::to_string(e.hold_ms);
    out += ',';
    JsonKey(out, "waitMs");
    out += std::to_string(e.wait_ms);
    out += ',';
    JsonKey(out, "waitUnit");
    out += std::to_string(e.wait_unit);
    out += ',';
    JsonKey(out, "command");
    JsonString(out, e.command);
    out += ',';
    JsonKey(out, "luaCode");
    JsonString(out, e.lua_code);
    out += ',';
    JsonKey(out, "luaFile");
    JsonString(out, e.lua_file);
    out += ',';
    JsonKey(out, "runInMenu");
    out += e.run_in_menu ? "true" : "false";
    out += ',';
    JsonVec3(out, "boxMin", e.box_min);
    out += ',';
    JsonVec3(out, "boxMax", e.box_max);
    out += ',';
    JsonKey(out, "stuckMs");
    out += std::to_string(e.stuck_ms);
    out += ',';
    JsonKey(out, "forwardMove");
    JsonNumber(out, e.forward_move);
    out += ',';
    JsonKey(out, "sideMove");
    JsonNumber(out, e.side_move);
    out += ',';
    JsonKey(out, "mouseDx");
    out += std::to_string(e.mouse_dx);
    out += ',';
    JsonKey(out, "mouseDy");
    out += std::to_string(e.mouse_dy);
    out += ',';
    JsonOverrides(out, e.overrides);
    out += ',';
    JsonKey(out, "targetStepIndex");
    out += std::to_string(e.target_step_index);
    out += ',';
    JsonKey(out, "elseStepIndex");
    out += std::to_string(e.else_step_index);
    out += ',';
    JsonKey(out, "repeatCount");
    out += std::to_string(e.repeat_count);
    out += ',';
    JsonKey(out, "conditionRadius");
    JsonNumber(out, e.condition_radius);
    out += ',';
    JsonKey(out, "conditionValue");
    JsonNumber(out, e.condition_value);
    out += ',';
    JsonKey(out, "lookLerp");
    out += e.look_lerp ? "true" : "false";
    out += ',';
    JsonKey(out, "lookLerpMs");
    out += std::to_string(e.look_lerp_ms);
    out += ',';
    JsonKey(out, "waitUntilGrounded");
    out += e.wait_until_grounded ? "true" : "false";
    out += ',';
    JsonKey(out, "signalName");
    JsonString(out, e.signal_name);
    out += ',';
    JsonKey(out, "entityClassname");
    JsonString(out, e.entity_classname);
    out += ',';
    JsonKey(out, "targetEntityIndex");
    out += std::to_string(e.target_entity_index);
    out += ',';
    JsonKey(out, "lookSilent");
    out += e.look_silent ? "true" : "false";
    out += ',';
    JsonKey(out, "gotoLookAtWaypoint");
    out += e.goto_look_at_waypoint ? "true" : "false";
    out += ',';
    JsonKey(out, "gotoLookAtWaypointLerpMs");
    out += std::to_string(e.goto_look_at_waypoint_lerp_ms);
    out += ',';
    JsonKey(out, "gotoRun");
    out += e.goto_run ? "true" : "false";
    out += ',';
    JsonKey(out, "gotoDestinationRadius");
    JsonNumber(out, e.goto_destination_radius);
    out += ',';
    JsonKey(out, "gotoEntityRepathThreshold");
    JsonNumber(out, e.goto_entity_repath_threshold);
    out += ',';
    JsonKey(out, "gotoEntityRescanOnReach");
    out += e.goto_entity_rescan_on_reach ? "true" : "false";
    out += ',';
    JsonKey(out, "customNodeRadius");
    JsonNumber(out, e.custom_node_radius);
    out += ',';
    JsonKey(out, "gotoEntityAllowDormant");
    out += e.goto_entity_allow_dormant ? "true" : "false";
    out += ',';
    JsonKey(out, "parentStepIndex");
    out += std::to_string(e.parent_step_index);
    out += ',';
    JsonKey(out, "nodePosX");
    JsonNumber(out, e.node_pos_x);
    out += ',';
    JsonKey(out, "nodePosY");
    JsonNumber(out, e.node_pos_y);
    out += '}';
}

std::string BuildDocument(bool include_links) {
    std::string out = "{\"events\":[";
    for (std::size_t i = 0; i < g_runtime.events.size(); ++i) {
        if (i) out.push_back(',');
        JsonEvent(out, g_runtime.events[i]);
    }
    out += ']';
    if (include_links) {
        out += ",\"linkToNext\":[";
        for (std::size_t i = 0; i < g_runtime.events.size(); ++i) {
            if (i) out.push_back(',');
            const bool link = i < g_runtime.links.size() ? g_runtime.links[i] : true;
            out += link ? "true" : "false";
        }
        out += ']';
    }
    out += '}';
    return out;
}

// --- parser ---------------------------------------------------------------

struct JValue {
    enum class Kind { Null, Bool, Number, String, Array, Object } kind = Kind::Null;
    bool boolean = false;
    double number = 0.0;
    std::string text;
    std::vector<JValue> array;
    std::vector<std::pair<std::string, JValue>> object;

    const JValue* Find(const char* key) const {
        for (const auto& entry : object) {
            if (entry.first == key) return &entry.second;
        }
        return nullptr;
    }
    double Num(const char* key, double fallback) const {
        const JValue* v = Find(key);
        return v && v->kind == Kind::Number ? v->number : fallback;
    }
    bool Bool(const char* key, bool fallback) const {
        const JValue* v = Find(key);
        return v && v->kind == Kind::Bool ? v->boolean : fallback;
    }
    std::string Str(const char* key, const char* fallback = "") const {
        const JValue* v = Find(key);
        return v && v->kind == Kind::String ? v->text : std::string(fallback);
    }
};

class JsonParser {
public:
    explicit JsonParser(std::string_view text) : text_(text) {}

    bool Parse(JValue& out) {
        Skip();
        if (!ParseValue(out)) return false;
        Skip();
        return pos_ >= text_.size();
    }

private:
    void Skip() {
        while (pos_ < text_.size()) {
            const char ch = text_[pos_];
            if (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n') {
                ++pos_;
                continue;
            }
            break;
        }
    }

    bool ParseValue(JValue& out) {
        Skip();
        if (pos_ >= text_.size()) return false;
        switch (text_[pos_]) {
            case '{': return ParseObject(out);
            case '[': return ParseArray(out);
            case '"':
                out.kind = JValue::Kind::String;
                return ParseString(out.text);
            case 't':
                if (text_.substr(pos_, 4) != "true") return false;
                pos_ += 4;
                out.kind = JValue::Kind::Bool;
                out.boolean = true;
                return true;
            case 'f':
                if (text_.substr(pos_, 5) != "false") return false;
                pos_ += 5;
                out.kind = JValue::Kind::Bool;
                out.boolean = false;
                return true;
            case 'n':
                if (text_.substr(pos_, 4) != "null") return false;
                pos_ += 4;
                out.kind = JValue::Kind::Null;
                return true;
            default: return ParseNumber(out);
        }
    }

    bool ParseObject(JValue& out) {
        out.kind = JValue::Kind::Object;
        ++pos_;  // '{'
        Skip();
        if (pos_ < text_.size() && text_[pos_] == '}') {
            ++pos_;
            return true;
        }
        while (pos_ < text_.size()) {
            Skip();
            std::string key;
            if (!ParseString(key)) return false;
            Skip();
            if (pos_ >= text_.size() || text_[pos_] != ':') return false;
            ++pos_;
            JValue value;
            if (!ParseValue(value)) return false;
            out.object.emplace_back(std::move(key), std::move(value));
            Skip();
            if (pos_ < text_.size() && text_[pos_] == ',') {
                ++pos_;
                continue;
            }
            if (pos_ < text_.size() && text_[pos_] == '}') {
                ++pos_;
                return true;
            }
            return false;
        }
        return false;
    }

    bool ParseArray(JValue& out) {
        out.kind = JValue::Kind::Array;
        ++pos_;  // '['
        Skip();
        if (pos_ < text_.size() && text_[pos_] == ']') {
            ++pos_;
            return true;
        }
        while (pos_ < text_.size()) {
            JValue value;
            if (!ParseValue(value)) return false;
            out.array.push_back(std::move(value));
            Skip();
            if (pos_ < text_.size() && text_[pos_] == ',') {
                ++pos_;
                continue;
            }
            if (pos_ < text_.size() && text_[pos_] == ']') {
                ++pos_;
                return true;
            }
            return false;
        }
        return false;
    }

    bool ParseString(std::string& out) {
        if (pos_ >= text_.size() || text_[pos_] != '"') return false;
        ++pos_;
        out.clear();
        while (pos_ < text_.size()) {
            char ch = text_[pos_++];
            if (ch == '"') return true;
            if (ch != '\\') {
                out.push_back(ch);
                continue;
            }
            if (pos_ >= text_.size()) return false;
            const char esc = text_[pos_++];
            switch (esc) {
                case '"': out.push_back('"'); break;
                case '\\': out.push_back('\\'); break;
                case '/': out.push_back('/'); break;
                case 'b': out.push_back('\b'); break;
                case 'f': out.push_back('\f'); break;
                case 'n': out.push_back('\n'); break;
                case 'r': out.push_back('\r'); break;
                case 't': out.push_back('\t'); break;
                case 'u': {
                    if (pos_ + 4 > text_.size()) return false;
                    unsigned code = 0;
                    for (int i = 0; i < 4; ++i) {
                        const char hex = text_[pos_++];
                        code <<= 4;
                        if (hex >= '0' && hex <= '9') code |= hex - '0';
                        else if (hex >= 'a' && hex <= 'f') code |= hex - 'a' + 10;
                        else if (hex >= 'A' && hex <= 'F') code |= hex - 'A' + 10;
                        else return false;
                    }
                    if (code < 0x80) {
                        out.push_back(static_cast<char>(code));
                    } else if (code < 0x800) {
                        out.push_back(static_cast<char>(0xC0 | (code >> 6)));
                        out.push_back(static_cast<char>(0x80 | (code & 0x3F)));
                    } else {
                        out.push_back(static_cast<char>(0xE0 | (code >> 12)));
                        out.push_back(static_cast<char>(0x80 | ((code >> 6) & 0x3F)));
                        out.push_back(static_cast<char>(0x80 | (code & 0x3F)));
                    }
                    break;
                }
                default: return false;
            }
        }
        return false;
    }

    bool ParseNumber(JValue& out) {
        const std::size_t start = pos_;
        if (pos_ < text_.size() && (text_[pos_] == '-' || text_[pos_] == '+')) ++pos_;
        while (pos_ < text_.size() &&
               (std::isdigit(static_cast<unsigned char>(text_[pos_])) ||
                text_[pos_] == '.' || text_[pos_] == 'e' || text_[pos_] == 'E' ||
                text_[pos_] == '-' || text_[pos_] == '+')) {
            ++pos_;
        }
        if (pos_ == start) return false;
        out.kind = JValue::Kind::Number;
        out.number = std::strtod(std::string(text_.substr(start, pos_ - start)).c_str(),
                                 nullptr);
        return true;
    }

    std::string_view text_;
    std::size_t pos_ = 0;
};

Vec3f ReadVec3(const JValue* value) {
    Vec3f out{};
    if (!value) return out;
    out.x = static_cast<float>(value->Num("x", 0.0));
    out.y = static_cast<float>(value->Num("y", 0.0));
    out.z = static_cast<float>(value->Num("z", 0.0));
    return out;
}

void ReadOverrides(const JValue* value, CmdOverrides& o) {
    if (!value) return;
    o.apply_viewangles = value->Bool("applyViewangles", false);
    if (const JValue* angles = value->Find("viewangles")) {
        o.va_pitch = static_cast<float>(angles->Num("p", 0.0));
        o.va_yaw = static_cast<float>(angles->Num("y", 0.0));
        o.va_roll = static_cast<float>(angles->Num("r", 0.0));
    }
    o.apply_move = value->Bool("applyMove", false);
    o.move = ReadVec3(value->Find("move"));
    o.apply_buttons = value->Bool("applyButtons", false);
    o.buttons = static_cast<int>(value->Num("buttons", 0.0));
    o.apply_impulse = value->Bool("applyImpulse", false);
    o.impulse = static_cast<int>(value->Num("impulse", 0.0));
    o.apply_weaponselect = value->Bool("applyWeaponselect", false);
    o.weaponselect = static_cast<int>(value->Num("weaponselect", 0.0));
    o.apply_weaponsubtype = value->Bool("applyWeaponsubtype", false);
    o.weaponsubtype = static_cast<int>(value->Num("weaponsubtype", 0.0));
    o.apply_mouse = value->Bool("applyMouse", false);
    o.mouse_x = static_cast<int>(value->Num("mousex", 0.0));
    o.mouse_y = static_cast<int>(value->Num("mousey", 0.0));
    o.apply_scroll_wheel = value->Bool("applyScrollWheel", false);
    o.scroll_wheel_speed = static_cast<int>(value->Num("scrollWheelSpeed", 0.0));
    o.apply_world_clicking = value->Bool("applyWorldClicking", false);
    o.world_clicking = value->Bool("worldClicking", false);
    o.world_clicking_normal = ReadVec3(value->Find("worldClickingNormal"));
    o.apply_is_typing = value->Bool("applyIsTyping", false);
    o.is_typing = value->Bool("istyping", false);
    o.apply_is_forced = value->Bool("applyIsForced", false);
    o.is_forced = value->Bool("isforced", false);
}

Event ReadEvent(const JValue& value) {
    Event e{};
    e.type = static_cast<int>(value.Num("type", 0.0));
    e.pos = ReadVec3(value.Find("pos"));
    if (const JValue* angles = value.Find("angles")) {
        e.pitch = static_cast<float>(angles->Num("p", 0.0));
        e.yaw = static_cast<float>(angles->Num("y", 0.0));
    }
    e.button_mask = static_cast<int>(value.Num("buttonMask", 0.0));
    e.hold_ms = static_cast<int>(value.Num("holdMs", 0.0));
    e.wait_ms = static_cast<int>(value.Num("waitMs", 0.0));
    e.wait_unit = static_cast<int>(value.Num("waitUnit", 0.0));
    e.command = value.Str("command");
    e.lua_code = value.Str("luaCode");
    e.lua_file = value.Str("luaFile");
    e.run_in_menu = value.Bool("runInMenu", false);
    e.box_min = ReadVec3(value.Find("boxMin"));
    e.box_max = ReadVec3(value.Find("boxMax"));
    e.stuck_ms = static_cast<int>(value.Num("stuckMs", 2000.0));
    e.forward_move = static_cast<float>(value.Num("forwardMove", 0.0));
    e.side_move = static_cast<float>(value.Num("sideMove", 0.0));
    e.mouse_dx = static_cast<int>(value.Num("mouseDx", 0.0));
    e.mouse_dy = static_cast<int>(value.Num("mouseDy", 0.0));
    ReadOverrides(value.Find("cmdOverrides"), e.overrides);
    e.target_step_index = static_cast<int>(value.Num("targetStepIndex", -1.0));
    e.else_step_index = static_cast<int>(value.Num("elseStepIndex", -1.0));
    e.repeat_count = static_cast<int>(value.Num("repeatCount", 0.0));
    e.condition_radius =
        static_cast<float>(value.Num("conditionRadius", 100.0));
    e.condition_value = static_cast<float>(value.Num("conditionValue", 50.0));
    e.look_lerp = value.Bool("lookLerp", false);
    e.look_lerp_ms = static_cast<int>(value.Num("lookLerpMs", 0.0));
    e.wait_until_grounded = value.Bool("waitUntilGrounded", false);
    e.signal_name = value.Str("signalName");
    e.entity_classname = value.Str("entityClassname");
    e.target_entity_index =
        static_cast<int>(value.Num("targetEntityIndex", -1.0));
    e.look_silent = value.Bool("lookSilent", false);
    e.goto_look_at_waypoint = value.Bool("gotoLookAtWaypoint", false);
    e.goto_look_at_waypoint_lerp_ms =
        static_cast<int>(value.Num("gotoLookAtWaypointLerpMs", 0.0));
    e.goto_run = value.Bool("gotoRun", false);
    e.goto_destination_radius =
        static_cast<float>(value.Num("gotoDestinationRadius", 0.0));
    e.goto_entity_repath_threshold =
        static_cast<float>(value.Num("gotoEntityRepathThreshold", 0.0));
    e.goto_entity_rescan_on_reach =
        value.Bool("gotoEntityRescanOnReach", false);
    e.custom_node_radius =
        static_cast<float>(value.Num("customNodeRadius", 0.0));
    e.goto_entity_allow_dormant =
        value.Bool("gotoEntityAllowDormant", false);
    e.parent_step_index = static_cast<int>(value.Num("parentStepIndex", -1.0));
    e.node_pos_x = static_cast<float>(value.Num("nodePosX", 0.0));
    e.node_pos_y = static_cast<float>(value.Num("nodePosY", 0.0));
    return e;
}

bool ParseDocument(const std::string& text, std::vector<Event>& events,
                   std::vector<bool>& links) {
    JValue root;
    JsonParser parser(text);
    if (!parser.Parse(root) || root.kind != JValue::Kind::Object) return false;
    const JValue* list = root.Find("events");
    if (!list || list->kind != JValue::Kind::Array) return false;

    events.clear();
    events.reserve(list->array.size());
    for (const JValue& entry : list->array) {
        if (entry.kind != JValue::Kind::Object) continue;
        events.push_back(ReadEvent(entry));
    }

    links.clear();
    const JValue* link_list = root.Find("linkToNext");
    if (link_list && link_list->kind == JValue::Kind::Array) {
        for (const JValue& entry : link_list->array) {
            links.push_back(entry.kind == JValue::Kind::Bool ? entry.boolean
                                                             : true);
        }
    }
    links.resize(events.size(), true);
    return true;
}

// ---------------------------------------------------------------------------
// Playback
// ---------------------------------------------------------------------------

void EnterStep(Runtime& r, int index, const gameplay::WorldSnapshot& world,
               sdk::CUserCmd& cmd) noexcept {
    if (index < 0 || index >= static_cast<int>(r.events.size())) return;
    r.current = index;
    Event& e = r.events[static_cast<std::size_t>(index)];
    e.entered_ms = GetTickCount64();
    e.fired = false;
    e.cached_start = g_last_position;
    e.cached_entity = EntityIndexFromEvent(e, world);

    switch (static_cast<EventType>(e.type)) {
        case EventType::RunCommand:
            RunCommand(e.command);
            e.fired = true;
            break;
        case EventType::RunLua:
            if (e.run_in_menu || !kirkware::menu::Menu::Instance().IsOpen()) {
                if (!e.lua_code.empty()) RunLuaCode(e.lua_code);
                if (!e.lua_file.empty()) RunLuaFile(e.lua_file);
            }
            e.fired = true;
            break;
        case EventType::SetMove:
            cmd.move.x = e.forward_move;
            cmd.move.y = e.side_move;
            break;
        case EventType::SetMouse:
            cmd.mousedx = static_cast<short>(e.mouse_dx);
            cmd.mousedy = static_cast<short>(e.mouse_dy);
            break;
        case EventType::SetCmd:
            ApplyOverrides(e.overrides, cmd);
            break;
        default:
            break;
    }
}

void Advance(Runtime& r) noexcept {
    const int next = r.current + 1;
    if (next >= static_cast<int>(r.events.size())) {
        Stop();
        if (g_signal_hook) g_signal_hook("path_finished", 0);
        return;
    }
    r.current = next - 1;  // EnterStep assigns current
    // The next tick's EnterStep runs the new event; mark so Update enters.
    r.current = next;
    Event& e = r.events[static_cast<std::size_t>(next)];
    e.entered_ms = 0;
    e.fired = false;
}

bool JumpRequested(const Event& e, bool condition) noexcept {
    return condition && e.target_step_index >= 0;
}

// Wait helper: true when elapsed >= ms (ms <= 0 means immediate).
bool Waited(const Event& e, std::uint64_t now, int ms) noexcept {
    if (ms <= 0) return true;
    return now >= e.entered_ms + static_cast<std::uint64_t>(ms);
}

bool ConditionHolds(EventType type, const Event& e,
                    const gameplay::WorldSnapshot& world,
                    const sdk::CUserCmd& cmd) noexcept {
    const Vec3f eye = g_last_position;
    const float onground = static_cast<float>(world.local_flags & 1);
    switch (type) {
        case EventType::WhenTimer:
            return true;
        case EventType::WhenNearPosition:
            return Distance3D(eye, e.pos) <= e.condition_radius;
        case EventType::WhenHealthBelow:
            return static_cast<float>(LocalHealth(world)) < e.condition_value;
        case EventType::WhenHealthAbove:
            return static_cast<float>(LocalHealth(world)) > e.condition_value;
        case EventType::WhenOnGround:
            return onground > 0.0f;
        case EventType::WhenInAir:
            return onground == 0.0f && LocalAlive(world);
        case EventType::WhenVelocityBelow:
            return std::sqrt(world.local_velocity.x * world.local_velocity.x +
                             world.local_velocity.y * world.local_velocity.y +
                             world.local_velocity.z * world.local_velocity.z) <
                   e.condition_value;
        case EventType::WhenButtonHeld:
            return (cmd.buttons & e.button_mask) == e.button_mask &&
                   e.button_mask != 0;
        case EventType::WhenPathFound:
            return !g_waypoints.empty();
        case EventType::OnArrived:
            return Distance3D(eye, e.pos) <=
                   std::max(20.0f, e.condition_radius * 0.2f);
        case EventType::WhenLookingAt:
        case EventType::LookAtEntity:
        case EventType::GotoEntity:
        case EventType::WhenNearEntity: {
            Vec3f target{};
            if (!EntityPosition(world, e.cached_entity, &target)) return false;
            if (type == EventType::WhenNearEntity ||
                type == EventType::GotoEntity) {
                return Distance3D(eye, target) <= e.condition_radius;
            }
            // Look: view yaw within ~15 degrees of the entity bearing.
            const float dx = target.x - eye.x;
            const float dy = target.y - eye.y;
            const float bearing = std::atan2(dy, dx) * static_cast<float>(kRadToDeg);
            float delta = cmd.viewangles.y - bearing;
            while (delta > 180.0f) delta -= 360.0f;
            while (delta < -180.0f) delta += 360.0f;
            return std::fabs(delta) <= 15.0f;
        }
        case EventType::IfInBox: {
            const float minx = std::min(e.box_min.x, e.box_max.x);
            const float miny = std::min(e.box_min.y, e.box_max.y);
            const float minz = std::min(e.box_min.z, e.box_max.z);
            const float maxx = std::max(e.box_min.x, e.box_max.x);
            const float maxy = std::max(e.box_min.y, e.box_max.y);
            const float maxz = std::max(e.box_min.z, e.box_max.z);
            return eye.x >= minx && eye.x <= maxx && eye.y >= miny &&
                   eye.y <= maxy && eye.z >= minz && eye.z <= maxz;
        }
        case EventType::IfEntityInBox: {
            Vec3f target{};
            if (!EntityPosition(world, e.cached_entity, &target)) return false;
            const float minx = std::min(e.box_min.x, e.box_max.x);
            const float miny = std::min(e.box_min.y, e.box_max.y);
            const float minz = std::min(e.box_min.z, e.box_max.z);
            const float maxx = std::max(e.box_min.x, e.box_max.x);
            const float maxy = std::max(e.box_min.y, e.box_max.y);
            const float maxz = std::max(e.box_min.z, e.box_max.z);
            return target.x >= minx && target.x <= maxx && target.y >= miny &&
                   target.y <= maxy && target.z >= minz && target.z <= maxz;
        }
        default:
            return false;
    }
}

}  // namespace

Runtime& Get() noexcept { return g_runtime; }

void SetSignalHook(SignalFn hook) noexcept { g_signal_hook = hook; }

void FireSignal(const char* name, int arg) noexcept { Emit(name, arg); }

void Clear() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    Stop();
    g_runtime.events.clear();
    g_runtime.links.clear();
    g_runtime.repeat_left.clear();
    g_runtime.pending_signal.clear();
    g_waypoints.clear();
}

void SetRoutine(std::vector<Event> events, std::vector<bool> links) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    const bool was_running = g_runtime.running;
    const int cursor = g_runtime.current;
    g_runtime.events = std::move(events);
    g_runtime.links.assign(g_runtime.events.size(), true);
    for (std::size_t i = 0; i < g_runtime.links.size() && i < links.size(); ++i) {
        g_runtime.links[i] = links[i];
    }
    g_runtime.repeat_left.clear();
    if (was_running && cursor < static_cast<int>(g_runtime.events.size())) {
        g_runtime.current = cursor;
        g_runtime.events[static_cast<std::size_t>(cursor)].entered_ms = 0;
        g_runtime.events[static_cast<std::size_t>(cursor)].fired = false;
    } else if (was_running) {
        Stop();
    }
}

void SetLinks(std::vector<bool> links) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    g_runtime.links.assign(g_runtime.events.size(), true);
    for (std::size_t i = 0; i < g_runtime.links.size() && i < links.size(); ++i) {
        g_runtime.links[i] = links[i];
    }
}

void InsertEvent(int one_based_index, Event event) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    int index = one_based_index;
    if (index < 1) index = 1;
    if (index > static_cast<int>(g_runtime.events.size()) + 1) {
        index = static_cast<int>(g_runtime.events.size()) + 1;
    }
    auto position =
        g_runtime.events.begin() + static_cast<std::ptrdiff_t>(index - 1);
    g_runtime.events.insert(position, std::move(event));
    g_runtime.links.insert(
        g_runtime.links.begin() + static_cast<std::ptrdiff_t>(index - 1), true);
    if (g_runtime.running && index - 1 <= g_runtime.current) ++g_runtime.current;
}

void RemoveEvent(int one_based_index) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (one_based_index < 1) return;
    if (one_based_index > static_cast<int>(g_runtime.events.size())) return;
    const int index = one_based_index - 1;
    g_runtime.events.erase(g_runtime.events.begin() + index);
    if (index < static_cast<int>(g_runtime.links.size())) {
        g_runtime.links.erase(g_runtime.links.begin() + index);
    }
    if (g_runtime.running) {
        if (g_runtime.current > index) --g_runtime.current;
        if (g_runtime.current >= static_cast<int>(g_runtime.events.size())) {
            Stop();
        }
    }
}

void Start() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (g_runtime.events.empty()) return;
    g_runtime.running = true;
    g_runtime.repeat_left.clear();
    g_runtime.repeat_remaining = 0;
    g_waypoints.clear();
    g_runtime.current = 0;
    g_runtime.events[0].entered_ms = 0;
    g_runtime.events[0].fired = false;
    g_runtime.last_tick_ms = GetTickCount64();
    Emit("start_walking", 0);
    KW_INFO(Menu, "automation routine started (%zu events)",
            g_runtime.events.size());
}

void Stop() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (!g_runtime.running) return;
    g_runtime.running = false;
    g_runtime.current = -1;
    g_runtime.repeat_left.clear();
    g_waypoints.clear();
    if (pathfinder::Playing()) pathfinder::StopPlayback();
    KW_INFO(Menu, "automation routine stopped");
}

void JumpToStep(int zero_based) noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (!g_runtime.running) return;
    int target = zero_based;
    if (target < 0) target = 0;
    if (target >= static_cast<int>(g_runtime.events.size())) {
        Stop();
        return;
    }
    g_runtime.current = target;
    g_runtime.events[static_cast<std::size_t>(target)].entered_ms = 0;
    g_runtime.events[static_cast<std::size_t>(target)].fired = false;
}

void Signal(std::string_view name) noexcept {
    // Native stores the signal into the interpreter's shared string slot. A
    // WaitForLuaSignal step whose signal_name matches (or is empty) resumes on
    // the next tick; the event feed also sees the bare signal.
    {
        std::lock_guard<std::recursive_mutex> lock(g_mutex);
        g_runtime.pending_signal.assign(name);
        if (g_runtime.running && g_runtime.current >= 0 &&
            g_runtime.current < static_cast<int>(g_runtime.events.size())) {
            const Event& current =
                g_runtime.events[static_cast<std::size_t>(g_runtime.current)];
            if (current.type == static_cast<int>(EventType::WaitForLuaSignal) &&
                (current.signal_name.empty() ||
                 current.signal_name == g_runtime.pending_signal)) {
                g_runtime.pending_signal.clear();
                Advance(g_runtime);
            }
        }
    }
    Emit("signal", 0);
    KW_INFO(Menu, "automation signal '%.*s'", static_cast<int>(name.size()),
            name.data());
}

bool Update(sdk::CUserCmd& cmd, const gameplay::WorldSnapshot& world) noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (!g_runtime.running || g_runtime.events.empty()) return false;

    g_last_position = Vec3f{world.local_eye.x, world.local_eye.y,
                            world.local_eye.z};
    g_last_angles[0] = cmd.viewangles.x;
    g_last_angles[1] = cmd.viewangles.y;
    g_last_angles[2] = cmd.viewangles.z;

    // Publish nodes (pathfinder editor recording) for get_nodes().
    g_nodes.clear();
    g_nodes.reserve(pathfinder::Nodes().size());
    for (const pathfinder::Node& node : pathfinder::Nodes()) {
        g_nodes.push_back(Vec3f{node.x, node.y, node.z});
    }

    const std::uint64_t now = GetTickCount64();
    if (g_runtime.current < 0 ||
        g_runtime.current >= static_cast<int>(g_runtime.events.size())) {
        Stop();
        return false;
    }

    Event& e = g_runtime.events[static_cast<std::size_t>(g_runtime.current)];
    if (e.entered_ms == 0) {
        EnterStep(g_runtime, g_runtime.current, world, cmd);
        // EnterStep may have advanced current; re-bind.
        if (!g_runtime.running) return false;
        e = g_runtime.events[static_cast<std::size_t>(g_runtime.current)];
        if (e.entered_ms == 0) e.entered_ms = now;
    }

    const EventType type = static_cast<EventType>(e.type);
    const std::uint64_t elapsed = now - e.entered_ms;
    const bool within_hold =
        e.hold_ms <= 0 ||
        elapsed < static_cast<std::uint64_t>(e.hold_ms);

    switch (type) {
        case EventType::Goto:
        case EventType::GotoEntity: {
            Vec3f target = e.pos;
            if (type == EventType::GotoEntity) {
                if (!EntityPosition(world, e.cached_entity, &target)) {
                    Advance(g_runtime);
                    break;
                }
            }
            // Refresh the published path segment for get_waypoints(): a
            // straight walk from the current position in 50-unit samples.
            g_waypoints.clear();
            const Vec3f here = g_last_position;
            const float total = Distance3D(here, target);
            const int samples = std::max(
                1, std::min(64, static_cast<int>(total / 50.0f) + 1));
            for (int i = 1; i <= samples; ++i) {
                const float t = static_cast<float>(i) / samples;
                g_waypoints.push_back(Vec3f{
                    here.x + (target.x - here.x) * t,
                    here.y + (target.y - here.y) * t,
                    here.z + (target.z - here.z) * t,
                });
            }
            const float speed = e.goto_run ? 450.0f : 320.0f;
            Steer(cmd, target.x, target.y, speed);
            if (world.local_flags & 1) {
                const float dz = target.z - here.z;
                if (dz > 18.0f) cmd.buttons |= 1 << 1;  // IN_JUMP
            }
            const float arrive_radius =
                e.goto_destination_radius > 0.0f
                    ? e.goto_destination_radius
                    : std::max(10.0f, e.condition_radius * 0.2f);
            const bool arrived = Distance3D(here, target) <= arrive_radius;
            const bool stuck =
                Distance3D(here, e.cached_start) < 1.0f &&
                elapsed >= static_cast<std::uint64_t>(std::max(1, e.stuck_ms));
            if (arrived) {
                Emit("path_finished", 0);
                Advance(g_runtime);
            } else if (stuck) {
                if (g_runtime.current + 1 <
                        static_cast<int>(g_runtime.events.size()) &&
                    g_runtime.events[static_cast<std::size_t>(
                        g_runtime.current + 1)]
                            .type == static_cast<int>(EventType::OnStuck)) {
                    Advance(g_runtime);
                } else {
                    Emit("stuck", 2);
                    Advance(g_runtime);
                }
            }
            break;
        }
        case EventType::MoveMouse:
            cmd.mousedx += static_cast<short>(e.mouse_dx);
            cmd.mousedy += static_cast<short>(e.mouse_dy);
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::PressKeys:
            if (e.button_mask) cmd.buttons |= e.button_mask;
            if (e.wait_until_grounded && (world.local_flags & 1)) {
                cmd.buttons |= 1 << 1;
            }
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::Wait:
            if (Waited(e, now, e.wait_ms)) Advance(g_runtime);
            break;
        case EventType::RunCommand:
        case EventType::RunLua:
            // Fired on entry; wait_ms delays the advance.
            if (Waited(e, now, e.wait_ms)) Advance(g_runtime);
            break;
        case EventType::WaitUntilInBox:
            if (ConditionHolds(EventType::IfInBox, e, world, cmd) ||
                Waited(e, now, e.wait_ms)) {
                Advance(g_runtime);
            }
            break;
        case EventType::WaitUntilStuck: {
            const bool stuck =
                Distance3D(g_last_position, e.cached_start) < 1.0f &&
                Waited(e, now, std::max(1, e.stuck_ms));
            if (stuck || Waited(e, now, e.wait_ms)) Advance(g_runtime);
            break;
        }
        case EventType::SetMove:
            cmd.move.x = e.forward_move;
            cmd.move.y = e.side_move;
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::SetMouse:
            cmd.mousedx = static_cast<short>(e.mouse_dx);
            cmd.mousedy = static_cast<short>(e.mouse_dy);
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::SetCmd:
            ApplyOverrides(e.overrides, cmd);
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::OnStuck:
            // Reached only when the previous step advanced here on a stuck
            // condition; run the configured hold, then continue.
            if (e.button_mask) cmd.buttons |= e.button_mask;
            if (!within_hold) Advance(g_runtime);
            break;
        case EventType::Repeat: {
            int& left = g_runtime.repeat_left[g_runtime.current];
            if (left == 0) left = std::max(0, e.repeat_count);
            if (left > 0) {
                --left;
                const int target = e.target_step_index >= 0
                                       ? e.target_step_index
                                       : 0;
                JumpToStep(target);
                if (g_runtime.current >= 0 &&
                    g_runtime.current <
                        static_cast<int>(g_runtime.events.size())) {
                    Event& jumped =
                        g_runtime.events[static_cast<std::size_t>(
                            g_runtime.current)];
                    jumped.entered_ms = 0;
                }
            } else {
                Advance(g_runtime);
            }
            break;
        }
        case EventType::IfInBox:
        case EventType::IfEntityInBox: {
            const bool condition = ConditionHolds(type, e, world, cmd);
            if (JumpRequested(e, condition)) {
                JumpToStep(e.target_step_index);
            } else if (!condition && e.else_step_index >= 0) {
                JumpToStep(e.else_step_index);
            } else {
                Advance(g_runtime);
            }
            break;
        }
        case EventType::WhenPathFound:
        case EventType::OnArrived:
        case EventType::WhenTimer:
        case EventType::WhenNearPosition:
        case EventType::WhenHealthBelow:
        case EventType::WhenLookingAt:
        case EventType::WhenButtonHeld:
        case EventType::WhenHealthAbove:
        case EventType::WhenOnGround:
        case EventType::WhenInAir:
        case EventType::WhenVelocityBelow:
        case EventType::WhenNearEntity: {
            if (type == EventType::WhenTimer) {
                if (Waited(e, now, e.wait_ms)) Advance(g_runtime);
                break;
            }
            if (ConditionHolds(type, e, world, cmd)) {
                if (e.target_step_index >= 0) {
                    JumpToStep(e.target_step_index);
                } else {
                    Advance(g_runtime);
                }
            } else if (e.wait_ms > 0 && Waited(e, now, e.wait_ms)) {
                // Timed conditions continue rather than hang the routine.
                Advance(g_runtime);
            }
            break;
        }
        case EventType::WaitForLuaSignal: {
            // Signal() resumes a matching waiting step immediately; a signal
            // delivered while another step was current is consumed when this
            // step becomes current.
            if (!g_runtime.pending_signal.empty() &&
                (e.signal_name.empty() ||
                 e.signal_name == g_runtime.pending_signal)) {
                g_runtime.pending_signal.clear();
                Advance(g_runtime);
                break;
            }
            if (e.wait_ms > 0 && Waited(e, now, e.wait_ms)) {
                Advance(g_runtime);
            }
            break;
        }
        case EventType::Stop:
            Stop();
            return false;
        case EventType::LookAtEntity: {
            Vec3f target{};
            if (!EntityPosition(world, e.cached_entity, &target)) {
                Advance(g_runtime);
                break;
            }
            const float dx = target.x - g_last_position.x;
            const float dy = target.y - g_last_position.y;
            cmd.viewangles.y = std::atan2(dy, dx) * kRadToDeg;
            if (ConditionHolds(EventType::WhenLookingAt, e, world, cmd) ||
                Waited(e, now, std::max(500, e.wait_ms))) {
                if (e.target_step_index >= 0) {
                    JumpToStep(e.target_step_index);
                } else {
                    Advance(g_runtime);
                }
            }
            break;
        }
        default:
            Advance(g_runtime);
            break;
    }

    g_runtime.last_tick_ms = now;
    return g_runtime.running;
}

std::vector<Vec3f> Waypoints() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_waypoints;
}

std::vector<Vec3f> NodeList() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_nodes;
}

Vec3f CurrentPosition() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    const auto& world = GetCore().WorldState();
    if (world.have_local) {
        return Vec3f{world.local_eye.x, world.local_eye.y, world.local_eye.z};
    }
    return g_last_position;
}

Vec3f ViewAngles() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    const auto& state = GetCore().State();
    return Vec3f{state.view_angles.x, state.view_angles.y,
                 state.view_angles.z};
}

int CurrentStepIndex() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_runtime.running ? g_runtime.current : -1;
}

bool Running() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_runtime.running;
}

std::vector<Event> CopyEvents() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_runtime.events;
}

std::vector<bool> CopyLinks() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_runtime.links;
}

void AppendEvent(Event event) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    g_runtime.events.push_back(std::move(event));
    g_runtime.links.push_back(true);
    // Measured add_event calls 0xDA19E0: routine edit clears path state.
    g_waypoints.clear();
    g_nodes.clear();
}

void SetPathfinderActive(bool active) noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    g_runtime.pathfinder_flag = active;
    if (!active) {
        g_waypoints.clear();
        g_nodes.clear();
    }
}

bool PathfinderActive() noexcept {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    return g_runtime.pathfinder_flag;
}

void CrosshairTraceEnd(float out[3]) {
    if (!out) return;
    out[0] = out[1] = out[2] = 0.0f;
    const auto& world = GetCore().WorldState();
    const auto& state = GetCore().State();
    const float pitch = state.view_angles.x * static_cast<float>(kDegToRad);
    const float yaw = state.view_angles.y * static_cast<float>(kDegToRad);
    const Vector start{world.local_eye.x, world.local_eye.y, world.local_eye.z};
    const float cp = std::cos(pitch);
    const Vector forward{cp * std::cos(yaw), cp * std::sin(yaw),
                         -std::sin(pitch)};
    constexpr float kTraceDistance = 8192.0f;
    const Vector end{start.x + forward.x * kTraceDistance,
                     start.y + forward.y * kTraceDistance,
                     start.z + forward.z * kTraceDistance};
    sdk::TraceResult result{};
    if (!sdk::TraceLine(start, end, sdk::kMaskShot, nullptr, &result)) return;
    const float fraction = std::clamp(result.fraction, 0.0f, 1.0f);
    out[0] = start.x + (end.x - start.x) * fraction;
    out[1] = start.y + (end.y - start.y) * fraction;
    out[2] = start.z + (end.z - start.z) * fraction;
}

// ---------------------------------------------------------------------------
// File operations
// ---------------------------------------------------------------------------

std::filesystem::path AutomationsDirectory() {
    return std::filesystem::path("C:/secretservice/automations");
}

bool SaveRoutine(const std::string& name) {
    if (name.empty()) return false;
    std::error_code ec;
    std::filesystem::create_directories(AutomationsDirectory(), ec);
    const std::filesystem::path path =
        AutomationsDirectory() / (name + ".json");
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    if (!out) return false;
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    out << BuildDocument(true);
    out.close();
    KW_INFO(Menu, "automation saved '%s'", path.string().c_str());
    return true;
}

bool LoadRoutine(const std::string& name) {
    if (name.empty()) return false;
    std::ifstream in(AutomationsDirectory() / (name + ".json"),
                     std::ios::binary);
    if (!in) return false;
    std::ostringstream buffer;
    buffer << in.rdbuf();
    std::vector<Event> events;
    std::vector<bool> links;
    if (!ParseDocument(buffer.str(), events, links)) return false;
    SetRoutine(std::move(events), links);
    KW_INFO(Menu, "automation loaded '%s'", name.c_str());
    return true;
}

bool ExportRoutine(std::string* out) {
    if (!out) return false;
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    *out = BuildDocument(false);
    return true;
}

bool ImportRoutine(const std::string& text) {
    std::vector<Event> events;
    std::vector<bool> links;
    if (!ParseDocument(text, events, links)) return false;
    SetRoutine(std::move(events), links);
    return true;
}

std::vector<std::string> ListRoutines() {
    std::vector<std::string> names;
    std::error_code ec;
    if (!std::filesystem::exists(AutomationsDirectory(), ec)) return names;
    for (const auto& entry :
         std::filesystem::directory_iterator(AutomationsDirectory(), ec)) {
        if (!entry.is_regular_file(ec)) continue;
        const std::string filename = entry.path().filename().string();
        if (filename.size() < 6) continue;
        if (filename.substr(filename.size() - 5) != ".json") continue;
        names.push_back(filename.substr(0, filename.size() - 5));
    }
    std::sort(names.begin(), names.end());
    return names;
}

std::vector<std::string> ListLuaFiles() {
    std::vector<std::string> names;
    std::error_code ec;
    const std::filesystem::path directory("C:/secretservice/luas");
    if (!std::filesystem::exists(directory, ec)) return names;
    for (const auto& entry : std::filesystem::directory_iterator(directory, ec)) {
        if (!entry.is_regular_file(ec)) continue;
        const std::string filename = entry.path().filename().string();
        if (filename.size() < 5) continue;
        if (filename.substr(filename.size() - 4) != ".lua") continue;
        names.push_back(filename.substr(0, filename.size() - 4));
    }
    std::sort(names.begin(), names.end());
    return names;
}

}  // namespace kirkware::automation
