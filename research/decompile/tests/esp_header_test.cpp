// Compile/run against the real ImGui headers; no fake production renderer.
#include "../recovered-cpp/esp/esp.hpp"

int main() {
    const kirkware::esp::ESPConfig config;
    return config.player_hitsound_name == "full path" && !config.font_path.empty() ? 0 : 1;
}
