// Rage spread fragment test
#include "rage_spread.hpp"
#include <cassert>
#include <cmath>

using namespace kirkware::gameplay;

int main() {
    // Test 1: No nospread - only recoil
    {
        SpreadCalcInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.recoil_pitch = 2.0f;
        in.recoil_yaw = 3.0f;
        in.recoil_strength = 1.0f;
        in.nospread_enabled = false;
        in.nospread_standalone = false;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == false);
        assert(std::abs(out.final_pitch - 43.0f) < 0.001f);  // 45 - 2
        assert(std::abs(out.final_yaw - 87.0f) < 0.001f);    // 90 - 3
    }
    
    // Test 2: No recoil strength
    {
        SpreadCalcInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.recoil_pitch = 2.0f;
        in.recoil_yaw = 3.0f;
        in.recoil_strength = 0.0f;
        in.nospread_enabled = false;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == false);
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 3: Nospread enabled with zero cone
    {
        SpreadCalcInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.weapon_cone = 0.0f;
        in.nospread_enabled = true;
        in.nospread_strength = 1.0f;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == true);
        // Zero cone = zero spread
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 4: Nospread with cone and strength
    {
        SpreadCalcInput in{};
        in.view_pitch = 0.0f;
        in.view_yaw = 0.0f;
        in.weapon_cone = 2.0f;
        in.weapon_spread_bias_pitch = 0.5f;
        in.weapon_spread_bias_yaw = 0.5f;
        in.nospread_enabled = true;
        in.nospread_strength = 1.0f;
        in.cmd_number = 12345;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == true);
        // Spread should be applied (deterministic based on seed)
        assert(out.used_seed != 0);
    }
    
    // Test 5: Nospread strength scaling
    {
        SpreadCalcInput in{};
        in.view_pitch = 0.0f;
        in.view_yaw = 0.0f;
        in.weapon_cone = 2.0f;
        in.weapon_spread_bias_pitch = 1.0f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_enabled = true;
        in.nospread_strength = 0.5f;  // Half strength
        in.cmd_number = 12345;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == true);
        // With strength 0.5, spread should be half
    }
    
    // Test 6: Deterministic seed
    {
        SpreadCalcInput in{};
        in.view_pitch = 0.0f;
        in.view_yaw = 0.0f;
        in.weapon_cone = 1.0f;
        in.weapon_spread_bias_pitch = 1.0f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_enabled = true;
        in.nospread_strength = 1.0f;
        in.cmd_number = 42;
        
        SpreadCalcOutput out1;
        ComputeRageSpread(in, out1);
        
        SpreadCalcOutput out2;
        ComputeRageSpread(in, out2);
        
        // Same input should produce same output
        assert(out1.final_pitch == out2.final_pitch);
        assert(out1.final_yaw == out2.final_yaw);
        assert(out1.used_seed == out2.used_seed);
    }
    
    // Test 7: Different seeds produce different spread
    {
        SpreadCalcInput in{};
        in.view_pitch = 0.0f;
        in.view_yaw = 0.0f;
        in.weapon_cone = 1.0f;
        in.weapon_spread_bias_pitch = 1.0f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_enabled = true;
        in.nospread_strength = 1.0f;
        
        in.cmd_number = 100;
        SpreadCalcOutput out1;
        ComputeRageSpread(in, out1);
        
        in.cmd_number = 200;
        SpreadCalcOutput out2;
        ComputeRageSpread(in, out2);
        
        // Different seeds should (very likely) produce different spread
        // Note: There's a tiny chance they're the same, but extremely unlikely
        bool different = (out1.final_pitch != out2.final_pitch) || 
                         (out1.final_yaw != out2.final_yaw);
        assert(different);
    }
    
    // Test 8: Nospread standalone uses custom seed
    {
        SpreadCalcInput in{};
        in.view_pitch = 0.0f;
        in.view_yaw = 0.0f;
        in.weapon_cone = 1.0f;
        in.weapon_spread_bias_pitch = 1.0f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_standalone = true;
        in.seed_manipulation = true;  // Required to use custom_seed
        in.custom_seed = 999;
        
        SpreadCalcOutput out1;
        ComputeRageSpread(in, out1);
        
        in.custom_seed = 888;
        SpreadCalcOutput out2;
        ComputeRageSpread(in, out2);
        
        assert(out1.used_seed != out2.used_seed);
    }
    
    // Test 9: Recoil compensation with nospread
    {
        SpreadCalcInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.weapon_cone = 0.0f;
        in.nospread_enabled = true;
        in.recoil_pitch = 2.0f;
        in.recoil_yaw = 3.0f;
        in.recoil_strength = 1.0f;
        in.norecoil_absolute = false;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(out.spread_applied == true);
        // Recoil should be subtracted
        assert(std::abs(out.final_pitch - 43.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 87.0f) < 0.001f);
    }
    
    // Test 10: NoRecoil absolute mode
    {
        SpreadCalcInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.weapon_cone = 0.0f;
        in.nospread_enabled = true;
        in.recoil_pitch = 2.0f;
        in.recoil_yaw = 3.0f;
        in.recoil_strength = 1.0f;
        in.norecoil_absolute = true;  // Absolute mode - no recoil compensation
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        // No recoil compensation in absolute mode
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 11: Pitch normalization
    {
        SpreadCalcInput in{};
        in.view_pitch = 100.0f;  // Will be clamped
        in.view_yaw = 200.0f;    // Will be normalized
        in.nospread_enabled = true;
        in.weapon_cone = 0.0f;
        
        SpreadCalcOutput out;
        ComputeRageSpread(in, out);
        
        assert(std::abs(out.final_pitch - 89.0f) < 0.001f);   // Clamped to 89
        assert(std::abs(out.final_yaw - (-160.0f)) < 0.001f); // 200 - 360 = -160
    }
    
    // Test 12: Spread cone computation
    {
        SpreadCalcInput in{};
        in.weapon_cone = 2.0f;
        in.weapon_spread_bias_pitch = 0.5f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_strength = 1.0f;
        
        float spread_pitch = 0.0f, spread_yaw = 0.0f;
        ComputeSpreadCone(in, spread_pitch, spread_yaw);
        
        assert(std::abs(spread_pitch - 1.0f) < 0.001f);  // 2 * 0.5
        assert(std::abs(spread_yaw - 2.0f) < 0.001f);    // 2 * 1.0
    }
    
    // Test 13: Spread cone with strength
    {
        SpreadCalcInput in{};
        in.weapon_cone = 2.0f;
        in.weapon_spread_bias_pitch = 0.5f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_strength = 0.5f;  // Half strength
        
        float spread_pitch = 0.0f, spread_yaw = 0.0f;
        ComputeSpreadCone(in, spread_pitch, spread_yaw);
        
        assert(std::abs(spread_pitch - 0.5f) < 0.001f);  // 2 * 0.5 * 0.5
        assert(std::abs(spread_yaw - 1.0f) < 0.001f);    // 2 * 1.0 * 0.5
    }
    
    // Test 14: Zero cone returns zero spread
    {
        SpreadCalcInput in{};
        in.weapon_cone = 0.0f;
        in.weapon_spread_bias_pitch = 1.0f;
        in.weapon_spread_bias_yaw = 1.0f;
        in.nospread_strength = 1.0f;
        
        float spread_pitch = 1.0f, spread_yaw = 1.0f;
        ComputeSpreadCone(in, spread_pitch, spread_yaw);
        
        assert(spread_pitch == 0.0f);
        assert(spread_yaw == 0.0f);
    }
    
    return 0;
}