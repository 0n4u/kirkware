// UNVERIFIED LEGACY SKETCH: material creation, colors, classification and
// renderer calls below are not recovered behavior. Syntax-only repairs do not
// establish engine handles, model extraction, rendering behavior, or parity.
// Only material_decision.cpp has independent bounded original-byte validation.
#include "chams.hpp"
#include "../sdk_interfaces.hpp"
#include "../sdk/entity_rtti.hpp"
#include "../sdk/sdk_types.hpp"
#include "../gameplay-next/gameplay_common.hpp"
#include "../menu/player_lists.hpp"
#include "../debug/kw_log.hpp"
#include "../debug/telemetry.hpp"
#include "../esp/event_feed.hpp"
#include "../screengrab.hpp"
#include "../render/capture_preview.hpp"
#include <imgui.h>
#include <windows.h>
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>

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
// World entity resolved for the level the cached materials belong to. Every
// map load recreates it, so a change is the level-change signal that tells us
// the materialsystem has dropped the IMaterial set our handles point into.
static void* g_level_world_marker = nullptr;

void InitializeMaterials() noexcept {
    if (g_materials_initialized) return;
    if (!sdk::g_int.material_system) return;

    auto& config = GetChamsConfig();

    // IMaterialSystem::CreateMaterial — VTable slot 59 (offset 0x1D8), confirmed by
    // Capstone disassembly of oracle RVA 0x1A5D0: `call qword ptr [rax + 0x1D8]`.
    // Signature: IMaterial* CreateMaterial(const char* name, KeyValues* kv)
    // We use FindMaterial with fallback to handle already-registered names.
    //
    // IMaterialSystem::FindMaterial - VTable slot 119 on this build. Verified
    // live: the interface vtable entry at index 119 is materialsystem RVA
    // 0x1B880, the function that resolves "materials/%s.vmt" and warns with
    // 'material "%s" not found.'. The old slot-84 index returned arbitrary
    // objects that faulted studiorender when used as a material.
    using FindMaterialFn = void*(*)(void*, const char*, const char*, bool, const char*);
    void** ms_vmt = *reinterpret_cast<void***>(sdk::g_int.material_system);
    auto FindMat = reinterpret_cast<FindMaterialFn>(ms_vmt[119]);

    // KeyValues for each material type.
    // In a full implementation, KeyValues::KeyValues("UnlitGeneric") would be called
    // and SetString("$basetexture","vgui/white_additive") etc. applied.
    // We use FindMaterial for the two most important types so we can reference
    // built-in Source materials that are always resident, then fall back to nullptr
    // for the rest (graceful no-op if material system isn't ready).

    auto try_find = [&](const char* name) -> void* {
        void* mat = FindMat(sdk::g_int.material_system, name, "ChamsGroup", false, nullptr);
        // IMaterial vtable slot 0 is GetName() on this build (its pointer low
        // byte is what an IsErrorMaterial cast reported as 202 and friends).
        // FindMaterial returns the error material for missing VMTs, so the
        // returned name is the only reliable validity signal.
        const char* found_name = "?";
        if (mat) {
            using GetNameFn = const char*(*)(void*);
            void** mvmt = *reinterpret_cast<void***>(mat);
            const char* n = reinterpret_cast<GetNameFn>(mvmt[0])(mat);
            if (n) found_name = n;
        }
        const bool real = mat && found_name[0] &&
                          std::strstr(found_name, "error") == nullptr &&
                          std::strstr(found_name, "Error") == nullptr;
        KW_DEBUGLOG(Chams, "FindMaterial '%s' -> %p name='%s' real=%d", name, mat,
                    found_name, real ? 1 : 0);
        return real ? mat : nullptr;
    };

    // Prefer materials that ship with Garry's Mod itself; the HL2 debug
    // materials are absent without the HL2 content mounted.
    auto first_found = [&](std::initializer_list<const char*> names) -> void* {
        for (const char* candidate : names) {
            if (void* found = try_find(candidate)) return found;
        }
        return nullptr;
    };

    g_materials[0] = {first_found({"models/debug/debugwhite", "debug/debugwhite",
                                   "editor/white", "vgui/white"}),
                      "VertexLitGeneric", true};
    g_materials[1] = {first_found({"vgui/white_additive", "vgui/white",
                                   "editor/white"}),
                      "UnlitGeneric", true};
    g_materials[2] = {first_found({"models/wireframe", "debug/debugwireframe",
                                   "editor/wireframe"}),
                      "Wireframe", true};
    g_materials[3] = {first_found({"models/shiny", "models/shinynoculls"}),
                      "Reflective", true};
    g_materials[4] = {g_materials[1].ptr, "Custom", true};
    g_materials[5] = {first_found({"dev/glow_color", "effects/blueflare1",
                                   "effects/redflare"}),
                      "GlowOverlay", true};
    g_materials[6] = {g_materials[2].ptr, "WireframeOverlay", true};
    g_materials[7] = {first_found({"models/shinynoculls", "models/shiny"}),
                      "MetallicOverlay", true};
    // C5: Animated and StasisField must not alias another overlay. They use
    // distinct engine materials; if none resolve, GetOverlay falls back to the
    // nearest working overlay instead of pretending they are the same.
    g_materials[8] = {first_found({"effects/strider_pinch_dudv", "effects/splash2",
                                   "effects/blueflare1"}),
                      "AnimatedOverlay", true};
    g_materials[9] = {first_found({"effects/combineball_glow_red",
                                   "effects/combineball_glow_blue",
                                   "effects/blueflare1"}),
                      "StasisOverlay", true};

    config.material_normal    = g_materials[0].ptr;
    config.material_flat      = g_materials[1].ptr;
    config.material_wireframe = g_materials[2].ptr;
    config.material_reflective= g_materials[3].ptr;
    config.material_custom    = g_materials[4].ptr;
    config.overlay_glow       = g_materials[5].ptr;
    config.overlay_wireframe  = g_materials[6].ptr;
    config.overlay_metallic   = g_materials[7].ptr;
    config.overlay_animated   = g_materials[8].ptr;
    config.overlay_stasis     = g_materials[9].ptr;

    g_material_count = 10;
    g_materials_initialized = true;
}

void InvalidateMaterials() noexcept {
    auto& config = GetChamsConfig();
    for (Material& material : g_materials) {
        material.ptr = nullptr;
        material.valid = false;
    }
    config.material_normal     = nullptr;
    config.material_flat       = nullptr;
    config.material_wireframe  = nullptr;
    config.material_reflective = nullptr;
    config.material_custom     = nullptr;
    config.overlay_glow        = nullptr;
    config.overlay_wireframe   = nullptr;
    config.overlay_metallic    = nullptr;
    config.overlay_animated    = nullptr;
    config.overlay_stasis      = nullptr;
    g_material_count = 0;
    g_materials_initialized = false;
}

