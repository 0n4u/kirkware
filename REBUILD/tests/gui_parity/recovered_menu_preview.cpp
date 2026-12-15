#include "menu/recovered_menu.hpp"
#include <imgui.h>
#include "imgui_impl_dx9.h"
#include "imgui_impl_win32.h"
#include <windows.h>
#include <d3d9.h>
#include <cstdint>
#include <fstream>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>
#include <cfloat>
#include <cstdio>
#include "imgui_internal.h"

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND, UINT, WPARAM, LPARAM);
// Hybrid-GPU laptops: Optimus/PowerXpress choose the rendering GPU per executable, and the two
// GPUs rasterise anti-aliased edges +-1 level apart. Request the dedicated GPU explicitly so
// parity renders do not depend on the executable name.
extern "C" {
__declspec(dllexport) unsigned long NvOptimusEnablement = 1;
__declspec(dllexport) int AmdPowerXpressRequestHighPerformance = 1;
}
static HWND g_window = nullptr;
static IDirect3DDevice9* g_device = nullptr;

static LRESULT WINAPI PreviewWndProc(HWND window, UINT message, WPARAM wparam, LPARAM lparam) {
    if (ImGui_ImplWin32_WndProcHandler(window, message, wparam, lparam)) return TRUE;
    return DefWindowProcW(window, message, wparam, lparam);
}

static bool SaveBackBuffer(const wchar_t* path) {
    IDirect3DSurface9* back = nullptr;
    IDirect3DSurface9* cpu = nullptr;
    if (FAILED(g_device->GetRenderTarget(0, &back))) return false;
    D3DSURFACE_DESC desc{};
    back->GetDesc(&desc);
    const bool created = SUCCEEDED(g_device->CreateOffscreenPlainSurface(
        desc.Width, desc.Height, desc.Format, D3DPOOL_SYSTEMMEM, &cpu, nullptr));
    if (!created || FAILED(g_device->GetRenderTargetData(back, cpu))) {
        if (cpu) cpu->Release();
        back->Release();
        return false;
    }
    D3DLOCKED_RECT lock{};
    if (FAILED(cpu->LockRect(&lock, nullptr, D3DLOCK_READONLY))) {
        cpu->Release(); back->Release(); return false;
    }
#pragma pack(push, 1)
    struct FileHeader { uint16_t type; uint32_t size; uint16_t r1, r2; uint32_t offset; };
    struct InfoHeader { uint32_t size; int32_t width, height; uint16_t planes, bits; uint32_t compression, image_size; int32_t xppm, yppm; uint32_t used, important; };
#pragma pack(pop)
    const uint32_t bytes = desc.Width * desc.Height * 4;
    FileHeader fh{0x4d42, static_cast<uint32_t>(sizeof(FileHeader)+sizeof(InfoHeader)+bytes), 0, 0, static_cast<uint32_t>(sizeof(FileHeader)+sizeof(InfoHeader))};
    InfoHeader ih{sizeof(InfoHeader), static_cast<int32_t>(desc.Width), -static_cast<int32_t>(desc.Height), 1, 32, 0, bytes, 2835, 2835, 0, 0};
    std::ofstream out(path, std::ios::binary);
    out.write(reinterpret_cast<const char*>(&fh), sizeof(fh));
    out.write(reinterpret_cast<const char*>(&ih), sizeof(ih));
    for (UINT y=0; y<desc.Height; ++y) out.write(static_cast<const char*>(lock.pBits)+y*lock.Pitch, desc.Width*4);
    cpu->UnlockRect(); cpu->Release(); back->Release();
    return out.good();
}

