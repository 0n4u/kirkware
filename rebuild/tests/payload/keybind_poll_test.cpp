// Keybind poller: unbound policy, always mode and the reset contract. Real
// key state comes from GetAsyncKeyState, so only the deterministic branches are
// asserted here.
#include "gameplay-next/keybind_poll.hpp"

#include <cstdio>

using kirkware::gameplay::KeybindPoller;

namespace {
int failures = 0;
void Check(bool ok, const char* what) {
    if (!ok) { std::printf("FAIL %s\n", what); ++failures; }
}
}

int main() {
    KeybindPoller poller;
    Check(poller.Active("unbound-allowed", 0, 0, true), "unbound allowed");
    Check(!poller.Active("unbound-blocked", 0, 0, false), "unbound blocked");
    Check(!poller.Active("negative", -5, 0, false), "negative vk is unbound");
    Check(!poller.Active("always-unbound", 0, 2, false),
          "unbound wins over always");
    Check(poller.Active("always-key", 'K', 2, false), "mode 2 ignores key state");

    // A virtual key that is not held: hold and toggle must read inactive.
    Check(!poller.Active("hold", 0x7A, 0, true), "unpressed hold is inactive");
    Check(!poller.Active("toggle", 0x7A, 1, true), "unpressed toggle starts inactive");

    poller.Reset();
    Check(!poller.Active("hold", 0x7A, 0, true), "reset keeps hold deterministic");
    Check(!poller.Active("toggle", 0x7A, 1, true), "reset clears toggle state");

    if (failures) { std::printf("FAIL keybind_poll (%d)\n", failures); return 1; }
    std::printf("PASS keybind_poll: unbound, always and reset\n");
    return 0;
}
