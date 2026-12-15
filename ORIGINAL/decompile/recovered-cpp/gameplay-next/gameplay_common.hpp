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

inline float NormalizePitch(float pitch) {
    if (pitch > 89.0f) pitch = 89.0f;
    if (pitch < -89.0f) pitch = -89.0f;
    return pitch;
}

} // namespace kirkware::gameplay
