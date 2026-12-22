#include "lua_memory.hpp"

#include "lua_bind.hpp"

#include "debug/kw_log.hpp"

#include <windows.h>
#include <psapi.h>
#include <winternl.h>
#include <intrin.h>

#include <algorithm>
#include <array>
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>

// secret.memory — 1:1 port of INTERSTELLAR_NAMESPACE::Memory from
// interstellar_memory.cpp (interstellar-263902bad4d272e496bbd49a50da0992863ee023).
// The payload is Windows-only, so the __linux branches of the source are not
// compiled here; the Windows behaviour is the measured behaviour recorded in
// research/reconstruction/contracts/memory.md.
namespace kirkware::lua {
namespace {

// One binding table per translation unit, resolved against the game's own
// lua_shared.dll (never a private second instance).
static auto& b = Resolve();

constexpr int kRegistryIndex = -10000;  // LUA_REGISTRYINDEX
constexpr int kTypeBoolean = 1;         // LUA_TBOOLEAN
constexpr int kTypeTable = 5;           // LUA_TTABLE
constexpr int kTypeUserdata = 7;        // LUA_TUSERDATA

// Class::spawn stores { data, type }. The exact upstream type bytes are
// per-state allocation counters (Class::create offsets start at 51); the port
// only requires that the two classes never share a byte.
constexpr unsigned char kAddressType = 1;
constexpr unsigned char kModuleType = 2;

struct ClassUdata {
    void* data;
    unsigned char type;
};

struct memory_module {
    std::string name;
    uintptr_t address;
    uintptr_t base;
    size_t size;
};

// Registry keys for the cached class metatables. The identities are the tag
// addresses themselves; each Lua state has its own registry, so the same tag
// is safe across states.
static char g_address_tag = 0;
static char g_module_tag = 0;

// ---------------------------------------------------------------------------
// Class::check / Class::spawn equivalents
// ---------------------------------------------------------------------------

static void* check_class(LuaState* L, int index, unsigned char type, const char* name) {
    // Class::check begins with luaL_checkuserdata: a non-userdata argument
    // raises the standard "userdata expected" error first.
    if (!b.isuserdata(L, index) || b.type(L, index) != kTypeUserdata) {
        b.checktype(L, index, kTypeUserdata);
        return nullptr;
    }

    auto* udata = static_cast<ClassUdata*>(b.touserdata(L, index));
    if (udata == nullptr || udata->type != type) {
        b.error(L, "invalid userdata class, expected %s", name);
        return nullptr;
    }
    return udata->data;
}

static void* check_address(LuaState* L, int index) {
    return check_class(L, index, kAddressType, "address");
}

static void* check_module(LuaState* L, int index) {
    auto* module = static_cast<memory_module*>(check_class(L, index, kModuleType, "module"));
    return module != nullptr ? reinterpret_cast<void*>(module->address) : nullptr;
}

// ---------------------------------------------------------------------------
// Address class
// ---------------------------------------------------------------------------

static void push_address(LuaState* L, void* addr);

int address__tostring(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));
    char text[40];
    std::snprintf(text, sizeof(text), "address: 0x%llx",
                  static_cast<unsigned long long>(reinterpret_cast<uintptr_t>(address)));
    b.pushcstring(L, text);
    return 1;
}

int address__add(LuaState* L) {
    auto* a = static_cast<char*>(check_address(L, 1));
    auto* b_ = static_cast<char*>(check_address(L, 2));
    push_address(L, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a) + reinterpret_cast<uintptr_t>(b_)));
    return 1;
}

int address__sub(LuaState* L) {
    auto* a = static_cast<char*>(check_address(L, 1));
    auto* b_ = static_cast<char*>(check_address(L, 2));
    push_address(L, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(a) - reinterpret_cast<uintptr_t>(b_)));
    return 1;
}

