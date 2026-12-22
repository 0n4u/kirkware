#include "d3d9_texture.h"
#include "resource_ids.h"
#include "kirkware_ui.h"
#include "safe_imgui_config.h"
#include "safe_preview.h"

#include "imgui.h"
#include "imgui_impl_dx9.h"
#include "imgui_impl_win32.h"
#include "misc/freetype/imgui_freetype.h"

#include <d3d9.h>
#include <windows.h>
#include <windowsx.h>

#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <string>

namespace
{

IDirect3D9* g_direct3d = nullptr;
IDirect3DDevice9* g_device = nullptr;
D3DPRESENT_PARAMETERS g_present{};
bool g_resize_active = false;
float g_resize_center_x = 0.0f;
float g_resize_center_y = 0.0f;
int g_drag_x = 0;
int g_drag_y = 0;

// SAFE HOST ADDITION: read-only telemetry. No remote-memory access or file output.
unsigned g_frames = 0;
unsigned g_vertices = 0;
unsigned g_indices = 0;
unsigned g_preview_state = 0;

// Palette from menu-port/generated/palette.h.
void ApplyEvidencePalette()
{
    auto& s = ImGui::GetStyle();
    s.Colors[ImGuiCol_Scheme] = ImVec4(0.678431392f, 0.603921592f, 0.627451003f, 1.0f);
    s.Colors[ImGuiCol_Text] = ImVec4(1.0f, 1.0f, 1.0f, 1.0f);
    s.Colors[ImGuiCol_TextDisabled] = ImVec4(0.541176498f, 0.541176498f, 0.541176498f, 1.0f);
    s.Colors[ImGuiCol_WindowBg] = ImVec4(0.0980392247f, 0.0941176564f, 0.0980392247f, 1.0f);
    s.Colors[ImGuiCol_ChildBg] = ImVec4(0.0666666701f, 0.0666666701f, 0.0666666701f, 1.0f);
    s.Colors[ImGuiCol_PopupBg] = ImVec4(0.0799999982f, 0.0799999982f, 0.0799999982f, 0.939999998f);
    s.Colors[ImGuiCol_Border] = ImVec4(1.0f, 1.0f, 1.0f, 0.0700000003f);
    s.Colors[ImGuiCol_BorderShadow] = ImVec4(0.0f, 0.0f, 0.0f, 0.150000006f);
    s.Colors[ImGuiCol_FrameBg] = ImVec4(0.0823529437f, 0.0823529437f, 0.0823529437f, 1.0f);
    s.Colors[ImGuiCol_FrameBgHovered] = ImVec4(0.10980393f, 0.10980393f, 0.10980393f, 1.0f);
    s.Colors[ImGuiCol_FrameBgActive] = ImVec4(0.137254909f, 0.137254909f, 0.137254909f, 1.0f);
    s.Colors[ImGuiCol_TitleBg] = ImVec4(0.0399999991f, 0.0399999991f, 0.0399999991f, 1.0f);
    s.Colors[ImGuiCol_TitleBgActive] = ImVec4(0.159999996f, 0.289999992f, 0.479999989f, 1.0f);
    s.Colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.0f, 0.0f, 0.0f, 0.50999999f);
    s.Colors[ImGuiCol_MenuBarBg] = ImVec4(0.140000001f, 0.140000001f, 0.140000001f, 1.0f);
    s.Colors[ImGuiCol_ScrollbarBg] = ImVec4(0.0199999996f, 0.0199999996f, 0.0199999996f, 0.0f);
    s.Colors[ImGuiCol_ScrollbarGrab] = ImVec4(0.678431392f, 0.603921592f, 0.627451003f, 1.0f);
    s.Colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.717647076f, 0.643137276f, 0.666666687f, 1.0f);
    s.Colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(0.756862819f, 0.68235296f, 0.70588237f, 1.0f);
    s.Colors[ImGuiCol_CheckMark] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 1.0f);
    s.Colors[ImGuiCol_SliderGrab] = ImVec4(0.239999995f, 0.519999981f, 0.879999995f, 1.0f);
    s.Colors[ImGuiCol_SliderGrabActive] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 1.0f);
    s.Colors[ImGuiCol_Button] = ImVec4(0.0823529437f, 0.0823529437f, 0.0823529437f, 1.0f);
    s.Colors[ImGuiCol_ButtonHovered] = ImVec4(0.10980393f, 0.10980393f, 0.10980393f, 1.0f);
    s.Colors[ImGuiCol_ButtonActive] = ImVec4(0.137254909f, 0.137254909f, 0.137254909f, 1.0f);
    s.Colors[ImGuiCol_Header] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.310000002f);
    s.Colors[ImGuiCol_HeaderHovered] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.800000012f);
    s.Colors[ImGuiCol_HeaderActive] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 1.0f);
    s.Colors[ImGuiCol_Separator] = ImVec4(1.0f, 1.0f, 1.0f, 0.0700000003f);
    s.Colors[ImGuiCol_SeparatorHovered] = ImVec4(0.100000001f, 0.400000006f, 0.75f, 0.779999971f);
    s.Colors[ImGuiCol_SeparatorActive] = ImVec4(0.100000001f, 0.400000006f, 0.75f, 1.0f);
    s.Colors[ImGuiCol_ResizeGrip] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.0f);
    s.Colors[ImGuiCol_ResizeGripHovered] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.0f);
    s.Colors[ImGuiCol_ResizeGripActive] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.0f);
    s.Colors[ImGuiCol_TabHovered] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 0.800000012f);
    s.Colors[ImGuiCol_PlotLines] = ImVec4(0.610000014f, 0.610000014f, 0.610000014f, 1.0f);
    s.Colors[ImGuiCol_PlotLinesHovered] = ImVec4(1.0f, 0.430000007f, 0.349999994f, 1.0f);
    s.Colors[ImGuiCol_PlotHistogram] = ImVec4(0.899999976f, 0.699999988f, 0.0f, 1.0f);
    s.Colors[ImGuiCol_PlotHistogramHovered] = ImVec4(1.0f, 0.600000024f, 0.0f, 1.0f);
    s.Colors[ImGuiCol_TableHeaderBg] = ImVec4(0.189999998f, 0.189999998f, 0.200000003f, 1.0f);
    s.Colors[ImGuiCol_TableBorderStrong] = ImVec4(0.310000002f, 0.310000002f, 0.349999994f, 1.0f);
    s.Colors[ImGuiCol_TableBorderLight] = ImVec4(0.230000004f, 0.230000004f, 0.25f, 1.0f);
    s.Colors[ImGuiCol_TableRowBg] = ImVec4(0.0f, 0.0f, 0.0f, 0.0f);
    s.Colors[ImGuiCol_TableRowBgAlt] = ImVec4(1.0f, 1.0f, 1.0f, 0.0599999987f);
    s.Colors[ImGuiCol_TextSelectedBg] = ImVec4(0.678431392f, 0.603921592f, 0.627451003f, 1.0f);
    s.Colors[ImGuiCol_DragDropTarget] = ImVec4(1.0f, 1.0f, 0.0f, 0.899999976f);
    s.Colors[ImGuiCol_NavHighlight] = ImVec4(0.25999999f, 0.589999974f, 0.980000019f, 1.0f);
    s.Colors[ImGuiCol_NavWindowingHighlight] = ImVec4(1.0f, 1.0f, 1.0f, 0.699999988f);
    s.Colors[ImGuiCol_NavWindowingDimBg] = ImVec4(0.800000012f, 0.800000012f, 0.800000012f, 0.200000003f);
    s.Colors[ImGuiCol_ModalWindowDimBg] = ImVec4(0.0f, 0.0f, 0.0f, 0.686274529f);
}

