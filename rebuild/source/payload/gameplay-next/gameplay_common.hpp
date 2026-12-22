// Shared value types/helpers for the independent, bounded gameplay models.
// This is a source integration fix, not evidence of recovered native layout.
#pragma once

namespace kirkware::gameplay {

constexpr float PI = 3.14159265358979323846f;
constexpr float RAD2DEG = 57.295776f;
constexpr float DEG2RAD = 0.0174532925f;

struct Vec3 {
    float x, y, z;
};

inline float NormalizeAngle(float angle) {
    while (angle > 180.0f) angle -= 360.0f;
    while (angle < -180.0f) angle += 360.0f;
    return angle;
}

// GMod does not use engine teams the way CS/DoD does. Team 0 is the engine's
// "unassigned" value and 1001 is what Sandbox actually networks for every
// player (measured live: host and bots all report m_iTeamNum=1001). Neither
// value describes a relationship, so neither may be used to skip a player as
// an ally or to colour one as a teammate.
inline bool IsNoTeam(int team) noexcept { return team == 0 || team == 1001; }

inline float NormalizePitch(float pitch) {
    if (pitch > 89.0f) pitch = 89.0f;
    if (pitch < -89.0f) pitch = -89.0f;
    return pitch;
}

} // namespace kirkware::gameplay
