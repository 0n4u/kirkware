// Offline probe: renders candidate variants of the logger table frame corner so
// scripts/gui_parity/table_corner_probe.py can fit the original capture exactly.
// Variant line: "ringR ringG ringB ringRound hdrRound borderRound hdrDy ringW order mode hdrOn"
//   order 0 = ring, header, border   1 = ring, border, header
//   mode  0 = AddRect p..q           1 = PathRect(p+0.5, q-0.5) + PathStroke
//          2 = AddRect(p+0.25,q-0.25) 3 = AddRect(p-0.25,q+0.25)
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

struct Variant { float r, g, b, ring_round, hdr_round, border_round, hdr_dy, ring_w; int order, mode, hdr_on; };
static const int kCell = 44, kCols = 16;

int main(int argc, char** argv) {
    std::vector<Variant> variants;
    if (argc > 1) {
        std::ifstream in(argv[1]);
        Variant v{};
        while (in >> v.r >> v.g >> v.b >> v.ring_round >> v.hdr_round >> v.border_round
                 >> v.hdr_dy >> v.ring_w >> v.order >> v.mode >> v.hdr_on) {
            variants.push_back(v);
        }
    }
    if (variants.empty()) return 10;
    const bool use_origin = argc > 6;
    const float origin_x = use_origin ? float(std::atof(argv[4])) : 0.0f;
    const float origin_y = use_origin ? float(std::atof(argv[5])) : 0.0f;
    const UINT view_w = use_origin ? 1280 : UINT(kCols*kCell);
    const UINT view_h = use_origin ? 900 : UINT(((int(variants.size())+kCols-1)/kCols)*kCell);
    WNDCLASSEXW wc{sizeof(wc), CS_CLASSDC, ProbeWndProc, 0, 0, GetModuleHandleW(nullptr), nullptr,
                   LoadCursorW(nullptr, MAKEINTRESOURCEW(32512)), nullptr, nullptr, L"KirkwareTableCornerProbe", nullptr};
    if (!RegisterClassExW(&wc)) return 2;
    g_window = CreateWindowExW(0, wc.lpszClassName, L"Table Corner Probe", WS_POPUP, 0, 0, int(view_w), int(view_h), nullptr, nullptr, wc.hInstance, nullptr);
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
    const bool no_tex_aa = (argc > 3 && argv[3][0] == 'n');
    bool ok = false;
    for (int frame = 0; frame < 3; ++frame) {
        ImGui_ImplDX9_NewFrame(); ImGui_ImplWin32_NewFrame();
        io.DisplaySize = ImVec2(float(view_w), float(view_h));
        io.DeltaTime = 1.0f/60.0f;
        ImGui::NewFrame();
        ImGui::SetNextWindowPos(ImVec2(0,0)); ImGui::SetNextWindowSize(io.DisplaySize);
        ImGui::Begin("probe", nullptr, ImGuiWindowFlags_NoDecoration|ImGuiWindowFlags_NoBackground|ImGuiWindowFlags_NoSavedSettings);
        if (frame == 0) std::fprintf(stderr, "atlasflags %d initialflags %d\n", int(io.Fonts->Flags), int(GImGui->DrawListSharedData.InitialFlags));
        ImDrawList* d = ImGui::GetWindowDrawList();
        if (no_tex_aa) d->Flags &= ~ImDrawListFlags_AntiAliasedLinesUseTex;
        for (size_t i = 0; i < variants.size(); ++i) {
            const Variant& v = variants[i];
            const ImVec2 cell(float((int(i)%kCols)*kCell), float((int(i)/kCols)*kCell));
            const ImVec2 p(use_origin ? origin_x : cell.x + 10.0f, use_origin ? origin_y : cell.y + 10.0f);
            const ImVec2 q(p.x + 11.0f, p.y + 11.0f); // 11x11: same origin, short frame
            const float width = 11.0f, header = 11.0f;
            const ImU32 ring = IM_COL32(int(v.r), int(v.g), int(v.b), 255);
            const ImU32 hdr = IM_COL32(21,21,21,255);
            const ImU32 border = IM_COL32(255,255,255,18);
            auto draw_ring = [&]() {
                d->AddRectFilled(ImVec2(p.x, p.y), ImVec2(p.x + width + v.ring_w, p.y + 30.0f), ring, v.ring_round);
            };
            auto draw_hdr = [&]() {
                if (v.hdr_on <= 0.0f) return;
                d->AddRectFilled(ImVec2(p.x, p.y + v.hdr_dy), ImVec2(p.x + width + 1.0f, p.y + header), hdr, v.hdr_round, ImDrawFlags_RoundCornersTop);
            };
            auto draw_border = [&]() {
                if (v.mode == 0) d->AddRect(ImVec2(p.x, p.y), ImVec2(p.x + width + 1.0f, p.y + 20.0f), border, v.border_round, 0, 1.0f);
                else if (v.mode == 1) { d->PathRect(ImVec2(p.x+0.5f,p.y+0.5f), ImVec2(p.x+width+0.5f,p.y+19.5f), v.border_round); d->PathStroke(border, ImDrawFlags_Closed, 1.0f); }
                else if (v.mode == 2) d->AddRect(ImVec2(p.x+0.25f,p.y+0.25f), ImVec2(p.x+width+0.75f,p.y+19.75f), border, v.border_round, 0, 1.0f);
                else d->AddRect(ImVec2(p.x-0.25f,p.y-0.25f), ImVec2(p.x+width+0.75f,p.y+20.25f), border, v.border_round, 0, 1.0f);
            };
            if (v.order == 0) { draw_ring(); draw_hdr(); draw_border(); }
            else { draw_ring(); draw_border(); draw_hdr(); }
        }
        ImGui::End();
        ImGui::Render();
        g_device->Clear(0, nullptr, D3DCLEAR_TARGET, D3DCOLOR_XRGB(27,27,27), 1.0f, 0);
        if (SUCCEEDED(g_device->BeginScene())) { ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData()); g_device->EndScene(); }
        if (frame == 2) {
            const std::string out = argc > 2 ? argv[2] : "probe.bmp";
            std::wstring wide(out.begin(), out.end());
            ok = SaveBackBuffer(wide.c_str());
        }
        if (frame == 2 && std::getenv("KIRKWARE_DUMP_VERTS")) {
            ImDrawData* dd = ImGui::GetDrawData();
            for (int n = 0; n < dd->CmdListsCount; ++n) {
                const ImDrawList* cl = dd->CmdLists[n];
                for (int i = 0; i < cl->VtxBuffer.Size; ++i) {
                    const ImDrawVert& v = cl->VtxBuffer[i];
                    if ((v.col >> 24) == 18 && v.pos.x >= 421 && v.pos.x <= 430 && v.pos.y >= 318 && v.pos.y <= 328)
                        std::fprintf(stderr, "v %.4f %.4f %08x\n", v.pos.x, v.pos.y, v.col);
                }
            }
        }
        g_device->Present(nullptr, nullptr, nullptr, nullptr);
    }
    ImGui_ImplDX9_Shutdown(); ImGui_ImplWin32_Shutdown(); ImGui::DestroyContext();
    g_device->Release(); d3d->Release(); DestroyWindow(g_window); UnregisterClassW(wc.lpszClassName, wc.hInstance);
    return ok ? 0 : 7;
}
