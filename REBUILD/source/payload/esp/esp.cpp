#include "esp.hpp"
#include "tung_sahur_model.hpp"
#include "hit_notify.hpp"
#include "event_feed.hpp"
#include "offscreen_arrows.hpp"
#include "projection_binding.hpp"
#include "tracer_capture.hpp"
#include "../sdk_interfaces.hpp"
#include "../sdk/entity_rtti.hpp"
#include "../menu/player_feed.hpp"
#include "../menu/player_lists.hpp"
#include "../lua/lua_runtime.hpp"
#include "../lua/lua_esp_row.hpp"
#include "../lua/lua_listener.hpp"
#include "../menu/config_persistence.hpp"
#include "../core.hpp"
#include "../gameplay-next/history.hpp"
#include "../gameplay-next/bone_capture.hpp"
#include "../gameplay-next/networkable.hpp"
#include "debug/kw_log.hpp"
#include "debug/telemetry.hpp"
#include <imgui.h>
#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <vector>
#include <windows.h>

namespace kirkware::esp {

// Forward declarations for engine interfaces
struct Vector3 {
    float x, y, z;
};

struct Color {
    uint8_t r, g, b, a;
};

struct PlayerInfo {
    char name[128];
    int user_id;
    char guid[33];
    unsigned long xuid;
    char friends_name[128];
    char friends_id[33];
    bool fake_player;
    bool is_hltv;
    unsigned long custom_files[4];
    unsigned char files_downloaded;
};

// Mock engine interfaces - to be replaced with actual SDK
namespace g_int {
    struct IEngineClient* engine = nullptr;
    struct IClientEntityList* entity_list = nullptr;
    struct IVEngineClient* vengine = nullptr;
    struct ISurface* surface = nullptr;
    struct IVDebugOverlay* debug_overlay = nullptr;
    struct IClientMode* client_mode = nullptr;
    struct CGlobalVarsBase* globals = nullptr;
    struct IInput* input = nullptr;
    struct IClientEntity* local_player = nullptr;
}

// ESP rendering state
static bool g_initialized = false;
static ImFont* g_esp_font = nullptr;
static std::string g_esp_font_key;
static bool g_esp_font_rebuild = false;
static int g_screen_w = 0, g_screen_h = 0;
static int g_view_fov = 90;

namespace {
// H3: per-player diagnostic keys are built on the stack. The previous
// std::string + std::to_string pair allocated for every player every frame.
inline const char* EspKey(char* buffer, std::size_t size, const char* prefix,
                          int index) noexcept {
    std::snprintf(buffer, size, "%s%d", prefix, index);
    return buffer;
}
}  // namespace

void SetViewFOV(int fov) noexcept {
    g_view_fov = (fov >= 1 && fov <= 179) ? fov : 90;
}

int ViewFOV() noexcept { return g_view_fov; }

bool ScreenSize(int& width, int& height) noexcept {
    if (g_screen_w <= 0 || g_screen_h <= 0) return false;
    width = g_screen_w;
    height = g_screen_h;
    return true;
}

void InitializeFonts() noexcept {
    auto& config = GetESPConfig();
    // esp_font is the recovered default/custom combo: 0 uses the same Tahoma 14
    // the original baked as Fonts[4], 1 loads esp_font_path.
    const bool custom = config.font == 1 && !config.font_path.empty();
    const std::string path = custom ? config.font_path
                                    : std::string("C:\\Windows\\Fonts\\tahoma.ttf");
    const std::string key = std::string(custom ? "custom|" : "default|") + path;
    if (g_esp_font && key == g_esp_font_key) return;

    ImGuiIO& io = ImGui::GetIO();
    // esp_font_size is a 0.80x..1.25x choice applied at draw time, not a pixel
    // height: using it as the atlas size produced 2px glyphs that were
    // invisible in game.
    ImFont* font = io.Fonts->AddFontFromFileTTF(path.c_str(), 14.0f,
                                                nullptr, io.Fonts->GetGlyphRangesDefault());
    if (!font) {
        KW_WARN(Render, "ESP font '%s' unavailable; using the built-in font", path.c_str());
        font = io.Fonts->AddFontDefault();
    }
    if (!font) return;

    // AddFont invalidates the atlas. A live change needs the renderer to
    // recreate its font texture before the next frame; startup does not.
    if (g_esp_font) g_esp_font_rebuild = true;
    g_esp_font = font;
    g_esp_font_key = key;
    g_initialized = true;
}

bool ConsumeFontRebuildRequest() noexcept {
    const bool requested = g_esp_font_rebuild;
    g_esp_font_rebuild = false;
    return requested;
}

void UpdateScreenSize() noexcept {
    // The engine-side matrix/viewport producer remains unwired. Fail closed
    // rather than treating a guessed 1920x1080 surface as original behavior.
    recovered::ProjectionViewport viewport{};
    if (integration::Viewport(viewport)) {
        g_screen_w = viewport.width;
        g_screen_h = viewport.height;
    } else {
        g_screen_w = g_screen_h = 0;
    }
}

bool WorldToScreen(const Vector3& world, Vector3& screen) noexcept {
    recovered::ProjectionVector3 projected{screen.x, screen.y, screen.z};
    const bool valid = integration::Project({world.x, world.y, world.z}, projected);
    if (valid) screen = {projected.x, projected.y, projected.z};
    return valid;
}

float GetDistance(const Vector3& a, const Vector3& b) noexcept {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return std::sqrt(dx*dx + dy*dy + dz*dz);
}

// esp_player_tung_sahur: the reference embeds the "Tung Tung Tung Sahur" glTF
// (frozen image RVA 0x647AC0, FBX2glTF, 6 static primitives, per-primitive
// baseColorFactor, no textures, no skin). This draws that asset at the player,
// scaled to the hull, yawed to the camera and shaded with one fixed light so
// the six baked colors read as a pin-up statue rather than flat patches.
// Triangles are painted far-to-near (the ImGui background list has no depth
// buffer), and every vertex must project; a triangle touching the near plane
// is skipped instead of smeared across the screen.
void RenderTungSahur(const Vector3& origin, float hull, const ImVec4& tint) noexcept {
    if (!GetESPConfig().player_tung_sahur) return;
    integration::ProjectionBasis basis{};
    if (!integration::Basis(basis)) return;

    // Horizontal camera frame: statue stays upright, yaw follows the camera.
    float fx = basis.forward.x;
    float fy = basis.forward.y;
    float fl = std::sqrt(fx * fx + fy * fy);
    if (fl < 1e-4f) {
        fx = 0.0f;
        fy = 1.0f;
    } else {
        fx /= fl;
        fy /= fl;
    }
    const float rx = fy;   // Source right = forward x world-up
    const float ry = -fx;

    constexpr float kLight[3] = {-0.42f, -0.31f, 0.85f};
    const float scale = hull;
    const float ex = basis.origin.x;
    const float ey = basis.origin.y;
    const float ez = basis.origin.z;

    struct Tri {
        float depth;
        ImVec2 p[3];
        ImU32 color;
    };
    static thread_local std::vector<Tri> tris;
    tris.clear();
    tris.reserve(1024);

    for (int pi = 0; pi < tung::kPrimitiveCount; ++pi) {
        const tung::Primitive& prim = tung::kPrimitives[pi];
        const int vcount = prim.vertex_count;
        const int icount = prim.index_count;
        for (int i = 0; i + 2 < icount; i += 3) {
            const int ia = prim.indices[i];
            const int ib = prim.indices[i + 1];
            const int ic = prim.indices[i + 2];
            if (ia >= vcount || ib >= vcount || ic >= vcount) continue;
            const int ids[3] = {ia, ib, ic};
            Vector3 world[3];
            for (int k = 0; k < 3; ++k) {
                const float* p = prim.positions + ids[k] * 3;
                // Facing measured from the asset itself: orthographic probes
                // along X show the eyes/mouth only from +X, so the face
                // normal is local +X (the mask primitives are thin in X with
                // their outward surface at x=0). Map +X onto the camera's
                // back-vector (-forward) and +Y onto camera right, so the
                // statue's face meets the viewer instead of presenting the
                // blank plank side ("always looking right").
                const float rx0 = p[1];
                const float ry0 = -p[0];
                world[k].x = origin.x + (rx * rx0 + fx * ry0) * scale;
                world[k].y = origin.y + (ry * rx0 + fy * ry0) * scale;
                world[k].z = origin.z + p[2] * scale;
            }
            // Shade by the face normal against the fixed light.
            const float e1x = world[1].x - world[0].x;
            const float e1y = world[1].y - world[0].y;
            const float e1z = world[1].z - world[0].z;
            const float e2x = world[2].x - world[0].x;
            const float e2y = world[2].y - world[0].y;
            const float e2z = world[2].z - world[0].z;
            float nx = e1y * e2z - e1z * e2y;
            float ny = e1z * e2x - e1x * e2z;
            float nz = e1x * e2y - e1y * e2x;
            const float nl = std::sqrt(nx * nx + ny * ny + nz * nz);
            float shade = 1.0f;
            if (nl > 1e-6f) {
                nx /= nl;
                ny /= nl;
                nz /= nl;
                const float lambert = std::fabs(nx * kLight[0] + ny * kLight[1] +
                                                nz * kLight[2]);
                shade = 0.55f + 0.45f * lambert;
            }
            const float cx = (world[0].x + world[1].x + world[2].x) / 3.0f - ex;
            const float cy = (world[0].y + world[1].y + world[2].y) / 3.0f - ey;
            const float cz = (world[0].z + world[1].z + world[2].z) / 3.0f - ez;
            Tri tri{};
            tri.depth = cx * cx + cy * cy + cz * cz;
            bool projectable = true;
            for (int k = 0; k < 3; ++k) {
                Vector3 s{};
                if (!WorldToScreen(world[k], s)) {
                    projectable = false;
                    break;
                }
                tri.p[k] = ImVec2(s.x, s.y);
            }
            if (!projectable) continue;
            const float r = std::clamp(prim.color[0] * tint.x * shade, 0.0f, 1.0f);
            const float g = std::clamp(prim.color[1] * tint.y * shade, 0.0f, 1.0f);
            const float b = std::clamp(prim.color[2] * tint.z * shade, 0.0f, 1.0f);
            tri.color = IM_COL32(static_cast<int>(r * 255.0f),
                                 static_cast<int>(g * 255.0f),
                                 static_cast<int>(b * 255.0f),
                                 static_cast<int>(std::clamp(tint.w, 0.0f, 1.0f) * 255.0f));
            tris.push_back(tri);
        }
    }

    std::sort(tris.begin(), tris.end(),
              [](const Tri& a, const Tri& b) { return a.depth > b.depth; });
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;
    for (const Tri& tri : tris) {
        draw->AddTriangleFilled(tri.p[0], tri.p[1], tri.p[2], tri.color);
    }
}

void DrawBox(const Vector3& min, const Vector3& max, const ImVec4& color, float thickness = 1.0f) noexcept {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    Vector3 screen_min, screen_max;
    if (WorldToScreen(min, screen_min) && WorldToScreen(max, screen_max)) {
        draw->AddRect(ImVec2(screen_min.x, screen_min.y), 
                     ImVec2(screen_max.x, screen_max.y),
                     IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                              static_cast<int>(color.z * 255), static_cast<int>(color.w * 255)),
                     0.0f, 0, thickness);
    }
}

void DrawBox3D(const Vector3 screen[8], const bool valid[8], const ImVec4& color,
               float thickness = 1.0f) noexcept {
    static constexpr int kEdges[12][2] = {
        {0,1},{1,2},{2,3},{3,0},   // bottom
        {4,5},{5,6},{6,7},{7,4},   // top
        {0,4},{1,5},{2,6},{3,7},   // verticals
    };
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    const ImU32 col = IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                               static_cast<int>(color.z * 255), static_cast<int>(color.w * 255));
    for (const auto& edge : kEdges) {
        if (!valid[edge[0]] || !valid[edge[1]]) continue;
        draw->AddLine(ImVec2(screen[edge[0]].x, screen[edge[0]].y),
                      ImVec2(screen[edge[1]].x, screen[edge[1]].y), col, thickness);
    }
}

