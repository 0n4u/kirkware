// Ragebot norecoil fragment - punch angle compensation
// Source: bootstrap-b1-oracle.dll, function FUN_1e5dcdb6360 (RVA 0x1B6360)
// Bounded fragment: ViewPunchAngle compensation at approximately [0x1B6A00, 0x1B6B50)
// Pure mathematical computation, no native dependencies

#pragma once

#include <cstdint>
#include <cmath>
#include "gameplay_common.hpp"

namespace kirkware::gameplay {

// Input for norecoil computation
struct NoRecoilInput {
    // Current view angles (output from CreateMove)
    float view_pitch = 0.0f;
    float view_yaw = 0.0f;
    float view_roll = 0.0f;
    
    // Local player punch angle (m_vecPunchAngle)
    float punch_pitch = 0.0f;
    float punch_yaw = 0.0f;
    float punch_roll = 0.0f;
    
    // Config
    bool norecoil_enabled = false;       // rage_norecoil
    bool norecoil_standalone = false;    // rage_norecoil_standalone
    float norecoil_strength = 1.0f;      // rage_norecoil_strength [0, 1]
    bool norecoil_absolute = false;      // rage_norecoil_absolute
    bool norecoil_visual = false;        // rage_norecoil_visual
    
    // Weapon info (determines recoil pattern)
    int weapon_type = 0;                 // 0=unknown, 5=entity, 6=pistol, 10=rifle, etc.
    bool is_pistol = false;
    bool is_rifle = false;
    bool is_heavy = false;
    
