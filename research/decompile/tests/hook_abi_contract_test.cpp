// Offline ABI-boundary test. No engine DLL, hook installation, or game process.
#include "hooks/hooks.hpp"
#include "hooks/panel_abi.hpp"
#include "core.hpp"
#include <cassert>
#include <cstdint>
#include <string_view>
#include <type_traits>

namespace {
using kirkware::hooks::PanelHandle;
using kirkware::hooks::PaintTraverseFn;
using ExpectedPaintTraverse = void(__fastcall*)(void*, PanelHandle, bool, bool);
static_assert(sizeof(PanelHandle) == 8, "An x64 panel pointer must not be truncated");
static_assert(std::is_same_v<PaintTraverseFn, ExpectedPaintTraverse>);
static_assert(std::is_same_v<decltype(&kirkware::hooks::hkPaintTraverse), PaintTraverseFn>);
static_assert(std::is_same_v<decltype(&kirkware::Core::OnPaintTraverse),
    void(kirkware::Core::*)(void*, PanelHandle, bool, bool)>);

void* expected_iface = nullptr;
PanelHandle expected_panel = nullptr;
int name_calls = 0;
int paint_calls = 0;

const char* __fastcall FakeGetName(void* iface, PanelHandle panel) {
    assert(iface == expected_iface && panel == expected_panel);
    ++name_calls;
    return "FocusOverlayPanel";
}
void __fastcall FakePaint(void* iface, PanelHandle panel, bool repaint, bool allow_force) {
    assert(iface == expected_iface && panel == expected_panel);
    assert(repaint && !allow_force);
    ++paint_calls;
}
}

int main() {
    expected_panel = reinterpret_cast<void*>(std::uintptr_t{0x123456789abcdef0ULL});
    void* slots[42]{};
    slots[36] = reinterpret_cast<void*>(&FakeGetName);
    struct PanelIface { void** vtable; } iface{slots};
    expected_iface = &iface;

    assert(kirkware::hooks::QueryPanelName(nullptr, expected_panel)[0] == '\0');
    assert(kirkware::hooks::QueryPanelName(&iface, nullptr)[0] == '\0');
    assert(name_calls == 0);
    assert(std::string_view(kirkware::hooks::QueryPanelName(&iface, expected_panel)) ==
           "FocusOverlayPanel");
    assert(name_calls == 1);

    kirkware::hooks::ForwardPaintTraverse(nullptr, &iface, expected_panel, true, false);
    assert(paint_calls == 0);
    kirkware::hooks::ForwardPaintTraverse(&FakePaint, &iface, expected_panel, true, false);
    assert(paint_calls == 1);
}