const menu::PlayerFeedRow* FindFeedRow(int index) noexcept {
    auto& feed = menu::GetPlayerFeed();
    for (int i = 0; i < feed.count; ++i) {
        if (feed.rows[i].index == index) return &feed.rows[i];
    }
    return nullptr;
}

void DrawText(const Vector3& pos, const char* text, const ImVec4& color, bool centered = true) noexcept {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    const auto& config = GetESPConfig();
    Vector3 screen;
    if (WorldToScreen(pos, screen)) {
        ImVec2 text_size = ImGui::CalcTextSize(text);
        ImVec2 text_pos(screen.x - (centered ? text_size.x * 0.5f : 0.0f), screen.y);
        draw->AddText(g_esp_font, config.font_size, text_pos,
                     IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                              static_cast<int>(color.z * 255), static_cast<int>(color.w * 255)),
                     text);
    }
}

void DrawLine(const Vector3& from, const Vector3& to, const ImVec4& color, float thickness = 1.0f) noexcept {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    Vector3 screen_from, screen_to;
    if (WorldToScreen(from, screen_from) && WorldToScreen(to, screen_to)) {
        draw->AddLine(ImVec2(screen_from.x, screen_from.y),
                     ImVec2(screen_to.x, screen_to.y),
                     IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                              static_cast<int>(color.z * 255), static_cast<int>(color.w * 255)),
                     thickness);
    }
}

void DrawCircle(const Vector3& center, float radius, const ImVec4& color, float thickness = 1.0f) noexcept {
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    Vector3 screen;
    if (WorldToScreen(center, screen)) {
        draw->AddCircle(ImVec2(screen.x, screen.y), radius,
                       IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                                static_cast<int>(color.z * 255), static_cast<int>(color.w * 255)),
                       0, thickness);
    }
}

static ImU32 PackColor(const ImVec4& c, float alpha = 1.0f) noexcept {
    auto clamp01 = [](float v) { return v < 0.0f ? 0.0f : (v > 1.0f ? 1.0f : v); };
    return IM_COL32(static_cast<int>(clamp01(c.x) * 255.0f),
                    static_cast<int>(clamp01(c.y) * 255.0f),
                    static_cast<int>(clamp01(c.z) * 255.0f),
                    static_cast<int>(clamp01(c.w * alpha) * 255.0f));
}

static ImVec4 WithAlpha(const ImVec4& c, float alpha) noexcept {
    return ImVec4(c.x, c.y, c.z, c.w * alpha);
}

static ImFont* EspFont() noexcept {
    return g_esp_font ? g_esp_font : ImGui::GetFont();
}

static float EspFontPixels(const ESPConfig& config) noexcept {
    static const float kFontScale[] = {0.80f, 0.90f, 1.00f, 1.10f, 1.25f};
    int scale_index = config.font_size;
    if (scale_index < 0 || scale_index > 4) scale_index = 2;
    ImFont* font = EspFont();
    const float base = font ? font->FontSize : ImGui::GetFontSize();
    return base * kFontScale[scale_index];
}

// HP/AR bars and numbers. Values come from the same snapshot the box uses, so
// the bar cannot lag the box by a frame. Style 1 is a vertical gradient from
// the secondary colour into the live colour; display mode 2 draws the number
// only. show_health/show_armor gate the whole side, and the override toggles
// pin the displayed value to 100 without changing the snapshot.
static void DrawPlayerBars(ImDrawList* draw, float left, float top, float right,
                           float bottom, int health, int armor,
                           const ESPConfig& config) noexcept {
    const float h = bottom - top;
    if (h <= 2.0f) return;
    if (!config.show_health && !config.show_armor) return;
    const float bar_w = 2.0f;
    const ImVec4& hp_color = config.health_color;
    const ImVec4& ar_color = config.armor_color;
    ImFont* font = EspFont();
    if (!font) return;
    const float fs = EspFontPixels(config);

    auto draw_side_bar = [&](float x0, int value, bool gradient_style,
                             const ImVec4& gradient, const ImVec4& solid,
                             int display, bool numbers_left) {
        const float frac = std::clamp(value / 100.0f, 0.0f, 1.0f);
        if (display != 2) {
            draw->AddRectFilled(ImVec2(x0, top), ImVec2(x0 + bar_w, bottom),
                                PackColor(solid, 0.18f));
            if (frac > 0.0f) {
                const ImVec2 fill_min(x0, bottom - h * frac);
                const ImVec2 fill_max(x0 + bar_w, bottom);
                if (gradient_style) {
                    draw->AddRectFilledMultiColor(fill_min, fill_max,
                                                  PackColor(gradient), PackColor(gradient),
                                                  PackColor(solid), PackColor(solid));
                } else {
                    draw->AddRectFilled(fill_min, fill_max, PackColor(solid));
                }
            }
        }
        if (display != 1) {
            char text[16];
            std::snprintf(text, sizeof(text), "%d", value);
            const ImVec2 size = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, text);
            const float tx = numbers_left ? (x0 - size.x - 2.0f) : (x0 + bar_w + 2.0f);
            draw->AddText(font, fs, ImVec2(tx, bottom - size.y), PackColor(solid), text);
        }
    };

    if (config.player_hpbar && config.show_health) {
        const int value = config.override_health ? 100 : health;
        if (value >= 0) {
            draw_side_bar(left - (bar_w + 3.0f), value, config.player_hpbar_style == 1,
                          config.player_hpbar_gradient, hp_color,
                          config.player_hpbar_display, true);
        }
    }

    if (config.player_arbar && config.show_armor && armor >= 0) {
        const int value = config.override_armor ? 100 : armor;
        draw_side_bar(right + 3.0f, value, config.player_arbar_style == 1,
                      config.player_arbar_gradient, ar_color,
                      config.player_arbar_display, false);
    }
}

namespace {
// One dormant channel for the whole render pass: the byte offset is a property
// of the networkable vtable, not of an instance, so it is resolved once.
gameplay::NetworkableInfo g_esp_networkable;

// Shared with the playerlist and the aimbot; one loader means a list edit
// can never disagree between surfaces. See menu/player_lists.hpp.
using menu::NameLists;
using menu::NameInList;
using menu::PlayerLists;
}  // namespace

// Script draw items (secret.listener draw_player_esp / draw_entity_esp).
// Positions follow the contract: 0/top, 1/bottom, 2/right, 3/left relative to
// the ESP rectangle, absolute x/y when the item carries them. Outline draws
// the same four 1px offsets the native text renderer uses.
void RenderListenerDrawItems(const std::vector<lua::ListenerDrawItem>& items,
                             const ESPConfig& config, float left, float top,
                             float right, float bottom) noexcept {
    if (items.empty()) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;
    ImFont* font = g_esp_font ? g_esp_font : ImGui::GetFont();
    static const float kScale[] = {0.80f, 0.90f, 1.00f, 1.10f, 1.25f};
    int scale_index = config.font_size;
    if (scale_index < 0 || scale_index > 4) scale_index = 2;
    const float fs = font->FontSize * kScale[scale_index];
    auto clamp_byte = [](float value) {
        int byte = static_cast<int>(value);
        if (byte < 0) byte = 0;
        if (byte > 255) byte = 255;
        return byte;
    };
    for (const lua::ListenerDrawItem& item : items) {
        if (item.text.empty()) continue;
        ImU32 color = IM_COL32(255, 255, 255, 255);
        if (item.has_color) {
            color = IM_COL32(clamp_byte(item.color.r), clamp_byte(item.color.g),
                             clamp_byte(item.color.b), clamp_byte(item.color.a));
        }
        const ImVec2 text_size =
            font->CalcTextSizeA(fs, FLT_MAX, 0.0f, item.text.c_str());
        ImVec2 pos(0.0f, 0.0f);
        if (item.has_xy) {
            pos = ImVec2(item.x, item.y);
        } else {
            switch (item.position) {
                case 0:  // top
                    pos = ImVec2(left + (right - left) * 0.5f - text_size.x * 0.5f,
                                 top - text_size.y - 2.0f);
                    break;
                case 2:  // right
                    pos = ImVec2(right + 4.0f,
                                 top + (bottom - top) * 0.5f - text_size.y * 0.5f);
                    break;
                case 3:  // left
                    pos = ImVec2(left - text_size.x - 4.0f,
                                 top + (bottom - top) * 0.5f - text_size.y * 0.5f);
                    break;
                default:  // bottom
                    pos = ImVec2(left + (right - left) * 0.5f - text_size.x * 0.5f,
                                 bottom + 2.0f);
                    break;
            }
        }
        if (item.outline) {
            const ImU32 outline = IM_COL32(0, 0, 0, 220);
            draw->AddText(font, fs, ImVec2(pos.x - 1.0f, pos.y), outline,
                          item.text.c_str());
            draw->AddText(font, fs, ImVec2(pos.x + 1.0f, pos.y), outline,
                          item.text.c_str());
            draw->AddText(font, fs, ImVec2(pos.x, pos.y - 1.0f), outline,
                          item.text.c_str());
            draw->AddText(font, fs, ImVec2(pos.x, pos.y + 1.0f), outline,
                          item.text.c_str());
        }
        draw->AddText(font, fs, pos, color, item.text.c_str());
    }
}

// draw_player_esp script hook (row builder RVA 0x3CE30): the reference builds
// this table for every player row it draws and hands it to the script function
// of that name. Values come from the same snapshot/row the native player ESP
// used this frame; maxima the build cannot resolve (m_iMaxHealth) stay zero
// rather than a guessed 100, and the team string stays empty because this
// build has no team-name source.
void PublishLuaEspRow(int index, const gameplay::PlayerSnapshot& snap,
                      const menu::PlayerFeedRow* row, const ESPConfig& config,
                      const menu::PlayerFeed& feed, float left, float top,
                      float right, float bottom, float distance,
                      bool have_distance) noexcept {
    auto& runtime = lua::Runtime();
    // The listener draw callbacks are independent of the global function hook,
    // so the row is always built; only the function call itself is gated.
    const bool has_esp_hook = runtime.HasPlayerEspHook();

    const char* name = nullptr;
    if (row) {
        if (config.player_name_secret && row->secret) {
            name = "SS user";
        } else if (config.player_name_steam && row->steam_name[0]) {
            name = row->steam_name;
        } else if (row->name[0]) {
            name = row->name;
        }
    }
    if (!name) {
        sdk::EnginePlayerInfo info{};
        if (sdk::g_int.engine && sdk::PlayerInfoReady() &&
            sdk::EngineGetPlayerInfo(sdk::g_int.engine, index, &info) &&
            info.name[0]) {
            name = info.name;
        }
    }
    if (!name) name = "unknown";

    lua::EspLuaRow out{};
    out.name = name;
    out.usergroup = (row && row->have_usergroup) ? row->usergroup : "";
    out.team = "";
    out.weapon = snap.have_weapon ? snap.weapon_display : "";
    out.index = index;
    out.hp = static_cast<float>(snap.health);
    out.hp_max = 0.0f;
    out.armor = snap.have_armor ? static_cast<float>(snap.armor) : 0.0f;
    out.armor_max = 0.0f;
    out.distance = have_distance ? distance : 0.0f;
    out.simulation = snap.have_sim_time ? snap.sim_time : 0.0f;
    out.alive = snap.alive;
    out.dormant = snap.dormant;
    out.visible = snap.have_visibility && snap.visible;
    out.friend_of_local = snap.friend_of_local;
    out.priority = snap.priority;

    // Same colour resolution as the native box (0x19DE0): priority wins over
    // the teammate/friend path, otherwise the caller default.
    ImVec4 col = config.box_color;
    const bool priority_hit = config.player_priority && snap.priority;
    const bool friend_hit = row && feed.local_team != 0 &&
                            row->team == feed.local_team;
    if (priority_hit) {
        col = config.priority_color;
    } else if (friend_hit) {
        col = config.friend_color;
    }
    auto channel = [](float value) -> std::uint8_t {
        int byte = static_cast<int>(value * 255.0f);
        if (byte < 0) byte = 0;
        if (byte > 255) byte = 255;
        return static_cast<std::uint8_t>(byte);
    };
    out.team_color[0] = channel(col.x);
    out.team_color[1] = channel(col.y);
    out.team_color[2] = channel(col.z);
    out.team_color[3] = channel(col.w);
    out.bounds[0] = static_cast<std::int32_t>(std::lround(left));
    out.bounds[1] = static_cast<std::int32_t>(std::lround(top));
    out.bounds[2] = static_cast<std::int32_t>(std::lround(right - left));
    out.bounds[3] = static_cast<std::int32_t>(std::lround(bottom - top));

    std::string error;
    if (has_esp_hook && runtime.CallPlayerEsp(out, &error)) {
        KW_PROOF(Esp, "lua_esp", 2000,
                 "p%d name='%s' hp=%d team_color=%d,%d,%d,%d rect=%d,%d,%d,%d",
                 index, name, snap.health, out.team_color[0], out.team_color[1],
                 out.team_color[2], out.team_color[3], out.bounds[0],
                 out.bounds[1], out.bounds[2], out.bounds[3]);
    } else if (!error.empty()) {
        char kwkey[32]{};
        KW_EVERY_MS(EspKey(kwkey, sizeof(kwkey), "esp.lua.", index), 5000, Esp,
                    Debug, "draw_player_esp error p%d: %s", index,
                    error.c_str());
    }

    // secret.listener draw_player_esp: callback-returned draw items render on
    // top of the native row.
    RenderListenerDrawItems(lua::ListenerDrawPlayerEsp(out), config, left, top,
                            right, bottom);
}

