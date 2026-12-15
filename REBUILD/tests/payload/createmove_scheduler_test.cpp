// Checkpoint test for the CreateMove scheduler model (RVA 0x2FC560).
//
// The expected rows are produced by tools/createmove_scheduler_oracle.py from
// the original bytes with every callee substituted. This test runs the
// recovered model over the same scenarios and compares the semantic call order
// and the four CUserCmd writes. Build with one of the MUTANT_* defines to
// produce a semantic mutant; each must fail on an oracle row.
#include "gameplay-next/createmove_scheduler.hpp"
#include "utility-recovery/path_quantize.hpp"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

using kirkware::gameplay_next::SchedulerCmd;
using kirkware::gameplay_next::SchedulerHost;
using kirkware::gameplay_next::SchedulerState;
using kirkware::gameplay_next::run_create_move_scheduler;

namespace {

struct Scenario {
    std::string name;
    int move_type = 2;
    int command = 100;
    int ticks = 1;
    int threshold = 2;
    int alive = 1;
    float forward = 2600.0f;
    float side = -2600.0f;
    int spoof_dx = 111;
    int spoof_dy = -222;
    int start = 0;
    float angles[3] = {10.0f, 20.0f, 0.0f};
    float last[3] = {0.0f, 0.0f, 0.0f};
    std::vector<std::pair<std::string, int>> bools;
    std::vector<std::pair<std::string, int>> ints;
    std::vector<std::pair<std::string, int>> keys;
};

struct Expected {
    std::string calls;
    float forward = 0.0f;
    float side = 0.0f;
    int mousedx = 0;
    int mousedy = 0;
    int send = 0;
    unsigned choke = 0;
    unsigned window = 0;
    std::string changed;
};

struct ExpectScenario {
    std::string name;
    Scenario config;
    std::vector<Expected> ticks;
};

std::vector<std::string> split(const std::string& line, char delimiter) {
    std::vector<std::string> parts;
    std::string current;
    for (char ch : line) {
        if (ch == delimiter) {
            parts.push_back(current);
            current.clear();
        } else {
            current.push_back(ch);
        }
    }
    parts.push_back(current);
    return parts;
}

int lookup(const std::vector<std::pair<std::string, int>>& entries, const char* key) {
    for (const auto& entry : entries) {
        if (entry.first == key) return entry.second;
    }
    return 0;
}

void parse_config(Scenario& scenario, const std::string& line) {
    for (const std::string& token : split(line, ' ')) {
        if (token.empty() || token == "config") continue;
        const auto eq = token.find('=');
        if (eq == std::string::npos) continue;
        const std::string key = token.substr(0, eq);
        const std::string value = token.substr(eq + 1);
        if (key == "move_type") scenario.move_type = std::stoi(value);
        else if (key == "command") scenario.command = std::stoi(value);
        else if (key == "ticks") scenario.ticks = std::stoi(value);
        else if (key == "threshold") scenario.threshold = std::stoi(value);
        else if (key == "alive") scenario.alive = std::stoi(value);
        else if (key == "forward") scenario.forward = std::stof(value);
        else if (key == "side") scenario.side = std::stof(value);
        else if (key == "start") scenario.start = std::stoi(value);
        else if (key == "spoof") {
            const auto values = split(value, ',');
            scenario.spoof_dx = std::stoi(values[0]);
            scenario.spoof_dy = std::stoi(values[1]);
        } else if (key == "angles" || key == "last") {
            const auto values = split(value, ',');
            float* target = key == "angles" ? scenario.angles : scenario.last;
            target[0] = std::stof(values[0]);
            target[1] = std::stof(values[1]);
            target[2] = std::stof(values[2]);
        }
    }
}

std::vector<ExpectScenario> load_expectations(const char* path) {
    std::ifstream stream(path);
    if (!stream) {
        std::fprintf(stderr, "cannot open %s\n", path);
        std::exit(2);
    }
    std::vector<ExpectScenario> scenarios;
    std::string line;
    while (std::getline(stream, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.rfind("scenario ", 0) == 0) {
            scenarios.push_back({line.substr(9), {}, {}});
        } else if (line.rfind("config ", 0) == 0 && !scenarios.empty()) {
            parse_config(scenarios.back().config, line);
        } else if (line.rfind("cfg ", 0) == 0 && !scenarios.empty()) {
            const auto values = split(line.substr(4), '=');
            scenarios.back().config.bools.emplace_back(values[0], std::stoi(values[1]));
        } else if (line.rfind("int ", 0) == 0 && !scenarios.empty()) {
            const auto values = split(line.substr(4), '=');
            scenarios.back().config.ints.emplace_back(values[0], std::stoi(values[1]));
        } else if (line.rfind("key ", 0) == 0 && !scenarios.empty()) {
            const auto values = split(line.substr(4), '=');
            scenarios.back().config.keys.emplace_back(values[0], std::stoi(values[1]));
        } else if (line == "tick" || line.rfind("tick ", 0) == 0) {
            if (!scenarios.empty()) scenarios.back().ticks.push_back({});
        } else if (line.rfind("calls ", 0) == 0 && !scenarios.empty() &&
                   !scenarios.back().ticks.empty()) {
            scenarios.back().ticks.back().calls = line.substr(6);
        } else if (line.rfind("cmd ", 0) == 0 && !scenarios.empty() &&
                   !scenarios.back().ticks.empty()) {
            Expected& expected = scenarios.back().ticks.back();
            std::sscanf(line.c_str(), "cmd forward=%f side=%f mousedx=%d mousedy=%d",
                        &expected.forward, &expected.side,
                        &expected.mousedx, &expected.mousedy);
        } else if (line.rfind("send ", 0) == 0 && !scenarios.empty() &&
                   !scenarios.back().ticks.empty()) {
            scenarios.back().ticks.back().send = std::stoi(line.substr(5));
        } else if (line.rfind("choke ", 0) == 0 && !scenarios.empty() &&
                   !scenarios.back().ticks.empty()) {
            unsigned choke = 0;
            unsigned window = 0;
            std::sscanf(line.c_str(), "choke %u %u", &choke, &window);
            scenarios.back().ticks.back().choke = choke;
            scenarios.back().ticks.back().window = window;
        } else if (line.rfind("changed ", 0) == 0 && !scenarios.empty() &&
                   !scenarios.back().ticks.empty()) {
            scenarios.back().ticks.back().changed = line.size() > 8 ? line.substr(8) : "";
        }
    }
    return scenarios;
}

std::string hex_float(float value) {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    char buffer[16];
    std::snprintf(buffer, sizeof(buffer), "%02x%02x%02x%02x",
                  bits & 0xFF, (bits >> 8) & 0xFF, (bits >> 16) & 0xFF, (bits >> 24) & 0xFF);
    return buffer;
}

struct Host : SchedulerHost {
    const Scenario& scenario;
    std::vector<std::string> trace;
    unsigned tick = 0;
    unsigned choke_engine_tick = 0;
    unsigned choke_current_tick = 0;