void ShutdownMaterials() noexcept {
    InvalidateMaterials();
    g_level_world_marker = nullptr;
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
        case OverlayType::Animated:
            return config.overlay_animated ? config.overlay_animated
                                           : config.overlay_glow;
        case OverlayType::StasisField:
            return config.overlay_stasis ? config.overlay_stasis
                                         : config.overlay_metallic;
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
    // These call sites colour the local viewmodel (own weapon, own hands) or a
    // legacy sketch, so no player relation applies: both flag pairs stay
    // unsatisfied and the caller's colour is copied through.
    return ResolveOverrideColor(override, false, false, false, false, base_color).color;
}

void ApplyMaterial(void* material, const ImVec4& color, bool ignore_z) noexcept {
    if (!material || !sdk::g_int.model_render) return;

    // IMaterial::ColorModulate — slot 27 (0xD8), standard Source SDK.
    // IMaterial::AlphaModulate — slot 28 (0xE0).
    // IMaterial::SetMaterialVarFlag — slot 29 (0xE8) for MATERIAL_VAR_IGNOREZ (1<<15).
#if defined(KIRKWARE_CHAMS_COLOR) && KIRKWARE_CHAMS_COLOR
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
#else
    // Color modulation stays off until its IMaterial vtable indices are proven
    // on this build; an invalid virtual in the render path faults the game.
    (void)color;
    (void)ignore_z;
#endif

    // IVModelRender::ForcedMaterialOverride - slot 1 (0x08).
    using ForcedMaterialOverrideFn = void(*)(void*, void*, int);
    void** mr_vmt = *reinterpret_cast<void***>(sdk::g_int.model_render);
    reinterpret_cast<ForcedMaterialOverrideFn>(mr_vmt[1])(sdk::g_int.model_render, material, 0);

    // Read the studio render context's forced-material slot back. The slot-1
    // thunk forwards to engine global +0xDBD200, which is a studio render
    // context storing {material @ +0x260, override type @ +0x268}. If the slot
    // does not hold the material we just forced, the override never landed and
    // the magenta comes from somewhere else.
    void* ctx_material = nullptr;
    int ctx_type = -1;
    if (HMODULE engine = GetModuleHandleA("engine.dll")) {
        using GetGlobalFn = void*(*)();
        void** global = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(engine) + 0xDBD200);
        if (void* ctx = *global) {
            ctx_material = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x260);
            ctx_type = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(ctx) + 0x268);
        }
    }

    KW_EVERY_MS("chams.apply_material", 3000, Chams, Debug,
                "ApplyMaterial mat=%p ignore_z=%d ctx_mat=%p ctx_type=%d color=(%.2f,%.2f,%.2f,%.2f)",
                material, ignore_z ? 1 : 0, ctx_material, ctx_type,
                color.x, color.y, color.z, color.w);
}

void ApplyOverlay(void* overlay, const ImVec4& color) noexcept {
    if (!overlay || !sdk::g_int.model_render) return;

#if defined(KIRKWARE_CHAMS_COLOR) && KIRKWARE_CHAMS_COLOR
    using ColorModulateFn = void(*)(void*, float, float, float);
    using AlphaModulateFn = void(*)(void*, float);
    void** mvmt = *reinterpret_cast<void***>(overlay);
    reinterpret_cast<ColorModulateFn>(mvmt[27])(overlay, color.x, color.y, color.z);
    reinterpret_cast<AlphaModulateFn>(mvmt[28])(overlay, color.w);
#else
    (void)color;
#endif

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

// First-person weapon models live under models/weapons/v_*. The build's
// ClientClass ids for viewmodels are not the reference's constants, so the
// draw-side classifier keys on the path (and the caller adds a
// C_BaseViewModel RTTI hint); world models (models/weapons/w_*, c_*) stay in
// the player/weapon chams lane.
bool IsViewmodelModel(const char* model_name) noexcept {
    if (!model_name) return false;
    std::string_view n(model_name);
    return n.find("models/weapons/v_") != std::string_view::npos;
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
    // m_iTeamNum resolved live through DT_BaseEntity: +0xE4 on this build.
    return *reinterpret_cast<int*>(static_cast<uint8_t*>(entity) + 0xE4);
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
    const int team = GetEntityTeam(entity);
    const int local_team = GetEntityTeam(local_ent);
    // Teamless gamemodes network one shared team number (see IsNoTeam); that
    // is not a relationship, so nobody is an ally there.
    if (gameplay::IsNoTeam(team) || gameplay::IsNoTeam(local_team)) return false;
    return team == local_team;
}

// Entity index through the engine list; 0 when the entity is not in it.
static int EntityIndexFor(void* entity) noexcept {
    if (!entity || !sdk::g_int.entity_list) return 0;
    for (int i = 1; i <= 64; ++i) {
        if (sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i) == entity) return i;
    }
    return 0;
}

static bool NameWrittenIn(const std::string& list_file, void* entity) noexcept {
    const int index = EntityIndexFor(entity);
    if (index <= 0 || !sdk::g_int.engine) return false;
    sdk::EnginePlayerInfo info{};
    if (!sdk::EngineGetPlayerInfo(sdk::g_int.engine, index, &info) || !info.name[0]) {
        return false;
    }
    return menu::NameInList(list_file, info.name);
}

bool IsFriend(void* entity) noexcept {
    // Same texts.cfg list the ESP/playerlist use, matched by engine name.
    return NameWrittenIn(menu::PlayerLists().friends, entity);
}

