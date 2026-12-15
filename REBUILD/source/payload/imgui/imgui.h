// imgui.h — forwarding stub for source-independence build
// Routes to imgui_mock.hpp which provides the minimal ImVec4/ImGui surface
// needed for syntax-only compilation.  Replace with real Dear ImGui source
// (imgui.cpp + imgui_impl_*.cpp) before attempting a live render.
#pragma once
#include "../imgui_mock.hpp"
