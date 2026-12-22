// D3D9 EndScene/Reset hook and ImGui frame driver for the recovered menu.
// The dummy device exists only to obtain the shared d3d9.dll vtable; MinHook
// patches the real function prologues, so the game's own device is covered.
#include "render/d3d9_hook.hpp"
#include "render/capture_preview.hpp"

#include "core.hpp"
#include "pathfinder.hpp"
#include "perf.hpp"
#include "debug/kw_log.hpp"
#include "debug/overlay.hpp"
#include "esp/esp.hpp"
#include "../gameplay-next/bone_capture.hpp"
#include "hooks/hooks.hpp"
#include "menu/menu.hpp"
#include "menu/recovered_menu.hpp"
#include "lua/lua_runtime.hpp"
#include "lua/lua_listener.hpp"
#include "sdk_interfaces.hpp"

#include <d3d9.h>
#include <imgui.h>
#include "imgui_internal.h"
#include <imgui_impl_dx9.h>
#include <imgui_impl_win32.h>
#include <windows.h>

#include <algorithm>
#include <atomic>
#include <cstdlib>
#include <exception>
#include <fstream>
#include <mutex>
#include <string>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 0
#endif

namespace kirkware::render {
namespace {

constexpr UINT kEndSceneIndex = 42;
constexpr UINT kResetIndex = 16;

using EndSceneFn = HRESULT(STDMETHODCALLTYPE*)(IDirect3DDevice9* device);
using ResetFn = HRESULT(STDMETHODCALLTYPE*)(IDirect3DDevice9* device,
                                            D3DPRESENT_PARAMETERS* params);

IDirect3D9* g_d3d9 = nullptr;
IDirect3DDevice9* g_dummy_device = nullptr;
HWND g_dummy_window = nullptr;
HWND g_game_window = nullptr;
uintptr_t g_end_scene_target = 0;
uintptr_t g_reset_target = 0;
EndSceneFn g_original_end_scene = nullptr;
ResetFn g_original_reset = nullptr;
ImGuiContext* g_context = nullptr;
bool g_hooked = false;
bool g_imgui_ready = false;
bool g_cursor_shown = false;
// OS cursor display counter that was in effect before the menu raised it. The
// counter is a stack, not a switch: raising it while the engine already had the
// cursor up and then lowering it once leaves the arrow painted over the
// crosshair after the menu closes.
int g_cursor_restore = 0;
std::mutex g_render_mutex;
std::atomic<bool> g_shutting_down{false};
bool g_diag_written = false;
DWORD g_dump_start = 0;
int g_dump_count = 0;
// Perf audit #9: the render target size only changes on Reset, so the
// per-frame GetRenderTarget/GetDesc pair becomes a cache fed from
// D3DPRESENT_PARAMETERS and invalidated around Reset. The values are plain
// atomics; a stale size for one frame during a resolution change is
// corrected by the fill that runs after the reset returns.
std::atomic<UINT> g_backbuffer_width{0};
std::atomic<UINT> g_backbuffer_height{0};
// Blurred copy of the game frame the injection splash draws itself over.
IDirect3DTexture9* g_intro_backdrop = nullptr;

// OS cursor display counter helpers. ShowCursor is a signed counter, not a
// switch: -1 and below hide, 0 and above show. Reading it costs one increment and
// one decrement, which cancel out.
int OsCursorCount() noexcept {
    const int raised = ShowCursor(TRUE);
    ShowCursor(FALSE);
    return raised - 1;
}

void OsCursorSet(int target) noexcept {
    for (int guard = 0; guard < 64; ++guard) {
        const int count = OsCursorCount();
        if (count == target) return;
        ShowCursor(count > target ? FALSE : TRUE);
    }
}

void ReleaseIntroBackdrop() noexcept {
    if (g_intro_backdrop) {
        g_intro_backdrop->Release();
        g_intro_backdrop = nullptr;
    }
}

// The reference splash sits on a blurred frame of the game instead of a flat fill. Two
// StretchRect passes down to roughly 1/24 of the frame give a real blur -- the second pass
// averages blocks that are already averages -- and the menu stretches the result back over the
// viewport with bilinear filtering. Captured once per injection: at this point the backbuffer is
// the game's frame with none of our pixels in it, and re-capturing every frame would feed the
// previous frame's wash straight back into the blur. Any failure at all leaves the splash on its
// black wash, which is exactly what the offline renderer draws.
bool CaptureIntroBackdrop(IDirect3DDevice9* device) noexcept {
    if (!device) return false;
    IDirect3DSurface9* back = nullptr;
    if (FAILED(device->GetBackBuffer(0, 0, D3DBACKBUFFER_TYPE_MONO, &back)) || !back) return false;

    D3DSURFACE_DESC desc{};
    bool ok = SUCCEEDED(back->GetDesc(&desc)) && desc.Width > 16 && desc.Height > 16;
    IDirect3DTexture9* mid = nullptr;
    IDirect3DTexture9* out = nullptr;
    if (ok) {
        const UINT w1 = std::max<UINT>(8u, desc.Width / 8u);
        const UINT h1 = std::max<UINT>(8u, desc.Height / 8u);
        const UINT w2 = std::max<UINT>(4u, w1 / 3u);
        const UINT h2 = std::max<UINT>(4u, h1 / 3u);
        ok = SUCCEEDED(device->CreateTexture(w1, h1, 1, D3DUSAGE_RENDERTARGET, desc.Format,
                                            D3DPOOL_DEFAULT, &mid, nullptr)) &&
             SUCCEEDED(device->CreateTexture(w2, h2, 1, D3DUSAGE_RENDERTARGET, desc.Format,
                                            D3DPOOL_DEFAULT, &out, nullptr));
        if (ok) {
            IDirect3DSurface9* s1 = nullptr;
            IDirect3DSurface9* s2 = nullptr;
            const bool surfaces = SUCCEEDED(mid->GetSurfaceLevel(0, &s1)) &&
                                  SUCCEEDED(out->GetSurfaceLevel(0, &s2));
            if (surfaces) {
                const RECT r1{0, 0, static_cast<LONG>(w1), static_cast<LONG>(h1)};
                const RECT r2{0, 0, static_cast<LONG>(w2), static_cast<LONG>(h2)};
                ok = SUCCEEDED(device->StretchRect(back, nullptr, s1, &r1, D3DTEXF_LINEAR)) &&
                     SUCCEEDED(device->StretchRect(s1, &r1, s2, &r2, D3DTEXF_LINEAR));
            } else {
                ok = false;
            }
            if (s1) s1->Release();
            if (s2) s2->Release();
        }
    }
    back->Release();
    if (mid) mid->Release();
    if (!ok) {
        if (out) out->Release();
        return false;
    }
    g_intro_backdrop = out;
    return true;
}

void ReleaseDummyDevice() noexcept {
    if (g_dummy_device) {
        g_dummy_device->Release();
        g_dummy_device = nullptr;
    }
    if (g_d3d9) {
        g_d3d9->Release();
        g_d3d9 = nullptr;
    }
    if (g_dummy_window) {
        DestroyWindow(g_dummy_window);
        g_dummy_window = nullptr;
    }
}

// ---------------------------------------------------------------------------------------------
// Device state the ImGui DX9 backend does not manage.
//
// The overlay has to look exactly like the offline parity renderer, which draws into a plain
// A8R8G8B8 backbuffer with default render states. The game's device is not that device: the
// engine leaves its own state bank behind when it calls EndScene, and several of those states
// are ones the backend never saves or sets, so they leak into every pixel the overlay emits.
//
//   D3DRS_SRGBWRITEENABLE   sRGB encode on write - lifts every flat fill in the menu
//   D3DRS_ALPHATESTENABLE   clips partially transparent glyph pixels
//   D3DRS_DITHERENABLE      4x4 ordered dither, +-1 level across flat fills
//   D3DRS_STENCILENABLE     a stale stencil test drops whole draws
//   D3DRS_COLORWRITEENABLE  a channel mask left over from a bloom/blur pass
//
// And one level down, the sampler: the DX9 backend sets MINFILTER/MAGFILTER and nothing else, so
// whatever the engine left on stage 0 is what the font atlas is sampled with. A stale
// D3DSAMP_SRGBTEXTURE gamma-decodes the atlas, which shifts every glyph's antialiased edge and
// is exactly what "the text looks slightly the wrong colour" is. Wrap/clamp and anisotropy
// change the bilinear bleed between neighbouring glyphs in the atlas the same way.
//
// Each is saved, forced to the value the offline renderer runs with, then restored.
struct DeviceState {
    IDirect3DDevice9* device = nullptr;
    DWORD srgb_write = 0;
    DWORD alpha_test = 0;
    DWORD dither = 0;
    DWORD stencil = 0;
    DWORD color_write = 0;
    DWORD multisample = 0;
    DWORD samp_srgb = 0;
    DWORD samp_mip = 0;
    DWORD samp_aniso = 0;
    DWORD samp_addr_u = 0;
    DWORD samp_addr_v = 0;
    DWORD samp_addr_w = 0;

