// Dormancy and concrete class identity for a live client entity.
//
// This build's receive tables carry no m_bDormant (exact and substring probes
// both come back empty), which is correct for Source: dormancy is not a
// networked property, it is IClientNetworkable::IsDormant().
//
// Reaching it took measurement, not guessing:
//
//   entity vtable slot 3 -> child is CCollisionProperty, not a networkable
//                           (its byte getter reads m_nSolidType: value 2 = BBOX)
//   entity list slot 3    -> GetClientEntity, bounds-check 0x3FFF   (verified)
//   entity list slot 0    -> the other index accessor, bounds 0x1FFF,
//                           i.e. GetClientNetworkable(int)
//
// Slot 0 reads `cmp edx,0x1FFF; ja fail; movsxd rax,edx; ...` and takes the slot
// number in edx, so its signature is (this, int) -> pointer like GetClientEntity.
//
// The dormant byte itself is found by code shape and never by calling a guessed
// slot: only a function that reads a member and returns is ever invoked.
#pragma once

#include "debug/kw_log.hpp"
#include "sdk/entity_rtti.hpp"
#include "sdk_interfaces.hpp"

#include <cstdint>
#include <cstdio>
#include <cstring>

namespace kirkware::gameplay {

enum class GetterShape { None, Pointer, Reference, Byte, Word };
enum class StoreShape { None, ByteDl, ByteAl };

struct DecodedAccess {
    GetterShape shape = GetterShape::None;
    StoreShape store = StoreShape::None;
    int offset = -1;

    bool IsByteGetter() const noexcept { return shape == GetterShape::Byte; }
    bool IsByteStore() const noexcept { return store != StoreShape::None; }
};

// Decodes a single "read or write one member, then return" body. MSVC emits both
// the disp8 (`41/51`) and disp32 (`81/91`) addressing forms for the same source,
// and the live helpers use disp32, so both have to be understood.
inline DecodedAccess DecodeAccess(const unsigned char* c) noexcept {
    DecodedAccess out;
    const auto disp32 = [c]() {
        return static_cast<int>(c[3]) | (c[4] << 8) | (c[5] << 16) | (c[6] << 24);
    };

    if (c[0] == 0x48 && c[1] == 0x8B) {  // mov rax, qword ptr [rcx+disp]
        if (c[2] == 0x41 && c[4] == 0xC3) { out.shape = GetterShape::Pointer; out.offset = c[3]; return out; }
        if (c[2] == 0x81 && c[7] == 0xC3) { out.shape = GetterShape::Pointer; out.offset = disp32(); return out; }
    }
    if (c[0] == 0x48 && c[1] == 0x8D) {  // lea rax, [rcx+disp]
        if (c[2] == 0x41 && c[4] == 0xC3) { out.shape = GetterShape::Reference; out.offset = c[3]; return out; }
        if (c[2] == 0x81 && c[7] == 0xC3) { out.shape = GetterShape::Reference; out.offset = disp32(); return out; }
    }
    if (c[0] == 0x0F && c[1] == 0xB6) {  // movzx eax, byte ptr [rcx+disp]
        if (c[2] == 0x41 && c[4] == 0xC3) { out.shape = GetterShape::Byte; out.offset = c[3]; return out; }
        if (c[2] == 0x81 && c[7] == 0xC3) { out.shape = GetterShape::Byte; out.offset = disp32(); return out; }
    }
    if (c[0] == 0x8A) {  // mov al, byte ptr [rcx+disp]
        if (c[1] == 0x41 && c[3] == 0xC3) { out.shape = GetterShape::Byte; out.offset = c[2]; return out; }
        if (c[1] == 0x81 && c[6] == 0xC3) {
            out.shape = GetterShape::Byte;
            out.offset = static_cast<int>(c[2]) | (c[3] << 8) | (c[4] << 16) | (c[5] << 24);
            return out;
        }
    }
    if (c[0] == 0x0F && c[1] == 0xB7) {  // movzx eax, word ptr [rcx+disp]
        if (c[2] == 0x41 && c[4] == 0xC3) { out.shape = GetterShape::Word; out.offset = c[3]; return out; }
        if (c[2] == 0x81 && c[7] == 0xC3) { out.shape = GetterShape::Word; out.offset = disp32(); return out; }
    }
    if (c[0] == 0x88) {  // mov byte ptr [rcx+disp], dl|al  (SetDormant(bool))
        const StoreShape kind =
            (c[1] == 0x51 || c[1] == 0x91) ? StoreShape::ByteDl : StoreShape::ByteAl;
        if ((c[1] == 0x51 || c[1] == 0x41) && c[3] == 0xC3) {
            out.store = kind;
            out.offset = c[2];
            return out;
        }
        if ((c[1] == 0x91 || c[1] == 0x81) && c[6] == 0xC3) {
            out.store = kind;
            out.offset = static_cast<int>(c[2]) | (c[3] << 8) | (c[4] << 16) | (c[5] << 24);
            return out;
        }
    }
    return out;
}

// IClientEntityList slot for GetClientNetworkable(int). Measured: bounds-check
// 0x1FFF, slot number in edx, returns a pointer. Distinguished from slot 3
// (GetClientEntity, bounds 0x3FFF) by the bound and by returning a networkable.
inline constexpr std::uint32_t kEntityListSlotGetClientNetworkable = 0;

class NetworkableInfo {
public:
    static const char* RttiClassName(void* entity) noexcept {
        const char* decorated = sdk::EntityRttiName(entity);
        if (!decorated) return nullptr;
        const char* concrete = std::strstr(decorated, "C_");
        return concrete ? concrete : nullptr;
    }

