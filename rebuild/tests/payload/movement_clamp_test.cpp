// Original-byte replay test for the movement/angle clamp at payload RVA
// 0x2F4550. Vectors frozen by tools/movement_clamp_oracle.py: each row seeds
// the command angles, the target angle triplet, the three raw movement inputs
// and the decoded cl_*speed cache values, then compares the 0x40-byte command
// prefix (view angles + movement) after RunMovementClamp.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/movement_clamp.hpp"

using kirkware::gameplay::MovementClampHost;
using kirkware::gameplay::RebuildMovement;

namespace {

int failures = 0;

float BitsToFloat(std::uint32_t bits) {
    float value = 0.0f;
    std::memcpy(&value, &bits, 4);
    return value;
}

std::vector<std::uint8_t> FromHex(const std::string& text) {
    std::vector<std::uint8_t> out(text.size() / 2);
    for (std::size_t i = 0; i + 1 < text.size(); i += 2) {
        out[i / 2] = static_cast<std::uint8_t>(
            std::strtoul(text.substr(i, 2).c_str(), nullptr, 16));
    }
    return out;
}

std::string ToHex(const std::uint8_t* data, std::size_t size) {
    static const char* kHex = "0123456789abcdef";
    std::string out;
    out.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        out.push_back(kHex[data[i] >> 4]);
        out.push_back(kHex[data[i] & 0xF]);
    }
    return out;
}

struct Row {
    std::string name;
    float angles[3] = {0.0f, 0.0f, 0.0f};
    float cmd_angles[3] = {0.0f, 0.0f, 0.0f};
    float moves[3] = {0.0f, 0.0f, 0.0f};
    float speeds[3] = {450.0f, 450.0f, 320.0f};
    std::string cmd;
};

std::vector<Row> LoadVectors(const char* path) {
    std::ifstream in(path);
    std::vector<Row> rows;
    std::string line;
    Row* cur = nullptr;
    while (std::getline(in, line)) {
        if (line.empty() || line[0] == '#') continue;
        std::istringstream ss(line);
        std::string key;
        ss >> key;
        if (key == "row") {
            rows.emplace_back();
            cur = &rows.back();
            std::getline(ss, cur->name);
            if (!cur->name.empty() && cur->name[0] == ' ')
                cur->name.erase(0, 1);
            continue;
        }
        if (cur == nullptr) continue;
        if (key == "cmd") {
            ss >> cur->cmd;
            continue;
        }
        std::string hex;
        ss >> hex;
        const auto bytes = FromHex(hex);
        if (bytes.size() != 12) continue;
        if (key == "angles") {
            std::memcpy(cur->angles, bytes.data(), 12);
        } else if (key == "cmdangles") {
            std::memcpy(cur->cmd_angles, bytes.data(), 12);
        } else if (key == "moves") {
            std::memcpy(cur->moves, bytes.data(), 12);
        } else if (key == "speeds") {
            std::memcpy(cur->speeds, bytes.data(), 12);
        }
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    const char* vectors =
        argc > 1 ? argv[1] : "tests/payload/movement_clamp_vectors.txt";
    const std::vector<Row> rows = LoadVectors(vectors);
    if (rows.empty()) {
        std::printf("FAIL: no vectors in %s\n", vectors);
        return 2;
    }

    for (const Row& row : rows) {
        std::uint8_t cmd[0x100] = {};
        std::memcpy(cmd + 8, row.cmd_angles, 12);
        std::memcpy(cmd + 0x14, row.moves, 12);
        // Junk outside the compared window, matching the oracle's zero buffer.
        MovementClampHost host;
        host.forward_speed = row.speeds[0];
        host.side_speed = row.speeds[1];
        host.up_speed = row.speeds[2];
        RebuildMovement(cmd, row.angles, host);
        const auto want = FromHex(row.cmd);
        if (want.size() != 0x40 ||
            std::memcmp(cmd, want.data(), 0x40) != 0) {
            std::printf("FAIL %s\n  got  %s\n  want %s\n", row.name.c_str(),
                        ToHex(cmd, 0x40).c_str(), row.cmd.c_str());
            ++failures;
        }
    }

    if (failures != 0) {
        std::printf("FAIL movement clamp: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS movement clamp: %zu rows\n", rows.size());
    return 0;
}