void RenderPlayerESP(void* entity, int index) noexcept {
    kirkware::telemetry::Hit("esp.player");
    auto& config = GetESPConfig();
    if (!config.player_enable) return;
    if (!entity) return;
    // secret.listener should_draw_player: a callback answering true blocks the
    // player from the ESP ("return true -- blocks").
    if (lua::ListenerShouldDrawPlayer(index)) return;
    char kwkey_1[32]{};
    KW_EVERY_MS(EspKey(kwkey_1, sizeof(kwkey_1), "esp.entry.", index), 3000,
                Render, Debug, "entry p%d ent=%p team_based=%d", index, entity,
                config.player_teambased ? 1 : 0);

    const menu::PlayerFeedRow* row = FindFeedRow(index);
    auto& feed = menu::GetPlayerFeed();
    if (config.player_teambased && row && feed.local_team != 0 && row->team == feed.local_team) {
        return;
    }

    // Player geometry comes from the tick snapshot: netvar origin plus the
    // standing/crouch hull. The old IClientEntity collideable slots do not
    // exist on C_GMOD_Player (slot 3 is the networkable getter and returned map
    // brush bounds). Skill-independent box for a Source player: 32 wide, 72
    // tall standing, 36 tall ducked.
    using GetAbsOriginFn = const Vector3& (*)(void*);
    const gameplay::WorldSnapshot& world = kirkware::GetCore().WorldState();
    const gameplay::PlayerSnapshot* snap = nullptr;
    for (int i = 0; i < world.count; ++i) {
        if (world.players[i].index == index && world.players[i].entity == entity) {
            snap = &world.players[i];
            break;
        }
    }
    if (!snap) {
        char kwkey_2[32]{};
        KW_EVERY_MS(EspKey(kwkey_2, sizeof(kwkey_2), "esp.nosnap.", index), 3000,
                    Render, Debug, "p%d entity=%p world_n=%d (no snapshot match)", index,
                    entity, world.count);
        return;
    }

    // Player-list ignore mask: bit 0 friends, 1 priority, 2 godded, 3 noclipped,
    // 4 admin, 5 cloaked. Flags the snapshot could not prove stay false, so an
    // unproven state never hides a player.
    const int ignore_mask = config.player_ignore;
    if (ignore_mask != 0) {
        const char* why = nullptr;
        if ((ignore_mask & 1) && snap->friend_of_local) why = "friend";
        else if ((ignore_mask & 2) && snap->priority) why = "priority";
        else if ((ignore_mask & 4) && snap->godded) why = "godded";
        else if ((ignore_mask & 8) && snap->noclipped) why = "noclipped";
        else if ((ignore_mask & 16) && snap->admin) why = "admin";
        else if ((ignore_mask & 32) && snap->cloaked) why = "cloaked";
        if (why) {
            char kwkey_3[32]{};
            KW_EVERY_MS(EspKey(kwkey_3, sizeof(kwkey_3), "esp.ignore.", index), 3000,
                        Render, Debug, "p%d culled by ignore mask 0x%X (%s)", index,
                        ignore_mask, why);
            return;
        }
    }

    // Distance is used by the dormant gate, the render-distance gate and the
    // distance label, so it is computed once, before anything can early-out.
    float distance = 0.0f;
    bool have_distance = false;
    if (world.have_local) {
        const Vector3 lo{world.local_origin.x, world.local_origin.y, world.local_origin.z};
        const Vector3 so{snap->origin.x, snap->origin.y, snap->origin.z};
        distance = GetDistance(so, lo);
        have_distance = true;
    }

    // Main render distance applies to living players; dormant players have
    // their own gate and their own distance below.
    if (!snap->dormant && config.player_render_distance > 0.0f && have_distance &&
        distance > config.player_render_distance) {
        char kwkey_4[32]{};
        KW_EVERY_MS(EspKey(kwkey_4, sizeof(kwkey_4), "esp.dist.", index), 3000,
                    Render, Debug, "p%d culled by render distance %.0f > %.0f", index,
                    distance, config.player_render_distance);
        return;
    }

    // Dormant players are only drawn when the dormant option is on, and then only
    // within its own render distance and only when their list membership still
    // passes the three sub-options. A player with no list match is unaffected.
    if (snap->dormant) {
        if (!config.player_dormant) return;
        if (config.player_dormant_render_distance > 0.0f && have_distance &&
            distance > config.player_dormant_render_distance) {
            return;
        }
        const NameLists& lists = PlayerLists();
        const char* name = (row && row->name[0]) ? row->name : nullptr;
        if (name) {
            if (NameInList(lists.friends, name) && !config.player_dormant_show_friends) return;
            if (NameInList(lists.priority, name) && !config.player_dormant_show_priority) return;
            if (NameInList(lists.secret, name) && !config.player_dormant_show_secret) return;
        }
    }

    // Anchor the box to the render-time origin, not the snapshot's netvar
    // origin. The netvar follows the newest received server tick; the engine
    // draws players interpolated behind that, which made every box lead a
    // moving player. The DrawModel hook records ModelRenderInfo_t::origin for
    // exactly the draw about to happen; when that capture is fresh and matches
    // this entity it wins.
    gameplay::DrawBoneCapture captured = gameplay::DrawBones().Get(index);
    const bool have_render_origin =
        captured.valid && captured.have_origin && captured.entity == entity &&
        GetTickCount64() >= captured.stamp_ms &&
        GetTickCount64() - captured.stamp_ms <= 100;
    Vector3 origin{snap->origin.x, snap->origin.y, snap->origin.z};
    if (have_render_origin) {
        origin = {captured.render_origin[0], captured.render_origin[1],
                  captured.render_origin[2]};
    }
    // Hardcoded bbox: Source player hull (72 standing / 54 ducked) regardless
    // of what the server reports for the collideable.
    const float hull = config.player_hardcoded_bbox
        ? (((snap->flags & 2) != 0) ? 54.0f : 72.0f)
        : (snap->hull_top > 8.0f ? snap->hull_top : 72.0f);
    const Vector3 mins{-16.0f, -16.0f, 0.0f};
    const Vector3 maxs{16.0f, 16.0f, hull};

    Vector3 points[8] = {
        {mins.x, mins.y, mins.z},
        {maxs.x, mins.y, mins.z},
        {maxs.x, maxs.y, mins.z},
        {mins.x, maxs.y, mins.z},
        {mins.x, mins.y, maxs.z},
        {maxs.x, mins.y, maxs.z},
        {maxs.x, maxs.y, maxs.z},
        {mins.x, maxs.y, maxs.z},
    };

    for (int i = 0; i < 8; ++i) {
        points[i] = {origin.x + points[i].x, origin.y + points[i].y, origin.z + points[i].z};
    }

    Vector3 screen[8];
    bool valid[8];
    for (int i = 0; i < 8; ++i) {
        valid[i] = WorldToScreen(points[i], screen[i]);
    }

    float left = 1000000, right = -1000000, top = 1000000, bottom = -1000000;
    int valid_count_early = 0;
    bool any = false;
    for (int i = 0; i < 8; ++i) {
        if (!valid[i]) continue;
        any = true;
        ++valid_count_early;
        if (screen[i].x < left) left = screen[i].x;
        if (screen[i].x > right) right = screen[i].x;
        if (screen[i].y < top) top = screen[i].y;
        if (screen[i].y > bottom) bottom = screen[i].y;
    }
    char kwkey_5[32]{};
    KW_EVERY_MS(EspKey(kwkey_5, sizeof(kwkey_5), "esp.corners.", index), 3000,
                Render, Debug, "corners p%d origin=(%.0f,%.0f,%.0f) hull=%.0f valid=%d",
                index, origin.x, origin.y, origin.z, hull, valid_count_early);
    if (!any) return;

    RenderTungSahur(origin, hull, config.tung_sahur_color);

    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;

    {
        int valid_count = 0;
        for (int i = 0; i < 8; ++i) if (valid[i]) ++valid_count;
        char kwkey_6[32]{};
        KW_EVERY_MS(EspKey(kwkey_6, sizeof(kwkey_6), "esp.dbg.", index), 2000,
                    Render, Debug,
                    "p%d ptr=%p cls=%s origin=(%.0f,%.0f,%.0f) rsrc=%s hull=%.0f valid=%d rect=(%.0f,%.0f)-(%.0f,%.0f) name='%s' hp=%d team=%d",
                    index, entity, sdk::EntityRttiName(entity) ? sdk::EntityRttiName(entity) : "?",
                    origin.x, origin.y, origin.z,
                    have_render_origin ? "render" : "snap", hull, valid_count, left, top, right, bottom,
                    (row && row->name[0]) ? row->name : "", row ? row->health : -1,
                    row ? row->team : -1);
    }

    // Armor is only passed through when the snapshot actually resolved it; -1
    // leaves the bar hidden rather than drawing a fabricated zero.
    DrawPlayerBars(draw, left, top, right, bottom, snap->health,
                   snap->have_armor ? snap->armor : -1, config);

    if (config.player_box) {
        if (config.player_box_style == 1) {
            DrawBox3D(screen, valid, config.box_color, 1.0f);
        } else {
            // ResolvePlayerColor (RVA 0x19de0): priority path wins over friend
            // path; fall through to the caller-supplied default otherwise.
            ImVec4 col = config.box_color;
            const bool priority_hit = config.player_priority && snap->priority;
            const bool friend_hit = row && feed.local_team != 0 &&
                                    row->team == feed.local_team;
            if (priority_hit) {
                col = config.priority_color;
            } else if (friend_hit) {
                col = config.friend_color;
            }
            uint32_t c = IM_COL32((int)(col.x*255),(int)(col.y*255),(int)(col.z*255),(int)(col.w*255));
            draw->AddRect(ImVec2(left, top), ImVec2(right, bottom), c, 0.0f, 0, 1.0f);
        }
    }

    if (config.player_skeleton && snap->have_bones) {
        const bool team_hidden =
            config.player_skeleton_teambased && row && feed.local_team != 0 &&
            row->team == feed.local_team;
        if (!team_hidden) {
            Vector3 points[static_cast<int>(gameplay::BonePoint::Count)]{};
            bool ok[static_cast<int>(gameplay::BonePoint::Count)]{};
            for (int b = 0; b < static_cast<int>(gameplay::BonePoint::Count); ++b) {
                if (!snap->bones.available[b]) continue;
                const Vector3 world_point{snap->bones.points[b].x,
                                          snap->bones.points[b].y,
                                          snap->bones.points[b].z};
                ok[b] = WorldToScreen(world_point, points[b]);
            }
            const bool show_visible =
                config.player_skeleton_visible && snap->have_visibility && snap->visible;
            const ImVec4 scol = show_visible ? config.skeleton_visible_color
                                             : config.skeleton_color;
            const ImU32 color =
                IM_COL32(static_cast<int>(scol.x * 255), static_cast<int>(scol.y * 255),
                         static_cast<int>(scol.z * 255), static_cast<int>(scol.w * 255));
            for (const gameplay::BoneEdge& edge : gameplay::kSkeletonEdges) {
                const int a = static_cast<int>(edge.a);
                const int b = static_cast<int>(edge.b);
                if (!ok[a] || !ok[b]) continue;
                draw->AddLine(ImVec2(points[a].x, points[a].y),
                              ImVec2(points[b].x, points[b].y), color, 1.5f);
            }
        }
    }

    // Condition flags and team label. Flags only render when their probe
    // resolved a true value; the label follows config.player_team.
    {
        float flag_y = top - 10.0f;
        auto flag = [&](const char* text, const ImVec4& color) {
            const ImU32 c = IM_COL32(static_cast<int>(color.x * 255),
                                     static_cast<int>(color.y * 255),
                                     static_cast<int>(color.z * 255),
                                     static_cast<int>(color.w * 255));
            draw->AddText(ImVec2(left, flag_y), c, text);
            flag_y -= 11.0f;
        };
        if (config.player_flag_noclip && snap->noclipped) flag("NOCLIP", config.flag_noclip_color);
        if (config.player_flag_cloaked && snap->cloaked) flag("CLOAK", config.flag_cloaked_color);
        if (config.player_team) {
            char team[24]{};
            std::snprintf(team, sizeof(team), "TEAM %d", snap->team);
            flag(team, config.team_color);
        }
    }

    KW_PROOF(Esp, "player", 2000,
             "p%d box=%d name=%d hp=%d team=%d dist=%.0f rect=(%.0f,%.0f)-(%.0f,%.0f) "
             "bars=%d dist_text=%d oof=%d",
             index, config.player_box ? 1 : 0, config.player_name ? 1 : 0,
             snap->health, snap->team, have_distance ? distance : -1.0f,
             left, top, right, bottom,
             config.player_hpbar ? config.player_hpbar_display : config.player_arbar_display,
             (config.player_distance || config.player_velocity || config.player_simulation) ? 1 : 0,
             config.player_oof ? 1 : 0);

    if (config.player_name) {
        // E4 selection order: secret list mask, then Steam persona name, then
        // the engine name. Unknown stays "unknown", never a fabricated name.
        const char* name = nullptr;
        char composed[160]{};
        if (row) {
            if (config.player_name_secret && row->secret) {
                name = "SS user";
            } else if (config.player_name_steam && row->steam_name[0]) {
                name = row->steam_name;
            } else if (row->name[0]) {
                name = row->name;
            }
        }
        sdk::EnginePlayerInfo info{};
        if (!name && sdk::g_int.engine && sdk::PlayerInfoReady() &&
            sdk::EngineGetPlayerInfo(sdk::g_int.engine, index, &info) && info.name[0]) {
            name = info.name;
        }
        if (!name) name = "unknown";

        // secret.listener global overrides then ESP-specific ones
        // (override_player_rpname/usergroup/team -> esp_player_*). Identity
        // resolution runs once per drawn player.
        lua::ListenerEspIdentity identity{};
        lua::ResolvePlayerIdentity(index, snap->team, lua::ListenerEspIdentity{},
                                   &identity);
        if (identity.have_name) name = identity.name.c_str();
        const char* usergroup = nullptr;
        if (identity.have_usergroup) usergroup = identity.usergroup.c_str();
        else if (row && row->have_usergroup && row->usergroup[0]) {
            usergroup = row->usergroup;
        }
        if (config.player_usergroup && usergroup && usergroup[0]) {
            std::snprintf(composed, sizeof(composed), "[%s] %s", usergroup, name);
            name = composed;
        }
        ImVec4 ncol = config.name_color;
        if (identity.have_name_color) {
            ncol = ImVec4(identity.name_color.r / 255.0f,
                          identity.name_color.g / 255.0f,
                          identity.name_color.b / 255.0f,
                          identity.name_color.a / 255.0f);
        }
        uint32_t nc = IM_COL32((int)(ncol.x*255),(int)(ncol.y*255),(int)(ncol.z*255),(int)(ncol.w*255));
        ImFont* font = g_esp_font ? g_esp_font : ImGui::GetFont();
        // esp_font_size is a 0..4 choice (0.80x .. 1.25x), not a pixel size.
        static const float kFontScale[] = {0.80f, 0.90f, 1.00f, 1.10f, 1.25f};
        int scale_index = config.font_size;
        if (scale_index < 0 || scale_index > 4) scale_index = 2;
        const float fs = font->FontSize * kFontScale[scale_index];
        ImVec2 ts = font->CalcTextSizeA(fs, FLT_MAX, 0.0f, name);
        draw->AddText(font, fs, ImVec2(left + (right-left)/2.0f - ts.x/2.0f, top - ts.y - 2.0f), nc, name);
    }

    // Weapon identity: the concrete class of the active weapon entity. Name and
    // class are separate options, matching the recovered menu.
    bool weapon_text_drawn = false;
    const bool weapon_line = config.player_weapon || config.player_weapon_class_name;
    if (weapon_line && snap->have_weapon) {
        const char* text = config.player_weapon_class_name ? snap->weapon_class
                                                          : snap->weapon_display;
        if (text && text[0]) {
            ImFont* wfont = g_esp_font ? g_esp_font : ImGui::GetFont();
            static const float kFontScaleW[] = {0.80f, 0.90f, 1.00f, 1.10f, 1.25f};
            int scale_index_w = config.font_size;
            if (scale_index_w < 0 || scale_index_w > 4) scale_index_w = 2;
            const float wfs = wfont->FontSize * kFontScaleW[scale_index_w];
            const ImVec2 wts = wfont->CalcTextSizeA(wfs, FLT_MAX, 0.0f, text);
            ImVec4 wcol = config.weapon_color;
            const ImU32 wc = IM_COL32((int)(wcol.x * 255), (int)(wcol.y * 255),
                                      (int)(wcol.z * 255), (int)(wcol.w * 255));
            draw->AddText(wfont, wfs,
                          ImVec2(left + (right - left) * 0.5f - wts.x * 0.5f, bottom + 2.0f),
                          wc, text);
            weapon_text_drawn = true;
        }
    }

    // Distance / velocity / simulation text. Each line is drawn only when its
    // option is on and the value actually resolved this tick.
    if (config.player_distance || config.player_velocity || config.player_simulation) {
        ImFont* lfont = EspFont();
        if (lfont) {
            const float lfs = EspFontPixels(config);
            float line_y = bottom + 2.0f;
            if (weapon_text_drawn) line_y += lfs + 2.0f;
            auto draw_text = [&](const char* text, const ImVec4& color) {
                const ImVec2 size = lfont->CalcTextSizeA(lfs, FLT_MAX, 0.0f, text);
                draw->AddText(lfont, lfs,
                              ImVec2(left + (right - left) * 0.5f - size.x * 0.5f, line_y),
                              PackColor(color), text);
                line_y += size.y + 1.0f;
            };
            char line[64]{};
            if (config.player_distance && have_distance) {
                std::snprintf(line, sizeof(line), "%.1fm", distance * 0.01905f);
                draw_text(line, config.distance_color);
            }
            if (config.player_velocity && snap->have_velocity) {
                const float speed = std::sqrt(snap->velocity.x * snap->velocity.x +
                                              snap->velocity.y * snap->velocity.y +
                                              snap->velocity.z * snap->velocity.z);
                std::snprintf(line, sizeof(line), "%d u/s", static_cast<int>(speed + 0.5f));
                draw_text(line, config.velocity_color);
            }
            if (config.player_simulation && snap->have_sim_time) {
                std::snprintf(line, sizeof(line), "%.2f s", snap->sim_time);
                draw_text(line, config.simulation_color);
            }
        }
    }

    PublishLuaEspRow(index, *snap, row, config, feed, left, top, right,
                     bottom, distance, have_distance);
}