    static bool ClassName(void* entity, char* out, std::size_t capacity) noexcept {
        if (!out || capacity == 0) return false;
        out[0] = '\0';
        const char* name = RttiClassName(entity);
        if (!name) return false;
        std::size_t length = 0;
        while (name[length] && name[length] != '@' && length + 1 < capacity) {
            out[length] = name[length];
            ++length;
        }
        out[length] = '\0';
        return length > 0;
    }

    bool IsResolved() const noexcept { return resolved_; }
    int DormantOffset() const noexcept { return dormant_offset_; }
    int Slot() const noexcept { return slot_; }

    // Reads the dormant byte directly; no engine call beyond the list accessor.
    bool IsDormant(int entnum) const noexcept {
        if (!resolved_ || entnum <= 0 || dormant_offset_ < 0) return false;
        void* networkable = Networkable(entnum);
        if (!Readable(networkable, dormant_offset_ + 1)) return false;
        return *reinterpret_cast<const unsigned char*>(
                   static_cast<const unsigned char*>(networkable) + dormant_offset_) != 0;
    }

    // Resolves the dormant byte once, from any live entity slot.
    bool Probe(int entnum) noexcept {
        if (resolved_) return true;
        void* networkable = Networkable(entnum);
        if (!Readable(networkable, 8)) {
            KW_WARN(Netvar, "dormant byte: entity list slot %u gave no networkable for %d",
                    kEntityListSlotGetClientNetworkable, entnum);
            return false;
        }
        void** vmt = *reinterpret_cast<void***>(networkable);
        if (!vmt || !sdk::IsReadableImagePointer(vmt, sizeof(void*) * 4)) return false;
        DumpDiagnostics(networkable, vmt);
        return ResolveWithin(networkable, vmt);
    }

private:
    using ListAccessorFn = void* (*)(void*, int);

    // The networkable object lives in the entity list's own array, so only the
    // vtable pointer is inside the image. Readability is checked generally.
    static bool Readable(const void* pointer, std::size_t bytes) noexcept {
        if (!pointer) return false;
        MEMORY_BASIC_INFORMATION info{};
        if (!VirtualQuery(pointer, &info, sizeof(info))) return false;
        if (info.State != MEM_COMMIT) return false;
        if (info.Protect & (PAGE_NOACCESS | PAGE_GUARD)) return false;
        const auto start = reinterpret_cast<std::uintptr_t>(pointer);
        const auto region_end =
            reinterpret_cast<std::uintptr_t>(info.BaseAddress) + info.RegionSize;
        return start + bytes <= region_end;
    }

    static void* Networkable(int entnum) noexcept {
        auto* list = sdk::g_int.entity_list;
        if (!list || entnum <= 0) return nullptr;
        void** vmt = *reinterpret_cast<void***>(list);
        if (!vmt || !sdk::IsReadableImagePointer(vmt, sizeof(void*) * 8)) return nullptr;
        if (!vmt[kEntityListSlotGetClientNetworkable]) return nullptr;
        if (!sdk::IsReadableImagePointer(vmt[kEntityListSlotGetClientNetworkable], 8)) {
            return nullptr;
        }
        return reinterpret_cast<ListAccessorFn>(
            vmt[kEntityListSlotGetClientNetworkable])(list, entnum);
    }

    static void DumpVtable(const char* tag, void** vmt, int slots) noexcept {
        if (!vmt) return;
        for (int slot = 0; slot < slots; ++slot) {
            const void* fn = vmt[slot];
            if (!fn || !sdk::IsReadableImagePointer(fn, 12)) continue;
            const auto* code = static_cast<const unsigned char*>(fn);
            char hex[64]{};
            int written = 0;
            for (int i = 0; i < 12 && written + 4 < static_cast<int>(sizeof(hex)); ++i) {
                written += std::snprintf(hex + written,
                                         sizeof(hex) - static_cast<std::size_t>(written),
                                         "%02X ", code[i]);
            }
            KW_INFO(Netvar, "%s slot %2d: %s", tag, slot, hex);
        }
    }

