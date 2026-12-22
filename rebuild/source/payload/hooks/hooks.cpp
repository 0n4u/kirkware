#include "hooks.hpp"
#include "menu/menu.hpp"
#include "esp/esp.hpp"
#include "chams/chams.hpp"
#include "sdk_interfaces.hpp"
#include "sdk/entity_rtti.hpp"
#include "third_party/minhook-v1.3.4/MinHook.h"
#include "../core.hpp"
#include "../perf.hpp"
#include "debug/telemetry.hpp"
#include "../gameplay-next/bone_capture.hpp"
#include "debug/kw_log.hpp"
#include "logger/event_log.hpp"
#include <cstring>
#include "../pathfinder.hpp"
#include "../blocking.hpp"
#include "../lua/lua_listener.hpp"
#include <imgui.h>
#if defined(KIRKWARE_REAL_IMGUI)
#include "imgui_impl_win32.h"
#endif
#if defined(KIRKWARE_REAL_IMGUI) && KIRKWARE_ENABLE_HOOKS
#include "render/d3d9_hook.hpp"
#endif
#include <windows.h>
#include <algorithm>
#include <atomic>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>

#ifndef KIRKWARE_ENABLE_GAMEPLAY_HOOKS
#define KIRKWARE_ENABLE_GAMEPLAY_HOOKS 1
#endif

#if defined(KIRKWARE_REAL_IMGUI)
extern LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
#endif

namespace kirkware::hooks {

// ---------------------------------------------------------------------------
// Crash-resistant step logging via Vectored Exception Handler
// Any access violation inside a recovered hook is logged with hook + step,
// then execution continues (game is not killed).
// ---------------------------------------------------------------------------
// Resolve an address to "module.dll+0xOFFSET" using the loader's own mapping for this
// process. A bare address is useless in a crash report: the failing module and offset are
// what say whether the fault is in the game's code, in a hook trampoline, or in the payload.
static void DescribeAddress(uintptr_t address, char* out, size_t out_size) {
    HMODULE module = nullptr;
    if (address &&
        GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<LPCWSTR>(address), &module) &&
        module) {
        wchar_t wide[MAX_PATH]{};
        if (GetModuleFileNameW(module, wide, MAX_PATH)) {
            const wchar_t* leaf = wcsrchr(wide, L'\\');
            leaf = leaf ? leaf + 1 : wide;
            char narrow[MAX_PATH]{};
            WideCharToMultiByte(CP_ACP, 0, leaf, -1, narrow, MAX_PATH, nullptr, nullptr);
            std::snprintf(out, out_size, "%s+0x%llX", narrow,
                          static_cast<unsigned long long>(address - reinterpret_cast<uintptr_t>(module)));
            return;
        }
    }
    std::snprintf(out, out_size, "<unmapped>");
}

static LONG CALLBACK HookVEH(PEXCEPTION_POINTERS ExceptionInfo) {
    DWORD code = ExceptionInfo->ExceptionRecord->ExceptionCode;
    if (code == EXCEPTION_ACCESS_VIOLATION || code == EXCEPTION_ILLEGAL_INSTRUCTION) {
        char path[MAX_PATH];
        if (GetTempPathA(MAX_PATH, path)) {
            strncat_s(path, "kw-hook-crash.log", MAX_PATH - strlen(path) - 1);
            FILE* f = nullptr;
            if (fopen_s(&f, path, "a") == 0 && f) {
                SYSTEMTIME st{};
                GetLocalTime(&st);
                char where[320]{};
                DescribeAddress(reinterpret_cast<uintptr_t>(ExceptionInfo->ExceptionRecord->ExceptionAddress),
                                where, sizeof(where));
                const auto* record = ExceptionInfo->ExceptionRecord;
                const unsigned long long arg0 = record->NumberParameters > 1
                                                    ? record->ExceptionInformation[1]
                                                    : 0;
                fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] CRASH code=0x%08lX at=%s target=0x%llX flags=0x%08lX\n",
                        st.wYear, st.wMonth, st.wDay,
                        st.wHour, st.wMinute, st.wSecond,
                        code, where, arg0, record->ExceptionFlags);
                CONTEXT* crash_ctx = ExceptionInfo->ContextRecord;
                if (crash_ctx) {
                    fprintf(f,
                            "  regs rax=%016llX rbx=%016llX rcx=%016llX rdx=%016llX\n"
                            "  regs rsi=%016llX rdi=%016llX rbp=%016llX rsp=%016llX\n"
                            "  regs r8 =%016llX r9 =%016llX r10=%016llX r11=%016llX\n"
                            "  regs r12=%016llX r13=%016llX r14=%016llX r15=%016llX rip=%016llX\n",
                            (unsigned long long)crash_ctx->Rax, (unsigned long long)crash_ctx->Rbx,
                            (unsigned long long)crash_ctx->Rcx, (unsigned long long)crash_ctx->Rdx,
                            (unsigned long long)crash_ctx->Rsi, (unsigned long long)crash_ctx->Rdi,
                            (unsigned long long)crash_ctx->Rbp, (unsigned long long)crash_ctx->Rsp,
                            (unsigned long long)crash_ctx->R8, (unsigned long long)crash_ctx->R9,
                            (unsigned long long)crash_ctx->R10, (unsigned long long)crash_ctx->R11,
                            (unsigned long long)crash_ctx->R12, (unsigned long long)crash_ctx->R13,
                            (unsigned long long)crash_ctx->R14, (unsigned long long)crash_ctx->R15,
                            (unsigned long long)crash_ctx->Rip);
                }

                // Walk the stack for return addresses so the caller chain is visible without a
                // debugger. Only entries that resolve to a loaded module are reported.
                CONTEXT* ctx = ExceptionInfo->ContextRecord;
                if (ctx) {
                    int emitted = 0;
                    for (uintptr_t slot = ctx->Rsp; emitted < 10 && slot < ctx->Rsp + 64 * 8;
                         slot += 8) {
                        // The fault may have happened on a nearly exhausted or partly invalid
                        // stack, so confirm the page is committed and readable before reading.
                        MEMORY_BASIC_INFORMATION region{};
                        if (VirtualQuery(reinterpret_cast<const void*>(slot), &region,
                                         sizeof(region)) != sizeof(region) ||
                            region.State != MEM_COMMIT ||
                            (region.Protect & (PAGE_NOACCESS | PAGE_GUARD)) != 0) {
                            break;
                        }
                        const uintptr_t value = *reinterpret_cast<const uintptr_t*>(slot);
                        HMODULE h = nullptr;
                        if (GetModuleHandleExW(
                                GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                                    GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                                reinterpret_cast<LPCWSTR>(value), &h) && h) {
                            char frame[320]{};
                            DescribeAddress(value, frame, sizeof(frame));
                            fprintf(f, "  frame %d %s\n", emitted, frame);
                            ++emitted;
                        }
                    }
                }
                fclose(f);
            }
        }
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

static PVOID g_veh_handle = nullptr;

// Step logging is opt-in. Several call sites (PaintTraverse, DrawModelExecute,
// DrawVisibleOverlay) are on the per-frame render path, and an unguarded
// fopen/fprintf/fclose there costs tens of file opens per frame — enough to
// stutter the game on its own. Enable with KIRKWARE_HOOK_TRACE=1 in the target
// process environment; the VEH crash log above stays unconditional, because a
// crash report is worth any cost and only ever fires once.
static bool HookTraceEnabled() {
    static const bool enabled = [] {
        char value[8]{};
        const DWORD length = GetEnvironmentVariableA("KIRKWARE_HOOK_TRACE", value,
                                                     static_cast<DWORD>(sizeof(value)));
        return length > 0 && value[0] != '0';
    }();
    return enabled;
}

static void LogHookStep(const char* hook, const char* step) {
    if (!HookTraceEnabled()) return;

    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path)) {
        strncat_s(path, "kw-hook-debug.log", MAX_PATH - strlen(path) - 1);
        FILE* f = nullptr;
        if (fopen_s(&f, path, "a") == 0 && f) {
            SYSTEMTIME st{};
            GetLocalTime(&st);
            fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] %s:%s\n",
                    st.wYear, st.wMonth, st.wDay,
                    st.wHour, st.wMinute, st.wSecond, hook, step);
            fclose(f);
        }
    }
}

