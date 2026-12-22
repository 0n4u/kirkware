// Source SDK interface definitions for hook installation
#pragma once

#include <cstdint>
#include <span>
#include <windows.h>
#include "sdk/sdk_types.hpp"

// Forward declarations for Source engine interfaces
struct IBaseClientDLL;
struct IPanel;
struct ISurface;
struct IVModelRender;
struct IVModelInfo;
struct IVDebugOverlay;
struct IMaterialSystem;
struct IMaterial;
struct IGameEventManager2;
struct IInputSystem;
struct ModelRenderInfo_t;
struct IClientRenderable;
struct IClientUnknown;
struct IClientNetworkable;
struct IClientThinkable;

namespace kirkware::sdk {

// VTable function pointer types
using CreateInterfaceFn = void* (*)(const char* name, int* return_code);
using InstantiateInterfaceFn = void* (*)();

// Build-specific factory names from patched-build/source/core/
// resolve_kirkware_interfaces.cpp:1509-17,1582,1630,1644.
// Static source evidence only; runtime binding is not verified.
#define VCLIENT_INTERFACE_VERSION "VClient017"
#define VCLIENT_MODE_INTERFACE_VERSION "VClientMode001"
#define VENGINE_CLIENT_INTERFACE_VERSION "VEngineClient015"
// ICvar (vstdlib.dll). Measured: this client's vstdlib exports VEngineCvar004
// (the module contains no other VEngineCvar* string). The original payload's
// interface handoff names VEngineCvar007, kept as a fallback for other builds.
#define VENGINE_CVAR_INTERFACE_VERSION "VEngineCvar004"
#define VCLIENT_ENTITY_LIST_INTERFACE_VERSION "VClientEntityList003"
#define VPANEL_INTERFACE_VERSION "VGUI_Panel009"
#define VSURFACE_INTERFACE_VERSION "VGUI_Surface030"
#define VMODEL_RENDER_INTERFACE_VERSION "VEngineModel016"
#define VMODEL_INFO_INTERFACE_VERSION "VModelInfoClient006"
#define VDEBUG_OVERLAY_INTERFACE_VERSION "VDebugOverlay004"
#define VMATERIAL_SYSTEM_INTERFACE_VERSION "VMaterialSystem080"
#define VENGINE_RENDERVIEW_INTERFACE_VERSION "VEngineRenderView014"
#define VGAME_EVENT_MANAGER_INTERFACE_VERSION "GAMEEVENTSMANAGER002"
#define VINPUT_SYSTEM_INTERFACE_VERSION "InputSystemVersion001"
#define VENGINE_TRACE_INTERFACE_VERSION "EngineTraceClient003"

// Offline raw-PE contract only. A successful result is a direct-object RVA
// from a RIP-relative LEA, never a pointer cell or proof of payload ABI.
// Input is a caller-owned, readable file byte span (not a loaded module).
// Scans only file-backed executable section bytes; no DLL loading/callbacks.
// Images/files above 512 MiB or with >96/overlapping sections fail closed.
enum class OfflineObject { ClientMode, EngineGlobals };
enum class OfflineResolveStatus {
    InvalidImage, SignatureNotFound, AmbiguousSignature, InvalidTarget,
    UnsupportedObject, ResolvedRvaOnly
};
struct OfflineObjectResult {
    OfflineResolveStatus status = OfflineResolveStatus::InvalidImage;
    std::size_t match_count = 0;
    std::uint32_t match_rva = 0;
    std::uint32_t object_rva = 0;
};
[[nodiscard]] OfflineObjectResult ResolveOfflineObject(
    std::span<const std::uint8_t> raw_pe, OfflineObject object);

// Global interface pointers (populated at runtime)
struct SourceInterfaces {
    // Core client
    IBaseClientDLL* client = nullptr;
    IClientMode* client_mode = nullptr;
    IClientEntityList* entity_list = nullptr;
    
    // Engine
    IVEngineClient* engine = nullptr;
    CGlobalVarsBase* globals = nullptr;
    void* engine_trace = nullptr;  // IEngineTrace (EngineTraceClient003)
    // ICvar (VEngineCvar007, vstdlib.dll). Slot 17 is FindVar; ConVar values
    // are the XOR-encoded dword at +0x58 (see sdk/convars.hpp).
    void* cvar = nullptr;
    
    // VGUI
    IPanel* panel = nullptr;
    ISurface* surface = nullptr;
    IInputSystem* input_system = nullptr;
    