static void ensure_address_metatable(LuaState* L) {
    b.pushlightuserdata(L, &g_address_tag);
    if (b.rawget(L, kRegistryIndex) == kTypeTable) {
        return;  // metatable left on the stack
    }
    b.settop(L, b.gettop(L) - 1);  // drop the nil result

    b.createtable(L, 0, 3);

    b.pushcclosure(L, address__tostring, 0);
    b.setfield(L, -2, "__tostring");

    b.pushcclosure(L, address__add, 0);
    b.setfield(L, -2, "__add");

    b.pushcclosure(L, address__sub, 0);
    b.setfield(L, -2, "__sub");

    b.pushlightuserdata(L, &g_address_tag);
    b.pushvalue(L, -2);
    b.rawset(L, kRegistryIndex);
}

static void push_address(LuaState* L, void* addr) {
    ensure_address_metatable(L);  // stack: metatable

    auto* udata = static_cast<ClassUdata*>(b.newuserdata(L, sizeof(ClassUdata)));
    udata->data = addr;
    udata->type = kAddressType;

    b.pushvalue(L, -2);
    b.setmetatable(L, -2);
    b.remove(L, -2);
}

// ---------------------------------------------------------------------------
// Module class
// ---------------------------------------------------------------------------

static void push_module(LuaState* L, const std::string& name, HMODULE hModule, const MODULEINFO& moduleInfo);

int module__tostring(LuaState* L) {
    auto* module = static_cast<memory_module*>(check_class(L, 1, kModuleType, "module"));
    std::string text = "module: " + module->name;
    b.pushlstring(L, text.data(), text.size());
    return 1;
}

int module__index(LuaState* L) {
    auto* module = static_cast<memory_module*>(check_class(L, 1, kModuleType, "module"));

    std::size_t length = 0;
    const char* raw = b.checklstring(L, 2, &length);
    std::string index(raw, length);

    if (index == "name") {
        b.pushlstring(L, module->name.data(), module->name.size());
        return 1;
    }
    if (index == "address") {
        push_address(L, reinterpret_cast<void*>(module->address));
        return 1;
    }
    if (index == "base") {
        push_address(L, reinterpret_cast<void*>(module->base));
        return 1;
    }
    if (index == "size") {
        b.pushnumber(L, static_cast<double>(module->size));
        return 1;
    }

    return 0;
}

int module__gc(LuaState* L) {
    if (b.isuserdata(L, 1) && b.type(L, 1) == kTypeUserdata) {
        auto* udata = static_cast<ClassUdata*>(b.touserdata(L, 1));
        if (udata != nullptr && udata->type == kModuleType) {
            delete static_cast<memory_module*>(udata->data);
        }
    }
    return 0;
}

static void ensure_module_metatable(LuaState* L) {
    b.pushlightuserdata(L, &g_module_tag);
    if (b.rawget(L, kRegistryIndex) == kTypeTable) {
        return;  // metatable left on the stack
    }
    b.settop(L, b.gettop(L) - 1);

    b.createtable(L, 0, 3);

    b.pushcclosure(L, module__tostring, 0);
    b.setfield(L, -2, "__tostring");

    b.pushcclosure(L, module__index, 0);
    b.setfield(L, -2, "__index");

    b.pushcclosure(L, module__gc, 0);
    b.setfield(L, -2, "__gc");

    b.pushlightuserdata(L, &g_module_tag);
    b.pushvalue(L, -2);
    b.rawset(L, kRegistryIndex);
}

static void push_module(LuaState* L, const std::string& name, HMODULE hModule, const MODULEINFO& moduleInfo) {
    auto* mem_module = new memory_module{
        name,
        static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(hModule)),
        static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(moduleInfo.lpBaseOfDll)),
        static_cast<size_t>(moduleInfo.SizeOfImage)};

    ensure_module_metatable(L);  // stack: metatable

    auto* udata = static_cast<ClassUdata*>(b.newuserdata(L, sizeof(ClassUdata)));
    udata->data = mem_module;
    udata->type = kModuleType;

    b.pushvalue(L, -2);
    b.setmetatable(L, -2);
    b.remove(L, -2);
}

// ---------------------------------------------------------------------------
// Windows PEB helpers (identical to the source's Windows branch)
// ---------------------------------------------------------------------------

typedef struct T_LDR_DATA_TABLE_ENTRY {
    LIST_ENTRY InLoadOrderLinks;
    LIST_ENTRY InMemoryOrderLinks;
    LIST_ENTRY InInitializationOrderLinks;
    PVOID DllBase;
    PVOID EntryPoint;
    ULONG SizeOfImage;
    UNICODE_STRING FullDllName;
    UNICODE_STRING BaseDllName;
} T_LDR_DATA_TABLE_ENTRY, *P_LDR_DATA_TABLE_ENTRY;

