// Keybind resolver, reconstructed from RVA 0x65E0 (1,629 bytes).
//
// This is the whole resolver the original calls for every named bind:
//
//   vk = config_int(name)
//   if (vk == 0) {
//       style = config_int(name + "_style")
//       if (style != 2) { toggle = 0; return a2 ? 0 : 1; }
//   }
//   if (foreground == FindWindow("Valve001") && input_accepting) {
//       style = config_int(name + "_style")
//       if (style == 0)      toggle = key_down(vk)              // hold
//       else if (style == 1) debounce-toggle                    // toggle
//       else                 toggle = 1                         // always
//       return toggle
//   }
//   style = config_int(name + "_style")
//   if (style == 0) return 0
//   return toggle
//
// The toggle branch is the subtle one: a key-up only clears `last_down`. A
// key-down flips the stored toggle once per press, but only when
// `(uint32)GetTickCount64() - last_tick >= 150`; the tick is stored truncated
// to 32 bits, and `last_down` is set on every key-down. The gate byte the
// original ANDs with the foreground check is its "no text input focused"
// flag; it is a host predicate here.
#pragma once

#include <cstdint>

#ifndef KW_KEYBIND_RESOLVER_MUTANT
#define KW_KEYBIND_RESOLVER_MUTANT 0
#endif

namespace kirkware::gameplay_next {

constexpr std::uint32_t kKeybindDebounceMs = 150u;

struct KeybindResolverState {
    bool toggle = false;
    bool last_down = false;
    std::uint32_t last_tick = 0;   // low 32 bits of GetTickCount64
};

struct KeybindResolverHost {
    virtual ~KeybindResolverHost() = default;

    virtual int config_vk() = 0;          // config_int(name)
    virtual int config_style() = 0;       // config_int(name + "_style")
    virtual bool key_down(int vk) = 0;    // GetKeyState(vk) < 0
    virtual bool game_focused() = 0;      // foreground == FindWindow("Valve001")
    virtual bool input_accepting() = 0;   // the gate byte at 0x6F9E42
    virtual std::uint32_t tick_low32() = 0;  // GetTickCount64() truncated
};

inline bool ResolveKeybind(bool toggle_only, KeybindResolverHost& host,
                           KeybindResolverState& state) noexcept {
    const int vk = host.config_vk();
    if (vk == 0) {
        const int probe = host.config_style();
#if KW_KEYBIND_RESOLVER_MUTANT == 1
        // Mutant: every unbound bind reports inactive.
        (void)probe;
        state.toggle = false;
        return false;
#else
        if (probe != 2) {
            state.toggle = false;
            return toggle_only ? state.toggle : true;
        }
#endif
    }

    const bool focused = host.game_focused() && host.input_accepting();
    if (focused) {
        const int style = host.config_style();
#if KW_KEYBIND_RESOLVER_MUTANT == 2
        // Mutant: style 0 is treated as toggle.
        if (style == 1) {
#else
        if (style == 0) {
#endif
            const int vk_live = host.config_vk();
            state.toggle = host.key_down(vk_live);
        } else if (style == 1) {
            const int vk_live = host.config_vk();
#if KW_KEYBIND_RESOLVER_MUTANT == 3
            // Mutant: the debounce is not applied.
            if (host.key_down(vk_live)) {
                if (!state.last_down) {
                    state.toggle = !state.toggle;
                    state.last_tick = host.tick_low32();
                }
                state.last_down = true;
            } else {
                state.last_down = false;
            }
#else
            if (!host.key_down(vk_live)) {
                state.last_down = false;
            } else {
                if (!state.last_down) {
                    const std::uint32_t now = host.tick_low32();
                    const std::uint32_t elapsed =
                        static_cast<std::uint32_t>(now - state.last_tick);
                    if (elapsed >= kKeybindDebounceMs) {
                        state.toggle = !state.toggle;
                        state.last_tick = now;
                    }
                }
                state.last_down = true;
            }
#endif
        } else {
            state.toggle = true;
        }
        return state.toggle;
    }

    const int style = host.config_style();
#if KW_KEYBIND_RESOLVER_MUTANT == 4
    // Mutant: the unfocused style-0 exit returns the stored toggle.
    (void)style;
    return state.toggle;
#else
    if (style == 0) {
        return false;
    }
    return state.toggle;
#endif
}

}  // namespace kirkware::gameplay_next
