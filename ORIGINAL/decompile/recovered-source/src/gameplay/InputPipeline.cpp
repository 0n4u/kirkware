#include <secretservice/recovered/gameplay/InputPipeline.hpp>

#include <algorithm>
#include <cmath>
#include <limits>

namespace secretservice::recovered::gameplay {

namespace {

constexpr float degToRad(float deg) noexcept { return deg * 3.14159265f / 180.0f; }
constexpr float radToDeg(float rad) noexcept { return rad * 180.0f / 3.14159265f; }

// Calculate FOV between view angles and target
float calcFov(const float view[3], const float origin[3], const float target[3]) noexcept {
    float dx = target[0] - origin[0];
    float dy = target[1] - origin[1];
    float dz = target[2] - origin[2];
    
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist < 1.0f) return 0.0f;
    
    float yawToTarget = radToDeg(std::atan2(dy, dx));
    float pitchToTarget = radToDeg(-std::asin(dz / dist));
    
    float dYaw = std::fabs(yawToTarget - view[1]);
    float dPitch = std::fabs(pitchToTarget - view[0]);
    
    return std::sqrt(dYaw * dYaw + dPitch * dPitch);
}

}  // namespace

TargetSelection selectRageTarget(const std::vector<TargetEntity>& entities,
                                 const RageConfig& config, const UserCmd& cmd) noexcept {
    TargetSelection result;
    if (!config.enabled || entities.empty()) return result;
    
    float bestScore = std::numeric_limits<float>::max();
    bool foundValid = false;
    
    for (const auto& ent : entities) {
        if (!ent.alive || ent.dormant) continue;
        if (ent.fov > config.fov) continue;
        if (config.maxDistance > 0.0f && ent.distance > config.maxDistance) continue;
        
        float score = 0.0f;
        switch (config.targetMode) {
            case RageTargetMode::Cycle:
                score = static_cast<float>(cmd.commandNumber % entities.size());
                break;
            case RageTargetMode::Distance:
                score = ent.distance;
                break;
            case RageTargetMode::FOV:
                score = ent.fov;
                break;
            case RageTargetMode::Damage:
                score = 100.0f - static_cast<float>(ent.health);
                break;
            case RageTargetMode::Health:
                score = static_cast<float>(ent.health);
                break;
        }
        
        if (score < bestScore) {
            bestScore = score;
            result.targetIndex = ent.index;
            result.fov = ent.fov;
            result.hasTarget = true;
            result.hitbox[0] = ent.hitbox[0];
            result.hitbox[1] = ent.hitbox[1];
            result.hitbox[2] = ent.hitbox[2];
            // Hitchance: lower for farther targets
            result.hitchance = std::max(0.0f, static_cast<float>(config.hitchance) - ent.distance / 50.0f);
            // Damage: scaled by distance
            result.damage = static_cast<float>(config.minDamage) + (100.0f - ent.distance / 10.0f);
            foundValid = true;
        }
    }
    
    if (!foundValid) {
        result.hasTarget = false;
    }
    
    return result;
}

AimResult applyLegitAim(const UserCmd& cmd, const std::vector<TargetEntity>& entities,
                         const LegitConfig& config) noexcept {
    AimResult result;
    if (!config.enabled || entities.empty()) return result;
    
    // Find best target within FOV
    const TargetEntity* best = nullptr;
    float bestFov = config.fov;
    
    for (const auto& ent : entities) {
        if (!ent.alive || ent.dormant) continue;
        if (!ent.visible) continue;
        
        if (ent.fov < bestFov) {
            bestFov = ent.fov;
            best = &ent;
        }
    }
    
    if (!best) return result;
    
    // Calculate angles to target
    float origin[3] = {0.0f, 0.0f, 0.0f};  // Local origin
    float view[3] = {cmd.viewAngles[0], cmd.viewAngles[1], cmd.viewAngles[2]};
    
    float dx = best->hitbox[0] - origin[0];
    float dy = best->hitbox[1] - origin[1];
    float dz = best->hitbox[2] - origin[2];
    
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist < 1.0f) return result;
    
    float yawToTarget = radToDeg(std::atan2(dy, dx));
    float pitchToTarget = radToDeg(-std::asin(dz / dist));
    
    float dYaw = yawToTarget - view[1];
    float dPitch = pitchToTarget - view[0];
    
    // Normalize yaw to [-180, 180]
    while (dYaw > 180.0f) dYaw -= 360.0f;
    while (dYaw < -180.0f) dYaw += 360.0f;
    
    // Apply smoothing
    result.smoothFactor = std::max(1.0f, config.smooth);
    result.deltaYaw = dYaw / result.smoothFactor;
    result.deltaPitch = dPitch / result.smoothFactor;
    
    // Apply RCS
    result.deltaPitch -= (cmd.viewAngles[0] * config.rcsY / 100.0f) / result.smoothFactor;
    result.deltaYaw -= (cmd.viewAngles[1] * config.rcsX / 100.0f) / result.smoothFactor;
    
    result.applied = true;
    return result;
}

