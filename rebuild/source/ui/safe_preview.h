#pragma once
// Safe preview harness — renderer-only fixture/state readout.
// No remote-memory access, no file output, no network, no game attachment.
#pragma once

#include "kirkware_ui.h"

namespace kirkware
{

class SafePreviewHarness
{
public:
    // Renders a local home-display fixture into the running UI state.
    // Read-only: does not start the native chain or inject anything.
    static void Home(KirkwareUi& ui);

    // Telemetry readout (fixture state only, renderer unchanged).
    static unsigned FrameCount() { return g_frame_count; }
    static unsigned VertexCount() { return g_vertex_count; }
    static unsigned IndexCount() { return g_index_count; }

private:
    static unsigned g_frame_count;
    static unsigned g_vertex_count;
    static unsigned g_index_count;
};

} // namespace kirkware
