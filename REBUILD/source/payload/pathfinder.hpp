// Automation pathfinder. Records the local player's eye path into waypoints and
// replays it by writing forward/side move values relative to the current view.
// Client-side only: no nav mesh, no server calls. The menu's "open automation
// editor" button opens the recorder window; playback is gated by
// misc_pathfinder_enable.
#pragma once

#include "gameplay-next/player_snapshot.hpp"
#include "gameplay-next/gameplay_common.hpp"
#include "menu/config_persistence.hpp"
#include "debug/kw_log.hpp"
#include "sdk/sdk_types.hpp"
#include "esp/projection_binding.hpp"
#include <windows.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace kirkware::pathfinder {

struct Node {
    float x, y, z;
    bool operator==(const Node& o) const {
        return x == o.x && y == o.y && z == o.z;
    }
};

// Inline variables (not function-local statics): the state is read from core,
// the menu and the render hook, and MinGW does not coalesce function-local
// statics across those TUs, which split the editor-open flag in two.
inline std::vector<Node> g_nodes;
inline bool g_recording = false;
inline bool g_playing = false;
inline bool g_editor_open = false;
inline int g_cursor = 0;

inline std::vector<Node>& Nodes() noexcept { return g_nodes; }
inline bool& Recording() noexcept { return g_recording; }
inline bool& Playing() noexcept { return g_playing; }
inline bool& EditorOpen() noexcept { return g_editor_open; }
inline int& Cursor() noexcept { return g_cursor; }

// Set when a playback starts and the walk-to-start phase has not been settled
// yet: the option decides whether playback first walks to the recorded start
// or begins at the node nearest the player.
inline bool g_walk_to_start_pending = false;
inline bool& WalkToStartPending() noexcept { return g_walk_to_start_pending; }

// The recorded node closest to a point, in the horizontal plane.
inline int NearestNodeIndex(const std::vector<Node>& nodes, float x, float y) noexcept {
    int best = 0;
    float best_dist = -1.0f;
    for (std::size_t i = 0; i < nodes.size(); ++i) {
        const float dx = nodes[i].x - x;
        const float dy = nodes[i].y - y;
        const float dist = dx * dx + dy * dy;
        if (best_dist < 0.0f || dist < best_dist) {
            best_dist = dist;
            best = static_cast<int>(i);
        }
    }
    return best;
}

// The walk-to-start phase of a playback: with the option on, playback first
// walks to the recorded start; with it off, playback starts at the node nearest
// the player.
struct StartPhase {
    bool settled = false;  // the phase is over, the cursor owns the path
    bool walking = false;  // steer to the recorded start
    int node = 0;          // the node to steer to
};

inline StartPhase ResolveStartPhase(const std::vector<Node>& nodes, float x, float y,
                                    bool walk_to_start, int node_radius,
                                    bool pending) noexcept {
    StartPhase phase{};
    if (!pending || nodes.empty()) {
        phase.settled = true;
        return phase;
    }
    if (!walk_to_start) {
        phase.settled = true;
        phase.node = NearestNodeIndex(nodes, x, y);
        return phase;
    }
    const Node& start = nodes.front();
    const float dx = start.x - x;
    const float dy = start.y - y;
    if (std::sqrt(dx * dx + dy * dy) >= static_cast<float>(node_radius)) {
        phase.walking = true;
        phase.node = 0;
        return phase;
    }
    phase.settled = true;
    return phase;
}

inline std::string PathFile() noexcept {
    char appdata[MAX_PATH]{};
    if (!GetEnvironmentVariableA("APPDATA", appdata, MAX_PATH)) return {};
    std::string dir = std::string(appdata) + "\\kirkware";
    CreateDirectoryA(dir.c_str(), nullptr);
    return dir + "\\automation.toml";
}

inline void Save() noexcept {
    const std::string path = PathFile();
    if (path.empty()) return;
    FILE* f = nullptr;
    if (fopen_s(&f, path.c_str(), "w") != 0 || !f) return;
    for (const Node& n : Nodes()) {
        std::fprintf(f, "%.3f %.3f %.3f\n", n.x, n.y, n.z);
    }
    std::fclose(f);
    KW_INFO(Menu, "automation saved: %zu node(s) to %s", Nodes().size(), path.c_str());
}