std::string WindowsFontPath(const char* name)
{
    std::string directory(MAX_PATH, '\0');
    UINT length = GetWindowsDirectoryA(
        directory.data(), static_cast<UINT>(directory.size()));
    if (length == 0)
        return {};
    if (length >= directory.size())
    {
        directory.resize(static_cast<std::size_t>(length) + 1);
        length = GetWindowsDirectoryA(
            directory.data(), static_cast<UINT>(directory.size()));
        if (length == 0 || length >= directory.size())
            return {};
    }
    directory.resize(length);
    if (!directory.empty() && directory.back() != '\\')
        directory.push_back('\\');
    directory += "Fonts\\";
    directory += name;
    return directory;
}

std::uint32_t g_legacy_rand_state = 1;

int LegacyRand()
{
    g_legacy_rand_state =
        g_legacy_rand_state * 0x343fdu + 0x269ec3u;
    return static_cast<int>((g_legacy_rand_state >> 16u) & 0x7fffu);
}

std::string RandomWindowName()
{
    constexpr char alphabet[] =
        "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
    std::string value;
    value.reserve(12);
    for (int index = 0; index < 12; ++index)
        value.push_back(alphabet[LegacyRand() % 62]);
    return value;
}

bool CreateDevice(HWND window)
{
    g_direct3d = Direct3DCreate9(D3D_SDK_VERSION);
    if (g_direct3d == nullptr)
        return false;
    ZeroMemory(&g_present, sizeof(g_present));
    g_present.Windowed = TRUE;
    g_present.SwapEffect = D3DSWAPEFFECT_DISCARD;
    g_present.BackBufferFormat = D3DFMT_UNKNOWN;
    g_present.EnableAutoDepthStencil = TRUE;
    g_present.AutoDepthStencilFormat = D3DFMT_D16;
    g_present.PresentationInterval = D3DPRESENT_INTERVAL_ONE;
    constexpr DWORD vertex_processing[] = {
        D3DCREATE_HARDWARE_VERTEXPROCESSING,
        D3DCREATE_MIXED_VERTEXPROCESSING,
        D3DCREATE_SOFTWARE_VERTEXPROCESSING
    };
    for (int cycle = 0; cycle < 3; ++cycle)
    {
        for (DWORD behavior : vertex_processing)
        {
            if (SUCCEEDED(g_direct3d->CreateDevice(
                    D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, window,
                    behavior, &g_present, &g_device)))
                return true;
        }
        Sleep(150);
    }
    return false;
}