// ---------------------------------------------------------------------------
// Lightweight first-fire telemetry
// ---------------------------------------------------------------------------
static void WriteHookTelemetry(const char* hook_name) {
    static bool s_paint_fired  = false;
    static bool s_draw_fired   = false;
    static bool s_create_fired = false;

    bool* flag = nullptr;
    if      (strcmp(hook_name, "PaintTraverse")      == 0) flag = &s_paint_fired;
    else if (strcmp(hook_name, "DrawModelExecute")   == 0) flag = &s_draw_fired;
    else if (strcmp(hook_name, "CreateMove")         == 0) flag = &s_create_fired;

    if (!flag || *flag) return;
    *flag = true;

    char path[MAX_PATH];
    GetTempPathA(MAX_PATH, path);
    strncat_s(path, "kw-hook-telemetry.log", MAX_PATH - strlen(path) - 1);

    FILE* f = nullptr;
    if (fopen_s(&f, path, "a") == 0 && f) {
        SYSTEMTIME st{};
        GetLocalTime(&st);
        fprintf(f, "[%04d-%02d-%02d %02d:%02d:%02d] kirkware hook FIRED: %s\n",
                st.wYear, st.wMonth, st.wDay,
                st.wHour, st.wMinute, st.wSecond, hook_name);
        fclose(f);
    }
}

// Panel009 slot 36 is a forwarding wrapper that dereferences the full RDX
// panel pointer. QueryPanelName shares that ABI with the offline contract test.

// ISurface drawing helpers — VMT slots confirmed for Source/ GMod ISurface:
//   14: DrawSetColor(int r, int g, int b, int a)
//   16: DrawFilledRect(int x0, int y0, int x1, int y1)
//   17: DrawOutlinedRect(int x0, int y0, int x1, int y1)
//   18: DrawLine(int x0, int y0, int x1, int y1)
//   20: DrawSetTexture(int id)
//   257: DrawSetTextFont(unsigned long font)
//   258: DrawSetTextColor(int r, int g, int b, int a)
//   259: DrawSetTextPos(int x, int y)
//   260: DrawPrintText(const wchar_t* text, int textLen)
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
[[maybe_unused]] static void SurfaceDrawSetColor(void* surface, int r, int g, int b, int a) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[14]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[14])(surface, r, g, b, a);
}
[[maybe_unused]] static void SurfaceDrawFilledRect(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[16]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[16])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawOutlinedRect(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[17]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[17])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawLine(void* surface, int x0, int y0, int x1, int y1) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[18]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[18])(surface, x0, y0, x1, y1);
}
[[maybe_unused]] static void SurfaceDrawSetTextFont(void* surface, unsigned long font) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[257]) return;
    using Fn = void(__fastcall*)(void*, unsigned long);
    reinterpret_cast<Fn>(vmt[257])(surface, font);
}
[[maybe_unused]] static void SurfaceDrawSetTextColor(void* surface, int r, int g, int b, int a) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[258]) return;
    using Fn = void(__fastcall*)(void*, int, int, int, int);
    reinterpret_cast<Fn>(vmt[258])(surface, r, g, b, a);
}
[[maybe_unused]] static void SurfaceDrawSetTextPos(void* surface, int x, int y) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[259]) return;
    using Fn = void(__fastcall*)(void*, int, int);
    reinterpret_cast<Fn>(vmt[259])(surface, x, y);
}
[[maybe_unused]] static void SurfaceDrawPrintText(void* surface, const wchar_t* text, int len) {
    if (!surface) return;
    void** vmt = *reinterpret_cast<void***>(surface);
    if (!vmt || !vmt[260]) return;
    using Fn = void(__fastcall*)(void*, const wchar_t*, int);
    reinterpret_cast<Fn>(vmt[260])(surface, text, len);
}

// Visible overlay proof: draws a big red border around the entire screen
// plus a green center crosshair. Uses ISurface directly — no DirectX needed.
// Every call is individually crash-protected; logs each step.
[[maybe_unused]] static void DrawVisibleOverlay(void* surface, int screen_w, int screen_h) {
    if (!surface) {
        LogHookStep("DrawVisibleOverlay", "surface_null");
        return;
    }
    LogHookStep("DrawVisibleOverlay", "start");

    // Thick red border around the entire screen (8px thick).
    LogHookStep("DrawVisibleOverlay", "call_border_top");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, 0, screen_w, 8);
    LogHookStep("DrawVisibleOverlay", "call_border_top_done");
    LogHookStep("DrawVisibleOverlay", "call_border_bottom");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, screen_h - 8, screen_w, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_bottom_done");
    LogHookStep("DrawVisibleOverlay", "call_border_left");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, 0, 0, 8, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_left_done");
    LogHookStep("DrawVisibleOverlay", "call_border_right");
    SurfaceDrawSetColor(surface, 255, 0, 0, 255);
    SurfaceDrawFilledRect(surface, screen_w - 8, 0, screen_w, screen_h);
    LogHookStep("DrawVisibleOverlay", "call_border_right_done");

    // Green center crosshair (20px long, 4px thick).
    int cx = screen_w / 2;
    int cy = screen_h / 2;
    LogHookStep("DrawVisibleOverlay", "call_crosshair_h");
    SurfaceDrawSetColor(surface, 0, 255, 0, 255);
    SurfaceDrawFilledRect(surface, cx - 20, cy - 2, cx + 20, cy + 2);
    LogHookStep("DrawVisibleOverlay", "call_crosshair_h_done");
    LogHookStep("DrawVisibleOverlay", "call_crosshair_v");
    SurfaceDrawFilledRect(surface, cx - 2, cy - 20, cx + 2, cy + 20);
    LogHookStep("DrawVisibleOverlay", "call_crosshair_v_done");

    LogHookStep("DrawVisibleOverlay", "done");
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

// Combat orchestration switch.
//
// ON since the receive-table walk was repaired: two bugs made every resolved offset
// wrong on the live client. (1) sizeof(RecvProp) was 0x58 while this build spaces
// props at 0x60, so every property after the first was read from misaligned memory;
// (2) the chain validator rejected the whole ClientClass list because two classes
// (CBaseTempEntity, CGameRulesProxy) have valid but empty tables. Both are fixed in
// netvar_resolver.cpp/netvar_layout.hpp, and the resolver now accepts slot 8
// (IBaseClientDLL::GetAllClasses) on the live build.
//
// The old crash reproduced with unresolved offsets -- the snapshot then carried no
// real local entity and the tickbase sink was null -- so the pipeline ran on invented
// state. Core::RefreshWorld now resolves before any combat write, and the tickbase
// sink is only ever built from a resolved offset. The VEH still reports any fault.
constexpr bool kEnableCombatOrchestration = true;

// Original function pointers
PaintTraverseFn oPaintTraverse = nullptr;
DrawModelExecuteFn oDrawModelExecute = nullptr;
CreateMoveFn oCreateMove = nullptr;
ClientModeCreateMoveFn oClientModeCreateMove = nullptr;

static HWND g_window = nullptr;
static WNDPROC g_original_wndproc = nullptr;

// ImGui WndProc handler
#if defined(KIRKWARE_REAL_IMGUI)
[[maybe_unused]] static LRESULT CallImGuiWndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    return ::ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam);
}
#else
extern LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
[[maybe_unused]] static LRESULT CallImGuiWndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    return ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam);
}
#endif

// Virtual pointer state. The engine recenters the OS cursor to the middle of
// the window every frame, so the Win32 backend's GetCursorPos can never see a
// menu position. Raw mouse deltas (WM_INPUT) are consumed while the menu is
// open and accumulated here; the render thread publishes them to ImGui.
float g_vmouse_x = -1.0f;
float g_vmouse_y = -1.0f;
bool g_vmouse_down[5] = {false, false, false, false, false};
float g_vmouse_wheel = 0.0f;

void AccumulateRawMouse(LPARAM lparam) noexcept {
    RAWINPUT raw{};
    UINT size = sizeof(raw);
    const UINT read = GetRawInputData(reinterpret_cast<HRAWINPUT>(lparam), RID_INPUT,
                                      &raw, &size, sizeof(RAWINPUTHEADER));
    if (read == static_cast<UINT>(-1) || raw.header.dwType != RIM_TYPEMOUSE) return;
    const RAWMOUSE& mouse = raw.data.mouse;
    if (mouse.usFlags & MOUSE_MOVE_ABSOLUTE) return;  // tablets/VMs: no delta
    g_vmouse_x += static_cast<float>(mouse.lLastX);
    g_vmouse_y += static_cast<float>(mouse.lLastY);
}

