// Replays the frozen original-byte rows for the visibility predicate
// (payload RVA 0x8F20). Fixture path: argv[1].
//
// Every row names the two trace outcomes and the override entries; the harness
// maps names to fake entity pointers and records what the model asks for.
#include "gameplay-next/vischeck_8f20.hpp"

#include <cstdio>
#include <cstring>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>

using namespace gameplay_next;

namespace {

int failures = 0;

void Check(bool ok, const char* name, const char* detail) {
    if (ok) {
        std::printf("PASS vis %s\n", name);
    } else {
        std::printf("FAIL vis %s (%s)\n", name, detail);
        ++failures;
    }
}

void* Entity(const std::string& name) {
    if (name == "target") return reinterpret_cast<void*>(0x1000);
    if (name == "prop") return reinterpret_cast<void*>(0x2000);
    if (name == "wall") return reinterpret_cast<void*>(0x3000);
    return nullptr;
}

struct Outcome {
    void* entity = nullptr;
    float fraction = 1.0f;
};

struct HostCtx {
    Outcome first{};
    Outcome second{};
    bool have_second = false;
    bool excluded = false;
    int calls = 0;
    bool skip_ok = true;
    void* expect_first_skip = nullptr;
    void* expect_second_skip = nullptr;
};

bool Trace(void* ctx, const VisCheckPoint&, const VisCheckPoint&, void* skip,
           VisCheckTrace* out) noexcept {
    auto* state = static_cast<HostCtx*>(ctx);
    if (state->calls == 0) {
        if (skip != state->expect_first_skip) state->skip_ok = false;
        out->entity = state->first.entity;
        out->fraction = state->first.fraction;
    } else if (state->calls == 1 && state->have_second) {
        if (skip != state->expect_second_skip) state->skip_ok = false;
        out->entity = state->second.entity;
        out->fraction = state->second.fraction;
    } else {
        return false;
    }
    ++state->calls;
    return true;
}

bool Excluded(void* ctx, void*) noexcept {
    return static_cast<HostCtx*>(ctx)->excluded;
}

std::vector<std::string> Split(const std::string& line, char sep) {
    std::vector<std::string> parts;
    std::string part;
    std::istringstream stream(line);
    while (std::getline(stream, part, sep)) parts.push_back(part);
    return parts;
}

Outcome ParseOutcome(const std::string& entity, const std::string& fraction_bits) {
    Outcome out{};
    if (entity != "-") out.entity = Entity(entity);
    unsigned int bits = static_cast<unsigned int>(std::stoul(fraction_bits, nullptr, 16));
    std::memcpy(&out.fraction, &bits, sizeof(bits));
    return out;
}

}  // namespace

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
    std::string line;
    int rows = 0;
    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') continue;
        const std::vector<std::string> f = Split(line, '|');
        if (f.size() != 11) {
            Check(false, "row-shape", line.c_str());
            continue;
        }
        ++rows;
        // name|cfg|target|t1e|t1bits|t2e|t2bits|excluded|overrides|visible|traces
        VisCheckInput in{};
        in.config_enabled = f[1] == "1";
        in.target = f[2] == "-" ? nullptr : Entity(f[2]);
        in.skip = Entity("local");
        HostCtx state{};
        state.first = ParseOutcome(f[3], f[4]);
        state.have_second = std::stoi(f[10]) >= 2;
        if (state.have_second) state.second = ParseOutcome(f[5], f[6]);
        state.expect_first_skip = in.skip;
        state.expect_second_skip = state.first.entity;
        state.excluded = f[7] == "1";

        std::vector<VisCheckOverride> overrides;
        if (f[8] != "-") {
            for (const std::string& entry : Split(f[8], ',')) {
                VisCheckOverride override_entry{};
                override_entry.player = reinterpret_cast<void*>(0x9000);
                override_entry.is_bool = entry[0] == '1';
                override_entry.value = entry[2] == '1';
                overrides.push_back(override_entry);
            }
        }
        in.overrides = overrides.data();
        in.override_count = static_cast<int>(overrides.size());

        VisCheckHost host{};
        host.trace = Trace;
        host.excluded = Excluded;
        host.ctx = &state;

        const VisCheckResult result = RunVisCheck(in, host);

        const bool want_visible = f[9] == "1";
        const int want_traces = std::stoi(f[10]);
        char detail[256];
        std::snprintf(detail, sizeof(detail), "%s visible=%d want=%d traces=%d want=%d",
                      f[0].c_str(), result.visible ? 1 : 0, want_visible ? 1 : 0,
                      result.traces, want_traces);
        Check(result.visible == want_visible && result.traces == want_traces &&
                  state.calls == want_traces && state.skip_ok,
              f[0].c_str(), detail);
    }
    if (rows == 0) {
        std::fprintf(stderr, "no rows\n");
        return 2;
    }
    if (failures != 0) {
        std::printf("FAIL vis: %d case(s)\n", failures);
        return 1;
    }
    std::printf("PASS vis: %d rows\n", rows);
    return 0;
}
