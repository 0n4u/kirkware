#include "overlay.hpp"

#include "telemetry.hpp"

#include "../core.hpp"

#include "imgui.h"

#include <windows.h>

#include <cstring>

namespace kirkware::debug {
namespace {

unsigned long long g_started_ms = 0;

bool AsyncEdge(unsigned char* previous) {
    const bool down = (GetAsyncKeyState(VK_F8) & 0x8000) != 0;
    const bool edge = down && !*previous;
    *previous = down;
    return edge;
}

void TextLines(const char* text) {
    if (!text || !text[0]) return;
    const char* line = text;
    while (*line) {
        const char* end = std::strchr(line, '\n');
        if (!end) {
            ImGui::TextUnformatted(line);
            break;
        }
        ImGui::TextUnformatted(line, end);
        line = end + 1;
    }
}

} // namespace

void DrawOverlay() {
    static unsigned char f8_down = 0;
    // F8 works both through the ImGui keyboard state (menu focused) and through
    // the async key state (game focused), so the overlay is always reachable.
    const bool imgui_key = ImGui::IsKeyPressed(ImGuiKey_F8);
    const bool async_key = AsyncEdge(&f8_down);
    if (imgui_key || async_key) ToggleOverlay();

    if (!OverlayVisible()) return;
    if (!g_started_ms) g_started_ms = kirkware::telemetry::NowMs();

    const ImGuiIO& io = ImGui::GetIO();
    ImGui::SetNextWindowPos(ImVec2(io.DisplaySize.x * 0.5f, 40.0f), ImGuiCond_FirstUseEver);
    ImGui::SetNextWindowSize(ImVec2(760.0f, 520.0f), ImGuiCond_FirstUseEver);
    if (!ImGui::Begin("kirkware debug##kwdebug", nullptr,
                      ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoSavedSettings)) {
        ImGui::End();
        return;
    }

    const unsigned long long uptime = kirkware::telemetry::NowMs() - g_started_ms;
    ImGui::Text("fps %.0f   uptime %.1fs   frame %.3f ms   overlay: F8",
                io.Framerate, double(uptime) / 1000.0, io.Framerate > 0.0f ? 1000.0f / io.Framerate : 0.0f);
    // The live tick: which target the combat pipeline picked and what it did.
    const auto& tick = kirkware::GetCore().LastTick();
    ImGui::Text("tick: rage target %d (%d candidates, hitbox %d) legit %d | fired %d aa %d "
                "desync %d tickbase %+d choke %d",
                tick.rage_target, tick.rage_candidates, tick.rage_hitbox, tick.legit_target,
                tick.rage_fired ? 1 : 0, tick.aa_applied ? 1 : 0, tick.desync_applied ? 1 : 0,
                tick.tickbase_delta, tick.choked ? 1 : 0);
    ImGui::Separator();

    if (ImGui::BeginChild("left##kwdebug", ImVec2(360.0f, 0.0f), true)) {
        ImGui::TextUnformatted("[counters]");
        TextLines(kirkware::telemetry::ReportCounters().c_str());
        ImGui::Separator();
        ImGui::TextUnformatted("[timing]");
        TextLines(kirkware::telemetry::ReportSeries().c_str());
    }
    ImGui::EndChild();
    ImGui::SameLine();
    if (ImGui::BeginChild("right##kwdebug", ImVec2(0.0f, 0.0f), true)) {
        ImGui::TextUnformatted("[enabled features]");
        TextLines(kirkware::telemetry::ReportFeatures().c_str());
        ImGui::Separator();
        ImGui::TextUnformatted("[errors and warnings]");
        TextLines(kirkware::telemetry::ReportNotes(20).c_str());
    }
    ImGui::EndChild();

    ImGui::End();
}

} // namespace kirkware::debug