// Feature-side raw delta accumulator (see hooks.hpp). Peeking the same WM_INPUT
// packet does not consume it for the menu accumulator or the engine's own proc.
static std::atomic<float> g_feature_mouse_dx{0.0f};
static std::atomic<float> g_feature_mouse_dy{0.0f};

void PeekRawMouseDelta(LPARAM lparam) noexcept {
    RAWINPUT raw{};
    UINT size = sizeof(raw);
    const UINT read = GetRawInputData(reinterpret_cast<HRAWINPUT>(lparam), RID_INPUT,
                                      &raw, &size, sizeof(RAWINPUTHEADER));
    if (read == static_cast<UINT>(-1) || raw.header.dwType != RIM_TYPEMOUSE) return;
    const RAWMOUSE& mouse = raw.data.mouse;
    if (mouse.usFlags & MOUSE_MOVE_ABSOLUTE) return;
    if (mouse.lLastX == 0 && mouse.lLastY == 0) return;
    g_feature_mouse_dx.fetch_add(static_cast<float>(mouse.lLastX), std::memory_order_relaxed);
    g_feature_mouse_dy.fetch_add(static_cast<float>(mouse.lLastY), std::memory_order_relaxed);
}

bool ConsumeRawMouseDelta(float* dx, float* dy) noexcept {
    const float x = g_feature_mouse_dx.exchange(0.0f, std::memory_order_relaxed);
    const float y = g_feature_mouse_dy.exchange(0.0f, std::memory_order_relaxed);
    if (dx) *dx = x;
    if (dy) *dy = y;
    return x != 0.0f || y != 0.0f;
}

void PrepareImGuiMouse() noexcept {
    // The virtual pointer belongs to the menu and the pathfinder editor. This used to
    // return early while both were closed, which left io.MouseDrawCursor set from the
    // last open frame: ImGui then kept painting the software cursor at the last virtual
    // position, so a stray arrow sat on the crosshair in game. Reset the draw flag every
    // frame and only publish a position while something actually wants the pointer.
    const bool want_pointer = menu::Menu::Instance().IsOpen() || kirkware::pathfinder::EditorOpen();
    ImGuiIO& io = ImGui::GetIO();
    io.MouseDrawCursor = want_pointer;
    if (!want_pointer) {
        io.WantSetMousePos = false;
        for (int i = 0; i < 5; ++i) io.MouseDown[i] = false;
        return;
    }
    if (g_vmouse_x < 0.0f || g_vmouse_y < 0.0f) {
        g_vmouse_x = io.DisplaySize.x * 0.5f;
        g_vmouse_y = io.DisplaySize.y * 0.5f;
    }
    g_vmouse_x = std::clamp(g_vmouse_x, 0.0f, std::max(0.0f, io.DisplaySize.x - 1.0f));
    g_vmouse_y = std::clamp(g_vmouse_y, 0.0f, std::max(0.0f, io.DisplaySize.y - 1.0f));
    io.MousePos = ImVec2(g_vmouse_x, g_vmouse_y);
    for (int i = 0; i < 5; ++i) io.MouseDown[i] = g_vmouse_down[i];
    if (g_vmouse_wheel != 0.0f) {
        io.MouseWheel += g_vmouse_wheel;
        g_vmouse_wheel = 0.0f;
    }
    io.WantSetMousePos = true;  // stop the backend reading the recentered OS cursor
}

LRESULT __stdcall hkWndProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam) {
    kirkware::telemetry::Hit("hook.WndProc");
    if (!g_original_wndproc) return DefWindowProcW(hWnd, uMsg, wParam, lParam);

    // Feed the measured auto-strafe mouse channel regardless of menu state.
    // This is a peek: the same packet is still available to the menu
    // accumulator below and to the engine's own window procedure.
    if (uMsg == WM_INPUT) PeekRawMouseDelta(lParam);

    // secret.listener wndproc(vk_key): a callback returning true blocks the
    // key from reaching the game. Only key events are forwarded.
    if (uMsg == WM_KEYDOWN || uMsg == WM_SYSKEYDOWN ||
        uMsg == WM_KEYUP || uMsg == WM_SYSKEYUP) {
        if (kirkware::lua::ListenerWndProcBlock(static_cast<int>(wParam))) {
            return 0;
        }
    }

    // Key trace: the INSERT toggle silently doing nothing is indistinguishable from the engine
    // having replaced our window procedure, so record what actually reaches the hook.
    if (uMsg == WM_KEYDOWN) {
        const char* temp = std::getenv("TEMP");
        if (temp) {
            static WPARAM last_key = 0;
            if (wParam != last_key) {
                last_key = wParam;
                std::string path(temp);
                path += "\\kw-wndproc.log";
                std::ofstream out(path, std::ios::app);
                if (out.good()) out << "key=" << wParam << " menu_key="
                                    << menu::GetMenuState().key << '\n';
            }
        }
    }

    try {
        // No keyboard panic key: VK_DELETE used to unload the payload from a
        // single key press, which made a normal game binding destroy the
        // session. Unload is explicit (process exit or an external unload)
        // and is never triggered by a key the game or the user might press.
        auto& menu = menu::Menu::Instance();

        if (uMsg == WM_KEYDOWN && wParam == static_cast<WPARAM>(menu::GetMenuState().key) &&
            (lParam & 0x40000000) == 0) {
            menu.Toggle();
            KW_INFO(Input, "menu toggle key=%lu open=%d", static_cast<unsigned long>(wParam),
                    menu.IsOpen() ? 1 : 0);
            // I3/E21: the recovered "open gameui" option makes the engine's own
            // cursor visible while the menu is open, so vgui.CursorVisible
            // detection cannot single out the payload menu.
            if (menu::GetMenuState().gameui && kirkware::sdk::g_int.engine) {
                kirkware::sdk::EngineClientCmd(
                    static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine),
                    menu.IsOpen() ? "gameui_activate" : "gameui_hide");
                KW_INFO(Input, "gameui -> %d", menu.IsOpen() ? 1 : 0);
            }
            return true;
        }

        // Console key: the recovered binding (VK_HOME) toggles the payload's
        // own console window (0x302540 -> byte 0x76BC19, drawn by 0x30D600 /
        // 0x27F740). The engine console is still reachable with `toggleconsole`
        // from the command line.
        if (uMsg == WM_KEYDOWN &&
            wParam == static_cast<WPARAM>(menu::GetMenuState().console_key) &&
            (lParam & 0x40000000) == 0) {
            menu::ToggleConsole();
            KW_INFO(Input, "console key=%lu open=%d",
                    static_cast<unsigned long>(wParam),
                    menu::ConsoleOpen() ? 1 : 0);
            return true;
        }

        if (menu.IsOpen() || kirkware::pathfinder::EditorOpen()) {
            // The backend would queue the recentered absolute cursor position;
            // swallow these and let the virtual pointer own the menu.
            switch (uMsg) {
                case WM_INPUT:
                    AccumulateRawMouse(lParam);
                    return true;
                case WM_MOUSEMOVE:
                    return true;
                case WM_SETCURSOR:
                    SetCursor(nullptr);
                    return true;
                case WM_LBUTTONDOWN:
                    g_vmouse_down[0] = true;
                    KW_INFO(Input, "virtual LMB down at (%.0f,%.0f)", g_vmouse_x, g_vmouse_y);
                    return true;
                case WM_LBUTTONUP:
                    g_vmouse_down[0] = false;
                    KW_INFO(Input, "virtual LMB up at (%.0f,%.0f)", g_vmouse_x, g_vmouse_y);
                    return true;
                case WM_RBUTTONDOWN: g_vmouse_down[1] = true; return true;
                case WM_RBUTTONUP: g_vmouse_down[1] = false; return true;
                case WM_MBUTTONDOWN: g_vmouse_down[2] = true; return true;
                case WM_MBUTTONUP: g_vmouse_down[2] = false; return true;
                case WM_MOUSEWHEEL:
                    g_vmouse_wheel += static_cast<float>(GET_WHEEL_DELTA_WPARAM(wParam)) /
                                      static_cast<float>(WHEEL_DELTA);
                    return true;
                default:
                    break;
            }
        }

#if defined(KIRKWARE_REAL_IMGUI) && KIRKWARE_ENABLE_HOOKS
        if (menu.IsOpen() && kirkware::render::IsImGuiReady() &&
            CallImGuiWndProc(hWnd, uMsg, wParam, lParam)) {
            return true;
        }
#endif

        return CallWindowProcW(g_original_wndproc, hWnd, uMsg, wParam, lParam);
    } catch (...) {
        kirkware::telemetry::Note(kirkware::telemetry::Level::Error, "hook",
                                  "hkWndProc exception");
        LogHookStep("hkWndProc", "exception_caught");
        return CallWindowProcW(g_original_wndproc, hWnd, uMsg, wParam, lParam);
    }
}