std::string UnicodeStringToString(const UNICODE_STRING& unicodeStr) {
    if (!unicodeStr.Buffer || unicodeStr.Length == 0) {
        return "";
    }

    int sizeNeeded = WideCharToMultiByte(CP_UTF8, 0, unicodeStr.Buffer, unicodeStr.Length / sizeof(wchar_t),
                                         nullptr, 0, nullptr, nullptr);
    if (sizeNeeded == 0) {
        return "";
    }

    std::string utf8String(sizeNeeded, '\0');
    WideCharToMultiByte(CP_UTF8, 0, unicodeStr.Buffer, unicodeStr.Length / sizeof(wchar_t), &utf8String[0],
                        sizeNeeded, nullptr, nullptr);

    return utf8String;
}

// ---------------------------------------------------------------------------
// Memory validity / page protection (Windows branch verbatim)
// ---------------------------------------------------------------------------

bool is_valid_read(void* address, size_t size) {
    // interstellar_memory.cpp:340-346, Windows branch verbatim.
    return address != nullptr && !IsBadReadPtr(address, size);
}

bool is_valid_write(void* address, size_t size) {
    return address != nullptr && !IsBadWritePtr(address, size);
}

bool is_writable(void* addr) {
    MEMORY_BASIC_INFORMATION mbi;
    if (VirtualQuery(addr, &mbi, sizeof(mbi)) == 0) return false;

    DWORD protect = mbi.Protect;
    if ((protect & PAGE_GUARD) || (protect & PAGE_NOACCESS)) return false;

    return (protect & PAGE_READWRITE) || (protect & PAGE_EXECUTE_READWRITE) || (protect & PAGE_WRITECOPY) ||
           (protect & PAGE_EXECUTE_WRITECOPY);
}

bool make_writeable(void* addr, bool writeable) {
    DWORD oldProtect;
    MEMORY_BASIC_INFORMATION mbi;

    if (VirtualQuery(addr, &mbi, sizeof(mbi)) == 0) return false;

    DWORD newProtect = mbi.Protect;

    if (writeable) {
        if (newProtect & PAGE_EXECUTE_READ) newProtect = PAGE_EXECUTE_READWRITE;
        else if (newProtect & PAGE_READONLY) newProtect = PAGE_READWRITE;
        else if (newProtect & PAGE_EXECUTE) newProtect = PAGE_EXECUTE_READWRITE;
        else newProtect = PAGE_READWRITE;
    } else {
        if (newProtect & PAGE_EXECUTE_READWRITE) newProtect = PAGE_EXECUTE_READ;
        else if (newProtect & PAGE_READWRITE) newProtect = PAGE_READONLY;
        else if (newProtect & PAGE_EXECUTE_READWRITE) newProtect = PAGE_EXECUTE_READ;
        else newProtect = PAGE_READONLY;
    }

    return VirtualProtect(addr, 1, newProtect, &oldProtect) != 0;
}

// ---------------------------------------------------------------------------
// AOB scanners (verbatim)
// ---------------------------------------------------------------------------

static auto _wc(std::string_view pattern) noexcept {
    std::array<std::size_t, 256> table;

    auto lastWildcard = pattern.rfind('?');
    if (lastWildcard == std::string_view::npos)
        lastWildcard = 0;

    const auto defaultShift = (std::max)(std::size_t(1), pattern.length() - 1 - lastWildcard);
    table.fill(defaultShift);

    for (auto i = lastWildcard; i < pattern.length() - 1; ++i)
        table[static_cast<std::uint8_t>(pattern[i])] = pattern.length() - 1 - i;

    return table;
}

void* scanner_locate(void* hndle, std::size_t& module_size) noexcept {
    void* module_base = nullptr;
    module_size = 0;

    if (MODULEINFO moduleInfo; GetModuleInformation(GetCurrentProcess(), (HMODULE)hndle, &moduleInfo,
                                                    sizeof(moduleInfo))) {
        module_base = moduleInfo.lpBaseOfDll;
        module_size = moduleInfo.SizeOfImage;
    }

    if (!module_base || !module_size) return nullptr;

    return (void*)module_base;
}

