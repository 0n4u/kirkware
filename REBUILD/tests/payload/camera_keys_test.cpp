// Original-byte replay test for EvaluateCameraKeys (payload RVA 0x1D4B0).
// Vectors are frozen by tools/camera_keys_oracle.py; each row scripts the
// three feature enable bytes and the three resolver results (the host seam
// substitutes config getter 0x10600 and keybind resolver 0x65E0).
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/camera_keys.hpp"

using kirkware::gameplay::CameraKeyInput;
using kirkware::gameplay::CameraKeyOutput;
using kirkware::gameplay::EvaluateCameraKeys;

namespace {

int failures = 0;

struct Row {
    std::string name;
    int enabled[3] = {0, 0, 0};  // freecam, thirdperson, zoom
    int key[3] = {0, 0, 0};
    int any = 0;
    int parts[3] = {0, 0, 0};
};

void Expect(bool condition, const char* what, const Row& row) {
    if (!condition) {
        std::printf("FAIL %s: %s\n", row.name.c_str(), what);
        failures += 1;
    }
}

std::vector<Row> Parse(const std::string& path) {
    static const char* kNames[3] = {"freecam", "thirdperson", "zoom"};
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
                if (key == "any") s >> row.any;
                else if (key == "parts") {
                    std::string v;
                    s >> v;
                    std::sscanf(v.c_str(), "%d:%d:%d", &row.parts[0],
                                &row.parts[1], &row.parts[2]);
                }
            }
            if (open) rows.push_back(row);
            open = false;
            continue;
        }
        if (!open || line.size() < 3 || line[0] != ' ') continue;

        std::istringstream s(line);
        std::string key;
        s >> key;
        for (int i = 0; i < 3; ++i) {
            if (key == std::string(kNames[i]) + "_enabled") s >> row.enabled[i];
            else if (key == std::string(kNames[i]) + "_key") s >> row.key[i];
        }
    }
    return rows;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: camera_keys_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& row : rows) {
        CameraKeyInput in{};
        in.freecam_enabled = row.enabled[0] != 0;
        in.freecam_active = row.key[0] != 0;
        in.thirdperson_enabled = row.enabled[1] != 0;
        in.thirdperson_active = row.key[1] != 0;
        in.zoom_enabled = row.enabled[2] != 0;
        in.zoom_active = row.key[2] != 0;

        const CameraKeyOutput out = EvaluateCameraKeys(in);
        Expect(out.active == (row.any != 0), "any", row);

        // The measured per-feature contributions: enabled && resolver result.
        int want_source = 0;
        for (int i = 0; i < 3; ++i) {
            const int part = (row.enabled[i] && row.key[i]) ? 1 : 0;
            Expect(part == row.parts[i], "part", row);
            if (want_source == 0 && part) want_source = i + 1;
        }
        Expect(out.source == want_source, "source order", row);
    }

    if (failures == 0) {
        std::printf("PASS camera keys: %zu original-byte rows (order, "
                    "disabled-feature skip, resolver gate)\n", rows.size());
        return 0;
    }
    std::printf("FAIL camera keys: %d checks failed\n", failures);
    return 1;
}
