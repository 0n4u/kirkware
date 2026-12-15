// Replays the frozen original-byte vectors for the FOV-circle candidate gate
// (payload RVA 0x8C90). Fixture path: argv[1].
//
// Every row feeds the model the same config fov, view fov, screen size and
// screen box the oracle harness wrote, and compares the accept bit plus the
// float bits of the computed circle radius. The caller policy rows at the end
// cover the three measured call-site shapes (legit drop, disabled bypass,
// rage fov==180 bypass).
#include "gameplay-next/fov_circle_8c90.hpp"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <string>
#include <vector>

namespace {

using gameplay_next::EvalFovCircle;
using gameplay_next::FovCircleAllowsCandidate;
using gameplay_next::FovCircleBox;
using gameplay_next::FovCircleInput;

struct BoxContext {
    FovCircleBox box{};
    bool have = true;
};

bool ProvideBox(void* entity, FovCircleBox* box) noexcept {
    auto* context = static_cast<BoxContext*>(entity);
    if (!context || !context->have) return false;
    *box = context->box;
    return true;
}

std::uint32_t FloatBits(float value) {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

std::vector<std::string> Tokenize(const std::string& line) {
    std::vector<std::string> parts;
    std::size_t start = 0;
    while (start < line.size()) {
        std::size_t space = line.find(' ', start);
        if (space == std::string::npos) space = line.size();
        if (space > start) parts.push_back(line.substr(start, space - start));
        start = space + 1;
    }
    return parts;
}

int Fail(const char* row, const char* what, const std::string& expected,
         const std::string& got) {
    std::fprintf(stderr, "gate %s %s:\n  expected %s\n  got      %s\n",
                 row, what, expected.c_str(), got.c_str());
    return 1;
}

} // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::fprintf(stderr, "usage: %s <vectors>\n", argv[0]);
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    struct Row {
        std::string name;
        int keep = 0;
        std::uint32_t radius = 0;
    };
    std::vector<Row> rows;
    std::string line;
    while (std::getline(input, line)) {
        while (!line.empty() && (line.back() == '\r' || line.back() == '\n'))
            line.pop_back();
        if (line.empty() || line[0] == '#') continue;
        const auto parts = Tokenize(line);
        if (parts.size() != 4 || parts[0] != "gate") {
            std::fprintf(stderr, "bad row: %s\n", line.c_str());
            return 2;
        }
        Row row;
        row.name = parts[1];
        row.keep = std::stoi(parts[2].substr(5));
        row.radius = static_cast<std::uint32_t>(
            std::stoul(parts[3].substr(7), nullptr, 16));
        rows.push_back(row);
    }
    if (rows.size() != 19) {
        std::fprintf(stderr, "expected 19 gate rows, got %zu\n", rows.size());
        return 1;
    }

    // Inputs mirror the oracle ROWS table (tools/fov_circle_oracle.py).
    struct Spec {
        float fov;
        float view;
        FovCircleBox box;
        bool have;
    };
    const Spec specs[] = {
        {30.0f, 90.0f, {860, 480, 200, 120}, true},    // inside_box
        {30.0f, 90.0f, {-100, -100, 4400, 3000}, true},// huge_box_offscreen
        {30.0f, 120.0f, {950, 530, 20, 20}, true},     // radius_second
        {45.0f, 90.0f, {950, 530, 20, 20}, true},      // radius_identity_45_90
        {45.0f, 90.0f, {616, 88, 20, 20}, true},       // corner_exact
        {45.0f, 90.0f, {588, 60, 20, 20}, true},       // corner_outside
        {45.0f, 90.0f, {636, 108, 20, 20}, true},      // corner_inside
        {45.0f, 90.0f, {400, 530, 20, 20}, true},      // axis_exact_keep
        {30.0f, 90.0f, {1600, 480, 20, 20}, true},     // axis_exceeded_x
        {30.0f, 90.0f, {950, 1100, 20, 20}, true},     // axis_exceeded_y
        {0.0f, 90.0f, {860, 480, 200, 120}, true},     // radius_zero
        {-30.0f, 90.0f, {860, 480, 200, 120}, true},   // radius_negative
        {0.0f, 0.0f, {860, 480, 200, 120}, true},      // radius_nan_inner
        {0.0f, 0.0f, {616, 88, 20, 20}, true},         // radius_nan_corner
        {0.5f, 178.0f, {950, 530, 20, 20}, true},      // radius_tiny_inside
        {0.5f, 178.0f, {990, 530, 20, 20}, true},      // radius_tiny_outside
        {45.0f, 90.0f, {200, 480, 20, 2000}, true},    // swap_wide_box
        {45.0f, 90.0f, {565, 145, 20, 20}, true},      // gap_vs_center
        {30.0f, 90.0f, {}, false},                     // box_missing
    };

    for (std::size_t i = 0; i < rows.size(); ++i) {
        const Row& row = rows[i];
        const Spec& spec = specs[i];

        FovCircleInput in{};
        BoxContext context{};
        context.box = spec.box;
        context.have = spec.have;
        in.entity = &context;
        in.box = ProvideBox;
        in.fov_degrees = spec.fov;
        in.view_fov = spec.view;
        in.screen_w = 1920;
        in.screen_h = 1080;

        const auto result = EvalFovCircle(in);
        char got_keep[8];
        std::snprintf(got_keep, sizeof(got_keep), "keep=%d", result.pass ? 1 : 0);
        if (result.pass != (row.keep != 0)) {
            return Fail(row.name.c_str(), "keep",
                        "keep=" + std::to_string(row.keep), got_keep);
        }
        char got_radius[24];
        std::snprintf(got_radius, sizeof(got_radius), "radius=%08X",
                      FloatBits(result.radius));
        char want_radius[24];
        std::snprintf(want_radius, sizeof(want_radius), "radius=%08X",
                      row.radius);
        if (FloatBits(result.radius) != row.radius) {
            return Fail(row.name.c_str(), "radius", want_radius, got_radius);
        }
    }

    // Caller policy (measured call sites):
    //  - legit: `bound_optimization && !keep` drops the candidate
    //  - the gate is fully disabled when bound_optimization is off
    //  - rage: the same test is skipped when rage_fov == 180
    FovCircleInput in{};
    BoxContext context{};
    context.box = {1600, 480, 20, 20}; // outside the 540 px circle
    in.entity = &context;
    in.box = ProvideBox;
    in.fov_degrees = 30.0f;
    in.view_fov = 90.0f;
    in.screen_w = 1920;
    in.screen_h = 1080;

    if (EvalFovCircle(in).pass) {
        std::fprintf(stderr, "policy: off-centre box must be rejected\n");
        return 1;
    }
    if (!FovCircleAllowsCandidate(false, false, in.fov_degrees, in)) {
        std::fprintf(stderr, "policy: disabled gate must allow\n");
        return 1;
    }
    if (!FovCircleAllowsCandidate(true, true, 180.0f, in)) {
        std::fprintf(stderr, "policy: rage fov 180 must bypass\n");
        return 1;
    }
    if (FovCircleAllowsCandidate(true, false, in.fov_degrees, in)) {
        std::fprintf(stderr, "policy: enabled legit gate must reject\n");
        return 1;
    }

    context.box = {950, 530, 20, 20}; // centred
    if (!FovCircleAllowsCandidate(true, false, in.fov_degrees, in)) {
        std::fprintf(stderr, "policy: enabled legit gate must keep centred\n");
        return 1;
    }

    std::printf("%zu gate rows + 4 policy rows matched\n", rows.size());
    return 0;
}