// Panel009 slot 41 (vgui2 RVA 0x1C9D0) reads R8B/R9B as force/allow, maps the
// full-width RDX handle through vtable+0x200, then tail-calls the resolved
// panel object's PaintTraverse (slot 3). See
// trial-readiness/evidence/vtable-slot-proof-20261028.md.
void __fastcall hkPaintTraverse(void* thisptr, PanelHandle panel, bool force_repaint, bool allow_force) {
    kirkware::telemetry::Hit("hook.PaintTraverse");
    // H4: no C++ exception may cross the panel detour. The payload branch is
    // only logging/telemetry; the forward is wrapped so even an engine throw
    // fails closed instead of unwinding through vgui2.
    try {
        LogHookStep("PaintTraverse", "entry");
        WriteHookTelemetry("PaintTraverse");
        LogHookStep("PaintTraverse", "telemetry_written");
        KW_EVERY_MS("hooks.paint", 5000, Hook, Trace, "PaintTraverse panel=%p", panel);
    } catch (...) {
    }
    try {
        // Forward once, with the original this pointer and the entire panel pointer.
        ForwardPaintTraverse(oPaintTraverse, thisptr, panel, force_repaint, allow_force);
    } catch (...) {
        kirkware::telemetry::Note(kirkware::telemetry::Level::Error, "hook",
                                  "PaintTraverse forward exception");
        LogHookStep("PaintTraverse", "forward_exception");
    }
}

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
// IVModelRender::DrawModelExecute — VMT slot 21.
// x64: RCX=this(IVModelRender*), RDX=ctx, R8=state, stack=info+bone_to_world
// VMT probing for the model-render interface. Slot 21 is never called on this
// engine build even though the vtable is patched, so the real draw entry point
// must live at another index. These probes forward all five arguments (the 5th
// arrives on the stack) and log the caller so the slot can be identified from
// live evidence instead of vtable-order assumptions.
// (The former ProbeReadable(info) guard moved out of the hot draw path in the
// 2026-12-14 perf pass; see research/reconstruction/perf_frame_audit.md #1.)

// IVModelRender::DrawModel (vtable slot 20). Live evidence: client.dll ->
// modelrender vtable[20] with (state, info, bone); ModelRenderInfo_t supplies
// entity_index (+0x44) and pModel (+0x20). This is the draw call GMod x64
// actually uses, so chams overrides materials around it.
using DrawModelFn = int(__fastcall*)(void*, const void*, const void*, void*);
static DrawModelFn oDrawModel = nullptr;

// Entity classification is RTTI plus up to four VirtualQuery calls. The draw
// hook needs it for every non-name player model; caching per entity pointer
// with a short TTL keeps the steady state free of kernel transitions while
// bounding staleness when an edict slot is reused (perf audit #2).
struct EntityClassEntry {
    const void* entity = nullptr;
    unsigned long long expires = 0;
    unsigned char is_player = 0;
};
static EntityClassEntry g_entity_class_cache[256];

static bool CachedEntityIsPlayer(void* entity) {
    const auto key = reinterpret_cast<uintptr_t>(entity);
    EntityClassEntry& slot = g_entity_class_cache[(key >> 4) & 0xFF];
    const unsigned long long now = GetTickCount64();
    if (slot.entity == entity && slot.expires > now) {
        return slot.is_player != 0;
    }
    const bool is_player = kirkware::sdk::EntityIsPlayer(entity);
    slot.entity = entity;
    slot.is_player = is_player ? 1 : 0;
    slot.expires = now + 5000;
    return is_player;
}

