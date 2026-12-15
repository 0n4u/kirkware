// Kirkware menu preview.
//
// This is a preview, not the recovered menu. What it draws comes from three
// places, and they are kept separate on purpose:
//
//   analysis/ui-pages.csv    the 10 groups and 50 pages, in registration order,
//                            with the column flag that decides left/right
//   analysis/ui-widgets.csv  every widget call in every page section, with its
//                            real caption, kind and bound config key
//   GUI_TOKENS.json          the measured chrome: 510x417 at (384,152) in a
//                            1280x720 viewport, 48px header, 478x335 content
//                            child, 32px footer, the sampled palette and the
//                            10-11px type scale
//
// The first two are generated into menu_data.h by tools/gen_menu_data.py. The
// third is hard-coded below as `k*` constants with the source noted next to
// each one, so a wrong colour is a one-line fix rather than a hunt.
//
// What is real: the group and page list and order, the left/right column
// assignment, every caption, every widget kind, every bound config key, the
// panel geometry and the palette.
//
// What is still approximation: fonts (Tahoma at the measured pixel sizes, not
// the original atlas), the numeric ranges of sliders whose bounds the payload
// computes at runtime, and the contents of rows the payload fills at runtime
// (teams, players, servers, configs) which are empty here exactly as they are
// empty in the reference captures.
//
// Nothing here is wired to a config, a game, or the payload.

#include "menu_data.h"

#include <d3d9.h>
#include <windows.h>

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

#include "imgui.h"
#include "backends/imgui_impl_dx9.h"
#include "backends/imgui_impl_win32.h"

#pragma comment(lib, "d3d9.lib")

// The backend deliberately leaves this declaration inside `#if 0` so the
// header does not drag in <windows.h>. Applications forward-declare it.
extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg,
                                                             WPARAM wParam,
                                                             LPARAM lParam);

namespace {

// ---------------------------------------------------------------------------
// Reference geometry. 1280x720 logical viewport, from GUI_TOKENS.json
// `geometry` and MEASUREMENTS_AND_VISUAL_TOKENS.md.
// ---------------------------------------------------------------------------
constexpr float kRefWidth = 1280.0f;
constexpr float kRefHeight = 720.0f;

constexpr float kMenuX = 384.0f;
constexpr float kMenuY = 152.0f;
constexpr float kMenuW = 510.0f;
constexpr float kMenuH = 417.0f;
constexpr float kHeaderH = 48.0f;
constexpr float kContentX = 16.0f;
constexpr float kContentY = 50.0f;
constexpr float kContentW = 478.0f;
constexpr float kContentH = 335.0f;
constexpr float kFooterY = 385.0f;
constexpr float kFooterH = 32.0f;
constexpr float kColumnGap = 8.0f;
constexpr float kColumnPad = 6.0f;

// Sampled palette, GUI_TOKENS.json `colors`. Every value is from the
// screenshots; none of these are guesses.
const ImU32 kColWindow = IM_COL32(0x19, 0x18, 0x19, 255);  // WindowBg
const ImU32 kColChild = IM_COL32(0x11, 0x11, 0x11, 255);   // ChildBg
const ImU32 kColGroup = IM_COL32(0x17, 0x17, 0x17, 255);   // ChildBg2
const ImU32 kColFrame = IM_COL32(0x1B, 0x1B, 0x1B, 255);   // FrameBg
const ImU32 kColFrameHi = IM_COL32(0x26, 0x23, 0x26, 255); // FrameBgHovered
const ImU32 kColBorder = IM_COL32(0x27, 0x25, 0x27, 255);  // group stroke
const ImU32 kColEdge = IM_COL32(0x39, 0x34, 0x38, 255);    // Border
const ImU32 kColText = IM_COL32(0xFF, 0xFF, 0xFF, 255);    // Text
const ImU32 kColDim = IM_COL32(0x83, 0x83, 0x83, 255);     // TextDisabled
const ImU32 kColGold = IM_COL32(0xB1, 0xA1, 0x5F, 255);    // secondary label
const ImU32 kColAccent = IM_COL32(0xAD, 0x9A, 0xA0, 255);  // Scheme
const ImU32 kColButton = IM_COL32(0x16, 0x16, 0x16, 255);  // Button
const ImU32 kColButtonHi = IM_COL32(0x28, 0x25, 0x28, 255);// ButtonHovered

// ---------------------------------------------------------------------------
// State
// ---------------------------------------------------------------------------

IDirect3D9 *g_d3d = nullptr;
IDirect3DDevice9 *g_device = nullptr;
bool g_running = true;

ImFont *g_fontBody = nullptr;   // 11px, control labels
ImFont *g_fontTabs = nullptr;   // 12px, brand + tab strip
ImFont *g_fontSmall = nullptr;  // 10px, footer and values

struct WidgetState {
    bool checked = false;
    float value = 0.0f;
    int integer = 0;
    float colour[4] = {1.0f, 1.0f, 1.0f, 1.0f};
    int key = 0;
    bool key_waiting = false;
    char text[256] = {};
};

std::vector<WidgetState> g_state;

// A keybind widget that shares its row with the checkbox it belongs to.
std::vector<char> g_merged;

int g_active_group = 0;
bool g_show_theme = false;
float g_scale = 1.0f;

// ---------------------------------------------------------------------------
// Platform
// ---------------------------------------------------------------------------

D3DPRESENT_PARAMETERS PresentParameters() {
    D3DPRESENT_PARAMETERS params = {};
    params.Windowed = TRUE;
    params.SwapEffect = D3DSWAPEFFECT_DISCARD;
    params.BackBufferFormat = D3DFMT_UNKNOWN;
    params.EnableAutoDepthStencil = FALSE;
    params.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    return params;
}

bool CreateDevice(HWND window) {
    if ((g_d3d = Direct3DCreate9(D3D_SDK_VERSION)) == nullptr) {
        return false;
    }
    D3DPRESENT_PARAMETERS params = PresentParameters();
    return SUCCEEDED(g_d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL,
                                         window, D3DCREATE_HARDWARE_VERTEXPROCESSING,
                                         &params, &g_device));
}

void DestroyDevice() {
    if (g_device) {
        g_device->Release();
        g_device = nullptr;
    }
    if (g_d3d) {
        g_d3d->Release();
        g_d3d = nullptr;
    }
}

LRESULT WINAPI WndProc(HWND window, UINT message, WPARAM wparam, LPARAM lparam) {
    if (ImGui_ImplWin32_WndProcHandler(window, message, wparam, lparam)) {
        return true;
    }
    switch (message) {
        case WM_DESTROY:
            g_running = false;
            PostQuitMessage(0);
            return 0;
        case WM_KEYDOWN:
            if (wparam == VK_ESCAPE) {
                g_running = false;
            }
            return 0;
        default:
            break;
    }
    return DefWindowProcW(window, message, wparam, lparam);
}

