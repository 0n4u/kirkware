#include "esp.hpp"
#include "projection_binding.hpp"
#include "../sdk_interfaces.hpp"
#include <imgui.h>
#include <cmath>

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
static int g_screen_w = 0, g_screen_h = 0;

void InitializeFonts() noexcept {
    auto& config = GetESPConfig();
    if (g_esp_font) return;
    
    ImGuiIO& io = ImGui::GetIO();
    g_esp_font = io.Fonts->AddFontFromFileTTF(config.font_path.c_str(), 
                                                static_cast<float>(config.font_size), 
                                                nullptr, io.Fonts->GetGlyphRangesDefault());
    if (!g_esp_font) {
        g_esp_font = io.Fonts->AddFontDefault();
    }
    g_initialized = true;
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

void RenderPlayerESP(void* entity) noexcept {
    auto& config = GetESPConfig();
    if (!config.player_enable) return;
    if (!entity) return;

    // Get render bounds and origin via IClientEntity virtuals (standard Source layout)
    using GetCollideableFn = void*(*)(void*);
    using GetAbsOriginFn   = const Vector3&(*)(void*);
    using GetMinsFn        = const Vector3&(*)(void*);
    using GetMaxsFn        = const Vector3&(*)(void*);
    
    void** ent_vmt = *reinterpret_cast<void***>(entity);
    // IClientEntity usually has GetCollideable at slot 3 or similar; try slot 3
    void* collideable = nullptr;
    if (ent_vmt && ent_vmt[3]) {
        collideable = reinterpret_cast<GetCollideableFn>(ent_vmt[3])(entity);
    }
    if (!collideable) return;

    void** col_vmt = *reinterpret_cast<void***>(collideable);
    const Vector3& origin = reinterpret_cast<GetAbsOriginFn>(ent_vmt[10])(entity); // GetAbsOrigin
    const Vector3& mins   = reinterpret_cast<GetMinsFn>(col_vmt[1])(collideable);
    const Vector3& maxs   = reinterpret_cast<GetMaxsFn>(col_vmt[2])(collideable);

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
    bool any = false;
    for (int i = 0; i < 8; ++i) {
        if (!valid[i]) continue;
        any = true;
        if (screen[i].x < left) left = screen[i].x;
        if (screen[i].x > right) right = screen[i].x;
        if (screen[i].y < top) top = screen[i].y;
        if (screen[i].y > bottom) bottom = screen[i].y;
    }
    if (!any) return;

    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    if (!draw) return;

    if (config.player_box) {
        ImVec4 col = config.box_color;
        uint32_t c = IM_COL32((int)(col.x*255),(int)(col.y*255),(int)(col.z*255),(int)(col.w*255));
        draw->AddRect(ImVec2(left, top), ImVec2(right, bottom), c, 0.0f, 0, 1.0f);
    }

        if (config.player_name) {
        const char* name = "player";
        ImVec4 ncol = config.name_color;
        uint32_t nc = IM_COL32((int)(ncol.x*255),(int)(ncol.y*255),(int)(ncol.z*255),(int)(ncol.w*255));
        ImVec2 ts = ImGui::CalcTextSize(name);
        draw->AddText(ImVec2(left + (right-left)/2.0f - ts.x/2.0f, top - ts.y - 2.0f), nc, name);
    }
}

void RenderEntityESP(void* entity) noexcept {
    auto& config = GetESPConfig();
    if (!config.entities_enable) return;
    
    // Similar to player ESP but for entities
    // Check filter_owner, dormant, etc.
    // Draw box, name, distance based on config
}

void RenderCrosshair() noexcept {
    auto& config = GetESPConfig();
    if (!config.other_crosshair) return;
    
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    float cx = g_screen_w * 0.5f;
    float cy = g_screen_h * 0.5f;
    float size = static_cast<float>(config.other_crosshair_size);
    float thickness = static_cast<float>(config.other_crosshair_thickness);
    ImVec4 color = config.crosshair_color;
    
    uint32_t col = IM_COL32(static_cast<int>(color.x * 255), static_cast<int>(color.y * 255),
                            static_cast<int>(color.z * 255), static_cast<int>(color.w * 255));
    
    switch (config.other_crosshair_style) {
        case 0: // Default cross
            draw->AddLine(ImVec2(cx - size, cy), ImVec2(cx + size, cy), col, thickness);
            draw->AddLine(ImVec2(cx, cy - size), ImVec2(cx, cy + size), col, thickness);
            break;
        case 1: // Dot
            draw->AddCircleFilled(ImVec2(cx, cy), thickness * 2, col);
            break;
        case 2: // Circle
            draw->AddCircle(ImVec2(cx, cy), size, col, 0, thickness);
            break;
        case 3: // Circle cross
            draw->AddCircle(ImVec2(cx, cy), size, col, 0, thickness);
            draw->AddLine(ImVec2(cx - size, cy), ImVec2(cx + size, cy), col, thickness);
            draw->AddLine(ImVec2(cx, cy - size), ImVec2(cx, cy + size), col, thickness);
            break;
    }
    
    if (config.other_crosshair_rainbow) {
        // Rainbow animation - would use globals->curtime
    }
}

void RenderTracers() noexcept {
    auto& config = GetESPConfig();
    if (!config.other_tracer) return;
    
    // Draw lines from local player to enemies
    // Vector3 local_pos = g_int.local_player->GetAbsOrigin();
    // For each enemy: DrawLine(local_pos, enemy_pos, config.tracer_line_color);
}

void RenderFOVCircles() noexcept {
    auto& config = GetESPConfig();
    ImDrawList* draw = ImGui::GetBackgroundDrawList();
    float cx = g_screen_w * 0.5f;
    float cy = g_screen_h * 0.5f;
    
    // Legit FOV circle
    if (config.fov_circle_legit.w > 0.0f) {
        float radius = 0.5f; // Would be calculated from legit_fov
        draw->AddCircle(ImVec2(cx, cy), radius * g_screen_h,
                       IM_COL32(static_cast<int>(config.fov_circle_legit.x * 255),
                                static_cast<int>(config.fov_circle_legit.y * 255),
                                static_cast<int>(config.fov_circle_legit.z * 255),
                                static_cast<int>(config.fov_circle_legit.w * 255)),
                       0, 2.0f);
        if (config.fov_circle_legit_border.w > 0.0f) {
            draw->AddCircle(ImVec2(cx, cy), radius * g_screen_h,
                           IM_COL32(static_cast<int>(config.fov_circle_legit_border.x * 255),
                                    static_cast<int>(config.fov_circle_legit_border.y * 255),
                                    static_cast<int>(config.fov_circle_legit_border.z * 255),
                                    static_cast<int>(config.fov_circle_legit_border.w * 255)),
                           0, 1.0f);
        }
    }
    
    // Rage FOV circle
    if (config.fov_circle_rage.w > 0.0f) {
        float radius = 0.5f; // Would be calculated from rage_fov
        draw->AddCircle(ImVec2(cx, cy), radius * g_screen_h,
                       IM_COL32(static_cast<int>(config.fov_circle_rage.x * 255),
                                static_cast<int>(config.fov_circle_rage.y * 255),
                                static_cast<int>(config.fov_circle_rage.z * 255),
                                static_cast<int>(config.fov_circle_rage.w * 255)),
                       0, 2.0f);
        if (config.fov_circle_rage_border.w > 0.0f) {
            draw->AddCircle(ImVec2(cx, cy), radius * g_screen_h,
                           IM_COL32(static_cast<int>(config.fov_circle_rage_border.x * 255),
                                    static_cast<int>(config.fov_circle_rage_border.y * 255),
                                    static_cast<int>(config.fov_circle_rage_border.z * 255),
                                    static_cast<int>(config.fov_circle_rage_border.w * 255)),
                           0, 1.0f);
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

void RenderBacktrack(void* entity) noexcept {
    // Draw backtrack chams/skeletons
    // Based on player_backtrack_all, player_backtrack_teambased
}

void RenderOffscreenArrows() noexcept {
    auto& config = GetESPConfig();
    if (!config.player_oof) return;
    
    // Draw arrows at screen edges pointing to offscreen enemies
    // Distance: config.player_oof_distance
    // Size: config.player_oof_size
    // Color: config.oof_color, outline: config.oof_outline_color
}

void RenderHitNotify() noexcept {
    // Draw hit markers, damage numbers
    // Based on player_hit_notify and player_hitsound
}

void RenderEventListeners() noexcept {
    // Handle game events (player_hurt, player_activate)
    // Based on misc_event_listeners
}

void RenderESP() noexcept {
    UpdateScreenSize();
    if (g_screen_w <= 0 || g_screen_h <= 0) return;
    if (!g_initialized) InitializeFonts();

    RenderCrosshair();
    RenderTracers();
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

    constexpr int kMaxPlayers = 64;
    const int player_limit = (max_entities < kMaxPlayers) ? max_entities : kMaxPlayers;

    for (int i = 1; i <= player_limit; ++i) {
        void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
        if (!entity || entity == local_ent) continue;

        // Entity vtable must be a committed page of client.dll; fail closed on a
        // stale/garbage entity pointer rather than calling through it.
        void** ent_vmt = *reinterpret_cast<void***>(entity);
        if (!sdk::IsPointerInClientImage(ent_vmt)) continue;

        RenderPlayerESP(entity);
    }

    // Entity ESP (non-player entities)
    const auto& config = GetESPConfig();
    if (config.entities_enable) {
        for (int i = kMaxPlayers + 1; i <= max_entities; ++i) {
            void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
            if (!entity) continue;

            void** ent_vmt = *reinterpret_cast<void***>(entity);
            if (!sdk::IsPointerInClientImage(ent_vmt)) continue;

            RenderEntityESP(entity);
        }
    }
}

} // namespace kirkware::esp