char* scan_hex(void* hndle, std::string pattern) noexcept {
    std::size_t module_size = 0;
    void* module_base = scanner_locate(hndle, module_size);
    if (!module_base || !module_size) return nullptr;

    if (module_base && module_size) {
        int lastIdx = pattern.length() - 1;
        const auto Wildcards = _wc(pattern);

        auto start = static_cast<const char*>(module_base);
        const auto end = start + module_size - pattern.length();

        while (start <= end) {
            int i = lastIdx;
            while (i >= 0 && (pattern[i] == '?' || start[i] == pattern[i]))
                --i;

            if (i < 0) {
                return (char*)start;
            }

            start += Wildcards[static_cast<std::uint8_t>(start[lastIdx])];
        }
    }

    return nullptr;
}

char* scan_ida(void* hndle, const std::string& pattern) noexcept {
    std::string hex_string_no_spaces;
    for (char ch : pattern) {
        if (!std::isspace(static_cast<unsigned char>(ch))) {
            hex_string_no_spaces += ch;
        }
    }

    std::string hex_pattern;
    for (size_t i = 0; i < hex_string_no_spaces.size(); ++i) {
        if (hex_string_no_spaces[i] == '?') {
            hex_pattern.push_back('?');
            continue;
        }
        if (i + 1 >= hex_string_no_spaces.size()) break;
        std::string byte_str = hex_string_no_spaces.substr(i, 2);
        unsigned char byte_val = static_cast<unsigned char>(std::stoul(byte_str, nullptr, 16));
        hex_pattern.push_back(byte_val);
        ++i;
    }

    return scan_hex(hndle, hex_pattern);
}

// ---------------------------------------------------------------------------
// Typed read/write bodies
// ---------------------------------------------------------------------------

template <typename T>
int read_number(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    if (!is_valid_read(address, sizeof(T))) {
        return b.error(L, "invalid read access at address %p", (void*)address);
    }

    b.pushnumber(L, static_cast<double>(*reinterpret_cast<T*>(address)));
    return 1;
}

int read_bool(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    if (!is_valid_read(address, sizeof(bool))) {
        return b.error(L, "invalid read access at address %p", (void*)address);
    }

    b.pushboolean(L, *reinterpret_cast<bool*>(address) ? 1 : 0);
    return 1;
}

int read_char(LuaState* L) { return read_number<char>(L); }
int read_uchar(LuaState* L) { return read_number<unsigned char>(L); }
int read_short(LuaState* L) { return read_number<short>(L); }
int read_ushort(LuaState* L) { return read_number<unsigned short>(L); }
int read_int(LuaState* L) { return read_number<int>(L); }
int read_uint(LuaState* L) { return read_number<unsigned int>(L); }
int read_long(LuaState* L) { return read_number<long>(L); }
int read_ulong(LuaState* L) { return read_number<unsigned long>(L); }
int read_float(LuaState* L) { return read_number<float>(L); }
int read_double(LuaState* L) { return read_number<double>(L); }

int read_sequence(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));
    unsigned int size = static_cast<unsigned int>(b.checknumber(L, 2));

    if (!is_valid_read(address, sizeof(unsigned char) * size)) {
        return b.error(L, "invalid read access at address %p", (void*)address);
    }

    char* buffer = new char[size];
    std::memcpy(buffer, address, size);

    std::string hex_string;
    hex_string.reserve(static_cast<std::size_t>(size) * 3);
    char byte_text[8];
    for (unsigned int i = 0; i < size; ++i) {
        // std::hex formatting from the source: two lowercase digits plus a
        // trailing space per byte. DOCS: the docs example shows "A1 B2 C3";
        // the measured body emits lowercase.
        std::snprintf(byte_text, sizeof(byte_text), "%02x ",
                      static_cast<unsigned int>(static_cast<unsigned char>(buffer[i])));
        hex_string += byte_text;
    }

    b.pushlstring(L, hex_string.data(), hex_string.size());
    delete[] buffer;

    return 1;
}