void CleanupDevice()
{
    if (g_device != nullptr)
    {
        g_device->Release();
        g_device = nullptr;
    }
    if (g_direct3d != nullptr)
    {
        g_direct3d->Release();
        g_direct3d = nullptr;
    }
}

bool ResetDevice()
{
    ImGui_ImplDX9_InvalidateDeviceObjects();
    const HRESULT result = g_device->Reset(&g_present);
    if (FAILED(result))
        return false;
    return ImGui_ImplDX9_CreateDeviceObjects();
}

void ApplyRoundedRegion(HWND window,
                        int width,
                        int height,
                        int rounding)
{
    HRGN region = CreateRoundRectRgn(
        0, 0, width, height, rounding, rounding);
    if (region == nullptr)
        return;
    if (!SetWindowRgn(window, region, TRUE))
        DeleteObject(region);
}

void ResizeAroundCenter(HWND window,
                        float current_width,
                        float current_height,
                        float target_width,
                        float target_height,
                        int rounding)
{
    RECT outer{};
    GetWindowRect(window, &outer);
    const float width_distance = std::abs(target_width - current_width);
    const float height_distance = std::abs(target_height - current_height);
    if ((width_distance > 0.1f || height_distance > 0.1f) &&
        !g_resize_active)
    {
        g_resize_active = true;
        g_resize_center_x = static_cast<float>(outer.left) +
            static_cast<float>(outer.right - outer.left) * 0.5f;
        g_resize_center_y = static_cast<float>(outer.top) +
            static_cast<float>(outer.bottom - outer.top) * 0.5f;
    }
    if (width_distance < 0.001f && height_distance < 0.001f)
        g_resize_active = false;
    float left = static_cast<float>(outer.left);
    float top = static_cast<float>(outer.top);
    if (g_resize_active)
    {
        left = g_resize_center_x - current_width * 0.5f;
        top = g_resize_center_y - current_height * 0.5f;
    }
    const int width = static_cast<int>(current_width);
    const int height = static_cast<int>(current_height);
    SetWindowPos(
        window, nullptr, static_cast<int>(left), static_cast<int>(top),
        width, height, SWP_NOZORDER);
    ApplyRoundedRegion(window, width, height, rounding);
}

}

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(
    HWND window, UINT message, WPARAM wparam, LPARAM lparam);

