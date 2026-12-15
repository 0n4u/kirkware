// Replays the frozen original-byte vectors for the fakelag threshold helper at
// payload RVA 0x2FDC10. Fixture path: argv[1].
//
// Each row carries the two arguments (span, ticks), the config value, the
// last-choked global, the scripted random returns, then the original's return
// value and the full substituted-call log. The model must reproduce both the
// result and the call order (config reads, random bounds, collision re-read,
// coin roll).
#include "gameplay-next/fakelag_threshold.hpp"

#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay_next::ComputeFakelagThreshold;
using kirkware::gameplay_next::FakelagThresholdHost;

struct Row {
    std::string name;
    std::int32_t span = 0;
    std::int32_t ticks = 0;
    std::int32_t cfg = 0;
    std::int32_t last = 0;
    bool has_delta = false;
    bool has_coin = false;
    std::int32_t delta = 0;
    std::int32_t coin = 0;
    std::int32_t result = 0;
    std::string calls;
};

struct Host final : FakelagThresholdHost {
    const Row& row;
    int rng_calls = 0;
    std::vector<std::string> calls;

    explicit Host(const Row& value) : row(value) {}

    std::int32_t config_ticks() override {
        calls.push_back("cfg:misc_fakelag_ticks=" + std::to_string(row.cfg));
        return row.cfg;
    }

    std::int32_t random_inclusive(std::int32_t low, std::int32_t high) override {
        std::string entry = "rng:" + std::to_string(low) + ":" + std::to_string(high) + ":";
        std::int32_t value = 0;
        if (rng_calls == 0 && row.has_delta) {
            value = row.delta;
        } else if (rng_calls == 1 && row.has_coin) {
            value = row.coin;
        } else {
            entry += "<unexpected>";
            calls.push_back(entry);
            ++rng_calls;
            return 0;
        }
        ++rng_calls;
        entry += std::to_string(value);
        calls.push_back(entry);
        return value;
    }

    std::int32_t last_choked() const override { return row.last; }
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
    stream >> tag;  // "row"
    if (tag != "row" || !(stream >> row.name)) return false;
    std::string field;
    while (stream >> field) {
        const std::size_t eq = field.find('=');
        if (eq == std::string::npos) return false;
        const std::string key = field.substr(0, eq);
        const std::string value = field.substr(eq + 1);
        if (key == "span") row.span = std::stoi(value);
        else if (key == "ticks") row.ticks = std::stoi(value);
        else if (key == "cfg") row.cfg = std::stoi(value);
        else if (key == "last") row.last = std::stoi(value);
        else if (key == "delta" && value != "-") { row.has_delta = true; row.delta = std::stoi(value); }
        else if (key == "coin" && value != "-") { row.has_coin = true; row.coin = std::stoi(value); }
        else if (key != "delta" && key != "coin") return false;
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
        std::string result_line;
        std::string calls_line;
        if (!std::getline(input, result_line) || !std::getline(input, calls_line)) {
            std::fprintf(stderr, "%s: truncated row\n", row.name.c_str());
            return 1;
        }
        if (result_line.rfind("result ", 0) != 0 || calls_line.rfind("calls ", 0) != 0) {
            std::fprintf(stderr, "%s: malformed result/calls\n", row.name.c_str());
            return 1;
        }
        row.result = std::stoi(result_line.substr(7));
        row.calls = calls_line.substr(6);
        rows.push_back(row);
    }

    if (!header || rows.empty()) {
        std::fprintf(stderr, "fixture missing header or rows\n");
        return 1;
    }

    int failures = 0;
    for (const Row& row : rows) {
        Host host(row);
        const std::int32_t result = ComputeFakelagThreshold(row.span, row.ticks, host);
        const std::string calls = Join(host.calls);
        if (result != row.result || calls != row.calls) {
            std::fprintf(stderr, "FAIL %s: result %d (want %d) calls [%s] (want [%s])\n",
                         row.name.c_str(), result, row.result, calls.c_str(), row.calls.c_str());
            ++failures;
        }
    }

    if (failures != 0) {
        std::fprintf(stderr, "%d/%zu rows diverged\n", failures, rows.size());
        return 1;
    }
    std::printf("fakelag threshold: %zu rows match the original-byte oracle\n", rows.size());
    return 0;
}
