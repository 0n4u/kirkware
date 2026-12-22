// Replays the frozen original-byte vectors for the engine-prediction restore
// helper (payload RVA 0x3498E0). Fixture path: argv[1].
//
// The host keeps a byte image of the entity so overlapping netvar offsets
// resolve exactly like the replayed original (tickbase, then 12-byte velocity,
// then flags). Outputs and the full call order must match every row.
#include "gameplay-next/prediction_restore_3498e0.hpp"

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

using kirkware::gameplay_next::EnginePredictionRestore;
using kirkware::gameplay_next::PredictionRestoreHost;
using kirkware::gameplay_next::PredictionRestoreState;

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

std::string BytesHex(const std::uint8_t* bytes, std::size_t size) {
    static const char* digits = "0123456789abcdef";
    std::string text;
    text.reserve(size * 2);
    for (std::size_t i = 0; i < size; ++i) {
        text += digits[bytes[i] >> 4];
        text += digits[bytes[i] & 0xF];
    }
    return text;
}

std::array<std::uint8_t, 12> ParseBytes12(const std::string& text) {
    std::array<std::uint8_t, 12> bytes{};
    for (std::size_t i = 0; i < bytes.size(); ++i) {
        bytes[i] = static_cast<std::uint8_t>(
            std::stoul(text.substr(i * 2, 2), nullptr, 16));
    }
    return bytes;
}

std::map<std::string, std::string> Fields(const std::string& line,
                                          std::size_t offset) {
    std::map<std::string, std::string> fields;
    std::istringstream stream(line.substr(offset));
    std::string token;
    while (stream >> token) {
        const std::size_t equals = token.find('=');
        if (equals != std::string::npos) {
            fields[token.substr(0, equals)] = token.substr(equals + 1);
        }
    }
    return fields;
}

struct RestoreRow {
    std::string name;
    bool helper = false;
    std::uint32_t index = 0;
    std::uint64_t entity = 0;
    bool alive = false;
    std::uint32_t tickbase = 0;
    std::uint32_t tb_off = 0;
    std::uint32_t vel_off = 0;
    std::uint32_t flags_off = 0;
    std::uint32_t flags_copy = 0;
    std::uint32_t seed0 = 0;
    std::uint64_t ecmd0 = 0;
    std::uint64_t ct0 = 0;
    std::uint32_t ft0 = 0;
    std::uint64_t ctcopy = 0;
    std::uint32_t ftcopy = 0;
    std::uint64_t interval = 0;
    std::array<std::uint8_t, 12> vel{};
};

RestoreRow ParseRow(const std::map<std::string, std::string>& fields) {
    RestoreRow row;
    row.name = fields.at("name");
    row.helper = Parse(fields.at("helper")) != 0;
    row.index = static_cast<std::uint32_t>(Parse(fields.at("index")));
    row.entity = Parse(fields.at("entity"));
    row.alive = Parse(fields.at("alive")) != 0;
    row.tickbase = static_cast<std::uint32_t>(Parse(fields.at("tickbase")));
    row.tb_off = static_cast<std::uint32_t>(Parse(fields.at("tb_off")));
    row.vel_off = static_cast<std::uint32_t>(Parse(fields.at("vel_off")));
    row.flags_off = static_cast<std::uint32_t>(Parse(fields.at("flags_off")));
    row.flags_copy = static_cast<std::uint32_t>(Parse(fields.at("flags_copy")));
    row.seed0 = static_cast<std::uint32_t>(Parse(fields.at("seed0")));
    row.ecmd0 = Parse(fields.at("ecmd0"));
    row.ct0 = Parse(fields.at("ct0"));
    row.ft0 = static_cast<std::uint32_t>(Parse(fields.at("ft0")));
    row.ctcopy = Parse(fields.at("ctcopy"));
    row.ftcopy = static_cast<std::uint32_t>(Parse(fields.at("ftcopy")));
    row.interval = Parse(fields.at("interval"));
    row.vel = ParseBytes12(fields.at("vel"));
    return row;
}

struct RestoreHost final : PredictionRestoreHost {
    explicit RestoreHost(const RestoreRow& value) : row(value), memory(0x8000, 0) {
        for (std::uint32_t offset : {row.tb_off, row.vel_off, row.flags_off}) {
            if (offset != 0) {
                std::memset(memory.data() + offset, 0xEE, 12);
            }
        }
        move.fill(0x5A);
    }

    const RestoreRow& row;
    std::vector<std::uint8_t> memory;
    std::array<std::uint8_t, 0x100> move{};
    std::vector<std::string> calls;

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

