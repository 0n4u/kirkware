#include "lua_runtime.hpp"
#include "interstellar_registry.hpp"
#include "lua/lua_surface.hpp"
#include "lua_debug.hpp"
#include "lua_gmod_config.hpp"
#include "lua_memory.hpp"
#include "lua_net.hpp"
#include "lua_paint.hpp"
#include "lua_gmod_steam.hpp"
#include "lua_playerlist.hpp"
#include "lua_misc.hpp"
#include "lua_ui.hpp"
#include "lua_automation.hpp"
#include "lua_listener.hpp"
#include "lua_ec.hpp"
#include "lua_reflection.hpp"
// Family dispatchers live in lua_<family>.cpp and are chained below; see
// research/reconstruction/contracts/.
#include "../core.hpp"
#include "debug/kw_log.hpp"
#include "menu/menu.hpp"
#include "menu/recovered_menu.hpp"
#include "sdk_interfaces.hpp"

#include <windows.h>

#include <atomic>
#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <memory>
#include <mutex>
#include <string>
#include <string_view>
#include <unordered_map>
#include <unordered_set>
#include <vector>

namespace kirkware::lua {
namespace {

using LuaState = void;

// LuaJIT 2.1 (Lua 5.1 ABI) entry points exported by lua_shared.dll.
using NewStateFn = LuaState* (*)();
using OpenLibsFn = void (*)(LuaState*);
using LoadBufferFn = int (*)(LuaState*, const char*, std::size_t, const char*);
using PCallFn = int (*)(LuaState*, int, int, int);
using CloseFn = void (*)(LuaState*);
using ToLStringFn = const char* (*)(LuaState*, int, std::size_t*);
using GetTopFn = int (*)(LuaState*);
using SetTopFn = void (*)(LuaState*, int);
using PushCClosureFn = void (*)(LuaState*, int (*)(LuaState*), int);
using CreateTableFn = void (*)(LuaState*, int, int);
using PushStringFn = void (*)(LuaState*, const char*);
using SetFieldFn = void (*)(LuaState*, int, const char*);
using PushIntegerFn = void (*)(LuaState*, long long);
using ToIntegerFn = long long (*)(LuaState*, int);
using PushBooleanFn = void (*)(LuaState*, int);
using PushValueFn = void (*)(LuaState*, int);
using PushNumberFn = void (*)(LuaState*, double);
using ToNumberFn = double (*)(LuaState*, int);
using RawGetFn = int (*)(LuaState*, int);
using RawSetFn = void (*)(LuaState*, int);
using TypeFn = int (*)(LuaState*, int);
using LRefFn = int (*)(LuaState*, int);
using RawGetIFn = void (*)(LuaState*, int, int);
using RawSetIFn = void (*)(LuaState*, int, int);

NewStateFn p_newstate = nullptr;
OpenLibsFn p_openlibs = nullptr;
LoadBufferFn p_loadbuffer = nullptr;
PCallFn p_pcall = nullptr;
CloseFn p_close = nullptr;
ToLStringFn p_tolstring = nullptr;
GetTopFn p_gettop = nullptr;
SetTopFn p_settop = nullptr;
PushCClosureFn p_pushcclosure = nullptr;
CreateTableFn p_createtable = nullptr;
PushStringFn p_pushstring = nullptr;
SetFieldFn p_setfield = nullptr;
PushIntegerFn p_pushinteger = nullptr;
ToIntegerFn p_tointeger = nullptr;
PushBooleanFn p_pushboolean = nullptr;
PushValueFn p_pushvalue = nullptr;
PushNumberFn p_pushnumber = nullptr;
ToNumberFn p_tonumber = nullptr;
RawGetFn p_rawget = nullptr;
RawSetFn p_rawset = nullptr;
TypeFn p_type = nullptr;
LRefFn p_lref = nullptr;
RawGetIFn p_rawgeti = nullptr;
RawSetIFn p_rawseti = nullptr;
using GetFieldFn = int (*)(LuaState*, int, const char*);
using CallFn = void (*)(LuaState*, int, int);
using PushNilFn = void (*)(LuaState*);
using ToBooleanFn = int (*)(LuaState*, int);
using PushLStringFn = void (*)(LuaState*, const char*, std::size_t);
using LuaLErrorFn = int (*)(LuaState*, const char*, ...);
using UnrefFn = void (*)(LuaState*, int, int);
GetFieldFn p_getfield = nullptr;
CallFn p_call = nullptr;
PushNilFn p_pushnil = nullptr;
ToBooleanFn p_toboolean = nullptr;
PushLStringFn p_pushlstring = nullptr;
LuaLErrorFn p_luaerror = nullptr;
UnrefFn p_lunref = nullptr;

// 0x1B7C0/0x1B7F0 suite: the console command registry is a name -> std::function
// table. Lua scripts register through Interstellar.Console::add_command; the
// payload wraps the function in a std::function, so keep the Lua registry ref of
// the closure while the owning state is alive and dispatch by name.
struct LuaCommand {
    std::string name;
    int ref = -1;
};
std::vector<LuaCommand> g_lua_commands;

template <class T>
bool Bind(HMODULE module, const char* name, T& out) {
    out = reinterpret_cast<T>(GetProcAddress(module, name));
    if (!out) KW_ERROR(Lua, "lua_shared.dll missing export %s", name);
    return out != nullptr;
}

// console("map gm_construct") -> IVEngineClient::ClientCmd.
int LuaConsole(LuaState* state) {
    const char* command = p_tolstring ? p_tolstring(state, 1, nullptr) : nullptr;
    if (command && command[0]) {
        if (std::strncmp(command, "kw ", 3) == 0) {
            KW_INFO(Console, "lua bridge: %s", command);
            kirkware::GetCore().QueueConsoleCommand(command);
        } else {
            KW_INFO(Console, "lua exec: %s", command);
            kirkware::sdk::EngineClientCmd(
                static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine),
                command);
        }
    }
    return 0;
}

// print(...) -> one debug-log line, tab-separated like the Lua default.
int LuaPrint(LuaState* state) {
    const int count = p_gettop ? p_gettop(state) : 0;
    std::string line;
    for (int i = 1; i <= count; ++i) {
        if (i > 1) line += '\t';
        // lua_tolstring converts numbers and leaves booleans alone; real
        // Lua print goes through tostring, so spell booleans out or direct
        // boolean args render as nil.
        const int kind = p_type ? p_type(state, i) : 0;
        if (kind == 1) {  // LUA_TBOOLEAN
            line += (p_toboolean && p_toboolean(state, i)) ? "true" : "false";
            continue;
        }
        const char* text = p_tolstring ? p_tolstring(state, i, nullptr) : nullptr;
        line += text ? text : "nil";
    }
    KW_INFO(Lua, "print: %s", line.c_str());
    return 0;
}

// Lua 5.1 pseudo-indices (lua.h): globals -10002, environment -10001,
// registry -10000; upvalue i lives at LUA_GLOBALSINDEX - i.
int UpvalueIndex(int i) { return -10002 - i; }

std::vector<std::string> g_ui_buttons;
std::vector<std::string> g_console_commands;

// ---------------------------------------------------------------------------
// secret.fs: the measured script filesystem (builder 0x84660, the table the
// loader registers; root literal "C:\\secretservice\\workspace", error strings
// and the forbidden-extension list measured in 0x80E20/0x817E0/0x83EE0 and the
// 0x2920 initialiser). Bodies run on our VM directly: plain Win32 file I/O,
// no client state involved.
namespace {

constexpr char kFsRoot[] = "C:\\secretservice\\workspace";

std::string LowerAscii(std::string s) {
    for (char& c : s) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c - 'A' + 'a');
    }
    return s;
}

// 0x2920: the 13 writable-extension refusals, in table order.
bool ForbiddenExtension(const std::string& path) {
    static const char* const kForbidden[] = {
        ".exe", ".scr", ".bat", ".com", ".csh", ".msi", ".vb",
        ".vbs", ".vbe", ".ws", ".wsf", ".wsh", ".ps1"};
    const std::string ext = LowerAscii(std::filesystem::path(path).extension().string());
    for (const char* forbidden : kForbidden) {
        if (ext == forbidden) return true;
    }
    return false;
}

std::string ArgString(LuaState* L, int index) {
    // lua_tolstring returns a length; binary payloads (compressed data, file
    // bodies) contain NULs, so the measured (ptr,len) pair is the contract.
    std::size_t length = 0;
    const char* text = p_tolstring ? p_tolstring(L, index, &length) : nullptr;
    return text ? std::string(text, length) : std::string();
}

std::string UpperAscii(std::string s) {
    for (char& c : s) {
        if (c >= 'a' && c <= 'z') c = static_cast<char>(c - 'a' + 'A');
    }
    return s;
}

// 0x80140 table: CON, PRN, AUX, NUL, COM1-9, LPT1-9 (22 literals), compared
// against the uppercased name through the 0x4C71B8 uppercase mapper.
bool ReservedDeviceName(const std::string& name) {
    const std::string upper = UpperAscii(name);
    if (upper == "CON" || upper == "PRN" || upper == "AUX" || upper == "NUL") return true;
    if (upper.size() == 4) {
        const char digit = upper[3];
        const std::string prefix = upper.substr(0, 3);
        if (digit >= '1' && digit <= '9' && (prefix == "COM" || prefix == "LPT")) return true;
    }
    return false;
}

// 0x80B20 + 0x80140: measured sanitizer. Keeps printable ASCII (0x20..0x7E),
// trims trailing spaces and dots, appends "_safe" when the uppercased name is
// a reserved DOS device name, empty -> "blank".
std::string SanitizeName(const std::string& input) {
    std::string out;
    out.reserve(input.size());
    for (char c : input) {
        const unsigned char u = static_cast<unsigned char>(c);
        if (u >= 0x20 && u <= 0x7E) out += c;
    }
    while (!out.empty() && (out.back() == ' ' || out.back() == '.')) out.pop_back();
    if (out.empty()) return "blank";
    if (ReservedDeviceName(out)) out += "_safe";
    return out;
}

// Join relative to the measured workspace root and refuse anything that
// lexically escapes it (the reference compares the joined path against the
// root string after normalisation).
bool ResolveFsPath(const std::string& relative, std::filesystem::path* out) {
    const std::filesystem::path root = std::filesystem::path(kFsRoot).lexically_normal();
    std::error_code ec;
    std::filesystem::path joined = root / relative;
    joined = joined.lexically_normal();
    auto r = root.begin();
    auto j = joined.begin();
    for (; r != root.end(); ++r, ++j) {
        if (j == joined.end() || *r != *j) return false;
    }
    (void)ec;
    if (out) *out = joined;
    return true;
}

// Measured bodies raise through luaL_error (0x3EA218) and the function then
// returns zero results; luaL_error longjmps, so the return count only matters
// if the host ever fails to unwind.
int FsError(LuaState* L, const char* message) {
    if (p_luaerror) {
        p_luaerror(L, "%s", message);
        return 0;
    }
    if (p_pushnil) p_pushnil(L);
    return 1;
}

bool ReadWholeFile(const std::filesystem::path& path, std::string* out) {
    std::ifstream in(path, std::ios::binary);
    if (!in) return false;
    out->assign(std::istreambuf_iterator<char>(in), std::istreambuf_iterator<char>());
    return true;
}

void PushStdString(LuaState* L, const std::string& value) {
    if (p_pushlstring) {
        p_pushlstring(L, value.data(), value.size());
    } else if (p_pushstring) {
        p_pushstring(L, value.c_str());
    }
}

void WarnExtraArgs(const char* member, int argc) {
    if (argc < 2) return;
    static std::unordered_set<std::string> warned;
    if (warned.insert(member).second) {
        KW_WARN(Lua, "secret.fs.%s: second argument form is not measured; using the base contract",
                member);
    }
}

// 0x7EA60: forward-slash argument list joined with backslashes, empty segments
// dropped, duplicate separators collapsed.
std::string JoinFs(LuaState* L, int argc) {
    std::string out;
    for (int i = 1; i <= argc; ++i) {
        std::string part = ArgString(L, i);
        if (part.empty()) continue;
        std::replace(part.begin(), part.end(), '/', '\\');
        while (!part.empty() && part.front() == '\\') part.erase(part.begin());
        while (!part.empty() && part.back() == '\\') part.pop_back();
        if (part.empty()) continue;
        if (!out.empty()) out += '\\';
        out += part;
    }
    return out;
}

// Returns the number of Lua results, or -1 when the path is not an fs slot.
int FsDispatch(LuaState* L, const std::string_view path) {
    if (path.rfind("fs/", 0) != 0) return -1;
    const std::string member(path.substr(3));
    const int argc = p_gettop(L);
    const auto relative = [&]() { return ArgString(L, 1); };

    if (member == "sanitize") {
        PushStdString(L, SanitizeName(ArgString(L, 1)));
        return 1;
    }
    if (member == "join") {
        PushStdString(L, JoinFs(L, argc));
        return 1;
    }
    if (member == "forward" || member == "backward") {
        std::string value = ArgString(L, 1);
        const char from = member == "forward" ? '\\' : '/';
        const char to = member == "forward" ? '/' : '\\';
        std::replace(value.begin(), value.end(), from, to);
        PushStdString(L, value);
        return 1;
    }
    if (member == "extname") {
        const std::filesystem::path p(ArgString(L, 1));
        const std::string ext = p.extension().string();
        PushStdString(L, ext);
        return 1;
    }
    if (member == "filename") {
        WarnExtraArgs(member.c_str(), argc);
        PushStdString(L, std::filesystem::path(ArgString(L, 1)).filename().string());
        return 1;
    }
    if (member == "dirname") {
        WarnExtraArgs(member.c_str(), argc);
        PushStdString(L, std::filesystem::path(ArgString(L, 1)).parent_path().string());
        return 1;
    }

    std::filesystem::path full;
    if (!ResolveFsPath(relative(), &full)) {
        if (member == "read") return FsError(L, "fs.read, attempt to escape directory");
        if (member == "write") return FsError(L, "fs.write, attempt to escape directory");
        if (member == "append") return FsError(L, "fs.append, attempt to escape directory");
        if (member == "listfiles") return FsError(L, "fs.listfiles, attempt to escape directory");
        if (member == "makefolder") return FsError(L, "fs.makefolder, attempt to escape directory");
        if (member == "delfolder") return FsError(L, "fs.delfolder, attempt to escape directory");
        if (member == "delfile") return FsError(L, "fs.delfile, attempt to escape directory");
        return FsError(L, "fs, attempt to escape directory");
    }

    std::error_code ec;
    if (member == "read") {
        std::string data;
        if (!ReadWholeFile(full, &data)) return FsError(L, "fs.read, file does not exist");
        PushStdString(L, data);
        return 1;
    }
    if (member == "write" || member == "append") {
        // 0x817E0 / 0x83EE0: escape check, then PathFindExtensionA on the full
        // path, lowercase (0x4C718C), exact match against the 0x2920 list.
        if (ForbiddenExtension(full.string())) {
            return FsError(L, member == "write" ? "fs.write, forbidden extension"
                                                : "fs.append, forbidden extension");
        }
        // 0x83EE0 refuses append targets that are not an existing file; the
        // measured body never creates it and never creates parent folders.
        if (member == "append" && !std::filesystem::is_regular_file(full, ec)) {
            return FsError(L, "fs.append, file does not exist");
        }
        std::ios::openmode mode = std::ios::binary | std::ios::out;
        mode |= member == "write" ? std::ios::trunc : std::ios::app;
        std::ofstream out(full, mode);
        if (!out) {
            return FsError(L, member == "write" ? "fs.write, failed to open file for writing"
                                                : "fs.append, file does not exist");
        }
        const std::string data = ArgString(L, 2);
        if (!data.empty()) out.write(data.data(), static_cast<std::streamsize>(data.size()));
        out.close();
        if (!out) {
            return FsError(L, member == "write" ? "fs.write, failed to open file for writing"
                                                : "fs.append, file does not exist");
        }
        return 0;
    }
    if (member == "isfile") {
        const bool ok = std::filesystem::is_regular_file(full, ec);
        p_pushboolean(L, ok ? 1 : 0);
        return 1;
    }
    if (member == "isfolder") {
        const bool ok = std::filesystem::is_directory(full, ec);
        p_pushboolean(L, ok ? 1 : 0);
        return 1;
    }
    if (member == "listfiles") {
        p_createtable(L, 0, 0);
        int slot = 0;
        if (std::filesystem::is_directory(full, ec)) {
            for (const auto& entry : std::filesystem::directory_iterator(full, ec)) {
                PushStdString(L, entry.path().filename().string());
                p_rawseti(L, -2, ++slot);
            }
        }
        return 1;
    }
    if (member == "makefolder") {
        // 0x82E00: create_directories, pushboolean(result), then return 0 —
        // the pushed boolean is discarded by the measured ABI.
        std::filesystem::create_directories(full, ec);
        return 0;
    }
    if (member == "delfolder") {
        // 0x831D0 deletes through the non-recursive helper 0x7D540; a folder
        // with contents fails and raises.
        const bool removed = std::filesystem::remove(full, ec);
        if (ec || !removed) return FsError(L, "fs.delfolder, folder does not exist or could not be deleted");
        return 0;
    }
    if (member == "delfile") {
        const bool removed = std::filesystem::remove(full, ec);
        if (ec || !removed) return FsError(L, "fs.delfile, file does not exist or could not be deleted");
        return 0;
    }
    return -1;
}