// Click manager: while the recovered entities_click_manager_key is held, a left
// click toggles the entity nearest the crosshair into a persistent managed set.
// Managed entities get an amber marker regardless of the entity-list filters.
namespace {
std::vector<int> g_click_managed;
bool g_click_managed_loaded = false;

void ClickManagerPath(char* out, size_t size) {
    const char* appdata = std::getenv("APPDATA");
    if (!appdata) { out[0] = 0; return; }
    std::snprintf(out, size, "%s\\kirkware", appdata);
    CreateDirectoryA(out, nullptr);
    std::snprintf(out, size, "%s\\kirkware\\managed.txt", appdata);
}
void LoadClickManager() {
    if (g_click_managed_loaded) return;
    g_click_managed_loaded = true;
    char path[MAX_PATH];
    ClickManagerPath(path, sizeof(path));
    if (!path[0]) return;
    FILE* f = nullptr;
    if (fopen_s(&f, path, "r") != 0 || !f) return;
    int idx = 0;
    while (std::fscanf(f, "%d", &idx) == 1) {
        if (idx > 0) g_click_managed.push_back(idx);
    }
    std::fclose(f);
    KW_INFO(Esp, "click manager loaded %zu entity index(es)", g_click_managed.size());
}
void SaveClickManager() {
    char path[MAX_PATH];
    ClickManagerPath(path, sizeof(path));
    if (!path[0]) return;
    FILE* f = nullptr;
    if (fopen_s(&f, path, "w") != 0 || !f) return;
    for (int idx : g_click_managed) std::fprintf(f, "%d\n", idx);
    std::fclose(f);
}
bool IsClickManaged(int index) {
    return std::find(g_click_managed.begin(), g_click_managed.end(), index) !=
           g_click_managed.end();
}
void ToggleClickManaged(int index) {
    auto it = std::find(g_click_managed.begin(), g_click_managed.end(), index);
    if (it == g_click_managed.end()) {
        g_click_managed.push_back(index);
        KW_INFO(Esp, "click manager: added entity %d", index);
    } else {
        g_click_managed.erase(it);
        KW_INFO(Esp, "click manager: removed entity %d", index);
    }
    SaveClickManager();
}
}

// Walks the entity list, picks the entity whose projected origin is nearest the
// crosshair (screen centre; the engine recenters the cursor), and toggles it on
// a click. Runs after the render passes so it uses the same viewport projection.
void UpdateClickManager(int max_entities) noexcept {
    LoadClickManager();
    auto& mgr = menu::GetConfigPersistence().Manager();
    const int key = mgr.Get<int>("entities_click_manager_key").value_or(0);
    // Key style 0/1/2 = hold/toggle/always, same modes as the keybind poller.
    const int style = mgr.Get<int>("entities_click_manager_key_style").value_or(0);
    static bool prev_down = false;
    static bool latched = false;
    const bool menu_open = kirkware::GetCore().Menu().state.open;
    const bool raw_down = key > 0 && !menu_open &&
                          (GetAsyncKeyState(key) & 0x8000) != 0;
    bool down = raw_down;
    if (key <= 0) {
        latched = false;
    } else if (style == 2) {
        down = !menu_open;
    } else if (style == 1) {
        if (raw_down && !prev_down) latched = !latched;
        down = latched;
    }
    const bool clicked = down && !prev_down &&
                         (GetAsyncKeyState(VK_LBUTTON) & 0x8000) != 0;
    prev_down = down;

    if (clicked) {
        const float cx = static_cast<float>(g_screen_w) * 0.5f;
        const float cy = static_cast<float>(g_screen_h) * 0.5f;
        int best = -1;
        float best_dist = 80.0f;
        for (int i = 1; i <= max_entities; ++i) {
            void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!entity) continue;
            void** vmt = *reinterpret_cast<void***>(entity);
            if (!sdk::IsPointerInClientImage(vmt) || !vmt[9]) continue;
            using GetAbsOriginFn = const Vector3& (*)(void*);
            const Vector3& origin = reinterpret_cast<GetAbsOriginFn>(vmt[9])(entity);
            Vector3 screen{};
            if (!WorldToScreen(origin, screen)) continue;
            const float dx = screen.x - cx;
            const float dy = screen.y - cy;
            const float dist = std::sqrt(dx * dx + dy * dy);
            if (dist < best_dist) {
                best_dist = dist;
                best = i;
            }
        }
        if (best > 0) {
            ToggleClickManaged(best);
        } else {
            KW_INFO(Esp, "click manager: no entity near crosshair");
        }
    }

    // Marker pass.
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw || g_click_managed.empty()) return;
    for (int index : g_click_managed) {
        void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, index);
        if (!entity) continue;
        void** vmt = *reinterpret_cast<void***>(entity);
        if (!sdk::IsPointerInClientImage(vmt) || !vmt[9]) continue;
        using GetAbsOriginFn = const Vector3& (*)(void*);
        const Vector3& origin = reinterpret_cast<GetAbsOriginFn>(vmt[9])(entity);
        Vector3 screen{};
        if (!WorldToScreen(origin, screen)) continue;
        const ImU32 amber = IM_COL32(255, 190, 40, 230);
        const float r = 4.0f;
        draw->AddQuadFilled(
            ImVec2(screen.x, screen.y - r), ImVec2(screen.x + r, screen.y),
            ImVec2(screen.x, screen.y + r), ImVec2(screen.x - r, screen.y), amber);
        char tag[32];
        std::snprintf(tag, sizeof(tag), "managed %d", index);
        draw->AddText(ImVec2(screen.x + r + 2.0f, screen.y - 5.0f), amber, tag);
    }
}

