// Runtime netvar resolution through the client's own RecvTable tree.
//
// Hardcoding member offsets would bind the payload to one binary build. Walking
// IBaseClientDLL::GetAllClasses() resolves them at load time from the tables the
// engine itself registers, so a shifted build still resolves correctly and a
// wrong table/vtable simply fails closed instead of reading garbage.
//
// The vtable index for GetAllClasses is not assumed: candidates are probed and a
// candidate is only accepted when the returned list validates as a ClientClass
// chain with a readable "DT_"-prefixed RecvTable name.
//
// ``ResolveFromList`` is the pure part and is covered by
// tests/payload/netvar_resolver_test.cpp with synthetic tables.
#pragma once

#include "netvar_layout.hpp"

#include <cstdint>

namespace kirkware::gameplay {

class NetvarResolver {
public:
    // Every offset is relative to the entity base. -1 means "not present in any
    // receive table", which callers must treat as unavailable rather than zero.
    struct Offsets {
        int team_num = -1;       // DT_BaseEntity::m_iTeamNum
        int health = -1;         // DT_BasePlayer::m_iHealth
        int life_state = -1;     // DT_BasePlayer::m_lifeState
        int dormant = -1;        // DT_BaseEntity::m_bDormant
        int flags = -1;          // DT_BasePlayer::m_fFlags
        int effects = -1;        // DT_BaseEntity::m_fEffects
        int tick_base = -1;      // DT_BasePlayer::m_nTickBase

        int view_offset_x = -1;  // m_vecViewOffset[0]
        int view_offset_y = -1;  // m_vecViewOffset[1]
        int view_offset_z = -1;  // m_vecViewOffset[2]

        int origin_x = -1;       // m_vecOrigin[0] (DT_BaseEntity)
        int origin_y = -1;       // m_vecOrigin[1]
        int origin_z = -1;       // m_vecOrigin[2]

        int velocity_x = -1;     // m_vecVelocity[0]
        int velocity_y = -1;     // m_vecVelocity[1]
        int velocity_z = -1;     // m_vecVelocity[2]

        // Collision hull and step height, resolved by name from the same chain
        // walk. The avoid-collision helper (0x2F4ED0) reads them through the
        // original LookupNetvarOffset; a missing prop reads as zero there.
        int mins_x = -1;         // m_vecMins[0]
        int mins_y = -1;
        int mins_z = -1;
        int maxs_x = -1;         // m_vecMaxs[0]
        int maxs_y = -1;
        int maxs_z = -1;
        int step_size = -1;      // m_flStepSize

        int punch_x = -1;        // m_aimPunchAngle[0] / m_vecPunchAngle[0]
        int punch_y = -1;
        int punch_z = -1;
        // Camera-side view punch (m_Local.m_vecViewPunchAngle), separate from
        // the aim punch above. A11 zeroes this to remove the visible kick.
        int view_punch_x = -1;
        int view_punch_y = -1;
        int view_punch_z = -1;

        int eye_pitch = -1;      // m_angEyeAngles[0] (not on the local player)
        int eye_yaw = -1;        // m_angEyeAngles[1]
        // GMod does not implement CS-style lower-body yaw; this stays -1 and
        // the D3 probe reports it as absent rather than guessing an offset.
        int lower_body_yaw = -1; // m_flLowerBodyYawTarget when present

        int sim_time = -1;       // m_flSimulationTime
        int max_speed = -1;      // m_flMaxspeed
        int armor = -1;          // m_ArmorValue
        int ducked = -1;         // m_bDucked
        int duck_amount = -1;    // m_flDuckAmount / m_flDucktime
        int fov = -1;            // m_iFOV (Lua SetFOV override; 0 when unset)
        int fov_default = -1;    // m_iDefaultFOV (the player's fov setting)
        int active_weapon = -1;  // m_hActiveWeapon
        int observer_mode = -1;      // m_iObserverMode
        int observer_target = -1;    // m_hObserverTarget (CBaseHandle)

        // DT_PlayerResource carries per-slot arrays. The player entity does not
        // network armor on this build at all, so this table is the only true
        // source for it; element 0 offset plus a stride, indexed by slot.
        int resource_health = -1;    // DT_PlayerResource::m_iHealth[0]
        int resource_armor = -1;     // DT_PlayerResource::m_iArmor[0]
        int resource_ping = -1;      // DT_PlayerResource::m_iPing[0]
        int resource_team = -1;      // DT_PlayerResource::m_iTeam[0]
        int resource_frags = -1;     // DT_PlayerResource::m_iFrags[0]
        int resource_deaths = -1;    // DT_PlayerResource::m_iDeaths[0]
        int usergroup = -1;          // m_szUserGroup (string), -1 absent
        int resource_alive = -1;     // DT_PlayerResource::m_bAlive[0]
        int resource_stride = 4;     // bytes per int-array slot
        int resource_alive_stride = 1;  // m_bAlive is a bool array
    };

    // Weapon props live on DT_BaseCombatWeapon, which the same chain walk reaches.
    struct WeaponOffsets {
        int next_primary_attack = -1;
        int clip1 = -1;
        int max_clip1 = -1;
        int item_definition_index = -1;
    };

    // Resolves every offset once from the live client interface. Returns false and
    // leaves the resolver unresolved if the interface is missing or nothing
    // validated.
    bool Resolve(void* client_interface) noexcept;

    // Fills the offsets from an already-located ClientClass chain. Validation and
    // bounds are the same as the live path; this is what the offline test drives.
    bool ResolveFromList(recv::ClientClass* list) noexcept;

    bool IsResolved() const noexcept { return resolved_; }
    const Offsets& Get() const noexcept { return offsets_; }
    const WeaponOffsets& GetWeapon() const noexcept { return weapon_; }

    // Diagnostics for the proof/telemetry path.
    int GetAllClassesIndex() const noexcept { return accepted_index_; }
    int TableCount() const noexcept { return table_count_; }
    int ResolvedFieldCount() const noexcept;
    const char* LastError() const noexcept { return error_; }

private:
    bool resolved_ = false;
    Offsets offsets_{};
    WeaponOffsets weapon_{};
    int accepted_index_ = -1;
    int table_count_ = 0;
    const char* error_ = "unresolved";
};

} // namespace kirkware::gameplay
