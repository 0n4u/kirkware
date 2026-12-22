// 0x163B0: backtrack interp restore over the netchannel.
//
// Called from the backtrack shot body (0x138B0, "backtrack"/"backtrack_onshot"/
// "backtrack_ticks") and the rage simulation body (0x1BA350) every time a
// backtrack shot fires. The measured body reads the three client cvars and
// sends one CNETMsg_StringCmd per command through NetChannel vtable +0x140:
//
//   cl_interpolate <0|1>        // cvar bool byte (cvar+88 == cvar test)
//   cl_interp <%f>              // float at cvar+84, XOR-deobfuscated with the
//   cl_interp_ratio <%f>        //   cvar pointer itself
//
// "%f" is C printf's 6-decimal format (sub_1E5DCC15450/153F0 format the value
// into a std::string, then the bit writer appends it to the message payload).
//
// The pure builder below produces the exact command strings. The host sends
// them; our live host uses IVEngineClient::ClientCmd, which queues the same
// stringcmd net message through the engine's netchannel.
#pragma once

#include <array>
#include <cstdio>
#include <string>

namespace kirkware::gameplay {

struct InterpConfig {
    bool interpolate = true;
    float interp = 0.0f;
    float interp_ratio = 0.0f;
};

// C printf("%f") == 6 digits after the decimal point.
inline std::string FormatInterpFloat(float value) {
    char text[48]{};
    std::snprintf(text, sizeof(text), "%f", static_cast<double>(value));
    return text;
}

[[nodiscard]] inline std::array<std::string, 3> BuildInterpCommands(
    const InterpConfig& config) {
    return {
        std::string("cl_interpolate ") + (config.interpolate ? "1" : "0"),
        std::string("cl_interp ") + FormatInterpFloat(config.interp),
        std::string("cl_interp_ratio ") + FormatInterpFloat(config.interp_ratio),
    };
}

struct InterpHost {
    void* engine = nullptr;
    void (*send_string_cmd)(void* engine, const char* cmd) = nullptr;
};

inline void SendInterpRestore(const InterpConfig& config, InterpHost& host) {
    if (!host.send_string_cmd) return;
    for (const auto& cmd : BuildInterpCommands(config))
        host.send_string_cmd(host.engine, cmd.c_str());
}

}  // namespace kirkware::gameplay