// ---------------------------------------------------------------------------
// secret.lxz: measured from builder 0x6A8C0 (registrar 0x6AA80 via 0x599F0).
//
// encode members: z 0x67D00, zstd 0x68320, bz2 0x68960, lzma 0x68FA0,
// glzma 0x69F00. decode members: z/zstd/bz2/lzma all share the auto-detect
// body 0x695E0; glzma is 0x6A3E0 (.lzma alone, header parsed by 0x67610).
//
// Backing libraries, taken from the wrappers' call sites:
//   z     zlib 1.3.1: deflateInit2_(level 6, method 8, windowBits 31) on
//         encode -> the output is a GZIP stream; inflateInit2_(windowBits 47)
//         on decode. (0x651B0 / 0x65510)
//   bz2   libbz2: BZ2_bzBuffToBuffCompress(blockSize100k 6, verbosity 0,
//         workFactor 30); decode verbosity 0. (0x65710)
//   lzma  liblzma: lzma_easy_buffer_encode(preset 6, check CRC64) -> .xz;
//         lzma_stream_buffer_decode(memlimit UINT64_MAX). (0x65710)
//   glzma LZMA SDK: LzmaCompress into a 13-byte-header .lzma stream, and
//         0x674C0 patches the REAL uncompressed size into header bytes
//         5..12 with the trailing 4 bytes zeroed. 0x67610 validates the
//         props byte (< 0xE1), the dictionary size (>= 0x1000) and then
//         LzmaUncompress.
//   zstd  advertised, not wired: the bxz factory switch (0x65710) has no
//         selector 3 branch and the stream wrappers raise
//         "Unrecognized compression type." before constructing a codec.
//         The libzstd 1.3.1 strings in the image are unreachable code.
//         encode.zstd and decode.zstd raise in the reference; they raise
//         here too.
//
// Argument contract (0x557E0/0x55CF0): argument 1 is read with lua_tolstring
// and NO type check, so anything that is not string-convertible compresses
// the empty string. A Lua function in argument 2 selects the measured
// worker-thread path: the call returns nothing, the result string (empty for
// silent-failure members) is queued (0x6AC30 into the 0x76B370 ring) and the
// callback runs later on the script thread with the result as its argument
// (pump 0x67850, driven from the script tick at 0x31F8C0). Arguments after
// the callback are ignored.
//
// Deviation ledger (EQUIVALENT, not byte-matched, documented in PROGRESS):
//   - decompression failures raise `lxz.decode, <reason>` here. The original
//     lets a bxz::exception escape the Lua C function, which terminates the
//     process; reproducing process death is not useful parity.
//   - async zstd raises at the call site instead of killing the worker.
//   - glzma output comes from liblzma's alone encoder: header layout, real
//     size patch and decodability match the reference, encoder byte output
//     may differ (liblzma writes the end marker; the SDK with a known size
//     does not).
namespace {

constexpr int kLuaRegistryIndex = -10000;
constexpr int kLuaTypeFunction = 6;
constexpr int kLuaTypeString = 4;
constexpr int kLuaTypeNumber = 3;
constexpr int kLuaTypeBoolean = 1;

enum class LzCodec { kZ, kZstd, kBz2, kLzma, kGlzma };

// zlib stream, stable across zlib 1.2/1.3 x64 (zlib.h, LLP64: uInt is 32
// bits, uLong is 32 bits). stream_size for the init calls is sizeof(this).
struct ZStream {
    const unsigned char* next_in;
    unsigned int avail_in;
    unsigned long total_in;
    unsigned char* next_out;
    unsigned int avail_out;
    unsigned long total_out;
    const char* msg;
    void* state;
    void* zalloc;
    void* zfree;
    void* opaque;
    int data_type;
    unsigned long adler;
    unsigned long reserved;
};

// lzma_stream, lzma 5.x prefix + generous reserved area (the library only
// ever receives this as an opaque handle; we read next_in/avail_in and
// next_out/avail_out, which sit at the documented head of the struct).
struct LzmaStream {
    const std::uint8_t* next_in;
    std::size_t avail_in;
    std::uint64_t total_in;
    std::uint8_t* next_out;
    std::size_t avail_out;
    std::uint64_t total_out;
    const void* allocator;
    void* internal;
    void* reserved_ptr1;
    void* reserved_ptr2;
    void* reserved_ptr3;
    void* reserved_ptr4;
    std::uint64_t reserved_int1;
    std::uint64_t reserved_int2;
    std::size_t reserved_int3;
    std::size_t reserved_int4;
    std::uint32_t reserved_enum1;
    std::uint32_t reserved_enum2;
    std::uint32_t reserved_enum3;
    std::uint32_t reserved_enum4;
    void* reserved_ptr5;
    void* reserved_ptr6;
    std::uint64_t reserved_int5;
    std::uint64_t reserved_int6;
};

struct LzLibs {
    HMODULE zlib = nullptr;
    HMODULE bz2 = nullptr;
    HMODULE lzma = nullptr;
};

template <std::size_t N>
HMODULE TryLoadLib(const char* name, const char* const (&fallbacks)[N]) {
    if (HMODULE module = LoadLibraryA(name)) return module;
    for (const char* path : fallbacks) {
        if (HMODULE module = LoadLibraryA(path)) return module;
    }
    return nullptr;
}

LzLibs& LzLibrary() {
    static LzLibs libs = [] {
        LzLibs out;
        // The original statically links zlib 1.3.1 / libbz2 / liblzma /
        // libzstd. The payload binds the same APIs from the UCRT builds that
        // ship with the Git install on this machine; any directory on PATH
        // wins first so a deployment copy can override.
        static const char* const zlib_paths[] = {
            "C:\\Program Files\\Git\\ucrt64\\bin\\zlib1.dll",
        };
        static const char* const bz2_paths[] = {
            "C:\\Program Files\\Git\\ucrt64\\bin\\libbz2-1.dll",
        };
        static const char* const lzma_paths[] = {
            "C:\\Program Files\\Git\\ucrt64\\bin\\liblzma-5.dll",
        };
        out.zlib = TryLoadLib("zlib1.dll", zlib_paths);
        out.bz2 = TryLoadLib("libbz2-1.dll", bz2_paths);
        out.lzma = TryLoadLib("liblzma-5.dll", lzma_paths);
        return out;
    }();
    return libs;
}

template <class T>
T LzProc(HMODULE module, const char* name) {
    if (!module) return nullptr;
    return reinterpret_cast<T>(GetProcAddress(module, name));
}

using ZlibDeflateInit2Fn = int (*)(ZStream*, int, int, int, int, int, const char*, int);
using ZlibInflateInit2Fn = int (*)(ZStream*, int, const char*, int);
using ZlibDeflateFn = int (*)(ZStream*, int);
using ZlibInflateFn = int (*)(ZStream*, int);
using ZlibEndFn = int (*)(ZStream*);
using BzBuffCompressFn = int (*)(char*, unsigned int*, char*, unsigned int, int, int, int);
using BzBuffDecompressFn = int (*)(char*, unsigned int*, char*, unsigned int, int, int);
using LzmaEasyEncoderFn = int (*)(LzmaStream*, std::uint32_t, int);
using LzmaAloneEncoderFn = int (*)(LzmaStream*, const void*);
using LzmaStreamDecoderFn = int (*)(LzmaStream*, std::uint64_t, std::uint32_t);
using LzmaAloneDecoderFn = int (*)(LzmaStream*, std::uint64_t);
using LzmaPresetFn = unsigned char (*)(void*, std::uint32_t);
using LzmaCodeFn = int (*)(LzmaStream*, int);
using LzmaEndFn = void (*)(LzmaStream*);

constexpr int kZOk = 0;
constexpr int kZStreamEnd = 1;
constexpr int kZBufError = -5;
constexpr int kZFinish = 4;
constexpr int kZNoFlush = 0;
constexpr int kBzOk = 0;
constexpr int kBzOutBuffFull = -8;
constexpr int kLzmaOk = 0;
constexpr int kLzmaStreamEnd = 1;
constexpr int kLzmaFinish = 3;
constexpr std::uint64_t kLzmaMemLimit = std::uint64_t(1) << 30;  // 1 GiB cap
constexpr std::size_t kMaxOutput = std::size_t(1) << 30;

bool ZlibRun(const std::string& in, int window_bits, bool encode,
             std::string* out, std::string* err) {
    HMODULE module = LzLibrary().zlib;
    const auto deflate_init2 = LzProc<ZlibDeflateInit2Fn>(module, "deflateInit2_");
    const auto deflate = LzProc<ZlibDeflateFn>(module, "deflate");
    const auto inflate_init2 = LzProc<ZlibInflateInit2Fn>(module, "inflateInit2_");
    const auto inflate = LzProc<ZlibInflateFn>(module, "inflate");
    const auto deflate_end = LzProc<ZlibEndFn>(module, "deflateEnd");
    const auto inflate_end = LzProc<ZlibEndFn>(module, "inflateEnd");
    if (!deflate_init2 || !deflate || !inflate_init2 || !inflate || !deflate_end || !inflate_end) {
        *err = "zlib unavailable";
        return false;
    }

    ZStream stream{};
    stream.next_in = reinterpret_cast<const unsigned char*>(in.data());
    stream.avail_in = static_cast<unsigned int>(in.size());

    if (encode) {
        // 0x651B0 routed through 0x1E5DCF4B970, whose argument list is the
        // full deflateInit2_ shape: level 6, method 8, windowBits 31 (gzip),
        // memLevel 8, strategy 0, version "1.3.1", stream_size 88.
        if (deflate_init2(&stream, 6, 8, 31, 8, 0, "1.3.1",
                          static_cast<int>(sizeof(ZStream))) != kZOk) {
            *err = "zlib init failed";
            return false;
        }
        std::vector<char> chunk(1 << 16);
        stream.next_out = reinterpret_cast<unsigned char*>(chunk.data());
        stream.avail_out = static_cast<unsigned int>(chunk.size());
        for (;;) {
            const int ret = deflate(&stream, kZFinish);
            const std::size_t produced = chunk.size() - stream.avail_out;
            out->append(chunk.data(), produced);
            if (ret == kZStreamEnd) break;
            if (ret != kZOk) {
                deflate_end(&stream);
                out->clear();
                *err = "zlib compress failed";
                return false;
            }
            if (out->size() > kMaxOutput) {
                deflate_end(&stream);
                out->clear();
                *err = "zlib output too large";
                return false;
            }
            stream.next_out = reinterpret_cast<unsigned char*>(chunk.data());
            stream.avail_out = static_cast<unsigned int>(chunk.size());
        }
        deflate_end(&stream);
        return true;
    }

    // 0x65510-side decode: inflateInit2_(windowBits 47) auto-detects gzip or
    // zlib framing, matching what the istream wrapper writes before it.
    if (inflate_init2(&stream, window_bits, "1.3.1", static_cast<int>(sizeof(ZStream))) != kZOk) {
        *err = "zlib init failed";
        return false;
    }
    std::vector<char> chunk(1 << 16);
    stream.next_out = reinterpret_cast<unsigned char*>(chunk.data());
    stream.avail_out = static_cast<unsigned int>(chunk.size());
    for (;;) {
        const int ret = inflate(&stream, kZNoFlush);
        const std::size_t produced = chunk.size() - stream.avail_out;
        out->append(chunk.data(), produced);
        stream.next_out = reinterpret_cast<unsigned char*>(chunk.data());
        stream.avail_out = static_cast<unsigned int>(chunk.size());
        if (ret == kZStreamEnd) break;
        if (ret != kZOk && ret != kZBufError) {
            inflate_end(&stream);
            out->clear();
            *err = "zlib data error";
            return false;
        }
        if (stream.avail_in == 0 && produced == 0) {
            inflate_end(&stream);
            out->clear();
            *err = "zlib truncated stream";
            return false;
        }
        if (out->size() > kMaxOutput) {
            inflate_end(&stream);
            out->clear();
            *err = "zlib output too large";
            return false;
        }
    }
    inflate_end(&stream);
    return true;
}

bool Bz2Run(const std::string& in, bool encode, std::string* out, std::string* err) {
    HMODULE module = LzLibrary().bz2;
    const auto compress = LzProc<BzBuffCompressFn>(module, "BZ2_bzBuffToBuffCompress");
    const auto decompress = LzProc<BzBuffDecompressFn>(module, "BZ2_bzBuffToBuffDecompress");
    if (!compress || !decompress) {
        *err = "bzip2 unavailable";
        return false;
    }
    if (in.size() > 0xFFFFFFF0u) {
        *err = "bzip2 input too large";
        return false;
    }
    std::uint64_t capacity = encode ? in.size() + in.size() / 50 + 601
                                    : std::max<std::uint64_t>(1024, in.size() * 4 + 64);
    for (int attempt = 0; attempt < 24; ++attempt) {
        if (capacity > kMaxOutput) {
            *err = "bzip2 output too large";
            return false;
        }
        std::vector<char> room(static_cast<std::size_t>(capacity));
        unsigned int room_len = static_cast<unsigned int>(capacity);
        std::vector<char> source(in.begin(), in.end());
        const int ret = encode
            ? compress(room.data(), &room_len, source.data(),
                       static_cast<unsigned int>(source.size()),
                       6,   // blockSize100k: the measured level-6 call
                       0,   // verbosity
                       30)  // workFactor
            : decompress(room.data(), &room_len, source.data(),
                         static_cast<unsigned int>(source.size()), 0, 0);
        if (ret == kBzOk) {
            out->assign(room.data(), room_len);
            return true;
        }
        if (ret != kBzOutBuffFull) {
            *err = encode ? "bzip2 compress failed" : "bzip2 data error";
            return false;
        }
        capacity *= 2;
    }
    *err = "bzip2 output too large";
    return false;
}

bool LzmaXzEncode(const std::string& in, std::string* out, std::string* err) {
    HMODULE module = LzLibrary().lzma;
    const auto easy_encoder = LzProc<LzmaEasyEncoderFn>(module, "lzma_easy_encoder");
    const auto code = LzProc<LzmaCodeFn>(module, "lzma_code");
    const auto end = LzProc<LzmaEndFn>(module, "lzma_end");
    if (!easy_encoder || !code || !end) {
        *err = "lzma unavailable";
        return false;
    }
    LzmaStream stream{};
    // 0x87CC0: lzma_easy_encoder(strm, preset 6, flags 4 (LZMA_CHECK_CRC64)).
    if (easy_encoder(&stream, 6, 4) != kLzmaOk) {
        *err = "lzma init failed";
        return false;
    }
    stream.next_in = reinterpret_cast<const std::uint8_t*>(in.data());
    stream.avail_in = in.size();
    std::vector<char> chunk(1 << 16);
    stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
    stream.avail_out = chunk.size();
    for (;;) {
        const int ret = code(&stream, kLzmaFinish);
        const std::size_t produced = chunk.size() - stream.avail_out;
        out->append(chunk.data(), produced);
        stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
        stream.avail_out = chunk.size();
        if (ret == kLzmaStreamEnd) break;
        if (ret != kLzmaOk) {
            end(&stream);
            out->clear();
            *err = "lzma compress failed";
            return false;
        }
        if (out->size() > kMaxOutput) {
            end(&stream);
            out->clear();
            *err = "lzma output too large";
            return false;
        }
    }
    end(&stream);
    return true;
}

bool LzmaStreamDecode(const std::string& in, bool alone, std::string* out,
                      std::string* err) {
    HMODULE module = LzLibrary().lzma;
    const auto alone_decoder = LzProc<LzmaAloneDecoderFn>(module, "lzma_alone_decoder");
    const auto stream_decoder = LzProc<LzmaStreamDecoderFn>(module, "lzma_stream_decoder");
    const auto code = LzProc<LzmaCodeFn>(module, "lzma_code");
    const auto end = LzProc<LzmaEndFn>(module, "lzma_end");
    if ((!alone_decoder && alone) || (!stream_decoder && !alone) || !code || !end) {
        *err = "lzma unavailable";
        return false;
    }
    LzmaStream stream{};
    const int init = alone ? alone_decoder(&stream, kLzmaMemLimit)
                           : stream_decoder(&stream, kLzmaMemLimit, 0);
    if (init != kLzmaOk) {
        *err = "lzma init failed";
        return false;
    }
    stream.next_in = reinterpret_cast<const std::uint8_t*>(in.data());
    stream.avail_in = in.size();
    std::vector<char> chunk(1 << 16);
    stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
    stream.avail_out = chunk.size();
    for (;;) {
        const int ret = code(&stream, kLzmaFinish);
        const std::size_t produced = chunk.size() - stream.avail_out;
        out->append(chunk.data(), produced);
        stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
        stream.avail_out = chunk.size();
        if (ret == kLzmaStreamEnd) break;
        if (ret != kLzmaOk) {
            end(&stream);
            out->clear();
            *err = alone ? "LZMA data error" : "lzma data error";
            return false;
        }
        if (out->size() > kMaxOutput) {
            end(&stream);
            out->clear();
            *err = "lzma output too large";
            return false;
        }
    }
    end(&stream);
    return true;
}

// 0x674C0: LZMA SDK-compatible .lzma alone stream. liblzma's alone encoder
// writes the same 13-byte header (props byte, 4-byte dictionary, 8-byte
// size), so the header is patched with the real size exactly like 0x674C0
// does at *(dst + 5) = srcLen, *(dst + 9) = 0.
bool LzmaAloneEncode(const std::string& in, std::string* out, std::string* err) {
    HMODULE module = LzLibrary().lzma;
    const auto preset = LzProc<LzmaPresetFn>(module, "lzma_lzma_preset");
    const auto alone_encoder = LzProc<LzmaAloneEncoderFn>(module, "lzma_alone_encoder");
    const auto code = LzProc<LzmaCodeFn>(module, "lzma_code");
    const auto end = LzProc<LzmaEndFn>(module, "lzma_end");
    if (!preset || !alone_encoder || !code || !end) {
        *err = "lzma unavailable";
        return false;
    }
    // Opaque option storage: liblzma reads and writes its own struct; we only
    // hand it the same pointer twice. 512 bytes covers every 5.x layout.
    alignas(16) std::uint8_t options[512] = {};
    if (preset(options, 6) != kLzmaOk) {
        *err = "lzma init failed";
        return false;
    }
    LzmaStream stream{};
    if (alone_encoder(&stream, options) != kLzmaOk) {
        *err = "lzma init failed";
        return false;
    }
    stream.next_in = reinterpret_cast<const std::uint8_t*>(in.data());
    stream.avail_in = in.size();
    std::vector<char> chunk(1 << 16);
    stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
    stream.avail_out = chunk.size();
    for (;;) {
        const int ret = code(&stream, kLzmaFinish);
        const std::size_t produced = chunk.size() - stream.avail_out;
        out->append(chunk.data(), produced);
        stream.next_out = reinterpret_cast<std::uint8_t*>(chunk.data());
        stream.avail_out = chunk.size();
        if (ret == kLzmaStreamEnd) break;
        if (ret != kLzmaOk) {
            end(&stream);
            out->clear();
            *err = "lzma compress failed";
            return false;
        }
        if (out->size() > kMaxOutput) {
            end(&stream);
            out->clear();
            *err = "lzma output too large";
            return false;
        }
    }
    end(&stream);
    if (out->size() >= 13) {
        const std::uint64_t size = in.size();
        for (int i = 0; i < 8; ++i) {
            (*out)[5 + i] = static_cast<char>((size >> (8 * i)) & 0xFF);
        }
    }
    return true;
}

bool LzEncode(LzCodec codec, const std::string& in, std::string* out,
              std::string* err) {
    switch (codec) {
        case LzCodec::kZ:
            return ZlibRun(in, 31, true, out, err);
        case LzCodec::kBz2:
            return Bz2Run(in, true, out, err);
        case LzCodec::kLzma:
            return LzmaXzEncode(in, out, err);
        case LzCodec::kGlzma:
            return LzmaAloneEncode(in, out, err);
        case LzCodec::kZstd:
            *err = "Unrecognized compression type.";
            return false;
    }
    *err = "Unrecognized compression type.";
    return false;
}

// 0x65CF0: the inbound format probe. The measured probes, in order:
//   1F 8B                      -> zlib wrapper (inflate handles gzip)
//   78 01 / 78 9C / 78 DA      -> zlib wrapper
//   'B' 'Z' 'h'                -> bzip2
//   FD '7' 'z' 'X' 'Z' 00     -> lzma (.xz)
//   28 B5 2F FD                -> selector 3 (zstd) -> factory raises
bool DetectFormat(const std::string& in, LzCodec* codec) {
    const auto byte = [&](std::size_t i) {
        return static_cast<unsigned char>(in[i]);
    };
    if (in.size() >= 2 && byte(0) == 0x1F && byte(1) == 0x8B) {
        *codec = LzCodec::kZ;
        return true;
    }
    if (in.size() >= 2 && byte(0) == 0x78 &&
        (byte(1) == 0x01 || byte(1) == 0x9C || byte(1) == 0xDA)) {
        *codec = LzCodec::kZ;
        return true;
    }
    if (in.size() >= 3 && byte(0) == 'B' && byte(1) == 'Z' && byte(2) == 'h') {
        *codec = LzCodec::kBz2;
        return true;
    }
    if (in.size() >= 6 && byte(0) == 0xFD && byte(1) == '7' && byte(2) == 'z' &&
        byte(3) == 'X' && byte(4) == 'Z' && byte(5) == 0x00) {
        *codec = LzCodec::kLzma;
        return true;
    }
    if (in.size() >= 4 && byte(0) == 0x28 && byte(1) == 0xB5 &&
        byte(2) == 0x2F && byte(3) == 0xFD) {
        *codec = LzCodec::kZstd;
        return true;
    }
    return false;
}

bool LzDecodeAuto(const std::string& in, std::string* out, std::string* err) {
    LzCodec codec = LzCodec::kZ;
    if (!DetectFormat(in, &codec)) {
        *err = "Unrecognized compression type.";
        return false;
    }
    switch (codec) {
        case LzCodec::kZ:
            return ZlibRun(in, 47, false, out, err);
        case LzCodec::kBz2:
            return Bz2Run(in, false, out, err);
        case LzCodec::kLzma:
            return LzmaStreamDecode(in, false, out, err);
        case LzCodec::kZstd:
            *err = "Unrecognized compression type.";
            return false;
        case LzCodec::kGlzma:
            break;
    }
    *err = "Unrecognized compression type.";
    return false;
}

// The measured async contract: worker thread -> 0x6AC30 queue -> script
// thread pump 0x67850. The worker never touches the Lua state.
struct LxzJob {
    void* state = nullptr;
    int ref = -1;
    bool encode = true;
    LzCodec codec = LzCodec::kZ;
    std::string data;
    std::string result;
};

std::mutex& LxzQueueMutex() {
    static std::mutex mutex;
    return mutex;
}

std::vector<LxzJob>& LxzQueue() {
    static std::vector<LxzJob> queue;
    return queue;
}

DWORD WINAPI LxzWorkerThread(void* raw) {
    std::unique_ptr<LxzJob> job(static_cast<LxzJob*>(raw));
    std::string produced;
    std::string error;
    const bool ok = job->encode ? LzEncode(job->codec, job->data, &produced, &error)
                                : (job->codec == LzCodec::kGlzma
                                       ? LzmaStreamDecode(job->data, true, &produced, &error)
                                       : LzDecodeAuto(job->data, &produced, &error));
    // Every measured wrapper stores the output for the callback, including
    // the silent-failure members (empty string on failure), so the callback
    // always fires with exactly one string argument.
    job->result = ok ? produced : std::string();
    KW_DEBUGLOG(Lua, "lxz worker done ok=%d out=%zu", ok ? 1 : 0, job->result.size());
    {
        std::lock_guard<std::mutex> lock(LxzQueueMutex());
        LxzQueue().push_back(std::move(*job));
    }
    return 0;
}

void PumpLxzCallbacks(LuaState* L) {
    std::vector<LxzJob> jobs;
    {
        std::lock_guard<std::mutex> lock(LxzQueueMutex());
        jobs.swap(LxzQueue());
    }
    if (jobs.empty()) return;
    KW_DEBUGLOG(Lua, "lxz pump jobs=%zu state=%p", jobs.size(), L);
    for (const LxzJob& job : jobs) {
        if (job.state != L) {
            // 0x67850 walks the queue and skips jobs whose state is not the
            // pumping one; it does not consume them, so the owning state gets
            // them on its own pump. Dropping them here would strand the
            // registry reference and never fire the callback.
            std::lock_guard<std::mutex> lock(LxzQueueMutex());
            LxzQueue().push_back(job);
            continue;
        }
        p_rawgeti(L, kLuaRegistryIndex, job.ref);
        const bool is_function = p_type && p_type(L, -1) == kLuaTypeFunction;
        if (is_function) {
            p_pushlstring(L, job.result.data(), job.result.size());
            if (p_pcall(L, 1, 0, 0) != 0 && p_gettop) {
                p_settop(L, p_gettop(L) - 1);  // drop the callback error object
            }
        } else {
            p_settop(L, p_gettop(L) - 1);
        }
        if (p_lunref) p_lunref(L, kLuaRegistryIndex, job.ref);
    }
}

int LxzError(LuaState* L, const std::string& message) {
    if (p_luaerror) return p_luaerror(L, "%s", message.c_str());
    return 0;
}

// `<prefix>, <reason>` matches the fs error convention where the message is
// the call part plus a measured or inferred reason.
std::string LxzMessage(bool encode, const std::string& reason) {
    std::string message = encode ? "lxz.encode, " : "lxz.decode, ";
    message += reason;
    return message;
}

void StartLxzWorker(LuaState* L, int ref, bool encode, LzCodec codec,
                    const std::string& data) {
    auto job = std::make_unique<LxzJob>();
    job->state = L;
    job->ref = ref;
    job->encode = encode;
    job->codec = codec;
    job->data = data;
    HANDLE thread = CreateThread(nullptr, 0,
                                 reinterpret_cast<LPTHREAD_START_ROUTINE>(&LxzWorkerThread),
                                 job.get(), 0, nullptr);
    if (!thread) {
        // No thread: drop the job and the registry reference, matching the
        // measured "no result" return shape.
        if (p_lunref) p_lunref(L, kLuaRegistryIndex, ref);
        return;
    }
    job.release();  // owned by the worker now
    CloseHandle(thread);
}

int LxzDispatch(LuaState* L, const std::string_view path) {
    if (path.rfind("lxz/", 0) != 0) return -1;
    const std::string_view rest = path.substr(4);
    bool encode = false;
    if (rest.rfind("encode/", 0) == 0) {
        encode = true;
    } else if (rest.rfind("decode/", 0) == 0) {
        encode = false;
    } else {
        return -1;
    }
    const std::string member(rest.substr(7));
    LzCodec codec = LzCodec::kZ;
    if (member == "z") codec = LzCodec::kZ;
    else if (member == "zstd") codec = LzCodec::kZstd;
    else if (member == "bz2") codec = LzCodec::kBz2;
    else if (member == "lzma") codec = LzCodec::kLzma;
    else if (member == "glzma") codec = LzCodec::kGlzma;
    else return -1;

    // 0x557E0: argument 1 is read as a string before the callback probe.
    std::string data = ArgString(L, 1);
    const bool async = p_type && p_type(L, 2) == kLuaTypeFunction;

    // 0x65710 has no zstd branch: both directions raise at the call site.
    if (codec == LzCodec::kZstd) {
        return LxzError(L, LxzMessage(encode, "Unrecognized compression type."));
    }

    if (async) {
        // 0x53060 refs argument 2 by index, not the top of the stack; with
        // extra arguments present those differ.
        if (!p_pushvalue) return 0;
        p_pushvalue(L, 2);
        const int ref = p_lref ? p_lref(L, kLuaRegistryIndex) : -1;
        if (ref < 0) return 0;
        KW_INFO(Lua, "lxz async %s.%s bytes=%zu", encode ? "encode" : "decode",
                member.c_str(), data.size());
        StartLxzWorker(L, ref, encode, codec, data);
        return 0;  // measured async return: no results
    }

    std::string produced;
    std::string error;
    const bool ok = encode ? LzEncode(codec, data, &produced, &error)
                           : (codec == LzCodec::kGlzma
                                  ? LzmaStreamDecode(data, true, &produced, &error)
                                  : LzDecodeAuto(data, &produced, &error));
    if (!ok) {
        // 0x6A3E0/0x69F00: the glzma bodies fail silently (zero results).
        if (codec == LzCodec::kGlzma) return 0;
        return LxzError(L, LxzMessage(encode, error));
    }
    PushStdString(L, produced);
    return 1;
}

// ---------------------------------------------------------------------------
// secret.sodium (module builder 0x161AF0, libsodium 1.0.20 — the builder pushes
// "1.0.20" at its first field, and 0x161AF0's aead subtables carry the extra
// `nonce` member the public tree only gained later).
//
// Bodies are measured in research/reconstruction/contracts/sodium.md. The stack
// indices are the SHIPPED ones, checked against the decompiled closures:
//   0x158250 encode : msg @1, key @2          (nonce generated)
//   0x158CC0 decode : blob @1, key @2
//   0x1568C0 encrypt: msg @1, key @2, NONCE @1   <- shipped bug, keep it
//   0x157630 decrypt: ct @1, key @2, NONCE @1    <- same
// The key is hex in every AEAD entry point; a second/third argument is never
// read for the nonce.
namespace sodium_mod {

constexpr int kKeyBytes = 32;
constexpr int kChachaNpub = 8;
constexpr int kChachaAbytes = 16;
constexpr int kGcmNpub = 12;
constexpr int kGcmAbytes = 16;
constexpr int kAegisNpub = 32;
constexpr int kAegisAbytes = 32;

struct Api {
    bool loaded = false;
    bool failed = false;
    HMODULE module = nullptr;

