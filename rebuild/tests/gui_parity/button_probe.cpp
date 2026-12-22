// Offline probe: renders a grid of candidate draw sequences for the logger option buttons so
// scripts/gui_parity/button_probe.py can pick the variant that matches the capture exactly.
// Variant file lines: "<x0> <y0> <x1> <y1> <rounding> <mode> [alpha]".
#include <imgui.h>
#include <imgui_internal.h>
#include "imgui_impl_dx9.h"
#include "imgui_impl_win32.h"
#include <windows.h>
#include <d3d9.h>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND, UINT, WPARAM, LPARAM);
extern "C" {
__declspec(dllexport) unsigned long NvOptimusEnablement = 1;
__declspec(dllexport) int AmdPowerXpressRequestHighPerformance = 1;
}
static HWND g_window = nullptr;
static IDirect3DDevice9* g_device = nullptr;

static LRESULT WINAPI ProbeWndProc(HWND window, UINT message, WPARAM wparam, LPARAM lparam) {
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

struct Variant { float x0, y0, x1, y1, rounding; int mode; float alpha; };
static const int kCell = 48, kCols = 16;

int main(int argc, char** argv) {
    std::vector<Variant> variants;
    if (argc > 1) {
        std::ifstream in(argv[1]);
        Variant v{};
        while (in >> v.x0 >> v.y0 >> v.x1 >> v.y1 >> v.rounding >> v.mode) {
            v.alpha = 1.0f;
            std::string rest; std::getline(in, rest);
            float a = 0.0f;
            if (std::sscanf(rest.c_str(), "%f", &a) == 1) v.alpha = a;
            variants.push_back(v);
        }
    }
    if (variants.empty()) return 10;
    const UINT view_w = UINT(kCols*kCell), view_h = UINT(((int(variants.size())+kCols-1)/kCols)*kCell);
    WNDCLASSEXW wc{sizeof(wc), CS_CLASSDC, ProbeWndProc, 0, 0, GetModuleHandleW(nullptr), nullptr,
                   LoadCursorW(nullptr, MAKEINTRESOURCEW(32512)), nullptr, nullptr, L"KirkwareButtonProbe", nullptr};
    if (!RegisterClassExW(&wc)) return 2;
    g_window = CreateWindowExW(0, wc.lpszClassName, L"Button Probe", WS_POPUP, 0, 0, int(view_w), int(view_h), nullptr, nullptr, wc.hInstance, nullptr);
    if (!g_window) return 3;
    IDirect3D9* d3d = Direct3DCreate9(D3D_SDK_VERSION);
    if (!d3d) return 4;
    D3DPRESENT_PARAMETERS pp{};
    pp.Windowed = TRUE; pp.SwapEffect = D3DSWAPEFFECT_DISCARD; pp.BackBufferFormat = D3DFMT_A8R8G8B8;
    pp.BackBufferWidth = view_w; pp.BackBufferHeight = view_h; pp.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;
    HRESULT hr = d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, g_window, D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &g_device);
    if (FAILED(hr)) hr = d3d->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_REF, g_window, D3DCREATE_SOFTWARE_VERTEXPROCESSING, &pp, &g_device);
    if (FAILED(hr)) { d3d->Release(); return 5; }
    IMGUI_CHECKVERSION(); ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO(); io.IniFilename = nullptr; io.LogFilename = nullptr;
    io.Fonts->AddFontDefault();
    if (!ImGui_ImplWin32_Init(g_window) || !ImGui_ImplDX9_Init(g_device)) return 6;
    const UINT clear = argc > 3 ? UINT(std::strtoul(argv[3], nullptr, 0)) : 0x1C1C1Cu;
    bool ok = false;
    for (int frame = 0; frame < 3; ++frame) {
        ImGui_ImplDX9_NewFrame(); ImGui_ImplWin32_NewFrame();
        io.DisplaySize = ImVec2(float(view_w), float(view_h));
        io.DeltaTime = 1.0f/60.0f;
        ImGui::NewFrame();
        ImGui::SetNextWindowPos(ImVec2(0,0)); ImGui::SetNextWindowSize(io.DisplaySize);
        ImGui::Begin("probe", nullptr, ImGuiWindowFlags_NoDecoration|ImGuiWindowFlags_NoBackground|ImGuiWindowFlags_NoSavedSettings);
        ImDrawList* d = ImGui::GetWindowDrawList();
        for (size_t i = 0; i < variants.size(); ++i) {
            const Variant& v = variants[i];
            const ImVec2 cell(float((int(i)%kCols)*kCell), float((int(i)/kCols)*kCell));
            const ImVec2 p(cell.x + v.x0, cell.y + v.y0);
            const ImVec2 q(cell.x + v.x1, cell.y + v.y1);
            const float r = v.rounding;
            const ImU32 fill = IM_COL32(21,21,21,255);
            const ImU32 border = IM_COL32(255,255,255,int(v.alpha*255.0f+0.5f));
            const ImU32 border_opaque = IM_COL32(38,38,38,255);
            if (v.mode == 0) {
                d->AddRectFilled(p, q, fill, r);
                d->AddRect(p, q, border_opaque, r, 0, 1.0f);
            } else if (v.mode == 1) {
                d->AddRect(p, q, border_opaque, r, 0, 1.0f);
                d->AddRectFilled(p, q, fill, r);
            } else if (v.mode == 2) {
                d->AddRectFilled(p, q, fill, r);
                d->PathRect(p, q, r);
                d->PathStroke(border_opaque, ImDrawFlags_Closed, 1.0f);
            } else if (v.mode == 5) {
                d->AddRectFilled(p, q, fill, r);
                d->AddRect(ImVec2(p.x+0.5f,p.y+0.5f), ImVec2(q.x-0.5f,q.y-0.5f), border_opaque, r, 0, 1.0f);
            } else if (v.mode == 7) {
                d->AddRectFilled(p, q, fill, r);
                d->PathRect(ImVec2(p.x+0.5f,p.y+0.5f), ImVec2(q.x-0.5f,q.y-0.5f), r);
                d->PathStroke(border, ImDrawFlags_Closed, 1.0f);
            } else if (v.mode == 8) {
                d->AddRectFilled(p, q, fill, r);
                d->PathRect(ImVec2(p.x+0.5f,p.y+0.5f), ImVec2(q.x-0.5f,q.y-0.5f), r-0.5f);
                d->PathStroke(border, ImDrawFlags_Closed, 1.0f);
            } else if (v.mode == 9) {
                d->AddRectFilled(p, q, fill, r);
                d->PathRect(ImVec2(p.x+1.0f,p.y+1.0f), ImVec2(q.x-1.0f,q.y-1.0f), r-1.0f);
                d->PathStroke(border, ImDrawFlags_Closed, 2.0f);
            }
        }
        ImGui::End();
        ImGui::Render();
        g_device->Clear(0, nullptr, D3DCLEAR_TARGET, D3DCOLOR_XRGB((clear>>16)&0xff,(clear>>8)&0xff,clear&0xff), 1.0f, 0);
        if (SUCCEEDED(g_device->BeginScene())) { ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData()); g_device->EndScene(); }
        if (frame == 2) {
            const std::string out = argc > 2 ? argv[2] : "probe.bmp";
            std::wstring wide(out.begin(), out.end());
            ok = SaveBackBuffer(wide.c_str());
        }
        g_device->Present(nullptr, nullptr, nullptr, nullptr);
    }
    ImGui_ImplDX9_Shutdown(); ImGui_ImplWin32_Shutdown(); ImGui::DestroyContext();
    g_device->Release(); d3d->Release(); DestroyWindow(g_window); UnregisterClassW(wc.lpszClassName, wc.hInstance);
    return ok ? 0 : 7;
}
