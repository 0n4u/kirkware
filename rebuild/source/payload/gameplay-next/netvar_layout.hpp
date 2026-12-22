// Source engine receive-table layouts (x86-64), kept in one place so the
// resolver and its offline test compile against the same offsets instead of two
// copies drifting apart.
//
// These are the engine's own structures, not recovered payload members: the
// resolver walks them at runtime and never assumes a payload offset.
#pragma once

#include <cstddef>
#include <cstdint>

namespace kirkware::gameplay::recv {

struct RecvTable;

struct RecvProp {
    char* name;                // +0x00
    int type;                  // +0x08  (6 = DPT_DataTable)
    int flags;                 // +0x0C
    int string_buffer_size;    // +0x10
    bool inside_array;         // +0x14
    std::byte pad0[3]{};       // +0x15
    const void* extra_data;    // +0x18
    RecvProp* array_prop;      // +0x20
    void* array_length_proxy;  // +0x28
    void* proxy_fn;            // +0x30
    void* data_table_proxy;    // +0x38
    RecvTable* data_table;     // +0x40
    int offset;                // +0x48
    int element_stride;        // +0x4C
    int elements;              // +0x50
    // Source 2013/GMod x64 carries this trailing field; omitting it makes
    // sizeof(RecvProp) 0x58 and every prop after the first is misread. The live
    // client build reports 0x60 spacing (verified against DT_BasePlayer).
    const char* parent_array_prop_name; // +0x58
};

struct RecvTable {
    RecvProp* props;           // +0x00
    int prop_count;            // +0x08
    std::byte pad0[4]{};       // +0x0C
    void* decoder;             // +0x10
    char* net_table_name;      // +0x18
    bool initialized;          // +0x20
    bool in_main_list;         // +0x21
    std::byte pad1[6]{};       // +0x22
};

struct ClientClass {
    void* create_fn;           // +0x00
    void* create_event_fn;     // +0x08
    char* network_name;        // +0x10
    RecvTable* recv_table;     // +0x18
    ClientClass* next;         // +0x20
    int class_id;              // +0x28
    std::byte pad0[4]{};       // +0x2C
};

inline constexpr int kPropTypeDataTable = 6;

} // namespace kirkware::gameplay::recv
