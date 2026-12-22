// Anti-aim fragment reconstruction from oracle RVA 0x2F7110
// Source: bootstrap-b1-oracle.dll, function FUN_1e5dcef7110
// Bounded fragments: pitch computation, yaw computation, fake yaw, jitter/spin/random

#pragma once

#include <cstdint>
#include <cmath>
#include "gameplay_common.hpp"

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

namespace kirkware::gameplay {

// Anti-aim pitch types
enum class AntiAimPitchType : int {
    None = 0,
    Down = 1,      // -89 degrees (0xc2b20000)
    Up = 2,        // +89 degrees (0x42b20000)
    Random = 3     // Call to 0xEF6CF0
};

// Anti-aim direction types
enum class AntiAimDirectionType : int {
    Auto = 0,      // Use view angle + 180
    Backward = 1,  // View angle + 180
    Custom = 2,    // View angle + custom value
    Forward = 3    // View angle unchanged
};

// Anti-aim yaw types
enum class AntiAimYawType : int {
    None = 0,
    Jitter = 1,    // ± jitter_range * 0.5
    Spin = 2,      // spin_speed * 7.0 degrees per tick
    Random = 3     // Random speed
};

// Global state references (oracle addresses)
constexpr std::uintptr_t GV_AA_FAKE_ENABLE      = 0x3CE998;  // DAT_1e5dd3ce998
constexpr std::uintptr_t GV_AA_REAL_YAW         = 0x3CE9A0;  // DAT_1e5dd3ce9a0
constexpr std::uintptr_t GV_AA_FAKE_YAW         = 0x3CE9A8;  // DAT_1e5dd3ce9a8
constexpr std::uintptr_t GV_AA_PITCH            = 0x3CE9B0;  // DAT_1e5dd3ce9b0
constexpr std::uintptr_t GV_AA_SEND_PACKET      = 0x3EA7E8;  // DAT_1e5dd3ea7e8
constexpr std::uintptr_t GV_AA_LBY_TIMER        = 0x3D4A95;  // DAT_1e5dd3d4a95
constexpr std::uintptr_t GV_AA_MICROMOVE        = 0x3EA566;  // DAT_1e5dd3ea566
constexpr std::uintptr_t GV_AA_JITTER_STATE     = 0x76C860;  // DAT_1e5dd76c860
constexpr std::uintptr_t GV_AA_CUSTOM_DIR       = 0x77F2E4;  // DAT_1e5dd77f2e4
constexpr std::uintptr_t GV_AA_RANDOM_SEED      = 0x77F2E8;  // DAT_1e5dd77f2e8
constexpr std::uintptr_t GV_AA_RANDOM_TIME      = 0x3D4A98;  // DAT_1e5dd3d4a98
constexpr std::uintptr_t GV_AA_FAKE_STATE       = 0x76C855;  // DAT_1e5dd76c855
constexpr std::uintptr_t GV_GLOBAL_CURTIME      = 0x3EA8B8;  // DAT_1e5dd3ea8b8 + 0x10
constexpr std::uintptr_t GV_GLOBAL_INTERVAL     = 0x3EA8C8;  // DAT_1e5dd3ea8b8 + 0x28

// Input for anti-aim computation
struct AntiAimInput {
    // Current view angles
    float view_pitch = 0.0f;
    float view_yaw = 0.0f;
    float view_roll = 0.0f;
    
    // Config values
    bool aa_enable = false;               // rage_antiaim_enable
    bool aa_key_active = false;           // rage_antiaim_enable_key
    bool freecam_key_active = false;      // misc_freecam_key
    bool fake_enable = false;             // rage_antiaim_fake_enable
    bool send_packet = false;             // *DAT_1e5dd3ea7e8
    bool lby_breaker = false;             // DAT_1e5dd3ce9c3
    
    AntiAimPitchType pitch_type = AntiAimPitchType::None;
    AntiAimDirectionType direction_type = AntiAimDirectionType::Auto;
    float direction_custom = 0.0f;        // rage_antiaim_direction_custom
    AntiAimYawType yaw_type = AntiAimYawType::None;
    int jitter_range = 0;                 // rage_antiaim_jitter_range
    int spin_speed = 0;                   // rage_antiaim_spin_speed
    int random_speed = 0;                 // rage_antiaim_random_speed
    bool micromove = false;               // rage_antiaim_micromove
    
    // Engine state
    double curtime = 0.0;                 // Global curtime
    double interval_per_tick = 0.015f;    // Global interval_per_tick
    float velocity_2d = 0.0f;             // m_vecVelocity length 2D
    bool is_moving = false;               // Velocity > 14
    int fake_state = 0;                   // DAT_1e5dd76c855 (alternating)
    
