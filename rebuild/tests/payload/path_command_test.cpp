// Original-byte replay test for the path command applier (payload RVA
// 0x194350). Vectors frozen by tools/path_command_oracle.py: each row seeds
// the armed-slot table, the gate byte and an optional quantise gate, then
// records the applied command bytes (0..0x50) and every changed byte in the
// mirror windows. The replay runs the ported kernel over the same seeds and
// requires identical writes.
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_command.hpp"

using kirkware::gameplay::ApplyPathCommand;

namespace {

int failures = 0;

constexpr std::uint32_t kImageSize = 0x1162000;

struct Row {
    std::string name;
    int gate = 1;
    int has_cmd = 1;
    int quantize = 1;
    std::vector<std::pair<std::uint32_t, std::string>> seeds;
    std::string cmd_hex;
    std::vector<std::pair<std::uint32_t, std::string>> runs;
};

float Quantize(float value) {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, 4);
    const float sign = value >= 0.0f ? 1.0f : -1.0f;
    bits &= 0x7FFFFFFFu;
    float mag = 0.0f;
    std::memcpy(&mag, &bits, 4);
    float best = 1.0e9f;
    float selected = 0.0f;
    const float limits[5] = {0.0f, 2500.0f, 5000.0f, 7500.0f, 10000.0f};
    for (float limit : limits) {
        const float delta = std::fabs(mag - limit);
        if (delta < best) {
            best = delta;
            selected = limit;
        }
    }
    return selected * sign;
}

struct QuantizeGate {
    int enabled = 1;
    int calls = 0;
    void operator()(std::uint8_t* cmd) const {
        ++const_cast<QuantizeGate*>(this)->calls;
        if (!enabled) return;
        for (std::uint32_t off : {0x14u, 0x18u}) {
            float value = 0.0f;
            std::memcpy(&value, cmd + off, 4);
            value = Quantize(value);
            std::memcpy(cmd + off, &value, 4);
        }
    }
};

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

std::vector<std::uint8_t> FromHex(const std::string& hex) {
    std::vector<std::uint8_t> out;
    for (std::size_t i = 0; i + 1 < hex.size(); i += 2) {
        out.push_back(static_cast<std::uint8_t>(
            std::strtoul(hex.substr(i, 2).c_str(), nullptr, 16)));
    }
    return out;
}

std::string ToHex(const std::uint8_t* data, std::size_t size) {
    static const char* digits = "0123456789abcdef";
    std::string out;
    out.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back(digits[data[i] >> 4]);
        out.push_back(digits[data[i] & 0xF]);
    }
    return out;
}

void Fail(const Row& row, const char* what, const std::string& got,
          const std::string& want) {
    std::printf("FAIL %s: %s mismatch\n  got  %s\n  want %s\n", row.name.c_str(),
                what, got.c_str(), want.c_str());
    ++failures;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/path_command_vectors.txt";
    std::ifstream file(path);
    if (!file) {
        std::printf("FAIL cannot open vectors\n");
        return 1;
    }

    std::vector<Row> rows;
    Row* current = nullptr;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::vector<std::string> p = Split(line);
        if (p.empty()) continue;
        if (p[0] == "row") {
            rows.push_back(Row{});
            current = &rows.back();
            current->name = p[1];
        } else if (current == nullptr) {
            continue;
        } else if (p[0] == "gate") {
            current->gate = std::atoi(p[1].c_str());
        } else if (p[0] == "hascmd") {
            current->has_cmd = std::atoi(p[1].c_str());
        } else if (p[0] == "quantize") {
            current->quantize = std::atoi(p[1].c_str());
        } else if (p[0] == "seed") {
            const std::size_t colon = p[1].find(':');
            const std::uint32_t rva = static_cast<std::uint32_t>(
                std::strtoul(p[1].substr(0, colon).c_str(), nullptr, 16));
            current->seeds.emplace_back(rva, p[1].substr(colon + 1));
        } else if (p[0] == "cmd") {
            current->cmd_hex = p.size() > 1 ? p[1] : "";
        } else if (p[0] == "runs") {
            for (std::size_t i = 1; i < p.size(); ++i) {
                const std::size_t colon = p[i].find(':');
                const std::uint32_t rva = static_cast<std::uint32_t>(
                    std::strtoul(p[i].substr(0, colon).c_str(), nullptr, 16));
                current->runs.emplace_back(rva, p[i].substr(colon + 1));
            }
        }
    }

    for (const Row& row : rows) {
        std::vector<std::uint8_t> image(kImageSize, 0);
        image[0xB6942E] = static_cast<std::uint8_t>(row.gate);
        for (const auto& seed : row.seeds) {
            const std::vector<std::uint8_t> data = FromHex(seed.second);
            std::memcpy(image.data() + seed.first, data.data(), data.size());
        }
        std::vector<std::uint8_t> cmd(0x100, 0);
        QuantizeGate gate;
        gate.enabled = row.quantize;

        ApplyPathCommand(image.data(), row.has_cmd ? cmd.data() : nullptr, gate);

        if (gate.calls != (row.gate && row.has_cmd ? 1 : 0)) {
            Fail(row, "quantize calls", std::to_string(gate.calls),
                 row.gate && row.has_cmd ? "1" : "0");
        }
        const std::string got_cmd = ToHex(cmd.data(), 0x50);
        if (got_cmd != row.cmd_hex) {
            Fail(row, "cmd", got_cmd, row.cmd_hex);
        }

        // Compare each recorded run against the post-call image.
        for (const auto& run : row.runs) {
            const std::vector<std::uint8_t> data = FromHex(run.second);
            if (std::memcmp(image.data() + run.first, data.data(),
                            data.size()) != 0) {
                Fail(row, ("run @" + std::to_string(run.first)).c_str(),
                     ToHex(image.data() + run.first, data.size()), run.second);
            }
        }
    }

    if (failures != 0) {
        std::printf("FAIL path command: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path command: %zu rows (view/move/buttons/words/"
                "mirrors/quantise gate)\n", rows.size());
    return 0;
}