int read_address(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    if (!is_valid_read(address, sizeof(void*))) {
        return b.error(L, "invalid read access at address %p", (void*)address);
    }

    push_address(L, *reinterpret_cast<void**>(address));
    return 1;
}

template <typename T>
int write_number(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    if (!is_valid_write(address, sizeof(T))) {
        return b.error(L, "invalid write access at address %p", (void*)address);
    }

    bool writeable = is_writable(address);

    if (!writeable) {
        if (!make_writeable(address, true)) {
            return b.error(L, "failed to change page protection rules on %p", (void*)address);
        }
    }

    *reinterpret_cast<T*>(address) = static_cast<T>(b.checknumber(L, 2));

    if (!writeable) {
        if (!make_writeable(address, false)) {
            return b.error(L, "failed to restore page protection rules on %p", (void*)address);
        }
    }

    return 0;
}

int write_bool(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    if (!is_valid_write(address, sizeof(bool))) {
        return b.error(L, "invalid write access at address %p", (void*)address);
    }

    b.checktype(L, 2, kTypeBoolean);
    *reinterpret_cast<bool*>(address) = b.toboolean(L, 2) != 0;
    return 0;
}

int write_char(LuaState* L) { return write_number<char>(L); }
int write_uchar(LuaState* L) { return write_number<unsigned char>(L); }
int write_short(LuaState* L) { return write_number<short>(L); }
int write_ushort(LuaState* L) { return write_number<unsigned short>(L); }
int write_int(LuaState* L) { return write_number<int>(L); }
int write_uint(LuaState* L) { return write_number<unsigned int>(L); }
int write_long(LuaState* L) { return write_number<long>(L); }
int write_ulong(LuaState* L) { return write_number<unsigned long>(L); }
int write_float(LuaState* L) { return write_number<float>(L); }
int write_double(LuaState* L) { return write_number<double>(L); }

int write_sequence(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    std::size_t hex_length = 0;
    const char* raw_hex = b.checklstring(L, 2, &hex_length);
    std::string hex_string(raw_hex, hex_length);
    unsigned int size = static_cast<unsigned int>(b.checknumber(L, 3));

    if (!is_valid_write(address, sizeof(unsigned char) * size)) {
        return b.error(L, "invalid write access at address %p", (void*)address);
    }

    std::string hex_string_no_spaces;
    for (char ch : hex_string) {
        if (!std::isspace(static_cast<unsigned char>(ch))) {
            hex_string_no_spaces += ch;
        }
    }

    if (hex_string_no_spaces.length() != static_cast<size_t>(size * 2)) {
        char message[96];
        std::snprintf(message, sizeof(message), "expected %u characters, got %zu", size * 2,
                      hex_string_no_spaces.length());
        return b.error(L, "%s", message);
    }

    for (char ch : hex_string_no_spaces) {
        if (!std::isspace(static_cast<unsigned char>(ch)) && !std::isxdigit(static_cast<unsigned char>(ch))) {
            return b.error(L, "invalid hex string: '%s'", hex_string_no_spaces.c_str());
        }
    }

    bool writeable = is_writable(address);

    if (!writeable) {
        if (!make_writeable(address, true)) {
            return b.error(L, "failed to change page protection rules on %p", (void*)address);
        }
    }

    for (unsigned int i = 0; i < size; ++i) {
        std::string byte_str = hex_string_no_spaces.substr(i * 2, 2);
        unsigned char byte_val = static_cast<unsigned char>(std::stoul(byte_str, nullptr, 16));
        address[i] = byte_val;
    }

    if (!writeable) {
        if (!make_writeable(address, false)) {
            return b.error(L, "failed to restore page protection rules on %p", (void*)address);
        }
    }

    return 0;
}

int write_address(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));

    // Verbatim from the source: write.address reports the read error string.
    if (!is_valid_read(address, sizeof(void*))) {
        return b.error(L, "invalid read access at address %p", (void*)address);
    }

    bool writeable = is_writable(address);

    if (!writeable) {
        if (!make_writeable(address, true)) {
            return b.error(L, "failed to change page protection rules on %p", (void*)address);
        }
    }

    auto* data = static_cast<char*>(check_address(L, 2));
    *reinterpret_cast<char**>(address) = data;

    if (!writeable) {
        if (!make_writeable(address, false)) {
            return b.error(L, "failed to restore page protection rules on %p", (void*)address);
        }
    }

    return 0;
}