static int __fastcall hkDrawModel(void* thisptr, const void* state, const void* info, void* bone_to_world) {
    kirkware::telemetry::Hit("hook.DrawModel");
    // The engine owns `info` for the duration of its own draw call; the old
    // VirtualQuery guard cost a kernel transition per renderable and guarded
    // nothing the forward call does not already assume (perf audit #1).
    if (!info) {
        return oDrawModel ? oDrawModel(thisptr, state, info, bone_to_world) : 0;
    }

    // H4: a throwing feature fails closed. Any exception in classification,
    // bone capture or chams must never cross the engine's draw call.
    try {

    const auto* bytes = static_cast<const unsigned char*>(info);
    int entity_index = 0;
    const void* model = nullptr;
    std::memcpy(&entity_index, bytes + 0x44, sizeof(entity_index));
    std::memcpy(&model, bytes + 0x20, sizeof(model));

    const bool chams_active = chams::IsAnyChamsEnabled();
    // Nothing below consumes the classification when chams is off and the
    // engine passed no bone matrix: forward before the model-name vtable read
    // and the entity/RTTI probe (perf audit #4).
    if (!chams_active && !bone_to_world) {
        return oDrawModel ? oDrawModel(thisptr, state, info, bone_to_world) : 0;
    }

    const char* model_name = chams::GetModelNameForDraw(model);
    void* entity = (entity_index > 0 && kirkware::sdk::g_int.entity_list)
        ? kirkware::sdk::EntityListGetClientEntity(kirkware::sdk::g_int.entity_list, entity_index)
        : nullptr;

    const auto& chams_config = chams::GetChamsConfig();
    const bool name_player = chams::IsPlayerModel(model_name);
    bool is_player = name_player;
    if (!is_player && entity) is_player = CachedEntityIsPlayer(entity);
    const bool is_weapon = chams::IsWeaponModel(model_name);
    const bool is_hands = chams::IsHandsModel(model_name);
    if (bone_to_world && entity && entity_index > 0 && is_player) {
        // ModelRenderInfo_t::origin (+0x00) is the render-time position; the
        // struct layout is pinned by the two fields the probe already measured
        // (pModel +0x20, entity_index +0x44), which brackets origin as the
        // leading Vector.
        const float* render_origin = reinterpret_cast<const float*>(bytes);
        gameplay::DrawBones().Record(
            entity_index, entity, model,
            static_cast<const gameplay::BoneMatrix*>(bone_to_world), 128,
            render_origin);
    }
    (void)chams_config;
    (void)is_weapon;
    (void)is_hands;

    // First-person weapon/hands: the reference classifies these draws by
    // ClientClass id (117 weapon, 138 arms) and recolors them per draw. Lua
    // SetMaterial never reaches them on this build, so the generated colored
    // VMT is forced around exactly this DrawModel call. This build's numeric
    // ids differ, so the classifier also reads the C_BaseViewModel RTTI and
    // the models/weapons/v_* path; world weapons (w_*, c_*) are excluded from
    // the first-person pass.
    bool force_applied = false;
    chams::FirstPersonPass fp;
    if (entity && chams_active) {
        const int class_id = kirkware::sdk::EntityClassId(entity);
        const char* rtti = kirkware::sdk::EntityRttiName(entity);
        const bool rtti_viewmodel =
            rtti && std::strstr(rtti, "C_BaseViewModel") != nullptr;
        const bool viewmodel = rtti_viewmodel || chams::IsViewmodelModel(model_name);
        if (class_id == 117 || class_id == 138 || is_hands || viewmodel) {
            fp = chams::ResolveFirstPersonPass(class_id, model_name, viewmodel);
            // Tick compare instead of EveryMs: the log helper takes the global
            // mutex and scans its key table on every call (perf audit #3).
            static unsigned long long fp_next_log = 0;
            const unsigned long long fp_now = GetTickCount64();
            if (fp_now >= fp_next_log) {
                fp_next_log = fp_now + 3000;
                KW_DEBUGLOG(Chams,
                            "firstperson idx=%d cid=%d rtti='%s' hands=%d vm=%d name='%s' "
                            "matched=%d mat=%p color=(%.2f,%.2f,%.2f)",
                            entity_index, class_id, rtti ? rtti : "?", fp.hands ? 1 : 0,
                            viewmodel ? 1 : 0, model_name, fp.matched ? 1 : 0,
                            fp.material, fp.color.x, fp.color.y, fp.color.z);
            }
            if (fp.has_material) {
                chams::ForceFirstPersonMaterial(fp.material);
                chams::BeginFirstPersonColor(fp.color);
                force_applied = true;
            }
        }
    }

    // ForcedMaterialOverride is not honored by this engine build's studio
    // renderer: the studio render context does receive the material pointer
    // (verified live at engine global +0xDBD200, ctx+0x260), but the model is
    // still bound to the ___error magenta shader. The engine's per-entity
    // material path (the one GMod's Lua Entity:SetMaterial uses) does render
    // the same material correctly, so chams drives that path from
    // Core::OnFrame. The draw hook only classifies and forwards.
    const int result = oDrawModel ? oDrawModel(thisptr, state, info, bone_to_world) : 0;
    if (force_applied) {
        chams::ClearForcedOverride();
        chams::EndFirstPersonColor();
    }

    {
        // Aggregate telemetry. Per-call logging would flood the file at ~5k
        // draws/s; instead track counts plus the first unique models per window
        // so a missing player classification is visible without guessing.
        static unsigned long calls = 0;
        static unsigned long tinted = 0;
        static unsigned long by_name_player = 0;
        static unsigned long by_rtti_player = 0;
        static char seen_names[8][64] = {};
        static int seen_idx[8] = {};
        static int seen_cid[8] = {};
        static int seen_count = 0;
        ++calls;
        if (is_player && entity && chams_active) ++tinted;
        if (name_player) ++by_name_player;
        if (is_player && !name_player) ++by_rtti_player;
        if (model_name && seen_count < 8) {
            bool known = false;
            for (int i = 0; i < seen_count; ++i) {
                if (std::strcmp(seen_names[i], model_name) == 0) { known = true; break; }
            }
            if (!known) {
                std::strncpy(seen_names[seen_count], model_name, sizeof(seen_names[0]) - 1);
                seen_idx[seen_count] = entity_index;
                seen_cid[seen_count] = entity ? kirkware::sdk::EntityClassId(entity) : -1;
                ++seen_count;
            }
        }
        // Window gate without the EveryMs lock/scan (perf audit #3). The block
        // runs on the render thread only, so plain statics are safe here.
        static unsigned long long next_emit = 0;
        const unsigned long long now = GetTickCount64();
        if (now >= next_emit) {
            next_emit = now + 3000;
            char models[512]{};
            size_t used = 0;
            for (int i = 0; i < seen_count && used + 80 < sizeof(models); ++i) {
                used += static_cast<size_t>(std::snprintf(models + used, sizeof(models) - used,
                                                          "%s@%d/%d ", seen_names[i], seen_idx[i],
                                                          seen_cid[i]));
            }
            KW_DEBUGLOG(Chams,
                        "drawmodel calls=%lu tinted=%lu name_player=%lu rtti_player=%lu "
                        "active=%d models: %s",
                        calls, tinted, by_name_player, by_rtti_player,
                        chams_active ? 1 : 0, models);
            std::memset(seen_names, 0, sizeof(seen_names));
            std::memset(seen_idx, 0, sizeof(seen_idx));
            std::memset(seen_cid, 0, sizeof(seen_cid));
            seen_count = 0;
        }
    }
    return result;
    } catch (...) {
        kirkware::telemetry::Note(kirkware::telemetry::Level::Error, "hook",
                                  "DrawModel exception");
        LogHookStep("DrawModel", "exception");
    }
    return oDrawModel ? oDrawModel(thisptr, state, info, bone_to_world) : 0;
}

void __fastcall hkDrawModelExecute(void* thisptr, void* ctx, const void* state, const void* info, void* bone_to_world) {
    kirkware::telemetry::Hit("hook.DrawModelExecute");
    LogHookStep("DrawModelExecute", "entry");
    WriteHookTelemetry("DrawModelExecute");
    LogHookStep("DrawModelExecute", "telemetry_written");
    KW_EVERY_MS("hooks.drawmodel", 5000, Hook, Debug, "DrawModelExecute called ctx=%p info=%p",
                ctx, info);

    // The chams module is an unverified sketch: its material lookup uses a vtable slot
    // (IMaterialSystem +84) whose index and signature are not recovered for this build, and the
    // override reset below calls IVModelRender +1 the same way. Both must stay off the draw path
    // unless chams is actually enabled — otherwise every model draw in the map reaches engine
    // entry points the payload cannot justify, which is how the process died in gm_construct
    // (fault inside the model/material streaming path).
    const auto& chams_config = chams::GetChamsConfig();
    const bool chams_active = chams_config.enable || chams_config.weapon_enable ||
                              chams_config.hands_enable || chams_config.backtrack_enable;

    // Forward to chams handler BEFORE calling original so ForcedMaterialOverride
    // takes effect on the draw call that follows.
    if (chams_active) {
        try {
            chams::OnDrawModelExecute(ctx, state, info, bone_to_world);
        } catch (...) {
            kirkware::telemetry::Note(kirkware::telemetry::Level::Error, "chams",
                                      "DrawModelExecute chams exception");
            LogHookStep("DrawModelExecute", "chams_exception");
        }
        LogHookStep("DrawModelExecute", "chams_called");
    }

    // Call original renderer.
    if (oDrawModelExecute) {
        oDrawModelExecute(thisptr, ctx, state, info, bone_to_world);
    }
    LogHookStep("DrawModelExecute", "original_called");

    // Restore material override so subsequent non-chams draws are unaffected. Only meaningful
    // when chams set one in the first place.
    if (chams_active && kirkware::sdk::g_int.model_render) {
        using ForcedMaterialOverrideFn = void(__fastcall*)(void*, void*, int);
        void** vmt = *reinterpret_cast<void***>(kirkware::sdk::g_int.model_render);
        if (vmt && vmt[1]) {
            reinterpret_cast<ForcedMaterialOverrideFn>(vmt[1])(kirkware::sdk::g_int.model_render, nullptr, 0);
        }
    }
}