    explicit Host(const Scenario& config) : scenario(config) {}

    void record(const std::string& text) { trace.push_back(text); }

    int local_index() override {
        record("engine_local_index");
        return 1;
    }
    void* player_for_index(int) override {
        record("entitylist_player");
        return this;
    }
    bool cfg_bool(const char* key) override {
        const int value = lookup(scenario.bools, key);
        record(std::string("cfg:bool:") + key + "=" + (value ? "1" : "0"));
        return value != 0;
    }
    int cfg_int(const char* key) override {
        const int value = lookup(scenario.ints, key);
        record("cfg:int:" + std::string(key) + "=" + std::to_string(value));
        return value;
    }
    bool key_held(const char* key) override {
        const int value = lookup(scenario.keys, key);
        record(std::string("key:") + key + "=" + (value ? "1" : "0"));
        return value != 0;
    }
    void engine_pred_start() override { record("engine_pred_start"); }
    void pred_fix() override { record("pred_fix"); }
    void snapshot(const SchedulerCmd&) override { record("snapshot"); }
    void unnamed() override { record("unnamed"); }
    void layer_lookup(int) override { record("layer_lookup"); }
    void layer_begin() override { record("layer_begin"); }
    void layer_push(const void*) override { record("layer_push"); }
    void layer_end(int) override { record("layer_end"); }
    bool alive_before_aim() override {
        record("alive:player_alive1");
        return scenario.alive != 0;
    }
    void aim(SchedulerCmd&) override { record("aim"); }
    void post_pred() override { record("post_pred"); }
    void presend_list() override { record("presend_list"); }
    int presend_count() override { return 0; }
    void presend_entry(int) override {}
    void vector_store(const SchedulerCmd&) override { record("vector_store"); }
    void history(const SchedulerCmd&) override { record("history"); }
    void antiaim(SchedulerCmd&) override { record("aa"); }
    void pred_end() override { record("pred_end"); }
    bool alive_before_gate() override {
        record("alive:player_alive2");
        return scenario.alive != 0;
    }
    int move_type() override { return scenario.move_type; }
    void movement_fix(SchedulerCmd&) override { record("movement_fix"); }
    float quantize_coordinate(float value) override {
        const float result = kirkware::utility_recovery::QuantizePathfinderCoordinate(value);
        record("quantize:" + hex_float(value) + ":" + hex_float(result));
        return result;
    }
    int engine_fakelag_gate() override {
        record("fakelag_gate:1");
        return 1;
    }
    int fakelag_veto() override { return 0; }
    bool alive_before_fakelag() override {
        record("alive:player_alive3");
        return scenario.alive != 0;
    }
    float fakelag_value() override { return 100.0f; }
    void netvar_vec() override { record("netvar_vec"); }
    void velocity_hook() override { record("vel_hook"); }
    int fakelag_threshold(int, int, int) override {
        record("fakelag_threshold");
        return scenario.threshold;
    }
    std::uint32_t fakelag_engine_tick() override { return choke_engine_tick; }
    std::uint32_t fakelag_current_tick() override { return choke_current_tick; }
    void feature_dispatch(SchedulerCmd&) override { record("feature_dispatch"); }
    void spoof(SchedulerCmd& cmd) override {
        record("spoof:" + std::to_string(scenario.spoof_dx) + ":" +
               std::to_string(scenario.spoof_dy));
#ifdef MUTANT_SPOOF_OFFSET
        cmd.mousedx = static_cast<std::int16_t>(scenario.spoof_dy);
        cmd.mousedy = static_cast<std::int16_t>(scenario.spoof_dx);
#else
        cmd.mousedx = static_cast<std::int16_t>(scenario.spoof_dx);
        cmd.mousedy = static_cast<std::int16_t>(scenario.spoof_dy);
#endif
    }
    void presend_destroy() override { record("presend_destroy"); }
};

std::string join(const std::vector<std::string>& parts) {
    std::string result;
    for (std::size_t i = 0; i < parts.size(); ++i) {
        if (i) result.push_back(' ');
        result += parts[i];
    }
    return result;
}

std::string changed_bytes(const SchedulerCmd& before, const SchedulerCmd& after) {
    const auto* a = reinterpret_cast<const unsigned char*>(&before);
    const auto* b = reinterpret_cast<const unsigned char*>(&after);
    std::string result;
    char buffer[8];
    for (std::size_t i = 0; i < sizeof(SchedulerCmd); ++i) {
        if (a[i] == b[i]) continue;
        std::snprintf(buffer, sizeof(buffer), "%s%02x", result.empty() ? "" : " ", (unsigned)i);
        result += buffer;
    }
    return result;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: %s <vectors.txt>\n", argv[0]);
        return 2;
    }
    const auto scenarios = load_expectations(argv[1]);
    if (scenarios.empty()) {
        std::fprintf(stderr, "no scenarios in %s\n", argv[1]);
        return 2;
    }

