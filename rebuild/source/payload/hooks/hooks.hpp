#pragma once

#include <cstdint>
#include <functional>
#include <windows.h>
#include "panel_abi.hpp"

namespace kirkware::hooks {

// Hook types matching original loader
enum class HookType : uint8_t {
    MinHook = 0,
    Direct,
    Clone,
    Event
};

// Hook specification matching original
struct HookSpec {
    uintptr_t target_rva;
    uintptr_t detour_rva;
    uintptr_t saved_slot_rva;
    const char* module_name;
    const char* name;
    HookType type;
};

// VMT indices for common interfaces.
// Slot identity is statically proved against the installed hashes in
// trial-readiness/evidence/vtable-slot-proof-20261028.md; live hook
// install/restore still requires qualification before gameplay load.
enum class VMTIndex : uint32_t {
    // IClientMode — ClientModeGModNormal vtable at client RVA 0x63D228
    // (COL 0x7C14F0); slot 21 = 0x211C90, a (float, CUserCmd*) -> bool
    // virtual matching CreateMove. Resolve the object via the client-mode
    // resolver, not CHLClient (slot 20 on CHLClient is a thunk).
    CreateMove = 21,
    // IPanel — slot 41 (vgui2 RVA 0x1C9D0) maps the panel handle through
    // vtable+0x200 and tail-calls the panel object's slot 3
    // PaintTraverse(force, allow).
    PaintTraverse = 41,
    // IVModelRender
    DrawModelExecute = 21,
    // IBaseClientDLL
    FrameStageNotify = 35,
};

// Hook manager
class HookManager {
public:
    static HookManager& Instance() noexcept {
        static HookManager instance;
        return instance;
    }
    
    HookManager() = default;
    ~HookManager() = default;
    HookManager(const HookManager&) = delete;
    HookManager& operator=(const HookManager&) = delete;
    
    bool Initialize() noexcept;
    void Shutdown() noexcept;
    
    // MinHook-based hooks
    bool HookFunction(uintptr_t target, uintptr_t detour, uintptr_t* original) noexcept;
    bool UnhookFunction(uintptr_t target) noexcept;
    
    // VMT hooks
    bool HookVMT(void* instance, uint32_t index, void* detour, void** original) noexcept;
    bool UnhookVMT(void* instance, uint32_t index) noexcept;
    
    // Event hooks
    bool HookEvent(const char* event_name, std::function<void(void*)> callback) noexcept;
    bool UnhookEvent(const char* event_name) noexcept;
    
    // Specific hooks
    bool InstallPaintTraverseHook() noexcept;
    bool InstallDrawModelExecuteHook() noexcept;
    bool InstallCreateMoveHook() noexcept;
    bool InstallClientModeHook() noexcept;
    bool InstallClientCmdHook() noexcept;
    // misc_aspect_ratio: IVEngineClient::GetScreenAspect (vtable index 95),
    // the slot the recovered loader detours for the aspect override.
    bool InstallAspectHook() noexcept;
    // M16: Lua error net message, @LuaCmd and Steamworks UGC/MountGMA blocks.
    bool InstallBlockingHooks() noexcept;
    bool InstallGameEventHook() noexcept;
    
private:
    struct HookEntry {
        uintptr_t target = 0;
        uintptr_t detour = 0;
        uintptr_t original = 0;
        bool active = false;
    };
    
    static constexpr size_t MAX_HOOKS = 128;
    HookEntry hooks_[MAX_HOOKS];
    size_t hook_count_ = 0;
};

// Panel009 PaintTraverse uses a full-width panel handle on x64.
extern PaintTraverseFn oPaintTraverse;
void __fastcall hkPaintTraverse(void* thisptr, PanelHandle panel, bool force_repaint, bool allow_force);

// DrawModelExecute hook (0x31FC20)
using DrawModelExecuteFn = void(__fastcall*)(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world);
extern DrawModelExecuteFn oDrawModelExecute;
void __fastcall hkDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world);

// CreateMove hook (ClientModeGModNormal vtable[21] = client RVA 0x211C90)
// Software pointer for the menu. The engine recenters the OS cursor every
// frame while the game holds focus, so absolute Win32 positions are useless.
// Raw deltas from WM_INPUT drive this position instead; the render hook feeds
// it to ImGui between the backend's NewFrame and ImGui::NewFrame.
void PrepareImGuiMouse() noexcept;

// Raw mouse delta producer for the measured auto-strafe mouse channel. The
// original payload's input detour (RVA 2F1BD0) wrote the per-packet deltas
// into the command before the cheat pass read them (int16 words at the
// command's mouse channel, exact floats kept beside them). Our equivalent
// seam is the window procedure, so every WM_INPUT packet accumulates here and
// the CreateMove tick consumes the sum. Also safe when the menu is open; the
// consumption is only meaningful on airborne non-UI ticks.
bool ConsumeRawMouseDelta(float* dx, float* dy) noexcept;

using CreateMoveFn = bool(__fastcall*)(void* thisptr, float input_sample_frametime, void* cmd);
extern CreateMoveFn oCreateMove;
bool __fastcall hkCreateMove(void* thisptr, float input_sample_frametime, void* cmd);

// ClientMode hook
using ClientModeCreateMoveFn = bool(*)(void* thisptr, float input_sample_frametime, void* cmd);
extern ClientModeCreateMoveFn oClientModeCreateMove;
bool __fastcall hkClientModeCreateMove(void* thisptr, float input_sample_frametime, void* cmd);

// GMod re-installs its own window procedure while the engine finishes starting (and on some
// focus/device events). If the payload was injected before that, INSERT stops reaching the
// menu. Re-assert our procedure; the engine's current one becomes the new original to chain.
void EnsureWindowProcHook() noexcept;

// Access to original function pointers (after type declarations)
inline PaintTraverseFn GetOriginalPaintTraverse() noexcept { return oPaintTraverse; }
inline DrawModelExecuteFn GetOriginalDrawModelExecute() noexcept { return oDrawModelExecute; }
inline CreateMoveFn GetOriginalCreateMove() noexcept { return oCreateMove; }
inline ClientModeCreateMoveFn GetOriginalClientModeCreateMove() noexcept { return oClientModeCreateMove; }

} // namespace kirkware::hooks
