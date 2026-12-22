// NoRecoil fragment test
#include "no_recoil.hpp"
#include <cassert>
#include <cmath>

using namespace kirkware::gameplay;

int main() {
    // Test 1: Disabled norecoil
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 2.0f;
        in.punch_yaw = 3.0f;
        in.norecoil_enabled = false;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == false);
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 2: Absolute mode
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 2.0f;
        in.punch_yaw = 3.0f;
        in.norecoil_enabled = true;
        in.norecoil_absolute = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        assert(std::abs(out.final_pitch - 43.0f) < 0.001f);  // 45 - 2
        assert(std::abs(out.final_yaw - 87.0f) < 0.001f);    // 90 - 3
        assert(std::abs(out.compensated_pitch - 2.0f) < 0.001f);
        assert(std::abs(out.compensated_yaw - 3.0f) < 0.001f);
    }
    
    // Test 3: Scaled mode - pistol
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 1.0f;
        in.is_pistol = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        // Pistol: pitch * 0.5, yaw * 0.3
        // 4 * 0.5 = 2, 6 * 0.3 = 1.8
        assert(std::abs(out.final_pitch - 43.0f) < 0.001f);  // 45 - 2
        assert(std::abs(out.final_yaw - 88.2f) < 0.001f);    // 90 - 1.8
    }
    
    // Test 4: Scaled mode - rifle
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 1.0f;
        in.is_rifle = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        // Rifle: full punch
        assert(std::abs(out.final_pitch - 41.0f) < 0.001f);  // 45 - 4
        assert(std::abs(out.final_yaw - 84.0f) < 0.001f);    // 90 - 6
    }
    
    // Test 5: Scaled mode - entity (ViewPunchAngle)
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 1.0f;
        in.weapon_type = 5;  // entity
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        // Entity: full punch
        assert(std::abs(out.final_pitch - 41.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 84.0f) < 0.001f);
    }
    
    // Test 6: Partial strength
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 0.5f;  // Half strength
        in.is_rifle = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        // Half strength: 4 * 0.5 = 2, 6 * 0.5 = 3
        assert(std::abs(out.final_pitch - 43.0f) < 0.001f);  // 45 - 2
        assert(std::abs(out.final_yaw - 87.0f) < 0.001f);    // 90 - 3
    }
    
    // Test 7: Strength clamping
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 2.0f;  // > 1, should clamp to 1
        in.is_rifle = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        // Clamped to 1.0
        assert(std::abs(out.final_pitch - 41.0f) < 0.001f);
    }
    
    // Test 8: Visual mode
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_visual = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == false);
        // Visual mode doesn't change aim
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 9: Standalone mode
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_standalone = true;
        in.norecoil_strength = 1.0f;
        in.is_rifle = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        assert(std::abs(out.final_pitch - 41.0f) < 0.001f);
    }
    
    // Test 10: Pitch normalization
    {
        NoRecoilInput in{};
        in.view_pitch = 100.0f;  // Will be clamped
        in.view_yaw = 200.0f;    // Will be normalized
        in.punch_pitch = 0.0f;
        in.punch_yaw = 0.0f;
        in.norecoil_enabled = true;
        in.norecoil_absolute = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(std::abs(out.final_pitch - 89.0f) < 0.001f);   // Clamped to 89
        assert(std::abs(out.final_yaw - (-160.0f)) < 0.001f); // 200 - 360 = -160
    }
    
    // Test 11: Zero punch angle
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 0.0f;
        in.punch_yaw = 0.0f;
        in.norecoil_enabled = true;
        in.norecoil_absolute = true;
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        assert(out.recoil_compensated == true);
        assert(std::abs(out.final_pitch - 45.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 90.0f) < 0.001f);
    }
    
    // Test 12: GetWeaponRecoilVector
    {
        float p, y, r;
        GetWeaponRecoilVector(6, p, y, r);   // pistol
        assert(p == 0.5f && y == 0.3f && r == 0.0f);
        
        GetWeaponRecoilVector(10, p, y, r);  // rifle
        assert(p == 1.0f && y == 0.5f && r == 0.0f);
        
        GetWeaponRecoilVector(5, p, y, r);   // entity
        assert(p == 0.0f && y == 0.0f && r == 0.0f);
        
        GetWeaponRecoilVector(999, p, y, r); // unknown
        assert(p == 0.0f && y == 0.0f && r == 0.0f);
    }
    
    // Test 13: General weapon type (unknown)
    {
        NoRecoilInput in{};
        in.view_pitch = 45.0f;
        in.view_yaw = 90.0f;
        in.punch_pitch = 4.0f;
        in.punch_yaw = 6.0f;
        in.norecoil_enabled = true;
        in.norecoil_strength = 1.0f;
        in.weapon_type = 999;  // Unknown
        
        NoRecoilOutput out;
        ComputeNoRecoil(in, out);
        
        // Unknown weapon uses punch directly
        assert(std::abs(out.final_pitch - 41.0f) < 0.001f);
        assert(std::abs(out.final_yaw - 84.0f) < 0.001f);
    }
    
    return 0;
}