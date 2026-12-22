// Pathfinder state machine and on-disk waypoint round trip. Uses an isolated
// APPDATA so the test never touches the user's automation.toml.
#include "external/imgui.h"

// The offline mock puts ImGui types inside namespace ImGui; the real header
// defines them globally. The kernel (like the live build) uses both spellings.
using namespace ImGui;
#ifndef IM_COL32
#define IM_COL32(r, g, b, a) \
    ((unsigned int)(((a) << 24) | ((b) << 16) | ((g) << 8) | (r)))
#endif

#include "pathfinder.hpp"

#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace pf = kirkware::pathfinder;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
bool Same(const pf::Node& a, const pf::Node& b) {
    return a.x == b.x && a.y == b.y && a.z == b.z;
}
}

int main() {
    char temp[MAX_PATH]{};
    GetTempPathA(MAX_PATH, temp);
    const std::string appdata = std::string(temp) + "kirkware-pathfinder-test";
    CreateDirectoryA(appdata.c_str(), nullptr);
    SetEnvironmentVariableA("APPDATA", appdata.c_str());
    const std::string file = pf::PathFile();
    Check(!file.empty(), "path file resolves");
    Check(file.find("kirkware-pathfinder-test") != std::string::npos,
          "paths stay inside the test APPDATA");

    pf::Nodes().clear();
    pf::Recording() = false;
    pf::Playing() = false;
    pf::Cursor() = 7;

    pf::StartPlayback();
    Check(!pf::Playing(), "empty playback refused");

    pf::StartRecording();
    Check(pf::Recording() && !pf::Playing() && pf::Nodes().empty() && pf::Cursor() == 0,
          "recording starts clean");

    pf::Nodes().push_back({1.0f, 2.0f, 3.0f});
    pf::Nodes().push_back({-4.5f, 5.25f, 6.75f});
    pf::StopRecording();
    Check(!pf::Recording(), "recording stops");
    Check(pf::Nodes().size() == 2, "nodes kept after stop");

    pf::StartPlayback();
    Check(pf::Playing() && !pf::Recording() && pf::Cursor() == 0,
          "playback starts at cursor 0");
    pf::StopPlayback();
    Check(!pf::Playing(), "playback stops");

    pf::Nodes().clear();
    pf::Load();
    Check(pf::Nodes().size() == 2, "nodes load back");
    if (pf::Nodes().size() == 2) {
        Check(Same(pf::Nodes()[0], {1.0f, 2.0f, 3.0f}), "first node round trips");
        Check(Same(pf::Nodes()[1], {-4.5f, 5.25f, 6.75f}), "second node round trips");
    }

    pf::StartRecording();
    Check(pf::Nodes().empty(), "recording clears old path");

    // The walk-to-start phase: with the option on, playback walks to the
    // recorded start first; with it off, it starts at the nearest node.
    {
        std::vector<pf::Node> nodes = {
            {0.0f, 0.0f, 0.0f}, {500.0f, 0.0f, 0.0f}, {1000.0f, 0.0f, 0.0f}};
        const pf::StartPhase walking = pf::ResolveStartPhase(nodes, 100.0f, 0.0f, true,
                                                              32, true);
        Check(walking.walking && walking.node == 0 && !walking.settled,
              "walk to start steers to the recorded start");
        const pf::StartPhase arrived = pf::ResolveStartPhase(nodes, 1.0f, 0.0f, true,
                                                              32, true);
        Check(arrived.settled && !arrived.walking,
              "walk to start settles once the start is reached");
        const pf::StartPhase nearest = pf::ResolveStartPhase(nodes, 990.0f, 0.0f, false,
                                                               32, true);
        Check(nearest.settled && nearest.node == 2,
              "without walk to start playback begins at the nearest node");
        const pf::StartPhase idle = pf::ResolveStartPhase(nodes, 990.0f, 0.0f, true,
                                                           32, false);
        Check(idle.settled && idle.node == 0,
              "the phase is skipped when it is not pending");
    }

    DeleteFileA(file.c_str());
    RemoveDirectoryA(appdata.c_str());

    if (failures) { std::printf("FAIL pathfinder (%d)\n", failures); return 1; }
    std::printf("PASS pathfinder: state machine and waypoint round trip\n");
    return 0;
}
