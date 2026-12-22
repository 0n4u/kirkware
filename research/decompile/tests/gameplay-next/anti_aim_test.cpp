// Anti-aim fragment test
#include "anti_aim.hpp"
#include <cassert>
#include <cmath>

using namespace kirkware::gameplay;

int main() {
    // Test 1: Disabled anti-aim
    {
        AntiAimInput in{};
        in.aa_enable = false;
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 2: Key not active
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = false;
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 3: Pitch Down
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.pitch_type = AntiAimPitchType::Down;
        in.view_pitch = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_pitch - (-89.0f)) < 0.001f);
    }
    
    // Test 4: Pitch Up
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.pitch_type = AntiAimPitchType::Up;
        in.view_pitch = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_pitch - 89.0f) < 0.001f);
    }
    
    // Test 5: Direction Backward
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.direction_type = AntiAimDirectionType::Backward;
        in.view_yaw = 45.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // 45 + 180 = 225, normalized = -135
        assert(std::abs(out.final_yaw - (-135.0f)) < 0.001f);
    }
    
    // Test 6: Direction Custom
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.direction_type = AntiAimDirectionType::Custom;
        in.direction_custom = 90.0f;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 7: Jitter yaw (state 0)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.direction_type = AntiAimDirectionType::Backward;
        in.yaw_type = AntiAimYawType::Jitter;
        in.jitter_range = 40;  // ±20
        in.fake_state = 0;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // base = 180, jitter = +20 -> 200, normalized = -160
        assert(std::abs(out.final_yaw - (-160.0f)) < 0.001f);
    }
    
    // Test 8: Jitter yaw (state 1)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.direction_type = AntiAimDirectionType::Backward;
        in.yaw_type = AntiAimYawType::Jitter;
        in.jitter_range = 40;  // ±20
        in.fake_state = 1;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // base = 180, jitter = -20 -> 160
        assert(std::abs(out.final_yaw - 160.0f) < 0.001f);
    }
    
    // Test 9: Spin yaw
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.yaw_type = AntiAimYawType::Spin;
        in.spin_speed = 100;  // Arbitrary
        in.curtime = 0.0;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // direction_type defaults to Auto/Backward (0), which adds 180
        // At curtime=0, sin(0) = 0, so no spin change
        // base = 0 + 180 = 180, normalized = -180
        assert(std::abs(out.final_yaw - (-180.0f)) < 0.001f || std::abs(out.final_yaw - 180.0f) < 0.001f);
    }
    
    // Test 10: Spin yaw at quarter period
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.yaw_type = AntiAimYawType::Spin;
        in.spin_speed = 100;
        // sin(angle) = 1 when angle = pi/2
        // angle = curtime * spin_speed * 7.0 = pi/2
        // curtime = pi/2 / (100 * 7) = pi/1400
        in.curtime = M_PI / 1400.0;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // base = 0 + 180 = 180 (direction Backward)
        // spin = sin(pi/2) * 180/pi = 180/pi ≈ 57.3
        // final = 180 + 57.3 = 237.3, normalized = -122.7
        float expected = -122.7f;
        assert(std::abs(out.final_yaw - expected) < 1.0f);
    }
    
    // Test 11: Fake yaw enabled
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = true;
        in.send_packet = true;
        in.lby_breaker = true;
        in.view_yaw = 45.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(out.fake_active == true);
        assert(out.send_packet == true);
        // fake_yaw = 45 + 180 = 225 -> -135
        assert(std::abs(out.fake_yaw - (-135.0f)) < 0.001f);
    }
    
    // Test 12: Fake yaw disabled (no send_packet)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = true;
        in.send_packet = false;
        in.lby_breaker = true;
        in.view_yaw = 45.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(out.fake_active == false);
        assert(out.send_packet == false);
    }
    
    // Test 13: Fake yaw disabled (no lby_breaker)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = true;
        in.send_packet = true;
        in.lby_breaker = false;
        in.view_yaw = 45.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(out.fake_active == false);
    }
    
    // Test 14: Micromove with low velocity
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = true;
        in.send_packet = true;
        in.lby_breaker = true;
        in.micromove = true;
        in.velocity_2d = 10.0f;  // < 14
        in.fake_state = 0;
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // micromove adds 10 degrees
        assert(std::abs(out.final_yaw - 190.0f) < 0.001f || 
               std::abs(out.final_yaw - (-170.0f)) < 0.001f);
    }
    
    // Test 15: Micromove with high velocity (no effect)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.fake_enable = true;
        in.send_packet = true;
        in.lby_breaker = true;
        in.micromove = true;
        in.velocity_2d = 20.0f;  // > 14
        in.view_yaw = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // No micromove effect at high velocity
        assert(std::abs(out.final_yaw - 180.0f) < 0.001f);
    }
    
    // Test 16: Pitch normalization edge cases
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.pitch_type = AntiAimPitchType::Up;
        in.view_pitch = 100.0f;  // Will be clamped
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // Up pitch = 89, clamped from 100
        assert(std::abs(out.final_pitch - 89.0f) < 0.001f);
    }
    
    // Test 17: Yaw normalization
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.direction_type = AntiAimDirectionType::Backward;
        in.view_yaw = 200.0f;  // 200 + 180 = 380 -> 20
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        assert(std::abs(out.final_yaw - 20.0f) < 0.001f);
    }
    
    // Test 18: Random pitch (simplified)
    {
        AntiAimInput in{};
        in.aa_enable = true;
        in.aa_key_active = true;
        in.pitch_type = AntiAimPitchType::Random;
        in.rand_spin = 0.5f;
        in.view_pitch = 0.0f;
        
        AntiAimOutput out;
        ComputeAntiAim(in, out);
        
        // Random pitch = rand_spin * 89 = 44.5
        assert(std::abs(out.final_pitch - 44.5f) < 0.001f);
    }
    
    return 0;
}