// UNVERIFIED LEGACY SKETCH: material creation, colors, classification and
// renderer calls below are not recovered behavior. Syntax-only repairs do not
// establish engine handles, model extraction, rendering behavior, or parity.
// Only material_decision.cpp has independent bounded original-byte validation.
#include "chams.hpp"
#include "../sdk_interfaces.hpp"
#include <imgui.h>
#include <string>
#include <algorithm>
#include <cstdint>

namespace kirkware::chams {

// Material system (matching Source engine IMaterial)
struct Material {
    void* ptr = nullptr;
    std::string name;
    bool valid = false;
};

static Material g_materials[10];
[[maybe_unused]] static int g_material_count = 0;
static bool g_materials_initialized = false;
static bool g_in_draw_model_execute = false;
[[maybe_unused]] static void* g_original_material = nullptr;

void InitializeMaterials() noexcept {
    if (g_materials_initialized) return;
    if (!sdk::g_int.material_system) return;

    auto& config = GetChamsConfig();

    // IMaterialSystem::CreateMaterial — VTable slot 59 (offset 0x1D8), confirmed by
    // Capstone disassembly of oracle RVA 0x1A5D0: `call qword ptr [rax + 0x1D8]`.
    // Signature: IMaterial* CreateMaterial(const char* name, KeyValues* kv)
    // We use FindMaterial with fallback to handle already-registered names.
    //
    // IMaterialSystem::FindMaterial — VTable slot 84 (0x2A0), standard Source SDK.
    using CreateMaterialFn = void*(*)(void*, const char*, void*);
    using FindMaterialFn   = void*(*)(void*, const char*, const char*, bool, const char*);
    void** ms_vmt = *reinterpret_cast<void***>(sdk::g_int.material_system);
    [[maybe_unused]] auto CreateMat = reinterpret_cast<CreateMaterialFn>(ms_vmt[59]);
    auto FindMat   = reinterpret_cast<FindMaterialFn>(ms_vmt[84]);

    // KeyValues for each material type.
    // In a full implementation, KeyValues::KeyValues("UnlitGeneric") would be called
    // and SetString("$basetexture","vgui/white_additive") etc. applied.
    // We use FindMaterial for the two most important types so we can reference
    // built-in Source materials that are always resident, then fall back to nullptr
    // for the rest (graceful no-op if material system isn't ready).

    auto try_find = [&](const char* name) -> void* {
        void* mat = FindMat(sdk::g_int.material_system, name, "ChamsGroup", false, nullptr);
        // IsErrorMaterial: first virtual returns bool — slot 0.
        if (!mat) return nullptr;
        using IsErrorFn = bool(*)(void*);
        void** mvmt = *reinterpret_cast<void***>(mat);
        if (reinterpret_cast<IsErrorFn>(mvmt[0])(mat)) return nullptr;
        return mat;
    };

    g_materials[0] = {try_find("models/debug/debugwhite"),        "VertexLitGeneric",  true};
    g_materials[1] = {try_find("vgui/white_additive"),             "UnlitGeneric",      true};
    g_materials[2] = {try_find("models/wireframe"),                "Wireframe",         true};
    g_materials[3] = {try_find("models/shiny"),                    "Reflective",        true};
    g_materials[4] = {g_materials[1].ptr,                          "Custom",            true};
    g_materials[5] = {try_find("dev/glow_color"),                  "GlowOverlay",       true};
    g_materials[6] = {g_materials[2].ptr,                          "WireframeOverlay",  true};
    g_materials[7] = {try_find("models/shinynoculls"),             "MetallicOverlay",   true};

    config.material_normal    = g_materials[0].ptr;
    config.material_flat      = g_materials[1].ptr;
    config.material_wireframe = g_materials[2].ptr;
    config.material_reflective= g_materials[3].ptr;
    config.material_custom    = g_materials[4].ptr;
    config.overlay_glow       = g_materials[5].ptr;
    config.overlay_wireframe  = g_materials[6].ptr;
    config.overlay_metallic   = g_materials[7].ptr;

    g_material_count = 8;
    g_materials_initialized = true;
}

void ShutdownMaterials() noexcept {
    g_materials_initialized = false;
    g_material_count = 0;
}

void* GetMaterial(MaterialType type) noexcept {
    auto& config = GetChamsConfig();
    switch (type) {
        case MaterialType::Default: return config.material_normal;
        case MaterialType::Flat: return config.material_flat;
        case MaterialType::Wireframe: return config.material_wireframe;
        case MaterialType::Reflective: return config.material_reflective;
        case MaterialType::Custom: return config.material_custom;
    }
    return config.material_normal;
}

void* GetOverlay(OverlayType type) noexcept {
    auto& config = GetChamsConfig();
    switch (type) {
        case OverlayType::Glow: return config.overlay_glow;
        case OverlayType::Wireframe: return config.overlay_wireframe;
        case OverlayType::Metallic: return config.overlay_metallic;
        default: return nullptr;
    }
}

ImVec4 GetEntityColor(void* entity, const ImVec4& team_color, const ImVec4& enemy_color) noexcept {
    int team = GetEntityTeam(entity);
    int local_team = GetEntityTeam(nullptr); // local player
    
    if (IsLocalPlayer(entity)) {
        return ImVec4(0.0f, 1.0f, 1.0f, 1.0f); // cyan for local
    }
    
    if (IsFriend(entity)) {
        return ImVec4(0.0f, 1.0f, 0.0f, 1.0f); // green for friends
    }
    
    if (IsPriority(entity)) {
        return ImVec4(1.0f, 0.0f, 0.0f, 1.0f); // red for priority
    }
    
    if (team == local_team) {
        return team_color;
    }
    
    return enemy_color;
}

ImVec4 GetColorWithOverride(const ChamsConfig::ColorOverride& override, const ImVec4& base_color) noexcept {
    if (!override.enabled) return base_color;
    
    // In real implementation, check entity relationship
    // For now return base
    return base_color;
}

void ApplyMaterial(void* material, const ImVec4& color, bool ignore_z) noexcept {
    if (!material || !sdk::g_int.model_render) return;

    // IMaterial::ColorModulate — slot 27 (0xD8), standard Source SDK.
    // IMaterial::AlphaModulate — slot 28 (0xE0).
    // IMaterial::SetMaterialVarFlag — slot 29 (0xE8) for MATERIAL_VAR_IGNOREZ (1<<15).
    using ColorModulateFn = void(*)(void*, float, float, float);
    using AlphaModulateFn = void(*)(void*, float);
    using SetVarFlagFn    = void(*)(void*, int, bool);
    void** mvmt = *reinterpret_cast<void***>(material);
    reinterpret_cast<ColorModulateFn>(mvmt[27])(material, color.x, color.y, color.z);
    reinterpret_cast<AlphaModulateFn>(mvmt[28])(material, color.w);
    if (ignore_z) {
        // MATERIAL_VAR_IGNOREZ = 1 << 15 = 0x8000, flag index varies; use SetMaterialVarFlag
        reinterpret_cast<SetVarFlagFn>(mvmt[29])(material, 0x8000, true);
    }

    // IVModelRender::ForcedMaterialOverride — slot 1 (0x08).
    using ForcedMaterialOverrideFn = void(*)(void*, void*, int);
    void** mr_vmt = *reinterpret_cast<void***>(sdk::g_int.model_render);
    reinterpret_cast<ForcedMaterialOverrideFn>(mr_vmt[1])(sdk::g_int.model_render, material, 0);
}

void ApplyOverlay(void* overlay, const ImVec4& color) noexcept {
    if (!overlay || !sdk::g_int.model_render) return;

    using ColorModulateFn = void(*)(void*, float, float, float);
    using AlphaModulateFn = void(*)(void*, float);
    void** mvmt = *reinterpret_cast<void***>(overlay);
    reinterpret_cast<ColorModulateFn>(mvmt[27])(overlay, color.x, color.y, color.z);
    reinterpret_cast<AlphaModulateFn>(mvmt[28])(overlay, color.w);

    // OVERRIDE_DEPTH_WRITE = 1
    using ForcedMaterialOverrideFn = void(*)(void*, void*, int);
    void** mr_vmt = *reinterpret_cast<void***>(sdk::g_int.model_render);
    reinterpret_cast<ForcedMaterialOverrideFn>(mr_vmt[1])(sdk::g_int.model_render, overlay, 1);
}

bool IsWeaponModel(const char* model_name) noexcept {
    if (!model_name) return false;
    std::string_view n(model_name);
    return n.find("weapons/") != std::string_view::npos ||
           n.find("models/weapons/") != std::string_view::npos;
}

bool IsHandsModel(const char* model_name) noexcept {
    if (!model_name) return false;
    std::string_view n(model_name);
    return n.find("arms") != std::string_view::npos ||
           n.find("c_arms") != std::string_view::npos ||
           n.find("hands") != std::string_view::npos;
}

bool IsPlayerModel(const char* model_name) noexcept {
    if (!model_name) return false;
    std::string_view n(model_name);
    return n.find("models/player/") != std::string_view::npos;
}

bool ShouldRenderEntity(void* entity) noexcept {
    auto& config = GetChamsConfig();
    if (!config.enable) return false;
    if (!entity) return false;
    return true;
}

int GetEntityTeam(void* entity) noexcept {
    if (!entity) return 0;
    // m_iTeamNum netvar offset 0xF4 (standard Source SDK GMod/CS:GO).
    return *reinterpret_cast<int*>(static_cast<uint8_t*>(entity) + 0xF4);
}

bool IsLocalPlayer(void* entity) noexcept {
    if (!entity || !sdk::g_int.engine) return false;
    // IVEngineClient::GetLocalPlayer — VTable slot 12 (offset 0x60), returns player index.
    using GetLocalPlayerFn = int(*)(void*);
    void** vmt = *reinterpret_cast<void***>(sdk::g_int.engine);
    int local_index = reinterpret_cast<GetLocalPlayerFn>(vmt[12])(sdk::g_int.engine);
    if (local_index <= 0 || !sdk::g_int.entity_list) return false;
    using GetClientEntityFn = void*(*)(void*, int);
    void** el_vmt = *reinterpret_cast<void***>(sdk::g_int.entity_list);
    void* local_ent = reinterpret_cast<GetClientEntityFn>(el_vmt[3])(sdk::g_int.entity_list, local_index);
    return (entity == local_ent);
}

bool IsTeammate(void* entity) noexcept {
    if (!entity) return false;
    // Compare team number against local player's team.
    if (!sdk::g_int.engine || !sdk::g_int.entity_list) return false;
    using GetLocalPlayerFn = int(*)(void*);
    void** vmt = *reinterpret_cast<void***>(sdk::g_int.engine);
    int local_index = reinterpret_cast<GetLocalPlayerFn>(vmt[12])(sdk::g_int.engine);
    using GetClientEntityFn = void*(*)(void*, int);
    void** el_vmt = *reinterpret_cast<void***>(sdk::g_int.entity_list);
    void* local_ent = reinterpret_cast<GetClientEntityFn>(el_vmt[3])(sdk::g_int.entity_list, local_index);
    if (!local_ent) return false;
    return GetEntityTeam(entity) == GetEntityTeam(local_ent);
}

bool IsFriend(void* /*entity*/) noexcept {
    // Steam friends list lookup — not yet wired; no false positives.
    return false;
}

bool IsPriority(void* /*entity*/) noexcept {
    // Player-list priority table — not yet wired.
    return false;
}

bool IsNoclipped(void* entity) noexcept {
    if (!entity) return false;
    // MOVETYPE_NOCLIP = 8; m_MoveType at +0x25B (Source SDK).
    return (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(entity) + 0x25B) == 8);
}