LRESULT WINAPI WndProc(HWND window,
                       UINT message,
                       WPARAM wparam,
                       LPARAM lparam)
{
    if (message >= WM_APP + 50 && message <= WM_APP + 70)
    {
        switch (message - WM_APP)
        {
        case 50: return static_cast<LRESULT>(g_frames);
        case 51: return static_cast<LRESULT>(g_vertices);
        case 52: return static_cast<LRESULT>(g_indices);
        case 53: return static_cast<LRESULT>(g_preview_state);
        case 54: return 0;
        case 55: return 0;
        case 56: return 0;
        case 57: return 0;
        case 58: return 0;
        case 60:
            if (wparam < 5 && lparam >= 0 && lparam < 4)
            {
                float values[] = {0.f, 0.f, 0.f, 0.f};
                return static_cast<LRESULT>(values[lparam] * 100.f);
            }
            return 0;
        case 66: return 0;
        case 67: return 0;
        case 70:
            if (wparam < 10)
                return static_cast<LRESULT>(0.f * 100.f);
            return 0;
        }
    }
    if (ImGui_ImplWin32_WndProcHandler(window, message, wparam, lparam))
        return TRUE;
    switch (message)
    {
    case WM_CLOSE:
        break;
    case WM_SIZE:
        if (g_device != nullptr && wparam != SIZE_MINIMIZED)
        {
            g_present.BackBufferWidth = static_cast<UINT>(LOWORD(lparam));
            g_present.BackBufferHeight = static_cast<UINT>(HIWORD(lparam));
            ResetDevice();
        }
        return 0;
    case WM_SYSCOMMAND:
        if ((wparam & 0xfff0u) == SC_KEYMENU)
            return 0;
        break;
    case WM_MOUSEMOVE:
    {
        if (wparam == MK_LBUTTON)
        {
            RECT outer{};
            GetWindowRect(window, &outer);
            const int width = outer.right - outer.left;
            if (g_drag_x >= 0 && g_drag_x <= width &&
                g_drag_y >= 0 && g_drag_y <= 20)
            {
                const int x = static_cast<short>(LOWORD(lparam));
                const int y = static_cast<short>(HIWORD(lparam));
                SetWindowPos(
                    window, nullptr,
                    outer.left + x - g_drag_x,
                    outer.top + y - g_drag_y,
                    0, 0, 0x45u);
            }
        }
        return 0;
    }
    case WM_LBUTTONDOWN:
        g_drag_x = static_cast<short>(LOWORD(lparam));
        g_drag_y = static_cast<short>(HIWORD(lparam));
        return 0;
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    default:
        break;
    }
    return DefWindowProcA(window, message, wparam, lparam);
}

