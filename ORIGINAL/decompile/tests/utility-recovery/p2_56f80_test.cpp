// Replays the frozen original-byte vectors for the string-keyed map lookup at
// payload RVA 0x56F80. Fixture path: argv[1].
//
// The fixture is self-describing. Its `keyset` lines carry the sorted keys of
// each tree, its `tree` lines carry the exact (left, parent, right) links of
// every (keyset, shape) pair together with the root and the leftmost and
// rightmost nodes, and each vector row names the keyset, the shape, the key
// storage style, the probe's bytes, the probe's capacity and, where the
// capacity reaches the over-aligned form, the offset of the user pointer
// inside its block.
//
// The probe rebuilds the oracle's arena byte for byte: base 0x21000000, span
// 0x40000, filled with 0xCD, the key object at 0x21000080, the _Tree's head
// node at 0x21000100, node i at 0x21000200 + i * 0x48 holding the i-th key in
// sorted order, node i's heap key buffer at 0x21001000 + i * 0x400 and the key
// object's own allocation base at 0x21020000. Because the model addresses that
// arena with the same numbers the oracle used, every address the fixture
// carries - the node links, the string data pointers, the pointer handed to
// operator delete, the 32 bytes of the key object afterwards - is compared
// literally.
//
// Every frozen column is compared, including the whole comparator trace, and
// afterwards the probe checks that the arena outside the 32-byte key object is
// untouched and that the model reported no anomaly.
#include "p2_56f80.hpp"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

namespace {

using kirkware::utility_recovery::kMapArenaBase;
using kirkware::utility_recovery::kMapArenaFill;
using kirkware::utility_recovery::kMapArenaSpan;
using kirkware::utility_recovery::kMapHeadNode;
using kirkware::utility_recovery::kMapKeyHeap;
using kirkware::utility_recovery::kMapKeyObject;
using kirkware::utility_recovery::kMapKeySlot;
using kirkware::utility_recovery::kMapMaxNodes;
using kirkware::utility_recovery::kMapMaxTrace;
using kirkware::utility_recovery::kMapNodeArray;
using kirkware::utility_recovery::kMapNodeColor;
using kirkware::utility_recovery::kMapNodeIsNil;
using kirkware::utility_recovery::kMapNodeKey;
using kirkware::utility_recovery::kMapNodeStride;
using kirkware::utility_recovery::kMapNodeValue;
using kirkware::utility_recovery::kMapNoNode;
using kirkware::utility_recovery::kMapOverAlignedThreshold;
using kirkware::utility_recovery::kMapProbeHeap;
using kirkware::utility_recovery::kMapStringRes;
using kirkware::utility_recovery::kMapStringSize;
using kirkware::utility_recovery::kMapStringSsoCapacity;
using kirkware::utility_recovery::LookupStringKeyedValue;
using kirkware::utility_recovery::MapArena;
using kirkware::utility_recovery::MapCompareEvent;
using kirkware::utility_recovery::MapLookupRecord;
using kirkware::utility_recovery::MapRoot;

constexpr std::uint32_t kHeadLabel = 0xFF;   // "ff" in a tree line

struct Tree {
    std::uint32_t root;
    std::uint32_t leftmost;
    std::uint32_t rightmost;
    std::vector<std::uint32_t> left;
    std::vector<std::uint32_t> parent;
    std::vector<std::uint32_t> right;
};

bool ParseHex(const std::string& text, std::uint64_t* value) {
    if (text.empty()) {
        return false;
    }
    std::uint64_t parsed = 0;
    for (const char character : text) {
        unsigned digit = 0;
        if (character >= '0' && character <= '9') {
            digit = static_cast<unsigned>(character - '0');
        } else if (character >= 'a' && character <= 'f') {
            digit = static_cast<unsigned>(character - 'a') + 10u;
        } else {
            return false;
        }
        parsed = (parsed << 4) | digit;
    }
    *value = parsed;
    return true;
}

// "-" is the empty byte string; everything else is plain hex.
bool DecodeKey(const std::string& text, std::string* out) {
    out->clear();
    if (text == "-") {
        return true;
    }
    if (text.size() % 2 != 0) {
        return false;
    }
    for (std::size_t index = 0; index < text.size(); index += 2) {
        std::uint64_t byte = 0;
        if (!ParseHex(text.substr(index, 2), &byte)) {
            return false;
        }
        out->push_back(static_cast<char>(byte));
    }
    return true;
}

class Arena {
public:
    Arena() : bytes_(static_cast<std::size_t>(kMapArenaSpan), kMapArenaFill) {}