    static void DumpDiagnostics(void* networkable, void** vmt) noexcept {
        static bool dumped = false;
        if (dumped) return;
        dumped = true;
        DumpVtable("networkable", vmt, 20);
    }

    // The live IsDormant is a *guarded* byte read, not a bare one:
    //
    //   cmp dword ptr [rcx+0x78], -1     ; handle invalid?
    //   je  .false
    //   movzx eax, byte ptr [rcx+0x1F2] ; m_bDormant
    //
    // so neither a plain byte getter nor a setter pair exists. This shape is
    // specific enough to be safe: a bounds/sentinel compare followed by a single
    // byte load and return. The offset is taken from the load.
    static bool FindGuardedBoolByte(const unsigned char* code, int* offset_out) noexcept {
        bool guard = false;
        for (int i = 0; i < 24; ++i) {
            if (code[i] == 0x83 && code[i + 1] == 0x79 && code[i + 3] == 0xFF) guard = true;
            if (code[i] == 0x0F && code[i + 1] == 0xB6 && code[i + 2] == 0x81) {
                const int offset = static_cast<int>(code[i + 3]) | (code[i + 4] << 8) |
                                   (code[i + 5] << 16) | (code[i + 6] << 24);
                if (offset <= 0 || offset > 0x10000) continue;
                if (!guard) continue;
                if (offset_out) *offset_out = offset;
                return true;
            }
        }
        return false;
    }

    // The dormant flag is the only byte member with both a byte getter and a
    // store to the same byte. Small enums also compile to byte getters, so the
    // live value must additionally be a real bool.
    bool ResolveWithin(void* networkable, void** vmt) noexcept {
        struct Accessor {
            int slot;
            int offset;
        };
        Accessor loads[24];
        Accessor stores[24];
        int load_count = 0;
        int store_count = 0;

        for (int slot = 0; slot < 24; ++slot) {
            const void* fn = vmt[slot];
            if (!fn || !sdk::IsReadableImagePointer(fn, 12)) continue;
            const auto* code = static_cast<const unsigned char*>(fn);
            const DecodedAccess access = DecodeAccess(code);
            if (access.offset <= 0 || access.offset > 0x10000) continue;
            if (access.IsByteStore() && store_count < 24) {
                stores[store_count++] = {slot, access.offset};
                continue;
            }
            if (access.IsByteGetter() && load_count < 24) {
                loads[load_count++] = {slot, access.offset};
            }
        }

        // Guarded shape first: it is what this build actually emits.
        for (int slot = 0; slot < 24; ++slot) {
            const void* fn = vmt[slot];
            if (!fn || !sdk::IsReadableImagePointer(fn, 32)) continue;
            int offset = -1;
            if (!FindGuardedBoolByte(static_cast<const unsigned char*>(fn), &offset)) continue;
            const unsigned char value = *reinterpret_cast<const unsigned char*>(
                static_cast<const unsigned char*>(networkable) + offset);
            if (value > 1) continue;
            dormant_offset_ = offset;
            slot_ = slot;
            resolved_ = true;
            KW_INFO(Netvar,
                    "dormant byte = networkable+0x%X (guarded getter, slot %d); "
                    "live read=%d",
                    dormant_offset_, slot_, static_cast<int>(value));
            return true;
        }

        for (int l = 0; l < load_count; ++l) {
            int setter_slot = -1;
            for (int s = 0; s < store_count; ++s) {
                if (stores[s].offset != loads[l].offset) continue;
                setter_slot = stores[s].slot;
                break;
            }
            if (setter_slot < 0) continue;
            const unsigned char value = *reinterpret_cast<const unsigned char*>(
                static_cast<const unsigned char*>(networkable) + loads[l].offset);
            if (value > 1) continue;

            dormant_offset_ = loads[l].offset;
            slot_ = loads[l].slot;
            resolved_ = true;
            KW_INFO(Netvar,
                    "dormant byte = networkable+0x%X (getter slot %d, setter slot %d); "
                    "live read=%d",
                    dormant_offset_, loads[l].slot, setter_slot, static_cast<int>(value));
            return true;
        }
        KW_WARN(Netvar, "dormant byte: %d byte getter(s), %d store(s), no bool pair",
                load_count, store_count);
        return false;
    }

    bool resolved_ = false;
    int dormant_offset_ = -1;
    int slot_ = -1;
};

}  // namespace kirkware::gameplay