bool IsPriority(void* entity) noexcept {
    return NameWrittenIn(menu::PlayerLists().priority, entity);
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
    kirkware::telemetry::Scope frame_timer("chams.draw");
    kirkware::telemetry::Hit("chams.entity");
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

// Materialsystem owns every IMaterial it hands out with FindMaterial and frees
// them on level shutdown. A handle resolved for the previous map is therefore a
// dangling pointer once the next one loads: handing it back through SetMaterial
// faults inside materialsystem reading a vtable that has already been released
// (the observed crash is materialsystem.dll+0x3461F with the render thread
// inside CMatRenderContext). The world entity is recreated per level, so its
// address is a free generation marker: when it changes, drop the cache and let
// the next draw re-resolve against the fresh material set.
static void RefreshLevelMaterials() noexcept {
    if (!sdk::g_int.entity_list) return;
    void* world = EntityList_GetClientEntity(sdk::g_int.entity_list, 0);
    if (!world) return;
    if (world == g_level_world_marker) return;
    if (g_level_world_marker != nullptr) {
        KW_DEBUGLOG(Chams, "level change world=%p (was %p): invalidating material cache",
                    world, g_level_world_marker);
        InvalidateMaterials();
    }
    g_level_world_marker = world;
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

    // Material handles are resolved lazily: at injection time the material
    // system exists but its precache set is not resident yet, and FindMaterial
    // succeeds only once the map has loaded. Retry until it sticks. Drop the
    // cache whenever the level changed, before touching any handle.
    RefreshLevelMaterials();
    if (!g_materials_initialized) InitializeMaterials();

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

    // x64 ModelRenderInfo_t: origin+angles (0x18), pRenderable (0x18),
    // pModel (0x20), model-to-world (0x28), flags (0x40), entity_index (0x44).
    // The old +0x10 was the 32-bit offset and read angles as a model pointer;
    // hkDrawModel already uses +0x20 for the same struct.
    if (sdk::g_int.model_info) {
        const void* model_ptr = *reinterpret_cast<const void* const*>(
            static_cast<const uint8_t*>(info) + 0x20);
        model_name = ModelInfo_GetModelName(sdk::g_int.model_info, model_ptr);
    }

    bool is_player = IsPlayerModel(model_name);
    bool is_weapon = IsWeaponModel(model_name);
    bool is_hands  = IsHandsModel(model_name);

    // Model-name classification is not enough on this build: player models can
    // be player/npc skins whose path lacks "models/player/" (workshop CS:S
    // models, for example). RTTI identifies the concrete C_GMOD_Player class.
    if (!is_player && entity && sdk::EntityIsPlayer(entity)) is_player = true;

    {
        static unsigned draw_calls = 0;
        static unsigned player_draws = 0;
        ++draw_calls;
        if (is_player) ++player_draws;
        KW_EVERY_MS("chams.draws", 5000, Chams, Debug,
                    "chams draws=%u players=%u last idx=%d model='%s' cls=%s "
                    "mat=(%p,%p,%p,%p,%p) ovl=(%p,%p,%p)",
                    draw_calls, player_draws, entity_index, model_name ? model_name : "?",
                    entity && sdk::EntityRttiName(entity) ? sdk::EntityRttiName(entity) : "?",
                    config.material_normal, config.material_flat, config.material_wireframe,
                    config.material_reflective, config.material_custom,
                    config.overlay_glow, config.overlay_wireframe, config.overlay_metallic);
    }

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

// --- IVModelRender::DrawModel (slot 20) helpers -------------------------
// This build's client.dll draws every renderable through modelrender vtable
// slot 20 (DrawModel); the class's DrawModelExecute entry is never invoked
// through the interface vtable. Chams therefore applies its material override
// around DrawModel instead.

const char* GetModelNameForDraw(const void* model) noexcept {
    if (!sdk::g_int.model_info || !model) return "";
    return ModelInfo_GetModelName(sdk::g_int.model_info, model);
}

static ImVec4 RainbowColor() noexcept {
    // 6 second hue cycle; the menu's "rainbow" color option.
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
    // Quantise to 1/31 steps: the per-entity material path writes one VMT per
    // distinct colour, so a continuous rainbow would spawn thousands of files.
    auto q = [](float v) { return std::round(v * 31.0f) / 31.0f; };
    return ImVec4(q(r), q(g), q(b), 1.0f);
}

// Every armed override resolves to the menu relation colours, exactly as
// 0x19DE0 does. The per-surface toggles still choose the arm; the colour the
// arm carries comes from `esp_player_friend_color` / `esp_player_priority_color`.
static OverrideOutcome ResolveRelation(const ChamsConfig::ColorOverride& /*armed*/, bool is_friend,
                                       bool is_priority, bool friend_toggle,
                                       bool priority_toggle,
                                       const ImVec4& fallback) noexcept {
    return ResolveRelationColor(GetChamsConfig().relation_colors, is_friend, is_priority,
                                friend_toggle, priority_toggle, fallback);
}

static ImVec4 PlayerDrawColor(void* entity) noexcept {
    auto& config = GetChamsConfig();
    const int mode = config.material_color_options;  // 0 team-default, 1 rainbow, 2 strict team

    if (mode == 1) return RainbowColor();
    if (IsLocalPlayer(entity)) return ImVec4(0.0f, 1.0f, 1.0f, 1.0f);

    const bool is_friend = IsFriend(entity);
    const bool is_priority = IsPriority(entity);

    const ImVec4& friend_color = config.relation_colors.friend_color;
    const ImVec4& priority_color = config.relation_colors.priority_color;
    ImVec4 base;
    if (mode == 2) {
        if (is_friend) base = friend_color;
        else if (is_priority) base = priority_color;
        else if (IsTeammate(entity)) base = ImVec4(0.0f, 0.5f, 1.0f, 1.0f);
        else base = ImVec4(1.0f, 0.0f, 0.0f, 1.0f);
    } else {
        // Mode 0: teammate/relationship colors, enemies get the material color
        // picker. This is the behavior the live chams test exercised.
        if (is_friend) base = friend_color;
        else if (is_priority) base = priority_color;
        else if (IsTeammate(entity)) base = ImVec4(0.0f, 0.5f, 1.0f, 1.0f);
        else base = config.material_color;
    }

    // The recovered menu exposes friend/priority color overrides as toggles that
    // apply the menu relation colours over the picker colour. Resolution is
    // 0x19DE0's: priority pair first, then friend, else the mode colour.
    return ResolveRelation(config.material_color_override, is_friend, is_priority,
                           config.material_override_friend,
                           config.material_override_priority, base).color;
}

// A cached IMaterial is only usable while materialsystem still owns it. Level
// shutdown frees the whole set and the freed block can be recycled, so the
// map-change marker alone is not proof: verify the handle before it is handed
// to SetMaterial. IMaterial is allocated by materialsystem and its vtable
// lives in that module's image, so an unreadable block or a vtable outside the
// module means the handle is stale and must not be used.
static bool MaterialHandleAlive(void* material) noexcept {
    if (!material) return false;
    // Without the module base the vtable cannot be classified. Treat the handle
    // as usable rather than invalidating the cache on every draw.
    if (!sdk::g_int.materialsystem_base) return true;
    MEMORY_BASIC_INFORMATION mbi{};
    if (VirtualQuery(material, &mbi, sizeof(mbi)) == 0 || mbi.State != MEM_COMMIT)
        return false;
    if (mbi.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
    void* vtable = *reinterpret_cast<void* const*>(material);
    return vtable && sdk::IsPointerInModule(sdk::g_int.materialsystem_base, vtable);
}

static void* EnsureMaterial() noexcept {
    RefreshLevelMaterials();
    auto& config = GetChamsConfig();
    void* material = GetMaterial(config.material);
    if (material && !MaterialHandleAlive(material)) {
        KW_DEBUGLOG(Chams, "stale IMaterial handle %p type=%d: rebuilding cache",
                    material, static_cast<int>(config.material));
        InvalidateMaterials();
        material = nullptr;
    }
    if (!material) {
        InitializeMaterials();
        material = GetMaterial(config.material);
        if (!material) {
            // Last resort: the flat unlit material every copy of the game has.
            material = const_cast<void*>(static_cast<const void*>(config.material_flat));
        }
        KW_EVERY_MS("chams.ensure", 5000, Chams, Debug,
                    "EnsureMaterial type=%d -> %p normal=%p flat=%p wire=%p refl=%p",
                    static_cast<int>(config.material), material, config.material_normal,
                    config.material_flat, config.material_wireframe, config.material_reflective);
    }
    return material;
}

static void* EnsureOverlay() noexcept {
    RefreshLevelMaterials();
    auto& config = GetChamsConfig();
    void* overlay = GetOverlay(config.overlay);
    if (overlay && !MaterialHandleAlive(overlay)) {
        InvalidateMaterials();
        overlay = nullptr;
    }
    if (!overlay) {
        // The level-change invalidation (or an early precache miss) cleared the
        // table; resolve it again so the overlay pass is not silently dropped.
        InitializeMaterials();
        overlay = GetOverlay(config.overlay);
    }
    return overlay;
}

// The installed game does not ship the HL2 debug/shiny materials, so the
// built-in candidate list always renders the magenta "___error" checker. The
// material system does load VMTs from disk lazily, so the payload writes its
// own UnlitGeneric VMT into garrysmod/materials/kw and resolves that. The file
// name encodes the color; one material per color is written on demand and
// cached by the engine, which keeps the per-draw path off the filesystem.
static void* BuildColorMaterial(const ImVec4& color, bool ignorez) noexcept {
    const int r = static_cast<int>(std::min(255.0f, std::max(0.0f, color.x * 255.0f)) + 0.5f);
    const int g = static_cast<int>(std::min(255.0f, std::max(0.0f, color.y * 255.0f)) + 0.5f);
    const int b = static_cast<int>(std::min(255.0f, std::max(0.0f, color.z * 255.0f)) + 0.5f);

    // Material slot Custom (4) is used as a diagnostic: it pulls the couch
    // model's own texture, which is guaranteed to exist because the map renders
    // it. If that texture appears on a player, the custom VMT pipeline works
    // and the failure is the vgui/white texture specifically.
    const bool use_couch_texture =
        GetChamsConfig().material == MaterialType::Custom;
    // vgui/white resolves to the "error" texture on this install and the HL2
    // debug materials are not shipped, but the couch prop's material is one the
    // map renders every frame, so its $basetexture VTF is guaranteed resident
    // in hl2_textures. VertexLitGeneric modulates it with $color2.
    const char* base_texture = "models/props_c17/furniturecouch001a";
    (void)use_couch_texture;

    char vmt_name[80];
    std::snprintf(vmt_name, sizeof(vmt_name), "kw/c4_chams_%02x%02x%02x_%d%s",
                  r, g, b, ignorez ? 1 : 0, use_couch_texture ? "_c" : "");

    char exe_path[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe_path, MAX_PATH) == 0) return nullptr;
    std::string dir(exe_path);
    const size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return nullptr;
    dir.resize(slash);

    const std::string material_dir = dir + "\\garrysmod\\materials\\kw";
    CreateDirectoryA(material_dir.c_str(), nullptr);

    const std::string file_path = material_dir + "\\" +
        std::string(vmt_name + 3) + ".vmt";  // "chams_xx.vmt"

    std::ifstream check(file_path, std::ios::binary);
    const bool exists = check.good();
    check.close();

    if (!exists) {
        std::ofstream out(file_path, std::ios::binary | std::ios::trunc);
        if (!out) {
            KW_EVERY_MS("chams.vmt_fail", 5000, Chams, Warn,
                        "could not write chams vmt %s", file_path.c_str());
            return nullptr;
        }
        // VertexLitGeneric is the shader the game's own model materials use;
        // UnlitGeneric VMTs resolve (Lua IsError() == false) but studiorender
        // draws them with the magenta error texture on this branch.
        out << "\"VertexLitGeneric\"\n{\n"
            << "\t\"$basetexture\" \"" << base_texture << "\"\n"
            << "\t\"$model\" \"1\"\n"
            << "\t\"$color2\" \"{" << r << " " << g << " " << b << "}\"\n"
            << "\t\"$alpha\" \"1\"\n";
        if (ignorez) out << "\t\"$ignorez\" \"1\"\n";
        out << "}\n";
        out.close();
        KW_INFO(Chams, "wrote chams vmt %s color=(%d,%d,%d) ignorez=%d",
                file_path.c_str(), r, g, b, ignorez ? 1 : 0);
    }

    void** ms_vmt = *reinterpret_cast<void***>(sdk::g_int.material_system);
    using FindMaterialFn = void*(*)(void*, const char*, const char*, bool, const char*);
    void* material = reinterpret_cast<FindMaterialFn>(ms_vmt[119])(
        sdk::g_int.material_system, vmt_name, "Model textures", false, nullptr);
    if (!material) return nullptr;

    using GetNameFn = const char*(*)(void*);
    using IsErrorMaterialFn = bool(*)(void*);
    using RefCountFn = void(*)(void*);
    void** mvmt = *reinterpret_cast<void***>(material);
    // IsErrorMaterial is IMaterial vtable slot 42; name inspection alone misses
    // the ___error fallback on this build.
    const bool is_error = mvmt[42] && reinterpret_cast<IsErrorMaterialFn>(mvmt[42])(material);
    const char* found = reinterpret_cast<GetNameFn>(mvmt[0])(material);
    if (is_error || !found || std::strstr(found, "error")) {
        KW_EVERY_MS("chams.vmt_error", 5000, Chams, Warn,
                    "chams vmt '%s' resolved to error material (%s err=%d)",
                    vmt_name, found ? found : "?", is_error ? 1 : 0);
        return nullptr;
    }
    // FindMaterial hands back an uncounted handle; the engine logs
    // "bad reference count 0 when being bound" and binds error magenta unless
    // the caller holds a reference. IncrementReferenceCount is slot 12. The
    // reference is held for the lifetime of the cache and dropped with the
    // handle when the level invalidates it.
    if (mvmt[12]) reinterpret_cast<RefCountFn>(mvmt[12])(material);
    KW_EVERY_MS("chams.vmt_ok", 5000, Chams, Debug,
                "chams material '%s' -> %p name='%s'", vmt_name, material, found);
    return material;
}

int CleanGeneratedMaterials() noexcept {
    char exe_path[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe_path, MAX_PATH) == 0) return -1;
    std::string dir(exe_path);
    const size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return -1;
    dir.resize(slash);
    const std::string pattern = dir + "\\garrysmod\\materials\\kw\\*.vmt";

    WIN32_FIND_DATAA fd{};
    HANDLE find = FindFirstFileA(pattern.c_str(), &fd);
    if (find == INVALID_HANDLE_VALUE) {
        KW_INFO(Chams, "chams clean: nothing to remove (%s)", pattern.c_str());
        return 0;
    }
    const std::string material_dir = dir + "\\garrysmod\\materials\\kw\\";
    int removed = 0;
    do {
        if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
        const std::string path = material_dir + fd.cFileName;
        if (DeleteFileA(path.c_str())) {
            ++removed;
        } else {
            KW_WARN(Chams, "chams clean: could not delete %s (err %lu)", path.c_str(),
                    GetLastError());
        }
    } while (FindNextFileA(find, &fd));
    FindClose(find);
    KW_INFO(Chams, "chams clean: removed %d generated vmt(s) from %s", removed,
            material_dir.c_str());
    return removed;
}

bool PreparePlayerOverride(void* entity) noexcept {
    auto& config = GetChamsConfig();
    if (!config.enable) return false;
    const ImVec4 color = PlayerDrawColor(entity);

    void** ms_vmt = *reinterpret_cast<void***>(sdk::g_int.material_system);
    using FindMaterialFn = void*(*)(void*, const char*, const char*, bool, const char*);
    auto find = [&](const char* name) -> void* {
        return reinterpret_cast<FindMaterialFn>(ms_vmt[119])(
            sdk::g_int.material_system, name, "Model textures", false, nullptr);
    };

    // The material combo doubles as a live diagnostic selector so one build can
    // isolate where the error material comes from:
    //   0 Default    -> stock debugwhite (no generated VMT involved)
    //   1 Flat       -> generated VMT with debugwhite basetexture
    //   2 Wireframe  -> stock w_357 world-model material
    //   3 Reflective -> stock couch material
    //   4 Custom     -> stock models/shiny
    void* material = nullptr;
    const char* which = "generated";
    switch (config.material) {
        case MaterialType::Default:
            material = find("models/debug/debugwhite");
            which = "stock debugwhite";
            break;
        case MaterialType::Flat:
            material = find("kw/c3_chams_0080ff_0");
            which = "generated c3";
            break;
        case MaterialType::Wireframe:
            material = find("models/weapons/w_357");
            which = "stock w_357";
            break;
        case MaterialType::Reflective:
            material = find("models/props_c17/furniturecouch001a");
            which = "stock couch";
            break;
        default:
            material = find("models/shiny");
            which = "stock shiny";
            break;
    }
    if (!material) {
        material = BuildColorMaterial(color, false);
        which = "built";
    }
    if (!material) return false;
    ApplyMaterial(material, color, false);

    using GetNameFn = const char*(*)(void*);
    const char* mat_name = "?";
    if (void** mvmt = *reinterpret_cast<void***>(material); mvmt && mvmt[0]) {
        if (const char* n = reinterpret_cast<GetNameFn>(mvmt[0])(material); n) mat_name = n;
    }
    KW_EVERY_MS("chams.pick", 3000, Chams, Debug,
                "player override combo=%d via %s mat=%p name='%s'",
                static_cast<int>(config.material), which, material, mat_name);
    return true;
}

bool PreparePlayerOverlay() noexcept {
    auto& config = GetChamsConfig();
    if (!config.enable) return false;
    void* overlay = EnsureOverlay();
    if (!overlay) return false;
    ApplyOverlay(overlay, GetColorWithOverride(config.overlay_color_override, config.overlay_color));
    return true;
}

bool PrepareWeaponOverride() noexcept {
    auto& config = GetChamsConfig();
    if (!config.weapon_enable) return false;
    void* material = EnsureMaterial();
    if (!material) return false;
    ApplyMaterial(material, GetColorWithOverride(config.weapon_material_color_override,
                                                 config.weapon_material_color), false);
    return true;
}

bool PrepareWeaponOverlay() noexcept {
    auto& config = GetChamsConfig();
    if (!config.weapon_enable) return false;
    void* overlay = EnsureOverlay();
    if (!overlay) return false;
    ApplyOverlay(overlay, GetColorWithOverride(config.weapon_overlay_color_override,
                                               config.weapon_overlay_color));
    return true;
}

bool PrepareHandsOverride() noexcept {
    auto& config = GetChamsConfig();
    if (!config.hands_enable) return false;
    void* material = EnsureMaterial();
    if (!material) return false;
    ApplyMaterial(material, GetColorWithOverride(config.hands_material_color_override,
                                                 config.hands_material_color), false);
    return true;
}

bool PrepareHandsOverlay() noexcept {
    auto& config = GetChamsConfig();
    if (!config.hands_enable) return false;
    void* overlay = EnsureOverlay();
    if (!overlay) return false;
    ApplyOverlay(overlay, GetColorWithOverride(config.hands_overlay_color_override,
                                               config.hands_overlay_color));
    return true;
}

void ClearForcedOverride() noexcept {
    if (!sdk::g_int.model_render) return;
    using ForcedMaterialOverrideFn = void(__fastcall*)(void*, void*, int);
    void** vmt = *reinterpret_cast<void***>(sdk::g_int.model_render);
    if (vmt && vmt[1]) {
        reinterpret_cast<ForcedMaterialOverrideFn>(vmt[1])(sdk::g_int.model_render, nullptr, 0);
    }
}

void ForceFirstPersonMaterial(void* material) noexcept {
    if (!sdk::g_int.model_render || !material) return;
    using ForcedMaterialOverrideFn = void(__fastcall*)(void*, void*, int);
    void** vmt = *reinterpret_cast<void***>(sdk::g_int.model_render);
    if (vmt && vmt[1]) {
        reinterpret_cast<ForcedMaterialOverrideFn>(vmt[1])(sdk::g_int.model_render, material, 0);
    }
}

// --- first-person weapon/hands draws ---------------------------------------
// The original's DrawModelExecute (0x31FC20) classifies the first-person draw
// by ClientClass id: 117 = the held weapon (GMod's predicted_viewmodel), 138 =
// the arms entity whose model lives under models/weapons/. It records which
// draw is in flight and modulates the draw color. On this build Lua
// Entity:SetMaterial does not reach either draw (measured 2026-03-07: VMT
// applied, model pixels unchanged), so the forced-material path is the only
// leftover route. Both draws belong to the current viewmodel, so forcing the
// material around exactly that DrawModel call cannot touch another entity.
static void* FirstPersonMaterialFor(const ImVec4& color, bool ignorez,
                                    unsigned long long* key_cache,
                                    void** handle_cache) noexcept {
    const unsigned key =
        (static_cast<unsigned>(std::min(255.0f, std::max(0.0f, color.x * 255.0f))) << 24) |
        (static_cast<unsigned>(std::min(255.0f, std::max(0.0f, color.y * 255.0f))) << 16) |
        (static_cast<unsigned>(std::min(255.0f, std::max(0.0f, color.z * 255.0f))) << 8) |
        (ignorez ? 1u : 0u);
    if (*key_cache != key || !*handle_cache || !MaterialHandleAlive(*handle_cache)) {
        *handle_cache = BuildColorMaterial(color, ignorez);
        *key_cache = key;
    }
    return *handle_cache;
}

FirstPersonPass ResolveFirstPersonPass(int class_id, const char* model_name,
                                       bool viewmodel_hint) noexcept {
    FirstPersonPass pass;
    pass.class_id = class_id;
    auto& config = GetChamsConfig();
    if (!config.hands_enable && !config.weapon_enable) return pass;
    if (!sdk::g_int.model_render || !model_name) return pass;

    static unsigned long long weapon_key = ~0ull;
    static void* weapon_mat = nullptr;
    static unsigned long long weapon_overlay_key = ~0ull;
    static void* weapon_overlay_mat = nullptr;
    static unsigned long long hands_key = ~0ull;
    static void* hands_mat = nullptr;
    static unsigned long long hands_overlay_key = ~0ull;
    static void* hands_overlay_mat = nullptr;

    bool hands = IsHandsModel(model_name);
    // Reference ids (117 weapon, 138 arms) stay as hints; the render path and
    // the RTTI hint are the load-bearing classifiers on this build.
    const bool weapon = !hands && (viewmodel_hint || class_id == 117 ||
                                   IsViewmodelModel(model_name));
    pass.hands = hands;
    pass.matched = hands || weapon;

    if (hands && config.hands_enable) {
        const bool overlay = config.hands_overlay != OverlayType::None;
        pass.color = overlay ? GetColorWithOverride(config.hands_overlay_color_override,
                                                    config.hands_overlay_color)
                             : GetColorWithOverride(config.hands_material_color_override,
                                                    config.hands_material_color);
        pass.material = overlay
            ? FirstPersonMaterialFor(pass.color, true, &hands_overlay_key, &hands_overlay_mat)
            : FirstPersonMaterialFor(pass.color, false, &hands_key, &hands_mat);
    } else if (weapon && config.weapon_enable) {
        const bool overlay = config.weapon_overlay != OverlayType::None;
        pass.color = overlay ? GetColorWithOverride(config.weapon_overlay_color_override,
                                                    config.weapon_overlay_color)
                             : GetColorWithOverride(config.weapon_material_color_override,
                                                    config.weapon_material_color);
        pass.material = overlay
            ? FirstPersonMaterialFor(pass.color, true, &weapon_overlay_key, &weapon_overlay_mat)
            : FirstPersonMaterialFor(pass.color, false, &weapon_key, &weapon_mat);
    }
    pass.has_material = pass.material != nullptr;
    return pass;
}

void BeginFirstPersonColor(const ImVec4& color) noexcept {
    if (!sdk::g_int.render_view) return;
    void** rv = *reinterpret_cast<void***>(sdk::g_int.render_view);
    if (!rv) return;
    using SetColorModulationFn = void(__fastcall*)(void*, const float*);
    using SetBlendFn = void(__fastcall*)(void*, float);
    float rgb[3] = { color.x, color.y, color.z };
    reinterpret_cast<SetColorModulationFn>(rv[6])(sdk::g_int.render_view, rgb);
    reinterpret_cast<SetBlendFn>(rv[4])(sdk::g_int.render_view, color.w);
}

void EndFirstPersonColor() noexcept {
    if (!sdk::g_int.render_view) return;
    void** rv = *reinterpret_cast<void***>(sdk::g_int.render_view);
    if (!rv) return;
    using SetColorModulationFn = void(__fastcall*)(void*, const float*);
    using SetBlendFn = void(__fastcall*)(void*, float);
    float white[3] = {1.0f, 1.0f, 1.0f};
    reinterpret_cast<SetColorModulationFn>(rv[6])(sdk::g_int.render_view, white);
    reinterpret_cast<SetBlendFn>(rv[4])(sdk::g_int.render_view, 1.0f);
}

// --- per-entity material application (working chams path) -----------------
// The engine honors C_BaseEntity's render material (what GMod's Lua
// Entity:SetMaterial writes) while DrawModelExecute still binds the error
// material for ForcedMaterialOverride on this build. Chams therefore writes a
// VMT per color and applies it to each player entity through the engine console
// binding, once per material change.
static void BuildLuaMaterialName(const ImVec4& color, char* name, size_t name_size,
                                 const char* prefix, OverlayType overlay,
                                 int material) noexcept {
    const int r = static_cast<int>(std::min(255.0f, std::max(0.0f, color.x * 255.0f)) + 0.5f);
    const int g = static_cast<int>(std::min(255.0f, std::max(0.0f, color.y * 255.0f)) + 0.5f);
    const int b = static_cast<int>(std::min(255.0f, std::max(0.0f, color.z * 255.0f)) + 0.5f);

    // Overlay treatments become extra VMT keys: the per-entity material path can
    // only draw one material, so the overlay pass is expressed on the shader.
    const char* style = "";
    switch (overlay) {
        case OverlayType::Glow: style = "g"; break;
        case OverlayType::Wireframe: style = "w"; break;
        case OverlayType::Animated: style = "a"; break;
        case OverlayType::StasisField: style = "s"; break;
        default: break;
    }
    const bool player_layer = prefix[0] == 'p';
    const int mat_max = player_layer ? 4 : 2;
    const int mat = (material < 0 || material > mat_max) ? 0 : material;
    std::snprintf(name, name_size, "kw/%s_%02x%02x%02x%s%d", prefix, r, g, b, style, mat);

    char exe_path[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe_path, MAX_PATH) == 0) return;
    std::string dir(exe_path);
    const size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return;
    dir.resize(slash);

    const std::string material_dir = dir + "\\garrysmod\\materials\\kw";
    CreateDirectoryA(material_dir.c_str(), nullptr);
    std::string base_name(name);
    const size_t tag = base_name.find('/');
    if (tag != std::string::npos) base_name = base_name.substr(tag + 1);
    const std::string file_path = material_dir + "\\" + base_name + ".vmt";

    std::ifstream check(file_path, std::ios::binary);
    const bool exists = check.good();
    check.close();
    if (exists) return;

    std::ofstream out(file_path, std::ios::binary | std::ios::trunc);
    if (!out) return;
    out << "\"VertexLitGeneric\"\n{\n"
        << "\t\"$basetexture\" \"models/debug/debugwhite\"\n"
        << "\t\"$model\" \"1\"\n"
        << "\t\"$color2\" \"{" << r << " " << g << " " << b << "}\"\n"
        << "\t\"$alpha\" \"1\"\n"
        << "\t\"$ignorez\" \"1\"\n";
    // C6: every material selection changes the shader. Player layers use the
    // recovered enum 0..4; weapon/hands keep their 0..2 {default,solid,shiny}.
    if (player_layer) {
        switch (mat) {
            case 1:  // Flat
                out << "\t\"$halflambert\" \"1\"\n";
                break;
            case 2:  // Wireframe
                out << "\t\"$wireframe\" \"1\"\n";
                break;
            case 3:  // Reflective
                out << "\t\"$phong\" \"1\"\n"
                    << "\t\"$phongboost\" \"5\"\n"
                    << "\t\"$phongexponent\" \"20\"\n"
                    << "\t\"$phongfresnelranges\" \"[0.25 0.5 1]\"\n";
                break;
            case 4:  // Custom
                out << "\t\"$phong\" \"1\"\n"
                    << "\t\"$phongboost\" \"2\"\n"
                    << "\t\"$phongexponent\" \"8\"\n"
                    << "\t\"$phongtint\" \"[1 0.5 1]\"\n"
                    << "\t\"$additive\" \"1\"\n";
                break;
            default:
                break;
        }
    } else if (mat == 2) {
        out << "\t\"$phong\" \"1\"\n"
            << "\t\"$phongboost\" \"5\"\n"
            << "\t\"$phongfresnelranges\" \"[0.25 0.5 1]\"\n";
    }

    // C5: distinct overlay treatments.
    if (overlay == OverlayType::Glow) {
        out << "\t\"$additive\" \"1\"\n";
    } else if (overlay == OverlayType::Animated) {
        // A real material proxy: the additive glow pulses. Glow stays static.
        out << "\t\"$additive\" \"1\"\n"
            << "\t\"$phong\" \"1\"\n"
            << "\t\"$phongboost\" \"2\"\n"
            << "\t\"$phongexponent\" \"8\"\n"
            << "\t\"Proxies\"\n\t{\n"
            << "\t\t\"Sine\"\n\t\t{\n"
            << "\t\t\t\"sineperiod\" \"1.5\"\n"
            << "\t\t\t\"sinemin\" \"0.35\"\n"
            << "\t\t\t\"sinemax\" \"1.0\"\n"
            << "\t\t\t\"sineresult\" \"1\"\n"
            << "\t\t\t\"sinevar\" \"$alpha\"\n"
            << "\t\t}\n\t}\n";
    } else if (overlay == OverlayType::Wireframe) {
        out << "\t\"$wireframe\" \"1\"\n";
    } else if (overlay == OverlayType::StasisField) {
        out << "\t\"$phong\" \"1\"\n"
            << "\t\"$phongboost\" \"1\"\n"
            << "\t\"$phongexponent\" \"8\"\n"
            << "\t\"$phongtint\" \"[0.7 0.9 1]\"\n"
            << "\t\"$phongfresnelranges\" \"[0.1 0.4 1]\"\n"
            << "\t\"$halflambert\" \"1\"\n";
    }
    out << "}\n";
    out.close();
    KW_INFO(Chams, "wrote lua chams vmt %s color=(%d,%d,%d) overlay=%d",
            file_path.c_str(), r, g, b, static_cast<int>(overlay));
}