    const char* (*version)() = nullptr;
    int (*init)() = nullptr;
    void (*randombytes_buf)(void*, size_t) = nullptr;

    int (*b64_len)(size_t, int) = nullptr;
    char* (*bin2base64)(char*, size_t, const unsigned char*, size_t, int) = nullptr;
    int (*base642bin)(unsigned char*, size_t, const char*, size_t, const char*, size_t*,
                      const char**, int) = nullptr;

    int (*sign_keypair)(unsigned char*, unsigned char*) = nullptr;
    int (*sign)(unsigned char*, unsigned long long*, const unsigned char*, unsigned long long,
                const unsigned char*) = nullptr;
    int (*sign_open)(unsigned char*, unsigned long long*, const unsigned char*, unsigned long long,
                     const unsigned char*) = nullptr;

    int (*sha256)(unsigned char*, const unsigned char*, unsigned long long) = nullptr;
    int (*sha512)(unsigned char*, const unsigned char*, unsigned long long) = nullptr;

    int (*hmac256_keygen)(unsigned char*) = nullptr;
    int (*hmac512_keygen)(unsigned char*) = nullptr;
    int (*hmac256)(unsigned char*, const unsigned char*, unsigned long long,
                   const unsigned char*) = nullptr;
    int (*hmac512)(unsigned char*, const unsigned char*, unsigned long long,
                   const unsigned char*) = nullptr;
    int (*hmac512256)(unsigned char*, const unsigned char*, unsigned long long,
                      const unsigned char*) = nullptr;
    int (*hmac256_init)(void*, const unsigned char*, size_t) = nullptr;
    int (*hmac256_update)(void*, const unsigned char*, unsigned long long) = nullptr;
    int (*hmac256_final)(void*, unsigned char*) = nullptr;
    int (*blake2b_salt_personal)(unsigned char*, size_t, const unsigned char*,
                                 unsigned long long, const unsigned char*, size_t,
                                 const unsigned char*, const unsigned char*) = nullptr;