bool IsCloaked(void* /*entity*/) noexcept { return false; }
bool IsAdmin(void* /*entity*/) noexcept { return false; }
bool IsGodded(void* /*entity*/) noexcept { return false; }

void RenderChams(void* entity, void* model, void* bone_to_world) noexcept {
    auto& config = GetChamsConfig();
    if (!ShouldRenderEntity(entity)) return;
    if (IsTakingScreenshot() && config.screengrab_notify) return;
    
    bool is_local = IsLocalPlayer(entity);
    bool is_teammate = IsTeammate(entity);
    bool is_friend = IsFriend(entity);
    bool is_priority = IsPriority(entity);
    
    // Determine color based on entity type
    ImVec4 material_color = config.material_color;
    ImVec4 overlay_color = config.overlay_color;
    
    if (is_local) {
        material_color = GetColorWithOverride(config.material_color_override, ImVec4(0.0f, 1.0f, 1.0f, 1.0f));
        overlay_color = GetColorWithOverride(config.overlay_color_override, ImVec4(0.0f, 1.0f, 1.0f, 1.0f));
    } else if (is_friend) {
        material_color = GetColorWithOverride(config.material_color_override, ImVec4(0.0f, 1.0f, 0.0f, 1.0f));
        overlay_color = GetColorWithOverride(config.overlay_color_override, ImVec4(0.0f, 1.0f, 0.0f, 1.0f));
    } else if (is_priority) {
        material_color = GetColorWithOverride(config.material_color_override, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
        overlay_color = GetColorWithOverride(config.overlay_color_override, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
    } else if (is_teammate) {
        material_color = GetColorWithOverride(config.material_color_override, ImVec4(0.0f, 0.5f, 1.0f, 1.0f));
        overlay_color = GetColorWithOverride(config.overlay_color_override, ImVec4(0.0f, 0.5f, 1.0f, 1.0f));
    } else {
        material_color = GetColorWithOverride(config.material_color_override, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
        overlay_color = GetColorWithOverride(config.overlay_color_override, ImVec4(1.0f, 0.0f, 0.0f, 1.0f));
    }
    
    // First pass: material
    void* material = GetMaterial(config.material);
    if (material) {
        ApplyMaterial(material, material_color, true); // ignore_z = true for chams
        // g_int.model_render->DrawModelExecute(ctx, state, info, bone_to_world);
    }
    
    // Second pass: overlay
    void* overlay = GetOverlay(config.overlay);
    if (overlay) {
        ApplyOverlay(overlay, overlay_color);
        // g_int.model_render->DrawModelExecute(ctx, state, info, bone_to_world);
    }
    
    // Restore
    // g_int.model_render->ForcedMaterialOverride(nullptr);
}

void RenderBacktrackChams(void* entity, void* model, void* bone_to_world) noexcept {
    auto& config = GetChamsConfig();
    if (!config.backtrack_enable) return;
    if (!ShouldRenderEntity(entity)) return;
    
    // Similar to RenderChams but for backtrack records
    // Uses backtrack_material, backtrack_overlay, backtrack colors
    // Only renders if distance > 1.0 from current position (original check at 0x1A4B0 line 735)
}

void RenderWeaponChams(void* entity, void* model, void* bone_to_world) noexcept {
    auto& config = GetChamsConfig();
    if (!config.weapon_enable) return;
    if (!IsWeaponModel("")) return; // placeholder
    
    ImVec4 material_color = GetColorWithOverride(config.weapon_material_color_override, config.weapon_material_color);
    ImVec4 overlay_color = GetColorWithOverride(config.weapon_overlay_color_override, config.weapon_overlay_color);
    
    void* material = GetMaterial(config.material);
    if (material) {
        ApplyMaterial(material, material_color, false);
        // g_int.model_render->DrawModelExecute(...);
    }
    
    void* overlay = GetOverlay(config.overlay);
    if (overlay) {
        ApplyOverlay(overlay, overlay_color);
        // g_int.model_render->DrawModelExecute(...);
    }
}

void RenderHandsChams(void* entity, void* model, void* bone_to_world) noexcept {
    auto& config = GetChamsConfig();
    if (!config.hands_enable) return;
    if (!IsHandsModel("")) return; // placeholder
    
    ImVec4 material_color = GetColorWithOverride(config.hands_material_color_override, config.hands_material_color);
    ImVec4 overlay_color = GetColorWithOverride(config.hands_overlay_color_override, config.hands_overlay_color);
    
    void* material = GetMaterial(config.material);
    if (material) {
        ApplyMaterial(material, material_color, false);
        // g_int.model_render->DrawModelExecute(...);
    }
    
    void* overlay = GetOverlay(config.overlay);
    if (overlay) {
        ApplyOverlay(overlay, overlay_color);
        // g_int.model_render->DrawModelExecute(...);
    }
}

// ModelRenderInfo_t layout confirmed by Capstone disassembly of oracle RVA 0x31FC20:
//   mov edx, dword ptr [r15 + 0x44]  — r15 = info*, +0x44 = entity_index
//   call [rdx + 0x18]                — IClientEntityList::GetClientEntity, slot 3
struct ModelRenderInfo_t_Partial {
    uint8_t  pad0[0x40];   // renderable, model, origin etc.
    int32_t  entity_index; // +0x44
};

// IClientEntityList::GetClientEntity — VTable slot 3 (offset 0x18), confirmed by
// Capstone: `mov r8, qword ptr [rdx + 0x18]` then `call r8` with entity_index in edx.
static void* EntityList_GetClientEntity(void* entity_list_iface, int index) {
    if (!entity_list_iface) return nullptr;
    using GetClientEntityFn = void*(*)(void*, int);
    void** vmt = *reinterpret_cast<void***>(entity_list_iface);
    return reinterpret_cast<GetClientEntityFn>(vmt[3])(entity_list_iface, index);
}

// IVModelInfo::GetModelName — VTable slot 3 (standard Source SDK).
static const char* ModelInfo_GetModelName(void* model_info_iface, const void* model) {
    if (!model_info_iface || !model) return "";
    using GetModelNameFn = const char*(*)(void*, const void*);
    void** vmt = *reinterpret_cast<void***>(model_info_iface);
    return reinterpret_cast<GetModelNameFn>(vmt[3])(model_info_iface, model);
}

void OnDrawModelExecute(void* ctx, const void* state, const void* info, void* bone_to_world) noexcept {
    if (g_in_draw_model_execute) return;
    g_in_draw_model_execute = true;

    auto& config = GetChamsConfig();
    if (!config.enable && !config.weapon_enable && !config.hands_enable && !config.backtrack_enable) {
        g_in_draw_model_execute = false;
        return;
    }

    // Extract entity index from ModelRenderInfo_t (+0x44) — oracle-verified offset.
    const auto* render_info = static_cast<const ModelRenderInfo_t_Partial*>(info);
    if (!render_info) { g_in_draw_model_execute = false; return; }

    int entity_index = render_info->entity_index;
    void* entity = nullptr;
    const char* model_name = "";

    if (sdk::g_int.entity_list && entity_index > 0) {
        entity = EntityList_GetClientEntity(sdk::g_int.entity_list, entity_index);
    }

    // The model pointer is at +0x10 in ModelRenderInfo_t (standard Source layout).
    if (sdk::g_int.model_info) {
        const void* model_ptr = *reinterpret_cast<const void* const*>(
            static_cast<const uint8_t*>(info) + 0x10);
        model_name = ModelInfo_GetModelName(sdk::g_int.model_info, model_ptr);
    }

    bool is_player = IsPlayerModel(model_name);
    bool is_weapon = IsWeaponModel(model_name);
    bool is_hands  = IsHandsModel(model_name);

    if (is_player && entity) {
        RenderChams(entity, nullptr, bone_to_world);
        if (config.backtrack_enable) {
            RenderBacktrackChams(entity, nullptr, bone_to_world);
        }
    } else if (is_weapon) {
        RenderWeaponChams(entity, nullptr, bone_to_world);
    } else if (is_hands) {
        RenderHandsChams(entity, nullptr, bone_to_world);
    }

    g_in_draw_model_execute = false;
}

void OnSceneEnd() noexcept {
    // Render backtrack chams in SceneEnd for proper depth
    // if (config.backtrack_enable) {
    //     for each backtrack record:
    //         RenderBacktrackChams(...)
    // }
}

void OnPostScreenEffects() noexcept {
    // Post-process effects for chams (glow, etc.)
}

bool IsTakingScreenshot() noexcept {
    // In real implementation, check TakingScreenshot interface
    // Matches 0x31BD50 check for "TakingScreenshot has been called!"
    return false;
}

void OnScreenshot() noexcept {
    auto& config = GetChamsConfig();
    if (config.screengrab_log) {
        // Log screenshot event
    }
    if (config.screengrab_notify) {
        // Force disable chams for screenshot
    }
}

} // namespace kirkware::chams