    int failures = 0;
    for (const ExpectScenario& expected : scenarios) {
        SchedulerState state;
        state.send_packet = false;
        state.last_angles[0] = expected.config.last[0];
        state.last_angles[1] = expected.config.last[1];
        state.last_angles[2] = expected.config.last[2];
        Host host(expected.config);

        std::string actual;
        for (int index = 0; index < expected.config.ticks; ++index) {
            SchedulerCmd cmd{};
            cmd.command_number = expected.config.command;
            std::memcpy(cmd.viewangles, expected.config.angles, sizeof(cmd.viewangles));
            cmd.forwardmove = expected.config.forward;
            cmd.sidemove = expected.config.side;
            host.tick = static_cast<unsigned>(index);
            host.choke_engine_tick = static_cast<unsigned>(expected.config.start + index);
            host.choke_current_tick = static_cast<unsigned>(expected.config.start + index);

            SchedulerCmd before = cmd;
            host.trace.clear();
            run_create_move_scheduler(cmd, host, state);

            char line[512];
            actual += "tick " + std::to_string(index) + "\n";
            actual += "calls " + join(host.trace) + "\n";
            std::snprintf(line, sizeof(line),
                          "cmd forward=%.1f side=%.1f mousedx=%d mousedy=%d\n",
                          cmd.forwardmove, cmd.sidemove, cmd.mousedx, cmd.mousedy);
            actual += line;
            actual += "send " + std::to_string(state.send_packet ? 1 : 0) + "\n";
            std::snprintf(line, sizeof(line), "choke %u %u\n",
                          state.choke_tick, state.choke_window);
            actual += line;
            actual += "changed " + changed_bytes(before, cmd) + "\n";
        }

        std::string wanted;
        for (int index = 0; index < static_cast<int>(expected.ticks.size()); ++index) {
            const Expected& row = expected.ticks[static_cast<std::size_t>(index)];
            char line[512];
            wanted += "tick " + std::to_string(index) + "\n";
            wanted += "calls " + row.calls + "\n";
            std::snprintf(line, sizeof(line),
                          "cmd forward=%.1f side=%.1f mousedx=%d mousedy=%d\n",
                          row.forward, row.side, row.mousedx, row.mousedy);
            wanted += line;
            wanted += "send " + std::to_string(row.send) + "\n";
            std::snprintf(line, sizeof(line), "choke %u %u\n", row.choke, row.window);
            wanted += line;
            wanted += "changed " + row.changed + "\n";
        }

        if (actual == wanted) continue;
        ++failures;
        std::fprintf(stderr, "scenario %s diverged\n", expected.name.c_str());
        const auto actual_lines = split(actual, '\n');
        const auto wanted_lines = split(wanted, '\n');
        for (std::size_t i = 0; i < wanted_lines.size() && i < actual_lines.size(); ++i) {
            if (actual_lines[i] != wanted_lines[i]) {
                std::fprintf(stderr, "  first mismatch at line %zu\n", i + 1);
                std::fprintf(stderr, "  oracle: %s\n", wanted_lines[i].c_str());
                std::fprintf(stderr, "  model : %s\n", actual_lines[i].c_str());
                break;
            }
        }
        if (failures >= 3) break;
    }

    if (failures != 0) {
        std::fprintf(stderr, "%d scenario(s) diverged from the original-byte oracle\n", failures);
        return 1;
    }
    std::printf("createmove scheduler: %zu scenarios match the original-byte oracle\n",
                scenarios.size());
    return 0;
}