    // libsodium AEAD shapes:
    //   encrypt(c,clen_p,m,mlen,ad,adlen,nsec,npub,k) -> 9 args
    //   decrypt(m,mlen_p,nsec,c,clen,ad,adlen,npub,k) -> 9 args
    int (*chacha_encrypt)(unsigned char*, unsigned long long*, const unsigned char*,
                          unsigned long long, const unsigned char*, unsigned long long,
                          const unsigned char*, const unsigned char*,
                          const unsigned char*) = nullptr;
    int (*chacha_decrypt)(unsigned char*, unsigned long long*, unsigned char*,
                          const unsigned char*, unsigned long long, const unsigned char*,
                          unsigned long long, const unsigned char*, const unsigned char*) = nullptr;
    int (*gcm_encrypt)(unsigned char*, unsigned long long*, const unsigned char*,
                       unsigned long long, const unsigned char*, unsigned long long,
                       const unsigned char*, const unsigned char*, const unsigned char*) = nullptr;
    int (*gcm_decrypt)(unsigned char*, unsigned long long*, unsigned char*,
                       const unsigned char*, unsigned long long, const unsigned char*,
                       unsigned long long, const unsigned char*, const unsigned char*) = nullptr;
    int (*aegis_encrypt)(unsigned char*, unsigned long long*, const unsigned char*,
                         unsigned long long, const unsigned char*, unsigned long long,
                         const unsigned char*, const unsigned char*,
                         const unsigned char*) = nullptr;
    int (*aegis_decrypt)(unsigned char*, unsigned long long*, unsigned char*,
                         const unsigned char*, unsigned long long, const unsigned char*,
                         unsigned long long, const unsigned char*, const unsigned char*) = nullptr;
};

Api& SodiumApiRef() {
    static Api api;
    if (api.loaded || api.failed) return api;
    // Same bind-by-path convention the codec backends use: no vendored copy.
    const char* candidates[] = {
        "C:\\Program Files\\Git\\ucrt64\\bin\\libsodium.dll",
        "libsodium.dll",
    };
    for (const char* path : candidates) {
        api.module = LoadLibraryA(path);
        if (api.module) break;
    }
    if (!api.module) {
        api.failed = true;
        return api;
    }
    const auto sym = [&](const char* name) -> FARPROC {
        return GetProcAddress(api.module, name);
    };
    auto bind = [&](auto& slot, const char* name) {
        slot = reinterpret_cast<std::decay_t<decltype(slot)>>(sym(name));
        if (!slot) api.failed = true;
    };
    bind(api.version, "sodium_version_string");
    bind(api.init, "sodium_init");
    bind(api.randombytes_buf, "randombytes_buf");
    bind(api.b64_len, "sodium_base64_encoded_len");
    bind(api.bin2base64, "sodium_bin2base64");
    bind(api.base642bin, "sodium_base642bin");
    bind(api.sign_keypair, "crypto_sign_keypair");
    bind(api.sign, "crypto_sign");
    bind(api.sign_open, "crypto_sign_open");
    bind(api.sha256, "crypto_hash_sha256");
    bind(api.sha512, "crypto_hash_sha512");
    bind(api.hmac256_keygen, "crypto_auth_hmacsha256_keygen");
    bind(api.hmac512_keygen, "crypto_auth_hmacsha512_keygen");
    bind(api.hmac256, "crypto_auth_hmacsha256");
    bind(api.hmac512, "crypto_auth_hmacsha512");
    bind(api.hmac512256, "crypto_auth_hmacsha512256");
    bind(api.hmac256_init, "crypto_auth_hmacsha256_init");
    bind(api.hmac256_update, "crypto_auth_hmacsha256_update");
    bind(api.hmac256_final, "crypto_auth_hmacsha256_final");
    bind(api.blake2b_salt_personal, "crypto_generichash_blake2b_salt_personal");
    bind(api.chacha_encrypt, "crypto_aead_chacha20poly1305_encrypt");
    bind(api.chacha_decrypt, "crypto_aead_chacha20poly1305_decrypt");
    bind(api.gcm_encrypt, "crypto_aead_aes256gcm_encrypt");
    bind(api.gcm_decrypt, "crypto_aead_aes256gcm_decrypt");
    bind(api.aegis_encrypt, "crypto_aead_aegis256_encrypt");
    bind(api.aegis_decrypt, "crypto_aead_aegis256_decrypt");
    if (!api.failed) {
        api.init();
        api.loaded = true;
    }
    return api;
}

std::string ToHex(const std::string& input) {
    static const char* kDigits = "0123456789abcdef";
    std::string out;
    out.resize(input.size() * 2);
    for (std::size_t i = 0; i < input.size(); ++i) {
        const unsigned char c = static_cast<unsigned char>(input[i]);
        out[i * 2] = kDigits[c >> 4];
        out[i * 2 + 1] = kDigits[c & 0xF];
    }
    return out;
}

// 0x161AF0 field 1 is the compile-time SODIUM_VERSION_STRING; the shipped
// module reports "1.0.20" (read straight out of the builder). The bound DLL is
// pinned to that release, so prefer its own string when it is loaded.
const char* SodiumVersionString() {
    Api& api = SodiumApiRef();
    if (api.loaded && api.version) return api.version();
    return "1.0.20";
}

int HexNibble(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

// from_hex returns "" for odd-length input and throws on a bad nibble. The
// throw is uncaught in the original and takes the process down; a failed
// parse surfaces as the caller's empty-hexstring error here (documented
// deviation, same observable shape as the odd-length path).
bool FromHex(const std::string& hex, std::string* out) {
    out->clear();
    if (hex.size() % 2 != 0) return false;
    out->reserve(hex.size() / 2);
    for (std::size_t i = 0; i < hex.size(); i += 2) {
        const int hi = HexNibble(hex[i]);
        const int lo = HexNibble(hex[i + 1]);
        if (hi < 0 || lo < 0) {
            out->clear();
            return false;
        }
        out->push_back(static_cast<char>((hi << 4) | lo));
    }
    return true;
}

int SodiumError(LuaState* L, const std::string& message) {
    if (p_luaerror) return p_luaerror(L, "%s", message.c_str());
    return 0;
}

void PushBytes(LuaState* L, const std::string& bytes) {
    if (p_pushlstring) p_pushlstring(L, bytes.data(), bytes.size());
}

// checklstring: numbers are accepted (Lua converts), nil/other raise.
bool CheckStringArg(LuaState* L, int index, std::string* out) {
    if (!p_type || !p_tolstring) return false;
    const int type = p_type(L, index);
    if (type == kLuaTypeString || type == kLuaTypeNumber) {
        *out = ArgString(L, index);
        return true;
    }
    if (p_luaerror) p_luaerror(L, "sodium: string expected for argument #%d", index);
    return false;
}

struct AeadFamily {
    const char* name;  // chachapoly / gcm / aegis
    int key_bytes;
    int npub;
    int abytes;
    int (*encrypt)(unsigned char*, unsigned long long*, const unsigned char*,
                   unsigned long long, const unsigned char*, unsigned long long,
                   const unsigned char*, const unsigned char*, const unsigned char*);
    int (*decrypt)(unsigned char*, unsigned long long*, unsigned char*,
                   const unsigned char*, unsigned long long, const unsigned char*,
                   unsigned long long, const unsigned char*, const unsigned char*);
};

std::string AeadPrefix(const AeadFamily& family, const char* op) {
    std::string prefix = "sodium.aead.";
    prefix += family.name;
    prefix += ".";
    prefix += op;
    prefix += ": ";
    return prefix;
}

std::string AeadKeyDerive(const AeadFamily& family, const std::string& base,
                          const std::string& salt, std::string* failed_step) {
    Api& api = SodiumApiRef();
    unsigned char prk[32]{};
    unsigned char key[32]{};
    // 0x15xx: HMAC-SHA256(base) → update(salt) → BLAKE2b-256(prk, no salt/personal).
    // The one-argument overload runs update(base) instead, which is the same
    // call shape with salt == base.
    unsigned char state[512]{};
    if (api.hmac256_init(state, reinterpret_cast<const unsigned char*>(base.data()),
                         base.size()) != 0) {
        *failed_step = "Couldn't hmac init - 1";
        return std::string();
    }
    if (api.hmac256_update(state, reinterpret_cast<const unsigned char*>(salt.data()),
                           salt.size()) != 0) {
        *failed_step = "Couldn't hmac update - 1";
        return std::string();
    }
    if (api.hmac256_final(state, prk) != 0) {
        *failed_step = "Couldn't hmac final - 1";
        return std::string();
    }
    if (api.blake2b_salt_personal(key, sizeof(key), nullptr, 0, prk, sizeof(prk), nullptr,
                                  nullptr) != 0) {
        *failed_step = "Couldn't salt - 1";
        return std::string();
    }
    return std::string(reinterpret_cast<char*>(key), sizeof(key));
}

int AeadKeyMember(LuaState* L, const AeadFamily& family) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    std::string base;
    std::string salt;
    std::string failed_step;
    if (p_type && p_type(L, 2) == kLuaTypeString) {
        CheckStringArg(L, 1, &base);
        CheckStringArg(L, 2, &salt);
        const std::string derived = AeadKeyDerive(family, base, salt, &failed_step);
        if (derived.empty()) {
            return SodiumError(L, AeadPrefix(family, "key") + failed_step);
        }
        PushStdString(L, ToHex(derived));
        return 1;
    }
    if (p_type && p_type(L, 1) == kLuaTypeString) {
        CheckStringArg(L, 1, &base);
        const std::string derived = AeadKeyDerive(family, base, base, &failed_step);
        if (derived.empty()) {
            return SodiumError(L, AeadPrefix(family, "key") + failed_step);
        }
        PushStdString(L, ToHex(derived));
        return 1;
    }
    std::string raw(family.key_bytes, '\0');
    api.randombytes_buf(raw.data(), raw.size());
    PushStdString(L, ToHex(raw));
    return 1;
}

// encryptl: message @1, key @2 (hex), nonce @1 (hex) — the shipped indices.
int AeadEncryptMember(LuaState* L, const AeadFamily& family) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const std::string prefix = AeadPrefix(family, "encrypt");
    std::string message;
    if (!CheckStringArg(L, 1, &message)) return 0;
    if (message.empty()) return SodiumError(L, prefix + "invalid input size");

    std::string key_hex;
    if (!CheckStringArg(L, 2, &key_hex)) return 0;
    if (key_hex.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    std::string key;
    if (!FromHex(key_hex, &key) || key.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }

    std::string nonce_hex;
    if (!CheckStringArg(L, 1, &nonce_hex)) return 0;
    if (nonce_hex.empty()) {
        return SodiumError(L, prefix + "invalid nonce size (must be valid hexstring)");
    }
    std::string nonce;
    if (!FromHex(nonce_hex, &nonce) || nonce.empty()) {
        return SodiumError(L, prefix + "invalid nonce size (must be valid hexstring)");
    }

    if (static_cast<int>(key.size()) != family.key_bytes) {
        return SodiumError(L, prefix + "Invalid key size (" + std::to_string(key.size()) +
                                 " != " + std::to_string(family.key_bytes) + ")");
    }
    if (static_cast<int>(nonce.size()) != family.npub) {
        return SodiumError(L, prefix + "Invalid nonce size (" + std::to_string(nonce.size()) +
                                 " != " + std::to_string(family.npub) + ")");
    }

    std::string ciphertext(message.size() + family.abytes, '\0');
    unsigned long long written = 0;
    const int ret = family.encrypt(
        reinterpret_cast<unsigned char*>(ciphertext.data()), &written,
        reinterpret_cast<const unsigned char*>(message.data()), message.size(), nullptr, 0,
        nullptr,
        reinterpret_cast<const unsigned char*>(nonce.data()),
        reinterpret_cast<const unsigned char*>(key.data()));
    if (ret != 0) {
        return SodiumError(L, prefix + "Couldn't encrypt - " + std::to_string(ret));
    }
    ciphertext.resize(static_cast<std::size_t>(written));
    PushStdString(L, ToHex(ciphertext));
    return 1;
}

int AeadDecryptMember(LuaState* L, const AeadFamily& family) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const std::string prefix = AeadPrefix(family, "decrypt");
    std::string input_hex;
    if (!CheckStringArg(L, 1, &input_hex)) return 0;
    if (input_hex.empty()) {
        return SodiumError(L, prefix + "invalid input size (must be valid hexstring)");
    }
    std::string ciphertext;
    if (!FromHex(input_hex, &ciphertext) || ciphertext.empty()) {
        return SodiumError(L, prefix + "invalid input size (must be valid hexstring)");
    }

    std::string key_hex;
    if (!CheckStringArg(L, 2, &key_hex)) return 0;
    if (key_hex.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    std::string key;
    if (!FromHex(key_hex, &key) || key.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }

    std::string nonce_hex;
    if (!CheckStringArg(L, 1, &nonce_hex)) return 0;
    if (nonce_hex.empty()) {
        return SodiumError(L, prefix + "invalid nonce size (must be valid hexstring)");
    }
    std::string nonce;
    if (!FromHex(nonce_hex, &nonce) || nonce.empty()) {
        return SodiumError(L, prefix + "invalid nonce size (must be valid hexstring)");
    }

    if (static_cast<int>(key.size()) != family.key_bytes) {
        return SodiumError(L, prefix + "Invalid key size (" + std::to_string(key.size()) +
                                 " != " + std::to_string(family.key_bytes) + ")");
    }
    if (static_cast<int>(nonce.size()) != family.npub) {
        return SodiumError(L, prefix + "Invalid nonce size (" + std::to_string(nonce.size()) +
                                 " != " + std::to_string(family.npub) + ")");
    }
    if (static_cast<int>(ciphertext.size()) <= family.abytes) {
        return SodiumError(L, prefix + "Invalid ciphertext size (" +
                                 std::to_string(ciphertext.size()) + " <= " +
                                 std::to_string(family.abytes) + ")");
    }

    std::string plaintext(ciphertext.size(), '\0');
    unsigned long long written = 0;
    const int ret = family.decrypt(
        reinterpret_cast<unsigned char*>(plaintext.data()), &written, nullptr,
        reinterpret_cast<const unsigned char*>(ciphertext.data()), ciphertext.size(), nullptr,
        0, reinterpret_cast<const unsigned char*>(nonce.data()),
        reinterpret_cast<const unsigned char*>(key.data()));
    if (ret != 0) {
        return SodiumError(L, prefix + "Couldn't decrypt - " + std::to_string(ret));
    }
    plaintext.resize(static_cast<std::size_t>(written));
    PushBytes(L, plaintext);
    return 1;
}

// encodel: message @1, key @2 (hex); nonce generated internally and appended.
int AeadEncodeMember(LuaState* L, const AeadFamily& family) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const std::string prefix = AeadPrefix(family, "encode");
    std::string message;
    if (!CheckStringArg(L, 1, &message)) return 0;
    if (message.empty()) return SodiumError(L, prefix + "invalid input size");