int main(int argc, char** argv) {
    // "--view" runs the same renderer interactively: live message pump, real mouse/keyboard
    // through the Win32 backend, window shown. Every other argument form stays a capture run.
    const bool interactive = argc > 1 && std::strcmp(argv[1], "--view") == 0;
    if (interactive) SetProcessDPIAware();
    const int tab = (argc > 1 && !interactive) ? std::atoi(argv[1]) : 0;
    if(tab < 0 || tab > 9) return 8;
    // Optional viewport/output overrides: the original captures were taken in a
    // 1280x900 GMod window, so parity renders must use that viewport to reproduce
    // the same (fractional) centred window origin.
    const UINT view_w = argc > 2 ? static_cast<UINT>(std::atoi(argv[2])) : 1000;
    const UINT view_h = argc > 3 ? static_cast<UINT>(std::atoi(argv[3])) : 800;
    wchar_t out_path[MAX_PATH] = L"build/gui_parity/kirkware-menu-preview.bmp";
    // Optional clear colour (0xRRGGBB): rendering twice with different backgrounds yields an
    // exact coverage mask of the menu shape for parity comparisons.
    const unsigned clear_rgb = argc > 5 ? static_cast<unsigned>(std::strtoul(argv[5], nullptr, 16)) : 0x181818u;
    if (argc > 4) MultiByteToWideChar(CP_UTF8, 0, argv[4], -1, out_path, MAX_PATH);
    if (view_w < 320 || view_h < 240 || view_w > 8192 || view_h > 8192) return 9;
    WNDCLASSEXW wc{sizeof(wc), CS_CLASSDC, PreviewWndProc, 0, 0, GetModuleHandleW(nullptr), nullptr,
                   LoadCursorW(nullptr, MAKEINTRESOURCEW(32512)), nullptr, nullptr, L"KirkwareRecoveredPreview", nullptr};
    if (!RegisterClassExW(&wc)) return 2;
    g_window = CreateWindowExW(0, wc.lpszClassName, L"Recovered UI Preview", WS_POPUP,
                               0, 0, static_cast<int>(view_w), static_cast<int>(view_h), nullptr, nullptr, wc.hInstance, nullptr);
    if (!g_window) return 3;
    IDirect3D9* d3d = Direct3DCreate9(D3D_SDK_VERSION);
    if (!d3d) return 4;
    D3DPRESENT_PARAMETERS pp{};
    pp.Windowed = TRUE; pp.SwapEffect = D3DSWAPEFFECT_DISCARD; pp.BackBufferFormat = D3DFMT_A8R8G8B8;
    pp.BackBufferWidth = view_w; pp.BackBufferHeight = view_h; pp.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    HRESULT hr = d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, g_window,
        D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &g_device);
    if (FAILED(hr)) hr = d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_REF, g_window,
        D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &g_device);
    if (FAILED(hr)) { d3d->Release(); return 5; }
    if (interactive) {
        // "--view" is a human inspection window: keep it above whatever is already open so the
        // intro and menu are actually on screen when someone looks at it.
        ShowWindow(g_window, SW_SHOW);
        SetForegroundWindow(g_window);
        SetWindowPos(g_window, HWND_TOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE);
    }

    IMGUI_CHECKVERSION(); ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO(); io.IniFilename = nullptr; io.LogFilename = nullptr;
    ImGui::GetIO().Fonts->AddFontDefault();
    kirkware::menu::recovered::InitializeRecoveredFonts();
    // Captures isolate the menu windows: the injection intro and the ##watermark overlay are
    // presentation surfaces with no reference frame to diff against. "--view" is a human
    // preview, so it plays them exactly as the game does.
    kirkware::menu::recovered::SetIntroPlayback(interactive);
    // Capture runs hide the presentation surfaces by default so parity contains only the menu.
    // KIRKWARE_PREVIEW_OVERLAYS=1 keeps them in a capture run, which is how the ##watermark
    // plate is measured against the original screenshots without a game session.
    const char* overlays_env = std::getenv("KIRKWARE_PREVIEW_OVERLAYS");
    kirkware::menu::recovered::SetStandaloneOverlays(interactive || (overlays_env && overlays_env[0] == '1'));
    if (!ImGui_ImplWin32_Init(g_window) || !ImGui_ImplDX9_Init(g_device)) return 6;
    bool captured = false;
    kirkware::menu::recovered::telemetry.tab=tab;
    // Optional input script (argv[6]): "frame:m:x,y" moves the mouse (persists), "frame:d" /
    // "frame:u" press / release the left button, "frame:w:n" scrolls the wheel by n, "frame:r" / "frame:R" the right button,
    // "frame:k:Name" taps a key (Escape, A). Events are ';'-separated. The real OS cursor is
    // never used, so renders do not depend on where the user's mouse is.
    struct Event { int frame; char type; float x, y; ImGuiKey key; };
    std::vector<Event> events;
    if (argc > 6) {
        std::string script = argv[6];
        size_t at = 0;
        while (at < script.size()) {
            size_t end = script.find(';', at); if (end == std::string::npos) end = script.size();
            const std::string ev = script.substr(at, end - at); at = end + 1;
            Event e{0, 0, 0, 0, ImGuiKey_None};
            const size_t c1 = ev.find(':'); if (c1 == std::string::npos) continue;
            e.frame = std::atoi(ev.substr(0, c1).c_str()); e.type = ev[c1 + 1];
            const std::string arg = ev.size() > c1 + 3 ? ev.substr(c1 + 3) : "";
            if (e.type == 'w') e.x = float(std::atof(arg.c_str()));
            if (e.type == 'm') { e.x = float(std::atof(arg.c_str())); e.y = float(std::atof(arg.substr(arg.find(',') + 1).c_str())); }
            if (e.type == 'k') e.key = arg == "Escape" ? ImGuiKey_Escape : arg == "A" ? ImGuiKey_A : ImGuiKey_None;
            events.push_back(e);
        }
    }
    ImVec2 mouse(-FLT_MAX, -FLT_MAX);
    bool running = true;
    for (int frame=0; running && (interactive || frame<120); ++frame) {
        ImGui_ImplDX9_NewFrame(); ImGui_ImplWin32_NewFrame();
        if (interactive && (GetAsyncKeyState(VK_ESCAPE) & 0x8000)) running = false;
        // Pin the viewport: the Win32 backend reads the live client rect, which Windows may
        // DPI-virtualise per executable path and shift the centred menu by a sub-pixel.
        if (!interactive) io.DisplaySize=ImVec2(float(view_w),float(view_h));
        for (const auto& e : events) {
            if (e.frame == frame && e.type == 'm') mouse = ImVec2(e.x, e.y);
            if (e.frame == frame && e.type == 'd') io.AddMouseButtonEvent(0, true);
            if (e.frame == frame && e.type == 'u') io.AddMouseButtonEvent(0, false);
            if (e.frame == frame && e.type == 'r') io.AddMouseButtonEvent(1, true);
            if (e.frame == frame && e.type == 'R') io.AddMouseButtonEvent(1, false);
            if (e.frame == frame && e.type == 'w') io.AddMouseWheelEvent(0.0f, e.x);
            if (e.frame == frame && e.type == 'k') io.AddKeyEvent(e.key, true);
            if (e.frame + 1 == frame && e.type == 'k') io.AddKeyEvent(e.key, false);
        }
        if (!interactive) io.AddMousePosEvent(mouse.x, mouse.y);
        io.DeltaTime=1.0f/60.0f;ImGui::NewFrame();
        kirkware::menu::recovered::DrawRecoveredMenu(true);
        ImGui::Render();
        g_device->Clear(0, nullptr, D3DCLEAR_TARGET, D3DCOLOR_XRGB((clear_rgb >> 16) & 0xff, (clear_rgb >> 8) & 0xff, clear_rgb & 0xff), 1.0f, 0);
        if (SUCCEEDED(g_device->BeginScene())) { ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData()); g_device->EndScene(); }
        if (!interactive && frame == 119) captured = SaveBackBuffer(out_path);
        if (!interactive && frame == 119 && std::getenv("KIRKWARE_DUMP_VERTS")) {
            ImDrawData* dd = ImGui::GetDrawData();
            for (int n = 0; n < dd->CmdListsCount; ++n) {
                const ImDrawList* cl = dd->CmdLists[n];
                for (int ci = 0; ci < cl->CmdBuffer.Size; ++ci) {
                    const ImDrawCmd& cmd = cl->CmdBuffer[ci];
                    for (unsigned vi = 0; vi < cmd.ElemCount; ++vi) {
                        const ImDrawIdx idx = cl->IdxBuffer[cmd.IdxOffset + vi];
                        const ImDrawVert& v = cl->VtxBuffer[cmd.VtxOffset + idx];
                        if ((v.col >> 24) == 18 && v.pos.x >= 420 && v.pos.x <= 431 && v.pos.y >= 317 && v.pos.y <= 329)
                            std::fprintf(stderr, "list %d cmd %d idx %u clip %.1f %.1f %.1f %.1f v %.4f %.4f %08x\n",
                                n, ci, unsigned(idx), cmd.ClipRect.x, cmd.ClipRect.y, cmd.ClipRect.z, cmd.ClipRect.w, v.pos.x, v.pos.y, v.col);
                    }
                }
            }
        }
        if (!interactive && frame == 119 && std::getenv("KIRKWARE_PREVIEW_TELEMETRY")) {
            const auto& t = kirkware::menu::recovered::telemetry;
            std::fprintf(stderr, "atlasflags %d drawflags %d\n", int(io.Fonts->Flags), int(GImGui->DrawListSharedData.InitialFlags));
            std::fprintf(stderr, "window %.1f %.1f %.1f %.1f\n", t.window_rect.x, t.window_rect.y, t.window_rect.w, t.window_rect.h);
            std::fprintf(stderr, "gear %.1f %.1f %.1f %.1f open=%d alpha=%.3f\n", t.gear_rect.x, t.gear_rect.y, t.gear_rect.w, t.gear_rect.h, int(t.gear_open), t.gear_alpha);
            std::fprintf(stderr, "mouse %.1f %.1f hovered=%s\n", io.MousePos.x, io.MousePos.y, GImGui->HoveredWindow ? GImGui->HoveredWindow->Name : "none");
            for (const auto& [k, r] : t.controls) std::fprintf(stderr, "ctrl %s %.4f %.4f %.4f %.4f\n", k.c_str(), r.x, r.y, r.w, r.h);
        }
        g_device->Present(nullptr, nullptr, nullptr, nullptr);
        if (interactive) {
            MSG msg;
            while (PeekMessageW(&msg, nullptr, 0, 0, PM_REMOVE)) {
                if (msg.message == WM_QUIT) { running = false; break; }
                TranslateMessage(&msg);
                DispatchMessageW(&msg);
            }
            Sleep(8);
        }
    }
    ImGui_ImplDX9_Shutdown(); ImGui_ImplWin32_Shutdown(); ImGui::DestroyContext();
    g_device->Release(); d3d->Release(); DestroyWindow(g_window); UnregisterClassW(wc.lpszClassName, wc.hInstance);
    return (captured || interactive) ? 0 : 7;
}