// ---------------------------------------------------------------------------
// Text helpers
// ---------------------------------------------------------------------------

const char *KeyName(int key) {
    static char name[32];
    if (key == 0) {
        return "NONE";
    }
    if (key >= 'A' && key <= 'Z') {
        std::snprintf(name, sizeof(name), "%c", static_cast<char>(key));
        return name;
    }
    if (key >= '0' && key <= '9') {
        std::snprintf(name, sizeof(name), "%c", static_cast<char>(key));
        return name;
    }
    if (key >= VK_F1 && key <= VK_F12) {
        std::snprintf(name, sizeof(name), "F%d", key - VK_F1 + 1);
        return name;
    }
    switch (key) {
        case VK_LBUTTON: return "MOUSE1";
        case VK_RBUTTON: return "MOUSE2";
        case VK_MBUTTON: return "MOUSE3";
        case VK_SPACE: return "SPACE";
        case VK_SHIFT: return "LSHIFT";
        case VK_CONTROL: return "LCONTROL";
        case VK_MENU: return "LALT";
        case VK_TAB: return "TAB";
        case VK_INSERT: return "INSERT";
        case VK_DELETE: return "DELETE";
        case VK_HOME: return "HOME";
        case VK_END: return "END";
        case VK_XBUTTON1: return "MOUSE4";
        case VK_XBUTTON2: return "MOUSE5";
        default: std::snprintf(name, sizeof(name), "0x%02X", key); return name;
    }
}

// `##` starts an imgui id: the text after it is not drawn. A caption that is
// only an id ("##legit key") therefore has no visible part, so show the id
// itself, which is what the payload used to name the binding.
std::string Visible(const char *label) {
    std::string text(label ? label : "");
    const size_t hash = text.find("##");
    if (hash == 0) {
        text.erase(0, 2);
    } else if (hash != std::string::npos) {
        text.erase(hash);
    }
    while (!text.empty() && (text.back() == ' ' || text.back() == '?')) {
        text.pop_back();
    }
    if (text.empty()) {
        text = "(unnamed)";
    }
    return text;
}

// A tooltip row's text is prose ("rounds mouse values to natural..."). Those
// are `?` descriptions, not body copy -- the real menu shows them on hover.
// Short ones are inline hints and are drawn; long ones are skipped here.
bool InlineHint(const char *text) {
    return text && std::strlen(text) > 0 && std::strlen(text) <= 22;
}

// ---------------------------------------------------------------------------
// Glyphs. Tahoma has no gear or question glyph we can trust at 9px, so these
// are drawn from primitives at the size the screenshots show.
// ---------------------------------------------------------------------------

void DrawGear(ImDrawList *draw, ImVec2 centre, float radius, ImU32 colour) {
    draw->AddCircle(centre, radius * 0.52f, colour, 10, 1.0f);
    for (int tooth = 0; tooth < 6; ++tooth) {
        const float angle = (3.14159265f / 3.0f) * static_cast<float>(tooth);
        const ImVec2 from(centre.x + std::cos(angle) * radius * 0.62f,
                          centre.y + std::sin(angle) * radius * 0.62f);
        const ImVec2 to(centre.x + std::cos(angle) * radius,
                        centre.y + std::sin(angle) * radius);
        draw->AddLine(from, to, colour, 1.0f);
    }
}

void DrawHelp(ImDrawList *draw, ImVec2 centre, ImU32 colour) {
    const char *mark = "?";
    const ImVec2 size = ImGui::CalcTextSize(mark);
    draw->AddText(ImVec2(centre.x - size.x * 0.5f, centre.y - size.y * 0.5f),
                  colour, mark);
}

void DrawChevron(ImDrawList *draw, ImVec2 centre, ImU32 colour) {
    draw->AddTriangleFilled(ImVec2(centre.x - 4.0f, centre.y - 2.0f),
                            ImVec2(centre.x + 4.0f, centre.y - 2.0f),
                            ImVec2(centre.x, centre.y + 2.5f), colour);
}

// ---------------------------------------------------------------------------
// Group panel: an outlined child whose heading breaks the top border, with the
// chevron the captures show on the left of the title.
// ---------------------------------------------------------------------------

struct GroupScope {
    ImVec2 origin;
    float width = 0.0f;
    ImVec2 content_min;
    ImVec2 content_max;
};

void GroupBegin(GroupScope &scope, const char *title, float width) {
    scope.origin = ImGui::GetCursorScreenPos();
    scope.width = width;
    ImGui::BeginGroup();
    ImGui::Dummy(ImVec2(width, 13.0f));  // label band
    ImGui::Indent(8.0f);
    ImGui::BeginGroup();
    ImGui::Dummy(ImVec2(0.0f, 1.0f));
    scope.content_min = ImGui::GetCursorScreenPos();
}

float GroupEnd(GroupScope &scope, const char *title) {
    scope.content_max = ImGui::GetCursorScreenPos();
    ImGui::EndGroup();
    ImGui::Unindent(8.0f);
    ImGui::EndGroup();

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const ImVec2 top_left = scope.origin;
    const ImVec2 bottom_right(scope.origin.x + scope.width,
                              scope.content_max.y + 6.0f);

    draw->AddRectFilled(top_left, bottom_right, kColGroup, 3.0f);
    draw->AddRect(top_left, bottom_right, kColBorder, 3.0f, 0, 1.0f);

    if (title && title[0]) {
        ImGui::PushFont(g_fontSmall);
        const ImVec2 size = ImGui::CalcTextSize(title);
        ImGui::PopFont();
        const float label_x = top_left.x + 16.0f;
        // Wipe the border under the label so the title sits on it.
        draw->AddRectFilled(ImVec2(label_x - 4.0f, top_left.y - size.y * 0.5f - 2.0f),
                            ImVec2(label_x + size.x + 4.0f, top_left.y + size.y * 0.5f + 2.0f),
                            kColGroup);
        DrawChevron(draw, ImVec2(label_x - 6.0f, top_left.y),
                    kColDim);
        ImGui::PushFont(g_fontSmall);
        draw->AddText(g_fontSmall, g_fontSmall->FontSize,
                      ImVec2(label_x + 2.0f, top_left.y - size.y * 0.5f), kColDim,
                      title);
        ImGui::PopFont();
    }

    ImGui::SetCursorScreenPos(ImVec2(scope.origin.x, bottom_right.y + 8.0f));
    return bottom_right.y + 8.0f;
}

// ---------------------------------------------------------------------------
// Row primitives. Each row is one full-width item drawn with the draw list so
// the 9px checkbox and 5px slider track match the captures instead of inheriting
// imgui's default frame metrics.
// ---------------------------------------------------------------------------