    std::string key_hex;
    if (!CheckStringArg(L, 2, &key_hex)) return 0;
    if (key_hex.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    std::string key;
    if (!FromHex(key_hex, &key) || key.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    if (static_cast<int>(key.size()) != family.key_bytes) {
        return SodiumError(L, prefix + "Invalid key size (" + std::to_string(key.size()) +
                                 " != " + std::to_string(family.key_bytes) + ")");
    }

    std::string nonce(family.npub, '\0');
    api.randombytes_buf(nonce.data(), nonce.size());

    std::string ciphertext(message.size() + family.abytes, '\0');
    unsigned long long written = 0;
    const int ret = family.encrypt(
        reinterpret_cast<unsigned char*>(ciphertext.data()), &written,
        reinterpret_cast<const unsigned char*>(message.data()), message.size(), nullptr, 0,
        nullptr,
        reinterpret_cast<const unsigned char*>(nonce.data()),
        reinterpret_cast<const unsigned char*>(key.data()));
    if (ret != 0) {
        return SodiumError(L, prefix + "Couldn't encrypt - " + std::to_string(ret));
    }
    ciphertext.resize(static_cast<std::size_t>(written));
    ciphertext += nonce;
    PushStdString(L, ToHex(ciphertext));
    return 1;
}

// decodel: blob @1 (hex), key @2 (hex); last NPUBBYTES of the blob are nonce.
int AeadDecodeMember(LuaState* L, const AeadFamily& family) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const std::string prefix = AeadPrefix(family, "decode");
    std::string input_hex;
    if (!CheckStringArg(L, 1, &input_hex)) return 0;
    if (input_hex.empty()) {
        return SodiumError(L, prefix + "invalid input size (must be valid hexstring)");
    }
    std::string blob;
    if (!FromHex(input_hex, &blob) || blob.empty()) {
        return SodiumError(L, prefix + "invalid input size (must be valid hexstring)");
    }

    std::string key_hex;
    if (!CheckStringArg(L, 2, &key_hex)) return 0;
    if (key_hex.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    std::string key;
    if (!FromHex(key_hex, &key) || key.empty()) {
        return SodiumError(L, prefix + "invalid key size (must be valid hexstring)");
    }
    if (static_cast<int>(key.size()) != family.key_bytes) {
        return SodiumError(L, prefix + "Invalid key size (" + std::to_string(key.size()) +
                                 " != " + std::to_string(family.key_bytes) + ")");
    }
    // No minimum-length check in the reference: a short blob underflows the
    // stride. Fail closed instead of reading out of bounds.
    if (blob.size() <= static_cast<std::size_t>(family.npub + family.abytes)) {
        return SodiumError(L, prefix + "Invalid ciphertext size (" +
                                 std::to_string(blob.size()) + " <= " +
                                 std::to_string(family.npub + family.abytes) + ")");
    }
    const std::string nonce = blob.substr(blob.size() - family.npub);
    const std::string ciphertext = blob.substr(0, blob.size() - family.npub);

    std::string plaintext(ciphertext.size(), '\0');
    unsigned long long written = 0;
    const int ret = family.decrypt(
        reinterpret_cast<unsigned char*>(plaintext.data()), &written, nullptr,
        reinterpret_cast<const unsigned char*>(ciphertext.data()), ciphertext.size(), nullptr,
        0, reinterpret_cast<const unsigned char*>(nonce.data()),
        reinterpret_cast<const unsigned char*>(key.data()));
    if (ret != 0) {
        return SodiumError(L, prefix + "Couldn't decrypt - " + std::to_string(ret));
    }
    plaintext.resize(static_cast<std::size_t>(written));
    PushBytes(L, plaintext);
    return 1;
}

int SignatureKeyMember(LuaState* L) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    unsigned char pk[32]{};
    unsigned char sk[64]{};
    // Measured: the comparison result is what gets printed, so a failure always
    // reports "1".
    if (api.sign_keypair(pk, sk) != 0) {
        return SodiumError(L, "sodium.signature.key: Couldn't generate - 1");
    }
    PushStdString(L, ToHex(std::string(reinterpret_cast<char*>(pk), sizeof(pk))));
    PushStdString(L, ToHex(std::string(reinterpret_cast<char*>(sk), sizeof(sk))));
    return 2;
}

int SignatureEncodeMember(LuaState* L) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const char* prefix = "sodium.signature.encode: ";
    std::string message;
    if (!CheckStringArg(L, 1, &message)) return 0;
    if (message.empty()) return SodiumError(L, std::string(prefix) + "invalid input size");

    std::string sk_hex;
    if (!CheckStringArg(L, 2, &sk_hex)) return 0;
    if (sk_hex.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid sk size (must be valid hexstring)");
    }
    std::string sk;
    if (!FromHex(sk_hex, &sk) || sk.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid sk size (must be valid hexstring)");
    }
    if (sk.size() != 64) {
        return SodiumError(L, std::string(prefix) + "Invalid secret key size (" +
                                 std::to_string(sk.size()) + " != 64)");
    }
    std::string signed_message(message.size() + 64, '\0');
    unsigned long long written = 0;
    const int ret = api.sign(
        reinterpret_cast<unsigned char*>(signed_message.data()), &written,
        reinterpret_cast<const unsigned char*>(message.data()), message.size(),
        reinterpret_cast<const unsigned char*>(sk.data()));
    if (ret != 0) {
        return SodiumError(L, std::string(prefix) + "Couldn't encrypt - " +
                                 std::to_string(ret));
    }
    signed_message.resize(static_cast<std::size_t>(written));
    PushStdString(L, ToHex(signed_message));
    return 1;
}

int SignatureDecodeMember(LuaState* L) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const char* prefix = "sodium.signature.decode: ";
    std::string input_hex;
    if (!CheckStringArg(L, 1, &input_hex)) return 0;
    if (input_hex.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid input size (must be valid hexstring)");
    }
    std::string signature;
    if (!FromHex(input_hex, &signature) || signature.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid input size (must be valid hexstring)");
    }
    std::string pk_hex;
    if (!CheckStringArg(L, 2, &pk_hex)) return 0;
    if (pk_hex.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid pk size (must be valid hexstring)");
    }
    std::string pk;
    if (!FromHex(pk_hex, &pk) || pk.empty()) {
        return SodiumError(L, std::string(prefix) +
                                 "invalid pk size (must be valid hexstring)");
    }
    if (pk.size() != 32) {
        return SodiumError(L, std::string(prefix) + "Invalid public key size (" +
                                 std::to_string(pk.size()) + " != 32)");
    }
    if (signature.size() <= 32) {
        return SodiumError(L, std::string(prefix) + "Invalid signature size (" +
                                 std::to_string(signature.size()) + " <= 32)");
    }
    std::string message(signature.size(), '\0');
    unsigned long long written = 0;
    const int ret = api.sign_open(
        reinterpret_cast<unsigned char*>(message.data()), &written,
        reinterpret_cast<const unsigned char*>(signature.data()), signature.size(),
        reinterpret_cast<const unsigned char*>(pk.data()));
    if (ret != 0) {
        return SodiumError(L, std::string(prefix) + "Couldn't encrypt - " +
                                 std::to_string(ret));
    }
    message.resize(static_cast<std::size_t>(written));
    PushBytes(L, message);
    return 1;
}

int HashMember(LuaState* L, bool sha512) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const char* prefix = sha512 ? "sodium.hash.enc512: " : "sodium.hash.enc256: ";
    std::string input;
    if (!CheckStringArg(L, 1, &input)) return 0;
    if (input.empty()) return SodiumError(L, std::string(prefix) + "invalid input size");
    unsigned char digest[64]{};
    const int ret = sha512
                        ? api.sha512(digest, reinterpret_cast<const unsigned char*>(input.data()),
                                     input.size())
                        : api.sha256(digest, reinterpret_cast<const unsigned char*>(input.data()),
                                     input.size());
    if (ret != 0) return SodiumError(L, std::string(prefix) + "Couldn't hash");
    const std::size_t size = sha512 ? 64 : 32;
    PushStdString(L, ToHex(std::string(reinterpret_cast<char*>(digest), size)));
    return 1;
}

int HmacKeyMember(LuaState* L, const char* prefix, int (*keygen)(unsigned char*)) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    unsigned char key[32]{};
    keygen(key);
    PushStdString(L, ToHex(std::string(reinterpret_cast<char*>(key), sizeof(key))));
    return 1;
}

int HmacMember(LuaState* L, const char* prefix, std::size_t digest_size,
               int (*fn)(unsigned char*, const unsigned char*, unsigned long long,
                         const unsigned char*)) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    std::string raw_prefix(prefix);
    std::string message;
    if (!CheckStringArg(L, 1, &message)) return 0;
    if (message.empty()) {
        return SodiumError(L, raw_prefix + "invalid input size");
    }
    std::string key_hex;
    if (!CheckStringArg(L, 2, &key_hex)) return 0;
    if (key_hex.empty()) {
        return SodiumError(L, raw_prefix +
                                 "invalid key size (must be valid hexstring)");
    }
    std::string key;
    if (!FromHex(key_hex, &key) || key.empty()) {
        return SodiumError(L, raw_prefix +
                                 "invalid key size (must be valid hexstring)");
    }
    if (key.size() != 32) {
        return SodiumError(L, raw_prefix + "Invalid key size (" +
                                 std::to_string(key.size()) + " != 32)");
    }
    unsigned char digest[64]{};
    const int ret = fn(digest, reinterpret_cast<const unsigned char*>(message.data()),
                       message.size(), reinterpret_cast<const unsigned char*>(key.data()));
    if (ret != 0) {
        return SodiumError(L, raw_prefix + "Couldn't hash - " + std::to_string(ret));
    }
    PushStdString(L, ToHex(std::string(reinterpret_cast<char*>(digest), digest_size)));
    return 1;
}

int Base64EncodeMember(LuaState* L, bool hex_input) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const char* input_prefix = hex_input ? "sodium.base64.encode: " : "";
    std::string input;
    if (!CheckStringArg(L, 1, &input)) return 0;
    if (hex_input) {
        if (input.empty()) {
            return SodiumError(L, "sodium.base64.encode: invalid input size (must be valid "
                                  "hexstring)");
        }
        std::string decoded;
        if (!FromHex(input, &decoded) || decoded.empty()) {
            return SodiumError(L, "sodium.base64.encode: invalid input size (must be valid "
                                  "hexstring)");
        }
        input = decoded;
    }
    const std::size_t capacity = api.b64_len(input.size(), 1);
    std::string out(capacity ? capacity : 1, '\0');
    if (!api.bin2base64(out.data(), out.size(),
                        reinterpret_cast<const unsigned char*>(input.data()), input.size(), 1)) {
        return SodiumError(L, "sodium.base64.encode: Error encoding base64");
    }
    PushStdString(L, out.c_str());
    (void)input_prefix;
    return 1;
}

int Base64DecodeMember(LuaState* L, bool hex_output) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    std::string input;
    if (!CheckStringArg(L, 1, &input)) return 0;
    std::string out(input.size() ? input.size() : 1, '\0');
    std::size_t written = 0;
    const int ret = api.base642bin(
        reinterpret_cast<unsigned char*>(out.data()), out.size(), input.data(), input.size(),
        "", &written, nullptr, 1);
    if (ret != 0) {
        return SodiumError(L, "sodium.base64.decode: Error decoding base64");
    }
    out.resize(written);
    if (hex_output) {
        PushStdString(L, ToHex(out));
    } else {
        PushBytes(L, out);
    }
    return 1;
}

int RandomMember(LuaState* L) {
    Api& api = SodiumApiRef();
    if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
    const int lo = p_tonumber ? static_cast<int>(p_tonumber(L, 1)) : 0;
    const int hi = p_tonumber ? static_cast<int>(p_tonumber(L, 2)) : 0;
    const bool alpha = p_type && p_type(L, 3) == kLuaTypeBoolean && p_toboolean &&
                       p_toboolean(L, 3);
    static unsigned int seed = 1;
    seed = (seed + 1) % 0x7FFFFFF;
    srand(seed);
    const unsigned int len =
        static_cast<unsigned int>(lo + (rand() % (hi - lo + 1)));
    if (alpha) {
        static const char* kAlphanum =
            "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
        std::string result;
        result.reserve(len);
        for (unsigned int i = 0; i < len; ++i) {
            result += kAlphanum[rand() % 62];
        }
        PushStdString(L, result);
        return 1;
    }
    if (len == 0) {
        PushStdString(L, std::string());
        return 1;
    }
    std::string raw(len, '\0');
    api.randombytes_buf(raw.data(), raw.size());
    PushStdString(L, ToHex(raw));
    return 1;
}

int SodiumDispatch(LuaState* L, const std::string_view path) {
    if (path.rfind("sodium/", 0) != 0) return -1;
    KW_DEBUGLOG(Lua, "sodium dispatch %s", std::string(path).c_str());

    Api& api = SodiumApiRef();
    AeadFamily chachapoly{"chachapoly", kKeyBytes, kChachaNpub, kChachaAbytes,
                          api.chacha_encrypt, api.chacha_decrypt};
    AeadFamily gcm{"gcm", kKeyBytes, kGcmNpub, kGcmAbytes, api.gcm_encrypt,
                   api.gcm_decrypt};
    AeadFamily aegis{"aegis", kKeyBytes, kAegisNpub, kAegisAbytes, api.aegis_encrypt,
                     api.aegis_decrypt};

    if (path == "sodium/version") {
        // 0x161AF0 pushes the compile-time SODIUM_VERSION_STRING. The backend
        // DLL is pinned to 1.0.20, so the runtime string matches it.
        Api& api = SodiumApiRef();
        p_pushstring(L, api.version ? api.version() : "1.0.20");
        return 1;
    }
    if (path == "sodium/random") return RandomMember(L);
    if (path == "sodium/hex/encode") {
        std::string input;
        if (!CheckStringArg(L, 1, &input)) return 0;
        PushStdString(L, ToHex(input));
        return 1;
    }
    if (path == "sodium/hex/decode") {
        std::string input;
        if (!CheckStringArg(L, 1, &input)) return 0;
        std::string decoded;
        if (!FromHex(input, &decoded)) {
            PushStdString(L, std::string());
            return 1;
        }
        PushBytes(L, decoded);
        return 1;
    }
    if (path == "sodium/base64/encode") return Base64EncodeMember(L, false);
    if (path == "sodium/base64/decode") return Base64DecodeMember(L, false);
    if (path == "sodium/base64/xencode") return Base64EncodeMember(L, true);
    if (path == "sodium/base64/xdecode") return Base64DecodeMember(L, true);
    if (path == "sodium/signature/key") return SignatureKeyMember(L);
    if (path == "sodium/signature/encode") return SignatureEncodeMember(L);
    if (path == "sodium/signature/decode") return SignatureDecodeMember(L);
    if (path == "sodium/hash/enc256") return HashMember(L, false);
    if (path == "sodium/hash/enc512") return HashMember(L, true);

    if (path == "sodium/hmac/key256") {
        return HmacKeyMember(L, "sodium.hmac.key256: ", SodiumApiRef().hmac256_keygen);
    }
    if (path == "sodium/hmac/key512") {
        return HmacKeyMember(L, "sodium.hmac.key512: ", SodiumApiRef().hmac512_keygen);
    }
    if (path == "sodium/hmac/key512256") {
        // Measured: key512256 delegates to the sha256 keygen (32-byte key).
        return HmacKeyMember(L, "sodium.hmac.key512256: ", SodiumApiRef().hmac256_keygen);
    }
    if (path == "sodium/hmac/enc256") {
        return HmacMember(L, "sodium.hmac.enc256: ", 32, SodiumApiRef().hmac256);
    }
    if (path == "sodium/hmac/enc512") {
        return HmacMember(L, "sodium.hmac.enc512: ", 64, SodiumApiRef().hmac512);
    }
    if (path == "sodium/hmac/enc512256") {
        return HmacMember(L, "sodium.hmac.enc512256: ", 32, SodiumApiRef().hmac512256);
    }

    if (path.rfind("sodium/aead/", 0) != 0) return -1;
    const std::string_view rest = path.substr(12);
    const std::size_t slash = rest.find('/');
    if (slash == std::string_view::npos) return -1;
    const std::string_view family_name = rest.substr(0, slash);
    const std::string_view member = rest.substr(slash + 1);
    AeadFamily* family = nullptr;
    if (family_name == "chachapoly") family = &chachapoly;
    else if (family_name == "gcm") family = &gcm;
    else if (family_name == "aegis") family = &aegis;
    else return -1;
    if (member == "nonce") {
        Api& api = SodiumApiRef();
        if (!api.loaded) return SodiumError(L, "sodium.library, libsodium.dll unavailable");
        std::string nonce(family->npub, '\0');
        api.randombytes_buf(nonce.data(), nonce.size());
        PushStdString(L, ToHex(nonce));
        return 1;
    }
    if (member == "key") return AeadKeyMember(L, *family);
    if (member == "encrypt") return AeadEncryptMember(L, *family);
    if (member == "decrypt") return AeadDecryptMember(L, *family);
    if (member == "encode") return AeadEncodeMember(L, *family);
    if (member == "decode") return AeadDecodeMember(L, *family);
    return -1;
}

} // namespace sodium_mod

} // namespace

} // namespace