// Weapon and hand chams follow the same per-entity material path: GMod Lua can
// set a material on the local player's weapons and viewmodel, which the engine
// renders even though ForcedMaterialOverride does not work on this build.
void UpdateAttachedMaterials() noexcept {
    auto& config = GetChamsConfig();
    if (!sdk::g_int.engine) return;

    static char last_weapon[64] = {};
    static char last_hands[64] = {};

    auto clear_weapons = [&]() {
        if (!last_weapon[0]) return;
        sdk::EngineClientCmd(sdk::g_int.engine,
            "lua_run for _,w in ipairs(ents.GetAll()) do if w:IsWeapon() then w:SetMaterial(\"\") end end");
        last_weapon[0] = 0;
    };
    auto clear_hands = [&]() {
        if (!last_hands[0]) return;
        sdk::EngineClientCmd(sdk::g_int.engine,
            "lua_run local me=Entity(1) local vm=me and me:GetViewModel() if vm then vm:SetMaterial(\"\") end");
        last_hands[0] = 0;
    };

    if (!config.weapon_enable) {
        clear_weapons();
    } else {
        const bool overlay = config.weapon_overlay != OverlayType::None;
        const ImVec4 color = overlay ? config.weapon_overlay_color : config.weapon_material_color;
        char name[64];
        BuildLuaMaterialName(color, name, sizeof(name), "w", config.weapon_overlay,
                             config.weapon_material);
        if (std::strcmp(last_weapon, name) != 0) {
            char command[256];
            std::snprintf(command, sizeof(command),
                          "lua_run for _,w in ipairs(ents.GetAll()) do if w:IsWeapon() then w:SetMaterial(\"%s\") end end",
                          name);
            sdk::EngineClientCmd(sdk::g_int.engine, command);
            std::strncpy(last_weapon, name, sizeof(last_weapon) - 1);
            last_weapon[sizeof(last_weapon) - 1] = 0;
            KW_INFO(Chams, "weapon material '%s' (%s)", name,
                    overlay ? "overlay" : "material");
        }
    }

    if (!config.hands_enable) {
        clear_hands();
    } else {
        const bool overlay = config.hands_overlay != OverlayType::None;
        const ImVec4 color = overlay ? config.hands_overlay_color : config.hands_material_color;
        char name[64];
        BuildLuaMaterialName(color, name, sizeof(name), "h", config.hands_overlay,
                             config.hands_material);
        if (std::strcmp(last_hands, name) != 0) {
            char command[192];
            std::snprintf(command, sizeof(command),
                          "lua_run local me=Entity(1) local vm=me and me:GetViewModel() if vm then vm:SetMaterial(\"%s\") end",
                          name);
            sdk::EngineClientCmd(sdk::g_int.engine, command);
            std::strncpy(last_hands, name, sizeof(last_hands) - 1);
            last_hands[sizeof(last_hands) - 1] = 0;
            KW_INFO(Chams, "hands material '%s' (%s)", name,
                    overlay ? "overlay" : "material");
        }
    }
}

