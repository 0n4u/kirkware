#pragma once
// M13 remote net heuristics. The recovered menu names the feature and its two
// sinks ("log hits to console", "notify ##netcheat") but carries no thresholds,
// so every check here is a conservative bound built from fields the payload can
// actually read from a remote snapshot:
//   - horizontal origin jump per tick versus the player's own m_flMaxSpeed
//   - simulation-time regression/jump (sequence discontinuity)
//   - tick-base regression/jump outside the elapsed tick budget
//   - sustained horizontal speed above 3x the player's max speed
// A hit is reported at most once per player per kind every 2 s. Nothing here
// kicks, bans, or sends data anywhere: detection feeds the console log and the
// on-screen event feed only.

#include "gameplay_common.hpp"
#include "player_snapshot.hpp"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>

namespace kirkware::gameplay {

enum NetAnomalyKind : int {
    kNetAnomalyTeleport = 0,
    kNetAnomalySimTime = 1,
    kNetAnomalyTickBase = 2,
    kNetAnomalySpeed = 3,
    kNetAnomalyKindCount = 4,
};

inline const char* NetAnomalyName(int kind) noexcept {
    switch (kind) {
    case kNetAnomalyTeleport: return "teleport";
    case kNetAnomalySimTime: return "simtime";
    case kNetAnomalyTickBase: return "tickbase";
    case kNetAnomalySpeed: return "speed";
    default: return "unknown";
    }
}

struct NetAnomaly {
    int index = 0;
    int kind = kNetAnomalyTeleport;
    float magnitude = 0.0f;
    Vec3 from{};
    Vec3 to{};
    char name[64]{};
};

struct NetTrack {
    bool valid = false;
    bool have_sim_time = false;
    bool alive = false;
    bool dormant = false;
    bool have_velocity = false;
    int team = 0;
    int health = 0;
    int tick_base = 0;
    int speed_streak = 0;
    float sim_time = 0.0f;
    float last_seen = 0.0f;
    Vec3 origin{};
    float last_report[kNetAnomalyKindCount]{};
    bool reported[kNetAnomalyKindCount]{};
};

class NetHeuristics {
public:
    static constexpr int kMaxTracked = 64;
    static constexpr float kReportCooldown = 2.0f;

    void Reset() noexcept {
        for (auto& track : tracks_) track = NetTrack{};
        last_curtime_ = 0.0f;
        have_time_ = false;
    }

    // Test/diagnostic seam: installs a fabricated previous sample for one
    // player so the next real Observe compares against it. Used by
    // \`kw diag netcheat\` to prove the live sink path end to end.
    void Seed(int index, const Vec3& origin, float sim_time, int tick_base,
              int team, int health) noexcept {
        if (index <= 0 || index >= kMaxTracked) return;
        NetTrack& t = tracks_[index];
        t = NetTrack{};
        t.valid = true;
        t.alive = true;
        t.health = health;
        t.team = team;
        t.origin = origin;
        t.sim_time = sim_time;
        t.have_sim_time = true;
        t.tick_base = tick_base;
        t.last_seen = last_curtime_;
    }

