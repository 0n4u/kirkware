// Replays the frozen original-byte vectors for the engine-prediction pair
// (payload RVAs 0x349A30 and 0x3496C0). Fixture path: argv[1].
//
// The oracle substitutes every engine call at its original call site and logs
// model-facing tokens. This test does the same through the recovered model:
// it must reproduce every output cell and the full call order for all rows.
#include "gameplay-next/engine_prediction_pair.hpp"

#include <array>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::gameplay_next::EngineGlobalsView;
using kirkware::gameplay_next::EnginePrediction;
using kirkware::gameplay_next::EnginePredictionFix;
using kirkware::gameplay_next::EnginePredictionHost;
using kirkware::gameplay_next::EnginePredictionState;
using kirkware::gameplay_next::PredictionFixHost;

std::string Hex(std::uint64_t value) {
    std::ostringstream text;
    text << std::hex << std::uppercase << value;
    return text.str();
}

std::string Hx(std::uint64_t value) { return "0x" + Hex(value); }

std::uint64_t Parse(const std::string& text) {
    return std::stoull(text, nullptr, 0);
}

double AsDouble(std::uint64_t bits) {
    double value = 0.0;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

float AsFloat(std::uint32_t bits) {
    float value = 0.0f;
    std::memcpy(&value, &bits, sizeof(value));
    return value;
}

std::uint64_t DoubleBits(double value) {
    std::uint64_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

std::uint32_t FloatBits(float value) {
    std::uint32_t bits = 0;
    std::memcpy(&bits, &value, sizeof(bits));
    return bits;
}

std::string VelocityHex(const float velocity[3]) {
    unsigned char bytes[12];
    std::memcpy(bytes, velocity, sizeof(bytes));
    static const char* digits = "0123456789abcdef";
    std::string text;
    text.reserve(24);
    for (unsigned char byte : bytes) {
        text += digits[byte >> 4];
        text += digits[byte & 0xF];
    }
    return text;
}

std::array<std::uint8_t, 12> ParseBytes(const std::string& text) {
    std::array<std::uint8_t, 12> bytes{};
    for (std::size_t i = 0; i < bytes.size(); ++i) {
        bytes[i] = static_cast<std::uint8_t>(
            std::stoul(text.substr(i * 2, 2), nullptr, 16));
    }
    return bytes;
}

std::vector<std::string> Split(const std::string& line) {
    std::istringstream stream(line);
    std::vector<std::string> tokens;
    std::string token;
    while (stream >> token) {
        tokens.push_back(token);
    }
    return tokens;
}

std::map<std::string, std::string> Fields(
    const std::vector<std::string>& tokens, std::size_t first) {
    std::map<std::string, std::string> fields;
    for (std::size_t i = first; i < tokens.size(); ++i) {
        const std::size_t equals = tokens[i].find('=');
        if (equals == std::string::npos) {
            continue;
        }
        fields[tokens[i].substr(0, equals)] = tokens[i].substr(equals + 1);
    }
    return fields;
}

struct FixRow {
    std::string name;
    std::uint32_t tick = 0;
    std::uint32_t e57c = 0;
    std::uint32_t e580 = 0;
    std::uint32_t e584 = 0;
    std::uint64_t r8 = 0;
    std::uint64_t ret = 0;
};

struct PredRow {
    std::string name;
    bool helper = false;
    std::uint64_t cmd = 0;
    std::uint32_t cmdnum = 0;
    std::uint32_t index = 0;
    std::uint64_t entity = 0;
    bool alive = false;
    std::uint32_t tickbase = 0;
    std::uint32_t veloff = 0;
    std::array<std::uint8_t, 12> vel{};
    std::uint32_t flags1 = 0;
    std::uint32_t flags2 = 0;
    std::uint64_t interval = 0;
    std::uint64_t ct0 = 0;
    std::uint32_t ft0 = 0;
    std::uint64_t ctcopy0 = 0;
    std::uint32_t ftcopy0 = 0;
    std::uint32_t tb0 = 0;
    std::uint32_t flags0 = 0;
    std::uint32_t seed0 = 0;
    std::uint32_t seedraw = 0;
    std::uint16_t predword = 0;
    std::uint8_t inp0 = 0;
    std::uint64_t ecmd0 = 0;
};

FixRow ParseFixRow(const std::map<std::string, std::string>& fields) {
    FixRow row;
    row.name = fields.at("name");
    row.tick = static_cast<std::uint32_t>(Parse(fields.at("tick")));
    row.e57c = static_cast<std::uint32_t>(Parse(fields.at("e57c")));
    row.e580 = static_cast<std::uint32_t>(Parse(fields.at("e580")));
    row.e584 = static_cast<std::uint32_t>(Parse(fields.at("e584")));
    row.r8 = Parse(fields.at("r8"));
    row.ret = Parse(fields.at("ret"));
    return row;
}

PredRow ParsePredRow(const std::map<std::string, std::string>& fields) {
    PredRow row;
    row.name = fields.at("name");
    row.helper = Parse(fields.at("helper")) != 0;
    row.cmd = Parse(fields.at("cmd"));
    row.cmdnum = static_cast<std::uint32_t>(Parse(fields.at("cmdnum")));
    row.index = static_cast<std::uint32_t>(Parse(fields.at("index")));
    row.entity = Parse(fields.at("entity"));
    row.alive = Parse(fields.at("alive")) != 0;
    row.tickbase = static_cast<std::uint32_t>(Parse(fields.at("tickbase")));
    row.veloff = static_cast<std::uint32_t>(Parse(fields.at("veloff")));
    row.vel = ParseBytes(fields.at("vel"));
    row.flags1 = static_cast<std::uint32_t>(Parse(fields.at("flags1")));
    row.flags2 = static_cast<std::uint32_t>(Parse(fields.at("flags2")));
    row.interval = Parse(fields.at("interval"));
    row.ct0 = Parse(fields.at("ct0"));
    row.ft0 = static_cast<std::uint32_t>(Parse(fields.at("ft0")));
    row.ctcopy0 = Parse(fields.at("ctcopy0"));
    row.ftcopy0 = static_cast<std::uint32_t>(Parse(fields.at("ftcopy0")));
    row.tb0 = static_cast<std::uint32_t>(Parse(fields.at("tb0")));
    row.flags0 = static_cast<std::uint32_t>(Parse(fields.at("flags0")));
    row.seed0 = static_cast<std::uint32_t>(Parse(fields.at("seed0")));
    row.seedraw = static_cast<std::uint32_t>(Parse(fields.at("seedraw")));
    row.predword = static_cast<std::uint16_t>(Parse(fields.at("predword")));
    row.inp0 = static_cast<std::uint8_t>(Parse(fields.at("inp0")));
    row.ecmd0 = Parse(fields.at("ecmd0"));
    return row;
}

struct FixHost final : PredictionFixHost {
    std::uint64_t result = 0;
    std::vector<std::string> calls;

    std::uint64_t update(std::uint32_t tick, std::uint64_t r8,
                         std::uint32_t field584,
                         std::uint32_t sum) override {
        calls.push_back("update:" + Hx(tick) + ":" + Hx(r8) + ":" +
                        Hx(field584) + ":" + Hx(sum) + ":" + Hx(result));
        return result;
    }
};

struct PredHost final : EnginePredictionHost {
    const PredRow& row;
    int flag_reads = 0;
    std::vector<std::string> calls;

    explicit PredHost(const PredRow& value) : row(value) {}

    std::uint32_t local_player_index() override {
        calls.push_back("idx:" + Hx(row.index));
        return row.index;
    }

    std::uintptr_t client_entity(std::uint32_t index) override {
        (void)index;
        calls.push_back("ent:" + Hx(row.entity));
        return static_cast<std::uintptr_t>(row.entity);
    }

    bool is_alive(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back(std::string("alive:") + (row.alive ? "1" : "0"));
        return row.alive;
    }

    std::uint32_t tick_base(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("tick:" + Hx(row.tickbase));
        return row.tickbase;
    }

    std::uint32_t velocity_offset(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("vel:" + Hx(row.veloff));
        return row.veloff;
    }

    void read_velocity(std::uintptr_t entity, std::uint32_t offset,
                       float out[3]) override {
        (void)entity;
        (void)offset;
        std::memcpy(out, row.vel.data(), 12);
    }

    std::uint32_t flags(std::uintptr_t entity) override {
        (void)entity;
        const std::uint32_t value = flag_reads == 0 ? row.flags1 : row.flags2;
        ++flag_reads;
        calls.push_back("flags:" + Hx(value));
        return value;
    }

    std::uint32_t command_number(std::uintptr_t cmd) override {
        (void)cmd;
        return row.cmdnum;
    }

    std::uint32_t seed_raw(std::uint32_t command_number) override {
        (void)command_number;
        calls.push_back("seed:" + Hx(row.seedraw));
        return row.seedraw;
    }

    void movement_pre(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("movepre:" + Hx(row.entity));
    }

    void helper_pre(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("helperpre:" + Hx(row.entity));
    }

    void setup_move(std::uintptr_t entity, std::uintptr_t cmd, bool helper,
                    void* move_data) override {
        (void)entity;
        (void)cmd;
        (void)move_data;
        calls.push_back("setup:" + Hx(row.entity) + ":" + Hx(row.cmd) + ":" +
                        Hx(helper ? 0x40 : 0x0) + ":0x60");
    }

    void process_movement(std::uintptr_t entity, void* move_data) override {
        (void)entity;
        (void)move_data;
        calls.push_back("process:" + Hx(row.entity) + ":0x60");
    }

    void finish_move(std::uintptr_t entity, std::uintptr_t cmd,
                     void* move_data) override {
        (void)entity;
        (void)cmd;
        (void)move_data;
        calls.push_back("finish:" + Hx(row.entity) + ":" + Hx(row.cmd) + ":0x60");
    }
};

std::string Join(const std::vector<std::string>& parts) {
    std::string text;
    for (const std::string& part : parts) {
        if (!text.empty()) {
            text += ' ';
        }
        text += part;
    }
    return text.empty() ? "-" : text;
}

}  // namespace

int main(int argc, char** argv) {
    if (argc != 2) {
        std::fprintf(stderr, "usage: %s <vectors>\n", argv[0]);
        return 2;
    }
    std::ifstream input(argv[1]);
    if (!input) {
        std::fprintf(stderr, "cannot open %s\n", argv[1]);
        return 2;
    }

    std::vector<FixRow> fix_rows;
    std::vector<PredRow> pred_rows;
    std::map<std::string, std::string> fix_out;
    std::map<std::string, std::string> pred_out;
    std::map<std::string, std::string> fix_calls;
    std::map<std::string, std::string> pred_calls;
    std::string current_fix;
    std::string current_pred;

    std::string line;
    while (std::getline(input, line)) {
        if (line.empty() || line.front() == '#') {
            continue;
        }
        std::vector<std::string> tokens = Split(line);
        if (tokens.size() < 3) {
            continue;
        }
        const bool is_fix = tokens[0] == "partA";
        if (tokens[1] == "row") {
            std::map<std::string, std::string> fields = Fields(tokens, 2);
            fields["name"] = tokens[2];
            if (is_fix) {
                FixRow row = ParseFixRow(fields);
                current_fix = row.name;
                fix_rows.push_back(row);
            } else {
                PredRow row = ParsePredRow(fields);
                current_pred = row.name;
                pred_rows.push_back(row);
            }
        } else if (tokens[1] == "out") {
            const std::size_t marker = line.find(" out ");
            const std::string text =
                marker == std::string::npos ? "" : line.substr(marker + 5);
            if (is_fix) {
                fix_out[current_fix] = text;
            } else {
                pred_out[current_pred] = text;
            }
        } else if (tokens[1] == "calls") {
            const std::size_t marker = line.find(" calls ");
            const std::string text =
                marker == std::string::npos ? "-" : line.substr(marker + 7);
            if (is_fix) {
                fix_calls[current_fix] = text;
            } else {
                pred_calls[current_pred] = text;
            }
        }
    }

    // ---- part A ---------------------------------------------------------
    for (const FixRow& row : fix_rows) {
        FixHost host;
        host.result = row.ret;
        EngineGlobalsView globals;
        globals.tick = row.tick;
        globals.field57c = row.e57c;
        globals.field580 = row.e580;
        globals.field584 = row.e584;
        const std::uint64_t result = EnginePredictionFix(host, globals, row.r8);
        const std::string actual_out = "ret=" + Hx(result);
        const std::string actual_calls = Join(host.calls);
        if (actual_out != fix_out[row.name]) {
            std::fprintf(stderr, "partA %s out: expected %s, got %s\n",
                         row.name.c_str(), fix_out[row.name].c_str(),
                         actual_out.c_str());
            return 1;
        }
        if (actual_calls != fix_calls[row.name]) {
            std::fprintf(stderr, "partA %s calls: expected %s, got %s\n",
                         row.name.c_str(), fix_calls[row.name].c_str(),
                         actual_calls.c_str());
            return 1;
        }
    }

    // ---- part B ---------------------------------------------------------
    for (const PredRow& row : pred_rows) {
        EnginePredictionState state;
        state.curtime = AsDouble(row.ct0);
        state.frametime = AsFloat(row.ft0);
        state.interval = AsDouble(row.interval);
        state.curtime_copy = AsDouble(row.ctcopy0);
        state.frametime_copy = AsFloat(row.ftcopy0);
        state.tick_base = row.tb0;
        state.flags = row.flags0;
        for (float& value : state.velocity) {
            value = AsFloat(0xCCCCCCCCu);
        }
        state.seed = row.seed0;
        state.prediction_word = row.predword;
        state.in_prediction = row.inp0;
        state.entity_command = row.ecmd0;

        PredHost host(row);
        EnginePrediction(host, row.helper, row.cmd,
                         reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x60)),
                         state);

        std::ostringstream actual;
        actual << "ctcopy=" << Hx(DoubleBits(state.curtime_copy))
               << " ct=" << Hx(DoubleBits(state.curtime))
               << " ftcopy=" << Hx(FloatBits(state.frametime_copy))
               << " ft=" << Hx(FloatBits(state.frametime))
               << " tb=" << Hx(state.tick_base)
               << " flags=" << Hx(state.flags)
               << " vel=" << VelocityHex(state.velocity)
               << " seed=" << Hx(state.seed)
               << " pflag=" << Hx(state.prediction_word)
               << " inp=" << Hx(state.in_prediction)
               << " ecmd=" << Hx(state.entity_command);
        const std::string actual_calls = Join(host.calls);
        if (actual.str() != pred_out[row.name]) {
            std::fprintf(stderr, "partB %s out:\n  expected %s\n  got      %s\n",
                         row.name.c_str(), pred_out[row.name].c_str(),
                         actual.str().c_str());
            return 1;
        }
        if (actual_calls != pred_calls[row.name]) {
            std::fprintf(stderr, "partB %s calls:\n  expected %s\n  got      %s\n",
                         row.name.c_str(), pred_calls[row.name].c_str(),
                         actual_calls.c_str());
            return 1;
        }
    }

    std::printf("%zu partA rows, %zu partB rows matched\n", fix_rows.size(),
                pred_rows.size());
    return 0;
}