inline void Load() noexcept {
    const std::string path = PathFile();
    if (path.empty()) return;
    FILE* f = nullptr;
    if (fopen_s(&f, path.c_str(), "r") != 0 || !f) return;
    Nodes().clear();
    Node n{};
    while (std::fscanf(f, "%f %f %f", &n.x, &n.y, &n.z) == 3) Nodes().push_back(n);
    std::fclose(f);
    if (!Nodes().empty()) {
        KW_INFO(Menu, "automation loaded: %zu node(s) from %s", Nodes().size(), path.c_str());
    }
}

inline void ToggleEditor() noexcept {
    EditorOpen() = !EditorOpen();
    KW_INFO(Menu, "automation editor %s", EditorOpen() ? "open" : "closed");
}

inline void StartRecording() noexcept {
    Nodes().clear();
    Cursor() = 0;
    Recording() = true;
    Playing() = false;
    WalkToStartPending() = false;
    KW_INFO(Menu, "automation recording started");
}

inline void StopRecording() noexcept {
    Recording() = false;
    Save();
    KW_INFO(Menu, "automation recording stopped (%zu nodes)", Nodes().size());
}

inline void StartPlayback() noexcept {
    if (Nodes().empty()) {
        KW_WARN(Menu, "automation playback requested with no nodes");
        return;
    }
    Cursor() = 0;
    Playing() = true;
    Recording() = false;
    // The walk-to-start phase is settled on the first tick, where the player's
    // position is known.
    WalkToStartPending() = true;
    KW_INFO(Menu, "automation playback started (%zu nodes)", Nodes().size());
}

inline void StopPlayback() noexcept {
    Playing() = false;
    WalkToStartPending() = false;
}