float RowHeight() { return ImGui::GetTextLineHeight() + 5.0f; }

bool RowCheckbox(const char *label, bool *value, bool help, bool gear, bool gold) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float height = RowHeight();
    const bool pressed = ImGui::InvisibleButton("##row", ImVec2(width, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const ImVec2 box(origin.x, origin.y + (height - 9.0f) * 0.5f);
    const ImVec2 box_end(box.x + 9.0f, box.y + 9.0f);
    if (*value) {
        draw->AddRectFilled(box, box_end, kColAccent, 2.0f);
        draw->AddRect(box, box_end, kColAccent, 2.0f);
    } else {
        draw->AddRectFilled(box, box_end, kColFrame, 2.0f);
        draw->AddRect(box, box_end, kColEdge, 2.0f);
    }

    const ImVec2 text_pos(origin.x + 14.0f,
                          origin.y + (height - ImGui::GetTextLineHeight()) * 0.5f);
    draw->AddText(text_pos, gold ? kColGold : kColDim, label);

    float right = origin.x + width;
    if (help) {
        DrawHelp(draw, ImVec2(right - 2.0f, origin.y + height * 0.5f), kColDim);
        right -= 14.0f;
    }
    if (gear) {
        DrawGear(draw, ImVec2(right - 5.0f, origin.y + height * 0.5f), 4.5f, kColDim);
    }

    if (pressed) {
        *value = !*value;
    }
    ImGui::PopID();
    return pressed;
}

void RowKeybind(const char *label, WidgetState &state) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float height = RowHeight();
    const bool pressed = ImGui::InvisibleButton("##row", ImVec2(width, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const float text_y = origin.y + (height - ImGui::GetTextLineHeight()) * 0.5f;
    draw->AddText(ImVec2(origin.x, text_y), kColDim, label);

    // `key: NONE` chip, 56x15, right aligned.
    char chip[64];
    std::snprintf(chip, sizeof(chip), "key: %s",
                  state.key_waiting ? "..." : KeyName(state.key));
    ImGui::PushFont(g_fontSmall);
    const ImVec2 size = ImGui::CalcTextSize(chip);
    const ImVec2 chip_end(origin.x + width, origin.y + height);
    const ImVec2 chip_start(chip_end.x - std::max(56.0f, size.x + 10.0f),
                            chip_end.y - 15.0f);
    draw->AddRectFilled(chip_start, chip_end, kColButton, 2.0f);
    draw->AddRect(chip_start, chip_end, kColBorder, 2.0f);
    draw->AddText(ImVec2(chip_start.x + 5.0f, chip_start.y + 2.0f),
                  state.key_waiting ? kColAccent : kColDim, chip);
    ImGui::PopFont();

    DrawGear(draw, ImVec2(chip_start.x - 10.0f, origin.y + height * 0.5f), 4.5f,
             kColDim);

    if (pressed) {
        state.key_waiting = true;
    }
    if (state.key_waiting) {
        for (int key = 1; key < 255; ++key) {
            if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(key), false)) {
                state.key = key;
                state.key_waiting = false;
                break;
            }
        }
    }
    ImGui::PopID();
}