void UpdatePlayerMaterials() noexcept {
    auto& config = GetChamsConfig();
    if (!sdk::g_int.engine || !sdk::g_int.entity_list) return;

    static char last_name[65][48] = {};
    static void* last_ptr[65] = {};

    auto clear_slot = [&](int index) {
        if (last_name[index][0] == 0) return;
        char command[160];
        std::snprintf(command, sizeof(command),
                      "lua_run local e=Entity(%d) if e then e:SetMaterial(\"\") end", index);
        sdk::EngineClientCmd(sdk::g_int.engine, command);
        last_name[index][0] = 0;
        last_ptr[index] = nullptr;
    };

    if (!config.enable) {
        for (int i = 1; i < 65; ++i) clear_slot(i);
        return;
    }

    for (int i = 1; i < 65; ++i) {
        void* entity = sdk::EntityListGetClientEntity(sdk::g_int.entity_list, i);
        if (!entity || !sdk::EntityIsPlayer(entity)) {
            clear_slot(i);
            continue;
        }
        if (IsLocalPlayer(entity)) continue;

        // chams_selection picks which recovered layer is previewed on players:
        // 0 = model (material/overlay), 1 = backtrack (backtrack_* fields).
        const bool preview_backtrack = config.selection == 1;
        const OverlayType sel_overlay =
            preview_backtrack ? config.backtrack_overlay : config.overlay;
        const bool use_overlay = sel_overlay != OverlayType::None;
        const bool is_friend = IsFriend(entity);
        const bool is_priority = IsPriority(entity);
        ImVec4 color;
        if (preview_backtrack) {
            // The four backtrack override keys select the relation colours for
            // the previewed layer; priority wins over friend like the main
            // layer, and the picker colour passes through when neither pair
            // is armed.
            color = use_overlay
                ? ResolveRelation(config.backtrack_overlay_color_override,
                                  is_friend, is_priority,
                                  config.backtrack_overlay_override_friend,
                                  config.backtrack_overlay_override_priority,
                                  config.backtrack_overlay_color).color
                : ResolveRelation(config.backtrack_material_color_override,
                                  is_friend, is_priority,
                                  config.backtrack_material_override_friend,
                                  config.backtrack_material_override_priority,
                                  config.backtrack_material_color).color;
        } else {
            // The overlay override pair works the same way on the live path:
            // without it the overlay always drew the picker colour, so the two
            // menu toggles were unreachable keys.
            color = use_overlay
                ? ResolveRelation(config.overlay_color_override,
                                  is_friend, is_priority,
                                  config.overlay_override_friend,
                                  config.overlay_override_priority,
                                  config.overlay_color).color
                : PlayerDrawColor(entity);
        }
        char name[64];
        BuildLuaMaterialName(color, name, sizeof(name), "p", sel_overlay,
                             preview_backtrack ? static_cast<int>(config.backtrack_material)
                                               : static_cast<int>(config.material));
        if (last_ptr[i] == entity && std::strcmp(last_name[i], name) == 0) continue;

        // Re-issuing SetMaterial forces the engine to rebuild the material;
        // rainbow mode would do that ~30x/second. Cap colour changes at 5/sec
        // for the same entity and apply immediately for a newly seen entity.
        static ULONGLONG last_change[65] = {};
        const ULONGLONG now = GetTickCount64();
        if (last_ptr[i] == entity && now - last_change[i] < 200) continue;

        char command[192];
        std::snprintf(command, sizeof(command),
                      "lua_run local e=Entity(%d) if e then e:SetMaterial(\"%s\") end",
                      i, name);
        sdk::EngineClientCmd(sdk::g_int.engine, command);
        std::strncpy(last_name[i], name, sizeof(last_name[i]) - 1);
        last_ptr[i] = entity;
        last_change[i] = now;
        KW_INFO(Chams, "lua SetMaterial idx=%d name='%s' ent=%p", i, name, entity);
    }
}

