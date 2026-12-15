#include "safe_preview.h"

#include <windows.h>

namespace kirkware
{

unsigned SafePreviewHarness::g_frame_count = 0;
unsigned SafePreviewHarness::g_vertex_count = 0;
unsigned SafePreviewHarness::g_index_count = 0;

void SafePreviewHarness::Home(KirkwareUi& /*ui*/)
{
    // Read-only fixture: renders nothing into the native chain.
    // State remains local to this harness; no injection or game attachment.
    ++g_frame_count;
}

} // namespace kirkware