    explicit DeviceState(IDirect3DDevice9* d) noexcept : device(d) {
        if (!device) return;
        device->GetRenderState(D3DRS_SRGBWRITEENABLE, &srgb_write);
        device->GetRenderState(D3DRS_ALPHATESTENABLE, &alpha_test);
        device->GetRenderState(D3DRS_DITHERENABLE, &dither);
        device->GetRenderState(D3DRS_STENCILENABLE, &stencil);
        device->GetRenderState(D3DRS_COLORWRITEENABLE, &color_write);
        device->GetRenderState(D3DRS_MULTISAMPLEANTIALIAS, &multisample);
        device->GetSamplerState(0, D3DSAMP_SRGBTEXTURE, &samp_srgb);
        device->GetSamplerState(0, D3DSAMP_MIPFILTER, &samp_mip);
        device->GetSamplerState(0, D3DSAMP_MAXANISOTROPY, &samp_aniso);
        device->GetSamplerState(0, D3DSAMP_ADDRESSU, &samp_addr_u);
        device->GetSamplerState(0, D3DSAMP_ADDRESSV, &samp_addr_v);
        device->GetSamplerState(0, D3DSAMP_ADDRESSW, &samp_addr_w);

        device->SetRenderState(D3DRS_SRGBWRITEENABLE, FALSE);
        device->SetRenderState(D3DRS_ALPHATESTENABLE, FALSE);
        device->SetRenderState(D3DRS_DITHERENABLE, FALSE);
        device->SetRenderState(D3DRS_STENCILENABLE, FALSE);
        device->SetRenderState(D3DRS_COLORWRITEENABLE,
                               D3DCOLORWRITEENABLE_RED | D3DCOLORWRITEENABLE_GREEN |
                                   D3DCOLORWRITEENABLE_BLUE | D3DCOLORWRITEENABLE_ALPHA);
        // Offline reference: a fresh device, i.e. D3D defaults plus the backend's linear filters.
        device->SetSamplerState(0, D3DSAMP_SRGBTEXTURE, FALSE);
        device->SetSamplerState(0, D3DSAMP_MIPFILTER, D3DTEXF_NONE);
        device->SetSamplerState(0, D3DSAMP_MAXANISOTROPY, 1);
        device->SetSamplerState(0, D3DSAMP_ADDRESSU, D3DTADDRESS_WRAP);
        device->SetSamplerState(0, D3DSAMP_ADDRESSV, D3DTADDRESS_WRAP);
        device->SetSamplerState(0, D3DSAMP_ADDRESSW, D3DTADDRESS_WRAP);
    }

