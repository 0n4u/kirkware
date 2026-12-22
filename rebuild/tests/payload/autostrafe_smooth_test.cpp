// Original-byte replay test for RunSmoothStrafe (payload RVA 0x2F56E0, the
// style-3 auto-strafe producer). Vectors are frozen by
// tools/autostrafe_smooth_oracle.py; each row scripts the two velocity reads,
// the four directional key states and the avoid-collision seam.
//
// The reference body resolves each key through the old IInputSystem ABI; the
// frozen `downs` line is the effective per-key state after the vk=0,
// input-null, button -1 and IsButtonDown gates, which is exactly the contract
// the live host fills from the physical key poll.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/autostrafe_smooth.hpp"

using kirkware::gameplay::SmoothStrafeInput;
using kirkware::gameplay::SmoothStrafeOutput;
using kirkware::gameplay::RunSmoothStrafe;
using kirkware::gameplay::Vec3;

namespace {

int failures = 0;

struct Row {
    std::string name;
    int cmd = 0;
    int pawn = 0;
    Vec3 vel1{};
    bool vel1_missing = false;
    Vec3 vel2{};
    float ref_init = 0.0f;
    int smooth = 0;
    float avoid_add = 0.0f;
    int downs[4] = {0, 0, 0, 0};
    float sentinel = 12345.0f;
    float move_x = 0.0f;
    float move_y = 0.0f;
    float ref = 0.0f;
    bool avoid = false;
    float avoid_speed = 0.0f;
    float avoid_ref = 0.0f;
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
                else if (key == "avoid") {
                    int v = 0;
                    s >> v;
                    row.avoid = v != 0;
                } else if (key == "avoid_speed") row.avoid_speed = number();
                else if (key == "avoid_ref") row.avoid_ref = number();
            }
            if (open) rows.push_back(row);
            open = false;
            continue;
        }
        if (!open || line.size() < 3 || line[0] != ' ') continue;

        std::istringstream s(line);
        std::string key;
        s >> key;
        if (key == "cmd") s >> row.cmd;
        else if (key == "pawn") s >> row.pawn;
        else if (key == "vel1") {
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
        else if (key == "avoid_add") {
            std::string v;
            s >> v;
            row.avoid_add = std::stof(v);
        } else if (key == "downs") {
            std::string v;
            s >> v;
            std::sscanf(v.c_str(), "%d:%d:%d:%d", &row.downs[0], &row.downs[1],
                        &row.downs[2], &row.downs[3]);
        } else if (key == "sentinel") s >> row.sentinel;
    }
    return rows;
}

struct AvoidCall {
    int calls = 0;
    float speed = 0.0f;
    float ref_in = 0.0f;
    float add = 0.0f;
};

void Avoid(void* context, float speed2d, float* ref) {
    AvoidCall* call = static_cast<AvoidCall*>(context);
    call->calls += 1;
    call->speed = speed2d;
    call->ref_in = *ref;
    *ref = *ref + call->add;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: autostrafe_smooth_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    int checked = 0;
    for (const Row& row : rows) {
        SmoothStrafeInput in{};
        in.have_cmd = row.cmd != 0;
        in.have_pawn = row.pawn != 0;
        in.gate_velocity = row.vel1_missing ? Vec3{} : row.vel1;
        in.velocity = row.vel1_missing ? Vec3{} : row.vel2;
        in.key_forward = row.downs[0] != 0;
        in.key_left = row.downs[1] != 0;
        in.key_back = row.downs[2] != 0;
        in.key_right = row.downs[3] != 0;
        in.smooth = row.smooth;
        in.reference_yaw = row.ref_init;

        AvoidCall call;
        call.add = row.avoid_add;
        const SmoothStrafeOutput out = RunSmoothStrafe(in, Avoid, &call);

        const bool ran = row.avoid;
        Expect(out.ran == ran, "ran flag", row);
        Expect(call.calls == (ran ? 1 : 0), "avoid calls", row);
        Expect(out.avoid_called == ran, "avoid flag", row);
        if (ran) {
            Expect(SameFloat(call.speed, row.avoid_speed), "avoid speed", row);
            Expect(SameFloat(call.ref_in, row.avoid_ref), "avoid ref in", row);
        }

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
        std::printf("PASS smooth auto-strafe: %d original-byte rows (gates, key "
                    "angles, smooth factor, avoid seam, clamp, slow path)\n",
                    checked);
        return 0;
    }
    std::printf("FAIL smooth auto-strafe: %d checks failed\n", failures);
    return 1;
}