void RenderEntityESP(void* entity, int index) noexcept {
    kirkware::telemetry::Hit("esp.entity");
    auto& config = GetESPConfig();
    if (!config.entities_enable || !entity) return;

    // Dormant entities are drawn only when entities_dormant is set; the channels
    // are identical to the player path. Unresolved means unknown, and an unknown
    // state never hides an entity.
    if (!config.entities_dormant && g_esp_networkable.IsResolved() &&
        g_esp_networkable.IsDormant(index)) {
        return;
    }

    // Slots are the recovered ones from the original payload's entity ESP
    // (00030E10_FUN_1e5dcc30e10.c): entity vtable slot 9 is GetAbsOrigin and
    // slot 10 is GetAbsAngles — reading slot 10 as a position produced the
    // angle-tuple "origins" that scattered boxes over the map. On the
    // collideable, slot 3 is OBBMins and slot 4 is OBBMaxs.
    void** ent_vmt = *reinterpret_cast<void***>(entity);
    if (!ent_vmt || !ent_vmt[9]) return;
    using GetAbsOriginFn = const Vector3& (*)(void*);

    const Vector3& origin = reinterpret_cast<GetAbsOriginFn>(ent_vmt[9])(entity);

    // Class gate: only world objects the entity ESP is for (props, ragdolls,
    // NPCs, weapons/items, vehicles, scripted entities). The client entity list
    // also carries map internals — logic/env/info/controller entities — which
    // sit at world origin and would otherwise paint boxes over nothing.
    const char* rtti = sdk::EntityRttiName(entity);
    if (!rtti) return;
    static constexpr const char* kEntityClassNeedles[] = {
        "Prop", "Ragdoll", "NPC", "AI_", "Weapon", "Item", "Ammo", "Vehicle",
        "SENT",
    };
    bool known_class = false;
    for (const char* needle : kEntityClassNeedles) {
        if (std::strstr(rtti, needle)) { known_class = true; break; }
    }
    if (!known_class) return;

    Vector3 mins{origin.x - 12.0f, origin.y - 12.0f, origin.z + 0.0f};
    Vector3 maxs{origin.x + 12.0f, origin.y + 12.0f, origin.z + 12.0f};
    if (!config.entities_hardcoded_bbox) {
        using GetCollideableFn = void* (*)(void*);
        using GetOBBFn = const Vector3& (*)(void*);
        if (ent_vmt[3]) {
            if (void* collideable = reinterpret_cast<GetCollideableFn>(ent_vmt[3])(entity)) {
                void** col_vmt = *reinterpret_cast<void***>(collideable);
                if (col_vmt && col_vmt[3] && col_vmt[4]) {
                    const Vector3& cmins =
                        reinterpret_cast<GetOBBFn>(col_vmt[3])(collideable);
                    const Vector3& cmaxs =
                        reinterpret_cast<GetOBBFn>(col_vmt[4])(collideable);
                    mins = {origin.x + cmins.x, origin.y + cmins.y, origin.z + cmins.z};
                    maxs = {origin.x + cmaxs.x, origin.y + cmaxs.y, origin.z + cmaxs.z};
                }
            }
        }
    }

    // Distance from the local player; unknown local origin leaves the filter off.
    float distance = 0.0f;
    bool have_distance = false;
    if (sdk::g_int.entity_list && sdk::g_int.engine) {
        const int local_index = sdk::EngineGetLocalPlayer(sdk::g_int.engine);
        void* local = local_index > 0
            ? sdk::EntityListGetClientEntity(sdk::g_int.entity_list, local_index) : nullptr;
        if (local) {
            void** local_vmt = *reinterpret_cast<void***>(local);
            if (local_vmt && local_vmt[9]) {
                const Vector3& local_origin =
                    reinterpret_cast<GetAbsOriginFn>(local_vmt[9])(local);
                distance = GetDistance(origin, local_origin);
                have_distance = true;
            }
        }
    }
    if (config.entities_render_distance > 0 && have_distance &&
        distance > static_cast<float>(config.entities_render_distance)) {
        return;
    }

    // secret.listener should_draw_entity: a callback answering true blocks the
    // entity from the ESP ("return true -- blocks").
    if (lua::ListenerShouldDrawEntity(index)) return;

    if (config.entities_box) {
        if (config.entities_box_style == 1) {
            Vector3 corners[8] = {
                {mins.x, mins.y, mins.z}, {maxs.x, mins.y, mins.z},
                {maxs.x, maxs.y, mins.z}, {mins.x, maxs.y, mins.z},
                {mins.x, mins.y, maxs.z}, {maxs.x, mins.y, maxs.z},
                {maxs.x, maxs.y, maxs.z}, {mins.x, maxs.y, maxs.z},
            };
            Vector3 screen[8];
            bool valid[8];
            for (int i = 0; i < 8; ++i) valid[i] = WorldToScreen(corners[i], screen[i]);
            DrawBox3D(screen, valid, config.entities_box_color, 1.0f);
        } else {
            DrawBox(mins, maxs, config.entities_box_color, 1.0f);
        }
    }
    if (config.entities_name) {
        char label[64];
        // ".?AVC_PhysPropMultiplayer@@" -> "PhysPropMultiplayer".
        const char* start = std::strstr(rtti, ".?AV");
        start = start ? start + 4 : rtti;
        const char* end = std::strstr(start, "@@");
        if (!end) end = start + std::strlen(start);
        if (start[0] == 'C' && start[1] == '_') start += 2;
        const size_t len = static_cast<size_t>(end - start);
        std::snprintf(label, sizeof(label), "%.*s",
                      static_cast<int>(std::min(len, sizeof(label) - 1)), start);
        DrawText(Vector3{origin.x, origin.y, origin.z + maxs.z + 14.0f}, label,
                 config.entities_name_color);
    }
    if (config.entities_index) {
        char label[24];
        std::snprintf(label, sizeof(label), "[%d]", index);
        DrawText(Vector3{origin.x, origin.y, origin.z + maxs.z + 28.0f}, label,
                 config.entities_index_color);
    }
    if (config.entities_distance && have_distance) {
        char label[32];
        std::snprintf(label, sizeof(label), "%dm", static_cast<int>(distance));
        DrawText(Vector3{origin.x, origin.y, origin.z + maxs.z + 2.0f}, label,
                 config.entities_distance_color);
    }

    // secret.listener draw_entity_esp: callback-returned draw items. Bounds
    // come from the projected collision box; no projection means no draw.
    Vector3 corners[8] = {
        {mins.x, mins.y, mins.z}, {maxs.x, mins.y, mins.z},
        {maxs.x, maxs.y, mins.z}, {mins.x, maxs.y, mins.z},
        {mins.x, mins.y, maxs.z}, {maxs.x, mins.y, maxs.z},
        {maxs.x, maxs.y, maxs.z}, {mins.x, maxs.y, maxs.z},
    };
    float box_left = 1e9f, box_top = 1e9f;
    float box_right = -1e9f, box_bottom = -1e9f;
    bool any_corner = false;
    for (int i = 0; i < 8; ++i) {
        Vector3 screen{};
        if (!WorldToScreen(corners[i], screen)) continue;
        any_corner = true;
        box_left = std::min(box_left, screen.x);
        box_right = std::max(box_right, screen.x);
        box_top = std::min(box_top, screen.y);
        box_bottom = std::max(box_bottom, screen.y);
    }
    if (any_corner) {
        lua::ListenerEntityCtx ctx{};
        ctx.index = index;
        ctx.bounds[0] = static_cast<std::int32_t>(std::lround(box_left));
        ctx.bounds[1] = static_cast<std::int32_t>(std::lround(box_top));
        ctx.bounds[2] =
            static_cast<std::int32_t>(std::lround(box_right - box_left));
        ctx.bounds[3] =
            static_cast<std::int32_t>(std::lround(box_bottom - box_top));
        ctx.distance = have_distance ? distance : 0.0f;
        ctx.dormant = g_esp_networkable.IsResolved() &&
                      g_esp_networkable.IsDormant(index);
        auto clamp_byte = [](float value) {
            int byte = static_cast<int>(value * 255.0f);
            if (byte < 0) byte = 0;
            if (byte > 255) byte = 255;
            return static_cast<std::uint8_t>(byte);
        };
        ctx.team_color[0] = clamp_byte(config.entities_box_color.x);
        ctx.team_color[1] = clamp_byte(config.entities_box_color.y);
        ctx.team_color[2] = clamp_byte(config.entities_box_color.z);
        ctx.team_color[3] = clamp_byte(config.entities_box_color.w);
        RenderListenerDrawItems(lua::ListenerDrawEntityEsp(ctx), config,
                                box_left, box_top, box_right, box_bottom);
    }
}

static ImVec4 RainbowCrosshairColor() noexcept {
    const float t = static_cast<float>(GetTickCount64() % 6000ull) / 6000.0f;
    const float h = t * 6.0f;
    const int sector = static_cast<int>(h) % 6;
    const float f = h - std::floor(h);
    float r = 0.0f, g = 0.0f, b = 0.0f;
    switch (sector) {
        case 0: r = 1.0f; g = f; break;
        case 1: r = 1.0f - f; g = 1.0f; break;
        case 2: g = 1.0f; b = f; break;
        case 3: g = 1.0f - f; b = 1.0f; break;
        case 4: r = f; b = 1.0f; break;
        default: r = 1.0f; b = 1.0f - f; break;
    }
    auto quantise = [](float v) { return std::round(v * 31.0f) / 31.0f; };
    return ImVec4(quantise(r), quantise(g), quantise(b), 1.0f);
}

