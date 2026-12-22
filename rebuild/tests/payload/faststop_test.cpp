// Replays the frozen original-byte vectors for the fast stop consumer at
// payload RVA 0x2F4C20. Fixture path: argv[1].
//
// The vectors were produced by tools/faststop_oracle.py, which runs the
// reference image body with its config, netvar, atan2 and cos/sin call sites
// substituted; 0x5F00 (the AngleVectors forward basis) executes as original
// code. Float trig is compared with a 1e-4 epsilon like the other trig-bearing
// kernels; the write/no-write decision and the zeroing band are exact.
#include "gameplay-next/faststop.hpp"

#include <cmath>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay::ComputeFastStop;
using kirkware::gameplay::FastStopInput;
using kirkware::gameplay::FastStopOutput;

int failures = 0;

struct Row {
    std::string name;
    int enabled = 0;
    std::string netvar;
    int buttons = 0;
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    float ref = 0.0f;
    int wrote = 0;
    float mx = 0.0f;
    float my = 0.0f;
};

bool Near(float a, float b) { return std::fabs(a - b) <= 1e-4f; }

void Expect(bool condition, const char* what, const Row& row) {
    if (!condition) {
        std::printf("FAIL %s: %s\n", row.name.c_str(), what);
        failures += 1;
    }
}

std::vector<Row> Parse(const std::string& path) {
    std::ifstream in(path);
    std::vector<Row> rows;
    Row row;
    std::string line;
    while (std::getline(in, line)) {
        if (line.rfind("row ", 0) == 0) {
            row = Row{};
            std::istringstream s(line.substr(4));
            s >> row.name;
            std::string key;
            while (s >> key) {
                const auto eq = key.find('=');
                if (eq == std::string::npos) continue;
                const std::string name = key.substr(0, eq);
                const std::string value = key.substr(eq + 1);
                if (name == "enabled") row.enabled = std::stoi(value);
                else if (name == "netvar") row.netvar = value;
                else if (name == "buttons") row.buttons = std::stoi(value, nullptr, 0);
                else if (name == "vel") {
                    float v[3] = {0.0f, 0.0f, 0.0f};
                    std::sscanf(value.c_str(), "%f:%f:%f", &v[0], &v[1], &v[2]);
                    row.vx = v[0];
                    row.vy = v[1];
                    row.vz = v[2];
                } else if (name == "ref") {
                    row.ref = std::stof(value);
                }
            }
        } else if (line.rfind("result ", 0) == 0) {
            std::istringstream s(line.substr(7));
            std::string key;
            while (s >> key) {
                const auto eq = key.find('=');
                if (eq == std::string::npos) continue;
                const std::string name = key.substr(0, eq);
                const std::string value = key.substr(eq + 1);
                if (name == "wrote") row.wrote = std::stoi(value);
                else if (name == "mx") row.mx = std::stof(value);
                else if (name == "my") row.my = std::stof(value);
            }
            rows.push_back(row);
        }
    }
    return rows;
}

} // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: faststop_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& row : rows) {
        FastStopInput in{};
        in.enabled = row.enabled != 0;
        in.have_flags = row.netvar != "missing";
        in.on_ground = row.netvar != "no_ground";
        in.have_velocity = true;
        in.buttons = row.buttons;
        in.vx = row.vx;
        in.vy = row.vy;
        in.vz = row.vz;
        in.reference_yaw = row.ref;

        const FastStopOutput out = ComputeFastStop(in);
        Expect(out.wrote == (row.wrote != 0), "write decision", row);
        if (out.wrote && row.wrote) {
            Expect(Near(out.move_x, row.mx), "move.x", row);
            Expect(Near(out.move_y, row.my), "move.y", row);
        }
        // When the kernel does not write, the command must be left alone; the
        // fixture stores the sentinel 12345 in that case.
        if (!out.wrote) {
            Expect(out.move_x == 0.0f && out.move_y == 0.0f, "no-write leaves zero", row);
        }
    }

    if (failures == 0) {
        std::printf("PASS fast stop: %zu original-byte rows (gate, thresholds, "
                    "counter direction, reference yaw)\n", rows.size());
        return 0;
    }
    std::printf("FAIL fast stop: %d checks failed\n", failures);
    return 1;
}