    // Random state (substituted)
    float rand_jitter = 0.0f;             // [-1, 1] for jitter
    float rand_spin = 0.0f;               // For spin calculation
    double rand_random = 0.0;             // For random yaw
};

// Output state
struct AntiAimOutput {
    float final_pitch = 0.0f;
    float final_yaw = 0.0f;
    bool send_packet = false;
    bool fake_active = false;
    float fake_yaw = 0.0f;
    float real_yaw = 0.0f;
    int fake_state = 0;
};

// Helper: normalize yaw to [-180, 180]
inline float NormalizeYaw(float yaw) {
    while (yaw > 180.0f) yaw -= 360.0f;
    while (yaw < -180.0f) yaw += 360.0f;
    return yaw;
}

// Fragment 1: Pitch computation (oracle ~0x2F7350-0x2F7430)
inline float ComputeAntiAimPitch(const AntiAimInput& in) {
    float pitch = in.view_pitch;
    
    switch (in.pitch_type) {
        case AntiAimPitchType::Down:
            pitch = -89.0f;  // 0xc2b20000
            break;
        case AntiAimPitchType::Up:
            pitch = 89.0f;   // 0x42b20000
            break;
        case AntiAimPitchType::Random:
            // Call to 0xEF6CF0 - substituted as random pitch
            pitch = in.rand_spin * 89.0f;  // Simplified
            break;
        default:
            // Keep original pitch
            break;
    }
    
    return NormalizePitch(pitch);
}

// Fragment 2: Direction computation (oracle ~0x2F7430-0x2F74E0)
inline float ComputeAntiAimDirection(const AntiAimInput& in) {
    float base_yaw = in.view_yaw;
    
    switch (in.direction_type) {
        case AntiAimDirectionType::Auto:
        case AntiAimDirectionType::Backward:
            base_yaw += 180.0f;
            break;
        case AntiAimDirectionType::Custom:
            base_yaw += in.direction_custom;
            break;
        case AntiAimDirectionType::Forward:
            break;
    }
    
    return NormalizeYaw(base_yaw);
}

// Fragment 3: Yaw computation with jitter/spin/random (oracle ~0x2F7500-0x2F7700)
inline float ComputeAntiAimYaw(const AntiAimInput& in, float base_yaw) {
    float yaw = base_yaw;
    
    switch (in.yaw_type) {
        case AntiAimYawType::Jitter: {
            // Jitter: ± jitter_range * 0.5, alternating
            float jitter = in.jitter_range * 0.5f;
            if (in.fake_state == 0) {
                yaw += jitter;
            } else {
                yaw -= jitter;
            }
            break;
        }
        case AntiAimYawType::Spin: {
            // Spin: spin_speed * 7.0 degrees per tick, using curtime
            // Oracle: sin(curtime * spin_speed * 7.0) * 180/pi
            double angle = in.curtime * in.spin_speed * 7.0;
            float spin = static_cast<float>(std::sin(angle) * 180.0 / M_PI);
            yaw += spin;
            break;
        }
        case AntiAimYawType::Random: {
            // Random: uses global random seed and curtime
            // Oracle: if (curtime > random_time) generate new random
            // For bounded fragment, use substituted random
            yaw += in.rand_spin * 180.0f;
            break;
        }
        default:
            break;
    }
    
    return NormalizeYaw(yaw);
}

// Fragment 4: Fake yaw computation (oracle ~0x2F7700-0x2F7800)
inline void ComputeFakeYaw(const AntiAimInput& in, AntiAimOutput& out) {
    out.fake_active = in.fake_enable && in.send_packet && in.lby_breaker;
    
    if (out.fake_active) {
        // Fake yaw = base + 180
        out.fake_yaw = NormalizeYaw(in.view_yaw + 180.0f);
        out.send_packet = true;
    } else {
        out.fake_yaw = in.view_yaw;
        out.send_packet = in.send_packet;
    }
    
    // Real yaw storage
    out.real_yaw = in.view_yaw;
}

// Fragment 5: Micromove / freestanding (oracle ~0x2F77A0-0x2F7850)
inline void ComputeMicromove(const AntiAimInput& in, AntiAimOutput& out) {
    if (!out.fake_active || !in.micromove) return;
    
    // Check velocity
    if (in.velocity_2d < 14.0f) {
        // Low velocity - check micromove config
        // Oracle: reads rage_antiaim_micromove, if enabled applies side step
        // For bounded fragment: apply side offset to yaw
        if (in.fake_state == 0) {
            out.final_yaw += 10.0f;  // Left
        } else {
            out.final_yaw -= 10.0f;  // Right
        }
        out.final_yaw = NormalizeYaw(out.final_yaw);
    }
}

// Main anti-aim computation
inline void ComputeAntiAim(const AntiAimInput& in, AntiAimOutput& out) {
    out = {};
    out.final_pitch = in.view_pitch;
    out.final_yaw = in.view_yaw;
    out.send_packet = in.send_packet;
    out.fake_state = in.fake_state;
    
    // Early exit checks (oracle lines 52-69, 144-151)
    if (!in.aa_enable) return;
    if (!in.aa_key_active) return;
    
    // Compute pitch
    out.final_pitch = ComputeAntiAimPitch(in);
    
    // Compute base direction
    float base_yaw = ComputeAntiAimDirection(in);
    
    // Compute yaw with jitter/spin/random
    out.final_yaw = ComputeAntiAimYaw(in, base_yaw);
    
    // Fake yaw logic
    ComputeFakeYaw(in, out);
    
    // Micromove
    ComputeMicromove(in, out);
    
    // Final angle clamping
    out.final_pitch = NormalizePitch(out.final_pitch);
    out.final_yaw = NormalizeYaw(out.final_yaw);
}

} // namespace kirkware::gameplay