void RenderCrosshair() noexcept {
    auto& config = GetESPConfig();
    if (!config.other_crosshair) return;
    if (g_screen_w <= 0 || g_screen_h <= 0) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;

    const ImVec2 center(g_screen_w * 0.5f, g_screen_h * 0.5f);
    const float size = std::max(1.0f, static_cast<float>(config.other_crosshair_size));
    const float thickness =
        std::max(1.0f, static_cast<float>(config.other_crosshair_thickness));
    const ImVec4 color = config.other_crosshair_rainbow ? RainbowCrosshairColor()
                                                        : config.crosshair_color;
    const ImU32 col = PackColor(color);
    const ImU32 outline = PackColor(config.crosshair_outline_color);
    const bool draw_outline = config.other_crosshair_outline;
    const float outline_thickness = thickness + 2.0f;

    const float rot = static_cast<float>(config.other_crosshair_rotation) *
                      3.14159265358979323846f / 180.0f;

    // A filled rotated bar, matching the original's rotated-rect draw
    // (helper 0x1E5DCDE0CA0). "size" is the bar's full length there, so a
    // size of 20 spans 20 px, not 40.
    auto bar = [&](const ImVec2& c, float angle, float length, float width,
                   ImU32 bar_col) {
        const float ca = std::cos(angle), sa = std::sin(angle);
        const float hx = std::max(0.5f, length * 0.5f);
        const float hy = std::max(0.5f, width * 0.5f);
        auto local = [&](float x, float y) {
            return ImVec2(c.x + x * ca - y * sa, c.y + x * sa + y * ca);
        };
        draw->AddQuadFilled(local(-hx, -hy), local(hx, -hy), local(hx, hy),
                            local(-hx, hy), bar_col);
    };

    int style = config.other_crosshair_style;
    if (style < 0 || style > 3) style = 0;

    // Style pairing measured in the renderer 0x1E4210 on 2026-12-11:
    //   style 0 -> plain keyed size/thickness cross (rotated-rect draws over
    //              the common outline group; 0x1E5DCDE0E10)
    //   style 1 -> 8 randomized line segments, size_s + accumulating speed
    //              (wrap 89 deg) + thickness_s (0x1E5DCDEDD40 arms)
    //   style 2 -> rotating icosahedron wireframe, size_i radius + speed_i
    //              (0x1E5DCDE11A0)
    //   style 3 -> no extra arm.
    switch (style) {
        case 0: {
            if (draw_outline) {
                bar(center, rot, size, outline_thickness, outline);
                bar(center, rot + 1.5707963267948966f, size, outline_thickness,
                    outline);
            }
            bar(center, rot, size, thickness, col);
            bar(center, rot + 1.5707963267948966f, size, thickness, col);
            break;
        }
        case 1: {
            static float burst_angle_deg = 0.0f;
            burst_angle_deg += config.other_crosshair_speed * 3.0f;
            if (burst_angle_deg > 89.0f || burst_angle_deg < -89.0f) {
                burst_angle_deg = 0.0f;
            }
            const float draw_thickness = std::max(
                1.0f, static_cast<float>(config.other_crosshair_thickness_s));
            const float reach = std::max(
                2.0f, static_cast<float>(config.other_crosshair_size_s));
            const float base = rot + burst_angle_deg * 3.14159265358979323846f /
                                         180.0f;
            std::uint32_t rng =
                static_cast<std::uint32_t>(GetTickCount64()) | 1u;
            auto frand = [&rng]() {
                rng ^= rng << 13;
                rng ^= rng >> 17;
                rng ^= rng << 5;
                return static_cast<float>(rng & 0xFFFFu) / 65535.0f;
            };
            for (int arm = 0; arm < 4; ++arm) {
                const float angle = base + static_cast<float>(arm) * 1.5707963267948966f;
                const float dx = std::cos(angle), dy = std::sin(angle);
                for (int seg = 0; seg < 2; ++seg) {
                    const float inner = 1.0f + frand() * 2.0f;
                    const float outer = inner + 1.0f + frand() * reach;
                    const ImVec2 a(center.x + dx * inner, center.y + dy * inner);
                    const ImVec2 b(center.x + dx * outer, center.y + dy * outer);
                    if (draw_outline) {
                        draw->AddLine(a, b, outline, draw_thickness + 2.0f);
                    }
                    draw->AddLine(a, b, col, draw_thickness);
                }
            }
            break;
        }
        case 2: {
            // Icosahedron wireframe with the original's slow rotation. The
            // oracle rotates in world space and projects with the current
            // view matrix; at the screen centre a fixed 90-degree FOV at
            // 48 units reads the same and needs no camera state.
            static float ico_rx = 0.0f, ico_ry = 0.0f;
            ico_rx += config.other_crosshair_speed_i * 6.0f;
            ico_ry += config.other_crosshair_speed_i * 9.0f;
            if (ico_rx > 360.0f) ico_rx -= 360.0f;
            if (ico_ry > 360.0f) ico_ry -= 360.0f;
            const float rx = ico_rx * 3.14159265358979323846f / 180.0f;
            const float ry = ico_ry * 3.14159265358979323846f / 180.0f;
            const float radius =
                std::max(1.0f, static_cast<float>(config.other_crosshair_size_i));
            const float focal = g_screen_h * 0.5f;
            const float dist = 48.0f;
            static constexpr float kPhi = 1.6180339887f;
            static const float kVertices[12][3] = {
                {-1.0f, kPhi, 0.0f},  {1.0f, kPhi, 0.0f},
                {-1.0f, -kPhi, 0.0f}, {1.0f, -kPhi, 0.0f},
                {0.0f, -1.0f, kPhi},  {0.0f, 1.0f, kPhi},
                {0.0f, -1.0f, -kPhi}, {0.0f, 1.0f, -kPhi},
                {kPhi, 0.0f, -1.0f},  {kPhi, 0.0f, 1.0f},
                {-kPhi, 0.0f, -1.0f}, {-kPhi, 0.0f, 1.0f}};
            static constexpr int kFaces[20][3] = {
                {0, 11, 5}, {0, 5, 1},  {0, 1, 7},  {0, 7, 10}, {0, 10, 11},
                {1, 5, 9},  {5, 11, 4}, {11, 10, 2}, {10, 7, 6}, {7, 1, 8},
                {3, 9, 4},  {3, 4, 2},  {3, 2, 6},  {3, 6, 8},  {3, 8, 9},
                {4, 9, 5},  {2, 4, 11}, {6, 2, 10}, {8, 6, 7},  {9, 8, 1}};
            ImVec2 projected[12];
            bool valid[12]{};
            const float cy = std::cos(ry), sy = std::sin(ry);
            const float cx = std::cos(rx), sx = std::sin(rx);
            for (int i = 0; i < 12; ++i) {
                float x = kVertices[i][0] * radius;
                float y = kVertices[i][1] * radius;
                float z = kVertices[i][2] * radius;
                const float x1 = x * cy + z * sy;
                const float z1 = -x * sy + z * cy;
                const float y1 = y * cx - z1 * sx;
                const float z2 = y * sx + z1 * cx;
                const float w = dist + z2;
                if (w < 1.0f) continue;
                const float scale = focal / w;
                projected[i] = ImVec2(center.x + x1 * scale,
                                      center.y - y1 * scale);
                valid[i] = true;
            }
            for (const auto& face : kFaces) {
                for (int e = 0; e < 3; ++e) {
                    const int a = face[e], b = face[(e + 1) % 3];
                    if (!valid[a] || !valid[b]) continue;
                    draw->AddLine(projected[a], projected[b], col, 1.5f);
                }
            }
            break;
        }
        case 3:
            break;
    }
}

void RenderTracers() noexcept {
    auto& config = GetESPConfig();
    TracerCapture& capture = TracerCapture::Instance();
    capture.SetEnabled(config.other_tracer);
    if (!config.other_tracer) return;
    if (g_screen_w <= 0 || g_screen_h <= 0) return;

    // Shot records routinely end off-screen (a 4096-unit wall shot): the
    // oracle clips at draw time, so project without the viewport rejection
    // that normal ESP labels use. ImGui clips to the frame itself.
    auto project_unclipped = [](const Vector3& world, Vector3& screen) {
        recovered::ProjectionVector3 projected{screen.x, screen.y, screen.z};
        const bool valid = integration::Project({world.x, world.y, world.z},
                                                projected, /*check_viewport=*/false);
        if (valid) screen = {projected.x, projected.y, projected.z};
        return valid;
    };

    // Arm the slot-16 capture on the local player (oracle install site
    // 0x1BD0C0). Tick() is a no-op once the vtable is armed. The shot hook
    // only queues src/dir; traces resolve here, on the render thread.
    void* local_entity = nullptr;
    if (sdk::g_int.engine && sdk::g_int.entity_list &&
        sdk::IsPointerInClientImage(sdk::g_int.entity_list)) {
        const int local_index = sdk::EngineGetLocalPlayer(sdk::g_int.engine);
        if (local_index > 0) {
            local_entity =
                sdk::EntityListGetClientEntity(sdk::g_int.entity_list, local_index);
            capture.Tick(local_entity);
        }
    }

    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;

    const std::uint64_t now = GetTickCount64();
    const std::uint64_t window_ms =
        static_cast<std::uint64_t>(std::max(1, config.other_tracer_time)) * 1000ull;
    const bool box_mode = config.other_tracer_visualization == 1;
    const float edge = 3.0f;

    capture.ResolvePending(reinterpret_cast<std::uintptr_t>(local_entity), now,
                           static_cast<unsigned>(window_ms));
    TracerRecord records[TracerCapture::kMax]{};
    const int count = capture.CopyRecent(records, TracerCapture::kMax, now,
                                         static_cast<unsigned>(window_ms));
    int drawn = 0;
    for (int i = 0; i < count; ++i) {
        const TracerRecord& record = records[i];
        const std::uint64_t age =
            record.when_ms > now ? 0 : now - record.when_ms;
        const float alpha =
            1.0f - static_cast<float>(age) / static_cast<float>(window_ms);
        const ImU32 line_color = PackColor(WithAlpha(config.tracer_line_color, alpha));
        const ImU32 box_color = PackColor(WithAlpha(config.tracer_box_color, alpha));

        if (box_mode) {
            Vector3 corners[8];
            for (int c = 0; c < 8; ++c) {
                corners[c] = Vector3{record.impact[0] + ((c & 1) ? edge : -edge),
                                     record.impact[1] + ((c & 2) ? edge : -edge),
                                     record.impact[2] + ((c & 4) ? edge : -edge)};
            }
            Vector3 screen[8];
            bool ok[8]{};
            for (int c = 0; c < 8; ++c) ok[c] = project_unclipped(corners[c], screen[c]);
            static constexpr int kEdges[12][2] = {
                {0, 1}, {0, 2}, {0, 4}, {1, 3}, {1, 5}, {2, 3},
                {2, 6}, {3, 7}, {4, 5}, {4, 6}, {5, 7}, {6, 7}};
            for (const auto& e : kEdges) {
                if (!ok[e[0]] || !ok[e[1]]) continue;
                draw->AddLine(ImVec2(screen[e[0]].x, screen[e[0]].y),
                              ImVec2(screen[e[1]].x, screen[e[1]].y), box_color, 1.5f);
            }
            if (drawn == 0) {
                KW_EVERY_MS("esp.tracer.box", 2000, Esp, Debug,
                            "tracer box imp=(%.1f,%.1f,%.1f) c0=(%.1f,%.1f) "
                            "c7=(%.1f,%.1f) ok=%d%d",
                            record.impact[0], record.impact[1], record.impact[2],
                            screen[0].x, screen[0].y, screen[7].x, screen[7].y,
                            ok[0] ? 1 : 0, ok[7] ? 1 : 0);
            }
            ++drawn;
            continue;
        }

        // Oracle geometry: the record's first point is Src advanced 10 units
        // along the shot direction (0x1B1E60 lines 244-246), the second the
        // trace endpos. Draw exactly those.
        const Vector3 from{record.src[0] + record.dir[0] * 10.0f,
                           record.src[1] + record.dir[1] * 10.0f,
                           record.src[2] + record.dir[2] * 10.0f};
        const Vector3 to{record.impact[0], record.impact[1], record.impact[2]};
        Vector3 from_screen{}, to_screen{};
        if (!project_unclipped(from, from_screen) ||
            !project_unclipped(to, to_screen)) {
            continue;
        }
        draw->AddLine(ImVec2(from_screen.x, from_screen.y),
                      ImVec2(to_screen.x, to_screen.y), line_color, 1.5f);
        ++drawn;
        if (drawn == 1) {
            KW_EVERY_MS("esp.tracer.geom", 2000, Esp, Debug,
                        "tracer src=(%.1f,%.1f,%.1f) imp=(%.1f,%.1f,%.1f) "
                        "from_scr=(%.1f,%.1f) to_scr=(%.1f,%.1f)",
                        record.src[0], record.src[1], record.src[2],
                        record.impact[0], record.impact[1], record.impact[2],
                        from_screen.x, from_screen.y, to_screen.x, to_screen.y);
        }
    }
    KW_EVERY_MS("esp.tracers", 2000, Esp, Debug,
                "tracers rows=%d drawn=%d vis=%d hook=%d time=%d", count, drawn,
                box_mode ? 1 : 0, capture.HooksInstalled() ? 1 : 0,
                config.other_tracer_time);
}