int WINAPI wWinMain(HINSTANCE,
                    HINSTANCE,
                    wchar_t*,
                    int)
{
    SetErrorMode(SEM_FAILCRITICALERRORS | SEM_NOGPFAULTERRORBOX |
                 SEM_NOOPENFILEERRORBOX);
    constexpr int initial_width = 360;
        constexpr int initial_height = 320;
    HINSTANCE module_instance = GetModuleHandleA(nullptr);
    const std::string title = RandomWindowName();
    const std::string class_name = RandomWindowName();

    ImGui_ImplWin32_EnableDpiAwareness();

    const WNDCLASSEXA window_class = {
        sizeof(WNDCLASSEXA),
        CS_CLASSDC,
        WndProc,
        0,
        0,
        module_instance,
        nullptr,
        LoadCursorW(nullptr, IDC_ARROW),
        nullptr,
        nullptr,
        class_name.c_str(),
        nullptr
    };
    if (!RegisterClassExA(&window_class))
        return 1;

    const int left =
        (GetSystemMetrics(SM_CXSCREEN) - initial_width) / 2;
    const int top =
        (GetSystemMetrics(SM_CYSCREEN) - initial_height) / 2;
    HWND window = CreateWindowExA(
        0,
        window_class.lpszClassName,
        title.c_str(),
        WS_POPUP,
        left, top, initial_width, initial_height,
        nullptr, nullptr, module_instance, nullptr);
    if (window == nullptr || !CreateDevice(window))
    {
        CleanupDevice();
        if (window != nullptr)
            DestroyWindow(window);
        UnregisterClassA(window_class.lpszClassName, module_instance);
        return 2;
    }
    const HRESULT com_result = CoInitializeEx(nullptr, COINIT_MULTITHREADED);
    const bool uninitialize_com = SUCCEEDED(com_result);
    if (FAILED(com_result) && com_result != RPC_E_CHANGED_MODE)
    {
        MessageBoxW(window, L"Windows Imaging Component is unavailable",
                    L"kirkware", MB_ICONERROR | MB_OK);
        CleanupDevice();
        DestroyWindow(window);
        UnregisterClassA(window_class.lpszClassName, module_instance);
        return 3;
    }

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.LogFilename = nullptr;
    io.ConfigInputTrickleEventQueue = false;

    const ImWchar* glyph_ranges = io.Fonts->GetGlyphRangesCyrillic();

    ImFontConfig font_config;
    font_config.FontDataOwnedByAtlas = false;
    font_config.FontBuilderFlags = 0x90;

    // Fonts loaded from the Windows font directory.
    ImFont* body_font = io.Fonts->AddFontFromFileTTF(
        WindowsFontPath("tahoma.ttf").c_str(), 13.0f,
        &font_config, glyph_ranges);
    ImFont* tab_font = io.Fonts->AddFontFromFileTTF(
        WindowsFontPath("tahoma.ttf").c_str(), 14.0f,
        &font_config, glyph_ranges);
    ImFont* bold_font = io.Fonts->AddFontFromFileTTF(
        WindowsFontPath("tahomabd.ttf").c_str(), 12.0f,
        &font_config, glyph_ranges);
    ImFont* pixel_font = io.Fonts->AddFontFromFileTTF(
        WindowsFontPath("tahoma.ttf").c_str(), 10.0f,
        &font_config, glyph_ranges);

    if (body_font == nullptr || tab_font == nullptr || bold_font == nullptr ||
        pixel_font == nullptr)
    {
        MessageBoxW(window, L"Tahoma could not be loaded", L"kirkware",
                    MB_ICONERROR | MB_OK);
        ImGui::DestroyContext();
        if (uninitialize_com)
            CoUninitialize();
        CleanupDevice();
        DestroyWindow(window);
        UnregisterClassA(window_class.lpszClassName, module_instance);
        return 4;
    }

    io.FontDefault = body_font;
    io.Fonts->FontBuilderIO = ImGuiFreeType::GetBuilderForFreeType();
    io.Fonts->FontBuilderFlags = 0x90;

    ApplyEvidencePalette();
    auto& style = ImGui::GetStyle();
    style.WindowMinSize = ImVec2(509.5999755859375f, 416.0f);
    style.WindowPadding = ImVec2(13.0f, 13.0f);
    style.WindowRounding = 5.0f;
    style.ChildRounding = 5.0f;
    style.FrameRounding = 3.0f;
    style.FramePadding = ImVec2(4.0f, 3.0f);
    style.ItemSpacing = ImVec2(8.0f, 4.0f);
    style.ItemInnerSpacing = ImVec2(4.0f, 3.0f);
    style.ScrollbarSize = 7.0f;

    if (!ImGui_ImplWin32_Init(window) || !ImGui_ImplDX9_Init(g_device))
    {
        MessageBoxW(window, L"The Direct3D 9 interface could not start",
                    L"kirkware", MB_ICONERROR | MB_OK);
        ImGui::DestroyContext();
        if (uninitialize_com)
            CoUninitialize();
        CleanupDevice();
        DestroyWindow(window);
        UnregisterClassA(window_class.lpszClassName, module_instance);
        return 5;
    }

    std::wstring texture_error;
    kirkware::D3d9Texture garrys_mod;
    if (!garrys_mod.Load(g_device, module_instance, kKirkwareGarrysModPng,
                         false, texture_error))
    {
        MessageBoxW(window, texture_error.c_str(),
                    L"kirkware", MB_ICONERROR | MB_OK);
        garrys_mod.Reset();
        ImGui_ImplDX9_Shutdown();
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext();
        if (uninitialize_com)
            CoUninitialize();
        CleanupDevice();
        DestroyWindow(window);
        UnregisterClassA(window_class.lpszClassName, module_instance);
        return 6;
    }

    kirkware::KirkwareUi ui(
        body_font, tab_font, bold_font, pixel_font, &garrys_mod);
    ShowWindow(window, SW_SHOWDEFAULT);
    UpdateWindow(window);
    auto previous = std::chrono::steady_clock::now();
    bool done = false;
    int exit_code = 0;
    while (!done)
    {
        MSG message{};
        while (PeekMessageW(&message, nullptr, 0, 0, PM_REMOVE))
        {
            TranslateMessage(&message);
            DispatchMessageW(&message);
            if (message.message == WM_QUIT)
                done = true;
        }
        if (done)
            break;

        const auto now = std::chrono::steady_clock::now();
        const float delta = std::chrono::duration<float>(now - previous).count();
        previous = now;
        ui.Update(delta);

        // SAFE HOST ADDITION: render-only home fixture, no injection.
        if (ui.StateIsHome())
            kirkware::SafePreviewHarness::Home(ui);

        if (ui.CloseRequested())
        {
            PostMessageW(window, WM_CLOSE, 0, 0);
            continue;
        }
        ResizeAroundCenter(
            window, ui.CurrentWidth(), ui.CurrentHeight(),
            ui.TargetWidth(), ui.TargetHeight(),
            static_cast<int>(ImGui::GetStyle().WindowRounding));

        const HRESULT cooperative = g_device->TestCooperativeLevel();
        if (cooperative == D3DERR_DEVICELOST)
        {
            Sleep(10);
            continue;
        }
        if (cooperative == D3DERR_DEVICENOTRESET && !ResetDevice())
        {
            exit_code = 7;
            break;
        }

        ImGui_ImplDX9_NewFrame();
        ImGui_ImplWin32_NewFrame();
        ImGui::NewFrame();
        ui.Render();

        g_device->SetRenderState(D3DRS_ZENABLE, FALSE);
        g_device->SetRenderState(D3DRS_ALPHABLENDENABLE, FALSE);
        g_device->SetRenderState(D3DRS_SCISSORTESTENABLE, FALSE);
        g_device->Clear(
            0, nullptr, D3DCLEAR_TARGET,
            D3DCOLOR_XRGB(25, 24, 25), 1.0f, 0);
        if (SUCCEEDED(g_device->BeginScene()))
        {
            ImGui::Render();
            ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
            g_device->EndScene();
        }
        auto* draw_data = ImGui::GetDrawData();
        g_vertices = draw_data->TotalVtxCount;
        g_indices = draw_data->TotalIdxCount;
        ++g_frames;
        const HRESULT presented =
            g_device->Present(nullptr, nullptr, nullptr, nullptr);
        if (presented != D3DERR_DEVICELOST && FAILED(presented))
        {
            exit_code = 8;
            break;
        }
    }

    garrys_mod.Reset();
    ImGui_ImplDX9_Shutdown();
    ImGui_ImplWin32_Shutdown();
    ImGui::DestroyContext();
    if (uninitialize_com)
        CoUninitialize();
    CleanupDevice();
    if (IsWindow(window))
        DestroyWindow(window);
    UnregisterClassA(window_class.lpszClassName, module_instance);
    return exit_code;
}