namespace {
screengrab::CaptureHold g_capture_hold;

std::wstring ScreenshotDirectory() {
    wchar_t exe[MAX_PATH]{};
    if (!GetModuleFileNameW(nullptr, exe, MAX_PATH)) return {};
    std::filesystem::path path(exe);
    for (int depth = 0; depth < 6 && !path.empty(); ++depth) {
        path = path.parent_path();
        std::error_code ec;
        const auto candidate = path / L"garrysmod" / L"screenshots";
        if (std::filesystem::is_directory(candidate, ec)) return candidate.wstring();
    }
    return {};
}

bool IsCaptureFile(const std::filesystem::path& path) {
    std::wstring ext = path.extension().wstring();
    for (auto& ch : ext) ch = static_cast<wchar_t>(std::towlower(ch));
    return ext == L".jpg" || ext == L".jpeg" || ext == L".tga" ||
           ext == L".png" || ext == L".bmp";
}

void AnnounceScreengrab(const char* source, const char* name) noexcept {
    auto& config = GetChamsConfig();
    // The recovered parent checkbox is "screengrab notify": it gates both the
    // chams hold and the visible notification. The popup children only choose
    // the console row and the preview surface.
    if (!config.screengrab_notify) return;
    g_capture_hold.Note(GetTickCount64());
    if (config.screengrab_log) {
        KW_INFO(Chams, "screengrab source=%s file='%s'", source, name);
    }
    char row[112];
    std::snprintf(row, sizeof(row), "screengrab: %s", name);
    esp::g_event_feed.Push(row, GetTickCount64());
}

std::string NarrowName(const std::wstring& wide) {
    if (wide.empty()) return {};
    const int length = WideCharToMultiByte(CP_UTF8, 0, wide.c_str(),
                                           static_cast<int>(wide.size()),
                                           nullptr, 0, nullptr, nullptr);
    if (length <= 0) return {};
    std::string out(static_cast<std::size_t>(length), '\0');
    WideCharToMultiByte(CP_UTF8, 0, wide.c_str(), static_cast<int>(wide.size()),
                        out.data(), length, nullptr, nullptr);
    return out;
}
} // namespace

