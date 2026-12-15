// Backtrack fragment test
#include "backtrack.hpp"
#include <cassert>
#include <cmath>
#include <vector>

using namespace kirkware::gameplay;

int main() {
    // Test 1: Disabled backtrack
    {
        BacktrackInput in{};
        in.backtrack_enabled = false;
        in.records.push_back({{100, 100, 100}, {0, 0, 0}, {0, 0, 0}, 1.0f, 100, true});
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 2: Empty records
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 3: Valid record selection
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        // Add valid record
        BacktrackRecord rec{};
        rec.origin = {100, 0, 0};
        rec.angles = {0, 0, 0};
        rec.simulation_time = 9.9f;
        rec.tick_count = 95;
        rec.valid = true;
        in.records.push_back(rec);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == true);
        assert(out.best_tick == 95);
        assert(std::abs(out.best_origin.x - 100.0f) < 0.001f);
    }
    
    // Test 4: Invalid record (too old)
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        // Record too old (tick_diff > backtrack_ticks)
        BacktrackRecord rec{};
        rec.origin = {100, 0, 0};
        rec.simulation_time = 9.9f;
        rec.tick_count = 80;  // 100 - 80 = 20 > 12
        rec.valid = true;
        in.records.push_back(rec);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 5: Invalid record (simulation time too old)
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        // Record sim time too old (> 1 second)
        BacktrackRecord rec{};
        rec.origin = {100, 0, 0};
        rec.simulation_time = 8.0f;  // 10 - 8 = 2 > 1
        rec.tick_count = 95;
        rec.valid = true;
        in.records.push_back(rec);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 6: Multiple records - selects best FOV
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};  // Looking along +X
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        // Record 1: To the side (90 deg FOV)
        BacktrackRecord rec1{};
        rec1.origin = {0, 1000, 0};
        rec1.simulation_time = 9.9f;
        rec1.tick_count = 95;
        rec1.valid = true;
        
        // Record 2: Straight ahead (0 deg FOV)
        BacktrackRecord rec2{};
        rec2.origin = {100, 0, 0};
        rec2.simulation_time = 9.9f;
        rec2.tick_count = 96;
        rec2.valid = true;
        
        in.records.push_back(rec1);
        in.records.push_back(rec2);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == true);
        assert(out.best_tick == 96);  // Straight ahead has lower FOV
    }
    
    // Test 7: No ammo
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 0;  // No ammo
        in.can_shoot = true;
        
        BacktrackRecord rec{};
        rec.origin = {100, 0, 0};
        rec.simulation_time = 9.9f;
        rec.tick_count = 95;
        rec.valid = true;
        in.records.push_back(rec);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 8: Can't shoot
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = false;  // Can't shoot
        
        BacktrackRecord rec{};
        rec.origin = {100, 0, 0};
        rec.simulation_time = 9.9f;
        rec.tick_count = 95;
        rec.valid = true;
        in.records.push_back(rec);
        
        BacktrackOutput out;
        ComputeBacktrack(in, out);
        
        assert(out.should_backtrack == false);
    }
    
    // Test 9: Distance3D
    {
        Vec3 a{0, 0, 0};
        Vec3 b{3, 4, 0};
        float dist = Distance3D(a, b);
        assert(std::abs(dist - 5.0f) < 0.001f);
    }
    
    // Test 10: Distance3D negative check
    {
        Vec3 a{0, 0, 0};
        Vec3 b{0, 0, 0};
        float dist = Distance3D(a, b);
        assert(std::abs(dist - 0.0f) < 0.001f);
    }
    
    // Test 11: AngleBetween
    {
        Vec3 from{0, 0, 0};
        Vec3 to{100, 0, 0};
        Vec3 view{0, 0, 0};  // Looking along +X
        float fov = AngleBetween(from, to, view);
        assert(std::abs(fov - 0.0f) < 0.001f);
    }
    
    // Test 12: AngleBetween 90 degrees
    {
        Vec3 from{0, 0, 0};
        Vec3 to{0, 100, 0};
        Vec3 view{0, 0, 0};  // Looking along +X
        float fov = AngleBetween(from, to, view);
        assert(std::abs(fov - 90.0f) < 0.001f);
    }
    
    // Test 13: AngleBetween 180 degrees
    {
        Vec3 from{0, 0, 0};
        Vec3 to{-100, 0, 0};
        Vec3 view{0, 0, 0};  // Looking along +X
        float fov = AngleBetween(from, to, view);
        assert(std::abs(fov - 180.0f) < 0.001f);
    }
    
    // Test 14: IsRecordValid - zero origin
    {
        BacktrackInput in{};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        
        BacktrackRecord rec{};
        rec.origin = {0, 0, 0};  // Zero origin
        rec.simulation_time = 9.9f;
        rec.tick_count = 95;
        rec.valid = true;
        
        assert(IsRecordValid(rec, in) == false);
    }
    
    // Test 15: InterpolateBacktrack
    {
        BacktrackRecord prev{};
        prev.origin = {0, 0, 0};
        
        BacktrackRecord next{};
        next.origin = {10, 10, 10};
        
        Vec3 interp = InterpolateBacktrack(prev, next, 0.5f);
        assert(std::abs(interp.x - 5.0f) < 0.001f);
        assert(std::abs(interp.y - 5.0f) < 0.001f);
        assert(std::abs(interp.z - 5.0f) < 0.001f);
    }
    
    // Test 16: CorrectAimForBacktrack
    {
        Vec3 current_aim{45, 90, 0};
        BacktrackRecord rec{};
        rec.punch_angle_x = 2.0f;
        rec.punch_angle_y = 3.0f;
        
        Vec3 local_punch{1.0f, 1.0f, 0};
        Vec3 target_punch{0, 0, 0};
        
        Vec3 corrected = CorrectAimForBacktrack(current_aim, rec, local_punch, target_punch);
        
        // corrected.x = 45 - (2 - 1) = 44
        // corrected.y = 90 - (3 - 1) = 88
        assert(std::abs(corrected.x - 44.0f) < 0.001f);
        assert(std::abs(corrected.y - 88.0f) < 0.001f);
    }
    
    // Test 17: SelectBestBacktrackTick with distance scoring
    {
        BacktrackInput in{};
        in.backtrack_enabled = true;
        in.local_eye_pos = {0, 0, 0};
        in.local_punch_angle = {0, 0, 0};
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        in.clip1 = 30;
        in.can_shoot = true;
        
        // Two records at same distance, different FOV
        BacktrackRecord rec1{};
        rec1.origin = {100, 100, 0};  // 45 deg FOV
        rec1.simulation_time = 9.9f;
        rec1.tick_count = 95;
        rec1.valid = true;
        
        BacktrackRecord rec2{};
        rec2.origin = {100, 0, 0};  // 0 deg FOV
        rec2.simulation_time = 9.9f;
        rec2.tick_count = 96;
        rec2.valid = true;
        
        in.records.push_back(rec1);
        in.records.push_back(rec2);
        
        int best = SelectBestBacktrackTick(in);
        assert(best == 1);  // rec2 has lower FOV
    }
    
    // Test 18: SelectOnShotTick
    {
        BacktrackInput in{};
        in.backtrack_onshot = true;
        in.records.clear();
        
        BacktrackRecord rec1{};
        rec1.origin = {100, 0, 0};
        rec1.simulation_time = 9.9f;
        rec1.tick_count = 90;
        rec1.valid = true;
        
        BacktrackRecord rec2{};
        rec2.origin = {100, 0, 0};
        rec2.simulation_time = 9.9f;
        rec2.tick_count = 95;
        rec2.valid = true;
        
        BacktrackRecord rec3{};
        rec3.origin = {100, 0, 0};
        rec3.simulation_time = 9.9f;
        rec3.tick_count = 100;
        rec3.valid = true;
        
        in.records.push_back(rec1);
        in.records.push_back(rec2);
        in.records.push_back(rec3);
        
        in.local_tickbase = 100;
        in.local_sim_time = 10.0f;
        in.backtrack_ticks = 12;
        
        int best = SelectOnShotTick(in, 97);  // Closest to 95
        assert(best == 1);  // rec2 (tick 95)
    }
    
    return 0;
}