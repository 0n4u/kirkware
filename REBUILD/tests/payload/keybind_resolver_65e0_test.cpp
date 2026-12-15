// Replays the frozen original-byte vectors for the whole keybind resolver at
// payload RVA 0x65E0. Fixture path: argv[1].
//
// Each row carries the config values (vk, style), the Win32 seam results
// (foreground, gate, key state, now), the entry registry state (toggle,
// last_down, last_tick) and the original's outputs plus call log. The model
// must reproduce the return value and the final registry state, and make the
// same semantic host calls in the same order.
//
// The oracle log also records its registry-cell accesses (find/toggle_*/
// down_*/tick_cell_*). Those are the substitution seam, not observable
// behaviour, so the comparison filters them out and keeps vk/style/fg/key/tick.
#include "gameplay-next/keybind_resolver_65e0.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay_next::KeybindResolverHost;
using kirkware::gameplay_next::KeybindResolverState;
using kirkware::gameplay_next::ResolveKeybind;

struct Row {
    std::string name;
    int a2 = 0;
    int vk = 0;
    int style = 0;
    int fg = 0;
    int gate = 0;
    int key = 0;
    std::uint32_t now = 0;
    std::uint32_t last_tick = 0;
    int toggle_in = 0;
    int down_in = 0;
    int present = 0;

    int out_ret = 0;
    int out_toggle = 0;
    int out_down = 0;
    std::uint32_t out_tick = 0;
    std::string calls;
};

bool IsSemanticCall(const std::string& token) {
    return token.rfind("vk:", 0) == 0 || token.rfind("style:", 0) == 0 ||
           token == "findwindow" || token.rfind("fg:", 0) == 0 ||
           token.rfind("key:", 0) == 0 || token.rfind("tick:", 0) == 0;
}

std::string Filter(const std::string& calls) {
    std::string out;
    std::istringstream stream(calls);
    std::string token;
    while (stream >> token) {
        if (!IsSemanticCall(token)) continue;
        if (!out.empty()) out += ' ';
        out += token;
    }
    return out.empty() ? "-" : out;
}

struct Host final : KeybindResolverHost {
    const Row& row;
    std::vector<std::string> calls;

    explicit Host(const Row& value) : row(value) {}

    int config_vk() override {
        calls.push_back("vk:" + std::to_string(row.vk));
        return row.vk;
    }

    int config_style() override {
        calls.push_back("style:" + std::to_string(row.style));
        return row.style;
    }

    bool key_down(int vk) override {
        calls.push_back("key:" + std::to_string(vk) + ":" + std::to_string(row.key));
        return row.key != 0;
    }

    bool game_focused() override {
        calls.push_back("fg:" + std::to_string(row.fg));
        calls.push_back("findwindow");
        return row.fg != 0;
    }

    bool input_accepting() override { return row.gate != 0; }

    std::uint32_t tick_low32() override {
        calls.push_back("tick:" + std::to_string(row.now));
        return row.now;
    }
};

std::string Join(const std::vector<std::string>& parts) {
    std::string out;
    for (const std::string& part : parts) {
        if (!out.empty()) out += ' ';
        out += part;
    }
    return out;
}

bool ParseRow(const std::string& line, Row& row) {
    std::istringstream stream(line);
    std::string tag;
    stream >> tag;
    if (tag != "row" || !(stream >> row.name)) return false;
    std::string field;
    while (stream >> field) {
        const std::size_t eq = field.find('=');
        if (eq == std::string::npos) return false;
        const std::string key = field.substr(0, eq);
        const std::string value = field.substr(eq + 1);
        const long long number = std::stoll(value);
        if (key == "a2") row.a2 = static_cast<int>(number);
        else if (key == "vk") row.vk = static_cast<int>(number);
        else if (key == "style") row.style = static_cast<int>(number);
        else if (key == "fg") row.fg = static_cast<int>(number);
        else if (key == "gate") row.gate = static_cast<int>(number);
        else if (key == "key") row.key = static_cast<int>(number);
        else if (key == "now") row.now = static_cast<std::uint32_t>(number);
        else if (key == "last_tick") row.last_tick = static_cast<std::uint32_t>(number);
        else if (key == "toggle") row.toggle_in = static_cast<int>(number);
        else if (key == "down") row.down_in = static_cast<int>(number);
        else if (key == "present") row.present = static_cast<int>(number);
        else return false;
    }
    return true;
}

