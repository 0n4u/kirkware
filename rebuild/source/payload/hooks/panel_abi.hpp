#pragma once
#include <cstddef>

namespace kirkware::hooks {

// Hash-pinned installed vgui2.dll (Panel009) slot 36 dereferences RDX as a
// pointer. Keep it full-width; never use Source 1's 32-bit VPANEL here.
using PanelHandle = void*;
using PanelGetNameFn = const char*(__fastcall*)(void*, PanelHandle);
using PaintTraverseFn = void(__fastcall*)(void*, PanelHandle, bool, bool);
inline constexpr std::size_t kPanelGetNameSlot = 36;

inline const char* QueryPanelName(void* panel_iface, PanelHandle panel) {
    if (!panel_iface || !panel) return "";
    void** vtable = *reinterpret_cast<void***>(panel_iface);
    if (!vtable || !vtable[kPanelGetNameSlot]) return "";
    return reinterpret_cast<PanelGetNameFn>(vtable[kPanelGetNameSlot])(panel_iface, panel);
}

inline void ForwardPaintTraverse(PaintTraverseFn original, void* panel_iface,
                                 PanelHandle panel, bool force_repaint, bool allow_force) {
    if (original) original(panel_iface, panel, force_repaint, allow_force);
}

} // namespace kirkware::hooks
