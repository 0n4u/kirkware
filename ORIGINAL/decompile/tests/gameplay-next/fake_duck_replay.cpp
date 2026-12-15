// Standalone pure-source value bridge for fake-duck original-byte replay.
// It never loads the game or invokes DllMain.
#include "fake_duck.hpp"
#include <cstdint>
#include <iostream>
using namespace kirkware::gameplay;
int main() {
    long long entity, ground, enabled, key, duck, limit, base, tick, buttons, packet;
    while (std::cin >> entity >> ground >> enabled >> key >> duck >> limit >> base >> tick >> buttons >> packet) {
        FakeDuckFullInput in{};
        in.entity_valid = entity != 0;
        in.on_ground = ground != 0;
        in.fakeduck_enabled = enabled != 0;
        in.key_pressed = key != 0;
        in.ducking = duck != 0;
        in.max_ticks = static_cast<int32_t>(limit);
        in.tickbase = static_cast<int32_t>(base);
        in.current_tick = static_cast<int32_t>(tick);
        in.buttons = static_cast<uint32_t>(buttons);
        in.send_packet = packet != 0;
        FakeDuckFullOutput out{};
        RunFakeDuckFull(in, out);
        std::cout << out.fakeduck_active << ' ' << out.buttons << ' '
                  << out.next_tick << ' ' << out.next_send_packet << '\n';
    }
    return std::cin.eof() ? 0 : 2;
}
