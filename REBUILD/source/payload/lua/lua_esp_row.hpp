// Player row table builder, reconstructed from payload RVA 0x3CE30 (800 bytes).
//
// This is the table the reference hands to a script's `draw_player_esp`
// function once per drawn player (ESP::vfunc4 0x30E10, call sites at
// 0x30E.../0x30E...). The measured field order and value types are:
//
//   index, name, usergroup, team, weapon, hp, hp_max, armor, armor_max,
//   distance, simulation, alive, dormant, visible, friend, priority,
//   team_color {r,g,b,a}, bounds {x,y,w,h}
//
// Numbers go through lua_pushnumber (double); index and bounds are integers
// exactly, the hp/armor/distance/simulation floats widen through one float
// conversion (0.1 -> 0.100000001), and the team_color components are the
// row's four bytes. alive/dormant/visible/friend/priority are booleans.
//
// The writer concept mirrors the Lua C API calls the original makes:
// OpenTable pushes a table, SetField pops the top value into the innermost
// table, CloseTable pops the nested table into its parent under `key`.
//
// Whole-body original-byte replay: tools/player_lua_oracle.py, frozen in
// tests/payload/player_lua_vectors.txt.
#pragma once

#include <cstdint>

namespace kirkware::lua {

struct EspLuaRow {
    const char* name = "";
    const char* usergroup = "";
    const char* team = "";
    const char* weapon = "";
    std::int32_t index = 0;
    float hp = 0.0f;
    float hp_max = 0.0f;
    float armor = 0.0f;
    float armor_max = 0.0f;
    float distance = 0.0f;
    float simulation = 0.0f;
    bool alive = false;
    bool dormant = false;
    bool visible = false;
    bool friend_of_local = false;
    bool priority = false;
    std::uint8_t team_color[4] = {0, 0, 0, 0};
    std::int32_t bounds[4] = {0, 0, 0, 0};
};

template <typename Writer>
void EmitEspLuaRow(const EspLuaRow& row, Writer& writer) {
    writer.OpenTable();
    writer.SetNumber(static_cast<double>(row.index));
    writer.SetField("index");
    writer.SetString(row.name ? row.name : "");
    writer.SetField("name");
    writer.SetString(row.usergroup ? row.usergroup : "");
    writer.SetField("usergroup");
    writer.SetString(row.team ? row.team : "");
    writer.SetField("team");
    writer.SetString(row.weapon ? row.weapon : "");
    writer.SetField("weapon");
    writer.SetNumber(static_cast<double>(row.hp));
    writer.SetField("hp");
    writer.SetNumber(static_cast<double>(row.hp_max));
    writer.SetField("hp_max");
    writer.SetNumber(static_cast<double>(row.armor));
    writer.SetField("armor");
    writer.SetNumber(static_cast<double>(row.armor_max));
    writer.SetField("armor_max");
    writer.SetNumber(static_cast<double>(row.distance));
    writer.SetField("distance");
    writer.SetNumber(static_cast<double>(row.simulation));
    writer.SetField("simulation");
    writer.SetBoolean(row.alive);
    writer.SetField("alive");
    writer.SetBoolean(row.dormant);
    writer.SetField("dormant");
    writer.SetBoolean(row.visible);
    writer.SetField("visible");
    writer.SetBoolean(row.friend_of_local);
    writer.SetField("friend");
    writer.SetBoolean(row.priority);
    writer.SetField("priority");

    writer.OpenTable();
    writer.SetNumber(static_cast<double>(row.team_color[0]));
    writer.SetField("r");
    writer.SetNumber(static_cast<double>(row.team_color[1]));
    writer.SetField("g");
    writer.SetNumber(static_cast<double>(row.team_color[2]));
    writer.SetField("b");
    writer.SetNumber(static_cast<double>(row.team_color[3]));
    writer.SetField("a");
    writer.CloseTable("team_color");

    writer.OpenTable();
    writer.SetNumber(static_cast<double>(row.bounds[0]));
    writer.SetField("x");
    writer.SetNumber(static_cast<double>(row.bounds[1]));
    writer.SetField("y");
    writer.SetNumber(static_cast<double>(row.bounds[2]));
    writer.SetField("w");
    writer.SetNumber(static_cast<double>(row.bounds[3]));
    writer.SetField("h");
    writer.CloseTable("bounds");
}

}  // namespace kirkware::lua