// ---------------------------------------------------------------------------
// Module / address handlers
// ---------------------------------------------------------------------------

int l_address(LuaState* L) {
    // interstellar_memory.cpp:499-531, in source order. lua_isstring is true
    // for numbers too, so a numeric argument goes through luaL_checkcstring
    // and is parsed as hexadecimal text (address(255) is 0x255, not 255).
    if (b.isstring(L, 1)) {
        std::size_t length = 0;
        const char* raw = b.checklstring(L, 1, &length);
        std::string addr(raw, length);
        char* end = nullptr;
        uintptr_t value = std::strtoull(addr.c_str(), &end, 16);
        if (*end != '\0') return 0;
        push_address(L, reinterpret_cast<void*>(value));
        return 1;
    }

    if (b.iscfunction(L, 1)) {
        // LuaJIT's lua_topointer returns func->c.f for a C closure and the
        // GCproto* for a Lua closure, which is exactly the pair of branches
        // below (func->c.f / funcproto(funcV(value))).
        push_address(L, const_cast<void*>(b.topointer(L, 1)));
        return 1;
    }

    if (b.isfunction(L, 1)) {
        push_address(L, const_cast<void*>(b.topointer(L, 1)));
        return 1;
    }

    if (b.isuserdata(L, 1)) {
        push_address(L, b.touserdata(L, 1));
        return 1;
    }

    // The source's final fallback is luaL_checknumber, which raises the
    // standard "number expected" error for every other type.
    (void)b.checknumber(L, 1);
    return 0;
}

int l_modules(LuaState* L) {
    b.createtable(L, 0, 0);

    int slot = 1;

    // DEVIATION: accepts __x86_64__ as well as _M_X64 because the payload is
    // built with clang/mingw, which does not define the MSVC macro.
#if defined(_M_X64) || defined(__x86_64__)
    PPEB Peb = (PPEB)__readgsqword(0x60);
#else
    PPEB Peb = (PPEB)__readfsdword(0x30);
#endif

    PLIST_ENTRY ModuleListHead = &Peb->Ldr->InMemoryOrderModuleList;
    PLIST_ENTRY CurrentEntry = ModuleListHead->Flink;

    while (CurrentEntry != ModuleListHead) {
        // The offset subtraction is measured behaviour; offsetof is 0 for this
        // local layout, so FullDllName resolves through the shifted entry that
        // the reference build reads.
        auto* ModuleEntry =
            (T_LDR_DATA_TABLE_ENTRY*)((char*)CurrentEntry - offsetof(T_LDR_DATA_TABLE_ENTRY, InLoadOrderLinks));
        std::string DllName = UnicodeStringToString(ModuleEntry->FullDllName);
        HMODULE hModule = GetModuleHandleA(DllName.c_str());

        if (hModule != 0 && hModule != nullptr) {
            if (MODULEINFO moduleInfo; GetModuleInformation(GetCurrentProcess(), hModule, &moduleInfo,
                                                            sizeof(moduleInfo))) {
                push_module(L, DllName, hModule, moduleInfo);
                b.rawseti(L, -2, slot++);
            }
        }

        CurrentEntry = CurrentEntry->Flink;
    }

    return 1;
}

