#pragma once

#include <cstdint>
#include <array>
#include <imgui.h>

#include "chams/chams_color.hpp"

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

// Chams overlay types, in the recovered combo order:
// {none, wireframe, animated, glow, stasisfield}
enum class OverlayType : int {
    None = 0,
    Wireframe = 1,
    Animated = 2,
    Glow = 3,
    StasisField = 4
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
    // Recovered "type" combo under the main settings: 0 model, 1 backtrack.
    // It selects which layer the player material previews.
    int selection = 0;
    
    // Material colors
    ImVec4 material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Color options: 0 = team defaults (enemy uses material_color),
    // 1 = rainbow, 2 = strict team colors. Recovered combo order.
    int material_color_options = 0;
    int overlay_color_options = 0;
    bool material_override_friend = false;
    bool material_override_priority = false;
    bool overlay_override_friend = false;
    bool overlay_override_priority = false;
    
    // Backtrack chams
    bool backtrack_enable = false;
    MaterialType backtrack_material = MaterialType::Default;
    OverlayType backtrack_overlay = OverlayType::None;
    ImVec4 backtrack_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 backtrack_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    int backtrack_material_color_options = 0;
    int backtrack_overlay_color_options = 0;
    bool backtrack_material_override_friend = false;
    bool backtrack_material_override_priority = false;
    bool backtrack_overlay_override_friend = false;
    bool backtrack_overlay_override_priority = false;
    
    // Weapon chams
    bool weapon_enable = false;
    int weapon_material = 0;  // {default, solid, shiny}
    OverlayType weapon_overlay = OverlayType::None;
    ImVec4 weapon_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 weapon_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Hands chams
    bool hands_enable = false;
    int hands_material = 0;  // {default, solid, shiny}
    OverlayType hands_overlay = OverlayType::None;
    ImVec4 hands_material_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    ImVec4 hands_overlay_color = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    
    // Color override system. The struct and its resolution live in
    // chams_color.hpp so the arm choice is testable without the renderer.
    using ColorOverride = OverrideColor;
    
    // The two relation colours every override arm resolves to. 0x19DE0 reads
    // them from the menu (`esp_player_friend_color`, `esp_player_priority_color`)
    // so the arms and the ESP rows cannot disagree.
    RelationColors relation_colors;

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
    void* overlay_animated = nullptr;
    void* overlay_stasis = nullptr;
};

// Global chams config
inline ChamsConfig& GetChamsConfig() noexcept {
    static ChamsConfig config;
    return config;
}

// True when any chams path is switched on. The payload uses this to stay entirely out of the
// material and model-render path while chams is disabled, because the sketch's engine entry
// points are not recovered behaviour.
inline bool IsAnyChamsEnabled() noexcept {
    const ChamsConfig& config = GetChamsConfig();
    return config.enable || config.weapon_enable || config.hands_enable ||
           config.backtrack_enable;
}

// Unverified rendering sketches; RVA associations are not parity evidence.
void InitializeMaterials() noexcept;
// First-person draw support for the DrawModel hook. On this build the local
// viewmodel and held weapon ignore Entity:SetMaterial (measured live
// 2026-12-11: VMT applied, 0 pixels changed), so the original recolors them
// with IVRenderView::SetColorModulation around the engine draw instead. Its
// DrawModelExecute classifies class_id 117 (weapon) and 138 (arms, model under
// models/weapons/) and records which draw is in flight; FrameStageNotify then
// redraws the viewmodel entity with the material forced. This payload applies
// the modulation directly around the recorded draw.
struct FirstPersonPass {
    bool matched = false;      // this draw is a local first-person weapon/arms
    bool has_material = false; // a real material handle resolved
    void* material = nullptr;  // material to force for the pass
    void* overlay_material = nullptr; // second pass, may be null
    ImVec4 color{1.0f, 1.0f, 1.0f, 1.0f};
    ImVec4 overlay_color{1.0f, 1.0f, 1.0f, 1.0f};
    int class_id = -1;
    bool hands = false;        // true = arms branch, false = weapon branch
};
// Classifies one DrawModel call against the local first-person categories and
// resolves the material/color for it. Cheap; safe to call per draw.
// `viewmodel_hint` carries the render-side answer (C_BaseViewModel RTTI or the
// models/weapons/v_ path) because this build's ClientClass ids are not the
// reference's 117/138; the id remains a secondary hint only.
FirstPersonPass ResolveFirstPersonPass(int class_id, const char* model_name,
                                       bool viewmodel_hint = false) noexcept;
// RenderView modulation around the draw. Begin sets the color for the next
// draw; End restores white so world geometry is untinted. No-ops when
// render_view is unresolved.
void BeginFirstPersonColor(const ImVec4& color) noexcept;
void EndFirstPersonColor() noexcept;
// Drops every cached IMaterial/overlay handle without touching the engine.
// Called on level change (materialsystem frees the set the handles point into)
// and from ShutdownMaterials(). Safe to call at any time.
void InvalidateMaterials() noexcept;
void ShutdownMaterials() noexcept;
void OnDrawModelExecute(void* ctx, const void* state, const void* info, void* bone_to_world) noexcept;

// IVModelRender::DrawModel (vtable slot 20) is the entry point this engine build
// actually calls from client.dll. These helpers classify the draw, apply the
// forced-material override for one pass, and restore the renderer afterwards.
const char* GetModelNameForDraw(const void* model) noexcept;
bool PreparePlayerOverride(void* entity) noexcept;
bool PreparePlayerOverlay() noexcept;
bool PrepareWeaponOverride() noexcept;
bool PrepareWeaponOverlay() noexcept;
bool PrepareHandsOverride() noexcept;
bool PrepareHandsOverlay() noexcept;
void ClearForcedOverride() noexcept;
void ForceFirstPersonMaterial(void* material) noexcept;

// Applies chams to player entities through the engine's per-entity material
// path (GMod Lua Entity:SetMaterial), which renders on this build; the
// ForcedMaterialOverride path does not. Safe to call every frame.
void UpdatePlayerMaterials() noexcept;

// Applies weapon/hand chams through the local player's weapon entities and
// viewmodel (the engine's own per-entity material path). Safe every frame.
void UpdateAttachedMaterials() noexcept;

// Housekeeping for the generated VMTs in garrysmod/materials/kw: deletes every
// *.vmt the payload wrote so an edited template cannot load stale. The engine
// keeps already-resolved materials cached until restart; files are rewritten on
// demand afterwards. Returns the number removed, or -1 if the game dir could
// not be resolved.
int CleanGeneratedMaterials() noexcept;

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
bool IsViewmodelModel(const char* model_name) noexcept;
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
// M14: called by the ClientCmd detour before the engine executes a capture
// command. Opens the chams hold window, logs when misc_screengrab_log is set
// and pushes the event-feed row when misc_screengrab_notify is set.
void NoteScreengrabCommand(const char* command) noexcept;
// M14: 1 Hz poll of garrysmod/screenshots. A new capture file is logged and
// announced on the event feed even when the command did not pass ClientCmd
// (bind/console execution).
void PollScreengrabFolder() noexcept;

} // namespace kirkware::chams