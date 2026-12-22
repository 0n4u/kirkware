#include "lua_paint.hpp"

#include "lua_bind.hpp"

#include "debug/kw_log.hpp"

#include <imgui.h>

#if defined(KIRKWARE_REAL_IMGUI)
#include <d3d9.h>
#include <wincodec.h>
#endif

#include <windows.h>

#include <algorithm>
#include <array>
#include <cfloat>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#include "../esp/projection_binding.hpp"
#endif

// secret.paint: the module builder is 0x148350 (contract
// research/reconstruction/contracts/paint.md). Every handler below is a whole-body
// replay of the measured function at the RVA named in its comment. The
// reference posts fixed-size command records into a locked queue
// (qword_1E5DD769870+80) and an external overlay renders them; this port keeps
// the same command model in memory and renders through the ImGui background
// draw list at the same point of the frame.
//
// Measured command type codes (writer functions at 0x13D680..0x13D830):
//   0 line, 1 circle, 2 tri, 3 rect, 4 qrot, 5 quad, 6 gradient,
//   7 text, 8 text.font marker, 9 text.bake marker, 10 image, 11 poly.
// The filled flag lives at command+0x60; font markers carry a boxed
// std::string at +0x78 and a point at +0x60.
//
// Locking rule: g_mutex guards the command/registry/font/image maps. No Lua
// API call that can raise or allocate runs inside the lock â€” lua_error
// longjmps and would leave the mutex held forever.

