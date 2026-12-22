// Replays the frozen original-byte vectors for the auto-strafe style body at
// payload RVA 0x2F5F10. Fixture path: argv[1].
//
// The vectors were produced by tools/autostrafe_oracle.py, which executes the
// whole 1,346-byte body from the frozen image with config, keybind, netvar,
// remainder, atan2 and the style-3 delegate substituted at their call sites.
// The reference yaw and the float mouse-delta globals are captured per row.
#include "gameplay-next/autostrafe_style.hpp"

#include <cmath>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay::RunStrafeStyle;
using kirkware::gameplay::StrafeStyleInput;
using kirkware::gameplay::StrafeStyleOutput;

int failures = 0;

struct Row {
    std::string name;
    int cmdnum = 1;
    int move_type = 2;
    unsigned int flags = 0;
    bool flags_missing = false;
    int cfg = 1;
    int key = 1;
    int style = 0;
    float view = 90.0f;
    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    int buttons = 0;
    int mdx = 0;
    float fallback = 0.0f;
    bool velocity_missing = false;
    int ret = 0;
    int wx = 0;
    int wy = 0;
    float mx = 0.0f;
    float my = 0.0f;
    float ref = 0.0f;
    int delegates = 0;
};

bool SameFloat(float got, float want) {
    if (std::isnan(want)) return std::isnan(got);
    return std::fabs(got - want) <= 1e-4f;
}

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
                if (name == "cmdnum") row.cmdnum = std::stoi(value);
                else if (name == "mt") row.move_type = std::stoi(value);
                else if (name == "flags") {
                    const auto slash = value.find('/');
                    row.flags = std::stoul(value.substr(0, slash), nullptr, 0);
                    row.flags_missing =
                        slash != std::string::npos && value.substr(slash + 1) == "missing";
                } else if (name == "cfg") row.cfg = std::stoi(value);
                else if (name == "key") row.key = std::stoi(value);
                else if (name == "style") row.style = std::stoi(value);
                else if (name == "view") row.view = std::stof(value);
                else if (name == "vel") {
                    float v[3] = {0.0f, 0.0f, 0.0f};
                    std::sscanf(value.c_str(), "%f:%f:%f", &v[0], &v[1], &v[2]);
                    row.vx = v[0];
                    row.vy = v[1];
                    row.vz = v[2];
                } else if (name == "btn") row.buttons = std::stoi(value, nullptr, 0);
                else if (name == "mdx") row.mdx = std::stoi(value);
                else if (name == "fb") row.fallback = std::stof(value);
                else if (name == "velmode") row.velocity_missing = value == "missing";
            }
        } else if (line.rfind("result ", 0) == 0) {
            std::istringstream s(line.substr(7));
            std::string key;
            while (s >> key) {
                const auto eq = key.find('=');
                if (eq == std::string::npos) continue;
                const std::string name = key.substr(0, eq);
                const std::string value = key.substr(eq + 1);
                if (name == "ret") row.ret = std::stoi(value);
                else if (name == "wx") row.wx = std::stoi(value);
                else if (name == "wy") row.wy = std::stoi(value);
                else if (name == "mx") row.mx = std::stof(value);
                else if (name == "my") row.my = std::stof(value);
                else if (name == "ref") row.ref = std::stof(value);
                else if (name == "delegates") row.delegates = std::stoi(value);
            }
            rows.push_back(row);
        }
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: autostrafe_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& row : rows) {
        StrafeStyleInput in{};
        in.command_number = static_cast<std::uint32_t>(row.cmdnum);
        in.move_type = row.move_type;
        in.have_flags = !row.flags_missing;
        in.flags = row.flags;
        in.auto_strafe = row.cfg != 0;
        in.key_active = row.key != 0;
        in.style = row.style;
        in.view_yaw = row.view;
        in.have_velocity = !row.velocity_missing;
        in.vx = row.vx;
        in.vy = row.vy;
        in.vz = row.vz;
        in.mousedx = static_cast<std::int16_t>(row.mdx);
        in.mouse_dx = row.fallback;

        const StrafeStyleOutput out = RunStrafeStyle(in, 0.0f);
        Expect(out.ran == (row.ret != 0), "return value", row);
        Expect(out.wrote_x == (row.wx != 0), "move.x write decision", row);
        Expect(out.wrote_y == (row.wy != 0), "move.y write decision", row);
        if (row.wx) Expect(SameFloat(out.move_x, row.mx), "move.x value", row);
        if (row.wy) Expect(SameFloat(out.move_y, row.my), "move.y value", row);
        Expect(SameFloat(out.reference_yaw, row.ref), "reference yaw", row);
        Expect(out.delegated_style3 == (row.delegates != 0), "style-3 delegate", row);
    }

    if (failures == 0) {
        std::printf("PASS auto-strafe: %zu original-byte rows (gates, styles 0/1/2, "
                    "delegation, reference yaw, NaN)\n", rows.size());
        return 0;
    }
    std::printf("FAIL auto-strafe: %d checks failed\n", failures);
    return 1;
}