void RowSlider(const char *label, WidgetState &state, float vmin, float vmax,
               const char *format, bool help) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float height = ImGui::GetTextLineHeight() + 11.0f;
    const bool pressed = ImGui::InvisibleButton("##row", ImVec2(width, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    char value[48];
    std::snprintf(value, sizeof(value), format, state.value);

    ImGui::PushFont(g_fontSmall);
    draw->AddText(origin, kColDim, label);
    const ImVec2 label_size = ImGui::CalcTextSize(label);
    draw->AddText(ImVec2(origin.x + label_size.x + 4.0f, origin.y), kColText, value);
    ImGui::PopFont();

    if (help) {
        DrawHelp(draw, ImVec2(origin.x + width - 2.0f, origin.y + 5.0f), kColDim);
    }

    const float track_y = origin.y + ImGui::GetTextLineHeight() + 3.0f;
    const ImVec2 track_start(origin.x, track_y);
    const ImVec2 track_end(origin.x + width - (help ? 12.0f : 0.0f), track_y + 5.0f);
    const float span = (vmax > vmin) ? (state.value - vmin) / (vmax - vmin) : 0.0f;
    draw->AddRectFilled(track_start, track_end, kColFrame, 2.0f);
    const float fill_x = track_start.x + (track_end.x - track_start.x) *
                                              std::min(std::max(span, 0.0f), 1.0f);
    if (fill_x > track_start.x + 1.0f) {
        draw->AddRectFilled(track_start,
                            ImVec2(fill_x, track_end.y), kColAccent, 2.0f);
    }

    if (pressed) {
        ImGui::SetActiveID(ImGui::GetID("##track"), ImGui::GetCurrentWindow());
    }
    if (ImGui::GetActiveID() == ImGui::GetID("##track") &&
        ImGui::IsMouseDown(ImGuiMouseButton_Left)) {
        const float mouse = ImGui::GetIO().MousePos.x;
        const float ratio = (track_end.x - track_start.x) > 0.0f
                                ? (mouse - track_start.x) / (track_end.x - track_start.x)
                                : 0.0f;
        state.value = vmin + std::min(std::max(ratio, 0.0f), 1.0f) * (vmax - vmin);
    }
    if (!ImGui::IsMouseDown(ImGuiMouseButton_Left) &&
        ImGui::GetActiveID() == ImGui::GetID("##track")) {
        ImGui::ClearActiveID();
    }
    ImGui::PopID();
}

void RowCombo(const char *label, WidgetState &state, const char *const *items,
              int count, bool gear) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float field_w = std::min(150.0f, width);
    const float height = 18.0f;
    const bool pressed = ImGui::InvisibleButton("##combo", ImVec2(field_w, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const bool hovered = ImGui::IsItemHovered();
    const ImVec2 field_end(origin.x + field_w, origin.y + height);
    draw->AddRectFilled(origin, field_end,
                        hovered ? kColFrameHi : kColFrame, 2.0f);
    draw->AddRect(origin, field_end, kColBorder, 2.0f);
    const int index = (count > 0) ? ((state.integer % count) + count) % count : 0;
    ImGui::PushFont(g_fontSmall);
    draw->AddText(ImVec2(origin.x + 6.0f, origin.y + 3.0f), kColDim,
                  (count > 0) ? items[index] : "");
    ImGui::PopFont();
    DrawChevron(draw, ImVec2(field_end.x - 8.0f, origin.y + height * 0.5f), kColDim);
    if (gear) {
        DrawGear(draw, ImVec2(origin.x + width - 5.0f, origin.y + height * 0.5f),
                 4.5f, kColDim);
    }

    if (pressed) {
        ImGui::OpenPopup("##options");
    }
    if (ImGui::BeginPopup("##options")) {
        for (int item = 0; item < count; ++item) {
            if (ImGui::Selectable(items[item], item == index)) {
                state.integer = item;
            }
        }
        ImGui::EndPopup();
    }
    ImGui::PopID();
}

void RowColour(const char *label, WidgetState &state, bool alpha, bool gear) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = ImGui::GetContentRegionAvail().x;
    const float height = RowHeight();
    const bool pressed = ImGui::InvisibleButton("##colour", ImVec2(width, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const float text_y = origin.y + (height - ImGui::GetTextLineHeight()) * 0.5f;
    draw->AddText(ImVec2(origin.x, text_y), kColDim, label);

    const ImVec2 swatch_end(origin.x + width, origin.y + (height - 14.0f) * 0.5f + 14.0f);
    const ImVec2 swatch_start(swatch_end.x - 13.0f, swatch_end.y - 14.0f);
    const ImU32 fill = ImGui::ColorConvertFloat4ToU32(
        ImVec4(state.colour[0], state.colour[1], state.colour[2], 1.0f));
    if (alpha && state.colour[3] < 0.999f) {
        // Checkerboard for the Border/BorderShadow rows, as the stills show.
        for (float y = swatch_start.y; y < swatch_end.y; y += 4.0f) {
            for (float x = swatch_start.x; x < swatch_end.x; x += 4.0f) {
                const bool light = (static_cast<int>((x - swatch_start.x) / 4.0f) +
                                    static_cast<int>((y - swatch_start.y) / 4.0f)) & 1;
                draw->AddRectFilled(ImVec2(x, y),
                                    ImVec2(std::min(x + 4.0f, swatch_end.x),
                                           std::min(y + 4.0f, swatch_end.y)),
                                    light ? IM_COL32(0x8A, 0x8A, 0x8A, 255)
                                          : IM_COL32(0x3A, 0x3A, 0x3A, 255));
            }
        }
    } else {
        draw->AddRectFilled(swatch_start, swatch_end, fill, 3.0f);
    }
    draw->AddRect(swatch_start, swatch_end, kColBorder, 3.0f);

    if (gear) {
        DrawGear(draw, ImVec2(swatch_start.x - 12.0f, origin.y + height * 0.5f),
                 4.5f, kColDim);
    }
    if (pressed) {
        ImGui::OpenPopup("##picker");
    }
    if (ImGui::BeginPopup("##picker")) {
        ImGui::ColorPicker4("##picker4", state.colour,
                            ImGuiColorEditFlags_AlphaBar |
                                ImGuiColorEditFlags_AlphaPreviewHalf);
        ImGui::EndPopup();
    }
    ImGui::PopID();
}

void RowButton(const char *label, float width_hint) {
    ImGui::PushID(label);
    const ImVec2 origin = ImGui::GetCursorScreenPos();
    const float width = std::min(width_hint, ImGui::GetContentRegionAvail().x);
    const float height = 18.0f;
    const bool pressed = ImGui::InvisibleButton("##button", ImVec2(width, height));

    ImDrawList *draw = ImGui::GetWindowDrawList();
    const bool hovered = ImGui::IsItemHovered();
    draw->AddRectFilled(origin, ImVec2(origin.x + width, origin.y + height),
                        hovered ? kColButtonHi : kColButton, 2.0f);
    draw->AddRect(origin, ImVec2(origin.x + width, origin.y + height), kColBorder,
                  2.0f);
    const ImVec2 size = ImGui::CalcTextSize(label);
    draw->AddText(ImVec2(origin.x + (width - size.x) * 0.5f,
                         origin.y + (height - size.y) * 0.5f),
                  kColDim, label);
    (void)pressed;
    ImGui::PopID();
}

void RowInputText(const char *hint, WidgetState &state) {
    ImGui::PushID(hint);
    const float width = ImGui::GetContentRegionAvail().x;
    ImGui::PushFont(g_fontSmall);
    ImGui::PushStyleColor(ImGuiCol_FrameBg, ImGui::ColorConvertU32ToFloat4(kColWindow));
    ImGui::PushStyleColor(ImGuiCol_Border, ImGui::ColorConvertU32ToFloat4(kColBorder));
    ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(5.0f, 3.0f));
    ImGui::SetNextItemWidth(width);
    ImGui::InputTextWithHint("##input", hint, state.text, sizeof(state.text));
    ImGui::PopStyleVar();
    ImGui::PopStyleColor(2);
    ImGui::PopFont();
    ImGui::PopID();
}

// ---------------------------------------------------------------------------
// Widget dispatch
// ---------------------------------------------------------------------------

float SliderMin(const char *only_label) {
    if (only_label && std::strstr(only_label, "fov") != nullptr) {
        return 0.0f;
    }
    return 0.0f;
}

void DrawWidget(const PrevWidget &widget, int index) {
    WidgetState &state = g_state[static_cast<size_t>(index)];
    const std::string caption = Visible(widget.label);
    switch (widget.kind) {
        case PREV_CHECKBOX: {
            const bool gold = std::strstr(caption.c_str(), "?") != nullptr;
            RowCheckbox(caption.c_str(), &state.checked, false, false, gold);
            break;
        }
        case PREV_SLIDER_INT: {
            if (widget.detail && widget.detail[0]) {
                char *end = nullptr;
                const long parsed = std::strtol(widget.detail + 5, &end, 10);
                state.value = static_cast<float>(parsed);
            }
            RowSlider(caption.c_str(), state, 0.0f, 128.0f, "%d", false);
            break;
        }
        case PREV_SLIDER_FLOAT: {
            if (widget.detail && widget.detail[0]) {
                char *end = nullptr;
                const double parsed = std::strtod(widget.detail + 5, &end);
                state.value = static_cast<float>(parsed);
            }
            const bool percent = std::strstr(caption.c_str(), "hitchance") != nullptr ||
                                 std::strstr(caption.c_str(), "chance") != nullptr ||
                                 std::strstr(caption.c_str(), "strength") != nullptr;
            if (percent) {
                RowSlider(caption.c_str(), state, 0.0f, 100.0f, "%.0f%%", false);
            } else {
                RowSlider(caption.c_str(), state, 0.0f, 10.0f, "%.2f", false);
            }
            break;
        }
        case PREV_COLOR:
            RowColour(caption.c_str(), state, false, true);
            break;
        case PREV_KEYBIND:
            RowKeybind(caption.c_str(), state);
            break;
        case PREV_COMBO: {
            // The item lists live behind pointers the payload builds at run
            // time; the count it passes is what the export recorded.
            static const char *const named[] = {"crosshair", "friends", "head",
                                                "default", "none"};
            int count = 5;
            if (widget.detail && widget.detail[0]) {
                const char *digits = widget.detail;
                while (*digits && (*digits < '0' || *digits > '9')) {
                    ++digits;
                }
                if (*digits) {
                    count = std::atoi(digits);
                }
            }
            if (count < 1) {
                count = 1;
            }
            if (count > 5) {
                count = 5;
            }
            // `crosshair` is the value the captures show as the current entry.
            state.integer = (state.integer < 0) ? 0 : state.integer;
            RowCombo(caption.c_str(), state, named, count, true);
            break;
        }
        case PREV_INPUT_TEXT:
            RowInputText(caption.c_str(), state);
            break;
        case PREV_BUTTON:
            RowButton(caption.c_str(), 60.0f);
            break;
        case PREV_TEXT:
            if (InlineHint(widget.label)) {
                ImGui::PushFont(g_fontSmall);
                ImGui::PushStyleColor(ImGuiCol_Text,
                                      ImGui::ColorConvertU32ToFloat4(kColDim));
                ImGui::TextUnformatted(widget.label);
                ImGui::PopStyleColor();
                ImGui::PopFont();
            }
            break;
        case PREV_HEADER:
        case PREV_SPACING:
        default:
            break;
    }
}

// Once a group's widgets are drawn, rows baselines drift apart because imgui
// adds ItemSpacing between items. Keep the rhythm the captures show: 3px.
void ApplyRowSpacing() {
    ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(4.0f, 3.0f));
}

// ---------------------------------------------------------------------------
// Pages
// ---------------------------------------------------------------------------

// A page is one outlined group. Its widgets are drawn in registration order,
// with a keybind folded onto the row of the checkbox it binds when the config
// keys line up (`legit_enable` / `legit_enable_key`), which is how the captures
// show them.
float RenderPage(int page_index, float x, float width) {
    const PrevPage &page = kPages[page_index];
    ImGui::SetCursorPos(ImVec2(x, kColumnPad));
    const float top = ImGui::GetCursorScreenPos().y;

    ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(4.0f, 3.0f));
    GroupScope group;
    GroupBegin(group, page.name, width);

    // Pre-pass: which keybinds are consumed by a preceding checkbox.
    std::vector<int> claimed(kWidgetCount, 0);
    for (int i = 0; i < kWidgetCount; ++i) {
        const PrevWidget &widget = kWidgets[i];
        if (widget.page != page_index || widget.kind != PREV_CHECKBOX) {
            continue;
        }
        if (!widget.config_key) {
            continue;
        }
        for (int j = i + 1; j < kWidgetCount && j < i + 4; ++j) {
            const PrevWidget &next = kWidgets[j];
            if (next.page != page_index || next.kind == PREV_CHECKBOX) {
                break;
            }
            if (next.kind != PREV_KEYBIND || !next.config_key) {
                continue;
            }
            const std::string expected = std::string(widget.config_key) + "_key";
            if (expected == next.config_key) {
                claimed[static_cast<size_t>(j)] = 1;
            }
            break;
        }
    }

    for (int i = 0; i < kWidgetCount; ++i) {
        const PrevWidget &widget = kWidgets[i];
        if (widget.page != page_index) {
            continue;
        }
        if (claimed[static_cast<size_t>(i)]) {
            continue;
        }

        if (widget.kind == PREV_CHECKBOX) {
            // Does a keybind belong to this checkbox?
            int key_index = -1;
            if (widget.config_key) {
                const std::string expected = std::string(widget.config_key) + "_key";
                for (int j = i + 1; j < kWidgetCount && j < i + 4; ++j) {
                    if (kWidgets[j].page != page_index ||
                        kWidgets[j].kind == PREV_CHECKBOX) {
                        break;
                    }
                    if (kWidgets[j].kind == PREV_KEYBIND && kWidgets[j].config_key &&
                        expected == kWidgets[j].config_key) {
                        key_index = j;
                        break;
                    }
                }
            }

            const std::string caption = Visible(widget.label);
            const bool has_help = (i + 2 < kWidgetCount) &&
                                  kWidgets[i + 2].page == page_index &&
                                  kWidgets[i + 2].kind == PREV_TEXT;
            const bool gold = std::strstr(widget.config_key ? widget.config_key : "",
                                          "exploits_") != nullptr;

            if (key_index >= 0) {
                // Row: checkbox label, gear, then the key chip at the right.
                WidgetState &check_state = g_state[static_cast<size_t>(i)];
                WidgetState &key_state = g_state[static_cast<size_t>(key_index)];
                ImGui::PushID(i);
                const ImVec2 origin = ImGui::GetCursorScreenPos();
                const float row_w = ImGui::GetContentRegionAvail().x;
                const float height = RowHeight();
                const bool pressed =
                    ImGui::InvisibleButton("##row", ImVec2(row_w, height));

                ImDrawList *draw = ImGui::GetWindowDrawList();
                const ImVec2 box(origin.x, origin.y + (height - 9.0f) * 0.5f);
                const ImVec2 box_end(box.x + 9.0f, box.y + 9.0f);
                if (check_state.checked) {
                    draw->AddRectFilled(box, box_end, kColAccent, 2.0f);
                    draw->AddRect(box, box_end, kColAccent, 2.0f);
                } else {
                    draw->AddRectFilled(box, box_end, kColFrame, 2.0f);
                    draw->AddRect(box, box_end, kColEdge, 2.0f);
                }
                const ImVec2 text_pos(origin.x + 14.0f,
                                      origin.y + (height - ImGui::GetTextLineHeight()) * 0.5f);
                draw->AddText(text_pos, gold ? kColGold : kColDim, caption.c_str());

                char chip[64];
                std::snprintf(chip, sizeof(chip), "key: %s",
                              key_state.key_waiting ? "..." : KeyName(key_state.key));
                ImGui::PushFont(g_fontSmall);
                const ImVec2 chip_size = ImGui::CalcTextSize(chip);
                const ImVec2 chip_end(origin.x + row_w, origin.y + height);
                const ImVec2 chip_start(chip_end.x - std::max(56.0f, chip_size.x + 10.0f),
                                        chip_end.y - 15.0f);
                draw->AddRectFilled(chip_start, chip_end, kColButton, 2.0f);
                draw->AddRect(chip_start, chip_end, kColBorder, 2.0f);
                draw->AddText(ImVec2(chip_start.x + 5.0f, chip_start.y + 2.0f),
                              key_state.key_waiting ? kColAccent : kColDim, chip);
                ImGui::PopFont();
                DrawGear(draw, ImVec2(chip_start.x - 10.0f, origin.y + height * 0.5f),
                         4.5f, kColDim);

                if (pressed) {
                    if (ImGui::GetIO().KeyCtrl) {
                        key_state.key_waiting = true;
                    } else {
                        check_state.checked = !check_state.checked;
                    }
                }
                if (key_state.key_waiting) {
                    for (int key = 1; key < 255; ++key) {
                        if (ImGui::IsKeyPressed(static_cast<ImGuiKey>(key), false)) {
                            key_state.key = key;
                            key_state.key_waiting = false;
                            break;
                        }
                    }
                }
                ImGui::PopID();
            } else {
                WidgetState &check_state = g_state[static_cast<size_t>(i)];
                RowCheckbox(caption.c_str(), &check_state.checked, has_help,
                            std::strcmp(page.name, "global") == 0, gold);
            }
            continue;
        }

        DrawWidget(widget, i);
    }

    ImGui::PopStyleVar();
    return GroupEnd(group, page.name) - top;
}