// Degrees -> pixels for the circle the oracle draws (renderer 0x1E4210 block
// at 0x1E5DCDEBCxx). Measured expression, instruction for instruction:
//   radius = tanf(fov * deg2rad) / tanf(view_fov * deg2rad * 0.5) * (screen_h * 0.5)
// The numerator has NO half-angle and there is no aspect term; the same
// expression is the candidate gate in 0x8C90 / 0x1B2A60 (see
// gameplay-next/fov_circle_8c90.hpp, checkpoint `phase2k`).
static float FovRadiusPixels(float fov_degrees) noexcept {
    if (g_view_fov <= 0 || g_screen_w <= 0 || g_screen_h <= 0) return 0.0f;
    constexpr float kDegToRad = 0.01745329238474369f;
    const float num = std::tan(fov_degrees * kDegToRad);
    const float den = std::tan(g_view_fov * kDegToRad * 0.5f);
    return num / den * (static_cast<float>(g_screen_h) * 0.5f);
}

// Both oracle circle blocks draw only when `fov < 90 && screen_h/2 > radius`
// (0x1E4210: `v545 < 90.0 && v546 > v548` for legit, same pair for rage).
// The border/fill pass geometry itself is not decoded yet; the drawn radius is
// the measured half-height cone.
static bool FovCircleVisible(float fov_degrees, float radius) noexcept {
    return fov_degrees < 90.0f &&
           static_cast<float>(g_screen_h) * 0.5f > radius;
}

void RenderFOVCircles() noexcept {
    auto& config = GetESPConfig();
    if (!config.fov_circle_legit_enable && !config.fov_circle_rage_enable) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    float cx = g_screen_w * 0.5f;
    float cy = g_screen_h * 0.5f;

    // Legit FOV circle
    if (config.fov_circle_legit_enable) {
        float radius = FovRadiusPixels(config.legit_fov);
        if (FovCircleVisible(config.legit_fov, radius)) {
            draw->AddCircle(
                ImVec2(cx, cy), radius,
                IM_COL32(static_cast<int>(config.fov_circle_legit.x * 255),
                         static_cast<int>(config.fov_circle_legit.y * 255),
                         static_cast<int>(config.fov_circle_legit.z * 255),
                         static_cast<int>(config.fov_circle_legit.w * 255)),
                0, 2.0f);
            if (config.fov_circle_legit_border.w > 0.0f) {
                draw->AddCircle(
                    ImVec2(cx, cy), radius,
                    IM_COL32(static_cast<int>(config.fov_circle_legit_border.x * 255),
                             static_cast<int>(config.fov_circle_legit_border.y * 255),
                             static_cast<int>(config.fov_circle_legit_border.z * 255),
                             static_cast<int>(config.fov_circle_legit_border.w * 255)),
                    0, 1.0f);
            }
        }
    }

    // Rage FOV circle
    if (config.fov_circle_rage_enable) {
        float radius = FovRadiusPixels(config.rage_fov);
        if (FovCircleVisible(config.rage_fov, radius)) {
            draw->AddCircle(
                ImVec2(cx, cy), radius,
                IM_COL32(static_cast<int>(config.fov_circle_rage.x * 255),
                         static_cast<int>(config.fov_circle_rage.y * 255),
                         static_cast<int>(config.fov_circle_rage.z * 255),
                         static_cast<int>(config.fov_circle_rage.w * 255)),
                0, 2.0f);
            if (config.fov_circle_rage_border.w > 0.0f) {
                draw->AddCircle(
                    ImVec2(cx, cy), radius,
                    IM_COL32(static_cast<int>(config.fov_circle_rage_border.x * 255),
                             static_cast<int>(config.fov_circle_rage_border.y * 255),
                             static_cast<int>(config.fov_circle_rage_border.z * 255),
                             static_cast<int>(config.fov_circle_rage_border.w * 255)),
                    0, 1.0f);
            }
        }
    }
}

void RenderHealthArmorBars() noexcept {
    // Draw health/armor bars next to player boxes
    // Based on hpbar_style and arbar_style
}

void RenderSkeleton(void* entity) noexcept {
    // Draw bone connections
    // static constexpr std::array<std::pair<int, int>, 20> bone_pairs = {{
    //     {0, 1}, {1, 2}, {2, 3}, {3, 4},  // spine
    //     {1, 5}, {5, 6}, {6, 7},           // left arm
    //     {1, 8}, {8, 9}, {9, 10},          // right arm
    //     {0, 11}, {11, 12}, {12, 13},      // left leg
    //     {0, 14}, {14, 15}, {15, 16},      // right leg
    //     {5, 8}, {11, 14}                  // shoulders/hips
    // }};
    // For each pair: get bone positions, WorldToScreen, DrawLine
}

void RenderBacktrack() noexcept {
    auto& config = GetESPConfig();
    const auto& world = kirkware::GetCore().WorldState();
    const auto& history = kirkware::GetCore().History();
    const int current_tick = kirkware::GetCore().State().tick_count;
    const auto& last = kirkware::GetCore().LastTick();
    KW_EVERY_MS("esp.backtrack.enter", 5000, Esp, Debug,
                "backtrack enter on=%d all=%d world=%d tick=%d rage_target=%d",
                config.player_backtrack ? 1 : 0, config.player_backtrack_all ? 1 : 0,
                world.count, current_tick, last.rage_target);
    if (!config.player_backtrack) return;
    if (!world.have_local || world.count <= 0) return;
    if (current_tick <= 0) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;
    const ImU32 color = PackColor(config.backtrack_color);
    int drawn = 0;

    for (int i = 0; i < world.count; ++i) {
        const gameplay::PlayerSnapshot& player = world.players[i];
        if (!player.alive || player.dormant) continue;
        if (player.index == world.local_index || player.entity == world.local_entity) continue;
        if (!config.player_backtrack_all &&
            player.index != last.rage_target) {
            continue;
        }
        if (config.player_backtrack_teambased && world.local_team != 0 &&
            player.team == world.local_team) {
            continue;
        }
        // The ghost trails by backtrack_ticks (12 when the slider is unset),
        // bounded by the ring, so a moving target leaves a readable pose.
        int lag = 0;
        if (auto ticks =
                menu::GetConfigPersistence().Manager().Get<float>("backtrack_ticks")) {
            lag = static_cast<int>(std::lround(*ticks));
        }
        if (lag <= 0) lag = 12;
        if (lag > gameplay::HistoryBuffer::kMaxTicks) {
            lag = gameplay::HistoryBuffer::kMaxTicks;
        }
        const gameplay::HistoryRecord* record =
            gameplay::OldestBacktrackRecord(history, player.index, current_tick, lag);
        if (!record) {
            record = gameplay::NewestBacktrackRecord(history, player.index, current_tick,
                                                     lag);
        }
        if (!record) continue;
        const int age = current_tick - record->tick;
        if (age <= 0) continue;

        bool did_draw = false;
        if (record->bones.valid) {
            for (const gameplay::BoneEdge& edge : gameplay::kSkeletonEdges) {
                const gameplay::Vec3& a =
                    record->bones.points[static_cast<int>(edge.a)];
                const gameplay::Vec3& b =
                    record->bones.points[static_cast<int>(edge.b)];
                Vector3 sa{};
                Vector3 sb{};
                if (!WorldToScreen(Vector3{a.x, a.y, a.z}, sa) ||
                    !WorldToScreen(Vector3{b.x, b.y, b.z}, sb)) {
                    continue;
                }
                draw->AddLine(ImVec2(sa.x, sa.y), ImVec2(sb.x, sb.y), color, 1.0f);
                did_draw = true;
            }
        }
        if (!did_draw && record->head.z > record->origin.z + 1.0f) {
            Vector3 top{};
            Vector3 bottom{};
            if (WorldToScreen(Vector3{record->head.x, record->head.y, record->head.z}, top) &&
                WorldToScreen(Vector3{record->origin.x, record->origin.y, record->origin.z},
                              bottom)) {
                const float height = bottom.y - top.y;
                const float width = height * 0.42f;
                draw->AddRect(ImVec2(top.x - width * 0.5f, top.y),
                              ImVec2(top.x + width * 0.5f, bottom.y), color);
                did_draw = true;
            }
        }
        if (!did_draw) continue;
        ++drawn;
        char kwkey_7[32]{};
        KW_EVERY_MS(EspKey(kwkey_7, sizeof(kwkey_7), "esp.backtrack.", player.index),
                    2000, Esp, Debug,
                    "backtrack p%d tick=%d age=%d lag=%d bones=%d", player.index,
                    record->tick, age, lag, record->bones.valid ? 1 : 0);
    }
    if (drawn > 0) {
        KW_EVERY_MS("esp.backtrack", 5000, Esp, Debug, "backtrack ghosts=%d", drawn);
    }
}

void RenderRageVisualization() noexcept {
    // A9: draw the hitbox the rage pipeline selected, gated by the recovered
    // rage_visualization combo (0 off, 1 marker, 2 marker + label).
    auto& mgr = menu::GetConfigPersistence().Manager();
    const int mode = mgr.Get<int>("rage_visualization").value_or(0);
    if (mode == 0) return;
    const auto& tick = kirkware::GetCore().LastTick();
    if (tick.rage_target <= 0) return;
    const auto& world = kirkware::GetCore().WorldState();
    const gameplay::PlayerSnapshot* player = nullptr;
    for (int i = 0; i < world.count; ++i) {
        if (world.players[i].index == tick.rage_target) {
            player = &world.players[i];
            break;
        }
    }
    if (!player) return;
    int hitbox = tick.rage_hitbox;
    if (hitbox < 0) hitbox = 0;
    if (hitbox > 7) hitbox = 7;
    gameplay::Vec3 point = player->head;
    if (player->bones.valid && hitbox < static_cast<int>(gameplay::BonePoint::Count) &&
        player->bones.available[hitbox]) {
        point = player->bones.points[hitbox];
    } else if (hitbox == 1 || hitbox == 2) {
        point = player->chest;
    } else if (hitbox >= 3) {
        point = player->origin;
    }
    Vector3 projected{};
    if (!WorldToScreen(Vector3{point.x, point.y, point.z}, projected)) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;
    const ImVec2 at(projected.x, projected.y);
    draw->AddCircle(at, 8.0f, IM_COL32(255, 210, 60, 230), 0, 1.8f);
    draw->AddCircleFilled(at, 2.0f, IM_COL32(255, 210, 60, 255));
    if (mode >= 2) {
        char label[32];
        std::snprintf(label, sizeof(label), "p%d hb%d", tick.rage_target, hitbox);
        draw->AddText(ImVec2(at.x + 10.0f, at.y - 8.0f),
                      IM_COL32(255, 210, 60, 220), label);
    }
    KW_EVERY_MS("esp.rageviz", 2000, Esp, Debug,
                "rage viz p%d hitbox=%d mode=%d screen=(%.0f,%.0f)",
                tick.rage_target, hitbox, mode, projected.x, projected.y);
}