// ---------------------------------------------------------------------------
// secret.linker: the measured cross-state bridge.
//
// Builder 0x94EC0 resolves every `linker.net` member to the live GMod client
// Lua function (`net`/`util` library lookup) and wraps each in the trampoline
// closure 0x94720, which copies the script state's arguments into the client
// state, runs the game function there and copies the results back. The nvar
// builder 0x97790 does the same for the entity GetDT* methods. Our script VM
// is a separate lua_State (live probe: Entity/net/util/player are all nil in
// it) and every script runs on the present thread, so the client state can
// not be re-entered synchronously. The same call is therefore transported
// through the client bridge: the expression runs in the client state on the
// next command pump and its result is cached for the script. Reads return
// nil on first access and the measured value afterwards; writes are queued
// exactly once per call, matching the stateful net.Start/Write*/SendToServer
// sequence in 0x94EC0. The lag is a transport property, not a new body.
namespace {

std::string ExeRelativePath(const char* leaf) {
    char exe[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) == 0) return {};
    std::string dir(exe);
    const std::size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return {};
    dir.resize(slash);
    std::error_code ec;
    const std::filesystem::path direct =
        std::filesystem::path(dir) / "garrysmod" / leaf;
    if (std::filesystem::exists(direct, ec)) return direct.string();
    const std::filesystem::path rel =
        std::filesystem::path(dir) / ".." / ".." / "garrysmod" / leaf;
    if (std::filesystem::exists(rel, ec)) return rel.string();
    return direct.string();
}

std::string QuoteLua(const char* text) {
    std::string out = "'";
    for (const char* p = text; p && *p; ++p) {
        const unsigned char c = static_cast<unsigned char>(*p);
        if (c == '\\' || c == '\'') {
            out += '\\';
            out += static_cast<char>(c);
        } else if (c == '\n') {
            out += "\\n";
        } else if (c == '\r') {
            out += "\\r";
        } else {
            out += static_cast<char>(c);
        }
    }
    out += '\'';
    return out;
}

// One Lua literal for an argument, or an empty string when the value cannot
// cross the boundary. The reference trampoline copies Lua values verbatim;
// primitives are the subset our transport can serialize losslessly.
std::string ArgLiteral(LuaState* L, int index) {
    if (!p_type) return {};
    switch (p_type(L, index)) {
        case 3: {  // LUA_TNUMBER
            char buf[48];
            std::snprintf(buf, sizeof(buf), "%.14g", p_tonumber(L, index));
            return buf;
        }
        case 1:  // LUA_TBOOLEAN
            return (p_toboolean && p_toboolean(L, index)) ? "true" : "false";
        case 4: {  // LUA_TSTRING
            const char* s = p_tolstring ? p_tolstring(L, index, nullptr) : nullptr;
            return s ? QuoteLua(s) : std::string{};
        }
        case 5: {  // LUA_TTABLE: {x=,y=,z=} for Vector/Angle arguments
            const auto field = [&](const char* key) -> std::string {
                p_getfield(L, index, key);
                std::string v = ArgLiteral(L, p_gettop(L));
                p_settop(L, p_gettop(L) - 1);
                return v;
            };
            const std::string x = field("x");
            const std::string y = field("y");
            const std::string z = field("z");
            if (x.empty() || y.empty() || z.empty()) return {};
            return "{" + x + "," + y + "," + z + "}";
        }
        default:
            return {};
    }
}

// A script-side entity handle: either a player index (Entity(n)) or a raw
// pointer previously handed out by the script surface.
std::string EntityLiteral(LuaState* L, int index) {
    if (p_type && p_type(L, index) == 3) {
        const long long v = p_tointeger(L, index);
        if (v > 0 && v < 0x7FFF) return std::to_string(v);
        return {};
    }
    if (p_type && p_type(L, index) == 5) {
        p_getfield(L, index, "ptr");
        const long long ptr = p_tointeger(L, p_gettop(L));
        p_settop(L, p_gettop(L) - 1);
        if (ptr > 0) return std::to_string(ptr);
    }
    return {};
}

struct BridgeResult {
    enum class Kind { kNone, kNil, kString, kNumber, kBoolean, kError };
    Kind kind = Kind::kNone;
    std::string text;
};

std::string ResultFileName(unsigned long long token) {
    return "kirkware_lk_" + std::to_string(token) + ".txt";
}

BridgeResult ReadBridgeResult(unsigned long long token, bool consume) {
    BridgeResult result;
    const std::string dir = ExeRelativePath("data");
    if (dir.empty()) return result;
    const std::filesystem::path path = std::filesystem::path(dir) / ResultFileName(token);
    std::ifstream in(path, std::ios::binary);
    if (!in) return result;
    std::string data((std::istreambuf_iterator<char>(in)), std::istreambuf_iterator<char>());
    in.close();
    if (consume) {
        std::error_code ec;
        std::filesystem::remove(path, ec);
    }
    if (data.rfind("NIL", 0) == 0) {
        result.kind = BridgeResult::Kind::kNil;
    } else if (data.rfind("ERR:", 0) == 0) {
        result.kind = BridgeResult::Kind::kError;
        result.text = data.substr(4);
    } else if (data.rfind("S:", 0) == 0) {
        result.kind = BridgeResult::Kind::kString;
        result.text = data.substr(2);
    } else if (data.rfind("V:", 0) == 0) {
        const std::string value = data.substr(2);
        if (value == "true" || value == "false") {
            result.kind = BridgeResult::Kind::kBoolean;
            result.text = value;
        } else {
            result.kind = BridgeResult::Kind::kNumber;
            result.text = value;
        }
    }
    return result;
}

// Writes the chunk, queues lua_openscript_cl and returns the token to poll.
bool QueueClientExpression(const std::string& expr, unsigned long long* token) {
    static std::atomic<unsigned long long> next_token{1};
    if (!token || !kirkware::sdk::g_int.engine) return false;
    const std::string lua_dir = ExeRelativePath("lua");
    if (lua_dir.empty()) return false;
    std::error_code ec;
    std::filesystem::create_directories(lua_dir, ec);
    if (ec) return false;
    const unsigned long long id = next_token.fetch_add(1);
    const std::string chunk_name = "kirkware_lk_" + std::to_string(id) + ".lua";
    const std::string result_name = ResultFileName(id);
    std::string chunk = "local ok,res=pcall(function() return " + expr + " end)\n";
    chunk += "local out\n";
    chunk += "if not ok then out='ERR:'..tostring(res)\n";
    chunk += "elseif res==nil then out='NIL'\n";
    chunk += "elseif type(res)=='string' then out='S:'..res\n";
    chunk += "else out='V:'..tostring(res) end\n";
    chunk += "file.Write('" + result_name + "',out)\n";
    {
        std::ofstream out(std::filesystem::path(lua_dir) / chunk_name,
                          std::ios::binary | std::ios::trunc);
        if (!out) return false;
        out.write(chunk.data(), static_cast<std::streamsize>(chunk.size()));
    }
    // Every ~128 calls, drop stale transport files. Chunks and their result
    // files can only be deleted from the payload side: GLua file.Delete is
    // sandboxed to garrysmod/data. Read results are consumed by the reader,
    // so only write results (which nobody polls) are swept there.
    static std::atomic<int> sweeps{0};
    if ((sweeps.fetch_add(1) & 127) == 0) {
        const auto now_fs = std::filesystem::file_time_type::clock::now();
        const auto sweep = [&](const std::string& dir, const char* extension) {
            if (dir.empty()) return;
            std::error_code sweep_ec;
            for (const auto& entry :
                 std::filesystem::directory_iterator(dir, sweep_ec)) {
                const std::string name = entry.path().filename().string();
                if (name.rfind("kirkware_lk_", 0) != 0) continue;
                if (entry.path().extension() != extension) continue;
                std::error_code time_ec;
                const auto written = entry.last_write_time(time_ec);
                if (time_ec) continue;
                if (now_fs - written > std::chrono::minutes(2)) {
                    std::filesystem::remove(entry.path(), time_ec);
                }
            }
        };
        sweep(lua_dir, ".lua");
        sweep(ExeRelativePath("data"), ".txt");
    }
    kirkware::sdk::EngineClientCmd(
        static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine),
        ("lua_openscript_cl " + chunk_name).c_str());
    *token = id;
    return true;
}

struct BridgeCacheEntry {
    unsigned long long token = 0;
    unsigned long long requested_ms = 0;
    bool have = false;
    std::string kind;  // "S", "V", "B", "N"
    std::string text;
};

std::unordered_map<std::string, BridgeCacheEntry> g_bridge_cache;

// Push a cached/harvested value and return true, or push nothing and return
// false (the caller then pushes nil).
bool PushCachedValue(LuaState* L, const BridgeCacheEntry& entry) {
    if (!entry.have) return false;
    if (entry.kind == "S") {
        p_pushstring(L, entry.text.c_str());
    } else if (entry.kind == "B") {
        p_pushboolean(L, entry.text == "true" ? 1 : 0);
    } else if (entry.kind == "V") {
        p_pushnumber(L, std::strtod(entry.text.c_str(), nullptr));
    } else {
        p_pushnil(L);
    }
    return true;
}

void StoreBridgeValue(BridgeCacheEntry* entry, const BridgeResult& result) {
    if (!entry) return;
    switch (result.kind) {
        case BridgeResult::Kind::kNil:
            entry->have = true;
            entry->kind = "N";
            entry->text.clear();
            break;
        case BridgeResult::Kind::kString:
            entry->have = true;
            if (result.text.rfind("3:", 0) == 0) {
                entry->kind = "V3";
                entry->text = result.text.substr(2);
            } else {
                entry->kind = "S";
                entry->text = result.text;
            }
            break;
        case BridgeResult::Kind::kBoolean:
            entry->have = true;
            entry->kind = "B";
            entry->text = result.text;
            break;
        case BridgeResult::Kind::kNumber:
            entry->have = true;
            entry->kind = "V";
            entry->text = result.text;
            break;
        case BridgeResult::Kind::kError:
            KW_WARN(Lua, "linker client call failed: %s", result.text.c_str());
            break;
        case BridgeResult::Kind::kNone:
            break;
    }
}

// Read bridge: returns the cached value when available and refreshes it in
// the background once it is older than kRefreshMs. Pushes exactly one value.
int BridgeRead(LuaState* L, const char* key, const std::string& expr,
               bool raw_string_result = false) {
    constexpr unsigned long long kRefreshMs = 600;
    const unsigned long long now = GetTickCount64();
    BridgeCacheEntry& entry = g_bridge_cache[std::string(key)];
    if (entry.token && !entry.have) {
        const BridgeResult pending = ReadBridgeResult(entry.token, true);
        if (pending.kind != BridgeResult::Kind::kNone) {
            StoreBridgeValue(&entry, pending);
            entry.requested_ms = now;
        }
    }
    const bool stale = !entry.token || (now - entry.requested_ms) > kRefreshMs;
    if (stale) {
        unsigned long long token = 0;
        if (QueueClientExpression(expr, &token)) {
            if (!entry.token) {
                KW_INFO(Lua, "linker queued %s", key);
            }
            entry.token = token;
            entry.requested_ms = now;
        }
    }
    if (entry.have) {
        if (raw_string_result && entry.kind == "S") {
            p_pushstring(L, entry.text.c_str());
            return 1;
        }
        if (entry.kind == "V3") {
            float x = 0.0f, y = 0.0f, z = 0.0f;
            std::sscanf(entry.text.c_str(), "%f,%f,%f", &x, &y, &z);
            p_pushnumber(L, x);
            p_pushnumber(L, y);
            p_pushnumber(L, z);
            return 3;
        }
        if (PushCachedValue(L, entry)) return 1;
    }
    p_pushnil(L);
    return 1;
}

// Write bridge: every call is a real side effect and is queued exactly once.
void BridgeWrite(const char* key, const std::string& expr) {
    unsigned long long token = 0;
    if (QueueClientExpression(expr, &token)) {
        KW_DEBUGLOG(Lua, "linker write %s #%llu", key, token);
    } else {
        KW_EVERY_MS("linker.queue", 5000, Lua, Warn, "linker write %s not queued", key);
    }
}

// net member -> client expression (measured: the builder resolves these names
// in GMod's `net` library). Returns false when the name is not a net slot.
bool NetExpression(LuaState* L, const std::string_view member, std::string* expr) {
    const auto raw = [&](int i) { return ArgLiteral(L, i); };
    const auto argn = [&](int i) {
        std::string a = ArgLiteral(L, i);
        return a.empty() ? std::string("nil") : a;
    };
    if (member == "GetList") {
        *expr =
            "(function() local t={} for i=1,8096 do local s=util.NetworkIDToString(i) "
            "if s==nil then break end t[#t+1]=s end return table.concat(t,'\\1') end)()";
        return true;
    }
    if (member == "IDToString") {
        *expr = "util.NetworkIDToString(" + argn(1) + ")";
        return true;
    }
    if (member == "StringToID") {
        *expr = "util.NetworkStringToID(" + argn(1) + ")";
        return true;
    }
    if (member == "Start") {
        *expr = "net.Start(" + argn(1) + ")";
        return true;
    }
    if (member == "SendToServer") {
        *expr = "net.SendToServer()";
        return true;
    }
    if (member == "WriteBit") {
        *expr = "net.WriteBit(" + argn(1) + ")";
        return true;
    }
    if (member == "WriteUInt") {
        *expr = "net.WriteUInt(" + argn(1) + "," + argn(2) + ")";
        return true;
    }
    if (member == "WriteInt") {
        *expr = "net.WriteInt(" + argn(1) + "," + argn(2) + ")";
        return true;
    }
    if (member == "WriteFloat") {
        *expr = "net.WriteFloat(" + argn(1) + ")";
        return true;
    }
    if (member == "WriteDouble") {
        *expr = "net.WriteDouble(" + argn(1) + ")";
        return true;
    }
    if (member == "WriteVector") {
        const std::string v = raw(1);
        if (v.empty()) return false;
        *expr = "(function() local v=" + v + " return net.WriteVector(Vector(v[1],v[2],v[3])) end)()";
        return true;
    }
    if (member == "WriteAngle") {
        const std::string v = raw(1);
        if (v.empty()) return false;
        *expr = "(function() local v=" + v + " return net.WriteAngle(Angle(v[1],v[2],v[3])) end)()";
        return true;
    }
    if (member == "WriteString") {
        *expr = "net.WriteString(" + argn(1) + ")";
        return true;
    }
    if (member == "WriteData") {
        *expr = "net.WriteData(" + argn(1) + ")";
        return true;
    }
    return false;
}

