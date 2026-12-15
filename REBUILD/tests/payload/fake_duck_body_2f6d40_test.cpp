// Replays the frozen original-byte vectors for the full fake-duck body at
// payload RVA 0x2F6D40. Fixture path: argv[1].
//
// Each row carries the eligibility inputs (entity, alive, netvar offsets,
// flags bytes, config bool, key), the state inputs (ticks limit, timer, engine
// tick, buttons, send packet, active flag) and then the original's outputs
// (active, timer, send, buttons) plus the substituted-call log. The model must
// reproduce the outputs and the consultation order exactly.
#include "gameplay-next/fake_duck_body_2f6d40.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay_next::FakeDuckBodyHost;
using kirkware::gameplay_next::FakeDuckBodyState;
using kirkware::gameplay_next::RunFakeDuckBody;

struct Row {
    std::string name;
    int ent = 0;
    int alive = 0;
    int off1 = 0;
    int flags1 = 0;
    int enabled = 0;
    int key = 0;
    int ticks = 0;
    int timer = 0;
    int tick = 0;
    int off2 = 0;
    int flags2 = 0;
    std::uint32_t buttons = 0;
    int send = 0;
    int active_in = 0;

    int out_active = 0;
    int out_timer = 0;
    int out_send = 0;
    std::uint32_t out_buttons = 0;
    std::string calls;
};

struct Host final : FakeDuckBodyHost {
    const Row& row;
    int netvar_calls = 0;
    int flags_reads = 0;
    bool send_value = false;
    std::vector<std::string> calls;

    explicit Host(const Row& value) : row(value) {}

    bool entity_alive() override {
        calls.push_back("alive:" + std::to_string(row.alive));
        return row.alive != 0;
    }

    int flags_offset() override {
        const int offset = netvar_calls == 0 ? row.off1 : row.off2;
        ++netvar_calls;
        calls.push_back("netvar:" + std::to_string(offset));
        return offset;
    }

    unsigned char flags_byte(int) override {
        const unsigned char value = static_cast<unsigned char>(
            flags_reads == 0 ? row.flags1 : row.flags2);
        ++flags_reads;
        return value;
    }

    bool cfg_enabled() override {
        calls.push_back("cfg:exploits_fakeduck=" + std::to_string(row.enabled));
        return row.enabled != 0;
    }

    bool key_held() override {
        calls.push_back("key:exploits_fakeduck_key=" + std::to_string(row.key));
        return row.key != 0;
    }

    int cfg_ticks() override {
        calls.push_back("ticks:" + std::to_string(row.ticks));
        return row.ticks;
    }

    int engine_tick() override { return row.tick; }

    void set_send_packet(bool value) override { send_value = value; }
};

std::string Join(const std::vector<std::string>& parts) {
    std::string out;
    for (const std::string& part : parts) {
        if (!out.empty()) out += ' ';
        out += part;
    }
    return out.empty() ? "-" : out;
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
        const int number = std::stoi(value);
        if (key == "ent") row.ent = number;
        else if (key == "alive") row.alive = number;
        else if (key == "off1") row.off1 = number;
        else if (key == "flags1") row.flags1 = number;
        else if (key == "enabled") row.enabled = number;
        else if (key == "key") row.key = number;
        else if (key == "ticks") row.ticks = number;
        else if (key == "timer") row.timer = number;
        else if (key == "tick") row.tick = number;
        else if (key == "off2") row.off2 = number;
        else if (key == "flags2") row.flags2 = number;
        else if (key == "buttons") row.buttons = static_cast<std::uint32_t>(number);
        else if (key == "send") row.send = number;
        else if (key == "active") row.active_in = number;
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
        const int number = std::stoi(field.substr(eq + 1));
        if (key == "active") row.out_active = number;
        else if (key == "timer") row.out_timer = number;
        else if (key == "send") row.out_send = number;
        else if (key == "buttons") row.out_buttons = static_cast<std::uint32_t>(number);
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
        row.calls = calls_line.substr(6);
        rows.push_back(row);
    }

    if (!header || rows.empty()) {
        std::fprintf(stderr, "fixture missing header or rows\n");
        return 1;
    }

    int failures = 0;
    for (const Row& row : rows) {
        FakeDuckBodyState state;
        state.active = row.active_in != 0;
        state.timer = row.timer;
        std::uint32_t buttons = row.buttons;

        Host host(row);
        host.send_value = row.send != 0;
        RunFakeDuckBody(row.ent != 0, buttons, state, host);

        const std::string calls = Join(host.calls);
        const bool ok = (state.active == (row.out_active != 0)) &&
                        (state.timer == row.out_timer) &&
                        (host.send_value == (row.out_send != 0)) &&
                        (buttons == row.out_buttons) &&
                        (calls == row.calls);
        if (!ok) {
            std::fprintf(stderr,
                         "FAIL %s: active %d (want %d) timer %d (want %d) "
                         "send %d (want %d) buttons 0x%X (want 0x%X)\n"
                         "  calls [%s]\n  want  [%s]\n",
                         row.name.c_str(), state.active ? 1 : 0, row.out_active,
                         state.timer, row.out_timer, host.send_value ? 1 : 0,
                         row.out_send, buttons, row.out_buttons,
                         calls.c_str(), row.calls.c_str());
            ++failures;
        }
    }

    if (failures != 0) {
        std::fprintf(stderr, "%d/%zu rows diverged\n", failures, rows.size());
        return 1;
    }
    std::printf("fake duck body: %zu rows match the original-byte oracle\n", rows.size());
    return 0;
}