// IClientMode::CreateMove — VMT slot 21, the qualified CreateMove for this build
// (trial-readiness/evidence/vtable-slot-proof-20261028.md).
// x64: RCX=this(IClientMode*), RDX=input_sample_frametime, R8=cmd
//
// This is the single authoritative command hook: the original predicates and
// submits the command, so features must run *before* it or their writes never
// reach the server.
bool __fastcall hkClientModeCreateMove(void* thisptr, float input_sample_frametime, void* cmd) {
    kirkware::telemetry::Hit("hook.ClientModeCreateMove");
    if (cmd) {
        const auto* raw = static_cast<const unsigned char*>(cmd);
        KW_EVERY_MS("hooks.cmdbytes", 1000, Combat, Debug,
                    "raw cmd[0..63]=%02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x "
                    "%02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x "
                    "%02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x "
                    "%02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x "
                    "%02x%02x%02x%02x",
                    raw[0], raw[1], raw[2], raw[3], raw[4], raw[5], raw[6], raw[7],
                    raw[8], raw[9], raw[10], raw[11], raw[12], raw[13], raw[14], raw[15],
                    raw[16], raw[17], raw[18], raw[19], raw[20], raw[21], raw[22], raw[23],
                    raw[24], raw[25], raw[26], raw[27], raw[28], raw[29], raw[30], raw[31],
                    raw[32], raw[33], raw[34], raw[35], raw[36], raw[37], raw[38], raw[39],
                    raw[40], raw[41], raw[42], raw[43], raw[44], raw[45], raw[46], raw[47],
                    raw[48], raw[49], raw[50], raw[51], raw[52], raw[53], raw[54], raw[55],
                    raw[56], raw[57], raw[58], raw[59], raw[60], raw[61], raw[62], raw[63]);
    }
    // Source uses this function's *return value* as bSendPacket: false chokes the
    // command. That is the choke channel the recovered payload expected to find at
    // its own bSendPacket shadow (0x7EA7E8 in the oracle image), and it means
    // fakelag/desync do not need a second hook. Start from "send" every tick.
    bool want_send = true;
    if (cmd && kirkware::sdk::g_int.initialized) {
        try {
            kirkware::Core& core = kirkware::GetCore();
            if (kEnableCombatOrchestration) {
                {
                    kirkware::perf::Scope cmd_timer(kirkware::perf::Command());
                    core.OnCreateMove(static_cast<kirkware::sdk::CUserCmd*>(cmd));
                }
                want_send = core.ShouldSendPacket();
                KW_EVERY_MS("hooks.clientmode", 2000, Combat, Trace,
                            "cmd=%p send=%d", cmd, want_send ? 1 : 0);
            }
        } catch (...) {
            want_send = true; // a failed tick must never choke by accident
            KW_ERROR(Combat, "CreateMove orchestrator threw; sending packet");
            LogHookStep("hkClientModeCreateMove", "orchestrator_exception");
        }
    }

    // Capture the angles the orchestrator wrote versus what the original
    // engine CreateMove leaves behind: if the original recomputes viewangles
    // from mouse input, combat aim would be silently discarded.
    kirkware::sdk::QAngle angles_before_original{};
    if (cmd) angles_before_original = static_cast<kirkware::sdk::CUserCmd*>(cmd)->viewangles;

    bool result = true;
    if (oClientModeCreateMove) {
        using ClientModeCreateMoveFn = bool(__fastcall*)(void*, float, void*);
        result = reinterpret_cast<ClientModeCreateMoveFn>(oClientModeCreateMove)(thisptr, input_sample_frametime, cmd);
    }

    // cusercmd override/restoration re-assert the orchestrator's values after
    // the engine's own CreateMove had its chance to modify the command.
    if (cmd && kirkware::sdk::g_int.initialized) {
        try {
            kirkware::GetCore().PostCreateMove(static_cast<kirkware::sdk::CUserCmd*>(cmd));
        } catch (...) {
            KW_ERROR(Combat, "PostCreateMove threw");
        }
    }

    if (cmd) {
        const auto* c = static_cast<const kirkware::sdk::CUserCmd*>(cmd);
        KW_EVERY_MS("hooks.angles", 1000, Combat, Debug,
                    "cmd cn=%d tick=%d angles before_orig=(%.1f,%.1f,%.1f) "
                    "after_orig=(%.1f,%.1f,%.1f) buttons=0x%x",
                    c->command_number, c->tick_count,
                    angles_before_original.x, angles_before_original.y, angles_before_original.z,
                    c->viewangles.x, c->viewangles.y, c->viewangles.z, c->buttons);
    }

    // Preserve the engine's own decision: only ever add choke, never override a
    // choke the original already asked for.
    return result && want_send;
}