    void Restore() noexcept {
        if (!device) return;
        device->SetRenderState(D3DRS_SRGBWRITEENABLE, srgb_write);
        device->SetRenderState(D3DRS_ALPHATESTENABLE, alpha_test);
        device->SetRenderState(D3DRS_DITHERENABLE, dither);
        device->SetRenderState(D3DRS_STENCILENABLE, stencil);
        device->SetRenderState(D3DRS_COLORWRITEENABLE, color_write);
        device->SetSamplerState(0, D3DSAMP_SRGBTEXTURE, samp_srgb);
        device->SetSamplerState(0, D3DSAMP_MIPFILTER, samp_mip);
        device->SetSamplerState(0, D3DSAMP_MAXANISOTROPY, samp_aniso);
        device->SetSamplerState(0, D3DSAMP_ADDRESSU, samp_addr_u);
        device->SetSamplerState(0, D3DSAMP_ADDRESSV, samp_addr_v);
        device->SetSamplerState(0, D3DSAMP_ADDRESSW, samp_addr_w);
    }
};

// ImGui builds its ortho projection from io.DisplaySize, and the Win32 backend fills that from the
// window's client rectangle. The projection has to span the render target instead: whenever the
// two diverge (letterboxed swap chain, scaled render resolution, borderless window wider than the
// backbuffer) every glyph and anti-aliased edge is resampled by the GPU, which reads as "the
// colours are slightly off" next to the 1:1 offline render.
void PinImGuiViewportToBackbuffer(IDirect3DDevice9* device) noexcept {
    if (!device) return;

    UINT width = g_backbuffer_width.load(std::memory_order_relaxed);
    UINT height = g_backbuffer_height.load(std::memory_order_relaxed);
    if (width == 0 || height == 0) {
        IDirect3DSurface9* target = nullptr;
        if (SUCCEEDED(device->GetRenderTarget(0, &target)) && target) {
            D3DSURFACE_DESC desc{};
            if (SUCCEEDED(target->GetDesc(&desc))) {
                width = desc.Width;
                height = desc.Height;
            }
            target->Release();
        }
        if (width == 0 || height == 0) {
            D3DVIEWPORT9 viewport{};
            if (FAILED(device->GetViewport(&viewport))) return;
            width = viewport.Width;
            height = viewport.Height;
        }
        if (width != 0 && height != 0) {
            g_backbuffer_width.store(width, std::memory_order_relaxed);
            g_backbuffer_height.store(height, std::memory_order_relaxed);
        }
    }
    if (width == 0 || height == 0) return;

    ImGuiIO& io = ImGui::GetIO();
    io.DisplaySize = ImVec2(static_cast<float>(width), static_cast<float>(height));
    io.DisplayFramebufferScale = ImVec2(1.0f, 1.0f);
}

// A hitch, or the first frame after the hook installs, arrives with a delta measured from whenever
// the backend last saw a frame. Feeding a one-second delta to the eased values (menu fade, smooth
// scroll, watermark fade, intro) teleports them, which is what an animation that "looks off" is.
void ClampFrameDelta() noexcept {
    ImGuiIO& io = ImGui::GetIO();
    const float dt = io.DeltaTime;
    if (!(dt > 0.0f)) {
        io.DeltaTime = 1.0f / 60.0f;
    } else if (dt > 0.1f) {
        io.DeltaTime = 0.1f;
    }
}

// One-shot description of what the overlay is actually drawing into. Written once per process so
// it costs nothing on the render path but answers "is the game scaling my frame?" from evidence.
void WriteRenderDiagnostics(IDirect3DDevice9* device) noexcept {
    if (g_diag_written || !device) return;
    g_diag_written = true;

    const char* temp = std::getenv("TEMP");
    if (!temp || !temp[0]) return;

    D3DSURFACE_DESC desc{};
    IDirect3DSurface9* target = nullptr;
    if (SUCCEEDED(device->GetRenderTarget(0, &target)) && target) {
        target->GetDesc(&desc);
        target->Release();
    }
    D3DVIEWPORT9 viewport{};
    device->GetViewport(&viewport);

    DWORD srgb = 0, dither = 0, alpha_test = 0, color_write = 0;
    device->GetRenderState(D3DRS_SRGBWRITEENABLE, &srgb);
    device->GetRenderState(D3DRS_DITHERENABLE, &dither);
    device->GetRenderState(D3DRS_ALPHATESTENABLE, &alpha_test);
    device->GetRenderState(D3DRS_COLORWRITEENABLE, &color_write);
    // The values the engine left behind on stage 0, i.e. what the font atlas was being sampled
    // with before DeviceState forced them.
    DWORD samp_srgb = 0, samp_min = 0, samp_mag = 0, samp_mip = 0, samp_aniso = 0;
    DWORD samp_u = 0, samp_v = 0;
    device->GetSamplerState(0, D3DSAMP_SRGBTEXTURE, &samp_srgb);
    device->GetSamplerState(0, D3DSAMP_MINFILTER, &samp_min);
    device->GetSamplerState(0, D3DSAMP_MAGFILTER, &samp_mag);
    device->GetSamplerState(0, D3DSAMP_MIPFILTER, &samp_mip);
    device->GetSamplerState(0, D3DSAMP_MAXANISOTROPY, &samp_aniso);
    device->GetSamplerState(0, D3DSAMP_ADDRESSU, &samp_u);
    device->GetSamplerState(0, D3DSAMP_ADDRESSV, &samp_v);

    // The presentation stage is the one place a colour shift can happen after our pixels are
    // written: a non-identity gamma ramp brightens the whole frame (game and overlay together)
    // and is invisible in a backbuffer capture. Recorded so that theory can be confirmed rather
    // than guessed at.
    D3DGAMMARAMP ramp{};
    device->GetGammaRamp(0, &ramp);

    RECT client{};
    if (g_game_window) GetClientRect(g_game_window, &client);

    std::string path(temp);
    path += "\\kw-render-diag.log";
    std::ofstream out(path, std::ios::app);
    if (!out.good()) return;
    const ImGuiIO& io = ImGui::GetIO();
    out << "backbuffer " << desc.Width << 'x' << desc.Height << " format " << desc.Format
        << " multisample " << desc.MultiSampleType << '/' << desc.MultiSampleQuality << '\n'
        << "viewport " << viewport.X << ',' << viewport.Y << ' ' << viewport.Width << 'x'
        << viewport.Height << '\n'
        << "client " << (client.right - client.left) << 'x' << (client.bottom - client.top)
        << '\n'
        << "display_size " << io.DisplaySize.x << 'x' << io.DisplaySize.y << '\n'
        << "state sRGBwrite " << srgb << " dither " << dither << " alphatest " << alpha_test
        << " colorwrite 0x" << std::hex << color_write << std::dec << '\n'
        << "sampler sRGBtex " << samp_srgb << " min " << samp_min << " mag " << samp_mag
        << " mip " << samp_mip << " aniso " << samp_aniso << " addr " << samp_u << ',' << samp_v
        << '\n'
        << "gamma " << unsigned(ramp.red[0]) << ',' << unsigned(ramp.green[0]) << ','
        << unsigned(ramp.blue[0]) << " .. " << unsigned(ramp.red[255]) << ','
        << unsigned(ramp.green[255]) << ',' << unsigned(ramp.blue[255]) << '\n';
    const auto& menu_rect = menu::recovered::telemetry.window_rect;
    out << "menu_rect " << menu_rect.x << ' ' << menu_rect.y << ' ' << menu_rect.w << ' '
        << menu_rect.h << '\n'
        << "framerate " << io.Framerate << " delta " << io.DeltaTime << "\n";
    out.flush();
}

// Dumps the live backbuffer so the in-game output can be diffed pixel for pixel against the
// offline parity renderer. Two triggers, both off the steady-state path:
//
//   KIRKWARE_RENDER_DUMP set in the game's environment  - five frames from process start
//   %TEMP%\kw-dump-request                              - polled four times a second; arms a
//                                                         five-frame batch, then removes itself
//
// The file trigger exists because the game is launched through Steam, where injecting an
// environment variable is impractical and a full restart per capture makes iteration impossible.
// Nothing here runs unless one of the two triggers is present.
constexpr int kDumpFrames = 5;
constexpr DWORD kDumpInterval = 400;
bool DumpArmedByFile() noexcept {
    static DWORD next_poll = 0;
    // TEMP never changes inside a session; the old call re-read the
    // environment block on every EndScene (perf audit #12).
    static const char* const temp = std::getenv("TEMP");
    if (!temp || !temp[0]) return false;
    const DWORD now = GetTickCount();
    if (now < next_poll) return false;
    next_poll = now + 250;
    std::string marker(temp);
    marker += "\\kw-dump-request";
    const DWORD attrs = GetFileAttributesA(marker.c_str());
    if (attrs == INVALID_FILE_ATTRIBUTES) return false;
    DeleteFileA(marker.c_str());
    return true;
}

void MaybeDumpBackbuffer(IDirect3DDevice9* device) noexcept {
    static const bool enabled = std::getenv("KIRKWARE_RENDER_DUMP") != nullptr;
    static bool armed = enabled;
    // A finished batch re-arms from the file trigger, so one injected process can be measured
    // repeatedly instead of needing a game restart per capture.
    if (g_dump_count >= kDumpFrames || (!armed && g_dump_count == 0)) {
        if (DumpArmedByFile()) {
            armed = true;
            g_dump_count = 0;
            g_dump_start = 0;
        }
    }
    if (!armed || !device || g_dump_count >= kDumpFrames) return;

    const DWORD now = GetTickCount();
    if (g_dump_start == 0) g_dump_start = now;
    const DWORD index = static_cast<DWORD>(g_dump_count) + 1u;
    if (now - g_dump_start < index * kDumpInterval) return;

    IDirect3DSurface9* back = nullptr;
    IDirect3DSurface9* cpu = nullptr;
    D3DSURFACE_DESC desc{};
    if (FAILED(device->GetRenderTarget(0, &back)) || !back) return;
    back->GetDesc(&desc);
    if (FAILED(device->CreateOffscreenPlainSurface(desc.Width, desc.Height, desc.Format,
                                                   D3DPOOL_SYSTEMMEM, &cpu, nullptr))) {
        back->Release();
        return;
    }
    if (SUCCEEDED(device->GetRenderTargetData(back, cpu))) {
        D3DLOCKED_RECT lock{};
        if (SUCCEEDED(cpu->LockRect(&lock, nullptr, D3DLOCK_READONLY))) {
            const char* temp = std::getenv("TEMP");
            if (temp && temp[0]) {
                std::string path(temp);
                path += "\\kw-render-" + std::to_string(g_dump_count) + ".bmp";
#pragma pack(push, 1)
                struct FileHeader { uint16_t type; uint32_t size; uint16_t r1, r2; uint32_t offset; };
                struct InfoHeader { uint32_t size; int32_t width, height; uint16_t planes, bits;
                                    uint32_t compression, image_size; int32_t xppm, yppm;
                                    uint32_t used, important; };
#pragma pack(pop)
                const uint32_t bytes = desc.Width * desc.Height * 4u;
                FileHeader fh{0x4d42, static_cast<uint32_t>(sizeof(FileHeader) + sizeof(InfoHeader) + bytes),
                              0, 0, static_cast<uint32_t>(sizeof(FileHeader) + sizeof(InfoHeader))};
                InfoHeader ih{sizeof(InfoHeader), static_cast<int32_t>(desc.Width),
                              -static_cast<int32_t>(desc.Height), 1, 32, 0, bytes, 2835, 2835, 0, 0};
                std::ofstream out(path, std::ios::binary | std::ios::trunc);
                if (out.good()) {
                    out.write(reinterpret_cast<const char*>(&fh), sizeof(fh));
                    out.write(reinterpret_cast<const char*>(&ih), sizeof(ih));
                    for (UINT y = 0; y < desc.Height; ++y)
                        out.write(static_cast<const char*>(lock.pBits) + y * lock.Pitch, desc.Width * 4u);
                }
                ++g_dump_count;
            }
            cpu->UnlockRect();
        }
    }
    cpu->Release();
    back->Release();
}

bool EnsureImGui(IDirect3DDevice9* device) noexcept {
    if (g_imgui_ready) return true;

    g_game_window = FindWindowW(L"Valve001", nullptr);
    if (!g_game_window) {
        KW_ERROR(Render, "EnsureImGui: game window not found");
        return false;
    }

    g_context = ImGui::CreateContext();
    if (!g_context) {
        KW_ERROR(Render, "EnsureImGui: ImGui::CreateContext failed");
        return false;
    }
    ImGui::SetCurrentContext(g_context);

    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.LogFilename = nullptr;
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;

    // Build the font atlas before either backend creates its texture.
    menu::Menu::Instance().Initialize();

    if (!ImGui_ImplWin32_Init(g_game_window)) {
        KW_ERROR(Render, "ImGui_ImplWin32_Init failed");
        ImGui::DestroyContext(g_context);
        g_context = nullptr;
        return false;
    }
    if (!ImGui_ImplDX9_Init(device)) {
        KW_ERROR(Render, "ImGui_ImplDX9_Init failed");
        ImGui_ImplWin32_Shutdown();
        ImGui::DestroyContext(g_context);
        g_context = nullptr;
        return false;
    }

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    esp::InitializeFonts();
#endif
    g_imgui_ready = true;
    KW_INFO(Render, "ImGui ready window=%p device=%p", g_game_window, device);
    return true;
}

void RenderFrame(IDirect3DDevice9* device) noexcept {
    ImGui::SetCurrentContext(g_context);

    // The engine can replace the window procedure after injection; keep the INSERT toggle alive.
    kirkware::hooks::EnsureWindowProcHook();

    kirkware::GetCore().OnFrame();
    // Perf audit #5: bump the bone-capture frame id once per actual frame so
    // duplicate draws of the same player reuse the copied matrices.
    kirkware::gameplay::DrawBones().AdvanceFrame();

    // Hand the splash the blurred game frame while it is up, and drop it the moment it is done.
    if (menu::recovered::IsIntroActive()) {
        if (!g_intro_backdrop) CaptureIntroBackdrop(device);
        menu::recovered::SetIntroBackdrop(g_intro_backdrop);
    } else if (g_intro_backdrop) {
        menu::recovered::SetIntroBackdrop(nullptr);
        ReleaseIntroBackdrop();
    }

    // The ##watermark overlay prints the tick rate. The renderer owns the SDK read so the menu
    // layer stays free of interface pointers; an unresolved globals object pushes 0 and the
    // readout drops out instead of showing a fabricated number.
    kirkware::menu::recovered::SetWatermarkTickInterval(
        kirkware::sdk::g_int.globals ? kirkware::sdk::g_int.globals->interval_per_tick : 0.0f);

    // menu_dpi_scaling rebuilds Fonts[0..4] at the new pixel sizes, and an ESP
    // font change adds a face to the atlas; either way the backend texture has
    // to follow before NewFrame so this frame's draw commands reference the new
    // glyphs.
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    const bool esp_font_rebuilt = esp::ConsumeFontRebuildRequest();
#else
    const bool esp_font_rebuilt = false;
#endif
    // secret.paint text.bake queues faces; they join the atlas before NewFrame
    // and the caller recreates the backend texture when the atlas grew.
    const bool paint_font_rebuilt = kirkware::lua::Runtime().PaintPrepareFrame();
    if (menu::recovered::UpdateDpiScale() || esp_font_rebuilt || paint_font_rebuilt) {
        ImGui_ImplDX9_InvalidateDeviceObjects();
        ImGui_ImplDX9_CreateDeviceObjects();
    }

    ImGui_ImplDX9_NewFrame();
    // Tell the backend not to publish GetCursorPos this frame: the engine has
    // already recentered it, and the menu pointer is the virtual one.
    if (menu::Menu::Instance().IsOpen()) {
        ImGui::GetIO().WantSetMousePos = true;
        ImGui::GetIO().MouseDrawCursor = true;
    }
    ImGui_ImplWin32_NewFrame();
    hooks::PrepareImGuiMouse();
    // Win32 fills DisplaySize from the client rect; the projection must span the render target,
    // and the eased values need a bounded delta. Both happen before NewFrame consumes them.
    PinImGuiViewportToBackbuffer(device);
    ClampFrameDelta();
    ImGui::NewFrame();

    if (menu::Menu::Instance().IsOpen()) {
        ImGuiIO& io = ImGui::GetIO();
        static bool last_down = false;
        static bool engaged = false;
        if (!engaged) {
            engaged = true;
            KW_INFO(Input, "virtual mouse engaged display=%.0fx%.0f", io.DisplaySize.x,
                    io.DisplaySize.y);
        }
        if (io.MouseDown[0] != last_down) {
            last_down = io.MouseDown[0];
            ImGuiContext* g = ImGui::GetCurrentContext();
            KW_INFO(Input, "frame LMB=%d clicked=%d pos=(%.0f,%.0f) hw=%s hid=%u active=%u",
                    io.MouseDown[0] ? 1 : 0, io.MouseClicked[0] ? 1 : 0,
                    io.MousePos.x, io.MousePos.y,
                    (g && g->HoveredWindow) ? g->HoveredWindow->Name : "-",
                    (g && g->HoveredId) ? g->HoveredId : 0u,
                    (g && g->ActiveId) ? g->ActiveId : 0u);
        }
        KW_EVERY_MS("input.mouse", 1000, Input, Debug,
                    "vp=(%.0f,%.0f) down=%d clicked=%d hovered=%d draw=%d tab8=(%.0f,%.0f,%.0f,%.0f)",
                    io.MousePos.x, io.MousePos.y, io.MouseDown[0] ? 1 : 0,
                    io.MouseClicked[0] ? 1 : 0, ImGui::IsWindowHovered(
                        ImGuiHoveredFlags_AnyWindow) ? 1 : 0,
                    io.MouseDrawCursor ? 1 : 0,
                    menu::recovered::telemetry.tabs[8].x, menu::recovered::telemetry.tabs[8].y,
                    menu::recovered::telemetry.tabs[8].w, menu::recovered::telemetry.tabs[8].h);
    }

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    try {
        {
            kirkware::perf::Scope esp_timer(kirkware::perf::Esp());
            esp::RenderESP();
        }
    } catch (...) {
    }
#endif

    {
        kirkware::perf::Scope menu_timer(kirkware::perf::Menu());
        menu::Menu::Instance().Render();
    }
    kirkware::debug::DrawOverlay();
    kirkware::pathfinder::DrawEditor();
    kirkware::capture_preview::Render(device);

    // secret.paint frame hook (0x13F9B0): callbacks run with the render-target
    // size, then the queued commands paint into the background draw list.
    // Paint's own ImGui lock rules out recursion into Lua while iterating.
    {
        ImGuiIO& paint_io = ImGui::GetIO();
        kirkware::lua::Runtime().PaintFrame(paint_io.DisplaySize.x, paint_io.DisplaySize.y,
                                            device);
    }
    // secret.listener view_render_post: own ImGui frame, 3D render done, all
    // backbuffer draw lists are flushed at ImGui::Render below.
    if (kirkware::lua::Runtime().Available()) {
        kirkware::lua::FireListenerViewRenderPost();
    }

    ImGui::Render();

    DeviceState state(device);
    ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
    state.Restore();

    WriteRenderDiagnostics(device);
    MaybeDumpBackbuffer(device);
}

HRESULT STDMETHODCALLTYPE HookedEndScene(IDirect3DDevice9* device) noexcept {
    std::lock_guard<std::mutex> lock(g_render_mutex);

    {
        static std::uint64_t last_frame_us = 0;
        const std::uint64_t now_us = kirkware::perf::NowUs();
        if (last_frame_us != 0 && now_us > last_frame_us) {
            kirkware::perf::Record(kirkware::perf::Frame(), now_us - last_frame_us);
        }
        last_frame_us = now_us;
    }

    if (g_shutting_down) {
        return D3D_OK;
    }

    if (!g_imgui_ready && !EnsureImGui(device)) {
        return g_original_end_scene ? g_original_end_scene(device) : D3D_OK;
    }

    const bool menu_open = menu::Menu::Instance().IsOpen();
    if (menu_open != g_cursor_shown) {
        if (menu_open) {
            // Remember the engine's own cursor state, then force the pointer up.
            g_cursor_restore = OsCursorCount();
            if (g_cursor_restore < 0) OsCursorSet(0);
        } else {
            // Put the counter back exactly where the engine had it. Leaving one
            // increment behind is the arrow that sat over the crosshair in game.
            OsCursorSet(g_cursor_restore);
        }
        g_cursor_shown = menu_open;
    }

    try {
        RenderFrame(device);
    } catch (const std::exception& e) {
        // A throw here discards the whole frame, including the watermark that was already
        // submitted, so the overlay "disappears" while the game keeps running. Log the message
        // once per distinct value instead of silently swallowing it.
        static std::string last_error;
        if (last_error != e.what()) {
            last_error = e.what();
            KW_ERROR(Render, "render exception: %s", e.what());
            const char* temp = std::getenv("TEMP");
            if (temp) {
                std::string path(temp);
                path += "\\kw-render-exception.log";
                std::ofstream out(path, std::ios::app);
                if (out.good()) out << "menu_open=" << (menu::Menu::Instance().IsOpen() ? 1 : 0)
                                    << " what=" << e.what() << '\n';
            }
        }
    } catch (...) {
        static bool logged_unknown = false;
        if (!logged_unknown) {
            logged_unknown = true;
            const char* temp = std::getenv("TEMP");
            if (temp) {
                std::string path(temp);
                path += "\\kw-render-exception.log";
                std::ofstream out(path, std::ios::app);
                if (out.good()) out << "menu_open=" << (menu::Menu::Instance().IsOpen() ? 1 : 0)
                                    << " what=<unknown>\n";
            }
        }
    }

    return g_original_end_scene ? g_original_end_scene(device) : D3D_OK;
}

HRESULT STDMETHODCALLTYPE HookedReset(IDirect3DDevice9* device,
                                      D3DPRESENT_PARAMETERS* params) noexcept {
    std::lock_guard<std::mutex> lock(g_render_mutex);

    if (g_shutting_down) {
        return D3DERR_INVALIDCALL;
    }

    // Device resources are about to die with the swap chain; drop the splash backdrop first.
    menu::recovered::SetIntroBackdrop(nullptr);
    ReleaseIntroBackdrop();

    if (g_imgui_ready) {
        ImGui::SetCurrentContext(g_context);
        ImGui_ImplDX9_InvalidateDeviceObjects();
    }
    kirkware::capture_preview::Invalidate();
    kirkware::lua::Runtime().PaintInvalidateDevice();

    // Perf audit #9: the swap chain is about to change size (or die); drop the
    // cached backbuffer extent so the first frame after the reset re-reads it.
    g_backbuffer_width.store(0, std::memory_order_relaxed);
    g_backbuffer_height.store(0, std::memory_order_relaxed);

    const HRESULT result = g_original_reset ? g_original_reset(device, params)
                                            : D3DERR_INVALIDCALL;

    if (SUCCEEDED(result)) {
        if (params && params->BackBufferWidth != 0 &&
            params->BackBufferHeight != 0) {
            g_backbuffer_width.store(params->BackBufferWidth,
                                     std::memory_order_relaxed);
            g_backbuffer_height.store(params->BackBufferHeight,
                                      std::memory_order_relaxed);
        }
    }
    if (SUCCEEDED(result) && g_imgui_ready) {
        ImGui::SetCurrentContext(g_context);
        ImGui_ImplDX9_CreateDeviceObjects();
    }
    return result;
}

} // namespace

bool InitializeD3D9Hook() noexcept {
    if (g_hooked) return true;

    g_shutting_down.store(false);
    g_game_window = FindWindowW(L"Valve001", nullptr);
    if (!g_game_window) return false;

    g_dummy_window = CreateWindowExW(0, L"STATIC", L"kirkware-d3d9", WS_POPUP,
                                     0, 0, 1, 1, nullptr, nullptr,
                                     GetModuleHandleW(nullptr), nullptr);
    if (!g_dummy_window) return false;

    g_d3d9 = Direct3DCreate9(D3D_SDK_VERSION);
    if (!g_d3d9) {
        ReleaseDummyDevice();
        return false;
    }

    D3DPRESENT_PARAMETERS params{};
    params.Windowed = TRUE;
    params.SwapEffect = D3DSWAPEFFECT_DISCARD;
    params.BackBufferFormat = D3DFMT_UNKNOWN;
    params.BackBufferWidth = 1;
    params.BackBufferHeight = 1;
    params.hDeviceWindow = g_dummy_window;
    params.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;

    if (FAILED(g_d3d9->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL,
                                    g_dummy_window,
                                    D3DCREATE_SOFTWARE_VERTEXPROCESSING,
                                    &params, &g_dummy_device))) {
        ReleaseDummyDevice();
        return false;
    }

