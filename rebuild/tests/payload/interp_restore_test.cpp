// Replay check for the 0x163B0 interp-restore command builder. Expected strings
// are the measured command name + C "%f" formatting of the cvar values.
#include <cstdio>
#include <string>

#include "gameplay-next/interp_restore.hpp"

int main() {
    using kirkware::gameplay::BuildInterpCommands;
    using kirkware::gameplay::InterpConfig;
    int failures = 0;
    InterpConfig cfg;
    cfg.interpolate = false;
    cfg.interp = 0.031f;
    cfg.interp_ratio = 1.0f;
    const auto cmds = BuildInterpCommands(cfg);
    if (cmds[0] != "cl_interpolate 0") { ++failures; std::printf("FAIL cmd0 '%s'\n", cmds[0].c_str()); }
    if (cmds[1] != "cl_interp 0.031000") { ++failures; std::printf("FAIL cmd1 '%s'\n", cmds[1].c_str()); }
    if (cmds[2] != "cl_interp_ratio 1.000000") { ++failures; std::printf("FAIL cmd2 '%s'\n", cmds[2].c_str()); }
    cfg.interpolate = true;
    if (BuildInterpCommands(cfg)[0] != "cl_interpolate 1") { ++failures; std::printf("FAIL cmd0 true\n"); }
    if (failures) return 1;
    std::printf("interp restore vectors passed\n");
    return 0;
}