// IBaseClientDLL::CreateMove — VMT slot 22, forward-only.
// x64: RCX=this(IBaseClientDLL*), RDX=input_sample_frametime, R8=cmd
//
// Running the orchestrator here as well as in the ClientMode hook executed every
// feature twice per tick, and this is the unqualified slot (the proof covers
// slot 21). It stays installed purely as telemetry and an engine-frame marker.
bool __fastcall hkCreateMove(void* thisptr, float input_sample_frametime, void* cmd) {
    kirkware::telemetry::Hit("hook.CreateMove");
    LogHookStep("CreateMove", "entry");
    WriteHookTelemetry("CreateMove");

    if (oCreateMove) {
        return oCreateMove(thisptr, input_sample_frametime, cmd);
    }
    return true;
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

bool HookManager::Initialize() noexcept {
    if (g_original_wndproc) return true;
    KW_INFO(Hook, "HookManager::Initialize begin");
    if (MH_Initialize() != MH_OK) {
        KW_ERROR(Hook, "MH_Initialize failed");
        return false;
    }

    // Register crash-reporting Vectored Exception Handler BEFORE installing hooks.
    g_veh_handle = AddVectoredExceptionHandler(1, HookVEH);
    KW_DEBUGLOG(Hook, "VEH registered handle=%p", g_veh_handle);

    // Find game window
    g_window = FindWindowW(L"Valve001", nullptr);
    if (!g_window) {
        KW_ERROR(Hook, "Valve001 window not found");
        if (g_veh_handle) {
            RemoveVectoredExceptionHandler(g_veh_handle);
            g_veh_handle = nullptr;
        }
        MH_Uninitialize();
        return false;
    }
    KW_INFO(Hook, "game window=%p original wndproc=%p", g_window,
            reinterpret_cast<void*>(GetWindowLongPtrW(g_window, GWLP_WNDPROC)));

    // Install WndProc hook
    g_original_wndproc = reinterpret_cast<WNDPROC>(
        SetWindowLongPtrW(g_window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(hkWndProc))
    );
    KW_INFO(Hook, "wndproc hook installed original=%p", reinterpret_cast<void*>(g_original_wndproc));

    return true;
}

void EnsureWindowProcHook() noexcept {
    if (!g_window || !g_original_wndproc) return;
    const WNDPROC current = reinterpret_cast<WNDPROC>(GetWindowLongPtrW(g_window, GWLP_WNDPROC));
    if (current == hkWndProc) return;
    g_original_wndproc = reinterpret_cast<WNDPROC>(
        SetWindowLongPtrW(g_window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(hkWndProc)));
    const char* temp = std::getenv("TEMP");
    if (temp) {
        std::string path(temp);
        path += "\\kw-wndproc.log";
        std::ofstream out(path, std::ios::app);
        if (out.good()) out << "rehooked prev=" << reinterpret_cast<void*>(current) << '\n';
    }
}

static bool SkipShutdownStage(const char* name) {
    char value[256]{};
    char path[MAX_PATH];
    if (GetTempPathA(MAX_PATH, path)) {
        strncat_s(path, "kw-unload-skip.txt", MAX_PATH - strlen(path) - 1);
        FILE* f = nullptr;
        if (fopen_s(&f, path, "r") == 0 && f) {
            const size_t read = fread(value, 1, sizeof(value) - 1, f);
            value[read] = '\0';
            fclose(f);
        }
    }
    return value[0] && std::strstr(value, name) != nullptr;
}

void HookManager::Shutdown() noexcept {
    // VEH is removed last: it only logs, so it covers the whole restore.
    // Restoring the CreateMove slot and dropping the handler in the same tick
    // is the combination that made the engine exit during unload trials.

    // Restore WndProc
    if (!SkipShutdownStage("wndproc") && g_window && g_original_wndproc) {
        SetWindowLongPtrW(g_window, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(g_original_wndproc));
    }

    // Restore VMT hooks so the game doesn't call into unloaded memory.
    auto RestoreVMT = [](void* instance, uint32_t index, void* original) {
        if (!instance || !original) return;
        void** vmt = *reinterpret_cast<void***>(instance);
        if (!vmt) return;
        DWORD old_protect = 0;
        if (!VirtualProtect(&vmt[index], sizeof(void*), PAGE_EXECUTE_READWRITE, &old_protect))
            return;
        vmt[index] = original;
        VirtualProtect(&vmt[index], sizeof(void*), old_protect, &old_protect);
    };

    if (!SkipShutdownStage("vmtpanel")) {
        RestoreVMT(kirkware::sdk::g_int.panel, static_cast<uint32_t>(VMTIndex::PaintTraverse), reinterpret_cast<void*>(oPaintTraverse));
    }
#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
    if (!SkipShutdownStage("vmtdrawmodel")) {
        // Slot 20 (DrawModel) is the live draw entry point; leaving it patched
        // was the bug: the engine called this hook after the DLL was freed.
        RestoreVMT(kirkware::sdk::g_int.model_render, 20, reinterpret_cast<void*>(oDrawModel));
    }
    if (!SkipShutdownStage("vmtmodel")) {
        RestoreVMT(kirkware::sdk::g_int.model_render, static_cast<uint32_t>(VMTIndex::DrawModelExecute), reinterpret_cast<void*>(oDrawModelExecute));
    }
    if (!SkipShutdownStage("vmtclientmode")) {
        RestoreVMT(kirkware::sdk::g_int.client_mode, static_cast<uint32_t>(VMTIndex::CreateMove), reinterpret_cast<void*>(oClientModeCreateMove));
    }
    if (!SkipShutdownStage("vmtclient")) {
        RestoreVMT(kirkware::sdk::g_int.client, 22, reinterpret_cast<void*>(oCreateMove));
    }
#endif

    // Unhook all. Disable first and give in-flight detours time to return
    // before the trampolines are freed; removing a trampoline that another
    // thread is still executing is a use-after-free that the engine turns into
    // an exit(1) during unload. This is the MinHook equivalent of the D3D9
    // render-mutex drain.
    if (!SkipShutdownStage("minhook")) {
        for (size_t i = 0; i < hook_count_; ++i) {
            if (hooks_[i].active) {
                MH_DisableHook(reinterpret_cast<void*>(hooks_[i].target));
            }
        }
        Sleep(250);
        for (size_t i = 0; i < hook_count_; ++i) {
            if (hooks_[i].active) {
                MH_RemoveHook(reinterpret_cast<void*>(hooks_[i].target));
            }
        }
        hook_count_ = 0;
        if (!SkipShutdownStage("mhuni")) {
            MH_Uninitialize();
        }
    }

    if (!SkipShutdownStage("veh") && g_veh_handle) {
        RemoveVectoredExceptionHandler(g_veh_handle);
        g_veh_handle = nullptr;
    }

    g_window = nullptr;
    g_original_wndproc = nullptr;
}

bool HookManager::HookFunction(uintptr_t target, uintptr_t detour, uintptr_t* original) noexcept {
    if (hook_count_ >= MAX_HOOKS) return false;

    if (MH_CreateHook(reinterpret_cast<void*>(target),
                      reinterpret_cast<void*>(detour),
                      reinterpret_cast<void**>(original)) != MH_OK) {
        return false;
    }

    if (MH_EnableHook(reinterpret_cast<void*>(target)) != MH_OK) {
        return false;
    }

    hooks_[hook_count_] = {target, detour, *original, true};
    ++hook_count_;
    return true;
}

bool HookManager::UnhookFunction(uintptr_t target) noexcept {
    for (size_t i = 0; i < hook_count_; ++i) {
        if (hooks_[i].target == target && hooks_[i].active) {
            MH_DisableHook(reinterpret_cast<void*>(target));
            MH_RemoveHook(reinterpret_cast<void*>(target));
            hooks_[i].active = false;
            return true;
        }
    }
    return false;
}

bool HookManager::HookVMT(void* instance, uint32_t index, void* detour, void** original) noexcept {
    if (!instance) return false;
    void** vmt = *reinterpret_cast<void***>(instance);
    if (!vmt) return false;
    *original = vmt[index];
    DWORD old_protect = 0;
    if (!VirtualProtect(&vmt[index], sizeof(void*), PAGE_EXECUTE_READWRITE, &old_protect))
        return false;
    vmt[index] = detour;
    VirtualProtect(&vmt[index], sizeof(void*), old_protect, &old_protect);
    return true;
}

bool HookManager::UnhookVMT(void* instance, uint32_t index) noexcept {
    return false;
}

bool HookManager::HookEvent(const char* event_name, std::function<void(void*)> callback) noexcept {
    if (!kirkware::sdk::g_int.game_event_manager || !event_name) return false;
    (void)callback;
    return false;
}

bool HookManager::UnhookEvent(const char* event_name) noexcept {
    return false;
}

namespace {
using EngineClientCmdDetourFn = void(__fastcall*)(void*, const char*);
EngineClientCmdDetourFn oClientCmd = nullptr;

// Every console command that reaches IVEngineClient::ClientCmd is real outgoing
// traffic: menu actions, Lua, binds and the payload's own bridge. Cvar-changing
// commands are mirrored into the logger's cvar source.
void __fastcall hkClientCmd(void* self, const char* command) {
    kirkware::telemetry::Hit("hook.ClientCmd");
    // M16: block the client -> server Lua payload command. Logging is the
    // recovered misc_block_luacmd_log child.
    if (command && kirkware::blocking::IsLuaCmd(command)) {
        auto& mgr = kirkware::menu::GetConfigPersistence().Manager();
        if (mgr.Get<bool>("misc_block_luacmd").value_or(false)) {
            if (mgr.Get<bool>("misc_block_luacmd_log").value_or(true)) {
                KW_WARN(Lua, "blocked @LuaCmd len=%zu", std::strlen(command));
            }
            return;
        }
    }
    // M14: a capture command is detected before the engine executes it, so the
    // chams hold is already open when the frame is captured. The mock profile
    // links hooks.cpp without chams.cpp, so the call is real-profile only.
#if defined(KIRKWARE_REAL_IMGUI)
    if (command && command[0]) {
        kirkware::chams::NoteScreengrabCommand(command);
    }
#endif
    if (command && command[0] && std::strncmp(command, "echo ", 5) != 0) {
        kirkware::logger::Add(kirkware::logger::Source::Outgoing, "%s", command);
        if (std::strncmp(command, "set ", 4) == 0 ||
            std::strncmp(command, "seta ", 5) == 0 ||
            std::strncmp(command, "cvar ", 5) == 0) {
            kirkware::logger::Add(kirkware::logger::Source::Cvar, "%s", command);
        }
    }
    if (oClientCmd) oClientCmd(self, command);
}
}  // namespace

bool HookManager::InstallClientCmdHook() noexcept {
    if (!kirkware::sdk::g_int.engine) return false;
    void** vtable = *reinterpret_cast<void***>(kirkware::sdk::g_int.engine);
    if (!vtable || !vtable[kirkware::sdk::kEngineSlotClientCmd]) return false;
    return HookFunction(
        reinterpret_cast<uintptr_t>(vtable[kirkware::sdk::kEngineSlotClientCmd]),
        reinterpret_cast<uintptr_t>(hkClientCmd),
        reinterpret_cast<uintptr_t*>(&oClientCmd));
}

namespace {
using EngineScreenAspectDetourFn = float(__fastcall*)(void*);
EngineScreenAspectDetourFn oGetScreenAspect = nullptr;

// misc_aspect_ratio. The recovered loader detours this exact interface slot
// (DirectHookSpec: object slot RVA 0x7EA8A8, vtable index 95, engine baseline
// RVA 0x797A0) and its detour returns `misc_aspect_ratio` while
// `misc_aspect_ratio_enable` is set. The renderer calls GetScreenAspect when
// it builds the view projection, so this changes the actual render aspect
// (world geometry stretches/squeezes) -- unlike a fov rewrite, which only
// widened the vertical field of view.
float __fastcall hkGetScreenAspect(void* self) {
    const float original = oGetScreenAspect ? oGetScreenAspect(self) : 0.0f;
    auto& mgr = kirkware::menu::GetConfigPersistence().Manager();
    if (!mgr.Get<bool>("misc_aspect_ratio_enable").value_or(false)) return original;
    const float target = mgr.Get<float>("misc_aspect_ratio").value_or(1.5f);
    // A non-positive or absurd override would divide the projection by zero or
    // invert it; keep the engine value instead of blanking the screen.
    if (!(target > 0.01f) || target > 10.0f) return original;
    kirkware::telemetry::Hit("hook.GetScreenAspect");
    static std::atomic<int> last_bits{-1};
    int bits = 0;
    std::memcpy(&bits, &target, sizeof(bits));
    if (last_bits.exchange(bits) != bits) {
        KW_INFO(Render, "aspect override active %.3f engine=%.3f", target, original);
    }
    return target;
}
}  // namespace

bool HookManager::InstallAspectHook() noexcept {
    if (!kirkware::sdk::g_int.engine) return false;
    void** vtable = *reinterpret_cast<void***>(kirkware::sdk::g_int.engine);
    if (!vtable || !vtable[kirkware::sdk::kEngineSlotGetScreenAspect]) return false;
    return HookFunction(
        reinterpret_cast<uintptr_t>(vtable[kirkware::sdk::kEngineSlotGetScreenAspect]),
        reinterpret_cast<uintptr_t>(hkGetScreenAspect),
        reinterpret_cast<uintptr_t*>(&oGetScreenAspect));
}

namespace {
uintptr_t FindModulePattern(uintptr_t module, const unsigned char* pattern,
                            std::size_t length) {
    if (!module || !pattern || length == 0) return 0;
    const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(module);
    if (dos->e_magic != IMAGE_DOS_SIGNATURE) return 0;
    const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
        module + static_cast<uintptr_t>(dos->e_lfanew));
    if (nt->Signature != IMAGE_NT_SIGNATURE) return 0;
    const auto* section = IMAGE_FIRST_SECTION(nt);
    for (int i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++section) {
        if ((section->Characteristics & IMAGE_SCN_MEM_EXECUTE) == 0) continue;
        const auto* begin =
            reinterpret_cast<const unsigned char*>(module + section->VirtualAddress);
        const std::size_t size = section->Misc.VirtualSize;
        if (size < length) continue;
        for (std::size_t offset = 0; offset + length <= size; ++offset) {
            if (std::memcmp(begin + offset, pattern, length) == 0) {
                return reinterpret_cast<uintptr_t>(begin + offset);
            }
        }
    }
    return 0;
}

// M16. The engine's SendNetMsg starts with "mov eax,[rdx]" (message type is the
// first dword of INetMessage). Detouring it lets misc_block_lua_errors drop the
// LuaError message before it reaches the net channel.
using SendNetMsgFn = bool(__fastcall*)(void*, void*, bool, bool);
SendNetMsgFn oSendNetMsg = nullptr;

bool __fastcall hkSendNetMsg(void* self, void* message, bool reliable,
                             bool voice) {
    kirkware::telemetry::Hit("hook.SendNetMsg");
    if (message) {
        auto& mgr = kirkware::menu::GetConfigPersistence().Manager();
        if (mgr.Get<bool>("misc_block_lua_errors").value_or(false) &&
            *reinterpret_cast<int*>(message) == 0x12) {
            KW_INFO(Hook, "blocked LuaError netmsg type=0x12");
            return true;
        }
    }
    if (oSendNetMsg) return oSendNetMsg(self, message, reliable, voice);
    return false;
}

}  // namespace