    void** vtable = *reinterpret_cast<void***>(g_dummy_device);
    if (!vtable || !vtable[kEndSceneIndex] || !vtable[kResetIndex]) {
        ReleaseDummyDevice();
        return false;
    }

    if (!hooks::HookManager::Instance().HookFunction(
            reinterpret_cast<uintptr_t>(vtable[kEndSceneIndex]),
            reinterpret_cast<uintptr_t>(&HookedEndScene),
            reinterpret_cast<uintptr_t*>(&g_original_end_scene))) {
        ReleaseDummyDevice();
        return false;
    }
    g_end_scene_target = reinterpret_cast<uintptr_t>(vtable[kEndSceneIndex]);

    if (!hooks::HookManager::Instance().HookFunction(
            reinterpret_cast<uintptr_t>(vtable[kResetIndex]),
            reinterpret_cast<uintptr_t>(&HookedReset),
            reinterpret_cast<uintptr_t*>(&g_original_reset))) {
        hooks::HookManager::Instance().UnhookFunction(g_end_scene_target);
        g_end_scene_target = 0;
        ReleaseDummyDevice();
        return false;
    }
    g_reset_target = reinterpret_cast<uintptr_t>(vtable[kResetIndex]);

    g_hooked = true;
    return true;
}

void ShutdownD3D9Hook() noexcept {
    g_shutting_down.store(true);

    // Drain the frame before removing the trampolines. The previous order
    // unhooked EndScene first, so an in-flight detour could call the freed
    // MinHook trampoline when it returned to the original EndScene; the engine
    // reacted by exiting the process. HookedEndScene/HookedReset check
    // g_shutting_down after taking this mutex, so holding it here means no
    // detour can be between that check and the original call.
    {
        std::lock_guard<std::mutex> lock(g_render_mutex);
        if (g_hooked) {
            if (g_end_scene_target) {
                hooks::HookManager::Instance().UnhookFunction(g_end_scene_target);
            }
            if (g_reset_target) {
                hooks::HookManager::Instance().UnhookFunction(g_reset_target);
            }
        }
        g_end_scene_target = 0;
        g_reset_target = 0;
        kirkware::capture_preview::Shutdown();
        if (g_imgui_ready && g_context) {
            ImGui::SetCurrentContext(g_context);
            ImGui_ImplDX9_Shutdown();
            ImGui_ImplWin32_Shutdown();
            ImGui::DestroyContext(g_context);
        }
        g_context = nullptr;
        g_imgui_ready = false;
    }

    // Released while the device is still alive, and never touched again after this point.
    menu::recovered::SetIntroBackdrop(nullptr);
    ReleaseIntroBackdrop();

    if (g_cursor_shown) {
        OsCursorSet(g_cursor_restore);
        g_cursor_shown = false;
    }

    g_original_end_scene = nullptr;
    g_original_reset = nullptr;
    g_hooked = false;
    g_game_window = nullptr;
    ReleaseDummyDevice();
}

bool IsImGuiReady() noexcept {
    return g_imgui_ready;
}

} // namespace kirkware::render
