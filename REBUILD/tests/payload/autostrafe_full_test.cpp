// Original-byte replay test for RunFullStrafe (payload RVA 0x2F6460, the
// auto-strafe fallback full path). Vectors are frozen by
// tools/autostrafe_full_oracle.py; each row scripts the move type, flags,
// the two velocity reads, the four directional key states, the smooth config
// and the reference-yaw seed.
//
// The frozen `downs` line is the effective per-key state after the vk=0,
// input-null, button -1 and IsButtonDown gates, which is the contract the
// live host fills from the physical key poll.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/autostrafe_full.hpp"

using kirkware::gameplay::FullStrafeInput;
using kirkware::gameplay::FullStrafeOutput;
using kirkware::gameplay::RunFullStrafe;
using kirkware::gameplay::Vec3;

namespace {

int failures = 0;

struct Row {
    std::string name;
    int move_type = 0;
    std::uint32_t flags = 0;
    bool flags_missing = false;
    Vec3 vel1{};
    bool vel1_missing = false;
    Vec3 vel2{};
    float ref_init = 0.0f;
    int smooth = 0;
    int downs[4] = {0, 0, 0, 0};
    float sentinel = 12345.0f;
    float move_x = 0.0f;
    float move_y = 0.0f;
    float ref = 0.0f;
};

bool SameFloat(float got, float want) {
    if (std::isnan(want)) return std::isnan(got);
    return std::fabs(got - want) <= 4e-4f * std::fmax(1.0f, std::fabs(want));
}

void Expect(bool condition, const char* what, const Row& row) {
    if (!condition) {
        std::printf("FAIL %s: %s\n", row.name.c_str(), what);
        failures += 1;
    }
}

Vec3 ParseVec(const std::string& text) {
    Vec3 out{};
    std::sscanf(text.c_str(), "%f:%f:%f", &out.x, &out.y, &out.z);
    return out;
}

std::vector<Row> Parse(const std::string& path) {
    std::ifstream in(path);
    std::vector<Row> rows;
    Row row;
    bool open = false;
    std::string line;
    while (std::getline(in, line)) {
        if (line.rfind("row ", 0) == 0) {
            row = Row{};
            row.name = line.substr(4);
            open = true;
            continue;
        }
        if (line.rfind("result ", 0) == 0) {
            std::istringstream s(line.substr(7));
            std::string key;
            while (s >> key) {
                auto number = [&s]() {
                    std::string v;
                    s >> v;
                    return std::stof(v);
                };
                if (key == "movex") row.move_x = number();
                else if (key == "movey") row.move_y = number();
                else if (key == "ref") row.ref = number();
                else if (key == "movex_bits") number();
                else if (key == "movey_bits") number();
                else if (key == "ref_bits") number();
            }
            if (open) rows.push_back(row);
            open = false;
            continue;
        }
        if (!open || line.size() < 3 || line[0] != ' ') continue;

        std::istringstream s(line);
        std::string key;
        s >> key;
        if (key == "move_type") s >> row.move_type;
        else if (key == "flags") {
            std::string v;
            s >> v;
            if (v == "missing") {
                row.flags_missing = true;
            } else {
                row.flags = static_cast<std::uint32_t>(std::stoul(v, nullptr, 16));
            }
        } else if (key == "vel1") {
            std::string v;
            s >> v;
            row.vel1 = ParseVec(v);
        } else if (key == "vel1_missing") {
            int v = 0;
            s >> v;
            row.vel1_missing = v != 0;
        } else if (key == "vel2") {
            std::string v;
            s >> v;
            row.vel2 = ParseVec(v);
        } else if (key == "ref_init") {
            std::string v;
            s >> v;
            row.ref_init = std::stof(v);
        } else if (key == "smooth") s >> row.smooth;
        else if (key == "downs") {
            std::string v;
            s >> v;
            std::sscanf(v.c_str(), "%d:%d:%d:%d", &row.downs[0], &row.downs[1],
                        &row.downs[2], &row.downs[3]);
        } else if (key == "sentinel") s >> row.sentinel;
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: autostrafe_full_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    int checked = 0;
    for (const Row& row : rows) {
        FullStrafeInput in{};
        in.move_type = row.move_type;
        in.flags_resolved = !row.flags_missing;
        in.flags = row.flags;
        in.have_velocity = !row.vel1_missing;
        in.gate_velocity = row.vel1;
        in.velocity = row.vel2;
        in.key_forward = row.downs[0] != 0;
        in.key_left = row.downs[1] != 0;
        in.key_back = row.downs[2] != 0;
        in.key_right = row.downs[3] != 0;
        in.smooth = row.smooth;
        in.reference_yaw = row.ref_init;

        const FullStrafeOutput out = RunFullStrafe(in);

        const bool ran = row.move_x != row.sentinel;
        Expect(out.ran == ran, "ran flag", row);

        const bool wrote_x = row.move_x != row.sentinel;
        const bool wrote_y = row.move_y != row.sentinel;
        Expect(out.wrote_move_x == wrote_x, "move.x write", row);
        Expect(out.wrote_move_y == wrote_y, "move.y write", row);
        if (wrote_x) Expect(SameFloat(out.move_x, row.move_x), "move.x", row);
        if (wrote_y) Expect(SameFloat(out.move_y, row.move_y), "move.y", row);
        Expect(SameFloat(out.reference_yaw, row.ref), "reference yaw", row);
        checked += 1;
    }

    if (failures == 0) {
        std::printf("PASS full auto-strafe: %d original-byte rows (gates, key "
                    "angles, smooth factor, clamp, slow path)\n", checked);
        return 0;
    }
    std::printf("FAIL full auto-strafe: %d checks failed\n", failures);
    return 1;
}
