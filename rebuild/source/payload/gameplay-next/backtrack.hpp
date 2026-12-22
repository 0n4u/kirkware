// Backtrack fragment reconstruction from oracle RVA 0x138B0
// Source: bootstrap-b1-oracle.dll, function FUN_1e5dcc138b0
// Bounded fragment: target selection and backtrack tick selection
// Pure mathematical computation, no native dependencies

#pragma once

#include <cstdint>
#include <cmath>
#include <vector>
#include <algorithm>
#include <climits>
#include "gameplay_common.hpp"

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

namespace kirkware::gameplay {

// Backtrack record structure (simplified from oracle)
struct BacktrackRecord {
    Vec3 origin;          // m_vecOrigin at tick
    Vec3 angles;          // m_angEyeAngles at tick
    Vec3 velocity;        // m_vecVelocity at tick
    float simulation_time = 0.0f;  // m_flSimulationTime
    int tick_count = 0;   // Tick when recorded
    bool valid = false;   // Record is valid
    float punch_angle_x = 0.0f;
    float punch_angle_y = 0.0f;
};

// Input for backtrack target selection
struct BacktrackInput {
    // Local player state
    Vec3 local_eye_pos;           // Local player eye position
    Vec3 local_punch_angle;       // Local player punch angle
    int local_tickbase = 0;       // Local player tickbase
    float local_sim_time = 0.0f;  // Local simulation time
    
    // Config
    bool backtrack_enabled = false;      // backtrack
    bool backtrack_onshot = false;       // backtrack_onshot
    int backtrack_ticks = 12;            // backtrack_ticks
    bool backtrack_teambased = false;    // backtrack_teambased
    
    // Target entity state
    Vec3 target_eye_pos;          // Target eye position (current)
    Vec3 target_punch_angle;      // Target punch angle (current)
    int target_index = 0;         // Entity index
    int target_team = 0;          // Target team
    bool target_dormant = false;  // Is dormant
    
    // Backtrack records (history)
    std::vector<BacktrackRecord> records;
    
    // Engine state
    float curtime = 0.0f;         // Global curtime
    float interval_per_tick = 0.015f;
    int max_clients = 64;
    
