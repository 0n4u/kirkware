// Original-byte replay test for EvaluatePathReach (payload RVA 0x1A2400).
// Vectors frozen by tools/path_reach_oracle.py: each row scripts the entity
// gate, health, mins/maxs and the exact sequence of trace outcomes; the
// oracle recorded the status, the two published vectors, the target flag and
// every ray the original body built. The replay runs the ported kernel with
// the same scripts and must reproduce all of it bit for bit.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/path_reach.hpp"

using kirkware::gameplay::EvaluatePathReach;
using kirkware::gameplay::ReachConfig;
using kirkware::gameplay::ReachEntity;
using kirkware::gameplay::ReachHit;
using kirkware::gameplay::ReachRay;
using kirkware::gameplay::ReachState;
using kirkware::gameplay::ReachStatus;
using kirkware::gameplay::ReachVec3;

namespace {

int failures = 0;

struct ScriptTrace {
    float fraction = 1.0f;
    float normal_z = 1.0f;
    int contents = 0;
    ReachVec3 end{};       // (0,0,0) = unobstructed, end = start + delta
};

struct Row {
    std::string name;
    ReachEntity entity;
    ReachVec3 from{}, to{}, prev{};
    ReachConfig cfg;
    std::vector<ScriptTrace> scripts;
    std::vector<ReachRay> rays;
    int status = 0;
    ReachVec3 start{}, hit{};
    int flag = 0;
};

struct Ctx {
    const Row* row = nullptr;
    std::size_t next = 0;
    std::vector<ReachRay> rays;
    bool overflow = false;
};

bool SameFloat(float a, float b) {
    std::uint32_t x = 0, y = 0;
    std::memcpy(&x, &a, 4);
    std::memcpy(&y, &b, 4);
    return x == y;
}

bool SameVec(const ReachVec3& a, const ReachVec3& b) {
    return SameFloat(a.x, b.x) && SameFloat(a.y, b.y) &&
           SameFloat(a.z, b.z);
}

void Trace(void* raw, const ReachRay& ray, ReachHit* out) {
    Ctx* ctx = static_cast<Ctx*>(raw);
    ctx->rays.push_back(ray);
    if (ctx->next >= ctx->row->scripts.size()) {
        ctx->overflow = true;
        *out = ReachHit{};
        return;
    }
    const ScriptTrace& script = ctx->row->scripts[ctx->next++];
    out->fraction = script.fraction;
    out->normal_z = script.normal_z;
    out->contents = script.contents;
    if (script.end.x == 0.0f && script.end.y == 0.0f &&
        script.end.z == 0.0f) {
        out->end = ReachVec3{ray.start.x + ray.delta.x,
                             ray.start.y + ray.delta.y,
                             ray.start.z + ray.delta.z};
    } else {
        out->end = script.end;
    }
}

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> parts;
    std::string part;
    while (stream >> part) parts.push_back(part);
    return parts;
}

float F(const std::string& text) {
    return std::strtof(text.c_str(), nullptr);
}

int I(const std::string& text) { return std::atoi(text.c_str()); }

void Fail(const Row& row, const char* what) {
    std::printf("FAIL %s: %s\n", row.name.c_str(), what);
    ++failures;
}

}  // namespace

int main(int argc, char** argv) {
    const char* path = argc > 1 ? argv[1]
                                : "tests/payload/path_reach_vectors.txt";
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
            continue;
        }
        if (current == nullptr) continue;
        if (p[0] == "gate") {
            current->entity.gate = I(p[1]) != 0;
        } else if (p[0] == "valid") {
            current->entity.present = I(p[1]) != 0;
        } else if (p[0] == "from") {
            current->from = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "to") {
            current->to = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "health") {
            current->entity.health = I(p[1]);
        } else if (p[0] == "mins") {
            current->entity.mins = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "maxs") {
            current->entity.maxs = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "field") {
            current->entity.field = F(p[1]);
        } else if (p[0] == "prev") {
            current->prev = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "jump") {
            current->cfg.jump = I(p[1]) != 0;
        } else if (p[0] == "crouch") {
            current->cfg.crouch = I(p[1]) != 0;
        } else if (p[0] == "traces") {
            current->scripts.reserve(static_cast<std::size_t>(I(p[1])));
        } else if (p[0] == "trace") {
            ScriptTrace script;
            script.fraction = F(p[2]);
            script.normal_z = F(p[3]);
            script.contents = I(p[4]);
            script.end = {F(p[5]), F(p[6]), F(p[7])};
            current->scripts.push_back(script);
        } else if (p[0] == "ray") {
            ReachRay ray;
            ray.mask = static_cast<std::uint32_t>(
                std::strtoul(p[2].c_str(), nullptr, 0));
            ray.start = {F(p[3]), F(p[4]), F(p[5])};
            ray.delta = {F(p[6]), F(p[7]), F(p[8])};
            current->rays.push_back(ray);
        } else if (p[0] == "status") {
            current->status = I(p[1]);
        } else if (p[0] == "start") {
            current->start = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "hit") {
            current->hit = {F(p[1]), F(p[2]), F(p[3])};
        } else if (p[0] == "flag") {
            current->flag = I(p[1]);
        }
    }

    for (const Row& row : rows) {
        Ctx ctx;
        ctx.row = &row;
        ReachState state;
        state.hit = row.prev;
        state.prev_ground_z = row.prev.z;
        const ReachStatus status = EvaluatePathReach(
            &row.entity, row.from, row.to, row.cfg, &Trace, &ctx, &state);
        if (static_cast<int>(status) != row.status) {
            Fail(row, "status");
            std::printf("  got %d want %d\n", static_cast<int>(status),
                        row.status);
        }
        if (!SameVec(state.start, row.start)) Fail(row, "start vector");
        if (!SameVec(state.hit, row.hit)) Fail(row, "hit vector");
        if (state.target_hit != (row.flag != 0)) Fail(row, "target flag");
        if (ctx.overflow) Fail(row, "extra trace");
        if (ctx.rays.size() != row.rays.size()) {
            Fail(row, "ray count");
            std::printf("  got %zu want %zu\n", ctx.rays.size(),
                        row.rays.size());
        } else {
            for (std::size_t i = 0; i < ctx.rays.size(); ++i) {
                const ReachRay& got = ctx.rays[i];
                const ReachRay& want = row.rays[i];
                if (got.mask != want.mask || !SameVec(got.start, want.start) ||
                    !SameVec(got.delta, want.delta)) {
                    Fail(row, "ray mismatch");
                    std::printf("  ray %zu got mask %#x start %g %g %g delta %g %g %g\n",
                                i, got.mask, got.start.x, got.start.y,
                                got.start.z, got.delta.x, got.delta.y,
                                got.delta.z);
                    std::printf("  ray %zu want mask %#x start %g %g %g delta %g %g %g\n",
                                i, want.mask, want.start.x, want.start.y,
                                want.start.z, want.delta.x, want.delta.y,
                                want.delta.z);
                    break;
                }
            }
        }
    }

    if (failures != 0) {
        std::printf("FAIL path reach: %d mismatches\n", failures);
        return 1;
    }
    std::printf("PASS path reach: %zu original-byte rows (fall damage, "
                "depth gate, twelve sweeps, target ray, jump/crouch gates)\n",
                rows.size());
    return 0;
}
