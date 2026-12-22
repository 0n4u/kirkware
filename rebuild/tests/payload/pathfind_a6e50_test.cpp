// Original-byte replay test for TickPathfind (payload RVA 0x1A6E50).
// Vectors are frozen by tools/pathfind_a6e50_oracle.py; each row scripts the
// two global objects, the refresh/state bytes, the three config reads, the
// three virtual calls and the tail return, and records the measured call
// order plus the body's side-effect counters.
#include <cstdint>
#include <cstdio>
#include <fstream>
#include <sstream>
#include <string>
#include <string_view>
#include <vector>

#include "gameplay-next/pathfind_a6e50.hpp"

using kirkware::gameplay::PathfindInput;
using kirkware::gameplay::PathfindResult;
using kirkware::gameplay::TickPathfind;

namespace {

int failures = 0;

const void* const kContext =
    reinterpret_cast<const void*>(static_cast<std::uintptr_t>(0x50001000));

struct Row {
    std::string name;
    PathfindInput in;
    std::uint32_t vfunc96 = 0;
    const void* object = nullptr;
    bool vfunc208 = false;
    std::uint64_t tail = 0;
    bool cfg_enable = false;
    bool cfg_walk_path = false;
    bool cfg_enable2 = false;
    std::string calls;
    std::uint64_t expected_return = 0;
    int refresh = 0;
    int clear = 0;
    int build = 0;
    int walk = 0;
    int reset_path = 0;
    int reset_global = 0;
    std::string reset_arg;
};

std::uint64_t Value(const std::string& token) {
    try {
        return std::stoull(token, nullptr, 0);
    } catch (...) {
        return 0;
    }
}

std::vector<Row> Parse(const std::string& path) {
    std::vector<Row> rows;
    Row row;
    bool in_row = false;
    std::ifstream in(path);
    std::string line;
    while (std::getline(in, line)) {
        if (line.rfind("row ", 0) == 0) {
            row = Row{};
            row.name = line.substr(4);
            row.in.context = kContext;
            in_row = true;
            continue;
        }
        if (!in_row) continue;
        std::string stripped = line;
        const std::size_t first = stripped.find_first_not_of(" \t");
        if (first == std::string::npos) continue;
        stripped.erase(0, first);
        if (stripped.rfind("calls ", 0) == 0) {
            row.calls = stripped.substr(6);
            continue;
        }
        if (line.rfind("result ", 0) == 0) {
            std::istringstream s(line.substr(7));
            std::string key;
            while (s >> key) {
                if (key == "reset_arg") {
                    s >> row.reset_arg;
                    continue;
                }
                std::string token;
                if (!(s >> token)) break;
                const std::uint64_t value = Value(token);
                if (key == "return") row.expected_return = value;
                else if (key == "refresh") row.refresh = int(value);
                else if (key == "clear") row.clear = int(value);
                else if (key == "build") row.build = int(value);
                else if (key == "walk") row.walk = int(value);
                else if (key == "reset_path") row.reset_path = int(value);
                else if (key == "reset_global") row.reset_global = int(value);
            }
            if (!row.name.empty()) rows.push_back(row);
            in_row = false;
            continue;
        }
        if (line.size() < 3 || line[0] != ' ') continue;
        std::istringstream s(line);
        std::string key;
        std::string token;
        s >> key >> token;
        const std::uint64_t value = Value(token);
        if (key == "have_a") row.in.have_global_a = value != 0;
        else if (key == "have_b") row.in.have_global_b = value != 0;
        else if (key == "refresh") row.in.refresh_pending = value != 0;
        else if (key == "b967b") row.in.flag_b967b = value != 0;
        else if (key == "b970c") row.in.flag_b970c = value != 0;
        else if (key == "b69ad0") row.in.flag_b69ad0 = value != 0;
        else if (key == "cfg_enable") row.cfg_enable = value != 0;
        else if (key == "cfg_walk_path") row.cfg_walk_path = value != 0;
        else if (key == "cfg_enable2") row.cfg_enable2 = value != 0;
        else if (key == "vfunc96") row.vfunc96 = std::uint32_t(value);
        else if (key == "object")
            row.object = reinterpret_cast<const void*>(
                static_cast<std::uintptr_t>(value));
        else if (key == "vfunc208") row.vfunc208 = value != 0;
        else if (key == "tail") row.tail = value;
    }
    return rows;
}

std::string Join(const std::vector<std::string>& calls) {
    std::string out;
    for (const std::string& call : calls) {
        if (!out.empty()) out.push_back(',');
        out += call;
    }
    return out;
}

int Count(const std::vector<std::string>& calls, const char* name) {
    int count = 0;
    for (const std::string& call : calls) {
        if (call == name) ++count;
    }
    return count;
}

struct ReplayHost {
    const Row& row;
    std::vector<std::string> calls;
    int enable_reads = 0;
    bool arg_error = false;