int l_module(LuaState* L) {
    if (!b.isstring(L, 1)) {
#if defined(_M_X64) || defined(__x86_64__)
        PPEB Peb = (PPEB)__readgsqword(0x60);
#else
        PPEB Peb = (PPEB)__readfsdword(0x30);
#endif

        PLIST_ENTRY ModuleListHead = &Peb->Ldr->InMemoryOrderModuleList;
        PLIST_ENTRY CurrentEntry = ModuleListHead->Flink;

        while (CurrentEntry != ModuleListHead) {
            auto* ModuleEntry = (T_LDR_DATA_TABLE_ENTRY*)((char*)CurrentEntry -
                                                          offsetof(T_LDR_DATA_TABLE_ENTRY, InLoadOrderLinks));
            std::string DllName = UnicodeStringToString(ModuleEntry->FullDllName);
            HMODULE hModule = GetModuleHandleA(DllName.c_str());

            if (hModule != 0 && hModule != nullptr) {
                if (MODULEINFO moduleInfo; GetModuleInformation(GetCurrentProcess(), hModule, &moduleInfo,
                                                                sizeof(moduleInfo))) {
                    push_module(L, DllName, hModule, moduleInfo);
                    return 1;
                }
            }

            CurrentEntry = CurrentEntry->Flink;
        }

        return 0;
    }

    std::size_t length = 0;
    const char* raw = b.tolstring(L, 1, &length);
    std::string module(raw != nullptr ? raw : "", raw != nullptr ? length : 0);

    HMODULE hModule = GetModuleHandleA(module.c_str());
    if (!hModule) return 0;

    MODULEINFO moduleInfo;
    if (!GetModuleInformation(GetCurrentProcess(), hModule, &moduleInfo, sizeof(moduleInfo))) return 0;

    push_module(L, module, hModule, moduleInfo);
    return 1;
}

int l_base(LuaState* L) {
    void* address = check_address(L, 1);

#if defined(_M_X64) || defined(__x86_64__)
    PPEB Peb = (PPEB)__readgsqword(0x60);
#else
    PPEB Peb = (PPEB)__readfsdword(0x30);
#endif

    PLIST_ENTRY ModuleListHead = &Peb->Ldr->InMemoryOrderModuleList;
    PLIST_ENTRY CurrentEntry = ModuleListHead->Flink;

    while (CurrentEntry != ModuleListHead) {
        auto* ModuleEntry =
            (T_LDR_DATA_TABLE_ENTRY*)((char*)CurrentEntry - offsetof(T_LDR_DATA_TABLE_ENTRY, InLoadOrderLinks));
        std::string DllName = UnicodeStringToString(ModuleEntry->FullDllName);
        HMODULE hModule = GetModuleHandleA(DllName.c_str());

        if (hModule != 0 && hModule != nullptr) {
            if (MODULEINFO moduleInfo; GetModuleInformation(GetCurrentProcess(), hModule, &moduleInfo,
                                                            sizeof(moduleInfo))) {
                const auto value = reinterpret_cast<uintptr_t>(address);
                const auto moduleBase = reinterpret_cast<uintptr_t>(moduleInfo.lpBaseOfDll);
                const auto moduleEnd = moduleBase + static_cast<uintptr_t>(moduleInfo.SizeOfImage);
                if (value >= moduleBase && value < moduleEnd) {
                    push_module(L, DllName, hModule, moduleInfo);
                    return 1;
                }
            }
        }

        CurrentEntry = CurrentEntry->Flink;
    }

    return 0;
}

int l_fetch(LuaState* L) {
    void* address = check_module(L, 1);
    if (address == nullptr) return 0;

    std::size_t length = 0;
    const char* raw = b.checklstring(L, 2, &length);
    std::string proc(raw, length);

    auto* addr = reinterpret_cast<void*>(GetProcAddress((HMODULE)address, proc.c_str()));
    if (!addr) return 0;

    push_address(L, addr);
    return 1;
}

int l_vtable(LuaState* L) {
    void* address = check_address(L, 1);

    if (!is_valid_read(address, sizeof(void*))) {
        return b.error(L, "invalid read access at address %p", address);
    }

    void** vtable_ptr = *reinterpret_cast<void***>(address);

    if (!is_valid_read(vtable_ptr, sizeof(void*))) {
        return b.error(L, "invalid vtable pointer at address %p", (void*)vtable_ptr);
    }

    push_address(L, vtable_ptr);
    return 1;
}

int l_index(LuaState* L) {
    void* address = check_address(L, 1);
    uintptr_t index = static_cast<uintptr_t>(b.checknumber(L, 2));

    if (!is_valid_read(address, sizeof(void*))) {
        return b.error(L, "invalid read access at address %p", address);
    }

    push_address(L, reinterpret_cast<void**>(address)[index]);
    return 1;
}

typedef void* (*CreateInterface_fn)(const char* name, int* returncode);