// nvar member -> client expression. GMod's DT getters are entity methods
// (Entity(n):GetDTBool(key)); the entity method reads the client-side DT slot,
// which only the client Lua owns, so the call has to run there.
bool NvarExpression(LuaState* L, const std::string_view member, std::string* expr) {
    const char* method = nullptr;
    if (member == "GetBool") method = "GetDTBool";
    else if (member == "GetInt") method = "GetDTInt";
    else if (member == "GetFloat") method = "GetDTFloat";
    else if (member == "GetString") method = "GetDTString";
    else if (member == "GetVector") method = "GetDTVector";
    else if (member == "GetAngle") method = "GetDTAngle";
    else if (member == "GetEntity") method = "GetDTEntity";
    else return false;
    const std::string entity = EntityLiteral(L, 1);
    if (entity.empty()) {
        KW_WARN(Lua, "linker nvar.%s: entity must be an index or {ptr=...}", std::string(member).c_str());
        return false;
    }
    std::string key = ArgLiteral(L, 2);
    if (key.empty()) key = "nil";
    if (std::string_view(method) == "GetDTVector" || std::string_view(method) == "GetDTAngle") {
        // Transport a vector as three numbers; the script state has no Vector
        // userdata type (the reference pushes its own), so the closest
        // lossless shape is multiple return values.
        *expr = "(function() local e=Entity(" + entity + ") if not e then return nil end "
                "local v=e:" + method + "(" + key + ") if not v then return nil end "
                "return '3:'..v.x..','..v.y..','..v.z end)()";
    } else if (std::string_view(method) == "GetDTEntity") {
        *expr = "(function() local e=Entity(" + entity + ") if not e then return nil end "
                "local v=e:" + method + "(" + key + ") if not v then return nil end "
                "return tostring(v:EntIndex()) end)()";
    } else {
        *expr = "(function() local e=Entity(" + entity + ") if not e then return nil end "
                "return e:" + method + "(" + key + ") end)()";
    }
    return true;
}

// Returns the number of Lua results when the path is a linker slot, or -1 so
// the generic dispatcher can report the remaining (linker.meta/global/...)
// slots as not ported.
int LinkerDispatch(LuaState* L, const std::string_view path) {
    if (path.rfind("linker/", 0) != 0) return -1;
    const std::string_view rest = path.substr(7);
    const std::size_t slash = rest.find('/');
    if (slash == std::string_view::npos) return -1;
    const std::string_view group = rest.substr(0, slash);
    const std::string_view member = rest.substr(slash + 1);
    std::string expr;
    if (group == "net") {
        if (!NetExpression(L, member, &expr) || expr.empty()) {
            KW_WARN(Lua, "linker.net.%s: unsupported argument", std::string(member).c_str());
            p_pushnil(L);
            return 1;
        }
        const bool read = member == "GetList" || member == "IDToString" || member == "StringToID";
        if (!read) {
            BridgeWrite("net", expr);
            p_pushnil(L);
            return 1;
        }
        const std::string key = "net/" + std::string(member);
        if (member == "GetList") {
            // One-time list: the harvested string is split on \1. A queued
            // call that has not produced a file after 2 s is retried (the
            // first attempt can land before a map finishes loading).
            BridgeCacheEntry& entry = g_bridge_cache[key];
            const unsigned long long now = GetTickCount64();
            if (entry.token && !entry.have) {
                const BridgeResult pending = ReadBridgeResult(entry.token, true);
                if (pending.kind != BridgeResult::Kind::kNone) {
                    StoreBridgeValue(&entry, pending);
                } else if (now - entry.requested_ms > 2000) {
                    unsigned long long token = 0;
                    if (QueueClientExpression(expr, &token)) {
                        entry.token = token;
                        entry.requested_ms = now;
                    }
                }
            }
            if (!entry.token) {
                unsigned long long token = 0;
                if (QueueClientExpression(expr, &token)) {
                    entry.token = token;
                    entry.requested_ms = now;
                    KW_INFO(Lua, "linker queued net/GetList");
                }
            }
            if (entry.have && entry.kind == "S") {
                p_createtable(L, 0, 0);
                int slot = 0;
                std::size_t start = 0;
                while (start < entry.text.size()) {
                    const std::size_t end = entry.text.find('\1', start);
                    const std::string item = entry.text.substr(
                        start, end == std::string::npos ? std::string::npos : end - start);
                    p_pushstring(L, item.c_str());
                    p_rawseti(L, -2, ++slot);
                    if (end == std::string::npos) break;
                    start = end + 1;
                }
                return 1;
            }
            p_pushnil(L);
            return 1;
        }
        // IDToString/StringToID cache on their argument; the key includes it.
        std::string argkey;
        const int argc = p_gettop(L);
        for (int i = 1; i <= argc; ++i) {
            const char* s = p_tolstring ? p_tolstring(L, i, nullptr) : nullptr;
            if (s) argkey += s;
        }
        return BridgeRead(L, (key + "/" + argkey).c_str(), expr);
    }
    if (group == "nvar") {
        if (!NvarExpression(L, member, &expr) || expr.empty()) {
            p_pushnil(L);
            return 1;
        }
        std::string argkey;
        const int argc = p_gettop(L);
        for (int i = 1; i <= argc; ++i) {
            if (p_type && p_type(L, i) == 5) {
                p_getfield(L, i, "ptr");
                argkey += std::to_string(p_tointeger(L, p_gettop(L)));
                p_settop(L, p_gettop(L) - 1);
            } else {
                const char* s = p_tolstring ? p_tolstring(L, i, nullptr) : nullptr;
                if (s) argkey += s;
            }
            argkey += '|';
        }
        const std::string key = "nvar/" + std::string(member) + "/" + argkey;
        return BridgeRead(L, key.c_str(), expr);
    }
    return -1;
}

}  // namespace

// Dispatch for every measured Interstellar member. The closure's upvalue 1 is
// the full registry path ("memory/read/bool", "console/add_command", ...), built
// by InstallApi from interstellar_registry.hpp (0x2516B0). Bodies that are
// ported run here; slots whose body is not ported yet fail loudly through a
// one-time warning instead of pretending to succeed.
int LuaInterstellarMember(LuaState* L) {
    std::size_t path_len = 0;
    const char* raw_path = p_tolstring ? p_tolstring(L, UpvalueIndex(1), &path_len) : nullptr;
    if (!raw_path) return 0;
    const std::string_view path(raw_path, path_len);
    const int argc = p_gettop(L);

    // 0x67850: async results queued by worker threads are delivered on the
    // script thread; every Lua entry is a pump opportunity.
    PumpLxzCallbacks(L);
    // 0xC6CF0: console input lines queued by the ec reader thread run here.
    PumpEcCommands(L);

    const auto eq = [&](const char* s) { return path == s; };

    // secret.linker.net / secret.linker.nvar run through the measured
    // cross-state bridge; every other linker child stays on the generic
    // not-ported path.
    // secret.fs runs locally (plain file I/O, no client state); the linker
    // children go through the measured cross-state bridge.
    if (const int fs = FsDispatch(L, path); fs >= 0) return fs;
    if (const int lxz = LxzDispatch(L, path); lxz >= 0) return lxz;
    if (const int sodium = sodium_mod::SodiumDispatch(L, path); sodium >= 0) return sodium;
    if (const int handled = LinkerDispatch(L, path); handled >= 0) return handled;
    // Family dispatchers live in their own files (lua_<family>.cpp); each owns
    // the whole prefix and returns -1 when the path is not its own.
    if (const int memory = MemoryDispatch(L, path); memory >= 0) return memory;
    if (const int paint = PaintDispatch(L, path); paint >= 0) return paint;
    if (const int config = GmodConfigDispatch(L, path); config >= 0) return config;
    if (const int net = NetDispatch(L, path); net >= 0) return net;
    if (const int debug = DebugDispatch(L, path); debug >= 0) return debug;
    if (const int playerlist = PlayerListDispatch(L, path); playerlist >= 0) return playerlist;
    if (const int steam = GmodSteamDispatch(L, path); steam >= 0) return steam;
    if (const int ui = UiDispatch(L, path); ui >= 0) return ui;
    if (const int misc = MiscDispatch(L, path); misc >= 0) return misc;
    if (const int listener = ListenerDispatch(L, path); listener >= 0) return listener;
    if (const int automation = AutomationDispatch(L, path); automation >= 0) return automation;
    if (const int ec = EcDispatch(L, path); ec >= 0) return ec;
    if (const int reflection = ReflectionDispatch(L, path); reflection >= 0) return reflection;

    if (eq("console/add_command")) {
        const char* command = p_tolstring ? p_tolstring(L, 1, nullptr) : nullptr;
        g_console_commands.emplace_back(command ? command : "");
        // 0x1B7C0: the payload keeps the registered closure (std::function);
        // hold the Lua registry reference so the console can invoke it later.
        int ref = -1;
        if (p_lref && p_type && p_type(L, 2) == 6 /* LUA_TFUNCTION */) {
            p_pushvalue(L, 2);
            ref = p_lref(L, -10000);  // LUA_REGISTRYINDEX
        }
        if (command && command[0]) g_lua_commands.push_back({command, ref});
        KW_INFO(Lua, "secret console/add_command('%s') -> 1%s",
                command ? command : "", ref >= 0 ? " (closure)" : "");
        p_pushboolean(L, 1);
        return 1;
    }
    if (eq("console/log")) {
        const char* text = p_tolstring ? p_tolstring(L, 1, nullptr) : nullptr;
        KW_INFO(Lua, "script console: %s", text ? text : "");
        return 0;
    }
    if (eq("console/execute_command")) {
        // 0xCA060: find the name in the registered command table and invoke
        // its Lua closure with the optional argument string (commands receive
        // exactly one string). Unknown names write "command 'X' not found." to
        // the console at error level.
        const char* name = p_tolstring ? p_tolstring(L, 1, nullptr) : nullptr;
        const char* args = (p_tolstring && p_type && p_type(L, 2) == 4 /* string */)
            ? p_tolstring(L, 2, nullptr) : "";
        std::string lua_error;
        if (!Runtime().RunConsoleCommand(name ? name : "", args ? args : "",
                                         &lua_error)) {
            const std::string message =
                "command '" + std::string(name ? name : "") + "' not found.";
            KW_WARN(Lua, "script execute_command: %s (%s)", message.c_str(),
                    lua_error.c_str());
            kirkware::menu::Notify(message.c_str(), 2);
            return 0;
        }
        return 0;
    }
    if (eq("console/get_command_list")) {
        p_createtable(L, 0, static_cast<int>(g_console_commands.size()));
        int slot = 0;
        for (const auto& name : g_console_commands) {
            p_pushstring(L, name.c_str());
            p_rawseti(L, -2, ++slot);
        }
        return 1;
    }
    if (eq("console/remove_command")) {
        const char* command = p_tolstring ? p_tolstring(L, 1, nullptr) : nullptr;
        const bool removed = command != nullptr;
        p_pushboolean(L, removed ? 1 : 0);
        return 1;
    }
    if (eq("ui/create_button") || eq("ui/create_playerlist_button")) {
        const char* label = p_tolstring ? p_tolstring(L, 1, nullptr) : nullptr;
        g_ui_buttons.emplace_back(label ? label : "");
        KW_INFO(Lua, "secret %s('%s') -> id=%zu",
                std::string(path).c_str(), label ? label : "", g_ui_buttons.size());
        p_pushinteger(L, static_cast<long long>(g_ui_buttons.size()));
        return 1;
    }

    // Measured registry slot with no ported body yet: fail loudly exactly once
    // per path so a script cannot mistake a fake success for real behaviour.
    static std::mutex warn_mutex;
    static std::unordered_set<std::string> warned;
    bool first = false;
    {
        std::lock_guard<std::mutex> lock(warn_mutex);
        first = warned.insert(std::string(path)).second;
    }
    if (first && argc >= 0) {
        KW_WARN(Lua, "secret.%s: registry slot measured, body not ported yet",
                std::string(path).c_str());
    }
    return 0;
}

// Lua 5.1 has lua_setglobal as a macro over lua_setfield(LUA_GLOBALSINDEX, name);
// the DLL does not export it.
constexpr int kGlobalsIndex = -10002;
constexpr int kTypeFunction = 6;  // LUA_TFUNCTION

// Writer concept host for EmitEspLuaRow: the exact Lua calls the reference
// makes at 0x3CE30 (createtable, pushnumber, pushboolean, pushstring,
// setfield), with absolute table indices captured at table open.
struct LuaCapiWriter {
    LuaState* L;
    int tables[4]{};
    int depth = 0;

    void OpenTable() {
        p_createtable(L, 0, 8);
        if (depth < 4) tables[depth] = p_gettop(L);
        ++depth;
    }
    void SetNumber(double value) { p_pushnumber(L, value); }
    void SetBoolean(bool value) { p_pushboolean(L, value ? 1 : 0); }
    void SetString(const char* value) { p_pushstring(L, value ? value : ""); }
    void SetField(const char* key) { p_setfield(L, tables[depth - 1], key); }
    void CloseTable(const char* key) {
        --depth;
        p_setfield(L, tables[depth - 1], key);
    }
};

void SetGlobal(LuaState* L, const char* name) {
    if (p_setfield && L && name) p_setfield(L, kGlobalsIndex, name);
}

// Ensures the child table named `key` exists in the table at absolute index
// `parent` and returns its absolute index. Lua 5.1 tables keep their stack slot
// stable while new values are only pushed above them.
int EnsureChildTable(LuaState* L, int parent, std::string_view key) {
    const std::string name(key);
    p_getfield(L, parent, name.c_str());
    if (p_type && p_type(L, -1) == 5 /* LUA_TTABLE */) return p_gettop(L);
    p_settop(L, p_gettop(L) - 1);
    p_createtable(L, 0, 0);
    const int index = p_gettop(L);
    p_pushvalue(L, index);
    p_setfield(L, parent, name.c_str());
    return index;
}

// 0x2516B0: builds the API table tree measured from the registry body. The
// runtime global is `secret` (0x24A560 lists it among the real globals and
// 0x58FF0/0x59370 fetch it with lua_getfield before running a chunk; 0x25A350
// resolves `secret.*` paths against the 0x2516B0 schema). Every slot is a C
// closure whose upvalue 1 is the full path ("memory/read/bool",
// "console/add_command", ...); the dispatcher above runs the ported bodies and
// logs unported ones loudly.
void InstallApi(LuaState* L) {
    if (!L || !p_createtable || !p_pushstring || !p_setfield) return;
    p_createtable(L, 0, 0);
    const int root = p_gettop(L);
    for (const auto& module : registry::kModules) {
        if (module.path.empty()) continue;
        int table = root;
        std::string_view path = module.path;
        while (true) {
            const std::size_t slash = path.find('/');
            const std::string_view part = path.substr(0, slash);
            table = EnsureChildTable(L, table, part);
            if (slash == std::string_view::npos) break;
            path.remove_prefix(slash + 1);
        }
        std::string_view members = module.members;
        while (!members.empty()) {
            const std::size_t comma = members.find(',');
            const std::string_view member = members.substr(0, comma);
            std::string full(module.path);
            full += '/';
            full += member;
            p_pushstring(L, full.c_str());
            p_pushcclosure(L, &LuaInterstellarMember, 1);
            p_setfield(L, table, std::string(member).c_str());
            if (comma == std::string_view::npos) break;
            members.remove_prefix(comma + 1);
        }
    }
    p_pushvalue(L, root);
    SetGlobal(L, "secret");
    // Table-valued registry slots (automation.event_type/buttons/listener,
    // automation STUCK_* scalars, secret.listener members) are built by the
    // owning module after the closure tree exists; the measured builders set
    // them as table/constant fields, not closures.
    InstallAutomationValues(L, EnsureChildTable(L, root, "automation"));
    InstallListenerTable(L, EnsureChildTable(L, root, "listener"), "listener");
    // 0xC8770: ec.listener is a table of six measured closures registered
    // under the fixed "ec" event; overwrite the closure the registry loop
    // installed for the same member name.
    InstallEcListenerTable(L, EnsureChildTable(L, root, "ec"));
    // 0x5F5D0: reflection is fully built by its own builder (the registry
    // only carries the module slot).
    InstallReflectionApi(L, EnsureChildTable(L, root, "reflection"));
    // 0x161AF0 pushes `version` as a plain string field (SODIUM_VERSION_STRING),
    // not a closure. The registry only records member names, so the dispatch
    // tree above installs a function there; overwrite it with the measured
    // scalar. The backend DLL is pinned to 1.0.20, so both agree.
    {
        const int sodium = EnsureChildTable(L, root, "sodium");
        const char* version = sodium_mod::SodiumVersionString();
        p_pushstring(L, version);
        p_setfield(L, sodium, "version");
    }
    p_settop(L, 0);
}