// Called from Core::OnCreateMove before the combat kernels. Preserves the
// user's own move input when automation is disabled or has finished.
inline void Update(sdk::CUserCmd& cmd, const gameplay::WorldSnapshot& world) noexcept {
    auto& mgr = menu::GetConfigPersistence().Manager();
    const bool enabled = mgr.Get<bool>("misc_pathfinder_enable").value_or(false);
    const bool quantize = mgr.Get<bool>("misc_pathfinder_quantize_movement").value_or(false);
    const bool aim = mgr.Get<bool>("misc_pathfinder_aim").value_or(false);
    const bool jump = mgr.Get<bool>("misc_pathfinder_jump").value_or(false);
    const bool crouch = mgr.Get<bool>("misc_pathfinder_crouch").value_or(false);
    const bool run = mgr.Get<bool>("misc_pathfinder_run").value_or(false);
    const bool walk_path = mgr.Get<bool>("misc_pathfinder_walk_path").value_or(true);
    const bool routine = mgr.Get<bool>("misc_pathfinder_routine_enable").value_or(false);
    const int node_radius = std::clamp(
        mgr.Get<int>("misc_pathfinder_node_radius").value_or(32), 1, 100);

    if (!world.have_local || !world.local_alive) return;

    KW_EVERY_MS("pathfinder.tick", 2000, Combat, Debug,
                "eye=(%.1f,%.1f,%.1f) move=(%.1f,%.1f) w=%d rec=%d play=%d nodes=%zu",
                world.local_eye.x, world.local_eye.y, world.local_eye.z,
                cmd.move.x, cmd.move.y, (GetAsyncKeyState(0x57) & 0x8000) ? 1 : 0,
                Recording() ? 1 : 0, Playing() ? 1 : 0, Nodes().size());

    const float eye_x = world.local_eye.x;
    const float eye_y = world.local_eye.y;
    const float eye_z = world.local_eye.z;

    if (Recording()) {
        static ULONGLONG last_add = 0;
        const ULONGLONG now = GetTickCount64();
        if (now - last_add >= 150) {
            bool far_enough = Nodes().empty();
            if (!far_enough) {
                const Node& back = Nodes().back();
                const float dx = eye_x - back.x, dy = eye_y - back.y, dz = eye_z - back.z;
                const float radius = static_cast<float>(node_radius);
                far_enough = (dx * dx + dy * dy + dz * dz) >= radius * radius;
            }
            if (far_enough) {
                Nodes().push_back({eye_x, eye_y, eye_z});
                last_add = now;
            }
        }
    }

    if (!enabled || !Playing() || Nodes().empty()) return;

    // Crouch/jump follow the whole path, not just the steering updates.
    if (crouch) cmd.buttons |= 1 << 2;    // IN_DUCK
    if (jump && (world.local_flags & 1) != 0) {
        cmd.buttons |= 1 << 1;            // IN_JUMP while grounded
    }

    // Recompute the desired direction every N frames (misc_pathfinder_optimization).
    static int frame_counter = 0;
    static float last_forward = 0.0f;
    static float last_side = 0.0f;
    const int stride = std::clamp(
        mgr.Get<int>("misc_pathfinder_optimization").value_or(1), 1, 16);
    ++frame_counter;
    if ((frame_counter % stride) == 0) {
        // Walk to start: with the option on, playback first walks to the first
        // recorded node; with it off, playback begins at the node nearest the
        // player. The phase is settled once, on the first tick of a playback.
        const bool walk_to_start =
            mgr.Get<bool>("misc_pathfinder_walk_to_start").value_or(false);
        const StartPhase phase = ResolveStartPhase(Nodes(), eye_x, eye_y, walk_to_start,
                                                   node_radius, WalkToStartPending());
        bool walking_to_start = false;
        if (WalkToStartPending()) {
            if (phase.walking) {
                walking_to_start = true;
            } else {
                WalkToStartPending() = false;
                if (walk_to_start) {
                    KW_INFO(Menu, "automation reached the recorded start");
                } else {
                    Cursor() = phase.node;
                    KW_INFO(Menu, "automation starts at node %d (nearest to player)",
                            Cursor());
                }
            }
        }

        float dx = 0.0f;
        float dy = 0.0f;
        float dist = 0.0f;
        if (walking_to_start) {
            const Node& node = Nodes().front();
            dx = node.x - eye_x;
            dy = node.y - eye_y;
            dist = std::sqrt(dx * dx + dy * dy);
        } else {
            if (Cursor() >= static_cast<int>(Nodes().size())) {
                if (routine) {
                    Cursor() = 0;
                    KW_INFO(Menu, "automation routine loop");
                } else {
                    Playing() = false;
                    WalkToStartPending() = false;
                    KW_INFO(Menu, "automation playback finished");
                    return;
                }
            }
            const Node& node = Nodes()[static_cast<std::size_t>(Cursor())];
            dx = node.x - eye_x;
            dy = node.y - eye_y;
            dist = std::sqrt(dx * dx + dy * dy);
            if (dist < static_cast<float>(node_radius)) {
                ++Cursor();
                if (Cursor() >= static_cast<int>(Nodes().size())) {
                    if (routine) {
                        Cursor() = 0;
                    } else {
                        Playing() = false;
                        WalkToStartPending() = false;
                        KW_INFO(Menu, "automation playback finished");
                        return;
                    }
                }
            }
        }
        // Aim at the node while playing. The combat kernels run after this and
        // still own the final angles when an aimbot is active.
        if (aim && dist > 0.001f) {
            cmd.viewangles.y =
                std::atan2(dy, dx) * gameplay::RAD2DEG;
        }
        const float speed = walk_path ? 250.0f : (run ? 450.0f : 450.0f);
        const float yaw = cmd.viewangles.y * (gameplay::PI / 180.0f);
        const float fx = std::cos(yaw), fy = std::sin(yaw);
        const float rx = std::sin(yaw), ry = -std::cos(yaw);
        const float nx = dist > 0.001f ? dx / dist : fx;
        const float ny = dist > 0.001f ? dy / dist : fy;
        last_forward = (nx * fx + ny * fy) * speed;
        last_side = (nx * rx + ny * ry) * speed;
    }

    float forward = last_forward;
    float side = last_side;
    if (quantize) {
        // Recovered help names the 2500/5000/7500/10000 quarter steps: snap
        // forward/side to quarter-speed units (112.5 at 450 u/s).
        const float step = 112.5f;
        auto q = [&](float v) { return std::round(v / step) * step; };
        forward = q(forward);
        side = q(side);
    }
    cmd.move.x = std::clamp(forward, -450.0f, 450.0f);
    cmd.move.y = std::clamp(side, -450.0f, 450.0f);
    {
        static ULONGLONG last_play = 0;
        const ULONGLONG play_now = GetTickCount64();
        if (play_now - last_play >= 1000) {
            last_play = play_now;
            KW_INFO(Combat,
                    "pathfinder play cursor=%d nodes=%zu move=(%.1f,%.1f) "
                    "yaw=%.1f speed=%.0f aim=%d crouch=%d jump=%d quantize=%d",
                    Cursor(), Nodes().size(), cmd.move.x, cmd.move.y,
                    cmd.viewangles.y, walk_path ? 250.0f : 450.0f,
                    aim ? 1 : 0, crouch ? 1 : 0, jump ? 1 : 0,
                    quantize ? 1 : 0);
        }
    }
}

