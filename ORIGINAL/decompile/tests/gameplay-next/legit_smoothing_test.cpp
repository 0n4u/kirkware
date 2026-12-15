// Legit smoothing fragment test
#include "legit_smoothing.hpp"
#include <cassert>
#include <cmath>

using namespace kirkware::gameplay;

int main() {
    // Test 1: Zero deltas produce zero output
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 0.0f;
        in.delta_yaw = 0.0f;
        in.smoothing_delta = 0.5f;
        in.rand1 = in.rand2 = in.rand3 = in.rand4 = in.rand5 = in.rand6 = 0.5f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch) < 0.001f);
        assert(std::abs(out.final_yaw) < 0.001f);
    }
    
    // Test 2: Basic smoothing_delta
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 20.0f;
        in.smoothing_delta = 0.5f;
        in.rand1 = in.rand2 = in.rand3 = in.rand4 = in.rand5 = in.rand6 = 0.0f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 5.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 10.0f) < 0.001f);
    }
    
    // Test 3: Smoothing multiply
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.smoothing_multiply = 2.0f;
        in.rand1 = 0.0f; // (0 + 1) * 2 = 2, so divide by 2
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 5.0f) < 0.001f);
    }
    
    // Test 4: Smoothing distance
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.smoothing_distance = 100.0f;
        in.distance_to_target = 500.0f; // 500 / (100 * 10) = 0.5, clamped to 1.0
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // distance_factor = 0.5, clamped to 1.0, so no change
        assert(std::abs(out.final_pitch - 10.0f) < 0.001f);
    }
    
    // Test 5: Smoothing distance with large distance
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.smoothing_distance = 100.0f;
        in.distance_to_target = 2000.0f; // 2000 / 1000 = 2.0
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // distance_factor = 2.0, so 10 / 2 = 5
        assert(std::abs(out.final_pitch - 5.0f) < 0.001f);
    }
    
    // Test 6: Smoothing overshoot
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.smoothing_overshoot = 2.0f;
        in.rand4 = 0.5f; // overshoot = 2.0 * 0.5 = 1.0, no change
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 10.0f) < 0.001f);
    }
    
    // Test 7: Max angle step clamping
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 50.0f;
        in.delta_yaw = 50.0f;
        in.smoothing_delta = 1.0f;
        in.max_angle_step = 10.0f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 10.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 10.0f) < 0.001f);
        assert(out.clamped == true);
    }
    
    // Test 8: Pitch normalization
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 100.0f; // Will be normalized
        in.delta_yaw = 200.0f;   // Will be normalized
        in.smoothing_delta = 1.0f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // Pitch clamped to 89
        assert(std::abs(out.final_pitch - 89.0f) < 0.001f);
        // Yaw normalized: 200 - 360 = -160
        assert(std::abs(out.final_yaw - (-160.0f)) < 0.001f);
    }
    
    // Test 9: TPT rounding
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 1.234567f;
        in.delta_yaw = 2.345678f;
        in.smoothing_delta = 1.0f;
        in.round_values = true;
        in.tpt = 2; // 2 decimal places
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // Rounded to 2 decimal places
        assert(std::abs(out.final_pitch - 1.23f) < 0.01f);
        assert(std::abs(out.final_yaw - 2.35f) < 0.01f);
    }
    
    // Test 10: Bound optimization
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.bound_optimization = true;
        in.distance_to_target = 1000.0f; // factor = 1 / (1 + 1) = 0.5
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 5.0f) < 0.001f);
    }
    
    // Test 11: Reaction delay
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 30.3f; // ~2 frames at 15.15ms
        in.delta_yaw = 30.3f;
        in.smoothing_delta = 1.0f;
        in.reaction_delay_min = 15.15f;
        in.reaction_delay_max = 15.15f;
        in.rand2 = 0.0f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // delay_frames = 1.0, so no additional smoothing
        assert(std::abs(out.final_pitch - 30.3f) < 0.001f);
    }
    
    // Test 12: Aim noise
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.aim_noise = 2.0f;
        in.rand5 = 0.5f;
        in.rand6 = -0.5f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // noise = 2.0 * 0.5 = 1.0 for pitch, 2.0 * -0.5 = -1.0 for yaw
        assert(std::abs(out.final_pitch - 11.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 9.0f) < 0.001f);
    }
    
    // Test 13: Randomization factor
    {
        LegitSmoothingInput in{};
        in.delta_pitch = 10.0f;
        in.delta_yaw = 10.0f;
        in.smoothing_delta = 1.0f;
        in.smoothing_randomization = 1.0f;
        in.rand3 = 0.5f; // factor = 1 + 0.5 * 1 = 1.5
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        assert(std::abs(out.final_pitch - 15.0f) < 0.001f);
    }
    
    // Test 14: Full ApplyLegitSmoothing API
    {
        Vec3 current{0, 0, 0};
        Vec3 target{45, 90, 0};
        
        LegitSmoothingInput config{};
        config.smoothing_delta = 0.5f;
        config.smoothing_multiply = 1.0f;
        config.max_angle_step = 180.0f;
        
        Vec3 result = ApplyLegitSmoothing(current, target, config);
        
        // delta = 45, 90; smoothed = 22.5, 45
        assert(std::abs(result.x - 22.5f) < 0.001f);
        assert(std::abs(result.y - 45.0f) < 0.001f);
    }
    
    // Test 15: Pitch wrapping edge case
    {
        LegitSmoothingInput in{};
        in.delta_pitch = -100.0f;
        in.smoothing_delta = 1.0f;
        
        LegitSmoothingOutput out;
        ComputeLegitSmoothing(in, out);
        
        // -100 clamped to -89
        assert(std::abs(out.final_pitch - (-89.0f)) < 0.001f);
    }
    
    return 0;
}