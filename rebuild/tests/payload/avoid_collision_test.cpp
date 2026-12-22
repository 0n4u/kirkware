// Original-byte replay test for RunAvoidCollision (payload RVA 0x2F4ED0).
// Vectors are frozen by tools/avoid_collision_oracle.py; each row scripts the
// trace results the body saw and records the exact hull sweeps it requested.
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

#include "gameplay-next/avoid_collision.hpp"

using kirkware::gameplay::AvoidCollisionInput;
using kirkware::gameplay::AvoidCollisionResult;
using kirkware::gameplay::AvoidCollisionTrace;
using kirkware::gameplay::RunAvoidCollision;
using kirkware::gameplay::Vec3;

namespace {

int failures = 0;

struct ScriptedTrace {
    Vec3 from{};
    Vec3 to{};
    Vec3 mins{};
    Vec3 maxs{};
    float frac = 1.0f;
    Vec3 normal{0.0f, 0.0f, 1.0f};
    bool all_solid = false;
    bool start_solid = false;
};

struct Row {
    std::string name;
    int cfg = 0;
    int pawn = 0;
    int trace_global = 0;
    int globals = 0;
    float speed = 0.0f;
    float ref_in = 0.0f;
    Vec3 origin{};
    Vec3 mins{};
    Vec3 maxs{};
    bool have_mins = true;
    bool have_maxs = true;
    float step = 0.0f;
    float interval = 0.0f;
    bool cvar_missing = false;
    float cvar = 320.0f;
    int trace_count = 0;
    ScriptedTrace traces[2]{};
    float ref_out = 0.0f;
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

bool SameVec(const Vec3& got, const Vec3& want) {
    return SameFloat(got.x, want.x) && SameFloat(got.y, want.y) &&
           SameFloat(got.z, want.z);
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
                if (key == "ref_out") {
                    std::string v;
                    s >> v;
                    row.ref_out = std::stof(v);
                } else if (key == "ref_bits") {
                    std::string v;
                    s >> v;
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
        if (key == "cfg") s >> row.cfg;
        else if (key == "pawn") s >> row.pawn;
        else if (key == "trace_global") s >> row.trace_global;
        else if (key == "globals") s >> row.globals;
        else if (key == "speed") {
            std::string v;
            s >> v;
            row.speed = std::stof(v);
        } else if (key == "ref_in") {
            std::string v;
            s >> v;
            row.ref_in = std::stof(v);
        } else if (key == "origin") {
            std::string v;
            s >> v;
            row.origin = ParseVec(v);
        } else if (key == "mins") {
            std::string v;
            s >> v;
            row.mins = ParseVec(v);
        } else if (key == "maxs") {
            std::string v;
            s >> v;
            row.maxs = ParseVec(v);
        } else if (key == "have_mins") s >> row.have_mins;
        else if (key == "have_maxs") s >> row.have_maxs;
        else if (key == "step") {
            std::string v;
            s >> v;
            row.step = std::stof(v);
        } else if (key == "interval") {
            std::string v;
            s >> v;
            row.interval = std::stof(v);
        } else if (key == "cvar") {
            std::string v;
            s >> v;
            if (v == "missing") row.cvar_missing = true;
            else row.cvar = std::stof(v);
        } else if (key == "trace_count") s >> row.trace_count;
        else if (key == "trace1" || key == "trace2") {
            const int index = key == "trace2" ? 1 : 0;
            if (index >= row.trace_count) continue;
            ScriptedTrace& t = row.traces[index];
            std::string word;
            while (s >> word) {
                if (word == "from") {
                    std::string v;
                    s >> v;
                    t.from = ParseVec(v);
                } else if (word == "to") {
                    std::string v;
                    s >> v;
                    t.to = ParseVec(v);
                } else if (word == "mins") {
                    std::string v;
                    s >> v;
                    t.mins = ParseVec(v);
                } else if (word == "maxs") {
                    std::string v;
                    s >> v;
                    t.maxs = ParseVec(v);
                } else if (word == "frac") {
                    std::string v;
                    s >> v;
                    t.frac = std::stof(v);
                } else if (word == "normal") {
                    std::string v;
                    s >> v;
                    t.normal = ParseVec(v);
                } else if (word == "all") {
                    int v = 0;
                    s >> v;
                    t.all_solid = v != 0;
                } else if (word == "start") {
                    int v = 0;
                    s >> v;
                    t.start_solid = v != 0;
                }
            }
        }
    }
    return rows;
}

struct TracerContext {
    const Row* row = nullptr;
    int calls = 0;
};

// Engine Ray_t::Init as measured at 0x1BF6E0: m_Start = from + centre offset,
// m_Delta = to - from, m_Extents = (maxs - mins) / 2 (trace requests are
// compared in that engine form, exactly as the oracle recorded them).
void Trace(void* context, const Vec3& from, const Vec3& to,
           const Vec3& mins, const Vec3& maxs, unsigned mask,
           AvoidCollisionTrace* out) {
    if (mask != kirkware::gameplay::kAvoidCollisionMask) {
        std::printf("FAIL unexpected mask %#x\n", mask);
        failures += 1;
    }
    TracerContext* ctx = static_cast<TracerContext*>(context);
    const Row& row = *ctx->row;
    const int index = ctx->calls;
    ctx->calls += 1;
    if (index >= row.trace_count) {
        std::printf("FAIL %s: extra trace call %d\n", row.name.c_str(), index + 1);
        failures += 1;
        *out = AvoidCollisionTrace{};
        return;
    }
    const ScriptedTrace& scripted = row.traces[index];
    const Vec3 offset{(mins.x + maxs.x) * 0.5f, (mins.y + maxs.y) * 0.5f,
                      (mins.z + maxs.z) * 0.5f};
    const Vec3 start{from.x + offset.x, from.y + offset.y, from.z + offset.z};
    const Vec3 delta{to.x - from.x, to.y - from.y, to.z - from.z};
    Expect(SameVec(start, scripted.from), "trace from", row);
    Expect(SameVec(mins, scripted.mins), "trace hull mins", row);
    Expect(SameVec(maxs, scripted.maxs), "trace hull maxs", row);
    Expect(SameVec(Vec3{start.x + delta.x, start.y + delta.y, start.z + delta.z},
                   scripted.to), "trace to", row);

    out->startpos = start;
    out->fraction = scripted.frac;
    out->normal = scripted.normal;
    out->all_solid = scripted.all_solid;
    out->start_solid = scripted.start_solid;
    out->endpos = Vec3{start.x + delta.x * scripted.frac,
                       start.y + delta.y * scripted.frac,
                       start.z + delta.z * scripted.frac};
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: avoid_collision_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    int checked = 0;
    for (const Row& row : rows) {
        AvoidCollisionInput in{};
        in.enabled = row.cfg != 0;
        in.have_pawn = row.pawn != 0;
        in.have_trace = row.trace_global != 0;
        in.have_globals = row.globals != 0;
        in.speed2d = row.speed;
        in.reference_yaw = row.ref_in;
        in.origin = row.origin;
        in.have_mins = row.have_mins;
        in.have_maxs = row.have_maxs;
        in.mins = row.mins;
        in.maxs = row.maxs;
        in.step = row.step;
        in.interval = row.interval;
        in.max_speed = row.cvar_missing ? 320.0f : row.cvar;

        TracerContext context;
        context.row = &row;
        const AvoidCollisionResult out = RunAvoidCollision(in, Trace, &context);

        Expect(out.trace_count == row.trace_count, "trace count", row);
        Expect(context.calls == row.trace_count, "trace calls", row);
        Expect(SameFloat(out.reference_yaw, row.ref_out), "reference yaw", row);
        Expect(out.ran == (row.trace_count > 0), "ran flag", row);
        checked += 1;
    }

    if (failures == 0) {
        std::printf("PASS avoid-collision: %d original-byte rows (gates, wall "
                    "slide, second sweep, hull, yaw write)\n", checked);
        return 0;
    }
    std::printf("FAIL avoid-collision: %d checks failed\n", failures);
    return 1;
}