    // Rendering
    IVModelRender* model_render = nullptr;
    IVModelInfo* model_info = nullptr;
    IVDebugOverlay* debug_overlay = nullptr;
    IMaterialSystem* material_system = nullptr;
    // IVRenderView (VEngineRenderView014). SetColorModulation tints the next
    // draws; the original chams viewmodel path modulates colors around the
    // engine draw.
    void* render_view = nullptr;

    // Engine prediction (VClientPrediction001, client.dll export). The original
    // misc_engine_pred trio calls slots +0x18/+0x90/+0x98 on this object;
    // measured live 2026-12-11 (object client.dll+0x8F6520). Deliberately a
    // void*: the ABI lives in gameplay-next/engine_prediction_pair.hpp, not in
    // a Source SDK declaration.
    void* prediction = nullptr;
    
    // Events
    IGameEventManager2* game_event_manager = nullptr;
    
    // Input
    IInputSystem* input = nullptr;
    
    // State
    bool initialized = false;
    uintptr_t client_base = 0;
    uintptr_t engine_base = 0;
    uintptr_t vstdlib_base = 0;
    uintptr_t tier0_base = 0;
    uintptr_t vgui2_base = 0;
    uintptr_t vguimatsurface_base = 0;
    uintptr_t datacache_base = 0;
    uintptr_t shaderapidx9_base = 0;
    uintptr_t materialsystem_base = 0;
    uintptr_t inputsystem_base = 0;
};

// Global interface instance
extern SourceInterfaces g_int;

// True only for committed image pages owned by module_base (not heap/JIT).
bool IsPointerInModule(uintptr_t module_base, const void* pointer) noexcept;
inline bool IsPointerInClientImage(const void* pointer) noexcept {
    return IsPointerInModule(g_int.client_base, pointer);
}

// Installed engine 2026.09.16 x64: IVEngineClient::GetPlayerInfo (vtable slot 8)
// dereferences a player-info manager pointer at engine RVA 0x677038 with no null
// check (engine+0x7F620: movq 0x677038(%rip), %rcx; movq (%rcx), %rax). During
// client teardown that pointer is null and the call faults at engine+0x7F64B.
// Mirror the null check so a map load cannot take the client down.
inline bool PlayerInfoReady() noexcept {
    if (!g_int.engine_base) return false;
    const auto slot = reinterpret_cast<void* const*>(
        static_cast<std::uintptr_t>(g_int.engine_base) + 0x677038u);
    return *slot != nullptr;
}

// Interface initialization
bool InitializeInterfaces();
// Resolves CGlobalVars through client.dll's gpGlobals slot (the engine pattern
// can miss on a shifted build). Safe to call repeatedly; no-op once resolved.
bool ResolveGlobalsFromGameCode() noexcept;
void ShutdownInterfaces();

// Module handle helpers
uintptr_t GetModuleBase(const char* module_name);
void* GetInterface(uintptr_t module_base, const char* interface_name);
uintptr_t FindPattern(uintptr_t module_base, const char* pattern, const char* mask);

// VMT helpers
template<typename T>
T GetVFunction(void* instance, size_t index) {
    void** vtable = *reinterpret_cast<void***>(instance);
    return reinterpret_cast<T>(vtable[index]);
}

template<typename T>
bool HookVFunction(void* instance, size_t index, T detour, T* original) {
    void** vtable = *reinterpret_cast<void***>(instance);
    if (!vtable) return false;
    
    *original = reinterpret_cast<T>(vtable[index]);
    
    DWORD old_protect;
    if (!VirtualProtect(&vtable[index], sizeof(void*), PAGE_EXECUTE_READWRITE, &old_protect)) {
        return false;
    }
    
    vtable[index] = reinterpret_cast<void*>(detour);
    
    DWORD dummy;
    VirtualProtect(&vtable[index], sizeof(void*), old_protect, &dummy);
    return true;
}

// Pattern scanning helpers
struct Pattern {
    const char* pattern;
    const char* mask;
};

// Common patterns for interface finding
inline const Pattern PATTERN_CREATEINTERFACE = {
    "\xE8\x00\x00\x00\x00\x83\xC4\x04\x85\xC0\x74\x00\x8B\xC8",
    "x????xxxx?x??"
};

inline const Pattern PATTERN_CLIENTMODE = {
    "\x8B\x0D\x00\x00\x00\x00\x8B\x01\xFF\x50\x00\x8B\x00",
    "xx????xxxx?x?"
};

inline const Pattern PATTERN_GLOBALS = {
    "\xA1\x00\x00\x00\x00\x8B\x40\x00\x85\xC0\x74\x00",
    "x????xxx?x?"
};

} // namespace kirkware::sdk