inline void Draw() noexcept {
    auto& mgr = menu::GetConfigPersistence().Manager();
    const bool visualize = mgr.Get<bool>("misc_pathfinder_visualize").value_or(false);
    const bool draw_nodes = mgr.Get<bool>("misc_pathfinder_traces").value_or(false);
    const float point_size = static_cast<float>(std::clamp(
        mgr.Get<int>("misc_pathfinder_point_size").value_or(3), 1, 50));

    if ((visualize || draw_nodes) && !Nodes().empty()) {
        ImDrawList* draw = ImGui::GetBackgroundDrawList();
        if (draw) {
            esp::recovered::ProjectionVector3 prev{};
            bool have_prev = false;
            for (std::size_t i = 0; i < Nodes().size(); ++i) {
                esp::recovered::ProjectionVector3 screen{};
                if (!esp::integration::Project(
                        esp::recovered::ProjectionVector3{Nodes()[i].x, Nodes()[i].y, Nodes()[i].z},
                        screen)) {
                    have_prev = false;
                    continue;
                }
                if (draw_nodes) {
                    draw->AddCircleFilled(ImVec2(screen.x, screen.y), point_size,
                                          IM_COL32(0, 200, 255, 220));
                }
                if (visualize && have_prev) {
                    draw->AddLine(ImVec2(prev.x, prev.y), ImVec2(screen.x, screen.y),
                                  IM_COL32(0, 160, 255, 160), 1.0f);
                }
                prev = screen;
                have_prev = true;
            }
        }
    }

}

// The window must be submitted inside an active ImGui frame (the menu render
// pass), unlike Draw() which only touches the background draw list.
inline void DrawEditor() noexcept {
    if (!EditorOpen()) return;
    ImGui::SetNextWindowSize(ImVec2(360.0f, 280.0f), ImGuiCond_FirstUseEver);
    if (ImGui::Begin("automation", &EditorOpen())) {
        ImGui::Text("nodes: %zu   cursor: %d", Nodes().size(), Cursor());
        const bool record_pressed = ImGui::Button(Recording() ? "stop recording" : "record");
        if (record_pressed) {
            if (Recording()) StopRecording(); else StartRecording();
        }
        ImGui::SameLine();
        if (ImGui::Button(Playing() ? "stop playback" : "play")) {
            if (Playing()) StopPlayback(); else StartPlayback();
        }
        ImGui::SameLine();
        if (ImGui::Button("clear")) {
            Nodes().clear();
            Cursor() = 0;
            Playing() = false;
            WalkToStartPending() = false;
            Save();
        }
        if (ImGui::Button("save")) Save();
        ImGui::SameLine();
        if (ImGui::Button("load")) Load();
        ImGui::Separator();
        ImGui::BeginChild("nodes", ImVec2(0, 0), true);
        for (std::size_t i = 0; i < Nodes().size(); ++i) {
            const Node& n = Nodes()[i];
            ImGui::Text("%3zu  %.0f %.0f %.0f", i, n.x, n.y, n.z);
        }
        ImGui::EndChild();
    }
    ImGui::End();
}

} // namespace kirkware::pathfinder
