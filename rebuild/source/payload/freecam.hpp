// Free camera. GMod's Lua 3D camera is the client-side view override this
// build exposes: the payload drives a position/angle pair into globals and a
// PreDrawOpaqueRenderables hook wraps the world pass in cam.Start3D/End3D.
// Movement is integrated here from the recovered direction binds; the player
// body is frozen while the camera is detached.
#pragma once

#include "gameplay-next/player_snapshot.hpp"
#include "menu/config_persistence.hpp"
#include "debug/kw_log.hpp"
#include "sdk/sdk_types.hpp"

#include <algorithm>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <windows.h>

namespace kirkware::freecam {

inline bool g_active = false;
inline float g_x = 0.0f, g_y = 0.0f, g_z = 0.0f;
inline float g_pitch = 0.0f, g_yaw = 0.0f;
inline unsigned long long g_last_push = 0;
inline bool g_spectating = false;
inline int g_spectate_target = 0;
inline int g_spectate_mode = 4;  // 4 = eye, 3 = chase

inline bool Active() noexcept { return g_active; }
inline float X() noexcept { return g_x; }
inline float Y() noexcept { return g_y; }
inline float Z() noexcept { return g_z; }
inline float Pitch() noexcept { return g_pitch; }
inline float Yaw() noexcept { return g_yaw; }

inline void ExecV(bool quiet, const char* fmt, va_list args) noexcept {
    char command[600];
    std::vsnprintf(command, sizeof(command), fmt, args);
    if (!quiet) KW_INFO(Console, "freecam: %s", command);
    if (sdk::g_int.engine) {
        sdk::EngineClientCmd(static_cast<sdk::IVEngineClient*>(sdk::g_int.engine), command);
    }
}

inline void Exec(const char* fmt, ...) noexcept {
    va_list args;
    va_start(args, fmt);
    ExecV(false, fmt, args);
    va_end(args);
}

inline void ExecQuiet(const char* fmt, ...) noexcept {
    va_list args;
    va_start(args, fmt);
    ExecV(true, fmt, args);
    va_end(args);
}

inline void InstallLua() noexcept {
    // GMod's CalcView hook is the client-side view override: it is consulted
    // for the main 3D view every frame and accepts a full origin/angles/fov.
    Exec("lua_run_cl _G.kwfc=true "
         "hook.Add(\"CalcView\",\"kw_freecam\",function(ply,pos,angles,fov) "
         "if _G.kwfc and _G.kwfc_pos and _G.kwfc_ang then "
         "return {origin=_G.kwfc_pos,angles=_G.kwfc_ang,fov=fov} end end)");
}

inline void PushCamera() noexcept {
    ExecQuiet("lua_run_cl _G.kwfc_pos=Vector(%.2f,%.2f,%.2f) _G.kwfc_ang=Angle(%.2f,%.2f,0)",
              g_x, g_y, g_z, g_pitch, g_yaw);
    g_last_push = GetTickCount64();
}

inline void Enter(const sdk::CUserCmd& cmd, const gameplay::WorldSnapshot& world) noexcept {
    g_active = true;
    g_x = world.local_eye.x;
    g_y = world.local_eye.y;
    g_z = world.local_eye.z;
    g_pitch = cmd.viewangles.x;
    g_yaw = cmd.viewangles.y;
    InstallLua();
    PushCamera();
    KW_INFO(Console, "freecam entered at (%.1f,%.1f,%.1f)", g_x, g_y, g_z);
}

inline void Leave() noexcept {
    g_spectating = false;
    g_spectate_target = 0;
    g_active = false;
    Exec("lua_run_cl _G.kwfc=false hook.Remove(\"CalcView\",\"kw_freecam\")");
    KW_INFO(Console, "freecam left");
}

// Attach the camera to a specific player from the playerlist action. Same
// camera-only path as the click-to-spectate bind: the player body and the
// server state are never touched.
inline bool ForceSpectate(int index, const sdk::CUserCmd& cmd,
                          const gameplay::WorldSnapshot& world) noexcept {
    if (index <= 0 || index == world.local_index) {
        KW_INFO(Console, "freecam forced spectate: invalid target %d", index);
        return false;
    }
    for (int i = 0; i < world.count; ++i) {
        const auto& player = world.players[i];
        if (player.index != index) continue;
        if (!g_active) Enter(cmd, world);
        g_spectating = true;
        g_spectate_target = index;
        g_spectate_mode = 4;
        KW_INFO(Console, "freecam forced spectate entity %d '%s'", index,
                player.info.name[0] ? player.info.name : "?");
        return true;
    }
    KW_INFO(Console, "freecam forced spectate: entity %d not in the snapshot", index);
    return false;
}

// Pick the alive player closest to the crosshair (angle dot, then distance).
inline int PickSpectateTarget(const sdk::CUserCmd& cmd,
                              const gameplay::WorldSnapshot& world) noexcept {
    const float kPi = 3.14159265358979323846f;
    const float p = cmd.viewangles.x * (kPi / 180.0f);
    const float y = cmd.viewangles.y * (kPi / 180.0f);
    const float fx = std::cos(p) * std::cos(y);
    const float fy = std::cos(p) * std::sin(y);
    const float fz = -std::sin(p);
    int best = -1;
    float best_dot = 0.82f;
    float seen_dot = -1.0f;
    int seen_index = -1;
    for (int i = 0; i < world.count; ++i) {
        const auto& player = world.players[i];
        if (!player.entity || !player.alive || player.index == world.local_index) continue;
        const float dx = player.origin.x - g_x;
        const float dy = player.origin.y - g_y;
        const float dz = player.origin.z + 36.0f - g_z;
        const float len = std::sqrt(dx * dx + dy * dy + dz * dz);
        if (len < 1.0f) continue;
        const float dot = (dx * fx + dy * fy + dz * fz) / len;
        if (dot > seen_dot) {
            seen_dot = dot;
            seen_index = player.index;
        }
        if (dot > best_dot) {
            best_dot = dot;
            best = player.index;
        }
    }
    if (best < 0 && seen_index > 0) {
        KW_INFO(Console, "freecam spectate pick skipped: best dot %.3f (entity %d)",
                seen_dot, seen_index);
    }
    return best;
}

inline void Update(sdk::CUserCmd& cmd, const gameplay::WorldSnapshot& world) noexcept {
    auto& mgr = menu::GetConfigPersistence().Manager();
    const bool enabled = mgr.Get<bool>("misc_freecam").value_or(false);
    const int key = mgr.Get<int>("misc_freecam_key").value_or(0);
    const int mode = mgr.Get<int>("misc_freecam_key_style").value_or(0);
    static bool toggle_state = false;
    static bool last_key_down = false;

    const bool key_down = key > 0 && (GetAsyncKeyState(key) & 0x8000) != 0;
    bool want = false;
    if (!enabled) {
        want = false;
        toggle_state = false;
    } else if (key <= 0 || mode == 2) {
        want = true;
    } else if (mode == 1) {
        if (key_down && !last_key_down) toggle_state = !toggle_state;
        want = toggle_state;
    } else {
        want = key_down;
    }
    last_key_down = key_down;

    if (want && !g_active) {
        Enter(cmd, world);
    } else if (!want && g_active) {
        Leave();
    }
    if (!g_active) return;

    if (!world.have_local) {
        Leave();
        return;
    }

    // Camera looks where the engine's mouse look points. cmd angles are the raw
    // input angles: freecam runs before the combat kernels and combat is skipped.
    g_pitch = cmd.viewangles.x;
    g_yaw = cmd.viewangles.y;

    auto held = [&](const char* name, int fallback) {
        const int vk = mgr.Get<int>(name).value_or(fallback);
        return vk > 0 && (GetAsyncKeyState(vk) & 0x8000) != 0;
    };
    const float speed_pct = mgr.Get<float>("misc_freecam_speed").value_or(5.0f);
    float speed = 100.0f * std::clamp(speed_pct, 1.0f, 10.0f);
    if (held("misc_freecam_speed_key", VK_LSHIFT)) speed *= 1.8f;
    const float dt = 1.0f / 64.0f;

    const float kPi = 3.14159265358979323846f;
    const float yaw = g_yaw * (kPi / 180.0f);
    const float pitch = g_pitch * (kPi / 180.0f);
    const float fx = std::cos(pitch) * std::cos(yaw);
    const float fy = std::cos(pitch) * std::sin(yaw);
    const float fz = -std::sin(pitch);
    const float rx = std::sin(yaw);
    const float ry = -std::cos(yaw);
    const float step = speed * dt;

    if (held("misc_freecam_forward_key", 'W')) { g_x += fx * step; g_y += fy * step; g_z += fz * step; }
    if (held("misc_freecam_back_key", 'S'))    { g_x -= fx * step; g_y -= fy * step; g_z -= fz * step; }
    if (held("misc_freecam_right_key", 'D'))   { g_x += rx * step; g_y += ry * step; }
    if (held("misc_freecam_left_key", 'A'))    { g_x -= rx * step; g_y -= ry * step; }
    if (held("misc_freecam_up_key", VK_SPACE)) { g_z += step; }
    if (held("misc_freecam_down_key", VK_LCONTROL)) { g_z -= step; }

    // The body must not walk while the camera is detached.
    cmd.move = sdk::Vector{0.0f, 0.0f, 0.0f};
    cmd.buttons = 0;

    // Spectate: click a player to attach the free camera to them, click again to
    // toggle eye/chase, stop key returns the camera to its free position. This is
    // camera-only: the player body and server state are never touched.
    static bool last_spectate = false;
    static bool last_stop = false;
    const int spec_key = mgr.Get<int>("misc_freecam_spectate_key").value_or(VK_LBUTTON);
    const int stop_key = mgr.Get<int>("misc_freecam_stop_spectate_key").value_or(0);
    const bool spectate_down = spec_key > 0 && (GetAsyncKeyState(spec_key) & 0x8000) != 0;
    const bool stop_down = stop_key > 0 && (GetAsyncKeyState(stop_key) & 0x8000) != 0;

    // Resolve the attached player each tick; entity indices are stable for the
    // session, but the entity can die, so the attachment drops when it does.
    const gameplay::PlayerSnapshot* spectated = nullptr;
    if (g_spectating) {
        for (int i = 0; i < world.count; ++i) {
            if (world.players[i].index == g_spectate_target) {
                spectated = &world.players[i];
                break;
            }
        }
        if (!spectated || !spectated->alive) {
            g_spectating = false;
            g_spectate_target = 0;
            KW_INFO(Console, "freecam spectate target gone");
        }
    }

    if (spectate_down && !last_spectate) {
        if (g_spectating) {
            g_spectate_mode = (g_spectate_mode == 4) ? 3 : 4;
            KW_INFO(Console, "freecam spectate mode -> %d", g_spectate_mode);
        } else {
            const int target = PickSpectateTarget(cmd, world);
            if (target > 0) {
                g_spectating = true;
                g_spectate_target = target;
                g_spectate_mode = 4;
                KW_INFO(Console, "freecam spectating entity %d", target);
            } else {
                KW_INFO(Console, "freecam spectate: no player near crosshair");
            }
        }
    }
    if (stop_down && !last_stop && g_spectating) {
        g_spectating = false;
        g_spectate_target = 0;
        KW_INFO(Console, "freecam spectate stopped");
    }
    last_spectate = spectate_down;
    last_stop = stop_down;

    if (g_spectating && spectated) {
        const float tz = spectated->origin.z + 36.0f;
        if (g_spectate_mode == 4) {
            // Eye view: sit at the target's eye and use their body yaw/pitch.
            g_x = spectated->origin.x;
            g_y = spectated->origin.y;
            g_z = spectated->origin.z + 64.0f;
            const float body_yaw = spectated->body_yaw;
            float want_pitch;
            float want_yaw;
            {
                const float dx = 0.0f, dy = 0.0f;
                (void)dx; (void)dy;
                want_pitch = cmd.viewangles.x;
                want_yaw = body_yaw;
            }
            g_pitch = want_pitch;
            g_yaw = want_yaw;
        } else {
            // Chase view: hang 150 units behind the target's facing and look at
            // their chest. body_yaw is the networked eye yaw.
            const float kDeg = 3.14159265358979323846f / 180.0f;
            const float yaw = spectated->body_yaw * kDeg;
            g_x = spectated->origin.x - std::cos(yaw) * 150.0f;
            g_y = spectated->origin.y - std::sin(yaw) * 150.0f;
            g_z = spectated->origin.z + 90.0f;
            const float dx = spectated->origin.x - g_x;
            const float dy = spectated->origin.y - g_y;
            const float dz = tz - g_z;
            const float horiz = std::sqrt(dx * dx + dy * dy);
            g_yaw = std::atan2(dy, dx) * (180.0f / 3.14159265358979323846f);
            g_pitch = -std::atan2(dz, horiz) * (180.0f / 3.14159265358979323846f);
        }
    }

    // 30 Hz command push keeps the Lua camera fed without flooding the client.
    if (GetTickCount64() - g_last_push >= 33) PushCamera();
}

} // namespace kirkware::freecam