    void movement_reset(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("move3:" + Hx(row.entity) + ":0x60");
    }

    void helper_reset() override { calls.push_back("helper1:0x40:0"); }

    std::uint32_t tick_base_offset(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("nv:tb=" + Hx(row.tb_off));
        return row.tb_off;
    }

    std::uint32_t velocity_offset(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("nv:vel=" + Hx(row.vel_off));
        return row.vel_off;
    }

    std::uint32_t flags_offset(std::uintptr_t entity) override {
        (void)entity;
        calls.push_back("nv:flags=" + Hx(row.flags_off));
        return row.flags_off;
    }

    void write_tick_base(std::uintptr_t entity, std::uint32_t offset,
                         std::uint32_t value) override {
        (void)entity;
        std::memcpy(memory.data() + offset, &value, 4);
    }

    void write_velocity(std::uintptr_t entity, std::uint32_t offset,
                        const std::uint8_t velocity[12]) override {
        (void)entity;
        std::memcpy(memory.data() + offset, velocity, 12);
    }

    void write_flags(std::uintptr_t entity, std::uint32_t offset,
                     std::uint32_t value) override {
        (void)entity;
        std::memcpy(memory.data() + offset, &value, 4);
    }

    void zero_move_data(void* move_data, std::size_t size) override {
        (void)move_data;
        if (size != 0xA4) {
            calls.push_back("memset:bad");
            return;
        }
        std::memset(move.data(), 0, size);
        calls.push_back("memset:0xA4");
    }

    std::string OffsetView(std::uint32_t offset, std::size_t size) const {
        if (offset == 0) {
            return "-";
        }
        std::ostringstream text;
        text << Hx(offset) << ":" << BytesHex(memory.data() + offset, size);
        return text.str();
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

    std::vector<RestoreRow> rows;
    std::map<std::string, std::string> outs;
    std::map<std::string, std::string> calls;
    std::string current;

    std::string line;
    while (std::getline(input, line)) {
        if (line.empty() || line.front() == '#') {
            continue;
        }
        if (line.rfind("restore row ", 0) == 0) {
            std::map<std::string, std::string> fields = Fields(line, 12);
            const std::size_t space = line.find(' ', 12);
            fields["name"] = line.substr(12, space - 12);
            RestoreRow row = ParseRow(fields);
            current = row.name;
            rows.push_back(row);
        } else if (line.rfind("restore out ", 0) == 0) {
            outs[current] = line.substr(12);
        } else if (line.rfind("restore calls ", 0) == 0) {
            calls[current] = line.substr(14);
        }
    }

    for (const RestoreRow& row : rows) {
        PredictionRestoreState state;
        state.curtime = AsDouble(row.ct0);
        state.frametime = AsFloat(row.ft0);
        state.interval = AsDouble(row.interval);
        state.curtime_copy = AsDouble(row.ctcopy);
        state.frametime_copy = AsFloat(row.ftcopy);
        state.tick_base = row.tickbase;
        state.flags = row.flags_copy;
        std::memcpy(state.velocity, row.vel.data(), 12);
        state.seed = row.seed0;
        state.entity_command = row.ecmd0;

        RestoreHost host(row);
        EnginePredictionRestore(host, row.helper,
                               reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x60)),
                               state);

        std::ostringstream actual;
        actual << "ecmd=" << Hx(state.entity_command)
               << " seed=" << Hx(state.seed)
               << " ct=" << Hx(DoubleBits(state.curtime))
               << " ft=" << Hx(FloatBits(state.frametime))
               << " interval=" << Hx(DoubleBits(state.interval))
               << " tb=" << host.OffsetView(row.tb_off, 4)
               << " vel=" << host.OffsetView(row.vel_off, 12)
               << " flags=" << host.OffsetView(row.flags_off, 4)
               << " memset=" << BytesHex(host.move.data(), 0xA8);
        if (actual.str() != outs[row.name]) {
            std::fprintf(stderr, "restore %s out:\n  expected %s\n  got      %s\n",
                         row.name.c_str(), outs[row.name].c_str(),
                         actual.str().c_str());
            return 1;
        }
        const std::string actual_calls = Join(host.calls);
        if (actual_calls != calls[row.name]) {
            std::fprintf(stderr, "restore %s calls:\n  expected %s\n  got      %s\n",
                         row.name.c_str(), calls[row.name].c_str(),
                         actual_calls.c_str());
            return 1;
        }
    }

    std::printf("%zu restore rows matched\n", rows.size());
    return 0;
}
