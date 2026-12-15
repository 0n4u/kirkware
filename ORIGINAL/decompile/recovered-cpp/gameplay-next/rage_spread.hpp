// Ragebot spread/seed fragment - spread calculation core
// Source: bootstrap-b1-oracle.dll, function FUN_1e5dcdb4120 (RVA 0x1B4120)
// Bounded fragment: final spread angle computation at approximately [0x1B4500, 0x1B4600)
// Pure mathematical computation, no native dependencies

#pragma once

#include <cstdint>
#include <cmath>
#include "gameplay_common.hpp"

namespace kirkware::gameplay {

// Input for spread calculation
struct SpreadCalcInput {
    // Current view angles (pitch, yaw, roll)
    float view_pitch = 0.0f;
    float view_yaw = 0.0f;
    float view_roll = 0.0f;
    
    // Spread values from weapon
    float spread_x = 0.0f;   // Primary.SpreadBiasPitch (cone)
    float spread_y = 0.0f;   // Primary.SpreadBiasYaw (cone)
    float spread_z = 0.0f;   // Usually 0
    
    // Recoil compensation
    float recoil_pitch = 0.0f;
    float recoil_yaw = 0.0f;
    float recoil_strength = 1.0f;  // rage_norecoil_strength
    bool norecoil_absolute = false;
    bool norecoil_visual = false;
    
    // Seed manipulation
    uint32_t cmd_number = 0;      // m_nTickBase
    uint32_t custom_seed = 0;     // rage_custom_seed
    bool seed_manipulation = false; // rage_seed_manipulation
    
    // NoSpread config
    bool nospread_enabled = false;    // rage_nospread
    bool nospread_standalone = false; // rage_nospread_standalone
    int nospread_type = 0;            // rage_nospread_type (0=default, 1=...)
    float nospread_strength = 1.0f;   // rage_nospread_strength
    
    // Engine state
    float interval_per_tick = 0.015f;
    double curtime = 0.0;
    
    // Weapon spread values (from GetStatL)
    float weapon_cone = 0.0f;
    float weapon_spread_bias_pitch = 0.0f;
    float weapon_spread_bias_yaw = 0.0f;
};

// Output
struct SpreadCalcOutput {
    float final_pitch = 0.0f;
    float final_yaw = 0.0f;
    float final_roll = 0.0f;
    bool spread_applied = false;
    uint32_t used_seed = 0;
};

// Fragment 1: Spread cone calculation (oracle ~0x1B4500-0x1B4580)
// Computes spread angles from weapon cone values
inline void ComputeSpreadCone(const SpreadCalcInput& in, float& out_pitch, float& out_yaw) {
    // Oracle: Uses weapon cone and spread bias to compute spread angles
    // spread_x = cone * spread_bias_pitch
    // spread_y = cone * spread_bias_yaw
    // Then applies nospread_strength
    
    float cone = in.weapon_cone;
    float bias_pitch = in.weapon_spread_bias_pitch;
    float bias_yaw = in.weapon_spread_bias_yaw;
    
    if (cone <= 0.0f) {
        out_pitch = 0.0f;
        out_yaw = 0.0f;
        return;
    }
    
    // Base spread from weapon stats
    out_pitch = cone * bias_pitch;
    out_yaw = cone * bias_yaw;
    
    // Apply nospread strength (0 = no spread, 1 = full spread)
    out_pitch *= in.nospread_strength;
    out_yaw *= in.nospread_strength;
}

// Fragment 2: Seed manipulation (oracle ~0x1B4580-0x1B45E0)
// Calls vstdlib RandomSeed/RandomFloat for deterministic spread
inline uint32_t ComputeSpreadSeed(const SpreadCalcInput& in) {
    // Oracle: Uses custom_seed if enabled, otherwise cmd_number
    // Calls RandomSeed(seed) then RandomFloat() for each spread component
    
    uint32_t seed = in.seed_manipulation ? in.custom_seed : in.cmd_number;
    
    // Additional seed mixing from oracle
    // Seed is manipulated based on weapon type and shot number
    if (in.nospread_standalone) {
        seed ^= 0x5A5A5A5A;  // Standalone nospread marker
    }
    
    return seed;
}

// Fragment 3: Final angle adjustment (oracle ~0x1B45E0-0x1B4600)
// Applies spread, recoil, and nospread to view angles
inline void ApplySpreadAdjustment(const SpreadCalcInput& in, SpreadCalcOutput& out) {
    out = {};
    out.final_pitch = in.view_pitch;
    out.final_yaw = in.view_yaw;
    out.final_roll = in.view_roll;
    out.spread_applied = false;
    
    if (!in.nospread_enabled && !in.nospread_standalone) {
        // No nospread - just apply recoil compensation
        if (in.recoil_strength > 0.0f) {
            out.final_pitch -= in.recoil_pitch * in.recoil_strength;
            out.final_yaw -= in.recoil_yaw * in.recoil_strength;
        }
        return;
    }
    
    out.spread_applied = true;
    
    // Compute spread cone
    float spread_pitch = 0.0f, spread_yaw = 0.0f;
    ComputeSpreadCone(in, spread_pitch, spread_yaw);
    
    // Generate deterministic spread using seed
    uint32_t seed = ComputeSpreadSeed(in);
    out.used_seed = seed;
    
    // Simulate RandomFloat calls (deterministic based on seed)
    // Oracle calls RandomFloat 3 times for x, y, z spread
    // We use a simple LCG for deterministic reproduction
    auto rand_float = [&seed]() -> float {
        seed = seed * 1664525 + 1013904223;
        return static_cast<float>(seed) / 4294967296.0f;
    };
    
    float rand1 = rand_float();
    float rand2 = rand_float();
    float rand3 = rand_float();
    
    // Apply spread with random distribution (gaussian-like)
    // Oracle uses: spread * (rand * 2 - 1) for uniform distribution
    float spread_x = spread_pitch * (rand1 * 2.0f - 1.0f);
    float spread_y = spread_yaw * (rand2 * 2.0f - 1.0f);
    float spread_z = 0.0f * (rand3 * 2.0f - 1.0f);  // Usually 0
    
    // Apply spread to view angles
    out.final_pitch = in.view_pitch + spread_x;
    out.final_yaw = in.view_yaw + spread_y;
    out.final_roll = in.view_roll + spread_z;
    
    // Apply recoil compensation (if not absolute)
    if (in.recoil_strength > 0.0f && !in.norecoil_absolute) {
        out.final_pitch -= in.recoil_pitch * in.recoil_strength;
        out.final_yaw -= in.recoil_yaw * in.recoil_strength;
    }
    
    // Normalize
    out.final_pitch = NormalizePitch(out.final_pitch);
    out.final_yaw = NormalizeAngle(out.final_yaw);
}

// Main spread calculation entry point
inline void ComputeRageSpread(const SpreadCalcInput& in, SpreadCalcOutput& out) {
    ApplySpreadAdjustment(in, out);
}

} // namespace kirkware::gameplay