bool ParseOut(const std::string& line, Row& row) {
    std::istringstream stream(line);
    std::string tag;
    stream >> tag;
    if (tag != "out") return false;
    std::string field;
    while (stream >> field) {
        const std::size_t eq = field.find('=');
        if (eq == std::string::npos) return false;
        const std::string key = field.substr(0, eq);
        const long long number = std::stoll(field.substr(eq + 1));
        if (key == "ret") row.out_ret = static_cast<int>(number);
        else if (key == "toggle") row.out_toggle = static_cast<int>(number);
        else if (key == "down") row.out_down = static_cast<int>(number);
        else if (key == "last_tick") row.out_tick = static_cast<std::uint32_t>(number);
        else return false;
    }
    return true;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc != 2) {
        std::fprintf(stderr, "usage: %s <vectors>\n", argv[0]);
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::vector<Row> rows;
    std::string line;
    bool header = false;
    while (std::getline(input, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty() || line[0] == '#') {
            if (line.rfind("# Original-byte replay", 0) == 0) header = true;
            continue;
        }
        if (line.rfind("row ", 0) != 0) {
            std::fprintf(stderr, "unexpected line: %s\n", line.c_str());
            return 1;
        }
        Row row;
        if (!ParseRow(line, row)) {
            std::fprintf(stderr, "bad row: %s\n", line.c_str());
            return 1;
        }
        std::string out_line;
        std::string calls_line;
        if (!std::getline(input, out_line) || !std::getline(input, calls_line)) {
            std::fprintf(stderr, "%s: truncated row\n", row.name.c_str());
            return 1;
        }
        if (!ParseOut(out_line, row) || calls_line.rfind("calls ", 0) != 0) {
            std::fprintf(stderr, "%s: malformed out/calls\n", row.name.c_str());
            return 1;
        }
        row.calls = Filter(calls_line.substr(6));
        rows.push_back(row);
    }

    if (!header || rows.empty()) {
        std::fprintf(stderr, "fixture missing header or rows\n");
        return 1;
    }

    int failures = 0;
    for (const Row& row : rows) {
        KeybindResolverState state;
        state.toggle = row.toggle_in != 0;
        state.last_down = row.down_in != 0;
        state.last_tick = row.last_tick;

        Host host(row);
        const bool ret = ResolveKeybind(row.a2 != 0, host, state);

        const std::string calls = Join(host.calls);
        const bool ok = (ret == (row.out_ret != 0)) &&
                        (state.toggle == (row.out_toggle != 0)) &&
                        (state.last_down == (row.out_down != 0)) &&
                        (state.last_tick == row.out_tick) &&
                        (calls == row.calls);
        if (!ok) {
            std::fprintf(stderr,
                         "FAIL %s: ret %d (want %d) toggle %d (want %d) "
                         "down %d (want %d) tick %u (want %u)\n"
                         "  calls [%s]\n  want  [%s]\n",
                         row.name.c_str(), ret ? 1 : 0, row.out_ret,
                         state.toggle ? 1 : 0, row.out_toggle,
                         state.last_down ? 1 : 0, row.out_down,
                         state.last_tick, row.out_tick,
                         calls.c_str(), row.calls.c_str());
            ++failures;
        }
    }

    if (failures != 0) {
        std::fprintf(stderr, "%d/%zu rows diverged\n", failures, rows.size());
        return 1;
    }
    std::printf("keybind resolver: %zu rows match the original-byte oracle\n", rows.size());
    return 0;
}