const char *TabLabel(int group) {
    switch (group) {
        case 2: return "players";
        case 7: return "logger";
        case 8: return "playerlist";
        case 9: return "theme";
        default: return kGroupNames[group];
    }
}

// ---------------------------------------------------------------------------
// Draw
// ---------------------------------------------------------------------------

void DrawHeader(ImVec2 origin) {
    ImDrawList *draw = ImGui::GetWindowDrawList();
    ImGui::PushFont(g_fontTabs);
    draw->AddText(ImVec2(origin.x + 12.0f, origin.y + 17.0f), kColText, "kirkware");
    ImGui::PopFont();

    draw->AddLine(ImVec2(origin.x + 64.0f, origin.y + 15.0f),
                  ImVec2(origin.x + 64.0f, origin.y + 33.0f), kColBorder, 1.0f);

    float x = origin.x + 74.0f;
    ImGui::PushFont(g_fontTabs);
    for (int group = 0; group < kGroupCount; ++group) {
        if (group == 9) {
            continue;  // theme editor opens from the footer glyph
        }
        const char *label = TabLabel(group);
        const ImVec2 size = ImGui::CalcTextSize(label);
        const bool active = (g_active_group == group && !g_show_theme);

        ImGui::SetCursorScreenPos(ImVec2(x - 2.0f, origin.y + 12.0f));
        ImGui::PushID(group);
        if (ImGui::InvisibleButton("##tab", ImVec2(size.x + 4.0f, 24.0f))) {
            g_active_group = group;
            g_show_theme = false;
        }
        const bool hovered = ImGui::IsItemHovered();
        ImGui::PopID();

        draw->AddText(ImVec2(x, origin.y + 17.0f),
                      active ? kColText : (hovered ? kColDim : kColDim), label);
        x += size.x + 7.0f;
    }
    ImGui::PopFont();
}