bool IsTakingScreenshot() noexcept {
    // C7: the oracle callback FUN_1e5dcf1bd50 polls an interface slot at
    // +0x2A8 before treating the frame as a screengrab. IVEngineClient exposes
    // IsTakingScreenshot at that slot on this build, so query the same source
    // instead of guessing from a Lua marker.
    const ULONGLONG now = GetTickCount64();
    bool engine_taking = false;
    if (sdk::g_int.engine) {
        void** vtable = *reinterpret_cast<void***>(sdk::g_int.engine);
        using TakingScreenshotFn = bool (*)(void*);
        engine_taking = reinterpret_cast<TakingScreenshotFn>(vtable[0x2A8 / 8])(
            sdk::g_int.engine);
        static bool was_taking = false;
        if (engine_taking && !was_taking) {
            auto& config = GetChamsConfig();
            if (config.screengrab_log) {
                KW_INFO(Chams, "screengrab detected: engine TakingScreenshot=1");
            }
        }
        was_taking = engine_taking;
    }
    // A capture command opens the hold before the engine renders the frame, so
    // the chams pass is skipped for the captured image. The engine flag stays
    // as a second, independent source.
    return engine_taking || g_capture_hold.Active(now);
}

void NoteScreengrabCommand(const char* command) noexcept {
    if (!screengrab::IsCaptureCommand(command)) return;
    AnnounceScreengrab("command", command);
}

