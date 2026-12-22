// Offline coverage for the netvar resolver's validation and offset math.
//
// The live path needs a running engine, but the part that can silently be wrong
// is the table walk: nested-table offset addition, prop-name matching, and the
// refusal cases. Synthetic ClientClass/RecvTable/RecvProp structures exercise
// exactly that without a game process.
#include "gameplay-next/netvar_resolver.hpp"

#include <cstdio>
#include <cstring>

using kirkware::gameplay::NetvarResolver;
using kirkware::gameplay::recv::ClientClass;
using kirkware::gameplay::recv::RecvProp;
using kirkware::gameplay::recv::RecvTable;

namespace {

int failures = 0;

void Check(bool condition, const char* what) {
    if (condition) return;
    std::printf("FAIL %s\n", what);
    ++failures;
}

void CheckEq(int actual, int expected, const char* what) {
    if (actual == expected) return;
    std::printf("FAIL %s: got %d, expected %d\n", what, actual, expected);
    ++failures;
}

char* Name(const char* text) { return const_cast<char*>(text); }

// A table needs at least one prop and a readable DT_ name to validate.
RecvTable* MakeTable(RecvProp* props, int count, const char* name) {
    auto* table = new RecvTable{};
    table->props = props;
    table->prop_count = count;
    table->net_table_name = Name(name);
    table->initialized = true;
    return table;
}

// Eight nodes so the chain passes the same minimum the live path requires.
ClientClass* MakeChain(RecvTable** tables, int count) {
    ClientClass* head = nullptr;
    ClientClass* tail = nullptr;
    for (int i = 0; i < count; ++i) {
        auto* node = new ClientClass{};
        node->network_name = Name("CNode");
        node->recv_table = tables[i];
        node->class_id = i;
        node->next = nullptr;
        if (tail) tail->next = node; else head = node;
        tail = node;
    }
    return head;
}

// DT_BaseEntity: m_iTeamNum at 0x34, m_bDormant at 0x100.
// DT_BasePlayer: m_iHealth at 0x90, m_lifeState at 0x91, localdata nested at 0x200
//                holding m_vecViewOffset[2] at 0x08 -> 0x208.
void TestNestedResolution() {
    RecvProp entity_props[2]{};
    entity_props[0].name = Name("m_iTeamNum");
    entity_props[0].offset = 0x34;
    entity_props[1].name = Name("m_bDormant");
    entity_props[1].offset = 0x100;
    RecvTable* entity = MakeTable(entity_props, 2, "DT_BaseEntity");

    RecvProp local_props[1]{};
    local_props[0].name = Name("m_vecViewOffset[2]");
    local_props[0].offset = 0x08;
    RecvTable* local = MakeTable(local_props, 1, "DT_LocalPlayerExclusive");

    RecvProp player_props[3]{};
    player_props[0].name = Name("m_iHealth");
    player_props[0].offset = 0x90;
    player_props[1].name = Name("m_lifeState");
    player_props[1].offset = 0x91;
    player_props[2].name = Name("localdata");
    player_props[2].type = kirkware::gameplay::recv::kPropTypeDataTable;
    player_props[2].data_table = local;
    player_props[2].offset = 0x200;
    RecvTable* player = MakeTable(player_props, 3, "DT_BasePlayer");

    RecvProp pad_props[1]{};
    pad_props[0].name = Name("m_flPad");
    pad_props[0].offset = 0x04;
    RecvTable* pads[8];
    pads[0] = player;
    pads[1] = entity;
    for (int i = 2; i < 8; ++i) pads[i] = MakeTable(pad_props, 1, "DT_Padding");

    ClientClass* chain = MakeChain(pads, 8);
    NetvarResolver resolver;
    Check(resolver.ResolveFromList(chain), "nested chain resolves");
    Check(resolver.IsResolved(), "resolver reports resolved");

    const auto& offsets = resolver.Get();
    CheckEq(offsets.team_num, 0x34, "m_iTeamNum offset");
    CheckEq(offsets.health, 0x90, "m_iHealth offset");
    CheckEq(offsets.life_state, 0x91, "m_lifeState offset");
    CheckEq(offsets.dormant, 0x100, "m_bDormant offset");
    CheckEq(offsets.view_offset_z, 0x208, "nested m_vecViewOffset[2] offset is parent + child");
    CheckEq(offsets.tick_base, -1, "absent property stays unresolved rather than defaulting");
}

void TestRejectsGarbageTable() {
    RecvProp props[1]{};
    props[0].name = Name("m_iSortMe");
    props[0].offset = 0x10;
    RecvTable* broken = MakeTable(props, 1, "DT_Broken");
    broken->prop_count = 0x7FFFFFFF;  // implausible count, must be rejected
    RecvTable* pads[8];
    for (int i = 0; i < 8; ++i) pads[i] = broken;
    ClientClass* chain = MakeChain(pads, 8);

    NetvarResolver resolver;
    Check(!resolver.ResolveFromList(chain), "implausible prop count is rejected");
    Check(!resolver.IsResolved(), "rejected chain leaves the resolver unresolved");
}

void TestRejectsMissingRequiredProps() {
    RecvProp props[1]{};
    props[0].name = Name("m_flSomething");
    props[0].offset = 0x10;
    RecvTable* tables[8];
    for (int i = 0; i < 8; ++i) tables[i] = MakeTable(props, 1, "DT_NoTeam");

    NetvarResolver resolver;
    Check(!resolver.ResolveFromList(MakeChain(tables, 8)),
          "chain without team/health is rejected");
    Check(!resolver.IsResolved(), "missing required props leaves the resolver unresolved");
}

void TestRejectsImplausibleOffset() {
    RecvProp props[2]{};
    props[0].name = Name("m_iTeamNum");
    props[0].offset = 0x9000;  // beyond any real entity member
    props[1].name = Name("m_iHealth");
    props[1].offset = 0x90;
    RecvTable* tables[8];
    for (int i = 0; i < 8; ++i) tables[i] = MakeTable(props, 2, "DT_TooFar");

    NetvarResolver resolver;
    Check(!resolver.ResolveFromList(MakeChain(tables, 8)), "implausible offset is rejected");
}

void TestShortChainRejected() {
    RecvProp props[2]{};
    props[0].name = Name("m_iTeamNum");
    props[0].offset = 0x34;
    props[1].name = Name("m_iHealth");
    props[1].offset = 0x90;
    RecvTable* tables[4];
    for (int i = 0; i < 4; ++i) tables[i] = MakeTable(props, 2, "DT_Short");

    NetvarResolver resolver;
    Check(!resolver.ResolveFromList(MakeChain(tables, 4)),
          "a chain shorter than a real client is rejected");
}

} // namespace

int main() {
    TestNestedResolution();
    TestRejectsGarbageTable();
    TestRejectsMissingRequiredProps();
    TestRejectsImplausibleOffset();
    TestShortChainRejected();

    if (failures == 0) {
        std::printf("PASS netvar resolver: nested offsets, validation and refusal cases\n");
        return 0;
    }
    std::printf("FAIL netvar resolver: %d failure(s)\n", failures);
    return 1;
}
