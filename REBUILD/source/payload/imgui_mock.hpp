// Mock imgui header for offline compilation testing
#pragma once

#include <cstdint>
#include <string>
#include <vector>

#define IMGUI_API

// Minimal ImGui types and functions for offline compilation
namespace ImGui {

struct ImVec2 {
    float x, y;
    constexpr ImVec2() : x(0), y(0) {}
    constexpr ImVec2(float _x, float _y) : x(_x), y(_y) {}
};

struct ImVec4 {
    float x, y, z, w;
    constexpr ImVec4() : x(0), y(0), z(0), w(0) {}
    constexpr ImVec4(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};

using ImTextureID = void*;
using ImWchar = unsigned short;
template <typename T>
using ImVector = std::vector<T>;

enum ImGuiConfigFlags_ {
    ImGuiConfigFlags_None = 0,
    ImGuiConfigFlags_NavEnableKeyboard = 1 << 0,
};

enum ImGuiKey {
    ImGuiKey_None = 0,
    ImGuiKey_Tab,
    ImGuiKey_LeftArrow,
    ImGuiKey_RightArrow,
    ImGuiKey_UpArrow,
    ImGuiKey_DownArrow,
    ImGuiKey_PageUp,
    ImGuiKey_PageDown,
    ImGuiKey_Home,
    ImGuiKey_End,
    ImGuiKey_Insert,
    ImGuiKey_Delete,
    ImGuiKey_Backspace,
    ImGuiKey_Space,
    ImGuiKey_Enter,
    ImGuiKey_Escape,
    ImGuiKey_LeftCtrl,
    ImGuiKey_LeftShift,
    ImGuiKey_LeftAlt,
    ImGuiKey_RightCtrl,
    ImGuiKey_RightShift,
    ImGuiKey_RightAlt,
    ImGuiKey_0,
    ImGuiKey_9,
    ImGuiKey_A,
    ImGuiKey_Z,
    ImGuiKey_F1,
    ImGuiKey_F24,
    ImGuiKey_MouseLeft,
    ImGuiKey_MouseRight,
    ImGuiKey_MouseMiddle,
    ImGuiKey_MouseX1,
    ImGuiKey_MouseX2,
    ImGuiKey_NamedKey_BEGIN = ImGuiKey_Tab,
    ImGuiKey_NamedKey_END = ImGuiKey_MouseX2 + 1,
};

struct ImDrawList {
    void AddRect(const ImVec2&, const ImVec2&, uint32_t, float, int, float) {}
    void AddRectFilled(const ImVec2&, const ImVec2&, uint32_t, float = 0.0f, int = 15) {}
    void AddLine(const ImVec2&, const ImVec2&, uint32_t, float) {}
    void AddText(const ImVec2&, uint32_t, const char*, const char* = nullptr) {}
    void AddText(const void* /*font*/, float, const ImVec2&, uint32_t, const char*, const char* = nullptr) {}
    void AddCircle(const ImVec2&, float, uint32_t, int = 12, float = 1.0f) {}
    void AddCircleFilled(const ImVec2&, float, uint32_t, int = 12) {}
    void AddTriangle(const ImVec2&, const ImVec2&, const ImVec2&, uint32_t, float = 1.0f) {}
    void AddTriangleFilled(const ImVec2&, const ImVec2&, const ImVec2&, uint32_t) {}
    void AddQuad(const ImVec2&, const ImVec2&, const ImVec2&, const ImVec2&, uint32_t,
                 float = 1.0f) {}
    void AddQuadFilled(const ImVec2&, const ImVec2&, const ImVec2&, const ImVec2&, uint32_t) {}
    void AddPolyline(const ImVec2*, int, uint32_t, int = 0, float = 1.0f) {}
    void AddConvexPolyFilled(const ImVec2*, int, uint32_t) {}
    void AddRectFilledMultiColor(const ImVec2&, const ImVec2&, uint32_t, uint32_t,
                                 uint32_t, uint32_t) {}
    void AddImage(void*, const ImVec2&, const ImVec2&, const ImVec2& = ImVec2(0, 0),
                  const ImVec2& = ImVec2(1, 1), uint32_t = 0xFFFFFFFFu) {}
    void AddImageRounded(void*, const ImVec2&, const ImVec2&, const ImVec2&,
                         const ImVec2&, uint32_t, float, int = 0) {}
    void PushClipRectFullScreen() {}
    void PopClipRect() {}
};

struct ImFont {
    float FontSize = 13.0f;
    ImVec2 CalcTextSizeA(float, float, float, const char*, const char* = nullptr) const {
        return ImVec2();
    }
};

struct ImFontAtlas {
    ImFont* AddFontFromFileTTF(const char*, float, const void*, const uint16_t*) { return nullptr; }
    ImFont* AddFontFromMemoryTTF(void*, int, float, const void* = nullptr, int = -1) {
        return nullptr;
    }
    ImFont* AddFontDefault(const void* = nullptr) { return nullptr; }
    const uint16_t* GetGlyphRangesDefault() { return nullptr; }
};

struct ImGuiIO {
    ImFontAtlas* Fonts = nullptr;
    ImFont* FontDefault = nullptr;
    float FontGlobalScale = 1.0f;
    ImVec2 DisplaySize = ImVec2(1920.0f, 1080.0f);
    ImVec2 DisplayFramebufferScale = ImVec2(1.0f, 1.0f);
    ImVec2 MousePos = ImVec2(-3.402823466e+38F, -3.402823466e+38F);
    bool MouseDown[5] = {};
    bool MouseClicked[5] = {};
    float MouseWheel = 0.0f;
    bool MouseDrawCursor = false;
    bool WantSetMousePos = false;
    bool WantCaptureMouse = false;
    bool WantCaptureKeyboard = false;
    int ConfigFlags = 0;
    const char* IniFilename = nullptr;
    const char* LogFilename = nullptr;
    float DeltaTime = 1.0f / 60.0f;
    float Framerate = 60.0f;
    ImVector<ImWchar> InputQueueCharacters;
};

struct ImGuiStyle {
    float   Alpha                       = 1.0f;
    ImVec2  WindowPadding               = ImVec2(8, 8);
    float   WindowRounding              = 0.0f;
    float   WindowBorderSize            = 1.0f;
    ImVec2  WindowMinSize               = ImVec2(32, 32);
    ImVec2  WindowTitleAlign            = ImVec2(0, 0);
    float   ChildRounding               = 0.0f;
    float   ChildBorderSize             = 1.0f;
    float   PopupRounding               = 0.0f;
    float   PopupBorderSize             = 1.0f;
    ImVec2  FramePadding                = ImVec2(4, 3);
    float   FrameRounding               = 0.0f;
    float   FrameBorderSize             = 0.0f;
    ImVec2  ItemSpacing                 = ImVec2(8, 4);
    ImVec2  ItemInnerSpacing            = ImVec2(4, 4);
    ImVec2  CellPadding                 = ImVec2(4, 2);
    float   IndentSpacing               = 21.0f;
    float   ColumnsMinWidth             = 6.0f;
    float   ScrollbarSize               = 14.0f;
    float   ScrollbarRounding           = 9.0f;
    float   GrabMinSize                 = 12.0f;
    float   GrabRounding                = 0.0f;
    float   LogSliderDeadzone           = 4.0f;
    float   TabRounding                 = 4.0f;
    float   TabBorderSize               = 0.0f;
    float   TabMinWidthForCloseButton   = 0.0f;
    float   SelectableTextAlign         = 0.0f;
    ImVec2  DisplayWindowPadding        = ImVec2(19, 19);
    ImVec2  DisplaySafeAreaPadding      = ImVec2(3, 3);
    ImVec4  Colors[55]{};
};

IMGUI_API ImGuiIO& GetIO();
IMGUI_API ImGuiStyle& GetStyle();
struct ImGuiContext;
IMGUI_API ImGuiContext* GetCurrentContext();
IMGUI_API void NewFrame();
IMGUI_API void EndFrame();
IMGUI_API void Render();
IMGUI_API ImDrawList* GetBackgroundDrawList();
IMGUI_API ImDrawList* GetForegroundDrawList();
IMGUI_API void ShowDemoWindow(bool* = nullptr);
IMGUI_API bool Begin(const char*, bool* = nullptr, int = 0);
IMGUI_API void End();
IMGUI_API bool BeginChild(const char*, const ImVec2& = ImVec2(0,0), bool = false, int = 0);
IMGUI_API void EndChild();
IMGUI_API bool Button(const char*, const ImVec2& = ImVec2(0,0));
IMGUI_API bool Checkbox(const char*, bool*);
IMGUI_API bool SliderFloat(const char*, float*, float, float, const char* = "%.3f", float = 1.0f);
IMGUI_API bool SliderInt(const char*, int*, int, int, const char* = "%d");
IMGUI_API bool DragInt(const char*, int*, float = 1.0f, int = 0, int = 0, const char* = "%d");
IMGUI_API bool DragFloat(const char*, float*, float = 1.0f, float = 0.0f, float = 0.0f, const char* = "%.3f", float = 1.0f);
IMGUI_API bool Combo(const char*, int*, const char* const [], int, int = -1);
IMGUI_API bool Combo(const char*, int*, const char*, int = -1);
IMGUI_API bool Combo(const char*, int*, bool(*)(void*, int, const char**), void*, int, int = -1);
IMGUI_API bool Combo(const char*, int*, const char*(*)(void*, int), void*, int, int = -1);
IMGUI_API bool InputInt(const char*, int*, int = 1, int = 100, int = 0);
IMGUI_API bool ListBox(const char*, int*, const char* const [], int, int = -1);
IMGUI_API bool Selectable(const char*, bool = false, int = 0, const ImVec2& = ImVec2(0,0));
IMGUI_API bool InputText(const char*, char*, size_t, int = 0, void(*)(void*) = nullptr, void* = nullptr);
IMGUI_API bool InputFloat(const char*, float*, float = 0.0f, float = 0.0f, const char* = "%.3f", int = 0);
IMGUI_API bool ColorEdit4(const char*, float*, int = 0);
IMGUI_API void SameLine(float = 0.0f, float = -1.0f);
IMGUI_API void Separator();
IMGUI_API void Text(const char*, ...);
IMGUI_API void TextColored(const ImVec4&, const char*, ...);
IMGUI_API void TextDisabled(const char*, ...);
IMGUI_API void Spacing();
IMGUI_API void Dummy(const ImVec2&);
IMGUI_API bool TreeNode(const char*);
IMGUI_API void TreePop();
IMGUI_API bool CollapsingHeader(const char*, int = 0);
IMGUI_API void SetNextWindowPos(const ImVec2&, int = 0, const ImVec2& = ImVec2(0,0));
IMGUI_API void SetNextWindowSize(const ImVec2&, int = 0);
IMGUI_API void SetNextWindowBgAlpha(float);
IMGUI_API bool IsWindowHovered(int = 0);
IMGUI_API bool IsWindowFocused(int = 0);
IMGUI_API bool IsItemHovered(int = 0);
IMGUI_API bool IsItemActive();
IMGUI_API bool IsItemClicked(int = 0);
IMGUI_API bool IsMouseClicked(int = 0);
IMGUI_API bool IsKeyPressed(int, bool = true);
IMGUI_API int ImTextCharToUtf8(char* buf, unsigned int c);
IMGUI_API ImVec2 GetMousePos();
IMGUI_API ImVec2 GetMousePosOnOpeningCurrentPopup();
IMGUI_API bool IsMouseDown(int);
IMGUI_API void OpenPopup(const char*, int = 0);
IMGUI_API bool BeginPopup(const char*, int = 0);
IMGUI_API void EndPopup();
IMGUI_API bool BeginPopupContextItem(const char* = nullptr, int = 1);
IMGUI_API void CloseCurrentPopup();
IMGUI_API ImVec2 GetCursorScreenPos();
IMGUI_API ImVec2 GetCursorPos();
IMGUI_API void SetCursorScreenPos(const ImVec2&);
IMGUI_API void SetCursorPos(const ImVec2&);
IMGUI_API float GetCursorPosX();
IMGUI_API float GetCursorPosY();
IMGUI_API float GetColumnWidth(int = -1);
IMGUI_API void SetColumnWidth(int, float);
IMGUI_API void Columns(int = 1, const char* = nullptr, bool = true);
IMGUI_API void NextColumn();
IMGUI_API int GetColumnIndex();
IMGUI_API float GetTextLineHeight();
IMGUI_API float GetTextLineHeightWithSpacing();
IMGUI_API ImVec2 CalcTextSize(const char*, const char* = nullptr, bool = false, float = -1.0f);
IMGUI_API void PushStyleColor(int, const ImVec4&);
IMGUI_API void PopStyleColor(int = 1);
IMGUI_API void PushStyleVar(int, float);
IMGUI_API void PushStyleVar(int, const ImVec2&);
IMGUI_API void PopStyleVar(int = 1);
IMGUI_API void PushItemWidth(float);
IMGUI_API void PopItemWidth();
IMGUI_API float GetItemWidth();
IMGUI_API void SetNextItemWidth(float);
IMGUI_API void PushFont(ImFont*);
IMGUI_API void PopFont();
IMGUI_API ImFont* GetFont();
IMGUI_API void SetWindowFontScale(float);

// Added for the secret.ui port (declarations only; the mock implementation is
// a syntax-only target, the live build links the vendored Dear ImGui).
IMGUI_API void TextUnformatted(const char*, const char* = nullptr);
IMGUI_API void BeginGroup();
IMGUI_API void EndGroup();
IMGUI_API void PushID(const char*);
IMGUI_API void PushID(int);
IMGUI_API void PopID();
IMGUI_API ImDrawList* GetWindowDrawList();
IMGUI_API ImVec2 GetWindowPos();
IMGUI_API ImVec2 GetWindowSize();
IMGUI_API ImVec2 GetContentRegionAvail();
IMGUI_API float GetFrameHeight();
IMGUI_API bool BeginTooltip();
IMGUI_API void EndTooltip();
IMGUI_API bool BeginItemTooltip();
IMGUI_API void SetTooltip(const char*, ...);
IMGUI_API const char* GetKeyName(int);
IMGUI_API bool IsAnyItemActive();
IMGUI_API void ColorPicker4(const char*, float[4], int = 0, const float* = nullptr);
IMGUI_API bool ColorButton(const char*, const ImVec4&, int = 0, const ImVec2& = ImVec2(0,0));
IMGUI_API void AlignTextToFramePadding();
IMGUI_API void Unindent(float = 0.0f);
IMGUI_API void SetNextWindowCollapsed(bool, int = 0);
IMGUI_API void SetNextWindowFocus();
IMGUI_API bool IsWindowAppearing();
IMGUI_API void PushClipRect(const ImVec2&, const ImVec2&, bool);
IMGUI_API void PopClipRect();
IMGUI_API float GetScrollY();
IMGUI_API void SetScrollY(float);

// Constants
enum ImGuiWindowFlags_ {
    ImGuiWindowFlags_None = 0,
    ImGuiWindowFlags_NoTitleBar = 1 << 0,
    ImGuiWindowFlags_NoResize = 1 << 1,
    ImGuiWindowFlags_NoMove = 1 << 2,
    ImGuiWindowFlags_NoScrollbar = 1 << 3,
    ImGuiWindowFlags_NoScrollWithMouse = 1 << 4,
    ImGuiWindowFlags_NoCollapse = 1 << 5,
    ImGuiWindowFlags_AlwaysAutoResize = 1 << 6,
    ImGuiWindowFlags_NoBackground = 1 << 7,
    ImGuiWindowFlags_NoSavedSettings = 1 << 8,
    ImGuiWindowFlags_NoMouseInputs = 1 << 9,
    ImGuiWindowFlags_MenuBar = 1 << 10,
    ImGuiWindowFlags_HorizontalScrollbar = 1 << 11,
    ImGuiWindowFlags_NoFocusOnAppearing = 1 << 12,
    ImGuiWindowFlags_NoBringToFrontOnFocus = 1 << 13,
    ImGuiWindowFlags_AlwaysVerticalScrollbar = 1 << 14,
    ImGuiWindowFlags_AlwaysHorizontalScrollbar = 1 << 15,
    ImGuiWindowFlags_AlwaysUseWindowPadding = 1 << 15,
    ImGuiWindowFlags_NoNavInputs = 1 << 16,
    ImGuiWindowFlags_NoNavFocus = 1 << 17,
    ImGuiWindowFlags_UnsavedDocument = 1 << 18,
    ImGuiWindowFlags_NoNav = ImGuiWindowFlags_NoNavInputs | ImGuiWindowFlags_NoNavFocus,
    ImGuiWindowFlags_NoDecoration = ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoCollapse,
    ImGuiWindowFlags_NoInputs = ImGuiWindowFlags_NoMouseInputs | ImGuiWindowFlags_NoNavInputs | ImGuiWindowFlags_NoNavFocus,
};

enum ImGuiCol_ {
    ImGuiCol_Text = 0,
    ImGuiCol_TextDisabled = 1,
    ImGuiCol_WindowBg = 2,
    ImGuiCol_ChildBg = 3,
    ImGuiCol_PopupBg = 4,
    ImGuiCol_Border = 5,
    ImGuiCol_BorderShadow = 6,
    ImGuiCol_FrameBg = 7,
    ImGuiCol_FrameBgHovered = 8,
    ImGuiCol_FrameBgActive = 9,
    ImGuiCol_TitleBg = 10,
    ImGuiCol_TitleBgActive = 11,
    ImGuiCol_TitleBgCollapsed = 12,
    ImGuiCol_MenuBarBg = 13,
    ImGuiCol_ScrollbarBg = 14,
    ImGuiCol_ScrollbarGrab = 15,
    ImGuiCol_ScrollbarGrabHovered = 16,
    ImGuiCol_ScrollbarGrabActive = 17,
    ImGuiCol_CheckMark = 18,
    ImGuiCol_SliderGrab = 19,
    ImGuiCol_SliderGrabHovered = 20,
    ImGuiCol_SliderGrabActive = 21,
    ImGuiCol_Button = 22,
    ImGuiCol_ButtonHovered = 23,
    ImGuiCol_ButtonActive = 24,
    ImGuiCol_Header = 25,
    ImGuiCol_HeaderHovered = 26,
    ImGuiCol_HeaderActive = 27,
    ImGuiCol_Separator = 28,
    ImGuiCol_SeparatorHovered = 29,
    ImGuiCol_SeparatorActive = 30,
    ImGuiCol_ResizeGrip = 31,
    ImGuiCol_ResizeGripHovered = 32,
    ImGuiCol_ResizeGripActive = 33,
    ImGuiCol_Tab = 34,
    ImGuiCol_TabHovered = 35,
    ImGuiCol_TabActive = 36,
    ImGuiCol_TabUnfocused = 37,
    ImGuiCol_TabUnfocusedActive = 38,
    ImGuiCol_PlotLines = 39,
    ImGuiCol_PlotLinesHovered = 40,
    ImGuiCol_PlotHistogram = 41,
    ImGuiCol_PlotHistogramHovered = 42,
    ImGuiCol_PlotHistogramActive = 43,
    ImGuiCol_TableHeaderBg = 44,
    ImGuiCol_TableBorderStrong = 45,
    ImGuiCol_TableBorderLight = 46,
    ImGuiCol_TableRowBg = 47,
    ImGuiCol_TableRowBgAlt = 48,
    ImGuiCol_TextSelectedBg = 49,
    ImGuiCol_DragDropTarget = 50,
    ImGuiCol_NavHighlight = 51,
    ImGuiCol_NavWindowingHighlight = 52,
    ImGuiCol_NavWindowingDimBg = 53,
    ImGuiCol_ModalWindowDimBg = 54,
    ImGuiCol_Scheme = 55,
    ImGuiCol_COUNT = 56,
};

enum ImGuiStyleVar_ {
    ImGuiStyleVar_Alpha = 0,
    ImGuiStyleVar_WindowPadding = 1,
    ImGuiStyleVar_WindowRounding = 2,
    ImGuiStyleVar_WindowBorderSize = 3,
    ImGuiStyleVar_WindowMinSize = 4,
    ImGuiStyleVar_WindowTitleAlign = 5,
    ImGuiStyleVar_ChildRounding = 6,
    ImGuiStyleVar_ChildBorderSize = 7,
    ImGuiStyleVar_PopupRounding = 8,
    ImGuiStyleVar_PopupBorderSize = 9,
    ImGuiStyleVar_FramePadding = 10,
    ImGuiStyleVar_FrameRounding = 11,
    ImGuiStyleVar_FrameBorderSize = 12,
    ImGuiStyleVar_ItemSpacing = 13,
    ImGuiStyleVar_ItemInnerSpacing = 14,
    ImGuiStyleVar_IndentSpacing = 15,
    ImGuiStyleVar_ScrollbarSize = 16,
    ImGuiStyleVar_ScrollbarRounding = 17,
    ImGuiStyleVar_GrabMinSize = 18,
    ImGuiStyleVar_GrabRounding = 19,
    ImGuiStyleVar_TabRounding = 20,
    ImGuiStyleVar_TabBorderSize = 21,
    ImGuiStyleVar_TabBarBorderSize = 22,
    ImGuiStyleVar_ButtonTextAlign = 23,
    ImGuiStyleVar_SelectableTextAlign = 24,
    // Added for the secret.ui port: names the vendored 1.90 header carries.
    // Values sit outside the mock's classic range on purpose; mock calls are
    // no-ops and the live build resolves the real enum ordinals.
    ImGuiStyleVar_DisabledAlpha = 100,
    ImGuiStyleVar_CellPadding = 101,
    ImGuiStyleVar_COUNT = 25,
};

enum ImGuiInputTextFlags_ {
    ImGuiInputTextFlags_None = 0,
    ImGuiInputTextFlags_CharsDecimal = 1 << 0,
    ImGuiInputTextFlags_CharsHexadecimal = 1 << 1,
    ImGuiInputTextFlags_CharsUppercase = 1 << 2,
    ImGuiInputTextFlags_CharsNoBlank = 1 << 3,
    ImGuiInputTextFlags_AutoSelectAll = 1 << 4,
    ImGuiInputTextFlags_EnterReturnsTrue = 1 << 5,
    ImGuiInputTextFlags_CallbackCompletion = 1 << 6,
    ImGuiInputTextFlags_CallbackHistory = 1 << 7,
    ImGuiInputTextFlags_CallbackAlways = 1 << 8,
    ImGuiInputTextFlags_CallbackCharFilter = 1 << 9,
    ImGuiInputTextFlags_AllowTabInput = 1 << 10,
    ImGuiInputTextFlags_CtrlEnterForNewLine = 1 << 11,
    ImGuiInputTextFlags_NoHorizontalScroll = 1 << 12,
    ImGuiInputTextFlags_AlwaysOverwrite = 1 << 13,
    ImGuiInputTextFlags_ReadOnly = 1 << 14,
    ImGuiInputTextFlags_Password = 1 << 15,
    ImGuiInputTextFlags_NoUndoRedo = 1 << 16,
    ImGuiInputTextFlags_CharsScientific = 1 << 17,
    ImGuiInputTextFlags_CallbackResize = 1 << 18,
    ImGuiInputTextFlags_CallbackEdit = 1 << 19,
};

enum ImGuiColorEditFlags_ {
    ImGuiColorEditFlags_None = 0,
    ImGuiColorEditFlags_NoAlpha = 1 << 1,
    ImGuiColorEditFlags_NoPicker = 1 << 2,
    ImGuiColorEditFlags_NoOptions = 1 << 3,
    ImGuiColorEditFlags_NoSmallPreview = 1 << 4,
    ImGuiColorEditFlags_NoInputs = 1 << 5,
    ImGuiColorEditFlags_NoLabel = 1 << 6,
    ImGuiColorEditFlags_AlphaBar = 1 << 7,
    ImGuiColorEditFlags_AlphaPreview = 1 << 8,
    ImGuiColorEditFlags_AlphaPreviewHalf = 1 << 9,
    ImGuiColorEditFlags_HDR = 1 << 10,
    ImGuiColorEditFlags_DisplayRGB = 1 << 11,
    ImGuiColorEditFlags_DisplayHSV = 1 << 12,
    ImGuiColorEditFlags_DisplayHex = 1 << 13,
    ImGuiColorEditFlags_NoDragDrop = 1 << 13,
    ImGuiColorEditFlags_PickerHueBar = 1 << 14,
    ImGuiColorEditFlags_PickerHueWheel = 1 << 15,
    ImGuiColorEditFlags_InputRGB = 1 << 16,
    ImGuiColorEditFlags_InputHSV = 1 << 17,
    ImGuiColorEditFlags_InputHSL = 1 << 18,
    ImGuiColorEditFlags_Uint8 = 1 << 19,
    ImGuiColorEditFlags_Float = 1 << 20,
    ImGuiColorEditFlags_PickerMask = ImGuiColorEditFlags_PickerHueBar | ImGuiColorEditFlags_PickerHueWheel,
    ImGuiColorEditFlags_DisplayMask = ImGuiColorEditFlags_DisplayRGB | ImGuiColorEditFlags_DisplayHSV | ImGuiColorEditFlags_DisplayHex,
    ImGuiColorEditFlags_InputMask = ImGuiColorEditFlags_InputRGB | ImGuiColorEditFlags_InputHSV | ImGuiColorEditFlags_InputHSL,
};

enum ImGuiPopupFlags_ {
    ImGuiPopupFlags_None = 0,
    ImGuiPopupFlags_MouseButtonLeft = 1 << 0,
    ImGuiPopupFlags_MouseButtonRight = 1 << 1,
    ImGuiPopupFlags_MouseButtonMiddle = 1 << 2,
    ImGuiPopupFlags_NoOpenOverExistingPopup = 1 << 3,
    ImGuiPopupFlags_NoOpenOverItems = 1 << 4,
    ImGuiPopupFlags_AnyPopupId = 1 << 31,
    ImGuiPopupFlags_AnyPopup = ImGuiPopupFlags_MouseButtonLeft | ImGuiPopupFlags_MouseButtonRight | ImGuiPopupFlags_MouseButtonMiddle,
};

enum ImGuiHoveredFlags_ {
    ImGuiHoveredFlags_None = 0,
    ImGuiHoveredFlags_ChildWindows = 1 << 0,
    ImGuiHoveredFlags_RootWindow = 1 << 1,
    ImGuiHoveredFlags_AnyWindow = 1 << 2,
    ImGuiHoveredFlags_NoNavOverride = 1 << 3,
    ImGuiHoveredFlags_AllowWhenBlockedByPopup = 1 << 4,
    ImGuiHoveredFlags_AllowWhenBlockedByActiveItem = 1 << 5,
};

enum ImGuiItemFlags_ {
    ImGuiItemFlags_None = 0,
    ImGuiItemFlags_NoTabStop = 1 << 0,
    ImGuiItemFlags_ButtonRepeat = 1 << 1,
    ImGuiItemFlags_Disabled = 1 << 2,
    ImGuiItemFlags_NoNav = 1 << 3,
    ImGuiItemFlags_NoNavDefaultFocus = 1 << 4,
};

// Draw list flags used by the paint port (values match Dear ImGui 1.90).
using ImDrawFlags = int;
enum ImDrawFlags_ {
    ImDrawFlags_None = 0,
    ImDrawFlags_Closed = 1 << 0,
};

inline uint32_t IM_COL32(int r, int g, int b, int a) {
    return (uint32_t)(r) | ((uint32_t)(g) << 8) | ((uint32_t)(b) << 16) | ((uint32_t)(a) << 24);
}

} // namespace ImGui

// Export everything to global scope.
// Real Dear ImGui puts all types at global scope; the recovered codebase expects that.
using namespace ImGui;

// typedef aliases that real imgui.h provides as int typedefs
using ImGuiColorEditFlags  = int;
using ImGuiWindowFlags     = int;
using ImGuiInputTextFlags  = int;
using ImGuiTreeNodeFlags   = int;
// Node flags the recovered menu code uses; values match Dear ImGui 1.90.
enum ImGuiTreeNodeFlags_ {
    ImGuiTreeNodeFlags_None            = 0,
    ImGuiTreeNodeFlags_Selected        = 1 << 0,
    ImGuiTreeNodeFlags_Framed          = 1 << 1,
    ImGuiTreeNodeFlags_AllowOverlap    = 1 << 2,
    ImGuiTreeNodeFlags_NoTreePushOnOpen = 1 << 3,
    ImGuiTreeNodeFlags_NoAutoOpenOnLog = 1 << 4,
    ImGuiTreeNodeFlags_DefaultOpen     = 1 << 5,
    ImGuiTreeNodeFlags_AllowItemOverlap = ImGuiTreeNodeFlags_AllowOverlap,
};
using ImGuiSelectableFlags = int;
using ImGuiComboFlags      = int;
using ImGuiTabBarFlags     = int;
using ImGuiTabItemFlags    = int;
using ImGuiPopupFlags      = int;
using ImGuiMouseButton     = int;

#define IMGUI_API
#define IM_ASSERT(_EXPR) ((void)0)
#define IM_ARRAYSIZE(_ARR) (sizeof(_ARR)/sizeof(*(_ARR)))
#define IM_OFFSETOF(_TYPE, _MEMBER) ((size_t)&(((_TYPE*)0)->_MEMBER))
#define IM_COL32(R,G,B,A) ((uint32_t)(A)<<24 | (uint32_t)(B)<<16 | (uint32_t)(G)<<8 | (uint32_t)(R))
#define IM_COL32_WHITE ((uint32_t)0xFFFFFFFFu)
#define ImGuiCond_Always 1
#define ImGuiCond_Once 2
#define ImGuiCond_FirstUseEver 4
#define ImGuiCond_Appearing 8

// Forward declarations for ImGui backend
namespace ImGui_ImplWin32 {
    bool Init(void* hwnd);
    void Shutdown();
    void NewFrame();
    bool WndProcHandler(void* hwnd, uint32_t msg, uint64_t wParam, int64_t lParam);
}

namespace ImGui_ImplDX11 {
    bool Init(void* device, void* context);
    void Shutdown();
    void NewFrame();
    void RenderDrawData(void* draw_data);
}

namespace ImGui_ImplOpenGL3 {
    bool Init(const char* glsl_version = nullptr);
    void Shutdown();
    void NewFrame();
    void RenderDrawData(void* draw_data);
}