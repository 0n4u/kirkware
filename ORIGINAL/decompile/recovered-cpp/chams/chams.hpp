#pragma once

#include <cstdint>
#include <array>
#include <imgui.h>

namespace kirkware::chams {

// UNVERIFIED LEGACY SKETCH: names, ordinals, defaults and rendering APIs in
// this header are not established original contracts. The independently tested
// bounded selection API is in material_decision.hpp, not this enum.
// Sketch material types (not a verified original mapping)
enum class MaterialType : int {
    Default = 0,
    Flat = 1,
    Wireframe = 2,
    Reflective = 3,
    Custom = 4
};

// Chams overlay types
enum class OverlayType : int {
    None = 0,
    Glow = 1,
    Wireframe = 2,
    Metallic = 3
};

// Chams color options (which model part to color)
enum class ColorOption : int {
    Team = 0,
    Enemy = 1,
    Local = 2,
    Weapon = 3,
    Hands = 4
};

// Unverified sketch configuration; not a recovered original layout.
struct ChamsConfig {
    // Main chams
    bool enable = false;
    MaterialType material = MaterialType::Default;
    OverlayType overlay = OverlayType::None;
    
    // Material colors
    ImVec4 material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Color options (per model part)
    int material_color_options = 0;  // ColorOption bitfield
    int overlay_color_options = 0;   // ColorOption bitfield
    
    // Backtrack chams
    bool backtrack_enable = false;
    MaterialType backtrack_material = MaterialType::Default;
    OverlayType backtrack_overlay = OverlayType::None;
    ImVec4 backtrack_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 backtrack_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    int backtrack_material_color_options = 0;
    int backtrack_overlay_color_options = 0;
    
    // Weapon chams
    bool weapon_enable = false;
    ImVec4 weapon_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 weapon_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Hands chams
    bool hands_enable = false;
    ImVec4 hands_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 hands_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Color override system
    struct ColorOverride {
        bool enabled = false;
        int priority = 0;      // 0=default, 1=friend, 2=enemy, etc.
        ImVec4 friend_color = ImVec4(0.0f, 1.0f, 0.0f, 1.0f);
        ImVec4 enemy_color = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    };
    
    ColorOverride material_color_override;
    ColorOverride overlay_color_override;
    ColorOverride backtrack_material_color_override;
    ColorOverride backtrack_overlay_color_override;
    ColorOverride weapon_material_color_override;
    ColorOverride weapon_overlay_color_override;
    ColorOverride hands_material_color_override;
    ColorOverride hands_overlay_color_override;
    
    // Render distance
    int render_distance = 0;  // 0 = unlimited
    
    // Screengrab handling
    bool screengrab_notify = true;
    bool screengrab_preview = false;
    bool screengrab_log = true;
    
    // Material handles (set at runtime)
    void* material_normal = nullptr;
    void* material_flat = nullptr;
    void* material_wireframe = nullptr;
    void* material_reflective = nullptr;
    void* material_custom = nullptr;
    void* overlay_glow = nullptr;
    void* overlay_wireframe = nullptr;
    void* overlay_metallic = nullptr;
};

// Global chams config
inline ChamsConfig& GetChamsConfig() noexcept {
    static ChamsConfig config;
    return config;
}

// Unverified rendering sketches; RVA associations are not parity evidence.
void InitializeMaterials() noexcept;
void ShutdownMaterials() noexcept;
void OnDrawModelExecute(void* ctx, const void* state, const void* info, void* bone_to_world) noexcept;
void OnSceneEnd() noexcept;
void OnPostScreenEffects() noexcept;
void RenderChams(void* entity, void* model, void* bone_to_world) noexcept;
void RenderBacktrackChams(void* entity, void* model, void* bone_to_world) noexcept;
void RenderWeaponChams(void* entity, void* model, void* bone_to_world) noexcept;
void RenderHandsChams(void* entity, void* model, void* bone_to_world) noexcept;
void ApplyMaterial(void* material, const ImVec4& color, bool ignore_z = false) noexcept;
void ApplyOverlay(void* overlay, const ImVec4& color) noexcept;
bool ShouldRenderEntity(void* entity) noexcept;
bool IsWeaponModel(const char* model_name) noexcept;
bool IsHandsModel(const char* model_name) noexcept;
bool IsPlayerModel(const char* model_name) noexcept;
int GetEntityTeam(void* entity) noexcept;
bool IsLocalPlayer(void* entity) noexcept;
bool IsTeammate(void* entity) noexcept;
bool IsFriend(void* entity) noexcept;
bool IsPriority(void* entity) noexcept;
bool IsNoclipped(void* entity) noexcept;
bool IsCloaked(void* entity) noexcept;
bool IsAdmin(void* entity) noexcept;
bool IsGodded(void* entity) noexcept;

// Screengrab handling
bool IsTakingScreenshot() noexcept;
void OnScreenshot() noexcept;

} // namespace kirkware::chams