    // Compares this snapshot against the previous one and appends at most
    // `cap` anomalies. Returns the number written. Safe with out == nullptr.
    int Observe(const WorldSnapshot& world, NetAnomaly* out, int cap) noexcept {
        if (!out || cap <= 0) cap = 0;

        float dt = world.interval_per_tick > 0.0f ? world.interval_per_tick : 0.015f;
        const bool have_dt = have_time_ && world.curtime > last_curtime_;
        if (have_dt) {
            dt = std::clamp(world.curtime - last_curtime_, 0.001f, 0.2f);
        }
        last_curtime_ = world.curtime;
        have_time_ = true;

        int written = 0;
        bool seen[kMaxTracked] = {};
        const int limit = std::min(world.count, kMaxTracked);
        for (int i = 0; i < limit; ++i) {
            const PlayerSnapshot& p = world.players[i];
            if (p.index <= 0 || p.index >= kMaxTracked) continue;
            if (p.index == world.local_index) continue;

            NetTrack& t = tracks_[p.index];
            seen[p.index] = true;
            const float now = world.curtime;
            const char* name = p.info.name[0]
                                   ? p.info.name
                                   : (p.info.steam_name[0] ? p.info.steam_name : "?");
            auto allowed = [&](int kind) {
                // A backwards clock (new map) also clears the cooldown.
                return !t.reported[kind] || now < t.last_report[kind] ||
                       now - t.last_report[kind] >= kReportCooldown;
            };
            auto emit = [&](int kind, float magnitude) {
                if (written >= cap) return;
                NetAnomaly& a = out[written++];
                a.index = p.index;
                a.kind = kind;
                a.magnitude = magnitude;
                a.from = t.origin;
                a.to = p.origin;
                std::snprintf(a.name, sizeof(a.name), "%s", name);
                t.last_report[kind] = now;
                t.reported[kind] = true;
            };

            if (t.valid && have_dt) {
                const bool comparable = t.alive && p.alive && !t.dormant &&
                                        !p.dormant && t.team == p.team &&
                                        t.health > 0 && p.health > 0;
                if (comparable) {
                    const float dx = p.origin.x - t.origin.x;
                    const float dy = p.origin.y - t.origin.y;
                    const float dist = std::sqrt(dx * dx + dy * dy);
                    const float speed_cap = std::max(500.0f, p.max_speed * 4.0f);
                    if (p.max_speed > 0.0f && dist > 250.0f &&
                        dist / dt > speed_cap && allowed(kNetAnomalyTeleport)) {
                        emit(kNetAnomalyTeleport, dist / dt);
                    }
                    if (t.have_sim_time && p.have_sim_time) {
                        const float jump = p.sim_time - t.sim_time;
                        if ((jump < -0.25f || jump > 2.0f) &&
                            allowed(kNetAnomalySimTime)) {
                            emit(kNetAnomalySimTime, jump);
                        }
                    }
                    if (t.tick_base > 0 && p.tick_base > 0) {
                        const float tick = world.interval_per_tick > 0.0f
                                               ? world.interval_per_tick
                                               : 0.015f;
                        const int expected = std::max(
                            1, static_cast<int>(std::lround(dt / tick)));
                        const int delta = p.tick_base - t.tick_base;
                        if ((delta < -2 || delta > expected * 4 + 16) &&
                            allowed(kNetAnomalyTickBase)) {
                            emit(kNetAnomalyTickBase, static_cast<float>(delta));
                        }
                    }
                }
                if (p.alive && !p.dormant && p.have_velocity && p.max_speed > 0.0f) {
                    const float speed = std::sqrt(p.velocity.x * p.velocity.x +
                                                  p.velocity.y * p.velocity.y);
                    if (speed > p.max_speed * 3.0f + 100.0f) {
                        ++t.speed_streak;
                    } else {
                        t.speed_streak = 0;
                    }
                    if (t.speed_streak == 3 && allowed(kNetAnomalySpeed)) {
                        emit(kNetAnomalySpeed, speed);
                    }
                } else {
                    t.speed_streak = 0;
                }
            }

            t.valid = true;
            t.team = p.team;
            t.health = p.health;
            t.tick_base = p.tick_base;
            t.sim_time = p.sim_time;
            t.have_sim_time = p.have_sim_time;
            t.origin = p.origin;
            t.alive = p.alive;
            t.dormant = p.dormant;
            t.have_velocity = p.have_velocity;
            t.last_seen = now;
        }

        // Drop tracks that left the snapshot for longer than the report
        // cooldown, so a later player in the same slot starts clean.
        for (int i = 1; i < kMaxTracked; ++i) {
            if (tracks_[i].valid && !seen[i] &&
                world.curtime - tracks_[i].last_seen > kReportCooldown) {
                tracks_[i] = NetTrack{};
            }
        }
        return written;
    }

private:
    NetTrack tracks_[kMaxTracked]{};
    float last_curtime_ = 0.0f;
    bool have_time_ = false;
};

} // namespace kirkware::gameplay