void BindGlobals(LuaState* L) {
    p_pushcclosure(L, &LuaPrint, 0);
    SetGlobal(L, "print");
    p_pushcclosure(L, &LuaConsole, 0);
    SetGlobal(L, "console");
}

bool BindApi() {
    HMODULE module = GetModuleHandleA("lua_shared.dll");
    if (!module) module = LoadLibraryA("lua_shared.dll");
    if (!module) return false;
    return Bind(module, "luaL_newstate", p_newstate) &&
           Bind(module, "luaL_openlibs", p_openlibs) &&
           Bind(module, "luaL_loadbuffer", p_loadbuffer) &&
           Bind(module, "lua_pcall", p_pcall) &&
           Bind(module, "lua_close", p_close) &&
           Bind(module, "lua_tolstring", p_tolstring) &&
           Bind(module, "lua_gettop", p_gettop) &&
           Bind(module, "lua_settop", p_settop) &&
           Bind(module, "lua_pushcclosure", p_pushcclosure) &&
           Bind(module, "lua_createtable", p_createtable) &&
           Bind(module, "lua_pushstring", p_pushstring) &&
           Bind(module, "lua_setfield", p_setfield) &&
           Bind(module, "lua_pushinteger", p_pushinteger) &&
           Bind(module, "lua_tointeger", p_tointeger) &&
           Bind(module, "lua_pushboolean", p_pushboolean) &&
           Bind(module, "lua_pushvalue", p_pushvalue) &&
           Bind(module, "lua_pushnumber", p_pushnumber) &&
           Bind(module, "lua_tonumber", p_tonumber) &&
           Bind(module, "lua_rawget", p_rawget) &&
           Bind(module, "lua_rawset", p_rawset) &&
           Bind(module, "lua_type", p_type) &&
           Bind(module, "luaL_ref", p_lref) &&
           Bind(module, "lua_rawgeti", p_rawgeti) &&
           Bind(module, "lua_rawseti", p_rawseti) &&
           Bind(module, "lua_getfield", p_getfield) &&
           Bind(module, "lua_call", p_call) &&
           Bind(module, "lua_pushnil", p_pushnil) &&
           Bind(module, "lua_pushlstring", p_pushlstring) &&
           Bind(module, "luaL_error", p_luaerror) &&
           Bind(module, "lua_toboolean", p_toboolean) &&
           Bind(module, "luaL_unref", p_lunref);
}

// Message handler around pcall: returns the error message with the LuaJIT
// traceback appended, exactly what the payload's logger prints in its
// traceback sections (0x28AF10 / 0x28D8E0).
int LuaTraceback(LuaState* L) {
    if (p_getfield && p_call && p_type) {
        p_getfield(L, kGlobalsIndex, "debug");
        if (p_type(L, -1) == 5 /* LUA_TTABLE */) {
            p_getfield(L, -1, "traceback");
            if (p_type(L, -1) == 6 /* LUA_TFUNCTION */) {
                p_pushvalue(L, 1);
                p_pushinteger(L, 2);
                p_call(L, 2, 1);
                return 1;
            }
        }
    }
    return 1;
}

bool RunChunk(LuaState* L, const std::string& code, const std::string& source_name,
              bool install_api, std::string* error) {
    if (!L) return false;
    p_settop(L, 0);
    if (install_api) InstallApi(L);
    p_settop(L, 0);
    // The message handler must sit BELOW the chunk: pcall calls the function at
    // -(nargs+1), so pushing the handler after the chunk made pcall invoke the
    // handler itself (looked like success, nothing ran). Handler index is 1.
    p_pushcclosure(L, &LuaTraceback, 0);
    constexpr int kMessageHandler = 1;
    int rc = p_loadbuffer(L, code.data(), code.size(),
                          source_name.empty() ? "kirkware" : source_name.c_str());
    if (rc == 0) rc = p_pcall(L, 0, 0, kMessageHandler);
    if (rc != 0) {
        const char* message = p_tolstring(L, -1, nullptr);
        if (error) *error = message ? message : "unknown lua error";
        KW_ERROR(Lua, "execute failed: %s", error ? error->c_str() : "unknown");
        p_settop(L, 0);
        return false;
    }
    p_settop(L, 0);
    return true;
}

} // namespace

bool LuaRuntime::Load() {
    if (bind_attempted_) return bound_;
    bind_attempted_ = true;
    bound_ = BindApi();
    if (!bound_) last_error_ = "lua_shared.dll exports are incomplete";
    return bound_;
}

bool LuaRuntime::Ensure() {
    if (state_) return true;
    if (!Load()) return false;
    state_ = p_newstate();
    if (!state_) {
        last_error_ = "luaL_newstate failed";
        KW_ERROR(Lua, "%s", last_error_.c_str());
        return false;
    }
    p_openlibs(state_);
    BindGlobals(state_);
    InstallApi(state_);
    // secret.ui render seams: the menu does not link the Lua module, so the
    // runtime hands the renderer its dynamic draw entry points.
    kirkware::menu::recovered::SetDynamicGroupsHook(&UiRenderDynamicGroups);
    kirkware::menu::SetUiWindowsHook(&UiRenderWindows);
    available_ = true;
    KW_INFO(Lua, "LuaJIT state ready %p", state_);
    return true;
}

bool LuaRuntime::Execute(const std::string& code, std::string* error) {
    ExecuteOptions options;
    return ExecuteWithOptions(code, options, error);
}

// 0x67850: the reference pumps the lxz result queue from the per-frame
// runtime callback, not from script entry. Console-executed chunks never
// touch an Interstellar member, so without this a queued callback could sit
// forever. Purely a delivery drain; it never starts the Lua state itself.
void LuaRuntime::PumpAsync() {
    if (!available_ || !state_) return;
    PumpLxzCallbacks(state_);
    PumpNet(state_, CurrentNetToken());
}

void LuaRuntime::PaintFrame(float width, float height, void* d3d_device) {
    if (!available_ || !state_) return;
    PaintRunFrame(state_, width, height, d3d_device);
}

bool LuaRuntime::PaintPrepareFrame() {
    if (!available_ || !state_) return false;
    return kirkware::lua::PaintPrepareFrame();
}

void LuaRuntime::PaintInvalidateDevice() {
    kirkware::lua::PaintInvalidateDevice();
}

bool LuaRuntime::ExecuteWithOptions(const std::string& code,
                                    const ExecuteOptions& options,
                                    std::string* error) {
    if (options.isolate) {
        if (!Load()) {
            if (error) *error = last_error_;
            return false;
        }
        LuaState* isolated = p_newstate();
        if (!isolated) {
            if (error) *error = "luaL_newstate failed";
            return false;
        }
        p_openlibs(isolated);
        BindGlobals(isolated);
        const bool ok = RunChunk(isolated, code, options.source_name,
                                 options.install_api, error);
        NetCleanup(isolated);
        UiReleaseState(isolated);
        p_close(isolated);
        if (ok) KW_INFO(Lua, "executed isolated %zu bytes", code.size());
        return ok;
    }
    if (!Ensure()) {
        if (error) *error = last_error_;
        return false;
    }
    const bool ok = RunChunk(state_, code, options.source_name,
                             options.install_api, error);
    if (ok) KW_INFO(Lua, "executed %zu bytes (source=%s)", code.size(),
                    options.source_name.empty() ? "kirkware"
                                                : options.source_name.c_str());
    return ok;
}

bool LuaRuntime::HasPlayerEspHook() {
    if (!available_ || !state_ || !p_type || !p_rawget) return false;
    const int base = p_gettop(state_);
    p_pushstring(state_, "draw_player_esp");
    p_rawget(state_, kGlobalsIndex);
    const bool present = p_type(state_, -1) == kTypeFunction;
    p_settop(state_, base);
    return present;
}

bool LuaRuntime::CallPlayerEsp(const EspLuaRow& row, std::string* error) {
    if (error) error->clear();
    if (!available_ || !state_ || !p_type || !p_rawget) return false;
    const int base = p_gettop(state_);
    p_pushstring(state_, "draw_player_esp");
    p_rawget(state_, kGlobalsIndex);
    if (p_type(state_, -1) != kTypeFunction) {
        p_settop(state_, base);
        return false;
    }
    LuaCapiWriter writer{state_};
    EmitEspLuaRow(row, writer);
    const int rc = p_pcall(state_, 1, 0, 0);
    if (rc != 0) {
        const char* message = p_tolstring(state_, -1, nullptr);
        if (error) *error = message ? message : "unknown lua error";
        p_settop(state_, base);
        return false;
    }
    p_settop(state_, base);
    return true;
}

bool LuaRuntime::RunConsoleCommand(const std::string& name,
                                   const std::string& args,
                                   std::string* error) {
    if (!available_ || !state_ || !p_rawgeti || !p_pcall) {
        if (error) *error = "lua runtime not ready";
        return false;
    }
    for (auto it = g_lua_commands.rbegin(); it != g_lua_commands.rend(); ++it) {
        if (it->name != name) continue;
        if (it->ref < 0) {
            if (error) *error = "command has no closure";
            return false;
        }
        const int base = p_gettop(state_);
        p_rawgeti(state_, -10000, it->ref);  // LUA_REGISTRYINDEX
        p_pushstring(state_, args.c_str());
        const int rc = p_pcall(state_, 1, 0, 0);
        if (rc != 0) {
            const char* message = p_tolstring ? p_tolstring(state_, -1, nullptr) : nullptr;
            if (error) *error = message ? message : "lua command error";
            p_settop(state_, base);
            return false;
        }
        p_settop(state_, base);
        return true;
    }
    if (error) *error = "unknown command";
    return false;
}

std::vector<std::string> LuaRuntime::ConsoleCommandNames() const {
    std::vector<std::string> names;
    names.reserve(g_lua_commands.size() + g_console_commands.size());
    for (const auto& entry : g_lua_commands) names.push_back(entry.name);
    return names;
}

// 0x59370: "local _secret=secret;secret=nil;local secret=_secret;finalize();"
// The recovered body loads that fixed wrapper, runs it in the target state and
// adopts the top-of-stack string as the result (falling back to the "secret"/
// "finalize" globals path when the fast call fails). Our persistent state is
// the single script state, so the same wrapper runs there; the wrapper returns
// finalize()'s value, which is what the original reads back.
bool LuaRuntime::FinalizeSecret(std::string* result, std::string* error) {
    if (!available_ || !state_ || !p_loadbuffer || !p_pcall) {
        if (error) *error = "lua runtime not ready";
        return false;
    }
    static constexpr char kWrapper[] =
        "local _secret=secret;secret=nil;local secret=_secret;return finalize()";
    const int base = p_gettop(state_);
    int rc = p_loadbuffer(state_, kWrapper, sizeof(kWrapper) - 1, "secret_finalize");
    if (rc == 0) rc = p_pcall(state_, 0, 1, 0);
    if (rc != 0) {
        const char* message = p_tolstring ? p_tolstring(state_, -1, nullptr) : nullptr;
        if (error) *error = message ? message : "secret finalize failed";
        p_settop(state_, base);
        return false;
    }
    if (result) {
        const char* text = p_tolstring ? p_tolstring(state_, -1, nullptr) : nullptr;
        *result = text ? text : "";
    }
    p_settop(state_, base);
    return true;
}

std::filesystem::path LuaRuntime::GameLuaPath() {
    char exe[MAX_PATH]{};
    if (GetModuleFileNameA(nullptr, exe, MAX_PATH) == 0) return {};
    std::string dir(exe);
    const std::size_t slash = dir.find_last_of("\\/");
    if (slash == std::string::npos) return {};
    dir.resize(slash);
    const std::filesystem::path direct =
        std::filesystem::path(dir) / "garrysmod" / "lua";
    std::error_code ec;
    if (std::filesystem::exists(direct, ec)) return direct;
    const std::filesystem::path rel =
        std::filesystem::path(dir) / ".." / ".." / "garrysmod" / "lua";
    if (std::filesystem::exists(rel, ec)) return rel;
    return direct;
}

bool LuaRuntime::ExecuteClient(const std::string& code, std::string* error) {
    const std::filesystem::path lua_dir = GameLuaPath();
    if (lua_dir.empty()) {
        if (error) *error = "game lua directory not found";
        return false;
    }
    std::error_code ec;
    std::filesystem::create_directories(lua_dir, ec);
    if (ec) {
        if (error) *error = "cannot create game lua directory";
        return false;
    }

    // The wrapper reports errors through garrysmod/data so the menu can show
    // them; the chunk itself still runs in the game's client Lua state.
    std::string wrapped =
        "local ok,err=xpcall(function()\n" + code +
        "\nend,function(e) return debug.traceback(tostring(e),2) end)\n"
        "if not ok then file.Write(\"kirkware_lua_error.txt\",tostring(err)) "
        "else file.Write(\"kirkware_lua_error.txt\",\"OK\") end\n";
    const std::filesystem::path file = lua_dir / "kirkware_exec.lua";
    {
        std::ofstream out(file, std::ios::binary | std::ios::trunc);
        if (!out) {
            if (error) *error = "cannot write kirkware_exec.lua";
            return false;
        }
        out.write(wrapped.data(), static_cast<std::streamsize>(wrapped.size()));
    }
    kirkware::sdk::EngineClientCmd(
        static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine),
        "lua_openscript_cl kirkware_exec.lua");
    KW_INFO(Lua, "client chunk queued (%zu bytes) via lua_openscript_cl",
            code.size());
    return true;
}

bool LuaRuntime::RequestSignals(std::string* error) {
    static const char kChunk[] = R"lua(if not kw_timer_wrap then
 kw_timer_wrap=true
 kw_timers={}
 local c=timer.Create
 timer.Create=function(n,d,r,f) kw_timers[n]={delay=d,reps=r}; return c(n,d,r,f) end
 local rm=timer.Remove
 timer.Remove=function(n) kw_timers[n]=nil; return rm(n) end
 local ds=timer.Destroy
 timer.Destroy=function(n) kw_timers[n]=nil; return ds(n) end
end
local out={}
for name,info in pairs(kw_timers) do
 out[#out+1]="timer	"..name.."	"..tostring(info.delay or 0).."	"..tostring(info.reps or 0)
end
for ev,tab in pairs(hook.GetTable()) do
 for id,_ in pairs(tab) do out[#out+1]="hook	"..ev.."	"..tostring(id) end
end
file.Write("kirkware_signals.txt",table.concat(out,string.char(10))))lua";
    const bool ok = ExecuteClient(kChunk, error);
    if (!ok) return false;
    kirkware::sdk::EngineClientCmd(
        static_cast<kirkware::sdk::IVEngineClient*>(kirkware::sdk::g_int.engine),
        "key_listboundkeys");
    return true;
}

LuaRuntime& Runtime() {
    static LuaRuntime runtime;
    return runtime;
}

} // namespace kirkware::lua