int l_interface(LuaState* L) {
    void* address = check_module(L, 1);
    if (address == nullptr) return 0;

    std::size_t length = 0;
    const char* raw = b.checklstring(L, 2, &length);
    std::string name(raw, length);

    HMODULE handle = (HMODULE)address;
    static CreateInterface_fn CreateInterface = (CreateInterface_fn)GetProcAddress(handle, "CreateInterface");

    if (!CreateInterface) return 0;

    void* object = CreateInterface(name.c_str(), 0);

    push_address(L, object);
    return 1;
}

int l_offset(LuaState* L) {
    auto* handle = static_cast<char*>(check_address(L, 1));
    int offset = static_cast<int>(b.checknumber(L, 2));
    push_address(L, (void*)(handle + offset));
    return 1;
}

int l_relative(LuaState* L) {
    auto* address = static_cast<char*>(check_address(L, 1));
    int offset = static_cast<int>(b.checknumber(L, 2));
    int instruction_size = static_cast<int>(b.checknumber(L, 3));
    char* instruction = address + offset;
    int relative_address = *reinterpret_cast<int*>(instruction);
    char* solved_address = address + instruction_size + relative_address;
    push_address(L, (void*)(solved_address));
    return 1;
}

int l_scanner_hex(LuaState* L) {
    void* address = check_module(L, 1);
    if (address == nullptr) return 0;

    std::size_t length = 0;
    const char* raw = b.checklstring(L, 2, &length);
    std::string pattern(raw, length);

    char* result = scan_hex(address, pattern);
    if (result == nullptr) return 0;

    push_address(L, (void*)result);
    return 1;
}

int l_scanner_ida(LuaState* L) {
    void* address = check_module(L, 1);
    if (address == nullptr) return 0;

    std::size_t length = 0;
    const char* raw = b.checklstring(L, 2, &length);
    std::string pattern(raw, length);

    char* result = scan_ida(address, pattern);
    if (result == nullptr) return 0;

    push_address(L, (void*)result);
    return 1;
}

}  // namespace

// ---------------------------------------------------------------------------
// Dispatcher
// ---------------------------------------------------------------------------

int MemoryDispatch(MemoryLuaState* L, std::string_view path) {
    if (path.rfind("memory/", 0) != 0) return -1;

    if (!b.ready) {
        KW_ERROR(Lua, "secret.memory: lua_shared.dll bindings unavailable");
        return -1;
    }

    const std::string_view member = path.substr(7);

    if (member == "address") return l_address(L);
    if (member == "modules") return l_modules(L);
    if (member == "module") return l_module(L);
    if (member == "base") return l_base(L);
    if (member == "fetch") return l_fetch(L);
    if (member == "vtable") return l_vtable(L);
    if (member == "index") return l_index(L);
    if (member == "interface") return l_interface(L);
    if (member == "aob/ida") return l_scanner_ida(L);
    if (member == "aob/hex") return l_scanner_hex(L);
    if (member == "offset") return l_offset(L);
    if (member == "relative") return l_relative(L);

    if (member == "read/bool") return read_bool(L);
    if (member == "read/char") return read_char(L);
    if (member == "read/uchar") return read_uchar(L);
    if (member == "read/short") return read_short(L);
    if (member == "read/ushort") return read_ushort(L);
    if (member == "read/int") return read_int(L);
    if (member == "read/uint") return read_uint(L);
    if (member == "read/long") return read_long(L);
    if (member == "read/ulong") return read_ulong(L);
    if (member == "read/float") return read_float(L);
    if (member == "read/double") return read_double(L);
    if (member == "read/sequence") return read_sequence(L);
    if (member == "read/address") return read_address(L);

    if (member == "write/bool") return write_bool(L);
    if (member == "write/char") return write_char(L);
    if (member == "write/uchar") return write_uchar(L);
    if (member == "write/short") return write_short(L);
    if (member == "write/ushort") return write_ushort(L);
    if (member == "write/int") return write_int(L);
    if (member == "write/uint") return write_uint(L);
    if (member == "write/long") return write_long(L);
    if (member == "write/ulong") return write_ulong(L);
    if (member == "write/float") return write_float(L);
    if (member == "write/double") return write_double(L);
    if (member == "write/sequence") return write_sequence(L);
    if (member == "write/address") return write_address(L);

    return -1;
}

}  // namespace kirkware::lua