AntiAimResult applyAntiAim(const UserCmd& cmd, const AntiAimConfig& config) noexcept {
    AntiAimResult result;
    if (!config.enabled) return result;
    
    // Pitch
    switch (config.pitch) {
        case 0: result.outPitch = cmd.viewAngles[0]; break;      // Off
        case 1: result.outPitch = 89.0f; break;                    // Down
        case 2: result.outPitch = -89.0f; break;                   // Up
        case 3: result.outPitch = 0.0f; break;                     // Zero
        case 4: result.outPitch = (cmd.tickCount % 2) ? 89.0f : -89.0f; break; // Random
        default: result.outPitch = cmd.viewAngles[0]; break;
    }
    
    // Yaw
    float baseYaw = cmd.viewAngles[1];
    switch (config.yaw) {
        case 0: result.outYaw = baseYaw; break;  // Off
        case 1: result.outYaw = baseYaw + 180.0f; break;  // Backward
        case 2: result.outYaw = baseYaw + 180.0f + config.yawOffset + 
                              std::sin(cmd.tickCount * config.spinSpeed) * 90.0f; break;  // Spin
        case 3: result.outYaw = baseYaw + 180.0f + config.yawOffset +
                              ((cmd.tickCount % 2) ? config.jitterRange : -config.jitterRange); break;  // Jitter
        case 4: result.outYaw = baseYaw + (cmd.tickCount % 2 ? 90.0f : -90.0f); break;  // Sideways
        default: result.outYaw = baseYaw; break;
    }
    
    // Apply base yaw offset
    result.outYaw += config.yawOffset;
    
    // Normalize
    while (result.outYaw > 180.0f) result.outYaw -= 360.0f;
    while (result.outYaw < -180.0f) result.outYaw += 360.0f;
    
    result.applied = true;
    return result;
}

BacktrackResult applyBacktrack(const std::vector<TargetEntity>& entities,
                               const BacktrackConfig& config, const UserCmd& cmd) noexcept {
    BacktrackResult result;
    if (!config.enabled || entities.empty()) return result;
    
    // Find target within backtrack records
    const TargetEntity* best = nullptr;
    float bestFov = 180.0f;
    
    for (const auto& ent : entities) {
        if (!ent.alive || ent.dormant) continue;
        if (ent.fov < bestFov) {
            bestFov = ent.fov;
            best = &ent;
        }
    }
    
    if (!best) return result;
    
    // Use selected tick (simplified - would normally read from record buffer)
    result.tick = static_cast<std::uint32_t>(cmd.tickCount - config.targetTick);
    result.origin[0] = best->origin[0];
    result.origin[1] = best->origin[1];
    result.origin[2] = best->origin[2];
    result.applied = true;
    
    return result;
}

MovementResult applyMovement(const UserCmd& cmd, const MovementConfig& config) noexcept {
    MovementResult result;
    result.newForward = cmd.forwardMove;
    result.newSide = cmd.sideMove;
    result.newUp = cmd.upMove;
    
    if (config.bunnyHop) {
        // Auto-jump when on ground (simplified - would check ground state)
        result.jumped = true;
        result.newUp = 100.0f;  // Positive Z = jump in some engines
    }
    
    if (config.autoStrafe) {
        // Calculate strafe direction based on yaw
        float yawRad = degToRad(cmd.viewAngles[1]);
        float forward = cmd.forwardMove;
        float side = cmd.sideMove;
        
        // If not moving forward, apply strafe based on mouse movement
        // Simplified: alternate left/right strafe
        float strafe = (cmd.tickCount % 2) ? 1.0f : -1.0f;
        
        // Use velocity preservation if moving
        if (std::abs(forward) < 0.1f) {
            result.newSide = strafe * config.maxSpeed;
        } else {
            result.newSide = side + strafe * 50.0f;
        }
    }
    
    if (config.fastDuck) {
        result.ducked = true;
    }
    
    return result;
}

}  // namespace secretservice::recovered::gameplay