void RenderOffscreenArrows() noexcept {
    auto& config = GetESPConfig();
    if (!config.player_oof) return;
    if (g_screen_w <= 0 || g_screen_h <= 0) return;
    const auto& world = kirkware::GetCore().WorldState();
    if (!world.have_local || world.count <= 0) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;

    auto& feed = menu::GetPlayerFeed();
    const float cx = g_screen_w * 0.5f;
    const float cy = g_screen_h * 0.5f;
    const float inset = 24.0f;
    const float size = std::max(2.0f, static_cast<float>(config.player_oof_size));
    const float view_yaw = kirkware::GetCore().State().view_angles.y;
    const ImU32 color = PackColor(config.oof_color);
    const ImU32 outline = PackColor(config.oof_outline_color);
    const Vector3 local_origin{world.local_origin.x, world.local_origin.y,
                               world.local_origin.z};
    int arrow_count = 0;
    int last_index = -1;
    float last_x = 0.0f;
    float last_y = 0.0f;

    for (int i = 0; i < world.count; ++i) {
        const gameplay::PlayerSnapshot& player = world.players[i];
        if (!player.alive || player.dormant) continue;
        if (player.index == world.local_index || player.entity == world.local_entity) continue;
        const menu::PlayerFeedRow* row = FindFeedRow(player.index);
        const int team = row ? row->team : player.team;
        if (feed.local_team != 0 && team == feed.local_team) continue;

        const Vector3 origin{player.origin.x, player.origin.y, player.origin.z};
        if (config.player_oof_distance > 0) {
            const float metres = GetDistance(origin, local_origin) * 0.01905f;
            if (metres > static_cast<float>(config.player_oof_distance)) continue;
        }

        float dx = 0.0f;
        float dy = 0.0f;
        Vector3 projected{};
        const bool projected_ok = WorldToScreen(origin, projected);
        if (projected_ok) {
            if (projected.x >= 0.0f && projected.x <= g_screen_w &&
                projected.y >= 0.0f && projected.y <= g_screen_h) {
                continue;
            }
            dx = projected.x - cx;
            dy = projected.y - cy;
        } else {
            float delta = std::atan2(player.origin.y - world.local_origin.y,
                                     player.origin.x - world.local_origin.x) *
                          57.29577951308232f - view_yaw;
            while (delta > 180.0f) delta -= 360.0f;
            while (delta < -180.0f) delta += 360.0f;
            const float rad = delta * 0.0174532925199433f;
            dx = -std::sin(rad);
            dy = -std::cos(rad);
        }

        const ArrowPlacement placement =
            PlaceArrow(projected_ok, projected.x, projected.y, dx, dy, g_screen_w,
                       g_screen_h, inset);
        if (!placement.valid || placement.on_screen) continue;
        const float ux = std::cos(placement.angle);
        const float uy = std::sin(placement.angle);
        const ImVec2 tip(placement.x, placement.y);
        const ImVec2 base(tip.x - ux * size * 1.4f, tip.y - uy * size * 1.4f);
        const ImVec2 left(base.x - uy * size * 0.65f, base.y + ux * size * 0.65f);
        const ImVec2 right(base.x + uy * size * 0.65f, base.y - ux * size * 0.65f);
        draw->AddTriangleFilled(tip, left, right, color);
        draw->AddTriangle(tip, left, right, outline, 1.5f);
        ++arrow_count;
        last_index = player.index;
        last_x = placement.x;
        last_y = placement.y;
    }
    if (arrow_count > 0) {
        KW_EVERY_MS("esp.offarrows", 3000, Esp, Debug,
                    "offscreen arrows=%d last_p%d at=(%.0f,%.0f)", arrow_count,
                    last_index, last_x, last_y);
    }
}

void RenderHitNotify() noexcept {
    auto& config = GetESPConfig();
    const std::uint64_t now_ms = static_cast<std::uint64_t>(::GetTickCount64());
    constexpr unsigned lifetime_ms = 1400;
    if (!config.player_hit_notify) {
        g_hit_notify_feed.Prune(now_ms, 0);
        return;
    }
    g_hit_notify_feed.Prune(now_ms, lifetime_ms);
    if (g_hit_notify_feed.Count() == 0) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;
    ImFont* font = ImGui::GetFont();
    if (!font) return;
    const float base_size = ImGui::GetFontSize();
    int drawn = 0;
    int last_victim = -1;
    int last_damage = 0;
    float last_x = 0.0f;
    float last_y = 0.0f;
    for (int i = 0; i < g_hit_notify_feed.Count(); ++i) {
        const HitNotifyEvent* event = g_hit_notify_feed.At(i);
        if (!event) continue;
        const float alpha =
            HitNotifyFeed::Alpha(event->stamp_ms, now_ms, lifetime_ms);
        if (alpha <= 0.0f) continue;
        Vector3 world{event->x, event->y, event->z};
        if (event->x == 0.0f && event->y == 0.0f && event->z == 0.0f) {
            // Event carries no position; anchor on the victim's live head.
            const auto& world_state = kirkware::GetCore().WorldState();
            bool found = false;
            for (int p = 0; p < world_state.count; ++p) {
                if (world_state.players[p].index != event->victim_index) continue;
                world = {world_state.players[p].head.x,
                         world_state.players[p].head.y,
                         world_state.players[p].head.z + 10.0f};
                found = true;
                break;
            }
            if (!found) continue;
        }
        Vector3 screen{};
        if (!WorldToScreen(world, screen)) continue;
        const float age = 1.0f - alpha;  // 0 at the hit, 1 at expiry
        const ImVec2 pos(screen.x, screen.y - age * 28.0f);
        char text[24];
        std::snprintf(text, sizeof(text), "-%d", event->damage);
        const float size = base_size + 1.0f + alpha * 2.0f;
        draw->AddText(font, size, ImVec2(pos.x + 1.0f, pos.y + 1.0f),
                      IM_COL32(0, 0, 0, static_cast<int>(190.0f * alpha)), text);
        draw->AddText(font, size, pos,
                      IM_COL32(255, 84, 84, static_cast<int>(255.0f * alpha)),
                      text);
        last_victim = event->victim_index;
        last_damage = event->damage;
        last_x = pos.x;
        last_y = pos.y;
        ++drawn;
    }
    KW_EVERY_MS("esp.hitnotify", 2000, Esp, Debug,
                "hit notify events=%d drawn=%d last_p%d dmg=%d screen=(%.0f,%.0f)",
                g_hit_notify_feed.Count(), drawn, last_victim, last_damage, last_x,
                last_y);
}

void RenderEventListeners() noexcept {
    auto& mgr = menu::GetConfigPersistence().Manager();
    const bool enabled = mgr.Get<bool>("misc_event_listeners").value_or(true);
    const std::uint64_t now_ms = static_cast<std::uint64_t>(::GetTickCount64());
    if (!enabled) {
        g_event_feed.Prune(now_ms, 0);
        return;
    }
    constexpr unsigned lifetime_ms = 12000;
    g_event_feed.Prune(now_ms, lifetime_ms);
    if (g_event_feed.Count() == 0) return;
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    ImFont* font = ImGui::GetFont();
    if (!draw || !font) return;
    const float font_size = ImGui::GetFontSize() * 0.95f;
    float y = static_cast<float>(g_screen_h) - 26.0f;
    for (int i = g_event_feed.Count() - 1; i >= 0; --i) {
        const EventFeedEntry* entry = g_event_feed.At(i);
        if (!entry) continue;
        const float alpha = EventFeed::Alpha(entry->stamp_ms, now_ms, lifetime_ms);
        if (alpha <= 0.0f) continue;
        const ImVec2 size = ImGui::CalcTextSize(entry->text);
        y -= size.y + 4.0f;
        if (y < 120.0f) break;
        const ImVec2 pos(14.0f, y);
        draw->AddRectFilled(ImVec2(pos.x - 4.0f, pos.y - 1.0f),
                            ImVec2(pos.x + size.x + 4.0f, pos.y + size.y + 1.0f),
                            IM_COL32(0, 0, 0, static_cast<int>(130.0f * alpha)));
        draw->AddText(font, font_size, pos,
                      IM_COL32(224, 224, 224, static_cast<int>(255.0f * alpha)),
                      entry->text);
    }
    const EventFeedEntry* newest = g_event_feed.At(g_event_feed.Count() - 1);
    KW_EVERY_MS("esp.events", 3000, Esp, Debug, "event feed rows=%d newest='%s'",
                g_event_feed.Count(), newest ? newest->text : "-");
}

void RenderESP() noexcept {
    kirkware::telemetry::Scope frame_timer("esp.draw");
    kirkware::telemetry::Hit("esp.frame");
    UpdateScreenSize();
    if (g_screen_w <= 0 || g_screen_h <= 0) {
        KW_EVERY_MS("esp.no_viewport", 5000, Esp, Warn,
                    "ESP has no projected frame (viewport not set)");
        return;
    }
    RenderCrosshair();
    RenderRageVisualization();
    RenderTracers();
    RenderOffscreenArrows();
    RenderFOVCircles();

    if (!sdk::g_int.entity_list || !sdk::g_int.engine) return;

    // Verified live against build 2026.09.16:
    //   GetClientEntity — slot  3 (0x18), VClientEntityList003
    //   GetMaxEntities  — slot  6 (0x30), VClientEntityList003
    //   GetLocalPlayer  — slot 12 (0x60), VEngineClient015
    // Evidence: trial-readiness/evidence/live-vtable-verification.md
    if (!sdk::IsPointerInClientImage(sdk::g_int.entity_list)) return;

    int max_entities = sdk::EntityListGetMaxEntities(sdk::g_int.entity_list);
    if (max_entities <= 0 || max_entities > 0x3FFF) max_entities = 2048;

    const int local_index = sdk::EngineGetLocalPlayer(sdk::g_int.engine);
    void* local_ent = (local_index > 0)
        ? sdk::EntityListGetClientEntity(sdk::g_int.entity_list, local_index)
        : nullptr;

    if (!g_esp_networkable.IsResolved() && local_index > 0) {
        g_esp_networkable.Probe(local_index);
    }

    constexpr int kMaxPlayers = 64;
    const int player_limit = (max_entities < kMaxPlayers) ? max_entities : kMaxPlayers;

    KW_EVERY_MS("esp.loop", 3000, Render, Debug,
                "player loop limit=%d local=%d world_n=%d", player_limit, local_index,
                kirkware::GetCore().WorldState().count);
    for (int i = 1; i <= player_limit; ++i) {
        void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
        if (!entity || entity == local_ent) continue;

        // Entity vtable must be a committed page of client.dll; fail closed on a
        // stale/garbage entity pointer rather than calling through it.
        void** ent_vmt = *reinterpret_cast<void***>(entity);
        if (!sdk::IsPointerInClientImage(ent_vmt)) continue;
        // Only real players: the client entity list also holds brushes/props
        // at low indices when maxplayers is large.
        const bool is_player = sdk::EntityIsPlayer(entity);
        if (i <= 8) {
            char kwkey_8[32]{};
            KW_EVERY_MS(EspKey(kwkey_8, sizeof(kwkey_8), "esp.scan.", i), 3000,
                        Render, Debug, "scan i=%d ent=%p cls=%s player=%d", i, entity,
                        sdk::EntityRttiName(entity) ? sdk::EntityRttiName(entity) : "?",
                        is_player ? 1 : 0);
        }
        if (!is_player) continue;

        RenderPlayerESP(entity, i);
    }

    RenderBacktrack();

    // Entity ESP (non-player entities)
    const auto& config = GetESPConfig();
    if (config.entities_enable) {
        int drawn = 0;
        for (int i = kMaxPlayers + 1; i <= max_entities; ++i) {
            void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!entity) continue;

            void** ent_vmt = *reinterpret_cast<void***>(entity);
            if (!sdk::IsPointerInClientImage(ent_vmt)) continue;

            RenderEntityESP(entity, i);
            ++drawn;
        }
        KW_EVERY_MS("esp.entities", 5000, Esp, Debug, "entity pass: %d candidates", drawn);
    }
    if (config.player_target_line) {
        ImDrawList* draw = ImGui::GetBackgroundDrawList();
        const auto& tick = kirkware::GetCore().LastTick();
        if (!draw) return;
        const int target = tick.rage_target >= 0 ? tick.rage_target : tick.legit_target;
        if (target > 0) {
            const auto& world = kirkware::GetCore().WorldState();
            for (int i = 0; i < world.count; ++i) {
                const auto& player = world.players[i];
                if (player.index != target) continue;
                Vector3 to{};
                const Vector3 head{player.head.x, player.head.y, player.head.z};
                if (WorldToScreen(head, to)) {
                    Vector3 eye{world.local_eye.x, world.local_eye.y, world.local_eye.z};
                    Vector3 from{};
                    if (WorldToScreen(eye, from)) {
                        const ImVec4& tc = GetESPConfig().target_color;
                        draw->AddLine(ImVec2(from.x, from.y), ImVec2(to.x, to.y),
                                      IM_COL32(static_cast<int>(tc.x * 255),
                                               static_cast<int>(tc.y * 255),
                                               static_cast<int>(tc.z * 255),
                                               static_cast<int>(tc.w * 255)),
                                      1.5f);
                    }
                }
                break;
            }
        }
    }

    RenderHitNotify();
    RenderEventListeners();
    UpdateClickManager(max_entities);
    KW_EVERY_MS("esp.frame", 5000, Esp, Debug, "esp frame viewport=%dx%d players<=%d",
                g_screen_w, g_screen_h, player_limit);
}

} // namespace kirkware::esp