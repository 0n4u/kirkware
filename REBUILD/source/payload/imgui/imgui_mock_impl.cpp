// imgui_mock_impl.cpp
// Provides definitions for the ImGui mock functions declared in imgui_mock.hpp.
// All implementations are no-ops; this file exists only to satisfy the linker
// during source-independence (syntax-only) build verification.
// Replace with real Dear ImGui source before attempting live rendering.
#include "imgui.h"

static ImGui::ImGuiIO  g_io{};
static ImGui::ImGuiStyle g_style{};

namespace ImGui {

ImGuiIO& GetIO() { return g_io; }
ImGuiStyle& GetStyle() { return g_style; }
void NewFrame() {}
void EndFrame() {}
void Render() {}

static ImDrawList g_draw_list{};
ImGuiContext* GetCurrentContext() { return nullptr; }
ImDrawList* GetBackgroundDrawList() { return &g_draw_list; }
ImDrawList* GetForegroundDrawList() { return &g_draw_list; }
void ShowDemoWindow(bool*) {}
bool Begin(const char*, bool*, int) { return false; }
void End() {}
bool BeginChild(const char*, const ImVec2&, bool, int) { return false; }
void EndChild() {}
bool Button(const char*, const ImVec2&) { return false; }
bool Checkbox(const char*, bool*) { return false; }
bool SliderFloat(const char*, float*, float, float, const char*, float) { return false; }
bool SliderInt(const char*, int*, int, int, const char*) { return false; }
bool DragInt(const char*, int*, float, int, int, const char*) { return false; }
bool DragFloat(const char*, float*, float, float, float, const char*, float) { return false; }
bool InputText(const char*, char*, size_t, int, void(*)(void*), void*) { return false; }
bool InputFloat(const char*, float*, float, float, const char*, int) { return false; }
bool InputInt(const char*, int*, int, int, int) { return false; }
bool ColorEdit4(const char*, float*, int) { return false; }
bool Combo(const char*, int*, const char* const [], int, int) { return false; }
bool Combo(const char*, int*, const char*, int) { return false; }
bool Combo(const char*, int*, bool(*)(void*, int, const char**), void*, int, int) { return false; }
bool Combo(const char*, int*, const char*(*)(void*, int), void*, int, int) { return false; }
bool Selectable(const char*, bool, int, const ImVec2&) { return false; }
bool ListBox(const char*, int*, const char* const [], int, int) { return false; }
void SameLine(float, float) {}
void Separator() {}
void Text(const char*, ...) {}
void TextColored(const ImVec4&, const char*, ...) {}
void TextDisabled(const char*, ...) {}
void Spacing() {}
void Dummy(const ImVec2&) {}
bool TreeNode(const char*) { return false; }
void TreePop() {}
bool CollapsingHeader(const char*, int) { return false; }
void SetNextWindowPos(const ImVec2&, int, const ImVec2&) {}
void SetNextWindowSize(const ImVec2&, int) {}
void SetNextWindowBgAlpha(float) {}
bool IsWindowHovered(int) { return false; }
bool IsWindowFocused(int) { return false; }
bool IsItemHovered(int) { return false; }
bool IsItemActive() { return false; }
bool IsItemClicked(int) { return false; }
bool IsMouseClicked(int) { return false; }
bool IsKeyPressed(int, bool) { return false; }
ImVec2 GetMousePos() { return {}; }
ImVec2 GetMousePosOnOpeningCurrentPopup() { return {}; }
bool IsMouseDown(int) { return false; }
void OpenPopup(const char*, int) {}
bool BeginPopup(const char*, int) { return false; }
void EndPopup() {}
bool BeginPopupContextItem(const char*, int) { return false; }
void CloseCurrentPopup() {}
ImVec2 GetCursorScreenPos() { return {}; }
ImVec2 GetCursorPos() { return {}; }
void SetCursorScreenPos(const ImVec2&) {}
void SetCursorPos(const ImVec2&) {}
float GetCursorPosX() { return 0.0f; }
float GetCursorPosY() { return 0.0f; }
float GetColumnWidth(int) { return 0.0f; }
void SetColumnWidth(int, float) {}
void Columns(int, const char*, bool) {}
void NextColumn() {}
int GetColumnIndex() { return 0; }
float GetTextLineHeight() { return 13.0f; }
float GetTextLineHeightWithSpacing() { return 14.0f; }
ImVec2 CalcTextSize(const char*, const char*, bool, float) { return {}; }
void PushStyleColor(int, const ImVec4&) {}
void PopStyleColor(int) {}
void PushStyleVar(int, float) {}
void PushStyleVar(int, const ImVec2&) {}
void PopStyleVar(int) {}
void PushItemWidth(float) {}
void PopItemWidth() {}
float GetItemWidth() { return 0.0f; }
void  SetNextItemWidth(float) {}
void PushFont(ImFont*) {}
void PopFont() {}
ImFont* GetFont() { return nullptr; }
void SetWindowFontScale(float) {}

} // namespace ImGui

// Win32 backend stub
namespace ImGui_ImplWin32 {
bool Init(void*) { return false; }
void Shutdown() {}
void NewFrame() {}
bool WndProcHandler(void*, unsigned int, unsigned long long, long long) { return false; }
}

// C-linkage alias that hooks.cpp declares as `extern LRESULT ImGui_ImplWin32_WndProcHandler(...)`
// The function lives in the global namespace in real Dear ImGui backends.
#include <windows.h>
LRESULT ImGui_ImplWin32_WndProcHandler(HWND /*hWnd*/, UINT /*msg*/,
                                        WPARAM /*wParam*/, LPARAM /*lParam*/) {
    return 0;
}

// hooks.cpp declares `extern LRESULT ImGui_ImplWin32_WndProcHandler(...)` inside
// namespace kirkware::hooks, which makes the linker look for the mangled name
// `kirkware::hooks::ImGui_ImplWin32_WndProcHandler`. Provide that symbol too.
namespace kirkware::hooks {
LRESULT ImGui_ImplWin32_WndProcHandler(HWND /*hWnd*/, UINT /*msg*/,
                                        WPARAM /*wParam*/, LPARAM /*lParam*/) {
    return 0;
}
}
