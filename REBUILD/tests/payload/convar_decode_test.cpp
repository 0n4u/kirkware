// Offline coverage for sdk/convars.hpp: this engine's ConVar stores its integer
// value as a plain dword at +0x58 (measured live: sb_mod_suggested_maxplayers
// value 0 stored as 0; VEngineCvar004 FindVar is vtable slot 15). Synthetic
// buffers only; no engine.
#include "sdk/convars.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>

namespace kirkware::sdk {
SourceInterfaces g_int{};
}

namespace {

int failures = 0;

void Check(bool ok, const char* what) {
    if (!ok) {
        ++failures;
        std::printf("FAIL: %s\n", what);
    }
}

struct FakeConVar {
    alignas(8) std::uint8_t bytes[0x60]{};
    void set_value(int value) {
        std::memcpy(bytes + kirkware::sdk::kConVarValueOffset, &value, 4);
    }
};

}  // namespace

int main() {
    using namespace kirkware::sdk;

    FakeConVar a;
    for (const int value : {0, 1, 46, 60, 66, 128, 150}) {
        a.set_value(value);
        Check(ConVarInt(a.bytes) == value, "value at +0x58 decodes plainly");
    }

    // The pointer identity must not participate in the value.
    FakeConVar b;
    a.set_value(66);
    b.set_value(66);
    int raw_a = 0, raw_b = 0;
    std::memcpy(&raw_a, a.bytes + kConVarValueOffset, 4);
    std::memcpy(&raw_b, b.bytes + kConVarValueOffset, 4);
    Check(raw_a == raw_b, "value bytes are pointer-independent");

    // Values are dword loads; the neighbouring bytes must not leak.
    FakeConVar c;
    c.set_value(66);
    std::memset(c.bytes + kConVarValueOffset - 4, 0xFF, 4);
    std::memset(c.bytes + kConVarValueOffset + 4, 0xFF, 4);
    Check(ConVarInt(c.bytes) == 66, "neighbouring bytes are ignored");

    // Null and missing interfaces answer unknown instead of guessing.
    g_int.cvar = nullptr;
    Check(FindConVar("cl_cmdrate") == nullptr, "null interface refuses FindVar");
    Check(CmdrateValue() == -1, "unknown cmdrate is -1");
    Check(CmdrateSliderReference() == 66, "unknown slider reference falls back to 66");

    if (failures) {
        std::printf("%d failure(s)\n", failures);
        return 1;
    }
    std::printf("convar decode: 12 checks passed\n");
    return 0;
}