    void Reset() {
        std::memset(bytes_.data(), kMapArenaFill, bytes_.size());
    }

    unsigned char* At(std::uint64_t address) {
        return bytes_.data() + (address - kMapArenaBase);
    }

    void Put64(std::uint64_t address, std::uint64_t value) {
        std::memcpy(At(address), &value, sizeof value);
    }

    void Put8(std::uint64_t address, unsigned char value) {
        *At(address) = value;
    }

    void PutBytes(std::uint64_t address, const void* data,
                  std::size_t length) {
        std::memcpy(At(address), data, length);
    }

    MapArena View() { return MapArena{bytes_.data(), kMapArenaSpan}; }

    const std::vector<unsigned char>& Raw() const { return bytes_; }

private:
    std::vector<unsigned char> bytes_;
};

// The 32-byte MSVC std::string image, exactly as the oracle writes it.
void WriteString(Arena* arena, std::uint64_t object, const std::string& key,
                 std::uint64_t capacity, std::uint64_t data_address) {
    if (capacity <= kMapStringSsoCapacity) {
        arena->PutBytes(object, key.data(), key.size());
        arena->Put8(object + key.size(), 0);
    } else {
        arena->Put64(object, data_address);
        arena->PutBytes(data_address, key.data(), key.size());
        arena->Put8(data_address + key.size(), 0);
    }
    arena->Put64(object + kMapStringSize, key.size());
    arena->Put64(object + kMapStringRes, capacity);
}

std::uint64_t NodeAddress(std::uint32_t index) {
    if (index == kHeadLabel) {
        return kMapHeadNode;
    }
    return kMapNodeArray + index * kMapNodeStride;
}

// node i's mapped value, the oracle's own rule.
std::uint64_t NodeValue(std::uint64_t keyset, std::uint64_t index,
                        std::size_t length) {
    return 0xA000000000000000ull | (keyset << 40) | (index << 16)
           | static_cast<std::uint64_t>(length);
}

// `sso` is the payload's own form; `heap` forces the heap form even for
// short keys so that the comparator's `_Myres > 15` branch is exercised
// independently of the key's length.
std::uint64_t KeyCapacity(const std::string& key, const std::string& style) {
    const std::uint64_t natural =
        static_cast<std::uint64_t>(key.size()) | kMapStringSsoCapacity;
    if (style == "sso") {
        return key.size() <= kMapStringSsoCapacity ? kMapStringSsoCapacity
                                                   : natural;
    }
    return natural > 31u ? natural : 31u;
}

void BuildTree(Arena* arena, MapRoot* root, std::uint64_t keyset,
               const std::vector<std::string>& keys, const Tree& tree,
               const std::string& style) {
    // The head node: nil, _Left the leftmost, _Parent the root, _Right the
    // rightmost, and a valid empty key so that a model which skips the nil
    // test still reads something defined.
    arena->Put64(kMapHeadNode, NodeAddress(tree.leftmost));
    arena->Put64(kMapHeadNode + 0x08, NodeAddress(tree.root));
    arena->Put64(kMapHeadNode + 0x10, NodeAddress(tree.rightmost));
    arena->Put8(kMapHeadNode + kMapNodeColor, 0);
    arena->Put8(kMapHeadNode + kMapNodeIsNil, 1);
    WriteString(arena, kMapHeadNode + kMapNodeKey, std::string(),
                kMapStringSsoCapacity, 0);
    arena->Put64(kMapHeadNode + kMapNodeValue, 0);

    for (std::size_t index = 0; index < keys.size(); ++index) {
        const std::uint64_t node = NodeAddress(static_cast<std::uint32_t>(
            index));
        arena->Put64(node, NodeAddress(tree.left[index]));
        arena->Put64(node + 0x08, NodeAddress(tree.parent[index]));
        arena->Put64(node + 0x10, NodeAddress(tree.right[index]));
        // _Color alternates so that a model reading +0x18 instead of +0x19
        // for _Isnil sees a nonzero byte on half the nodes.
        arena->Put8(node + kMapNodeColor,
                    static_cast<unsigned char>(index & 1u));
        arena->Put8(node + kMapNodeIsNil, 0);
        const std::uint64_t capacity = KeyCapacity(keys[index], style);
        WriteString(arena, node + kMapNodeKey, keys[index], capacity,
                    kMapKeyHeap + index * kMapKeySlot);
        arena->Put64(node + kMapNodeValue,
                     NodeValue(keyset, index, keys[index].size()));
    }
    root->head = kMapHeadNode;
    root->size = keys.size();
}

void BuildProbe(Arena* arena, const std::string& probe,
                std::uint64_t capacity, std::uint64_t offset) {
    std::uint64_t data = kMapProbeHeap;
    if (capacity > kMapStringSsoCapacity
        && capacity + 1u >= kMapOverAlignedThreshold) {
        data = kMapProbeHeap + 8u + offset;
        arena->Put64(data - 8u, kMapProbeHeap);
    }
    WriteString(arena, kMapKeyObject, probe, capacity, data);
}

struct Expected {
    std::uint64_t returned;
    std::uint64_t found;
    std::uint64_t node;
    std::uint64_t compares;
    std::vector<MapCompareEvent> trace;
    std::vector<unsigned char> key_object;
    std::uint64_t delete_pointer;
    std::uint64_t delete_size;
    std::uint64_t fault;
    std::uint64_t map_size;
};

bool ParseTrace(const std::string& text, std::vector<MapCompareEvent>* out) {
    out->clear();
    if (text == "-") {
        return true;
    }
    std::size_t start = 0;
    while (start <= text.size()) {
        const std::size_t stop = text.find(':', start);
        const std::string piece =
            text.substr(start, stop == std::string::npos ? std::string::npos
                                                         : stop - start);
        if (piece.size() != 5) {
            return false;
        }
        std::uint64_t site = 0;
        std::uint64_t order = 0;
        std::uint64_t node = 0;
        std::uint64_t sign = 0;
        if (!ParseHex(piece.substr(0, 1), &site)
            || !ParseHex(piece.substr(1, 1), &order)
            || !ParseHex(piece.substr(2, 2), &node)
            || !ParseHex(piece.substr(4, 1), &sign)) {
            return false;
        }
        MapCompareEvent event;
        event.site = static_cast<std::uint32_t>(site);
        event.order = static_cast<std::uint32_t>(order);
        event.node = static_cast<std::uint32_t>(node);
        event.sign = static_cast<int>(sign) - 1;
        out->push_back(event);
        if (stop == std::string::npos) {
            break;
        }
        start = stop + 1;
    }
    return true;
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

    std::map<std::uint64_t, std::vector<std::string>> keysets;
    std::map<std::string, Tree> trees;
    Arena arena;
    MapRoot root{0, 0};

    std::uint64_t checked = 0;
    std::uint64_t mismatches = 0;
    std::uint64_t row_number = 0;
    std::string line;
    while (std::getline(input, line)) {
        if (line.empty() || line[0] == '#') {
            continue;
        }
        if (line.rfind("keyset ", 0) == 0) {
            std::istringstream head(line.substr(7));
            std::string id_text;
            std::string count_text;
            if (!(head >> id_text >> count_text)) {
                std::fprintf(stderr, "malformed keyset: %s\n", line.c_str());
                return 2;
            }
            std::uint64_t id = 0;
            std::uint64_t count = 0;
            if (!ParseHex(id_text, &id) || !ParseHex(count_text, &count)) {
                std::fprintf(stderr, "malformed keyset: %s\n", line.c_str());
                return 2;
            }
            std::vector<std::string> keys;
            std::string key_text;
            while (head >> key_text) {
                std::string key;
                if (!DecodeKey(key_text, &key)) {
                    std::fprintf(stderr, "malformed key: %s\n", line.c_str());
                    return 2;
                }
                keys.push_back(key);
            }
            if (keys.size() != count || keys.size() > kMapMaxNodes) {
                std::fprintf(stderr, "keyset count: %s\n", line.c_str());
                return 2;
            }
            keysets[id] = keys;
            continue;
        }
        if (line.rfind("tree ", 0) == 0) {
            std::istringstream head(line.substr(5));
            std::string id_text;
            std::string shape;
            std::string root_text;
            std::string left_text;
            std::string right_text;
            if (!(head >> id_text >> shape >> root_text >> left_text
                       >> right_text)) {
                std::fprintf(stderr, "malformed tree: %s\n", line.c_str());
                return 2;
            }
            std::uint64_t id = 0;
            std::uint64_t root_index = 0;
            std::uint64_t leftmost = 0;
            std::uint64_t rightmost = 0;
            if (!ParseHex(id_text, &id) || !ParseHex(root_text, &root_index)
                || !ParseHex(left_text, &leftmost)
                || !ParseHex(right_text, &rightmost)) {
                std::fprintf(stderr, "malformed tree: %s\n", line.c_str());
                return 2;
            }
            Tree tree;
            tree.root = static_cast<std::uint32_t>(root_index);
            tree.leftmost = static_cast<std::uint32_t>(leftmost);
            tree.rightmost = static_cast<std::uint32_t>(rightmost);
            std::string links;
            while (head >> links) {
                std::uint64_t values[3] = {0, 0, 0};
                std::size_t start = 0;
                bool bad = false;
                for (int field = 0; field < 3; ++field) {
                    const std::size_t stop = links.find(',', start);
                    const std::string piece = links.substr(
                        start, stop == std::string::npos
                                   ? std::string::npos
                                   : stop - start);
                    if (!ParseHex(piece, &values[field])) {
                        bad = true;
                        break;
                    }
                    if (stop == std::string::npos) {
                        if (field != 2) {
                            bad = true;
                        }
                        break;
                    }
                    start = stop + 1;
                }
                if (bad) {
                    std::fprintf(stderr, "malformed links: %s\n",
                                 line.c_str());
                    return 2;
                }
                tree.left.push_back(static_cast<std::uint32_t>(values[0]));
                tree.parent.push_back(static_cast<std::uint32_t>(values[1]));
                tree.right.push_back(static_cast<std::uint32_t>(values[2]));
            }
            std::ostringstream label;
            label << id << ":" << shape;
            trees[label.str()] = tree;
            continue;
        }

        const std::size_t bar = line.find(" | ");
        if (bar == std::string::npos) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        ++row_number;
        std::istringstream head(line.substr(0, bar));
        std::istringstream tail(line.substr(bar + 3));
        std::string keyset_text;
        std::string shape;
        std::string style;
        std::string probe_text;
        std::string capacity_text;
        std::string offset_text;
        if (!(head >> keyset_text >> shape >> style >> probe_text
                   >> capacity_text >> offset_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::uint64_t keyset = 0;
        std::uint64_t capacity = 0;
        std::uint64_t offset = 0;
        std::string probe;
        if (!ParseHex(keyset_text, &keyset)
            || !ParseHex(capacity_text, &capacity)
            || !ParseHex(offset_text, &offset)
            || !DecodeKey(probe_text, &probe)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }

        Expected expected{};
        std::string returned_text;
        std::string found_text;
        std::string node_text;
        std::string compares_text;
        std::string trace_text;
        std::string object_text;
        std::string delete_pointer_text;
        std::string delete_size_text;
        std::string fault_text;
        std::string map_size_text;
        if (!(tail >> returned_text >> found_text >> node_text
                   >> compares_text >> trace_text >> object_text
                   >> delete_pointer_text >> delete_size_text >> fault_text
                   >> map_size_text)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        std::string object_bytes;
        if (!ParseHex(returned_text, &expected.returned)
            || !ParseHex(found_text, &expected.found)
            || !ParseHex(node_text, &expected.node)
            || !ParseHex(compares_text, &expected.compares)
            || !ParseTrace(trace_text, &expected.trace)
            || !DecodeKey(object_text, &object_bytes)
            || object_bytes.size() != 32
            || !ParseHex(delete_pointer_text, &expected.delete_pointer)
            || !ParseHex(delete_size_text, &expected.delete_size)
            || !ParseHex(fault_text, &expected.fault)
            || !ParseHex(map_size_text, &expected.map_size)) {
            std::fprintf(stderr, "malformed row: %s\n", line.c_str());
            return 2;
        }
        expected.key_object.assign(object_bytes.begin(), object_bytes.end());

        const auto keys_at = keysets.find(keyset);
        std::ostringstream label;
        label << keyset << ":" << shape;
        const auto tree_at = trees.find(label.str());
        if (keys_at == keysets.end() || tree_at == trees.end()) {
            std::fprintf(stderr, "row %llu names an unknown tree\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        const std::vector<std::string>& keys = keys_at->second;
        const Tree& tree = tree_at->second;
        if (tree.left.size() != keys.size()) {
            std::fprintf(stderr, "row %llu: tree and keyset disagree\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }
        if (style != "sso" && style != "heap") {
            std::fprintf(stderr, "row %llu: unknown style\n",
                         static_cast<unsigned long long>(row_number));
            return 2;
        }

        arena.Reset();
        BuildTree(&arena, &root, keyset, keys, tree, style);
        BuildProbe(&arena, probe, capacity, offset);
        const std::vector<unsigned char> pristine = arena.Raw();

        const MapLookupRecord actual =
            LookupStringKeyedValue(arena.View(), &root, kMapKeyObject);

        bool bad = false;
        const auto report = [&](const char* what, std::uint64_t got,
                                std::uint64_t want) {
            if (mismatches < 8) {
                std::fprintf(stderr,
                             "mismatch row=%llu %s got=%llx want=%llx\n",
                             static_cast<unsigned long long>(row_number), what,
                             static_cast<unsigned long long>(got),
                             static_cast<unsigned long long>(want));
            }
            bad = true;
        };

        if (actual.returned != expected.returned) {
            report("returned", actual.returned, expected.returned);
        }
        if (static_cast<std::uint64_t>(actual.found ? 1 : 0)
            != expected.found) {
            report("found", actual.found ? 1u : 0u, expected.found);
        }
        if (actual.node != expected.node) {
            report("node", actual.node, expected.node);
        }
        if (actual.compares != expected.compares) {
            report("compares", actual.compares, expected.compares);
        }
        if (actual.compares != expected.trace.size()) {
            report("trace_length", actual.compares, expected.trace.size());
        } else if (actual.compares <= kMapMaxTrace) {
            for (std::size_t index = 0; index < expected.trace.size();
                 ++index) {
                const MapCompareEvent& want = expected.trace[index];
                const MapCompareEvent& got = actual.trace[index];
                if (got.site != want.site || got.order != want.order
                    || got.node != want.node || got.sign != want.sign) {
                    report("trace_entry", index, index);
                    break;
                }
            }
        }
        if (std::memcmp(arena.At(kMapKeyObject), expected.key_object.data(),
                        expected.key_object.size())
            != 0) {
            report("key_object", 0, 0);
        }
        if (actual.delete_pointer != expected.delete_pointer) {
            report("delete_pointer", actual.delete_pointer,
                   expected.delete_pointer);
        }
        if (actual.delete_size != expected.delete_size) {
            report("delete_size", actual.delete_size, expected.delete_size);
        }
        if (static_cast<std::uint64_t>(actual.faulted ? 1 : 0)
            != expected.fault) {
            report("fault", actual.faulted ? 1u : 0u, expected.fault);
        }
        if (actual.map_size_after != expected.map_size) {
            report("map_size", actual.map_size_after, expected.map_size);
        }
        if (actual.anomaly) {
            report("anomaly", 1, 0);
        }

        // The original touches nothing in the arena but the 32-byte key
        // object, and never moves the map's head pointer.
        const std::size_t object_at =
            static_cast<std::size_t>(kMapKeyObject - kMapArenaBase);
        const std::vector<unsigned char>& after = arena.Raw();
        if (std::memcmp(after.data(), pristine.data(), object_at) != 0
            || std::memcmp(after.data() + object_at + 32,
                           pristine.data() + object_at + 32,
                           after.size() - object_at - 32)
                   != 0) {
            report("arena_outside_key_object", 0, 0);
        }
        if (root.head != kMapHeadNode) {
            report("map_head", root.head, kMapHeadNode);
        }

        ++checked;
        if (bad) {
            ++mismatches;
        }
    }

    if (checked == 0) {
        std::fprintf(stderr, "no vectors read from %s\n", argv[1]);
        return 2;
    }
    if (mismatches != 0) {
        std::fprintf(stderr, "FAIL %llu of %llu vectors mismatched\n",
                     static_cast<unsigned long long>(mismatches),
                     static_cast<unsigned long long>(checked));
        return 1;
    }
    if (kMapNoNode != 0xFFu) {
        std::fprintf(stderr, "unexpected no-node marker\n");
        return 2;
    }
    std::printf("p2_56f80 probe: %llu vectors checked\n",
                static_cast<unsigned long long>(checked));
    return 0;
}
