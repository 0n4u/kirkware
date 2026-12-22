// Common SDK type definitions used across the reconstruction.
// These are source-built approximations matching Source engine layouts.

#pragma once
#include <cstdint>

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

struct CUserCmd {
    int     command_number;
    int     tick_count;
    QAngle  viewangles;
    Vector  aimdirection;
    Vector  move;
    int     buttons;
    uint8_t impulse;
    int     weaponselect;
    int     weaponsubtype;
    int     random_seed;
    short   mousedx;
    short   mousedy;
    bool    hasbeenpredicted;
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

using EntityListGetClientEntityFromHandleFn = CBaseEntity* (*)(void*, void*);
using EntityListGetClientEntityFn = CBaseEntity* (*)(void*, int);
using EntityListNumberOfEntitiesFn = int (*)(void*, bool);
using EntityListGetMaxEntitiesFn = int (*)(void*);
using EngineGetLocalPlayerFn = int (*)(void*);

inline CBaseEntity* EntityListGetClientEntityFromHandle(
    IClientEntityList* list, void* handle) noexcept {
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

struct IGameEventManager2 {
    virtual bool AddListener(void* listener, const char* name, bool server_side) = 0;
    virtual void RemoveListener(void* listener) = 0;
};

struct IInputSystem {
    virtual void EnableInput(bool enable) = 0;
};

struct CGlobalVarsBase {
    float realtime;
    int framecount;
    float absoluteframetime;
    float curtime;
    float frametime;
    int maxClients;
    int tickcount;
    float interval_per_tick;
    float interpolation_amount;
    int simTicksThisFrame;
    int network_protocol;
    void* pSaveData;
    bool m_bClient;
    bool m_bRemoteClient;
};

struct IClientRenderable;
struct IClientUnknown;
struct IClientNetworkable;
struct IClientThinkable;
struct ModelRenderInfo_t;

} // namespace kirkware::sdk