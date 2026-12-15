// Binary-disassembly-derived transition checks for FUN_1e5dcef6d40.
// NOT a native ABI or independent emulator/oracle replay.
#include "fake_duck.hpp"
#include <cassert>
#include <cstdint>
#include <limits>
using namespace kirkware::gameplay;

int main() {
    FakeDuckFullInput in{};
    in.entity_valid = false;
    in.on_ground = true;
    in.fakeduck_enabled = true;
    in.key_pressed = true;
    in.buttons = 0x805u;
    in.current_tick = 17;
    in.send_packet = true;
    FakeDuckFullOutput out{};
    RunFakeDuckFull(in, out);
    // At RVA 0x2F70AA inactive only stores active=0; no button/tick/packet stores.
    assert(!out.fakeduck_active && out.buttons == 0x805u);
    assert(out.next_tick == 17 && out.next_send_packet);

    in.entity_valid = true;
    in.on_ground = true;
    in.fakeduck_enabled = false;
    RunFakeDuckFull(in, out);
    assert(!out.fakeduck_active && out.buttons == 0x805u);
    assert(out.next_tick == 17 && out.next_send_packet);

    in.fakeduck_enabled = true;
    in.key_pressed = true;
    in.ducking = false;
    in.buttons = 0x805u;
    in.max_ticks = 16;
    in.current_tick = 16;
    in.tickbase = 7;
    // RVA 0x2F6F39 setg: equality does NOT reset, then counter increments.
    RunFakeDuckFull(in, out);
    assert(out.fakeduck_active && out.next_tick == 17);
    assert(!out.next_send_packet && out.buttons == 0x800u);

    in.current_tick = 17;
    in.buttons = 0x805u;
    in.send_packet = false;
    // RVA 0x2F6F9E reset zero followed by RVA 0x2F6FCA increment to one.
    RunFakeDuckFull(in, out);
    assert(out.fakeduck_active && out.next_tick == 1);
    assert(out.next_send_packet && out.buttons == 0x801u);

    in.ducking = true;
    in.current_tick = 0;
    in.tickbase = 8;
    in.buttons = 0x801u;
    RunFakeDuckFull(in, out);
    assert(out.buttons == 0x805u && out.next_tick == 1 && !out.next_send_packet);

    in.current_tick = std::numeric_limits<int>::max();
    in.max_ticks = std::numeric_limits<int>::max();
    RunFakeDuckFull(in, out);
    assert(out.next_tick == std::numeric_limits<int>::min());
    in.max_ticks = -1;
    in.current_tick = 0;
    RunFakeDuckFull(in, out);
    assert(out.next_tick == 1 && out.next_send_packet);
}