    // Weapon state
    int clip1 = -1;               // m_iClip1 (-1 = not applicable)
    bool can_shoot = true;        // Can shoot check
};

// Output for backtrack
struct BacktrackOutput {
    bool should_backtrack = false;
    int best_tick = -1;           // Best record tick
    Vec3 best_origin;             // Best record origin
    Vec3 best_angles;             // Best record angles
    float best_fov = 0.0f;        // FOV to best record
    float best_dist = 0.0f;       // Distance to best record
};

// Helper: distance between two points
inline float Distance3D(const Vec3& a, const Vec3& b) {
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    float dist_sq = dx*dx + dy*dy + dz*dz;
    if (dist_sq < 0.0f) return -1.0f;  // NaN check
    return std::sqrt(dist_sq);
}

// Helper: angle between two vectors (FOV)
inline float AngleBetween(const Vec3& from, const Vec3& to, const Vec3& view_angles) {
    Vec3 delta = {to.x - from.x, to.y - from.y, to.z - from.z};
    float dist = Distance3D(from, to);
    if (dist <= 0.0f) return 0.0f;
    
    Vec3 dir = {delta.x / dist, delta.y / dist, delta.z / dist};
    
    Vec3 view_dir;
    view_dir.x = std::cos(view_angles.x * M_PI / 180.0f) * std::cos(view_angles.y * M_PI / 180.0f);
    view_dir.y = std::cos(view_angles.x * M_PI / 180.0f) * std::sin(view_angles.y * M_PI / 180.0f);
    view_dir.z = std::sin(view_angles.x * M_PI / 180.0f);
    
    float dot = dir.x * view_dir.x + dir.y * view_dir.y + dir.z * view_dir.z;
    dot = std::max(-1.0f, std::min(1.0f, dot));
    return std::acos(dot) * 180.0f / M_PI;
}

// Fragment 1: Backtrack record validation (oracle ~0x13950-0x139E0)
inline bool IsRecordValid(const BacktrackRecord& record, const BacktrackInput& in) {
    if (!record.valid) return false;
    
    // Check simulation time validity
    float sim_diff = in.local_sim_time - record.simulation_time;
    if (sim_diff < 0.0f || sim_diff > 1.0f) return false;  // Max 1 second
    
    // Check tick validity
    int tick_diff = in.local_tickbase - record.tick_count;
    if (tick_diff < 0 || tick_diff > in.backtrack_ticks) return false;
    
    // Check origin validity (not zero)
    if (record.origin.x == 0.0f && record.origin.y == 0.0f && record.origin.z == 0.0f) return false;
    
    return true;
}

// Fragment 2: Best target selection (oracle ~0x139E0-0x13B00)
// Selects target with lowest FOV to local view angles
inline int SelectBestTarget(const std::vector<BacktrackInput>& targets, const Vec3& local_view_angles) {
    int best_idx = -1;
    float best_fov = 180.0f;
    
    for (size_t i = 0; i < targets.size(); ++i) {
        const auto& t = targets[i];
        if (t.target_dormant) continue;
        if (t.target_team == 0) continue;  // Invalid team
        
        float fov = AngleBetween(t.local_eye_pos, t.target_eye_pos, local_view_angles);
        if (fov < best_fov) {
            best_fov = fov;
            best_idx = static_cast<int>(i);
        }
    }
    
    return best_idx;
}

// Fragment 3: Best backtrack tick selection (oracle ~0x13B00-0x13D00)
// For a given target, find the best historical tick
inline int SelectBestBacktrackTick(const BacktrackInput& in) {
    if (!in.backtrack_enabled) return -1;
    if (in.records.empty()) return -1;
    if (in.clip1 == 0) return -1;  // No ammo
    if (!in.can_shoot) return -1;  // Can't shoot
    
    int best_idx = -1;
    float best_fov = 180.0f;
    
    for (size_t i = 0; i < in.records.size(); ++i) {
        const auto& rec = in.records[i];
        if (!IsRecordValid(rec, in)) continue;
        
        // Compute FOV to this record
        float fov = AngleBetween(in.local_eye_pos, rec.origin, 
                                 {in.local_punch_angle.x, in.local_punch_angle.y, 0});
        
        // Oracle: also considers distance, prefer closer
        float dist = Distance3D(in.local_eye_pos, rec.origin);
        
        // Combined score: lower is better
        float score = fov * 10.0f + dist * 0.01f;
        
        if (score < best_fov * 10.0f) {
            best_fov = fov;
            best_idx = static_cast<int>(i);
        }
    }
    
    return best_idx;
}

// Fragment 4: On-shot backtrack (oracle ~0x13D00-0x13E00)
// When firing, select tick that matches shot timing
inline int SelectOnShotTick(const BacktrackInput& in, int shot_tick) {
    if (!in.backtrack_onshot) return -1;
    if (in.records.empty()) return -1;
    
    // Find record closest to shot tick
    int best_idx = -1;
    int best_diff = INT32_MAX;
    
    for (size_t i = 0; i < in.records.size(); ++i) {
        const auto& rec = in.records[i];
        if (!IsRecordValid(rec, in)) continue;
        
        int diff = std::abs(rec.tick_count - shot_tick);
        if (diff < best_diff) {
            best_diff = diff;
            best_idx = static_cast<int>(i);
        }
    }
    
    return best_idx;
}

// Fragment 5: Backtrack interpolation (oracle ~0x13E00-0x13F00)
// Interpolate between records for smooth aiming
inline Vec3 InterpolateBacktrack(const BacktrackRecord& prev, const BacktrackRecord& next, float alpha) {
    Vec3 result;
    result.x = prev.origin.x + (next.origin.x - prev.origin.x) * alpha;
    result.y = prev.origin.y + (next.origin.y - prev.origin.y) * alpha;
    result.z = prev.origin.z + (next.origin.z - prev.origin.z) * alpha;
    return result;
}

// Fragment 6: Aim angle correction for backtrack (oracle ~0x13F00-0x14100)
// Correct aim angles based on selected backtrack record
inline Vec3 CorrectAimForBacktrack(const Vec3& current_aim, const BacktrackRecord& record, 
                                   const Vec3& local_punch, [[maybe_unused]] const Vec3& target_punch) {
    Vec3 corrected = current_aim;
    
    // Oracle: corrects for punch angle differences
    corrected.x -= record.punch_angle_x - local_punch.x;
    corrected.y -= record.punch_angle_y - local_punch.y;
    
    // Normalize
    while (corrected.x > 89.0f) corrected.x -= 180.0f;
    while (corrected.x < -89.0f) corrected.x += 180.0f;
    while (corrected.y > 180.0f) corrected.y -= 360.0f;
    while (corrected.y < -180.0f) corrected.y += 360.0f;
    
    return corrected;
}

// Main backtrack computation
inline void ComputeBacktrack(const BacktrackInput& in, BacktrackOutput& out) {
    out = {};
    
    if (!in.backtrack_enabled) return;
    if (in.records.empty()) return;
    
    // Select best tick
    int best_idx = SelectBestBacktrackTick(in);
    if (best_idx < 0) return;
    
    const auto& best_rec = in.records[best_idx];
    
    out.should_backtrack = true;
    out.best_tick = best_rec.tick_count;
    out.best_origin = best_rec.origin;
    out.best_angles = best_rec.angles;
    out.best_fov = AngleBetween(in.local_eye_pos, best_rec.origin, in.local_punch_angle);
    out.best_dist = Distance3D(in.local_eye_pos, best_rec.origin);
}

} // namespace kirkware::gameplay