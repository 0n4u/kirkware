// Execute the actual worker readiness predicate against disposable in-process
// image bytes. No game, remote process, hook installation or worker thread.
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

#include "../source/core/kirkware_deferred_event_worker.cpp"

int fake_read(void*, const void* source, void* output, std::size_t length,
              std::size_t*) {
    std::memcpy(output, source, length);
    return 1;
}

int main() {
    std::vector<std::uint64_t> image(0xB6B350 / 8);
    std::array<std::uint64_t, 112> vtable{};
    std::array<std::uint64_t, 2> realm{};
    std::array<std::uint64_t, 4> states{};
    std::array<std::uint64_t, 2> original_prefix{0x1234, 0x5678};
    std::array<std::uint64_t, 2> detour_prefix{0xABCD, 0xEF01};
    const auto address = [](const auto& object) {
        return reinterpret_cast<std::uint64_t>(&object);
    };
    const auto set = [&](std::size_t rva, std::uint64_t value) {
        image.at(rva / 8) = value;
    };
    KirkwareDeferredEventContext context{};
    context.image_base = address(image[0]);
    context.read_process_memory = reinterpret_cast<std::uint64_t>(&fake_read);
    context.lua_vtable_a = address(vtable[0]);
    context.lua_vtable_b = context.lua_vtable_a;
    context.lua_detour = 0x11223344;
    context.lua_original = address(original_prefix[0]);
    context.lua_original_prefix_a = original_prefix[0];
    context.lua_original_prefix_b = original_prefix[1];
    context.lua_detour_prefix_a = detour_prefix[0];
    context.lua_detour_prefix_b = detour_prefix[1];
    vtable[111] = context.lua_detour;
    realm[0] = context.lua_vtable_a;
    realm[1] = 0x55667788;
    set(0x7EA870, address(realm[0]));
    set(0x823868, context.lua_original);
    set(0xB69478, 1);
    set(0xB694F8, 1);
    set(0xB69508, 1);
    const auto detour_address = address(detour_prefix[0]);
    context.lua_detour = detour_address;
    vtable[111] = detour_address;
    states[0] = 0x12345678;  // menu state
    states[1] = realm[1];    // client state
    set(0xB6B338, address(states[0]));
    const auto vector_shape = [&](std::size_t count, std::size_t capacity) {
        set(0xB6B340, address(states[count]));
        set(0xB6B348, address(states[capacity]));
    };
    int failures = 0;
    const auto check = [&](const char* name, bool expected) {
        const bool actual = ReadinessExact(&context);
        std::printf("%s %s (observed=%d expected=%d)\n",
                    actual == expected ? "PASS" : "FAIL", name,
                    static_cast<int>(actual), static_cast<int>(expected));
        if (actual != expected)
            ++failures;
    };
    vector_shape(2, 2);
    check("menu and client registered", true);
    vector_shape(2, 4);
    check("menu and client with spare capacity", true);
    states[0] = realm[1];
    vector_shape(1, 4);
    check("client only with spare capacity", true);
    states[1] = realm[1];
    vector_shape(2, 2);
    check("duplicate client registration", false);
    states[0] = 0x12345678;
    states[1] = 0x87654321;
    vector_shape(2, 2);
    check("client not registered", false);
    set(0xB6B340, address(states[0]) - 8);
    check("malformed reversed vector", false);
    std::printf("RESULT failures=%d\n", failures);
    return failures ? 1 : 0;
}