namespace kirkware::lua {
namespace {

using LuaState = void;

static auto& b = Resolve();

constexpr int kRegistryIndex = -10000;  // LUA_REGISTRYINDEX
constexpr int kTypeNumber = 3;
constexpr int kTypeTable = 5;
constexpr int kTypeFunction = 6;
constexpr int kTypeUserdata = 7;

constexpr unsigned kColorWhite = 0xFFFFFFFFu;
constexpr unsigned kColorBlack = 0xFF000000u;

// Command types, in the reference order.
enum PaintType : int {
    kPaintLine = 0,
    kPaintCircle = 1,
    kPaintTri = 2,
    kPaintRect = 3,
    kPaintQRot = 4,
    kPaintQuad = 5,
    kPaintGradient = 6,
    kPaintText = 7,
    kPaintFont = 8,
    kPaintImage = 10,
    kPaintPoly = 11,
};

constexpr std::size_t kMaxCommands = 4096;
constexpr int kMaxPolyPoints = 512;

// ---------------------------------------------------------------------------
// Shared state
// ---------------------------------------------------------------------------

struct PaintPoint {
    float x = 0.0f;
    float y = 0.0f;
    bool visible = true;
};

struct Command {
    int type = kPaintLine;
    bool filled = false;
    int align = 0;  // text: 0 left, 1 center, 2 right
    unsigned color = kColorWhite;
    unsigned color2 = kColorWhite;
    unsigned color3 = kColorWhite;
    unsigned color4 = kColorWhite;
    unsigned outline = kColorBlack;
    PaintPoint p1{};
    PaintPoint p2{};
    PaintPoint p3{};
    PaintPoint p4{};
    std::vector<PaintPoint> points;
    float radius = 0.0f;
    float thickness = 1.0f;
    float outline_thickness = 0.0f;
    float rotation = 0.0f;
    float rounding = 0.0f;
    std::string text;
    std::string font;
    unsigned long long image = 0;
};

struct FontEntry {
    std::vector<unsigned char> data;
    float size = 13.0f;
    ImFont* font = nullptr;
};

struct ImageRecord {
    unsigned width = 0;
    unsigned height = 0;
    std::vector<unsigned char> bgra;
#if defined(KIRKWARE_REAL_IMGUI)
    IDirect3DTexture9* texture = nullptr;
#else
    void* texture = nullptr;
#endif
};

struct CallbackBucket {
    unsigned canary = 0;
    int canary_ref = 0;
    std::unordered_map<std::string, int> callbacks;
};

std::mutex g_mutex;
std::vector<Command> g_commands;
float g_viewport_w = 0.0f;
float g_viewport_h = 0.0f;

std::unordered_map<void*, CallbackBucket> g_registry;
std::unordered_map<std::string, FontEntry> g_fonts;
std::unordered_map<unsigned long long, ImageRecord> g_images;
std::vector<unsigned long long> g_image_gc;
unsigned long long g_next_image_id = 1;
unsigned g_next_canary = 0x5041494Eu;  // "PAIN"

bool g_font_dirty = false;

// ---------------------------------------------------------------------------
// Small Lua helpers
// ---------------------------------------------------------------------------

const char* CheckString(LuaState* L, int index, std::size_t* length = nullptr) {
    return b.checklstring(L, index, length);
}

double CheckNumber(LuaState* L, int index) {
    return b.checknumber(L, index);
}

int ArgCount(LuaState* L) {
    return b.gettop(L);
}

void Pop(LuaState* L, int count = 1) {
    b.settop(L, b.gettop(L) - count);
}

// luaL_checkany raises "value expected" when the slot does not exist.
void RequireAny(LuaState* L, int index) {
    if (b.gettop(L) < index) {
        b.error(L, "value expected");
    }
}

void PushPointTable(LuaState* L, double x, double y) {
    b.createtable(L, 0, 2);
    b.pushnumber(L, x);
    b.setfield(L, -2, "x");
    b.pushnumber(L, y);
    b.setfield(L, -2, "y");
}

void PushColorTable(LuaState* L, double r, double g, double bl, double a) {
    b.createtable(L, 0, 4);
    b.pushnumber(L, r);
    b.setfield(L, -2, "r");
    b.pushnumber(L, g);
    b.setfield(L, -2, "g");
    b.pushnumber(L, bl);
    b.setfield(L, -2, "b");
    b.pushnumber(L, a);
    b.setfield(L, -2, "a");
}

// ---------------------------------------------------------------------------
// Projection (3D points)
// ---------------------------------------------------------------------------

bool Project3D(float x, float y, float z, float& sx, float& sy) {
    sx = 0.0f;
    sy = 0.0f;
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    kirkware::esp::recovered::ProjectionVector3 out{x, y, z};
    if (!kirkware::esp::integration::Project({x, y, z}, out, true)) return false;
    sx = out.x;
    sy = out.y;
    return true;
#else
    (void)x;
    (void)y;
    (void)z;
    return false;
#endif
}

// 0x402B0: visibility test inside the WorldToScreen branch:
//   ok && 0 < x < w && 0 < y < h
bool InViewport(float x, float y) {
    return g_viewport_w > x && x > 0.0f && g_viewport_h > y && y > 0.0f;
}

// 0x40050: x / y / z / v field reader. z presence selects 3D mode; v is only
// read as a boolean and ignored for 3D points.
void ReadPointFields(LuaState* L, int index, float& x, float& y, float& z,
                     bool& visible, bool& is3d) {
    x = 0.0f;
    y = 0.0f;
    z = 0.0f;
    visible = true;
    is3d = false;

    b.getfield(L, index, "x");
    if (b.isnumber(L, -1)) x = static_cast<float>(b.tonumber(L, -1));
    Pop(L);

    b.getfield(L, index, "y");
    if (b.isnumber(L, -1)) y = static_cast<float>(b.tonumber(L, -1));
    Pop(L);

    b.getfield(L, index, "z");
    if (b.isnumber(L, -1)) {
        z = static_cast<float>(b.tonumber(L, -1));
        is3d = true;
    }
    Pop(L);

    b.getfield(L, index, "v");
    if (b.isboolean(L, -1)) visible = b.toboolean(L, -1) != 0;
    Pop(L);
}

// 0x402B0 whole body. Non-table arguments take the luaL_checkany path and
// yield the zero point with v=1.
PaintPoint ParsePoint(LuaState* L, int index) {
    PaintPoint point{};
    if (b.istable(L, index) || b.isuserdata(L, index)) {
        float x = 0.0f;
        float y = 0.0f;
        float z = 0.0f;
        bool visible = true;
        bool is3d = false;
        ReadPointFields(L, index, x, y, z, visible, is3d);
        if (is3d) {
            float sx = 0.0f;
            float sy = 0.0f;
            const bool projected = Project3D(x, y, z, sx, sy);
            point.x = sx;
            point.y = sy;
            point.visible = projected && InViewport(sx, sy);
        } else {
            point.x = x;
            point.y = y;
            point.visible = visible;
        }
    } else {
        RequireAny(L, index);
        point = {0.0f, 0.0f, true};
    }
    return point;
}

// 0x1404F0: point.vector2(x, y) -> {x, y}. Both args are checknumber; the
// table is fresh each call.
int PointVector2(LuaState* L) {
    const double x = CheckNumber(L, 1);
    const double y = CheckNumber(L, 2);
    PushPointTable(L, x, y);
    return 1;
}

// 0x1405D0: point.vector3(x, y, z) -> {x, y, z}.
int PointVector3(LuaState* L) {
    const double x = CheckNumber(L, 1);
    const double y = CheckNumber(L, 2);
    const double z = CheckNumber(L, 3);
    b.createtable(L, 0, 3);
    b.pushnumber(L, x);
    b.setfield(L, -2, "x");
    b.pushnumber(L, y);
    b.setfield(L, -2, "y");
    b.pushnumber(L, z);
    b.setfield(L, -2, "z");
    return 1;
}

// 0x40730 (paint.point.to2d): always builds a table; 3D points add v.
int PointTo2D(LuaState* L) {
    RequireAny(L, 1);
    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    bool visible = true;
    bool is3d = false;
    ReadPointFields(L, 1, x, y, z, visible, is3d);
    if (is3d) {
        float sx = 0.0f;
        float sy = 0.0f;
        const bool projected = Project3D(x, y, z, sx, sy);
        const bool on_screen = projected && InViewport(sx, sy);
        b.createtable(L, 0, 3);
        b.pushnumber(L, sx);
        b.setfield(L, -2, "x");
        b.pushnumber(L, sy);
        b.setfield(L, -2, "y");
        b.pushboolean(L, on_screen ? 1 : 0);
        b.setfield(L, -2, "v");
    } else {
        PushPointTable(L, x, y);
    }
    return 1;
}

// ---------------------------------------------------------------------------
// Colors
// ---------------------------------------------------------------------------

// 0x140B60: r/g/b/a byte probes on the table. Missing or non-number fields
// keep the previous byte; the seed is 0xFFFFFFFF.
unsigned ParseColor(LuaState* L, int index, unsigned seed = kColorWhite) {
    RequireAny(L, index);
    unsigned color = seed;
    const auto read = [&](const char* field, int shift) {
        b.getfield(L, index, field);
        if (b.isnumber(L, -1)) {
            const unsigned value = static_cast<unsigned>(
                static_cast<int>(b.tonumber(L, -1))) & 0xFFu;
            color = (color & ~(0xFFu << shift)) | (value << shift);
        }
        Pop(L);
    };
    read("r", 0);
    read("g", 8);
    read("b", 16);
    read("a", 24);
    return color;
}

// 0x140DC0: rgb -> {r,g,b,255}
int ColorRGB(LuaState* L) {
    const double r = CheckNumber(L, 1);
    const double g = CheckNumber(L, 2);
    const double bl = CheckNumber(L, 3);
    PushColorTable(L, r, g, bl, 255.0);
    return 1;
}

// 0x140F80: rgba (alpha defaults to 255).
int ColorRGBA(LuaState* L) {
    const double r = CheckNumber(L, 1);
    const double g = CheckNumber(L, 2);
    const double bl = CheckNumber(L, 3);
    const double a = ArgCount(L) >= 4 ? CheckNumber(L, 4) : 255.0;
    PushColorTable(L, r, g, bl, a);
    return 1;
}

// 0x147F20 hex tail: #RRGGBB or #RRGGBBAA. The measured body indexes two
// characters per channel; malformed lengths take the error branch.
int ColorHex(LuaState* L) {
    std::size_t length = 0;
    const char* raw = CheckString(L, 1, &length);
    const char* cursor = raw;
    if (length > 0 && cursor[0] == '#') {
        ++cursor;
        --length;
    }
    if (length != 6 && length != 8) {
        return b.error(L, "expected #RRGGBB or #RRGGBBAA format");
    }
    const auto byte_at = [&](std::size_t offset) -> double {
        char text[3] = {cursor[offset], cursor[offset + 1], 0};
        return static_cast<double>(::strtoul(text, nullptr, 16));
    };
    const double r = byte_at(0);
    const double g = byte_at(2);
    const double bl = byte_at(4);
    const double a = length == 8 ? byte_at(6) : 255.0;
    PushColorTable(L, r, g, bl, a);
    return 1;
}

struct RGB {
    double r = 0.0;
    double g = 0.0;
    double b = 0.0;
};

double Clamp01(double value) {
    return value < 0.0 ? 0.0 : (value > 1.0 ? 1.0 : value);
}

// Hue wrap mirrors the measured fmod(h, 1) with a positive result.
void NormalizeHue(double& h) {
    h = std::fmod(h, 1.0);
    if (h < 0.0) h += 1.0;
}

// Standard HSV -> RGB; the measured body builds x/w through fmod and clamps
// s/v to [0,1] (0x149400 clamp helper).
RGB HsvToRgb(double h, double s, double v) {
    NormalizeHue(h);
    const double c = v * s;
    const double x = c * (1.0 - std::fabs(std::fmod(h * 6.0, 2.0) - 1.0));
    const double m = v - c;
    double r = 0.0;
    double g = 0.0;
    double bl = 0.0;
    const int sector = static_cast<int>(h * 6.0) % 6;
    switch (sector) {
        case 0: r = c; g = x; break;
        case 1: r = x; g = c; break;
        case 2: g = c; bl = x; break;
        case 3: g = x; bl = c; break;
        case 4: r = x; bl = c; break;
        default: r = c; bl = x; break;
    }
    return {r + m, g + m, bl + m};
}

// Standard HSL -> RGB; s/l clamp to [0,1].
RGB HslToRgb(double h, double s, double l) {
    NormalizeHue(h);
    const double c = (1.0 - std::fabs(2.0 * l - 1.0)) * s;
    const double x = c * (1.0 - std::fabs(std::fmod(h * 6.0, 2.0) - 1.0));
    const double m = l - c * 0.5;
    double r = 0.0;
    double g = 0.0;
    double bl = 0.0;
    const int sector = static_cast<int>(h * 6.0) % 6;
    switch (sector) {
        case 0: r = c; g = x; break;
        case 1: r = x; g = c; break;
        case 2: g = c; bl = x; break;
        case 3: g = x; bl = c; break;
        case 4: r = x; bl = c; break;
        default: r = c; bl = x; break;
    }
    return {r + m, g + m, bl + m};
}

double ToByte(double channel01) {
    return std::floor(Clamp01(channel01) * 255.0 + 0.5);
}

// 0x1415D0: hsv(h,s,v,a?) -> {r,g,b,a}
int ColorHSV(LuaState* L) {
    const double h = CheckNumber(L, 1);
    const double s = Clamp01(CheckNumber(L, 2));
    const double v = Clamp01(CheckNumber(L, 3));
    const double a = ArgCount(L) >= 4 ? Clamp01(CheckNumber(L, 4)) : 1.0;
    const RGB rgb = HsvToRgb(h, s, v);
    PushColorTable(L, ToByte(rgb.r), ToByte(rgb.g), ToByte(rgb.b), ToByte(a));
    return 1;
}

// 0x141AE0: hsl(h,s,l,a?) -> {r,g,b,a}
int ColorHSL(LuaState* L) {
    const double h = CheckNumber(L, 1);
    const double s = Clamp01(CheckNumber(L, 2));
    const double l = Clamp01(CheckNumber(L, 3));
    const double a = ArgCount(L) >= 4 ? Clamp01(CheckNumber(L, 4)) : 1.0;
    const RGB rgb = HslToRgb(h, s, l);
    PushColorTable(L, ToByte(rgb.r), ToByte(rgb.g), ToByte(rgb.b), ToByte(a));
    return 1;
}

// ---------------------------------------------------------------------------
// Command queue
// ---------------------------------------------------------------------------

// The measured writers queue every structurally valid command; the point's v
// byte is renderer input, not a queue gate (0x402B0 zeroes the point and sets
// v=0 on projection failure, and the external renderer skips those commands).
void PushCommand(Command&& command) {
    std::lock_guard<std::mutex> lock(g_mutex);
    if (g_commands.size() >= kMaxCommands) return;
    g_commands.push_back(std::move(command));
}

// 0x142020: paint.stack.clear.
int StackClear(LuaState* L) {
    (void)L;
    std::lock_guard<std::mutex> lock(g_mutex);
    g_commands.clear();
    return 0;
}

// 0x142040: paint.stack.pop(n?). The measured loop is unsigned; the port
// clamps instead of popping past the front.
int StackPop(LuaState* L) {
    std::size_t count = 1;
    if (b.isnumber(L, 1)) {
        const long long requested = static_cast<long long>(b.tonumber(L, 1));
        count = requested <= 0 ? 0 : static_cast<std::size_t>(requested);
    }
    std::lock_guard<std::mutex> lock(g_mutex);
    const std::size_t limit = std::min(count, g_commands.size());
    for (std::size_t i = 0; i < limit; ++i) g_commands.pop_back();
    return 0;
}

// ---------------------------------------------------------------------------
// Primitives
// ---------------------------------------------------------------------------

// 0x1420D0: line(p1, p2, color, thickness?, outline?, outline_thickness?)
int Line(LuaState* L) {
    const PaintPoint p1 = ParsePoint(L, 1);
    const PaintPoint p2 = ParsePoint(L, 2);
    Command command;
    command.type = kPaintLine;
    command.p1 = p1;
    command.p2 = p2;
    command.color = ParseColor(L, 3);
    command.thickness = b.isnumber(L, 4) ? static_cast<float>(CheckNumber(L, 4)) : 1.0f;
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x1423F0: circle.filled(p, color, radius, outline?, outline_thickness?)
int CircleFilled(LuaState* L) {
    const PaintPoint p = ParsePoint(L, 1);
    Command command;
    command.type = kPaintCircle;
    command.filled = true;
    command.p1 = p;
    command.color = ParseColor(L, 2);
    command.radius = static_cast<float>(CheckNumber(L, 3));
    if (b.istable(L, 4)) {
        command.outline = ParseColor(L, 4);
        if (b.isnumber(L, 5)) command.outline_thickness = static_cast<float>(CheckNumber(L, 5));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x1426F0: circle.hollow(p, color, radius, thickness?, outline?,
// outline_thickness?)
int CircleHollow(LuaState* L) {
    const PaintPoint p = ParsePoint(L, 1);
    Command command;
    command.type = kPaintCircle;
    command.p1 = p;
    command.color = ParseColor(L, 2);
    command.radius = static_cast<float>(CheckNumber(L, 3));
    command.thickness = b.isnumber(L, 4) ? static_cast<float>(CheckNumber(L, 4)) : 1.0f;
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x142A50: tri.filled(p1, p2, p3, color, outline?, outline_thickness?)
int TriFilled(LuaState* L) {
    Command command;
    command.type = kPaintTri;
    command.filled = true;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.p3 = ParsePoint(L, 3);
    command.color = ParseColor(L, 4);
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x142D60: tri.hollow(p1, p2, p3, color, thickness?, outline?,
// outline_thickness?)
int TriHollow(LuaState* L) {
    Command command;
    command.type = kPaintTri;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.p3 = ParsePoint(L, 3);
    command.color = ParseColor(L, 4);
    command.thickness = b.isnumber(L, 5) ? static_cast<float>(CheckNumber(L, 5)) : 1.0f;
    if (b.istable(L, 6)) {
        command.outline = ParseColor(L, 6);
        if (b.isnumber(L, 7)) command.outline_thickness = static_cast<float>(CheckNumber(L, 7));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x1430D0: rect.filled(top_left, size, color, outline?, outline_thickness?)
int RectFilled(LuaState* L) {
    Command command;
    command.type = kPaintRect;
    command.filled = true;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.color = ParseColor(L, 3);
    if (b.istable(L, 4)) {
        command.outline = ParseColor(L, 4);
        if (b.isnumber(L, 5)) command.outline_thickness = static_cast<float>(CheckNumber(L, 5));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x1433E0: rect.hollow(top_left, size, color, thickness?, outline?,
// outline_thickness?)
int RectHollow(LuaState* L) {
    Command command;
    command.type = kPaintRect;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.color = ParseColor(L, 3);
    command.thickness = b.isnumber(L, 4) ? static_cast<float>(CheckNumber(L, 4)) : 1.0f;
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x143760: rect.rfilled(rounding, top_left, size, color, outline?,
// outline_thickness?)
int RectRFilled(LuaState* L) {
    Command command;
    command.type = kPaintRect;
    command.filled = true;
    command.rounding = static_cast<float>(CheckNumber(L, 1));
    command.p1 = ParsePoint(L, 2);
    command.p2 = ParsePoint(L, 3);
    command.color = ParseColor(L, 4);
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x143AB0: rect.rhollow(rounding, top_left, size, color, thickness?,
// outline?, outline_thickness?)
int RectRHollow(LuaState* L) {
    Command command;
    command.type = kPaintRect;
    command.rounding = static_cast<float>(CheckNumber(L, 1));
    command.p1 = ParsePoint(L, 2);
    command.p2 = ParsePoint(L, 3);
    command.color = ParseColor(L, 4);
    command.thickness = b.isnumber(L, 5) ? static_cast<float>(CheckNumber(L, 5)) : 1.0f;
    if (b.istable(L, 6)) {
        command.outline = ParseColor(L, 6);
        if (b.isnumber(L, 7)) command.outline_thickness = static_cast<float>(CheckNumber(L, 7));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x143E60: rect.gradient(top_left, size, up_left, up_right, bottom_left,
// bottom_right, outline?, outline_thickness?)
int RectGradient(LuaState* L) {
    Command command;
    command.type = kPaintGradient;
    command.filled = true;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.color = ParseColor(L, 3);   // up-left
    command.color2 = ParseColor(L, 4);  // up-right
    command.color3 = ParseColor(L, 5);  // bottom-left
    command.color4 = ParseColor(L, 6);  // bottom-right
    if (b.istable(L, 7)) {
        command.outline = ParseColor(L, 7);
        if (b.isnumber(L, 8)) command.outline_thickness = static_cast<float>(CheckNumber(L, 8));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x1441D0: qrot.filled(center, size, color, rotation, outline?,
// outline_thickness?)
int QrotFilled(LuaState* L) {
    Command command;
    command.type = kPaintQRot;
    command.filled = true;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.color = ParseColor(L, 3);
    command.rotation = static_cast<float>(CheckNumber(L, 4));
    if (b.istable(L, 5)) {
        command.outline = ParseColor(L, 5);
        if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x144550: qrot.hollow(center, size, color, rotation, thickness?, outline?,
// outline_thickness?)
int QrotHollow(LuaState* L) {
    Command command;
    command.type = kPaintQRot;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.color = ParseColor(L, 3);
    command.rotation = static_cast<float>(CheckNumber(L, 4));
    command.thickness = b.isnumber(L, 5) ? static_cast<float>(CheckNumber(L, 5)) : 1.0f;
    if (b.istable(L, 6)) {
        command.outline = ParseColor(L, 6);
        if (b.isnumber(L, 7)) command.outline_thickness = static_cast<float>(CheckNumber(L, 7));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x144940: quad.filled(p1, p2, p3, p4, color, outline?, outline_thickness?)
int QuadFilled(LuaState* L) {
    Command command;
    command.type = kPaintQuad;
    command.filled = true;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.p3 = ParsePoint(L, 3);
    command.p4 = ParsePoint(L, 4);
    command.color = ParseColor(L, 5);
    if (b.istable(L, 6)) {
        command.outline = ParseColor(L, 6);
        if (b.isnumber(L, 7)) command.outline_thickness = static_cast<float>(CheckNumber(L, 7));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x144CA0: quad.hollow(p1, p2, p3, p4, color, thickness?, outline?,
// outline_thickness?)
int QuadHollow(LuaState* L) {
    Command command;
    command.type = kPaintQuad;
    command.p1 = ParsePoint(L, 1);
    command.p2 = ParsePoint(L, 2);
    command.p3 = ParsePoint(L, 3);
    command.p4 = ParsePoint(L, 4);
    command.color = ParseColor(L, 5);
    command.thickness = b.isnumber(L, 6) ? static_cast<float>(CheckNumber(L, 6)) : 1.0f;
    if (b.istable(L, 7)) {
        command.outline = ParseColor(L, 7);
        if (b.isnumber(L, 8)) command.outline_thickness = static_cast<float>(CheckNumber(L, 8));
    }
    PushCommand(std::move(command));
    return 0;
}

// 0x145070 / 0x1452A0 / 0x1454D0: text.left / center / right. The measured
// bodies box the text string, default the outline to opaque black and read an
// optional outline table at arg 4 (no thickness).
int TextImpl(LuaState* L, int align) {
    const PaintPoint p = ParsePoint(L, 1);
    std::size_t length = 0;
    const char* text = CheckString(L, 2, &length);
    Command command;
    command.type = kPaintText;
    command.align = align;
    command.p1 = p;
    command.text.assign(text, length);
    command.color = ParseColor(L, 3);
    if (b.istable(L, 4)) command.outline = ParseColor(L, 4);
    PushCommand(std::move(command));
    return 0;
}

int TextLeft(LuaState* L) { return TextImpl(L, 0); }
int TextCenter(LuaState* L) { return TextImpl(L, 1); }
int TextRight(LuaState* L) { return TextImpl(L, 2); }

// ---------------------------------------------------------------------------
// Fonts
// ---------------------------------------------------------------------------

// 0x145AA0: text.font(name?). The body scans the queue backwards for the most
// recent type-8 marker to answer "current font"; with a name it validates the
// baked map ("paint: unallocated font name '%s'") and pushes a new marker.
int TextFont(LuaState* L) {
    std::string current = "default";
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        for (auto it = g_commands.rbegin(); it != g_commands.rend(); ++it) {
            if (it->type == kPaintFont) {
                current = it->font;
                break;
            }
        }
    }
    if (b.isstring(L, 1)) {
        std::size_t length = 0;
        const char* name = CheckString(L, 1, &length);
        const std::string font_name(name, length);
        bool known = false;
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            known = font_name == "default" || g_fonts.find(font_name) != g_fonts.end();
        }
        if (!known) {
            return b.error(L, "paint: unallocated font name '%s'", font_name.c_str());
        }
        Command command;
        command.type = kPaintFont;
        command.font = font_name;
        command.p1 = {1.0f, 1.0f, true};  // boxed point probe in the record
        PushCommand(std::move(command));
    }
    b.pushlstring(L, current.data(), current.size());
    return 1;
}

// 0x145DC0: text.get_size(text) / text.get_size(font, text). Returns a
// paint_point table {x,y}. ImGui owns the atlas, so the measurement runs
// against the baked ImFont; no render context reports {0,0}.
int TextGetSize(LuaState* L) {
    const int argc = ArgCount(L);
    std::string font_name = "default";
    std::string text;
    if (argc == 1) {
        std::size_t length = 0;
        const char* raw = CheckString(L, 1, &length);
        text.assign(raw, length);
    } else if (argc == 2) {
        std::size_t font_length = 0;
        const char* font_raw = CheckString(L, 1, &font_length);
        font_name.assign(font_raw, font_length);
        std::size_t length = 0;
        const char* raw = CheckString(L, 2, &length);
        text.assign(raw, length);
    } else {
        return b.error(L, "paint.text.get_size: expected (string) or (string, string)");
    }

    ImFont* font = nullptr;
    float size = 13.0f;
    bool unknown_font = false;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        if (font_name == "default") {
            font = ImGui::GetCurrentContext() ? ImGui::GetFont() : nullptr;
            if (font) size = font->FontSize;
        } else {
            const auto it = g_fonts.find(font_name);
            if (it == g_fonts.end()) {
                unknown_font = true;
            } else {
                font = it->second.font;
                size = it->second.size;
            }
        }
    }
    if (unknown_font) {
        return b.error(L, "paint.text.get_size: unknown font '%s'", font_name.c_str());
    }

    ImVec2 measured(0.0f, 0.0f);
    if (font) {
        measured = font->CalcTextSizeA(size, FLT_MAX, 0.0f, text.c_str(),
                                       text.c_str() + text.size());
    }
    PushPointTable(L, measured.x, measured.y);
    return 1;
}

bool ValidTtfHeader(const std::vector<unsigned char>& data) {
    if (data.size() < 4) return false;
    const unsigned char* p = data.data();
    const bool sfnt = p[0] == 0x00 && p[1] == 0x01 && p[2] == 0x00 && p[3] == 0x00;
    const bool true_type = p[0] == 't' && p[1] == 'r' && p[2] == 'u' && p[3] == 'e';
    const bool otto = p[0] == 'O' && p[1] == 'T' && p[2] == 'T' && p[3] == 'O';
    const bool ttcf = p[0] == 't' && p[1] == 't' && p[2] == 'c' && p[3] == 'f';
    return sfnt || true_type || otto || ttcf;
}

// 0x145700: text.bake(font_name, font_data, size). Returns 1 on success,
// 0 when the name already exists or the data is empty.
int TextBake(LuaState* L) {
    std::size_t name_length = 0;
    const char* name_raw = CheckString(L, 1, &name_length);
    std::size_t data_length = 0;
    const char* data_raw = CheckString(L, 2, &data_length);
    const float size = static_cast<float>(CheckNumber(L, 3));

    FontEntry entry;
    entry.size = size > 1.0f ? size : 13.0f;
    entry.data.assign(reinterpret_cast<const unsigned char*>(data_raw),
                      reinterpret_cast<const unsigned char*>(data_raw) + data_length);
    const bool valid = ValidTtfHeader(entry.data);
    const std::string name(name_raw, name_length);

    bool added = false;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        if (name_length > 0 && data_length > 0 && g_fonts.find(name) == g_fonts.end()) {
            g_fonts.emplace(name, std::move(entry));
            g_font_dirty = true;
            added = true;
        }
    }
    if (added && !valid) {
        KW_WARN(Lua, "paint.text.bake: '%s' has no recognised TTF header", name.c_str());
    }
    b.pushboolean(L, added ? 1 : 0);
    return 1;
}

// 0x1458D0: text.unbake(name) -> true when a record was removed.
int TextUnbake(LuaState* L) {
    std::size_t length = 0;
    const char* name = CheckString(L, 1, &length);
    bool erased = false;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        erased = g_fonts.erase(std::string(name, length)) != 0;
    }
    b.pushboolean(L, erased ? 1 : 0);
    return 1;
}

// 0x145A20: text.isbaked(name) -> boolean.
int TextIsBaked(LuaState* L) {
    std::size_t length = 0;
    const char* name = CheckString(L, 1, &length);
    bool found = false;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        found = g_fonts.find(std::string(name, length)) != g_fonts.end();
    }
    b.pushboolean(L, found ? 1 : 0);
    return 1;
}

// ---------------------------------------------------------------------------
// Images
// ---------------------------------------------------------------------------

int ImageGc(LuaState* L) {
    auto* id = static_cast<unsigned long long*>(b.touserdata(L, 1));
    if (id != nullptr && *id != 0) {
        std::lock_guard<std::mutex> lock(g_mutex);
        g_image_gc.push_back(*id);
        *id = 0;
    }
    return 0;  // __gc has no results on Lua 5.1
}

void EnsureImageMetatable(LuaState* L) {
    b.pushcstring(L, "kirkware.paint.image");
    b.rawget(L, kRegistryIndex);
    if (b.type(L, -1) != kTypeTable) {
        Pop(L);
        b.createtable(L, 0, 1);
        b.pushcclosure(L, &ImageGc, 0);
        b.setfield(L, -2, "__gc");
        b.pushcstring(L, "kirkware.paint.image");
        b.pushvalue(L, -2);
        b.rawset(L, kRegistryIndex);
    }
}

void PushImageUserdata(LuaState* L, unsigned long long id) {
    EnsureImageMetatable(L);  // metatable on top
    void* storage = b.newuserdata(L, sizeof(unsigned long long));
    *static_cast<unsigned long long*>(storage) = id;
    b.pushvalue(L, -2);
    b.setmetatable(L, -2);
    b.remove(L, -2);  // drop the metatable, leave the userdata
}

unsigned long long CheckImage(LuaState* L, int index) {
    if (!b.isuserdata(L, index)) {
        b.checktype(L, index, kTypeUserdata);
        return 0;
    }
    auto* id = static_cast<unsigned long long*>(b.touserdata(L, index));
    return id ? *id : 0;
}

// Shared tail of both bake forms: validate, store, push userdata, return 1.
// The measured body pushes false (one boolean) on malformed input.
int BakeImageTail(LuaState* L, unsigned width, unsigned height,
                  const unsigned char* rgba, std::size_t length) {
    const std::size_t expected = static_cast<std::size_t>(width) * height * 4u;
    if (width == 0 || height == 0 || rgba == nullptr || length < expected) {
        b.pushboolean(L, 0);
        return 1;
    }
    ImageRecord record;
    record.width = width;
    record.height = height;
    record.bgra.resize(expected);
    for (std::size_t i = 0; i < expected; i += 4) {
        record.bgra[i + 0] = rgba[i + 2];
        record.bgra[i + 1] = rgba[i + 1];
        record.bgra[i + 2] = rgba[i + 0];
        record.bgra[i + 3] = rgba[i + 3];
    }
    unsigned long long id = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        id = g_next_image_id++;
        g_images.emplace(id, std::move(record));
    }
    PushImageUserdata(L, id);
    return 1;
}

#if defined(KIRKWARE_REAL_IMGUI)
bool DecodeImageFile(const unsigned char* data, std::size_t length,
                     std::vector<unsigned char>& bgra, unsigned& width,
                     unsigned& height) {
    if (data == nullptr || length == 0) return false;
    const HRESULT init = CoInitializeEx(nullptr, COINIT_APARTMENTTHREADED);
    const bool owns_com = SUCCEEDED(init);
    if (init == RPC_E_CHANGED_MODE) {
        // COM already lives on this thread in another model; WIC still works.
    } else if (FAILED(init)) {
        return false;
    }

    bool decoded = false;
    IWICImagingFactory* factory = nullptr;
    IWICStream* stream = nullptr;
    IWICBitmapDecoder* decoder = nullptr;
    IWICBitmapFrameDecode* frame = nullptr;
    IWICFormatConverter* converter = nullptr;
    do {
        if (FAILED(CoCreateInstance(CLSID_WICImagingFactory, nullptr,
                                    CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&factory)))) {
            break;
        }
        if (FAILED(factory->CreateStream(&stream))) break;
        if (FAILED(stream->InitializeFromMemory(const_cast<BYTE*>(data),
                                                static_cast<DWORD>(length)))) {
            break;
        }
        if (FAILED(factory->CreateDecoderFromStream(stream, nullptr,
                                                    WICDecodeMetadataCacheOnDemand,
                                                    &decoder))) {
            break;
        }
        if (FAILED(decoder->GetFrame(0, &frame))) break;
        UINT w = 0;
        UINT h = 0;
        if (FAILED(frame->GetSize(&w, &h)) || w == 0 || h == 0) break;
        if (FAILED(factory->CreateFormatConverter(&converter))) break;
        if (FAILED(converter->Initialize(frame, GUID_WICPixelFormat32bppBGRA,
                                         WICBitmapDitherTypeNone, nullptr, 0.0,
                                         WICBitmapPaletteTypeCustom))) {
            break;
        }
        std::vector<unsigned char> pixels(static_cast<std::size_t>(w) * h * 4u);
        if (FAILED(converter->CopyPixels(nullptr, w * 4u,
                                         static_cast<UINT>(pixels.size()),
                                         pixels.data()))) {
            break;
        }
        bgra = std::move(pixels);
        width = w;
        height = h;
        decoded = true;
    } while (false);

    if (converter) converter->Release();
    if (frame) frame->Release();
    if (decoder) decoder->Release();
    if (stream) stream->Release();
    if (factory) factory->Release();
    if (owns_com) CoUninitialize();
    return decoded;
}
#endif

// 0x146F00: image.bake(data) | image.bake(width, height, rgba_data).
int ImageBake(LuaState* L) {
    const int argc = ArgCount(L);
    if (argc == 1) {
        std::size_t length = 0;
        const char* raw = CheckString(L, 1, &length);
#if defined(KIRKWARE_REAL_IMGUI)
        std::vector<unsigned char> bgra;
        unsigned width = 0;
        unsigned height = 0;
        if (!DecodeImageFile(reinterpret_cast<const unsigned char*>(raw), length,
                             bgra, width, height)) {
            b.pushboolean(L, 0);
            return 1;
        }
        ImageRecord record;
        record.width = width;
        record.height = height;
        record.bgra = std::move(bgra);
        unsigned long long id = 0;
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            id = g_next_image_id++;
            g_images.emplace(id, std::move(record));
        }
        PushImageUserdata(L, id);
        return 1;
#else
        (void)raw;
        (void)length;
        b.pushboolean(L, 0);
        return 1;
#endif
    }
    if (argc == 3) {
        const long long width = static_cast<long long>(CheckNumber(L, 1));
        const long long height = static_cast<long long>(CheckNumber(L, 2));
        std::size_t length = 0;
        const char* raw = CheckString(L, 3, &length);
        if (width <= 0 || height <= 0) {
            b.pushboolean(L, 0);
            return 1;
        }
        return BakeImageTail(L, static_cast<unsigned>(width),
                             static_cast<unsigned>(height),
                             reinterpret_cast<const unsigned char*>(raw), length);
    }
    return b.error(L, "paint.image.bake: expected (data) or (width, height, rgba_data)");
}

// 0x1472B0 (normal) / 0x147620 (round): image arg first, then geometry.
int ImageDrawImpl(LuaState* L, bool rounded) {
    const unsigned long long id = CheckImage(L, 1);
    Command command;
    command.type = kPaintImage;
    command.image = id;
    if (rounded) {
        command.rounding = static_cast<float>(CheckNumber(L, 2));
        command.p1 = ParsePoint(L, 3);
        command.p2 = ParsePoint(L, 4);
        command.color = ParseColor(L, 5);
        if (b.istable(L, 6)) command.outline = ParseColor(L, 6);
    } else {
        command.p1 = ParsePoint(L, 2);
        command.p2 = ParsePoint(L, 3);
        command.color = ParseColor(L, 4);
        if (b.istable(L, 5)) {
            command.outline = ParseColor(L, 5);
            if (b.isnumber(L, 6)) command.outline_thickness = static_cast<float>(CheckNumber(L, 6));
        }
    }
    (void)id;
    PushCommand(std::move(command));
    return 0;
}

int ImageNormal(LuaState* L) { return ImageDrawImpl(L, false); }
int ImageRound(LuaState* L) { return ImageDrawImpl(L, true); }

// ---------------------------------------------------------------------------
// Polygons
// ---------------------------------------------------------------------------

// Shared vertex-table reader: lua_rawlen + lua_rawgeti 1..n, each vertex a
// point table (3D vertices project).
bool ReadVertexList(LuaState* L, int index, std::vector<PaintPoint>& out,
                    std::size_t& count) {
    count = b.objlen(L, index);
    if (count > static_cast<std::size_t>(kMaxPolyPoints)) count = kMaxPolyPoints;
    out.reserve(count);
    for (std::size_t i = 1; i <= count; ++i) {
        b.rawgeti(L, index, static_cast<int>(i));
        out.push_back(ParsePoint(L, -1));
        Pop(L);
    }
    return true;
}

int PolyFilled(LuaState* L) {
    b.checktype(L, 1, kTypeTable);
    std::vector<PaintPoint> points;
    std::size_t count = 0;
    ReadVertexList(L, 1, points, count);
    if (count < 3) {
        const std::string message =
            "paint.poly.filled: need at least 3 vertices (got " +
            std::to_string(count) + ")";
        return b.error(L, "%s", message.c_str());
    }
    Command command;
    command.type = kPaintPoly;
    command.filled = true;
    command.points = std::move(points);
    command.color = ParseColor(L, 2);
    if (b.istable(L, 3)) {
        command.outline = ParseColor(L, 3);
        if (b.isnumber(L, 4)) command.outline_thickness = static_cast<float>(CheckNumber(L, 4));
    }
    command.p1 = command.points.front();
    PushCommand(std::move(command));
    return 0;
}

int PolyHollow(LuaState* L) {
    b.checktype(L, 1, kTypeTable);
    std::vector<PaintPoint> points;
    std::size_t count = 0;
    ReadVertexList(L, 1, points, count);
    if (count < 3) {
        const std::string message =
            "paint.poly.hollow: need at least 3 vertices (got " +
            std::to_string(count) + ")";
        return b.error(L, "%s", message.c_str());
    }
    Command command;
    command.type = kPaintPoly;
    command.points = std::move(points);
    command.color = ParseColor(L, 2);
    command.thickness = b.isnumber(L, 3) ? static_cast<float>(CheckNumber(L, 3)) : 1.0f;
    if (b.istable(L, 4)) {
        command.outline = ParseColor(L, 4);
        if (b.isnumber(L, 5)) command.outline_thickness = static_cast<float>(CheckNumber(L, 5));
    }
    command.p1 = command.points.front();
    PushCommand(std::move(command));
    return 0;
}

// ---------------------------------------------------------------------------
// Event registry: paint.add / get / remove (+ connect/connection/disconnect)
//
// The reference prunes callbacks when the owning Lua state dies by using a
// monitor in the registry. The port stores a per-state canary number in the
// registry so a recycled state pointer cannot inherit stale callbacks.
// ---------------------------------------------------------------------------

// Creates the bucket entry without holding g_mutex across Lua calls.
void EnsureBucketUnlocked(LuaState* L) {
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        const auto it = g_registry.find(L);
        if (it != g_registry.end() && it->second.canary != 0) return;
    }
    unsigned canary = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        canary = ++g_next_canary;
    }
    b.pushnumber(L, static_cast<double>(canary));
    const int ref = b.lref(L, kRegistryIndex);
    std::lock_guard<std::mutex> lock(g_mutex);
    CallbackBucket& bucket = g_registry[L];
    if (bucket.canary == 0) {
        bucket.canary = canary;
        bucket.canary_ref = ref;
    }
}

bool CanaryAlive(LuaState* L, unsigned canary, int canary_ref) {
    if (canary == 0) return false;
    b.rawgeti(L, kRegistryIndex, canary_ref);
    const bool alive = b.type(L, -1) == kTypeNumber &&
                       static_cast<unsigned>(b.tonumber(L, -1)) == canary;
    Pop(L);
    return alive;
}

// 0x148350 paint.add: identifier + Lua function. The measured helper rejects
// C functions with "provided function is not an lfunction".
int PaintAdd(LuaState* L) {
    std::size_t length = 0;
    const char* name = CheckString(L, 1, &length);
    if (b.type(L, 2) != kTypeFunction) {
        b.checktype(L, 2, kTypeFunction);
        return 0;
    }
    if (b.iscfunction(L, 2)) {
        return b.error(L, "provided function is not an lfunction");
    }
    EnsureBucketUnlocked(L);
    const std::string key(name, length);
    b.pushvalue(L, 2);
    const int ref = b.lref(L, kRegistryIndex);

    int replaced = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        CallbackBucket& bucket = g_registry[L];
        const auto it = bucket.callbacks.find(key);
        if (it != bucket.callbacks.end()) {
            replaced = it->second;
            it->second = ref;
        } else {
            bucket.callbacks.emplace(key, ref);
        }
    }
    if (replaced != 0) b.lunref(L, kRegistryIndex, replaced);
    return 0;
}

// paint.get / paint.connect: returns the stored closure (nil when absent).
int PaintGet(LuaState* L) {
    std::size_t length = 0;
    const char* name = CheckString(L, 1, &length);
    unsigned canary = 0;
    int canary_ref = 0;
    int ref = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        const auto state = g_registry.find(L);
        if (state != g_registry.end()) {
            canary = state->second.canary;
            canary_ref = state->second.canary_ref;
            const auto it = state->second.callbacks.find(std::string(name, length));
            if (it != state->second.callbacks.end()) ref = it->second;
        }
    }
    if (ref == 0 || !CanaryAlive(L, canary, canary_ref)) {
        b.pushnil(L);
        return 1;
    }
    b.rawgeti(L, kRegistryIndex, ref);
    return 1;
}

// paint.remove / paint.disconnect.
int PaintRemove(LuaState* L) {
    std::size_t length = 0;
    const char* name = CheckString(L, 1, &length);
    int ref = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        const auto state = g_registry.find(L);
        if (state == g_registry.end()) return 0;
        const auto it = state->second.callbacks.find(std::string(name, length));
        if (it == state->second.callbacks.end()) return 0;
        ref = it->second;
        state->second.callbacks.erase(it);
    }
    b.lunref(L, kRegistryIndex, ref);
    return 0;
}

// ---------------------------------------------------------------------------
// Rendering
// ---------------------------------------------------------------------------

ImVec2 ToVec(const PaintPoint& point) {
    return ImVec2(point.x, point.y);
}

ImVec2 Expand(const ImVec2& point, const ImVec2& center, float distance) {
    const ImVec2 delta(point.x - center.x, point.y - center.y);
    const float length = std::sqrt(delta.x * delta.x + delta.y * delta.y);
    if (length <= 0.0001f) return point;
    const float scale = (length + distance) / length;
    return ImVec2(center.x + delta.x * scale, center.y + delta.y * scale);
}

void RotatePoint(float& x, float& y, float cx, float cy, float degrees) {
    const float radians = degrees * 3.14159265358979323846f / 180.0f;
    const float c = std::cos(radians);
    const float s = std::sin(radians);
    const float dx = x - cx;
    const float dy = y - cy;
    x = cx + dx * c - dy * s;
    y = cy + dx * s + dy * c;
}

struct FontRef {
    ImFont* font = nullptr;
    float size = 13.0f;
};

void DrawTextCommand(ImDrawList* draw, const Command& command, const FontRef& font) {
    const ImVec2 base = ToVec(command.p1);
    ImVec2 measured(0.0f, 0.0f);
    if (font.font) {
        measured = font.font->CalcTextSizeA(font.size, FLT_MAX, 0.0f,
                                            command.text.c_str());
    }
    ImVec2 position = base;
    if (command.align == 1) position.x -= measured.x * 0.5f;
    else if (command.align == 2) position.x -= measured.x;

    if (font.font) {
        if ((command.outline >> 24) != 0) {
            static constexpr float kOffsets[8][2] = {
                {-1.0f, 0.0f}, {1.0f, 0.0f}, {0.0f, -1.0f}, {0.0f, 1.0f},
                {-1.0f, -1.0f}, {1.0f, -1.0f}, {-1.0f, 1.0f}, {1.0f, 1.0f}};
            for (const auto& offset : kOffsets) {
                draw->AddText(font.font, font.size,
                              ImVec2(position.x + offset[0], position.y + offset[1]),
                              command.outline, command.text.c_str());
            }
        }
        draw->AddText(font.font, font.size, position, command.color,
                      command.text.c_str());
        return;
    }
    // No ImGui context (compile-only build): stay silent.
    if (ImGui::GetCurrentContext() == nullptr) return;
    ImFont* fallback = ImGui::GetFont();
    if (fallback == nullptr) return;
    draw->AddText(fallback, fallback->FontSize, position, command.color,
                  command.text.c_str());
}

// A primitive only paints when every point it references carries v=1; this is
// the reference renderer's gate as expressed by the point-v byte it keeps in
// each command (0x402B0 zeroes failed projections).
bool CommandVisible(const Command& command) {
    switch (command.type) {
        case kPaintLine:
        case kPaintRect:
        case kPaintGradient:
        case kPaintQRot:
        case kPaintImage:
            return command.p1.visible && command.p2.visible;
        case kPaintTri:
            return command.p1.visible && command.p2.visible && command.p3.visible;
        case kPaintQuad:
            return command.p1.visible && command.p2.visible && command.p3.visible &&
                   command.p4.visible;
        case kPaintPoly:
            for (const PaintPoint& point : command.points) {
                if (!point.visible) return false;
            }
            return true;
        default:
            return command.p1.visible;
    }
}

#if defined(KIRKWARE_REAL_IMGUI)
ImTextureID TextureFor(ImageRecord& image, IDirect3DDevice9* device) {
    if (image.texture != nullptr) return image.texture;
    if (device == nullptr || image.bgra.empty()) return nullptr;
    IDirect3DTexture9* texture = nullptr;
    if (FAILED(device->CreateTexture(image.width, image.height, 1, D3DUSAGE_DYNAMIC,
                                     D3DFMT_A8R8G8B8, D3DPOOL_DEFAULT, &texture,
                                     nullptr))) {
        return nullptr;
    }
    D3DLOCKED_RECT locked{};
    if (FAILED(texture->LockRect(0, &locked, nullptr, 0))) {
        texture->Release();
        return nullptr;
    }
    for (unsigned y = 0; y < image.height; ++y) {
        std::memcpy(static_cast<unsigned char*>(locked.pBits) + y * locked.Pitch,
                    image.bgra.data() + static_cast<std::size_t>(y) * image.width * 4u,
                    static_cast<std::size_t>(image.width) * 4u);
    }
    texture->UnlockRect(0);
    image.texture = texture;
    return texture;
}
#endif

void RenderCommands(const std::vector<Command>& commands, void* device) {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (draw == nullptr) return;

    ImFont* default_font = ImGui::GetCurrentContext() ? ImGui::GetFont() : nullptr;
    const FontRef default_ref{default_font, default_font ? default_font->FontSize : 13.0f};

    // Font map snapshot; markers resolve against baked entries.
    std::unordered_map<std::string, FontRef> fonts;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        for (const auto& [name, entry] : g_fonts) {
            fonts.emplace(name, FontRef{entry.font, entry.size});
        }
    }

    std::string current_font = "default";

    for (const Command& command : commands) {
        if (command.type == kPaintFont) {
            current_font = command.font;
            continue;
        }
        if (!CommandVisible(command)) continue;

        const ImVec2 p1 = ToVec(command.p1);
        const ImVec2 p2 = ToVec(command.p2);
        const ImVec2 p3 = ToVec(command.p3);
        const ImVec2 p4 = ToVec(command.p4);

        switch (command.type) {
            case kPaintLine: {
                if (command.outline_thickness > 0.0f) {
                    draw->AddLine(p1, p2, command.outline, command.outline_thickness);
                }
                draw->AddLine(p1, p2, command.color, command.thickness);
                break;
            }
            case kPaintCircle: {
                if (command.outline_thickness > 0.0f) {
                    draw->AddCircle(p1, command.radius, command.outline, 0,
                                    command.outline_thickness);
                }
                if (command.filled) {
                    draw->AddCircleFilled(p1, command.radius, command.color, 0);
                } else {
                    draw->AddCircle(p1, command.radius, command.color, 0,
                                    command.thickness);
                }
                break;
            }
            case kPaintTri: {
                const ImVec2 center((p1.x + p2.x + p3.x) / 3.0f,
                                    (p1.y + p2.y + p3.y) / 3.0f);
                if (command.outline_thickness > 0.0f) {
                    const ImVec2 o1 = Expand(p1, center, command.outline_thickness);
                    const ImVec2 o2 = Expand(p2, center, command.outline_thickness);
                    const ImVec2 o3 = Expand(p3, center, command.outline_thickness);
                    draw->AddPolyline(std::array<ImVec2, 3>{o1, o2, o3}.data(), 3,
                                      command.outline, ImDrawFlags_Closed,
                                      command.outline_thickness);
                }
                if (command.filled) {
                    draw->AddTriangleFilled(p1, p2, p3, command.color);
                } else {
                    draw->AddTriangle(p1, p2, p3, command.color, command.thickness);
                }
                break;
            }
            case kPaintRect: {
                ImVec2 minimum(p1.x, p1.y);
                ImVec2 maximum(p2.x, p2.y);
                if (maximum.x < minimum.x) std::swap(minimum.x, maximum.x);
                if (maximum.y < minimum.y) std::swap(minimum.y, maximum.y);
                if (command.outline_thickness > 0.0f) {
                    draw->AddRect(minimum, maximum, command.outline, command.rounding, 0,
                                  command.outline_thickness);
                }
                if (command.filled) {
                    draw->AddRectFilled(minimum, maximum, command.color, command.rounding);
                } else {
                    draw->AddRect(minimum, maximum, command.color, command.rounding, 0,
                                  command.thickness);
                }
                break;
            }
            case kPaintQRot: {
                const ImVec2 center = p1;
                const float half_w = p2.x * 0.5f;
                const float half_h = p2.y * 0.5f;
                std::array<ImVec2, 4> corners{ImVec2(center.x - half_w, center.y - half_h),
                                              ImVec2(center.x + half_w, center.y - half_h),
                                              ImVec2(center.x + half_w, center.y + half_h),
                                              ImVec2(center.x - half_w, center.y + half_h)};
                for (ImVec2& corner : corners) {
                    RotatePoint(corner.x, corner.y, center.x, center.y, command.rotation);
                }
                if (command.outline_thickness > 0.0f) {
                    std::array<ImVec2, 4> outer;
                    for (std::size_t i = 0; i < corners.size(); ++i) {
                        outer[i] = Expand(corners[i], center, command.outline_thickness);
                    }
                    draw->AddPolyline(outer.data(), 4, command.outline,
                                      ImDrawFlags_Closed, command.outline_thickness);
                }
                if (command.filled) {
                    draw->AddConvexPolyFilled(corners.data(), 4, command.color);
                } else {
                    draw->AddPolyline(corners.data(), 4, command.color,
                                      ImDrawFlags_Closed, command.thickness);
                }
                break;
            }
            case kPaintQuad: {
                const ImVec2 center((p1.x + p2.x + p3.x + p4.x) * 0.25f,
                                    (p1.y + p2.y + p3.y + p4.y) * 0.25f);
                if (command.outline_thickness > 0.0f) {
                    std::array<ImVec2, 4> outer{Expand(p1, center, command.outline_thickness),
                                                Expand(p2, center, command.outline_thickness),
                                                Expand(p3, center, command.outline_thickness),
                                                Expand(p4, center, command.outline_thickness)};
                    draw->AddPolyline(outer.data(), 4, command.outline,
                                      ImDrawFlags_Closed, command.outline_thickness);
                }
                if (command.filled) {
                    draw->AddConvexPolyFilled(std::array<ImVec2, 4>{p1, p2, p3, p4}.data(),
                                              4, command.color);
                } else {
                    draw->AddPolyline(std::array<ImVec2, 4>{p1, p2, p3, p4}.data(), 4,
                                      command.color, ImDrawFlags_Closed,
                                      command.thickness);
                }
                break;
            }
            case kPaintGradient: {
                ImVec2 minimum(p1.x, p1.y);
                ImVec2 maximum(p2.x, p2.y);
                if (maximum.x < minimum.x) std::swap(minimum.x, maximum.x);
                if (maximum.y < minimum.y) std::swap(minimum.y, maximum.y);
                if (command.outline_thickness > 0.0f) {
                    draw->AddRect(minimum, maximum, command.outline, 0.0f, 0,
                                  command.outline_thickness);
                }
                draw->AddRectFilledMultiColor(minimum, maximum, command.color,
                                              command.color2, command.color4,
                                              command.color3);
                break;
            }
            case kPaintText: {
                FontRef ref = default_ref;
                if (current_font != "default") {
                    const auto it = fonts.find(current_font);
                    if (it != fonts.end() && it->second.font != nullptr) ref = it->second;
                }
                DrawTextCommand(draw, command, ref);
                break;
            }
            case kPaintImage: {
#if defined(KIRKWARE_REAL_IMGUI)
                auto* device9 = static_cast<IDirect3DDevice9*>(device);
                ImTextureID texture = nullptr;
                {
                    std::lock_guard<std::mutex> lock(g_mutex);
                    const auto it = g_images.find(command.image);
                    if (it != g_images.end()) {
                        texture = TextureFor(it->second, device9);
                    }
                }
                if (texture != nullptr) {
                    ImVec2 minimum(p1.x, p1.y);
                    ImVec2 maximum(p2.x, p2.y);
                    if (maximum.x < minimum.x) std::swap(minimum.x, maximum.x);
                    if (maximum.y < minimum.y) std::swap(minimum.y, maximum.y);
                    if (command.outline_thickness > 0.0f) {
                        draw->AddRect(minimum, maximum, command.outline,
                                      command.rounding, 0, command.outline_thickness);
                    }
                    if (command.rounding > 0.0f) {
                        draw->AddImageRounded(texture, minimum, maximum, ImVec2(0, 0),
                                              ImVec2(1, 1), command.color,
                                              command.rounding);
                    } else {
                        draw->AddImage(texture, minimum, maximum, ImVec2(0, 0),
                                       ImVec2(1, 1), command.color);
                    }
                }
#else
                (void)device;
#endif
                break;
            }
            case kPaintPoly: {
                if (command.points.size() < 3) break;
                std::vector<ImVec2> vertices;
                vertices.reserve(command.points.size());
                for (const PaintPoint& point : command.points) {
                    vertices.push_back(ToVec(point));
                }
                if (command.filled) {
                    draw->AddConvexPolyFilled(vertices.data(),
                                              static_cast<int>(vertices.size()),
                                              command.color);
                } else {
                    draw->AddPolyline(vertices.data(),
                                      static_cast<int>(vertices.size()), command.color,
                                      ImDrawFlags_Closed, command.thickness);
                }
                break;
            }
            default:
                break;
        }
    }
}

}  // namespace

// ---------------------------------------------------------------------------
// Frame hook: 0x13F9B0
// ---------------------------------------------------------------------------

void PaintRunFrame(PaintLuaState* L, float width, float height, void* d3d_device) {
    g_viewport_w = width;
    g_viewport_h = height;
    if (L == nullptr) return;

    // Drain textures released by image userdata collected since last frame.
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        for (unsigned long long id : g_image_gc) {
            const auto it = g_images.find(id);
            if (it == g_images.end()) continue;
#if defined(KIRKWARE_REAL_IMGUI)
            if (it->second.texture != nullptr) it->second.texture->Release();
#endif
            g_images.erase(it);
        }
        g_image_gc.clear();
        g_commands.clear();  // 0x13F9B0 clears the queue before dispatch
    }

    std::vector<std::pair<std::string, int>> callbacks;
    unsigned canary = 0;
    int canary_ref = 0;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        const auto state = g_registry.find(L);
        if (state != g_registry.end()) {
            canary = state->second.canary;
            canary_ref = state->second.canary_ref;
            callbacks.reserve(state->second.callbacks.size());
            for (const auto& [name, ref] : state->second.callbacks) {
                callbacks.emplace_back(name, ref);
            }
        }
    }

    if (!callbacks.empty() && !CanaryAlive(L, canary, canary_ref)) {
        // Recycled state pointer: drop the stale bucket.
        std::lock_guard<std::mutex> lock(g_mutex);
        const auto state = g_registry.find(L);
        if (state != g_registry.end() && state->second.canary_ref == canary_ref) {
            g_registry.erase(state);
        }
        callbacks.clear();
    }

    const int base = b.gettop(L);
    for (const auto& [name, ref] : callbacks) {
        (void)name;
        b.rawgeti(L, kRegistryIndex, ref);
        if (b.type(L, -1) != kTypeFunction) {
            Pop(L);
            continue;
        }
        b.pushnumber(L, width);
        b.pushnumber(L, height);
        if (b.pcall(L, 2, 0, 0) != 0) {
            const char* text = b.tolstring(L, -1, nullptr);
            KW_WARN(Lua, "paint callback failed: %s", text ? text : "unknown error");
        }
        b.settop(L, base);
    }

    // The reference's external renderer draws after the callbacks queued
    // their commands; on this side that is the ImGui background list.
    std::vector<Command> frame;
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        frame.swap(g_commands);
    }
    RenderCommands(frame, d3d_device);
}

// Adds text.bake payloads to the atlas. Runs before ImGui::NewFrame(); the
// caller recreates the backend font texture when the atlas grew.
bool PaintPrepareFrame() {
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        if (!g_font_dirty) return false;
        g_font_dirty = false;
    }
#if defined(KIRKWARE_REAL_IMGUI)
    if (ImGui::GetCurrentContext() == nullptr) return false;
    ImGuiIO& io = ImGui::GetIO();
    if (io.Fonts == nullptr) return false;
    bool added = false;
    std::lock_guard<std::mutex> lock(g_mutex);
    for (auto& [name, entry] : g_fonts) {
        if (entry.font != nullptr || entry.data.empty()) continue;
        if (!ValidTtfHeader(entry.data)) continue;
        void* memory = std::malloc(entry.data.size());
        if (memory == nullptr) continue;
        std::memcpy(memory, entry.data.data(), entry.data.size());
        ImFont* font = io.Fonts->AddFontFromMemoryTTF(
            memory, static_cast<int>(entry.data.size()), entry.size);
        if (font != nullptr) {
            entry.font = font;
            entry.data.clear();
            entry.data.shrink_to_fit();
            added = true;
            KW_INFO(Lua, "paint.text.bake: '%s' added to ImGui atlas (%.1fpx)",
                    name.c_str(), entry.size);
        } else {
            std::free(memory);
            KW_WARN(Lua, "paint.text.bake: AddFontFromMemoryTTF failed for '%s'",
                    name.c_str());
        }
    }
    return added;
#else
    return false;
#endif
}

void PaintInvalidateDevice() {
    std::lock_guard<std::mutex> lock(g_mutex);
#if defined(KIRKWARE_REAL_IMGUI)
    for (auto& [id, image] : g_images) {
        (void)id;
        if (image.texture != nullptr) {
            image.texture->Release();
            image.texture = nullptr;
        }
    }
#endif
}

bool PaintHasCallbacks() {
    std::lock_guard<std::mutex> lock(g_mutex);
    for (const auto& [state, bucket] : g_registry) {
        (void)state;
        if (!bucket.callbacks.empty()) return true;
    }
    return false;
}

bool PaintHasTextureUploads() {
#if defined(KIRKWARE_REAL_IMGUI)
    std::lock_guard<std::mutex> lock(g_mutex);
    for (const auto& [id, image] : g_images) {
        (void)id;
        if (image.texture != nullptr) return true;
    }
#endif
    return false;
}

// ---------------------------------------------------------------------------
// Dispatch
// ---------------------------------------------------------------------------

int PaintDispatch(LuaState* L, std::string_view path) {
    constexpr std::string_view prefix = "paint/";
    if (path.size() < prefix.size() || path.compare(0, prefix.size(), prefix) != 0) {
        return -1;
    }
    const std::string_view member = path.substr(prefix.size());

    // point
    if (member == "point/vector2") return PointVector2(L);
    if (member == "point/vector3") return PointVector3(L);
    if (member == "point/to2d") return PointTo2D(L);

    // color
    if (member == "color/rgb") return ColorRGB(L);
    if (member == "color/rgba") return ColorRGBA(L);
    if (member == "color/hex") return ColorHex(L);
    if (member == "color/hsv") return ColorHSV(L);
    if (member == "color/hsl") return ColorHSL(L);

    // stack
    if (member == "stack/clear") return StackClear(L);
    if (member == "stack/pop") return StackPop(L);

    // primitives
    if (member == "line") return Line(L);
    if (member == "circle/filled") return CircleFilled(L);
    if (member == "circle/hollow") return CircleHollow(L);
    if (member == "tri/filled") return TriFilled(L);
    if (member == "tri/hollow") return TriHollow(L);
    if (member == "rect/filled") return RectFilled(L);
    if (member == "rect/hollow") return RectHollow(L);
    if (member == "rect/rfilled") return RectRFilled(L);
    if (member == "rect/rhollow") return RectRHollow(L);
    if (member == "rect/gradient") return RectGradient(L);
    if (member == "qrot/filled") return QrotFilled(L);
    if (member == "qrot/hollow") return QrotHollow(L);
    if (member == "quad/filled") return QuadFilled(L);
    if (member == "quad/hollow") return QuadHollow(L);
    if (member == "text/left") return TextLeft(L);
    if (member == "text/center") return TextCenter(L);
    if (member == "text/right") return TextRight(L);

    // text runtime
    if (member == "text/bake") return TextBake(L);
    if (member == "text/unbake") return TextUnbake(L);
    if (member == "text/isbaked") return TextIsBaked(L);
    if (member == "text/font") return TextFont(L);
    if (member == "text/get_size") return TextGetSize(L);

    // image
    if (member == "image/bake") return ImageBake(L);
    if (member == "image/normal") return ImageNormal(L);
    if (member == "image/round") return ImageRound(L);

    // poly
    if (member == "poly/filled") return PolyFilled(L);
    if (member == "poly/hollow") return PolyHollow(L);

    // events
    if (member == "add" || member == "connect") return PaintAdd(L);
    if (member == "get" || member == "connection") return PaintGet(L);
    if (member == "remove" || member == "disconnect") return PaintRemove(L);

    return -1;
}

}  // namespace kirkware::lua