    // Engine state
    int shots_fired = 0;                 // Number of shots fired this burst
    float interval_per_tick = 0.015f;
};

// Output
struct NoRecoilOutput {
    float final_pitch = 0.0f;
    float final_yaw = 0.0f;
    float final_roll = 0.0f;
    bool recoil_compensated = false;
    float compensated_pitch = 0.0f;
    float compensated_yaw = 0.0f;
    float compensated_roll = 0.0f;
};

// Fragment 1: Punch angle retrieval simulation (oracle ~0x1B6A00-0x1B6A80)
// In real code: calls entity virtual +0x140 (GetViewPunchAngle) or netvar m_vecPunchAngle
// Returns punch angle in degrees
inline void GetViewPunchAngle(const NoRecoilInput& in, float& pitch, float& yaw, float& roll) {
    // Oracle: Reads m_vecPunchAngle netvar or calls ViewPunchAngle virtual
    // For bounded fragment, we use the input directly
    pitch = in.punch_pitch;
    yaw = in.punch_yaw;
    roll = in.punch_roll;
}

// Fragment 2: Weapon-specific recoil vector (oracle ~0x1B6A80-0x1B6B00)
// Different weapons have different recoil patterns
// iVar4 == 10 (rifle), 5 (entity), 6 (pistol), 7 (heavy), etc.
inline void GetWeaponRecoilVector(int weapon_type, float& pitch, float& yaw, float& roll) {
    // Oracle: For specific weapons, gets recoil from weapon data
    // weapon_pistol (iVar4==6): uses specific recoil values
    // weapon_rifle (iVar4==10): uses GetAimVector
    // entity (iVar4==5): uses ViewPunchAngle
    
    switch (weapon_type) {
        case 6: // pistol
            // Pistol has reduced recoil
            pitch = 0.5f;
            yaw = 0.3f;
            roll = 0.0f;
            break;
        case 10: // rifle
            // Rifle uses aim vector
            pitch = 1.0f;
            yaw = 0.5f;
            roll = 0.0f;
            break;
        case 5: // entity
            // Uses ViewPunchAngle directly
            pitch = 0.0f;
            yaw = 0.0f;
            roll = 0.0f;
            break;
        default:
            // Unknown weapon - use punch angle directly
            pitch = 0.0f;
            yaw = 0.0f;
            roll = 0.0f;
            break;
    }
}

// Fragment 3: Norecoil absolute mode (oracle ~0x1B6B00-0x1B6B50)
// If norecoil_absolute: subtracts full punch angle
// If not absolute: subtracts scaled punch angle
inline void ApplyNoRecoilAbsolute(const NoRecoilInput& in, NoRecoilOutput& out) {
    float punch_pitch, punch_yaw, punch_roll;
    GetViewPunchAngle(in, punch_pitch, punch_yaw, punch_roll);
    
    // Absolute mode: full compensation
    out.compensated_pitch = punch_pitch;
    out.compensated_yaw = punch_yaw;
    out.compensated_roll = punch_roll;
    
    out.final_pitch = in.view_pitch - punch_pitch;
    out.final_yaw = in.view_yaw - punch_yaw;
    out.final_roll = in.view_roll - punch_roll;
}

// Fragment 4: Norecoil scaled mode (oracle ~0x1B6B50-0x1B6BA0)
// Scaled by norecoil_strength [0, 1]
// Also handles weapon-specific multipliers
inline void ApplyNoRecoilScaled(const NoRecoilInput& in, NoRecoilOutput& out) {
    float punch_pitch, punch_yaw, punch_roll;
    GetViewPunchAngle(in, punch_pitch, punch_yaw, punch_roll);
    
    // Get weapon-specific recoil vector
    float weapon_pitch, weapon_yaw, weapon_roll;
    GetWeaponRecoilVector(in.weapon_type, weapon_pitch, weapon_yaw, weapon_roll);
    
    // Scale by norecoil_strength
    float strength = in.norecoil_strength;
    if (strength < 0.0f) strength = 0.0f;
    if (strength > 1.0f) strength = 1.0f;
    
    // Oracle: Different compensation based on weapon type
    // For pistol: uses specific recoil values (fVar27, fVar29, fVar30)
    // For rifle: uses aim vector
    // For entity: uses ViewPunchAngle directly
    
    float comp_pitch = 0.0f, comp_yaw = 0.0f, comp_roll = 0.0f;
    
    if (in.is_pistol) {
        // Pistol: uses specific recoil pattern
        // Oracle: fVar27 = pitch, fVar29 = yaw, fVar30 = roll (from weapon data)
        comp_pitch = punch_pitch * 0.5f;  // Pistol has reduced vertical
        comp_yaw = punch_yaw * 0.3f;      // Reduced horizontal
        comp_roll = 0.0f;
    } else if (in.is_rifle) {
        // Rifle: uses aim vector (GetAimVector)
        comp_pitch = punch_pitch;
        comp_yaw = punch_yaw;
        comp_roll = 0.0f;
    } else if (in.weapon_type == 5) {
        // Entity: direct ViewPunchAngle
        comp_pitch = punch_pitch;
        comp_yaw = punch_yaw;
        comp_roll = 0.0f;
    } else {
        // General: use punch angle directly
        comp_pitch = punch_pitch;
        comp_yaw = punch_yaw;
        comp_roll = punch_roll;
    }
    
    // Apply strength scaling
    out.compensated_pitch = comp_pitch * strength;
    out.compensated_yaw = comp_yaw * strength;
    out.compensated_roll = comp_roll * strength;
    
    // Subtract from view angles
    out.final_pitch = in.view_pitch - out.compensated_pitch;
    out.final_yaw = in.view_yaw - out.compensated_yaw;
    out.final_roll = in.view_roll - out.compensated_roll;
}

// Fragment 5: Visual norecoil (oracle ~0x1B6BA0-0x1B6C00)
// If norecoil_visual: only affects rendering, not actual aim
// This is handled at render time, not in CreateMove
inline void ApplyNoRecoilVisual(const NoRecoilInput& in, NoRecoilOutput& out) {
    // Visual norecoil doesn't modify CreateMove angles
    // It only affects the rendered view (viewmodel, etc.)
    // For bounded fragment, we just note it
    out.recoil_compensated = false;
    out.final_pitch = in.view_pitch;
    out.final_yaw = in.view_yaw;
    out.final_roll = in.view_roll;
}

// Main norecoil computation
inline void ComputeNoRecoil(const NoRecoilInput& in, NoRecoilOutput& out) {
    out = {};
    
    if (!in.norecoil_enabled && !in.norecoil_standalone) {
        out.final_pitch = in.view_pitch;
        out.final_yaw = in.view_yaw;
        out.final_roll = in.view_roll;
        return;
    }
    
    out.recoil_compensated = true;
    
    if (in.norecoil_absolute) {
        // Absolute compensation - full punch angle removal
        ApplyNoRecoilAbsolute(in, out);
    } else if (in.norecoil_visual) {
        // Visual only - no aim modification
        ApplyNoRecoilVisual(in, out);
    } else {
        // Scaled compensation
        ApplyNoRecoilScaled(in, out);
    }
    
    // Normalize
    out.final_pitch = NormalizePitch(out.final_pitch);
    out.final_yaw = NormalizeAngle(out.final_yaw);
}

} // namespace kirkware::gameplay