    std::uint32_t Vfunc96() {
        calls.push_back("vfunc96");
        return row.vfunc96;
    }

    const void* Vfunc24(std::uint32_t index) {
        calls.push_back("vfunc24");
        if (index != row.vfunc96) arg_error = true;
        return row.object;
    }

    void ClearGlobalState(const void* object) {
        calls.push_back("clear");
        if (object != row.object) arg_error = true;
    }

    bool ConfigBool(std::string_view name) {
        calls.push_back("new");
        bool value = false;
        if (name == "misc_pathfinder_enable") {
            calls.push_back("cfg:enable");
            value = (enable_reads++ == 0) ? row.cfg_enable : row.cfg_enable2;
        } else if (name == "misc_pathfinder_walk_path") {
            calls.push_back("cfg:walk_path");
            value = row.cfg_walk_path;
        } else {
            calls.push_back("cfg:unknown");
            arg_error = true;
        }
        calls.push_back("delete");
        return value;
    }

    bool Vfunc208() {
        calls.push_back("vfunc208");
        return row.vfunc208;
    }

    void BuildPath(const void* context) {
        calls.push_back("build");
        if (context != kContext) arg_error = true;
    }

    void WalkPath(const void* object, const void* context) {
        calls.push_back("walk");
        if (object != row.object || context != kContext) arg_error = true;
    }

    void ResetPathState() { calls.push_back("reset_path"); }

    void ResetGlobalState() { calls.push_back("reset_global"); }

    std::uint64_t TailCall() {
        calls.push_back("tail");
        return row.tail;
    }
};

void Expect(const char* row, const char* what, const std::string& got,
            const std::string& want) {
    std::printf("FAIL %s: %s %s != %s\n", row, what, got.c_str(),
                want.c_str());
    ++failures;
}

void Expect(const char* row, const char* what, std::uint64_t got,
            std::uint64_t want) {
    std::printf("FAIL %s: %s %llu != %llu\n", row, what,
                static_cast<unsigned long long>(got),
                static_cast<unsigned long long>(want));
    ++failures;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc < 2) {
        std::printf("usage: pathfind_a6e50_test <vectors>\n");
        return 2;
    }
    const std::vector<Row> rows = Parse(argv[1]);
    if (rows.empty()) {
        std::printf("FAIL no vectors parsed\n");
        return 1;
    }

    for (const Row& row : rows) {
        ReplayHost host{row};
        const PathfindResult out = TickPathfind(row.in, host);
        const char* name = row.name.c_str();

        if (Join(host.calls) != row.calls)
            Expect(name, "calls", Join(host.calls), row.calls);
        if (out.return_value != row.expected_return)
            Expect(name, "return", out.return_value, row.expected_return);
        if ((out.refresh_consumed ? 1 : 0) != row.refresh)
            Expect(name, "refresh", out.refresh_consumed ? 1 : 0,
                   row.refresh);
        if (Count(host.calls, "clear") != row.clear)
            Expect(name, "clear", Count(host.calls, "clear"), row.clear);
        if (Count(host.calls, "build") != row.build)
            Expect(name, "build", Count(host.calls, "build"), row.build);
        if (Count(host.calls, "walk") != row.walk)
            Expect(name, "walk", Count(host.calls, "walk"), row.walk);
        if (Count(host.calls, "reset_path") != row.reset_path)
            Expect(name, "reset_path", Count(host.calls, "reset_path"),
                   row.reset_path);
        if (Count(host.calls, "reset_global") != row.reset_global)
            Expect(name, "reset_global", Count(host.calls, "reset_global"),
                   row.reset_global);
        if (host.arg_error) {
            std::printf("FAIL %s: seam argument mismatch\n", name);
            ++failures;
        }
        const bool reset_arg_ok =
            (row.reset_path != 0) == (row.reset_arg == "string");
        if (!reset_arg_ok) {
            std::printf("FAIL %s: reset_arg %s\n", name,
                        row.reset_arg.c_str());
            ++failures;
        }
    }

    if (failures == 0) {
        std::printf("PASS pathfind a6e50: %zu original-byte rows "
                    "(tick gate -> refresh clear -> build/walk or reset, "
                    "measured seam order)\n", rows.size());
        return 0;
    }
    std::printf("FAIL pathfind a6e50: %d checks failed\n", failures);
    return 1;
}
