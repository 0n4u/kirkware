// Keybind polling for the recovered menu bindings. The original read the
// engine input stack; this payload has no IInputSystem binding, so the same
// physical state is sampled through GetAsyncKeyState on the client thread.
// Modes match the menu's {hold, toggle, always} options (0/1/2).
#pragma once

#include <string>
#include <unordered_map>
#include <windows.h>

namespace kirkware::gameplay {

class KeybindPoller {
public:
    // vk <= 0: no key bound. When allow_unbound is true the binding imposes no
    // restriction (feature stays governed by its checkbox, matching "no key =
    // always"); otherwise it reads as inactive.
    bool Active(const char* id, int vk, int mode, bool allow_unbound) {
        if (vk <= 0) {
            toggles_[id] = false;
            last_[id] = false;
            return allow_unbound;
        }
        if (mode == 2) return true;  // always

        const bool down = (GetAsyncKeyState(vk) & 0x8000) != 0;
        bool& state = toggles_[id];
        bool& last = last_[id];
        if (mode == 1) {  // toggle: edge-flip
            if (down && !last) state = !state;
            last = down;
            return state;
        }
        last = down;  // hold
        state = down;
        return down;
    }

    void Reset() {
        toggles_.clear();
        last_.clear();
    }

private:
    std::unordered_map<std::string, bool> toggles_;
    std::unordered_map<std::string, bool> last_;
};

} // namespace kirkware::gameplay