void DrawFooter(ImVec2 origin) {
    ImDrawList *draw = ImGui::GetWindowDrawList();
    const float y = origin.y + kFooterY;

    // Small filler glyph on the left; in the captures it is a muted mark that
    // opens the theme editor.
    const ImVec2 glyph(origin.x + 15.0f, y + 14.0f);
    draw->AddCircleFilled(glyph, 4.0f, kColAccent);
    draw->AddCircleFilled(ImVec2(glyph.x + 1.3f, glyph.y - 1.3f), 1.6f, kColWindow);

    ImGui::SetCursorScreenPos(ImVec2(origin.x + 8.0f, y + 4.0f));
    ImGui::PushID("themebtn");
    if (ImGui::InvisibleButton("##theme", ImVec2(18.0f, 22.0f))) {
        g_show_theme = !g_show_theme;
    }
    ImGui::PopID();

    ImGui::PushFont(g_fontSmall);
    const char *user = "zzz";
    const ImVec2 size = ImGui::CalcTextSize(user);
    draw->AddText(ImVec2(origin.x + kMenuW - 14.0f - size.x, y + 13.0f), kColDim,
                  user);
    ImGui::PopFont();

    draw->AddLine(ImVec2(origin.x + 1.0f, y),
                  ImVec2(origin.x + kMenuW - 1.0f, y), kColBorder, 1.0f);
}

void DrawThemeEditor(ImVec2 origin) {
    // Rows in the order the stills show, with their sampled values. The two
    // border rows render alpha as a checkerboard.
    static const char *const rows[] = {
        "Scheme", "Text", "TextDisabled", "TextUnsafe", "WindowBg", "FrameBg",
        "FrameBgHovered", "FrameBgActive", "ChildBg", "ChildBg2", "EditorBg",
        "PopupBg", "Button", "ButtonHovered", "ButtonActive", "Border",
        "BorderShadow"};
    static const unsigned values[] = {
        0xAD9AA0, 0xFFFFFF, 0x838383, 0xFFFF00, 0x191819, 0x1B1B1B, 0x262326,
        0x353035, 0x111111, 0x171717, 0x111111, 0x191819, 0x161616, 0x282528,
        0x343034, 0x393438, 0x343034};

    const int row_count = static_cast<int>(sizeof(rows) / sizeof(rows[0]));
    const float width = kContentW - 2.0f * kColumnPad;
    for (int row = 0; row < row_count; ++row) {
        const ImVec2 origin_row = ImGui::GetCursorScreenPos();
        const float avail = ImGui::GetContentRegionAvail().x;
        const float height = RowHeight();
        ImGui::PushID(row);
        ImGui::InvisibleButton("##theme_row", ImVec2(avail, height));
        const bool pressed = ImGui::IsItemClicked();
        ImGui::PopID();

        ImDrawList *draw = ImGui::GetWindowDrawList();
        const float text_y = origin_row.y + (height - ImGui::GetTextLineHeight()) * 0.5f;
        draw->AddText(ImVec2(origin_row.x + 2.0f, text_y), kColDim, rows[row]);

        const ImVec2 swatch_end(origin_row.x + avail - 6.0f,
                                origin_row.y + (height - 14.0f) * 0.5f + 14.0f);
        const ImVec2 swatch_start(swatch_end.x - 13.0f, swatch_end.y - 14.0f);
        const bool alpha = (std::strcmp(rows[row], "Border") == 0 ||
                            std::strcmp(rows[row], "BorderShadow") == 0);
        const ImU32 fill = IM_COL32((values[row] >> 16) & 0xFF,
                                    (values[row] >> 8) & 0xFF, values[row] & 0xFF, 255);
        if (alpha) {
            for (float yy = swatch_start.y; yy < swatch_end.y; yy += 4.0f) {
                for (float xx = swatch_start.x; xx < swatch_end.x; xx += 4.0f) {
                    const bool light =
                        (static_cast<int>((xx - swatch_start.x) / 4.0f) +
                         static_cast<int>((yy - swatch_start.y) / 4.0f)) & 1;
                    draw->AddRectFilled(ImVec2(xx, yy),
                                        ImVec2(std::min(xx + 4.0f, swatch_end.x),
                                               std::min(yy + 4.0f, swatch_end.y)),
                                        light ? IM_COL32(0x8A, 0x8A, 0x8A, 255)
                                              : IM_COL32(0x3A, 0x3A, 0x3A, 255));
                }
            }
        } else {
            draw->AddRectFilled(swatch_start, swatch_end, fill, 3.0f);
        }
        draw->AddRect(swatch_start, swatch_end, kColBorder, 3.0f);
        if (pressed) {
            g_state[0].integer = row;
        }
    }

    ImGui::Dummy(ImVec2(0.0f, 6.0f));
    RowButton("reset", 145.0f);
    (void)width;
}