bool HookManager::InstallBlockingHooks() noexcept {
    // misc_block_lua_errors: engine SendNetMsg. The fixed 0x1EABD0 RVA came
    // from the recovery baseline; the live build may differ, so locate the
    // function by its prologue instead (mov eax,[rdx]; message type is the
    // first dword of INetMessage). Log both bases so a mismatch is visible.
    HMODULE engine_module = GetModuleHandleA("engine.dll");
    KW_INFO(Hook, "blocking engine_base=0x%llX engine.dll=0x%llX",
            static_cast<unsigned long long>(kirkware::sdk::g_int.engine_base),
            static_cast<unsigned long long>(
                reinterpret_cast<uintptr_t>(engine_module)));
    if (!engine_module) {
        KW_WARN(Hook, "engine.dll not loaded; blocking hooks skipped");
        return false;
    }

    static const unsigned char kSendNetMsg[] = {
        0x8B, 0x02, 0x4C, 0x8D, 0x41, 0x08, 0x4C, 0x8B,
        0xCA, 0x89, 0x01, 0x4C, 0x8B, 0xD2, 0x4C, 0x2B,
        0xC9, 0xBA, 0x29, 0x00, 0x00, 0x00,
    };
    const uintptr_t target = FindModulePattern(
        reinterpret_cast<uintptr_t>(engine_module), kSendNetMsg,
        sizeof(kSendNetMsg));
    if (!target) {
        KW_WARN(Hook, "SendNetMsg pattern not found; lua-error block inactive");
        return false;
    }
    if (!HookFunction(target, reinterpret_cast<uintptr_t>(hkSendNetMsg),
                      reinterpret_cast<uintptr_t*>(&oSendNetMsg))) {
        KW_WARN(Hook, "SendNetMsg hook failed target=0x%llX",
                static_cast<unsigned long long>(target));
        return false;
    }
    KW_INFO(Hook, "SendNetMsg hook installed target=0x%llX",
            static_cast<unsigned long long>(target));
    return true;
}
namespace {
using GameEventNameFn = const char*(__fastcall*)(void*);
using FireEventClientSideFn = bool(__fastcall*)(void*, void*);
using FireEventFn = bool(__fastcall*)(void*, void*, bool);
FireEventClientSideFn oFireEventClientSide = nullptr;
FireEventFn oFireEvent = nullptr;

// IGameEventManager2::FireEventClientSide is engine vtable slot 8 on this
// build (verified by disassembly: event-only signature, walks the global
// listener list at +0x78). Every networked event the local client processes
// passes through here, which is exactly the logger tab's incoming source.
void LogEngineEvent(const char* channel, void* event) {
    if (!event) return;
    void** vtable = *reinterpret_cast<void***>(event);
    if (!vtable || !vtable[1]) return;
    const char* name = reinterpret_cast<GameEventNameFn>(vtable[1])(event);
    if (!name || !name[0]) return;
    kirkware::logger::Add(kirkware::logger::Source::Incoming, "event %s", name);
    KW_EVERY_MS("hooks.gameevent", 1000, Console, Debug, "%s=%s", channel, name);
}

bool __fastcall hkFireEventClientSide(void* self, void* event) {
    kirkware::telemetry::Hit("hook.FireEventClient");
    LogEngineEvent("client", event);
    if (oFireEventClientSide) return oFireEventClientSide(self, event);
    return false;
}

bool __fastcall hkFireEvent(void* self, void* event, bool dont_broadcast) {
    kirkware::telemetry::Hit("hook.FireEvent");
    LogEngineEvent("server", event);
    if (oFireEvent) return oFireEvent(self, event, dont_broadcast);
    return false;
}
}  // namespace

bool HookManager::InstallGameEventHook() noexcept {
    auto* manager = kirkware::sdk::g_int.game_event_manager;
    if (!manager) return false;
    void** vtable = *reinterpret_cast<void***>(manager);
    if (!vtable || !vtable[7] || !vtable[8]) return false;
    const bool client = HookFunction(reinterpret_cast<uintptr_t>(vtable[8]),
                                     reinterpret_cast<uintptr_t>(hkFireEventClientSide),
                                     reinterpret_cast<uintptr_t*>(&oFireEventClientSide));
    const bool server = HookFunction(reinterpret_cast<uintptr_t>(vtable[7]),
                                     reinterpret_cast<uintptr_t>(hkFireEvent),
                                     reinterpret_cast<uintptr_t*>(&oFireEvent));
    return client && server;
}

bool HookManager::InstallPaintTraverseHook() noexcept {
    if (!kirkware::sdk::g_int.panel) return false;
    return HookVMT(kirkware::sdk::g_int.panel, static_cast<uint32_t>(VMTIndex::PaintTraverse),
                   reinterpret_cast<void*>(hkPaintTraverse),
                   reinterpret_cast<void**>(&oPaintTraverse));
}

#if KIRKWARE_ENABLE_GAMEPLAY_HOOKS
bool HookManager::InstallDrawModelExecuteHook() noexcept {
    if (!kirkware::sdk::g_int.model_render) return false;
    // IVModelRender::DrawModel is the live draw entry point on this engine
    // build. Keep the slot-21 DrawModelExecute hook for interface-level callers
    // even though the engine itself draws through slot 20.
    HookVMT(kirkware::sdk::g_int.model_render, 20,
            reinterpret_cast<void*>(hkDrawModel),
            reinterpret_cast<void**>(&oDrawModel));
    return HookVMT(kirkware::sdk::g_int.model_render, static_cast<uint32_t>(VMTIndex::DrawModelExecute),
                   reinterpret_cast<void*>(hkDrawModelExecute),
                   reinterpret_cast<void**>(&oDrawModelExecute));
}

bool HookManager::InstallCreateMoveHook() noexcept {
    if (!kirkware::sdk::g_int.client_mode) return false;
    return HookVMT(kirkware::sdk::g_int.client_mode, static_cast<uint32_t>(VMTIndex::CreateMove),
                   reinterpret_cast<void*>(hkClientModeCreateMove),
                   reinterpret_cast<void**>(&oClientModeCreateMove));
}

bool HookManager::InstallClientModeHook() noexcept {
    if (!kirkware::sdk::g_int.client) return false;
    return HookVMT(kirkware::sdk::g_int.client, 22,
                   reinterpret_cast<void*>(hkCreateMove),
                   reinterpret_cast<void**>(&oCreateMove));
}
#endif // KIRKWARE_ENABLE_GAMEPLAY_HOOKS

} // namespace kirkware::hooks