void OnScreenshot() noexcept {
    AnnounceScreengrab("event", "capture");
}

void PollScreengrabFolder() noexcept {
    static ULONGLONG next_poll = 0;
    static std::wstring directory;
    static std::filesystem::file_time_type newest{};
    static bool have_baseline = false;

    const ULONGLONG now = GetTickCount64();
    if (now < next_poll) return;
    next_poll = now + 1000;
    if (directory.empty()) {
        directory = ScreenshotDirectory();
        if (directory.empty()) return;
    }

    std::error_code ec;
    std::filesystem::file_time_type best{};
    std::wstring best_name;
    for (const auto& entry : std::filesystem::directory_iterator(directory, ec)) {
        if (!entry.is_regular_file(ec)) continue;
        if (!IsCaptureFile(entry.path())) continue;
        const auto stamp = entry.last_write_time(ec);
        if (best_name.empty() || stamp > best) {
            best = stamp;
            best_name = entry.path().filename().wstring();
        }
    }
    if (best_name.empty()) return;
    if (!have_baseline) {
        newest = best;
        have_baseline = true;
        return;
    }
    if (best > newest) {
        newest = best;
        AnnounceScreengrab("file", NarrowName(best_name).c_str());
        // The preview is a child of the recovered screengrab-notify popup: it
        // only runs when the parent and its own checkbox are both on. The file
        // the engine just wrote is the frame render.Capture grabbed.
        auto& config = GetChamsConfig();
        if (config.screengrab_notify && config.screengrab_preview) {
            capture_preview::NoteScreenshot(
                (std::filesystem::path(directory) / best_name).c_str());
        }
    }
}

} // namespace kirkware::chams