void DrawMenu() {
    const ImGuiViewport *viewport = ImGui::GetMainViewport();
    ImGui::SetNextWindowPos(viewport->Pos);
    ImGui::SetNextWindowSize(viewport->Size);
    ImGui::Begin("##stage", nullptr,
                 ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize |
                     ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoCollapse |
                     ImGuiWindowFlags_NoScrollbar |
                     ImGuiWindowFlags_NoBringToFrontOnFocus |
                     ImGuiWindowFlags_NoBackground);

    const ImVec2 menu_pos(kMenuX * g_scale, kMenuY * g_scale);
    const ImVec2 menu_size(kMenuW * g_scale, kMenuH * g_scale);

    ImGui::SetCursorScreenPos(menu_pos);
    ImGui::PushStyleColor(ImGuiCol_WindowBg,
                          ImGui::ColorConvertU32ToFloat4(kColWindow));
    ImGui::PushStyleColor(ImGuiCol_Border,
                          ImGui::ColorConvertU32ToFloat4(kColEdge));
    ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(0.0f, 0.0f));
    ImGui::PushStyleVar(ImGuiStyleVar_WindowRounding, 5.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_WindowBorderSize, 1.0f);
    ImGui::Begin("##kirkware_main", nullptr,
                 ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoResize |
                     ImGuiWindowFlags_NoMove | ImGuiWindowFlags_NoScrollbar |
                     ImGuiWindowFlags_NoScrollWithMouse |
                     ImGuiWindowFlags_NoSavedSettings);

    const ImVec2 origin = ImGui::GetWindowPos();
    DrawHeader(origin);

    ImGui::SetCursorPos(ImVec2(kContentX, kContentY));
    ImGui::PushStyleColor(ImGuiCol_ChildBg,
                          ImGui::ColorConvertU32ToFloat4(kColChild));
    ImGui::PushStyleColor(ImGuiCol_Border,
                          ImGui::ColorConvertU32ToFloat4(kColBorder));
    ImGui::PushStyleVar(ImGuiStyleVar_ChildRounding, 3.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_ChildBorderSize, 1.0f);
    ImGui::PushStyleVar(ImGuiStyleVar_ScrollbarSize, 4.0f);
    ImGui::PushStyleColor(ImGuiCol_ScrollbarBg,
                          ImGui::ColorConvertU32ToFloat4(kColChild));
    ImGui::PushStyleColor(ImGuiCol_ScrollbarGrab,
                          ImGui::ColorConvertU32ToFloat4(kColAccent));
    ImGui::PushStyleColor(ImGuiCol_ScrollbarGrabHovered,
                          ImGui::ColorConvertU32ToFloat4(kColAccent));
    ImGui::PushStyleColor(ImGuiCol_ScrollbarGrabActive,
                          ImGui::ColorConvertU32ToFloat4(kColAccent));
    ImGui::BeginChild("##content", ImVec2(kContentW, kContentH),
                      ImGuiChildFlags_Borders);

    const float column_w = (kContentW - 2.0f * kColumnPad - kColumnGap) * 0.5f;

    if (g_show_theme) {
        ImGui::SetCursorPos(ImVec2(kColumnPad, kColumnPad));
        ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(4.0f, 0.0f));
        GroupScope group;
        GroupBegin(group, "theme", kContentW - 2.0f * kColumnPad);
        DrawThemeEditor(origin);
        ImGui::PopStyleVar();
        GroupEnd(group, "theme");
    } else {
        // Left column (window_flag 0), then right column (window_flag 1).
        // Column height is whichever is taller; the child scrolls as one.
        float left_bottom = 0.0f;
        float right_bottom = 0.0f;
        const float left_x = kColumnPad;
        const float right_x = kColumnPad + column_w + kColumnGap;

        ImGui::SetCursorPos(ImVec2(left_x, kColumnPad));
        for (int page = 0; page < kPageCount; ++page) {
            if (kPages[page].group != g_active_group || kPages[page].window_flag != 0) {
                continue;
            }
            RenderPage(page, left_x, column_w);
            left_bottom = ImGui::GetCursorPosY();
        }

        ImGui::SetCursorPos(ImVec2(right_x, kColumnPad));
        for (int page = 0; page < kPageCount; ++page) {
            if (kPages[page].group != g_active_group || kPages[page].window_flag != 1) {
                continue;
            }
            RenderPage(page, right_x, column_w);
            right_bottom = ImGui::GetCursorPosY();
        }

        ImGui::SetCursorPos(ImVec2(kColumnPad, std::max(left_bottom, right_bottom)));
        ImGui::Dummy(ImVec2(1.0f, 1.0f));
    }

    ImGui::EndChild();
    ImGui::PopStyleColor(5);
    ImGui::PopStyleVar(3);
    ImGui::PopStyleColor(2);

    DrawFooter(origin);

    ImGui::End();
    ImGui::PopStyleVar(3);
    ImGui::PopStyleColor(2);

    // Watermark, top right of the viewport: `kirkware | zzz`.
    ImDrawList *draw = ImGui::GetWindowDrawList();
    ImGui::PushFont(g_fontSmall);
    const char *watermark = "kirkware   |   zzz";
    const ImVec2 size = ImGui::CalcTextSize(watermark);
    const ImVec2 mark_pos(viewport->Size.x - size.x - 12.0f, 8.0f);
    draw->AddText(mark_pos, kColDim, watermark);
    ImGui::PopFont();

    ImGui::End();
}

}  // namespace

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, PWSTR, int) {
    WNDCLASSEXW window_class = {};
    window_class.cbSize = sizeof(window_class);
    window_class.style = CS_CLASSDC;
    window_class.lpfnWndProc = WndProc;
    window_class.hInstance = instance;
    window_class.lpszClassName = L"KirkwarePreview";
    RegisterClassExW(&window_class);

    RECT wanted = {0, 0, static_cast<LONG>(kRefWidth), static_cast<LONG>(kRefHeight)};
    AdjustWindowRect(&wanted, WS_OVERLAPPEDWINDOW, FALSE);

    HWND window = CreateWindowW(window_class.lpszClassName,
                                L"kirkware menu preview",
                                WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT,
                                wanted.right - wanted.left, wanted.bottom - wanted.top,
                                nullptr, nullptr, instance, nullptr);
    if (window == nullptr) {
        return 1;
    }

    g_state.resize(static_cast<size_t>(kWidgetCount));
    g_merged.assign(static_cast<size_t>(kWidgetCount), 0);
    for (int i = 0; i < kWidgetCount; ++i) {
        if (kWidgets[i].kind == PREV_SLIDER_INT && kWidgets[i].detail &&
            kWidgets[i].detail[0]) {
            g_state[static_cast<size_t>(i)].value =
                static_cast<float>(std::strtod(kWidgets[i].detail + 5, nullptr));
        }
        if (kWidgets[i].kind == PREV_SLIDER_FLOAT && kWidgets[i].detail &&
            kWidgets[i].detail[0]) {
            g_state[static_cast<size_t>(i)].value =
                static_cast<float>(std::strtod(kWidgets[i].detail + 5, nullptr));
        }
    }

    if (!CreateDevice(window)) {
        DestroyWindow(window);
        UnregisterClassW(window_class.lpszClassName, instance);
        return 1;
    }

    ShowWindow(window, SW_SHOWDEFAULT);
    UpdateWindow(window);

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO &io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.LogFilename = nullptr;

    ImFontConfig config;
    config.OversampleH = 3;
    config.OversampleV = 2;
    config.PixelSnapH = true;
    if (GetFileAttributesW(L"C:\\Windows\\Fonts\\tahoma.ttf") != INVALID_FILE_ATTRIBUTES) {
        g_fontBody = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\tahoma.ttf", 11.0f, &config);
        g_fontTabs = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\tahoma.ttf", 12.0f, &config);
        g_fontSmall = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\tahoma.ttf", 10.0f, &config);
    }
    if (g_fontBody == nullptr) {
        g_fontBody = io.Fonts->AddFontDefault();
        g_fontTabs = g_fontBody;
        g_fontSmall = g_fontBody;
    }
    if (g_fontTabs == nullptr) {
        g_fontTabs = g_fontBody;
    }
    if (g_fontSmall == nullptr) {
        g_fontSmall = g_fontBody;
    }
    io.FontDefault = g_fontBody;

    ImGuiStyle &style = ImGui::GetStyle();
    style.WindowRounding = 5.0f;
    style.ChildRounding = 3.0f;
    style.FrameRounding = 2.0f;
    style.PopupRounding = 3.0f;
    style.GrabRounding = 2.0f;
    style.WindowPadding = ImVec2(0.0f, 0.0f);
    style.FramePadding = ImVec2(5.0f, 2.0f);
    style.ItemSpacing = ImVec2(4.0f, 3.0f);
    style.ItemInnerSpacing = ImVec2(4.0f, 2.0f);
    style.ScrollbarSize = 4.0f;
    style.WindowBorderSize = 1.0f;
    style.ChildBorderSize = 1.0f;
    style.FrameBorderSize = 0.0f;
    style.PopupBorderSize = 1.0f;
    style.Colors[ImGuiCol_Text] = ImGui::ColorConvertU32ToFloat4(kColText);
    style.Colors[ImGuiCol_TextDisabled] = ImGui::ColorConvertU32ToFloat4(kColDim);
    style.Colors[ImGuiCol_WindowBg] = ImGui::ColorConvertU32ToFloat4(kColWindow);
    style.Colors[ImGuiCol_ChildBg] = ImGui::ColorConvertU32ToFloat4(kColChild);
    style.Colors[ImGuiCol_PopupBg] = ImGui::ColorConvertU32ToFloat4(kColWindow);
    style.Colors[ImGuiCol_Border] = ImGui::ColorConvertU32ToFloat4(kColBorder);
    style.Colors[ImGuiCol_FrameBg] = ImGui::ColorConvertU32ToFloat4(kColFrame);
    style.Colors[ImGuiCol_FrameBgHovered] = ImGui::ColorConvertU32ToFloat4(kColFrameHi);
    style.Colors[ImGuiCol_FrameBgActive] = ImGui::ColorConvertU32ToFloat4(kColFrameHi);
    style.Colors[ImGuiCol_Button] = ImGui::ColorConvertU32ToFloat4(kColButton);
    style.Colors[ImGuiCol_ButtonHovered] = ImGui::ColorConvertU32ToFloat4(kColButtonHi);
    style.Colors[ImGuiCol_ButtonActive] = ImGui::ColorConvertU32ToFloat4(kColButtonHi);
    style.Colors[ImGuiCol_CheckMark] = ImGui::ColorConvertU32ToFloat4(kColAccent);
    style.Colors[ImGuiCol_SliderGrab] = ImGui::ColorConvertU32ToFloat4(kColAccent);
    style.Colors[ImGuiCol_Header] = ImGui::ColorConvertU32ToFloat4(kColFrameHi);
    style.Colors[ImGuiCol_HeaderHovered] = ImGui::ColorConvertU32ToFloat4(kColFrameHi);
    style.Colors[ImGuiCol_HeaderActive] = ImGui::ColorConvertU32ToFloat4(kColFrameHi);
    style.Colors[ImGuiCol_Separator] = ImGui::ColorConvertU32ToFloat4(kColBorder);

    ImGui_ImplWin32_Init(window);
    ImGui_ImplDX9_Init(g_device);

    // Frame the client area exactly as the reference viewport so the capture
    // can be compared 1:1 at 1280x720.
    RECT client = {};
    GetClientRect(window, &client);
    g_scale = static_cast<float>(client.right) / kRefWidth;

    bool done = false;
    while (!done) {
        MSG message;
        while (PeekMessageW(&message, nullptr, 0U, 0U, PM_REMOVE)) {
            TranslateMessage(&message);
            DispatchMessageW(&message);
            if (message.message == WM_QUIT) {
                done = true;
            }
        }
        if (done || !g_running) {
            break;
        }

        ImGui_ImplDX9_NewFrame();
        ImGui_ImplWin32_NewFrame();
        ImGui::NewFrame();
        DrawMenu();
        ImGui::Render();

        g_device->SetRenderState(D3DRS_ZENABLE, FALSE);
        g_device->SetRenderState(D3DRS_ALPHABLENDENABLE, FALSE);
        g_device->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE);
        // Backdrop approximating the game behind the menu.
        g_device->Clear(0, nullptr, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER,
                        D3DCOLOR_RGBA(26, 26, 28, 255), 1.0f, 0);
        if (SUCCEEDED(g_device->BeginScene())) {
            ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
            g_device->EndScene();
        }
        g_device->Present(nullptr, nullptr, nullptr, nullptr);
    }

    ImGui_ImplDX9_Shutdown();
    ImGui_ImplWin32_Shutdown();
    ImGui::DestroyContext();
    DestroyDevice();
    DestroyWindow(window);
    UnregisterClassW(window_class.lpszClassName, instance);
    return 0;
}
