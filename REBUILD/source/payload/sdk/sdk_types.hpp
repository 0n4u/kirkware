// Common SDK type definitions used across the reconstruction.
// These are source-built approximations matching Source engine layouts.

#pragma once
#include <cstdint>
#include <cstring>

namespace kirkware::sdk {

struct Vector {
    float x, y, z;
};

struct QAngle {
    float x, y, z;  // pitch, yaw, roll
};

struct matrix3x4_t {
    float m[3][4];
};

// Source SDK 2013 x64 layout, verified against the live command buffer:
// +attack sets bit 0 at offset 0x20 while viewangles sit at 0x08, and the
// engine never writes an aimdirection vector. The 12 bytes after viewangles
// are forwardmove/sidemove/upmove, so the Vector member keeps every existing
// .move.x/.move.y call site semantically correct.
//
// Mouse words: engine-verified for GMod x64. client.dll's input path stores
// `cvttss2si` results with `mov word ptr [cmd+0x30], ax` / `[cmd+0x32], ax`,
// and the reference payload's style kernels read the same two words (RVA
// 2F5F10 style 1/2). A live probe at the ClientMode::CreateMove seam showed
// both words zero on entry (the engine has already consumed and cleared them),
// so the payload feeds them from its own raw-input detour before the kernel
// pass. The Source 2013 `random_seed` word is NOT at +0x30 in this build.
struct CUserCmd {
    int     command_number;  // 0x00
    int     tick_count;      // 0x04
    QAngle  viewangles;      // 0x08
    Vector  move;            // 0x14: forwardmove, sidemove, upmove
    int     buttons;         // 0x20
    uint8_t impulse;         // 0x24
    int     weaponselect;    // 0x28 (3 bytes padding after impulse)
    int     weaponsubtype;   // 0x2C
    short   mousedx;         // 0x30 engine-verified mouse word
    short   mousedy;         // 0x32
    // Unverified in GMod x64: the engine never reads/writes this slot and the
    // reference seed kernel does not touch the command here. Kept as the only
    // remaining int word before hasbeenpredicted so the nospread seed writer
    // stays distinguishable from the verified mouse words.
    int     random_seed;     // 0x34 (best-effort slot; see note above)
    bool    hasbeenpredicted; // 0x38
};

struct CBaseEntity {
    virtual void* GetClientUnknown() = 0;
    virtual void* GetBaseEntity() = 0;
    virtual const Vector& GetAbsOrigin() const = 0;
    virtual const QAngle& GetAbsAngles() const = 0;
    virtual int GetTeamNumber() const = 0;
    virtual int GetHealth() const = 0;
    virtual int GetFlags() const = 0;
    virtual void* GetActiveWeapon() = 0;
    virtual const Vector& GetVelocity() const = 0;
    virtual int GetTickBase() const = 0;
    virtual float GetSimulationTime() const = 0;
    virtual int GetIndex() const = 0;
    virtual bool IsDormant() const = 0;
};

// Opaque interface handles. Slots are called through the verified helpers below,
// never through a guessed C++ vtable declaration.
struct IClientEntityList;
struct IVEngineClient;
struct IClientMode;

// Verified against installed, hash-pinned GMod build 2026.09.16.
// Evidence: trial-readiness/evidence/live-vtable-verification.md
inline constexpr std::uint32_t kEntityListSlotGetClientEntityFromHandle = 2;
inline constexpr std::uint32_t kEntityListSlotGetClientEntity = 3;
inline constexpr std::uint32_t kEntityListSlotNumberOfEntities = 5;
inline constexpr std::uint32_t kEntityListSlotGetMaxEntities = 6;
inline constexpr std::uint32_t kEngineSlotGetLocalPlayer = 12;
// IVEngineClient::ClientCmd. Verified live: slot 7 points into engine.dll and
// the prologue (in-command guard, then the command dispatcher) matches the
// Source 2013 method order, with slot 8 decoding an entity index as GetPlayerInfo.
inline constexpr std::uint32_t kEngineSlotClientCmd = 7;
// IVEngineClient::GetPlayerInfo(int ent_num, player_info_t*). Slot 8 in the
// Source 2013 ordering; the earlier live probe decoded an entity index from it.
inline constexpr std::uint32_t kEngineSlotGetPlayerInfo = 8;
inline constexpr std::uint32_t kEngineSlotSetViewAngles = 20;
// IVEngineClient::SetViewAngles(const QAngle&). Recovered from the original
// CreateMove hub (source/docs/CODEBASE_MAP.md: engine SetViewAngles vt +0xA0;
// slot = offset/8 = 20, consistent with GetLocalPlayer +0x60 = 12). The hub
// calls it after the kernels so silent/antiaim angles reach only the outgoing
// command and the visible view stays on the real aim.

// Full x64 player_info_t as written by this build (verified live: name at 0,
// userid at 0x80, guid at 0x84). The friends id/name and flags live in the
// tail; the extra bytes keep the buffer at least as large as the engine's
// struct even if a field moves.
struct EnginePlayerInfo {
    char name[128];                 // 0x000
    unsigned int userid;            // 0x080
    char guid[33];                  // 0x084
    unsigned char guid_pad[3];      // 0x0A5
    unsigned int friendsid;         // 0x0A8 (Steam account id, not SteamID64)
    char friendsname[128];          // 0x0AC
    unsigned char fakeplayer;       // 0x12C
    unsigned char ishltv;           // 0x12D
    unsigned int custom_files[4];   // 0x130
    unsigned char files_downloaded; // 0x140
    unsigned char tail[191];        // keeps sizeof >= 0x144
};
static_assert(sizeof(EnginePlayerInfo) >= 0x144, "player_info_t storage too small");

// GMod x64 passes CBaseHandle BY POINTER here, not by value. Proven against the installed
// client.dll: client+0x20DC30 is the entry point of this method and starts with
//   mov r8d,[rdx]      ; load handle from *pHandle
//   cmp r8d,-1
//   mov eax,r8d / shr r8d,0xe      ; serial = handle >> 14
//   and eax,0x3fff                 ; index  = handle & 0x3FFF
//   cmp [rcx+rax*0x20-0x80020+8],r8d
// Passing the handle value made rdx the handle itself (e.g. 0x950051), so the first
// instruction dereferenced an unmapped address and the client died during map spawn.
using EntityListGetClientEntityFromHandleFn = CBaseEntity* (*)(void*, const int*);
using EntityListGetClientEntityFn = CBaseEntity* (*)(void*, int);
using EntityListNumberOfEntitiesFn = int (*)(void*, bool);
using EntityListGetMaxEntitiesFn = int (*)(void*);
using EngineGetLocalPlayerFn = int (*)(void*);

inline CBaseEntity* EntityListGetClientEntityFromHandle(
    IClientEntityList* list, const int* handle) noexcept {
    if (!list) return nullptr;
    void** vtable = *reinterpret_cast<void***>(list);
    if (!vtable) return nullptr;
    return reinterpret_cast<EntityListGetClientEntityFromHandleFn>(
        vtable[kEntityListSlotGetClientEntityFromHandle])(list, handle);
}

inline CBaseEntity* EntityListGetClientEntity(
    IClientEntityList* list, int entnum) noexcept {
    if (!list) return nullptr;
    void** vtable = *reinterpret_cast<void***>(list);
    if (!vtable) return nullptr;
    return reinterpret_cast<EntityListGetClientEntityFn>(
        vtable[kEntityListSlotGetClientEntity])(list, entnum);
}

inline int EntityListNumberOfEntities(
    IClientEntityList* list, bool include_non_networkable) noexcept {
    if (!list) return 0;
    void** vtable = *reinterpret_cast<void***>(list);
    if (!vtable) return 0;
    return reinterpret_cast<EntityListNumberOfEntitiesFn>(
        vtable[kEntityListSlotNumberOfEntities])(list, include_non_networkable);
}

inline int EntityListGetMaxEntities(IClientEntityList* list) noexcept {
    if (!list) return 0;
    void** vtable = *reinterpret_cast<void***>(list);
    if (!vtable) return 0;
    return reinterpret_cast<EntityListGetMaxEntitiesFn>(
        vtable[kEntityListSlotGetMaxEntities])(list);
}

using EngineClientCmdFn = void (*)(void*, const char*);
inline void EngineClientCmd(IVEngineClient* engine, const char* command) noexcept {
    if (!engine || !command || !command[0]) return;
    void** vtable = *reinterpret_cast<void***>(engine);
    if (!vtable || !vtable[kEngineSlotClientCmd]) return;
    reinterpret_cast<EngineClientCmdFn>(vtable[kEngineSlotClientCmd])(engine, command);
}

using EngineGetPlayerInfoFn = bool (*)(void*, int, EnginePlayerInfo*);
inline bool EngineGetPlayerInfo(IVEngineClient* engine, int index,
                                EnginePlayerInfo* info) noexcept {
    if (!engine || !info || index < 0) return false;
    void** vtable = *reinterpret_cast<void***>(engine);
    if (!vtable || !vtable[kEngineSlotGetPlayerInfo]) return false;
    std::memset(info, 0, sizeof(*info));
    return reinterpret_cast<EngineGetPlayerInfoFn>(
        vtable[kEngineSlotGetPlayerInfo])(engine, index, info);
}

inline int EngineGetLocalPlayer(IVEngineClient* engine) noexcept {
    if (!engine) return 0;
    void** vtable = *reinterpret_cast<void***>(engine);
    if (!vtable) return 0;
    return reinterpret_cast<EngineGetLocalPlayerFn>(
        vtable[kEngineSlotGetLocalPlayer])(engine);
}

struct IVModelRender {
    virtual void DrawModelExecute(void* ctx, const void* state, const void* info, void* bone_to_world) = 0;
    virtual void ForcedMaterialOverride(void* material) = 0;
};

// IVEngineClient::SetViewAngles(engine vt +0xA0, slot 20). Pins the local
// camera to the real aim after the kernels wrote fake angles into the command;
// without it the predicted view follows the antiaim yaw/pitch.
using EngineSetViewAnglesFn = void (*)(void*, const QAngle*);
inline void EngineSetViewAngles(IVEngineClient* engine, const QAngle& angles) noexcept {
    void** vtable = *reinterpret_cast<void***>(engine);
    reinterpret_cast<EngineSetViewAnglesFn>(vtable[kEngineSlotSetViewAngles])(
        engine, &angles);
};

// IVEngineClient::GetScreenAspect (vtable index 95). The recovered loader
// installs the aspect-ratio override here: DirectHookSpec {object slot RVA
// 0x7EA8A8, vtable index 95, detour RVA 0x336B80, saved original 0x80AA28,
// baseline engine RVA 0x797A0}. The detour body reads the config key
// `misc_aspect_ratio_enable` and returns `misc_aspect_ratio` (a map value at
// node +0x30) when set, otherwise the stock engine value. This is the only
// place the renderer reads the projection aspect, so a fov rewrite cannot
// substitute for it.
inline constexpr std::uint32_t kEngineSlotGetScreenAspect = 95;
using EngineGetScreenAspectFn = float (*)(void*);
inline float EngineGetScreenAspect(IVEngineClient* engine) noexcept {
    if (!engine) return 0.0f;
    void** vtable = *reinterpret_cast<void***>(engine);
    if (!vtable || !vtable[kEngineSlotGetScreenAspect]) return 0.0f;
    return reinterpret_cast<EngineGetScreenAspectFn>(
        vtable[kEngineSlotGetScreenAspect])(engine);
}

struct IVModelInfo {
    virtual const char* GetModelName(void* model) = 0;
};

struct IVDebugOverlay {
    virtual int ScreenPosition(const Vector& in, Vector& out) = 0;
};

struct IMaterialSystem {
    virtual void* CreateMaterial(const char* name, void* key_values) = 0;
    virtual void* FindMaterial(const char* name, const char* group) = 0;
};

struct IMaterial {
    virtual void ColorModulate(float r, float g, float b) = 0;
    virtual void AlphaModulate(float a) = 0;
    virtual void SetMaterialVarFlag(int flag, bool on) = 0;
};

// Standard Source 2013 game-event ABI. The manager is an IBaseInterface with a
// virtual destructor, so AddListenerGlobal is slot 5 and events expose GetName
// at slot 1. The payload only reads names; keys are never guessed.
struct IGameEvent {
    virtual ~IGameEvent() = default;
    virtual const char* GetName() const = 0;
};

struct IGameEventListener2 {
    virtual ~IGameEventListener2() = default;
    virtual void FireGameEvent(IGameEvent* event) = 0;
    virtual int GetEventDebugID() { return 0x4B57; }
};

struct IGameEventManager2 {
    virtual ~IGameEventManager2() = default;
    virtual int LoadEventsFromFile(const char* filename) = 0;
    virtual void Reset() = 0;
    virtual bool AddListener(IGameEventListener2* listener, const char* name,
                             bool server_side) = 0;
    virtual void RemoveListener(IGameEventListener2* listener) = 0;
    virtual bool AddListenerGlobal(IGameEventListener2* listener, bool server_side) = 0;
};

// IInputSystem derives from IAppSystem on Source 2013. Omitting the five
// IAppSystem slots made slot 0 look like EnableInput when it is actually
// Connect(factory): calling it with a null factory faulted inside
// inputsystem.dll at 0x0 (frame pattern inputsystem+0x7974 <- +0x1AA1).
struct IAppSystem {
    virtual bool Connect(void* factory) = 0;
    virtual void Disconnect() = 0;
    virtual void* QueryInterface(const char* interface_name) = 0;
    virtual int Init() = 0;
    virtual void Shutdown() = 0;
};

struct IInputSystem : IAppSystem {
    virtual void EnableInput(bool enable) = 0;
    virtual void EnableMessageMap(bool enable) = 0;
};

// Verified live against client.dll's gpGlobals (2026.12 build): the x64 branch
// keeps the leading floats but stores curtime and interval_per_tick as doubles.
struct CGlobalVarsBase {
    float realtime;                       // 0x00
    int framecount;                       // 0x04
    float absoluteframetime;              // 0x08
    float absoluteframestarttimestddev;   // 0x0C
    double curtime;                       // 0x10
    float frametime;                      // 0x18
    int max_clients;                      // 0x1C
    int tickcount;                        // 0x20
    int sim_ticks_this_frame;             // 0x24
    double interval_per_tick;             // 0x28
    float interpolation_amount;           // 0x30
    int simTicksThisFrame;                // 0x34
    int network_protocol;                 // 0x38
};

struct IClientRenderable;
struct IClientUnknown;
struct IClientNetworkable;
struct IClientThinkable;
struct ModelRenderInfo_t;

} // namespace kirkware::sdk