#include "netvar_resolver.hpp"
#include "debug/kw_log.hpp"

#include <windows.h>

#include <cstring>
#include <unordered_set>

namespace kirkware::gameplay {
namespace {

using recv::ClientClass;
using recv::RecvProp;
using recv::RecvTable;

// Resolution walks thousands of prop names; VirtualQuery on every one of them
// took seconds and froze the caller. Pages that already validated are cached,
// which turns the walk into plain reads after the first touch.
bool ReadablePtr(const void* p) noexcept {
    if (!p) return false;
    static std::unordered_set<std::uintptr_t> readable_pages;
    const std::uintptr_t page = reinterpret_cast<std::uintptr_t>(p) & ~std::uintptr_t{0xFFF};
    if (readable_pages.find(page) != readable_pages.end()) return true;
    MEMORY_BASIC_INFORMATION info{};
    if (VirtualQuery(p, &info, sizeof(info)) == 0) return false;
    if (info.State != MEM_COMMIT) return false;
    const DWORD bad = PAGE_NOACCESS | PAGE_GUARD;
    if (info.Protect & bad) return false;
    readable_pages.insert(page);
    return true;
}

// A "DT_" name of sane length inside readable memory is the shape only a real
// RecvTable has, so it doubles as the vtable-index probe.
bool PlausibleTable(RecvTable* table) noexcept {
    if (!ReadablePtr(table)) return false;
    if (table->prop_count <= 0 || table->prop_count > 0x4000) return false;
    if (!ReadablePtr(table->props)) return false;
    if (!ReadablePtr(table->net_table_name)) return false;
    const char* name = table->net_table_name;
    const std::size_t length = strnlen(name, 64);
    if (length < 3 || length >= 64) return false;
    return name[0] == 'D' && name[1] == 'T' && name[2] == '_';
}

// A match carries the array geometry so an indexed element can be computed
// instead of guessed: Source registers ``m_vecVelocity`` with elements=3 and a
// 4-byte stride, so ``m_vecVelocity[1]`` is offset + 4, not a separate prop.
struct PropMatch {
    int offset = -1;
    int element_stride = 0;
    int elements = 0;
    const char* owner = nullptr;
};

PropMatch FindPropInTable(RecvTable* table, const char* prop_name, int depth) noexcept {
    if (depth > 8 || !PlausibleTable(table)) return {};
    for (int i = 0; i < table->prop_count; ++i) {
        const RecvProp& prop = table->props[i];
        if (!ReadablePtr(prop.name)) continue;
        if (std::strncmp(prop.name, prop_name, 128) == 0) {
            KW_TRACE(Netvar, "  prop %s in %s: off=+0x%X stride=%d elems=%d",
                     prop_name, table->net_table_name, prop.offset,
                     prop.element_stride, prop.elements);
            return {prop.offset, prop.element_stride, prop.elements, table->net_table_name};
        }
        // Nested tables carry the sub-object offset; the child's offset is
        // relative to the parent, so the two have to be added.
        if (prop.data_table && prop.type == recv::kPropTypeDataTable) {
            PropMatch child = FindPropInTable(prop.data_table, prop_name, depth + 1);
            if (child.offset >= 0) {
                child.offset += prop.offset;
                return child;
            }
        }
    }
    return {};
}

// A property name is not globally unique: m_fFlags exists on DT_BasePlayer and
// on DT_EffectData, m_iFOV on DT_BasePlayer and DT_ScriptIntro, m_vecVelocity on
// half a dozen temp-entity tables. Taking the first table in registration order
// therefore resolves a player property to a temp entity's layout. Rank the
// owning table by how close it sits to a player/weapon and keep the best match.
int TableScore(const char* table) noexcept {
    if (!table) return 0;
    const auto has = [table](const char* needle) { return std::strstr(table, needle) != nullptr; };
    if (has("DT_BasePlayer")) return 100;
    if (has("LocalPlayerExclusive")) return 95;
    if (has("DT_BaseEntity")) return 90;
    if (has("DT_BaseCombatWeapon") || has("DT_BaseWeapon")) return 85;
    if (has("DT_BaseAnimating")) return 80;
    if (has("DT_BaseViewModel")) return 70;
    if (has("DT_BaseGrenade")) return 60;
    if (has("DT_PlayerResource")) return 15;
    if (has("DT_Team")) return 10;
    if (has("DT_EffectData")) return 2;
    if (table[0] == 'D' && table[1] == 'T' && table[2] == '_' && table[3] == 'T') return 3;
    return 50;
}
// Case-insensitive substring search over every prop. Used as a last resort for
// properties whose exact spelling changed in a build (dormant/armor/item), so
// a renamed field still lands on the right offset, ranked by table proximity.
PropMatch FindPropSubstrInTable(RecvTable* table, const char* needle, int depth) noexcept {
    if (depth > 8 || !PlausibleTable(table)) return {};
    for (int i = 0; i < table->prop_count; ++i) {
        const RecvProp& prop = table->props[i];
        if (!ReadablePtr(prop.name)) continue;
        if (strstr(prop.name, needle)) {
            return {prop.offset, prop.element_stride, prop.elements, table->net_table_name};
        }
        if (prop.data_table && prop.type == recv::kPropTypeDataTable) {
            PropMatch child = FindPropSubstrInTable(prop.data_table, needle, depth + 1);
            if (child.offset >= 0) {
                child.offset += prop.offset;
                return child;
            }
        }
    }
    return {};
}

PropMatch FindPropSubstrInList(ClientClass* list, const char* needle) noexcept {
    PropMatch found{};
    const char* found_owner = nullptr;
    int best_score = -1;
    for (ClientClass* cls = list; cls && ReadablePtr(cls); cls = cls->next) {
        if (!PlausibleTable(cls->recv_table)) continue;
        const PropMatch match = FindPropSubstrInTable(cls->recv_table, needle, 0);
        if (match.offset < 0) continue;
        const char* owner = match.owner ? match.owner : cls->recv_table->net_table_name;
        const int score = TableScore(owner);
        if (score > best_score) {
            found = match;
            found_owner = owner;
            best_score = score;
        }
    }
    if (found.offset >= 0) {
        KW_INFO(Netvar, "substring '%s' -> %s +0x%X (score %d)", needle,
                found_owner ? found_owner : "?", found.offset, best_score);
    }
    return found;
}

PropMatch FindPropInList(ClientClass* list, const char* prop_name, int* tables) noexcept {
    PropMatch found{};
    const char* found_owner = nullptr;
    int best_score = -1;
    int disagreements = 0;
    for (ClientClass* cls = list; cls && ReadablePtr(cls); cls = cls->next) {
        if (!PlausibleTable(cls->recv_table)) continue;
        if (tables) ++*tables;
        const PropMatch match = FindPropInTable(cls->recv_table, prop_name, 0);
        if (match.offset < 0) continue;
        const char* owner = match.owner ? match.owner : cls->recv_table->net_table_name;
        const int score = TableScore(owner);
        if (score > best_score) {
            found = match;
            found_owner = owner;
            best_score = score;
        } else if (score == best_score && match.offset != found.offset) {
            ++disagreements;
            KW_TRACE(Netvar, "prop %s tie at score %d: %s +0x%X vs %s +0x%X",
                     prop_name, score, owner, match.offset, found_owner ? found_owner : "?",
                     found.offset);
        }
    }
    if (found.offset >= 0 && best_score >= 0) {
        KW_TRACE(Netvar, "prop %s -> %s +0x%X (score %d, %d ties)", prop_name,
                 found_owner ? found_owner : "?", found.offset, best_score, disagreements);
    }
    return found;
}

// Resolves one array element. An engine that names the element literally
// ("m_vecViewOffset[2]") is honoured first; otherwise the base prop's stride is
// used. Anything that cannot be proven stays -1 rather than landing on a
// neighbouring member.
int FindArrayElement(ClientClass* list, const char* base_name, int index) noexcept {
    if (!base_name || index < 0) return -1;

    const PropMatch base = FindPropInList(list, base_name, nullptr);
    if (base.offset >= 0) {
        if (index == 0) return base.offset;
        if (base.elements > index && base.element_stride > 0) {
            return base.offset + index * base.element_stride;
        }
        return -1;
    }

    // Literal form: build "<name>[<index>]" and try that exact prop name.
    char literal[160];
    const std::size_t length = strnlen(base_name, 120);
    if (length + 16 >= sizeof(literal)) return -1;
    std::memcpy(literal, base_name, length);
    int written = 0;
    literal[length] = '[';
    char digits[8];
    int digit_count = 0;
    int value = index;
    do {
        digits[digit_count++] = static_cast<char>('0' + (value % 10));
        value /= 10;
    } while (value > 0 && digit_count < 7);
    for (int i = digit_count - 1; i >= 0; --i) literal[length + 1 + written++] = digits[i];
    literal[length + 1 + written] = ']';
    literal[length + 2 + written] = '\0';

    return FindPropInList(list, literal, nullptr).offset;
}

// Some builds renamed the punch-angle property; try the known spellings in
// precedence order and take the first that resolves.
int FindFirstOf(ClientClass* list, const char* const* names, int count) noexcept {
    for (int i = 0; i < count; ++i) {
        const int offset = FindPropInList(list, names[i], nullptr).offset;
        if (offset >= 0) return offset;
    }
    return -1;
}

// DT_PlayerResource carries per-slot arrays (m_iHealth, m_iArmor, m_iTeam, ...)
// as a nested DataTable whose children are named "000".."128" at a 4-byte
// stride. The child table is named after the prop, not "DT_...", so it is not a
// PlausibleTable; only the parent is validated.
//
// Returns the absolute offset of element 0 and the element stride, or -1.
int FindResourceArray(ClientClass* list, const char* table_name, const char* prop_name,
                      int* stride_out) noexcept {
    if (!table_name || !prop_name) return -1;
    for (ClientClass* cls = list; cls && ReadablePtr(cls); cls = cls->next) {
        RecvTable* table = cls->recv_table;
        if (!PlausibleTable(table)) continue;
        if (!table->net_table_name || std::strcmp(table->net_table_name, table_name) != 0) {
            continue;
        }
        for (int i = 0; i < table->prop_count; ++i) {
            const RecvProp& prop = table->props[i];
            if (!ReadablePtr(prop.name)) continue;
            if (std::strncmp(prop.name, prop_name, 128) != 0) continue;

            int stride = 0;
            RecvTable* child = prop.data_table;
            if (prop.type == recv::kPropTypeDataTable && child && ReadablePtr(child) &&
                child->prop_count > 1 && ReadablePtr(child->props)) {
                const int first = child->props[0].offset;
                const int second = child->props[1].offset;
                if (second > first) stride = second - first;
            }
            if (stride <= 0) stride = 4;
            if (prop.offset < 0 || prop.offset > 0x10000) return -1;
            if (stride_out) *stride_out = stride;
            KW_INFO(Netvar, "resource array %s::%s -> +0x%X stride %d", table_name,
                    prop_name, prop.offset, stride);
            return prop.offset;
        }
    }
    return -1;
}

// The live GMod chain contains two classes whose receive table is valid but has
// zero props (CBaseTempEntity, CGameRulesProxy). The old validator required
// prop_count > 0 on every node, so those two poisoned the whole chain and the
// resolver rejected the real GetAllClasses slot. Empty-but-named tables are now
// accepted; at least eight populated tables are still required before the chain
// is trusted.
bool ValidClassChain(ClientClass* list, int* tables) noexcept {
    if (!ReadablePtr(list)) return false;
    int nodes = 0;
    int populated = 0;
    int empty = 0;
    for (ClientClass* cls = list; cls && ReadablePtr(cls); cls = cls->next) {
        ++nodes;
        if (nodes > 1024) return false;
        RecvTable* table = cls->recv_table;
        if (!ReadablePtr(table)) return false;
        if (!ReadablePtr(table->net_table_name)) return false;
        const char* name = table->net_table_name;
        const std::size_t length = strnlen(name, 64);
        if (length < 3 || length >= 64) return false;
        if (name[0] != 'D' || name[1] != 'T' || name[2] != '_') return false;
        if (table->prop_count < 0 || table->prop_count > 0x4000) return false;
        if (table->prop_count == 0) {
            ++empty;
            continue;
        }
        if (!ReadablePtr(table->props)) return false;
        ++populated;
    }
    if (nodes < 8 || populated < 8) return false;
    if (tables) *tables = nodes;
    KW_DEBUGLOG(Netvar, "class chain ok: %d nodes, %d populated tables, %d empty tables",
                nodes, populated, empty);
    return true;
}

using GetAllClassesFn = ClientClass* (*)(void*);

bool OffsetsPlausible(const NetvarResolver::Offsets& offsets) noexcept {
    const int values[] = {
        offsets.team_num, offsets.health, offsets.life_state, offsets.dormant,
        offsets.flags, offsets.effects, offsets.tick_base,
        offsets.view_offset_x, offsets.view_offset_y, offsets.view_offset_z,
        offsets.velocity_x, offsets.velocity_y, offsets.velocity_z,
        offsets.mins_x, offsets.mins_y, offsets.mins_z,
        offsets.maxs_x, offsets.maxs_y, offsets.maxs_z, offsets.step_size,
        offsets.punch_x, offsets.punch_y, offsets.punch_z,
        offsets.eye_pitch, offsets.eye_yaw,
        offsets.sim_time, offsets.max_speed, offsets.armor, offsets.ducked,
        offsets.duck_amount, offsets.fov, offsets.active_weapon,
    };
    // The largest player member on the live build is m_angEyeAngles at 0x35B0,
    // and every reachable entity member sits under 0x8000. A larger offset means
    // a wrong prop matched (a temp entity's layout, or a garbage table), so it is
    // refused rather than read out of bounds later.
    for (int value : values) {
        if (value > 0x8000) return false;
    }
    return offsets.team_num >= 0 && offsets.health >= 0;
}

} // namespace

int NetvarResolver::ResolvedFieldCount() const noexcept {
    const int values[] = {
        offsets_.team_num, offsets_.health, offsets_.life_state, offsets_.dormant,
        offsets_.flags, offsets_.effects, offsets_.tick_base, offsets_.view_offset_z,
        offsets_.velocity_x, offsets_.velocity_y, offsets_.velocity_z,
        offsets_.punch_x, offsets_.punch_y, offsets_.sim_time,
        offsets_.eye_pitch, offsets_.eye_yaw, offsets_.max_speed,
        weapon_.next_primary_attack, weapon_.clip1,
    };
    int resolved = 0;
    for (int value : values) {
        if (value >= 0) ++resolved;
    }
    return resolved;
}

bool NetvarResolver::ResolveFromList(recv::ClientClass* list) noexcept {
    const std::uint64_t started_ms = GetTickCount64();
    resolved_ = false;
    offsets_ = Offsets{};
    weapon_ = WeaponOffsets{};

    int tables = 0;
    if (!ValidClassChain(list, &tables)) {
        error_ = "not a valid ClientClass chain";
        return false;
    }
    KW_DEBUGLOG(Netvar, "walking %d classes for properties", tables);

    Offsets resolved{};
    resolved.team_num    = FindPropInList(list, "m_iTeamNum", nullptr).offset;
    resolved.health      = FindPropInList(list, "m_iHealth", nullptr).offset;
    resolved.life_state  = FindPropInList(list, "m_lifeState", nullptr).offset;
    resolved.dormant     = FindPropInList(list, "m_bDormant", nullptr).offset;
    if (resolved.dormant < 0) {
        // The client chain on some GMod builds names the field differently; a
        // substring match on "dormant" recovers it without inventing an offset.
        resolved.dormant = FindPropSubstrInList(list, "dormant").offset;
    }
    resolved.flags       = FindPropInList(list, "m_fFlags", nullptr).offset;
    resolved.effects     = FindPropInList(list, "m_fEffects", nullptr).offset;
    resolved.tick_base   = FindPropInList(list, "m_nTickBase", nullptr).offset;

    resolved.view_offset_x = FindArrayElement(list, "m_vecViewOffset", 0);
    resolved.view_offset_y = FindArrayElement(list, "m_vecViewOffset", 1);
    resolved.view_offset_z = FindArrayElement(list, "m_vecViewOffset", 2);

    // The entity vtable is NOT the HL2 IClientEntity layout on this build: the
    // real class is C_GMOD_Player and slot 3 is the networkable getter, not the
    // collideable. Position comes from the receive table instead.
    resolved.origin_x = FindArrayElement(list, "m_vecOrigin", 0);
    resolved.origin_y = FindArrayElement(list, "m_vecOrigin", 1);
    resolved.origin_z = FindArrayElement(list, "m_vecOrigin", 2);
    if (resolved.origin_x >= 0) {
        if (resolved.origin_y < 0) resolved.origin_y = resolved.origin_x + 4;
        if (resolved.origin_z < 0) resolved.origin_z = resolved.origin_x + 8;
    }

    resolved.velocity_x = FindArrayElement(list, "m_vecVelocity", 0);
    resolved.velocity_y = FindArrayElement(list, "m_vecVelocity", 1);
    resolved.velocity_z = FindArrayElement(list, "m_vecVelocity", 2);
    // Some builds expose the vector as one prop with no element metadata. The
    // three floats are contiguous by construction, so derive the tail from x.
    if (resolved.velocity_x >= 0) {
        if (resolved.velocity_y < 0) resolved.velocity_y = resolved.velocity_x + 4;
        if (resolved.velocity_z < 0) resolved.velocity_z = resolved.velocity_x + 8;
    }

    // Collision hull + step height for the avoid-collision hull sweeps. Same
    // vector-contiguity fallback as velocity; a missing prop stays -1 and reads
    // as zero at the call site, matching the original LookupNetvarOffset.
    resolved.mins_x = FindArrayElement(list, "m_vecMins", 0);
    resolved.mins_y = FindArrayElement(list, "m_vecMins", 1);
    resolved.mins_z = FindArrayElement(list, "m_vecMins", 2);
    if (resolved.mins_x >= 0) {
        if (resolved.mins_y < 0) resolved.mins_y = resolved.mins_x + 4;
        if (resolved.mins_z < 0) resolved.mins_z = resolved.mins_x + 8;
    }
    resolved.maxs_x = FindArrayElement(list, "m_vecMaxs", 0);
    resolved.maxs_y = FindArrayElement(list, "m_vecMaxs", 1);
    resolved.maxs_z = FindArrayElement(list, "m_vecMaxs", 2);
    if (resolved.maxs_x >= 0) {
        if (resolved.maxs_y < 0) resolved.maxs_y = resolved.maxs_x + 4;
        if (resolved.maxs_z < 0) resolved.maxs_z = resolved.maxs_x + 8;
    }
    resolved.step_size = FindPropInList(list, "m_flStepSize", nullptr).offset;

    static const char* const kPunchNames[] = {
        "m_aimPunchAngle", "m_vecPunchAngle", "m_Local.m_vecPunchAngle",
    };
    resolved.punch_x = FindFirstOf(list, kPunchNames, 3);
    if (resolved.punch_x >= 0) {
        // The punch vector is a float[3] on the same base prop.
        resolved.punch_y = FindArrayElement(list, "m_aimPunchAngle", 1);
        if (resolved.punch_y < 0) resolved.punch_y = FindArrayElement(list, "m_vecPunchAngle", 1);
        resolved.punch_z = FindArrayElement(list, "m_aimPunchAngle", 2);
        if (resolved.punch_z < 0) resolved.punch_z = FindArrayElement(list, "m_vecPunchAngle", 2);
        if (resolved.punch_y < 0) resolved.punch_y = resolved.punch_x + 4;
        if (resolved.punch_z < 0) resolved.punch_z = resolved.punch_x + 8;
    }

    static const char* const kViewPunchNames[] = {
        "m_vecViewPunchAngle", "m_viewPunchAngle", "m_Local.m_vecViewPunchAngle",
    };
    resolved.view_punch_x = FindFirstOf(list, kViewPunchNames, 3);
    if (resolved.view_punch_x >= 0) {
        resolved.view_punch_y = FindArrayElement(list, "m_vecViewPunchAngle", 1);
        if (resolved.view_punch_y < 0) {
            resolved.view_punch_y = FindArrayElement(list, "m_viewPunchAngle", 1);
        }
        resolved.view_punch_z = FindArrayElement(list, "m_vecViewPunchAngle", 2);
        if (resolved.view_punch_z < 0) {
            resolved.view_punch_z = FindArrayElement(list, "m_viewPunchAngle", 2);
        }
        if (resolved.view_punch_y < 0) resolved.view_punch_y = resolved.view_punch_x + 4;
        if (resolved.view_punch_z < 0) resolved.view_punch_z = resolved.view_punch_x + 8;
    }

    resolved.eye_pitch = FindArrayElement(list, "m_angEyeAngles", 0);
    resolved.eye_yaw   = FindArrayElement(list, "m_angEyeAngles", 1);

    static const char* const kLowerBodyNames[] = {
        "m_flLowerBodyYawTarget", "m_flLowerBodyYaw", "m_flLBY",
    };
    resolved.lower_body_yaw = FindFirstOf(list, kLowerBodyNames, 3);

    resolved.sim_time   = FindPropInList(list, "m_flSimulationTime", nullptr).offset;
    resolved.max_speed  = FindPropInList(list, "m_flMaxspeed", nullptr).offset;
    resolved.armor      = FindPropInList(list, "m_ArmorValue", nullptr).offset;
    resolved.ducked     = FindPropInList(list, "m_bDucked", nullptr).offset;
    resolved.fov        = FindPropInList(list, "m_iFOV", nullptr).offset;
    // m_iFOV only carries a Lua SetFOV override and reads 0 in normal play, which
    // is why the projection used to fall back to a hardcoded 90. m_iDefaultFOV is
    // the player's actual fov setting and is what the view is built from.
    resolved.fov_default = FindPropInList(list, "m_iDefaultFOV", nullptr).offset;
    resolved.active_weapon = FindPropInList(list, "m_hActiveWeapon", nullptr).offset;
    resolved.observer_mode = FindPropInList(list, "m_iObserverMode", nullptr).offset;
    resolved.observer_target = FindPropInList(list, "m_hObserverTarget", nullptr).offset;
    // GMod may network the usergroup as a string on C_GMOD_Player; when the
    // receive tables do not carry it the offset stays -1 and the row reports
    // unknown instead of inventing "user".
    resolved.usergroup = FindPropInList(list, "m_szUserGroup", nullptr).offset;
    if (resolved.usergroup < 0) {
        resolved.usergroup = FindPropInList(list, "m_iszUserGroup", nullptr).offset;
    }

    static const char* const kDuckAmountNames[] = {
        "m_flDuckAmount", "m_flDucktime", "m_Local.m_flDuckAmount",
    };
    resolved.duck_amount = FindFirstOf(list, kDuckAmountNames, 3);

    // Player armor is not networked on C_GMOD_Player here; the resource table is
    // the real source. Both arrays are resolved so the slot mapping can be
    // calibrated against a value that is independently known (local health)
    // instead of assuming an index base.
    // Every property has its own element stride. They used to share one
    // variable, so m_bAlive (bool, stride 1) overwrote the int-array stride 4
    // and the health calibration read unaligned.
    int resource_stride = 4;
    resolved.resource_health =
        FindResourceArray(list, "DT_PlayerResource", "m_iHealth", &resource_stride);
    int armor_stride = resource_stride;
    resolved.resource_armor =
        FindResourceArray(list, "DT_PlayerResource", "m_iArmor", &armor_stride);
    int ping_stride = resource_stride;
    resolved.resource_ping =
        FindResourceArray(list, "DT_PlayerResource", "m_iPing", &ping_stride);
    int team_stride = resource_stride;
    resolved.resource_team =
        FindResourceArray(list, "DT_PlayerResource", "m_iTeam", &team_stride);
    int frags_stride = resource_stride;
    resolved.resource_frags =
        FindResourceArray(list, "DT_PlayerResource", "m_iFrags", &frags_stride);
    int deaths_stride = resource_stride;
    resolved.resource_deaths =
        FindResourceArray(list, "DT_PlayerResource", "m_iDeaths", &deaths_stride);
    int alive_stride = 1;
    resolved.resource_alive =
        FindResourceArray(list, "DT_PlayerResource", "m_bAlive", &alive_stride);
    resolved.resource_stride = resource_stride;
    resolved.resource_alive_stride = alive_stride;

    if (resolved.team_num < 0 || resolved.health < 0) {
        error_ = "team or health property missing from every receive table";
        return false;
    }
    // A netvar offset beyond the entity allocation would mean a wrong property
    // matched, so refuse rather than read out of bounds later.
    if (!OffsetsPlausible(resolved)) {
        error_ = "resolved offset is implausible";
        return false;
    }

    WeaponOffsets weapon{};
    weapon.next_primary_attack = FindPropInList(list, "m_flNextPrimaryAttack", nullptr).offset;
    weapon.clip1               = FindPropInList(list, "m_iClip1", nullptr).offset;
    weapon.max_clip1           = FindPropInList(list, "m_iClip2", nullptr).offset;
    weapon.item_definition_index = FindPropInList(list, "m_iItemDefinitionIndex", nullptr).offset;
    if (weapon.item_definition_index < 0) {
        weapon.item_definition_index =
            FindPropSubstrInList(list, "ItemDefinition").offset;
    }
    const int weapon_values[] = {
        weapon.next_primary_attack, weapon.clip1, weapon.max_clip1,
        weapon.item_definition_index,
    };
    for (int value : weapon_values) {
        if (value > 0x10000) {
            error_ = "resolved weapon offset is implausible";
            return false;
        }
    }

    KW_INFO(Netvar,
            "offsets team=+0x%X health=+0x%X life=+0x%X dormant=+0x%X flags=+0x%X tickbase=+0x%X "
            "view=(+0x%X,+0x%X,+0x%X) vel=(+0x%X,+0x%X,+0x%X) punch=(+0x%X,+0x%X,+0x%X) "
            "origin=(+0x%X,+0x%X,+0x%X) "
            "eye=(+0x%X,+0x%X) observer=(+0x%X,+0x%X) simtime=+0x%X maxspeed=+0x%X armor=+0x%X duck=+0x%X duckamt=+0x%X "
            "fov=+0x%X fovdefault=+0x%X weapon=+0x%X | wnext=+0x%X clip=+0x%X clip2=+0x%X item=+0x%X "
            "| res health=+0x%X armor=+0x%X stride=%d",
            resolved.team_num, resolved.health, resolved.life_state, resolved.dormant,
            resolved.flags, resolved.tick_base,
            resolved.view_offset_x, resolved.view_offset_y, resolved.view_offset_z,
            resolved.velocity_x, resolved.velocity_y, resolved.velocity_z,
            resolved.punch_x, resolved.punch_y, resolved.punch_z,
            resolved.origin_x, resolved.origin_y, resolved.origin_z,
            resolved.eye_pitch, resolved.eye_yaw, resolved.observer_mode, resolved.observer_target, resolved.sim_time, resolved.max_speed,
            resolved.armor, resolved.ducked, resolved.duck_amount, resolved.fov,
            resolved.fov_default, resolved.active_weapon,
            weapon.next_primary_attack, weapon.clip1, weapon.max_clip1,
            weapon.item_definition_index, resolved.resource_health,
            resolved.resource_armor, resolved.resource_stride);
    debug::State("netvar.tickbase_offset", "+0x%X", resolved.tick_base);
    debug::State("netvar.health_offset", "+0x%X", resolved.health);
    debug::State("netvar.team_offset", "+0x%X", resolved.team_num);
    debug::State("netvar.simtime_offset", "+0x%X", resolved.sim_time);
    debug::State("netvar.weapon_offset", "+0x%X", resolved.active_weapon);

    offsets_ = resolved;
    weapon_ = weapon;
    table_count_ = tables;
    resolved_ = true;
    KW_INFO(Netvar, "property walk took %llu ms",
            static_cast<unsigned long long>(GetTickCount64() - started_ms));
    error_ = "";
    return true;
}

// True only for a pointer inside client.dll's own image. A vtable slot holding data, a pointer
// into another module, or a stale value is still "readable", and calling it jumps to an arbitrary
// address -- which is the shape of the crash this guards.
static bool InClientImage(const void* pointer) noexcept {
    static uintptr_t image_base = 0;
    static uintptr_t image_end = 0;
    if (image_base == 0) {
        HMODULE module = GetModuleHandleA("client.dll");
        if (!module) return false;
        const auto* dos = reinterpret_cast<const IMAGE_DOS_HEADER*>(module);
        if (dos->e_lfanew <= 0 || dos->e_lfanew > 0x1000) return false;
        const auto* nt = reinterpret_cast<const IMAGE_NT_HEADERS*>(
            reinterpret_cast<const uint8_t*>(module) + dos->e_lfanew);
        if (nt->OptionalHeader.SizeOfImage == 0) return false;
        image_base = reinterpret_cast<uintptr_t>(module);
        image_end = image_base + nt->OptionalHeader.SizeOfImage;
    }
    const uintptr_t address = reinterpret_cast<uintptr_t>(pointer);
    return address >= image_base && address < image_end;
}

bool NetvarResolver::Resolve(void* client_interface) noexcept {
    resolved_ = false;
    accepted_index_ = -1;
    table_count_ = 0;
    error_ = "unresolved";

    KW_INFO(Netvar, "resolve start client_iface=%p", client_interface);
    if (!client_interface || !ReadablePtr(client_interface)) {
        error_ = "client interface is not readable";
        KW_ERROR(Netvar, "resolve failed: %s", error_);
        return false;
    }
    void** vtable = *reinterpret_cast<void***>(client_interface);
    if (!ReadablePtr(vtable)) {
        error_ = "client vtable is not readable";
        KW_ERROR(Netvar, "resolve failed: %s", error_);
        return false;
    }
    debug::State("netvar.client_iface", "%p", client_interface);
    debug::State("netvar.vtable", "%p", static_cast<void*>(vtable));

    // Probe the plausible vtable slots; accept the first that validates as a real
    // ClientClass chain. Slot 8 is IBaseClientDLL::GetAllClasses on the live build
    // (verified by disassembly: mov rax,[global]; ret), so it is tried before the
    // unqualified neighbours. A wrong slot yields a pointer that fails the chain
    // validator instead of being trusted.
    static const int kCandidateSlots[] = {8, 7, 9, 10, 11};
    for (int index : kCandidateSlots) {
        void* fn = vtable[index];
        if (!ReadablePtr(fn)) {
            KW_TRACE(Netvar, "slot %d: unreadable", index);
            continue;
        }
        // Only ever call something that actually lives in client.dll. "Readable" is not enough:
        // a vtable slot that holds data, a pointer into another module, or a stale value is still
        // readable, and calling it jumps to an arbitrary address. That is how the client died as
        // soon as the resolver first ran with a map loaded.
        if (!InClientImage(fn)) {
            KW_TRACE(Netvar, "slot %d: %p outside client image", index, fn);
            continue;
        }
        KW_DEBUGLOG(Netvar, "slot %d: calling %p", index, fn);
        ClientClass* candidate = reinterpret_cast<GetAllClassesFn>(fn)(client_interface);
        KW_DEBUGLOG(Netvar, "slot %d: returned chain head %p", index, candidate);
        int tables = 0;
        if (!ValidClassChain(candidate, &tables)) {
            KW_DEBUGLOG(Netvar, "slot %d: chain rejected", index);
            continue;
        }
        if (!ResolveFromList(candidate)) {
            KW_WARN(Netvar, "slot %d: chain valid (%d nodes) but props failed: %s",
                    index, tables, error_);
            continue;
        }
        accepted_index_ = index;
        debug::State("netvar.slot", "%d", index);
        KW_INFO(Netvar, "resolved via slot %d: %d offsets, %d tables",
                index, ResolvedFieldCount(), table_count_);
        return true;
    }

    // Compare by value: error_ is a const char*, so `== "..."` would compare
    // pointers and silently fail under a merged string pool.
    if (std::strcmp(error_, "unresolved") == 0 || error_[0] == '\0') {
        error_ = "no vtable slot returned a usable ClientClass chain";
    }
    resolved_ = false;
    KW_ERROR(Netvar, "resolve failed: %s", error_);
    debug::State("netvar.error", "%s", error_);
    return false;
}

} // namespace kirkware::gameplay
