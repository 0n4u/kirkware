// kirkware_probe.dll - self-contained x64 instrumentation probe.
//
// Named pipe protocol: one ASCII command per line, response block terminated
// by a final "END" line. See README.md for the full command list.

#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#define _WIN32_WINNT 0x0601

#include <windows.h>
#include <psapi.h>

#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>

extern "C" uint64_t probe_call4(uint64_t fn, uint64_t a1, uint64_t a2, uint64_t a3,
                                uint64_t a4);

extern "C" __declspec(dllexport) uint64_t probe_selftest_add(uint64_t a, uint64_t b) {
    return a + b;
}

namespace {

constexpr wchar_t kPipeName[] = L"\\\\.\\pipe\\kirkware_probe";
constexpr uint64_t kSlotA = 0xA5F5F0;
constexpr uint64_t kSlotB = 0xA5F5F8;
constexpr uint64_t kSlotEnd = 0xA5F600;
constexpr uint64_t kMaxRead = 0x100000;
constexpr uint64_t kMaxDump = 0x10000000;
constexpr size_t kDumpChunk = 0x100000;
constexpr size_t kLineCap = 16u << 20;

HANDLE g_worker = nullptr;
volatile LONG g_stop = 0;
HANDLE g_pipe = INVALID_HANDLE_VALUE;
uint64_t g_base = 0;
PVOID g_veh = nullptr;
DWORD g_tls_index = TLS_OUT_OF_INDEXES;
CRITICAL_SECTION g_fault_lock;
WCHAR g_log_path[MAX_PATH] = {0};

struct FaultRecord {
    unsigned long long seq;
    unsigned long first;
    unsigned long code;
    unsigned long long addr;
    unsigned long long access_type;
    unsigned long long access_addr;
    unsigned long tid;
};

FaultRecord g_faults[64];
volatile LONG g_fault_total = 0;
volatile LONG64 g_fault_seq = 0;

struct LastExc {
    DWORD tid;
    DWORD code;
    uint64_t addr;
    bool valid;
};

LastExc g_last[16] = {};

struct Session {
    HANDLE pipe;
    char *line;
    size_t cap;
    char *iobuf;
    char *hexbuf;
};

bool send_raw(HANDLE pipe, const void *data, size_t len) {
    const char *p = static_cast<const char *>(data);
    while (len > 0) {
        DWORD chunk = static_cast<DWORD>(len > 0x10000 ? 0x10000 : len);
        DWORD written = 0;
        if (!WriteFile(pipe, p, chunk, &written, nullptr) || written == 0) {
            return false;
        }
        p += written;
        len -= written;
    }
    return true;
}

bool send_fmt(HANDLE pipe, const char *fmt, ...) {
    char buf[2048];
    va_list ap;
    va_start(ap, fmt);
    int n = vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    if (n < 0) {
        return false;
    }
    size_t len = static_cast<size_t>(n);
    if (len >= sizeof(buf)) {
        len = sizeof(buf) - 1;
    }
    return send_raw(pipe, buf, len);
}

void send_end(HANDLE pipe) {
    send_raw(pipe, "END\n", 4);
}

void send_err(HANDLE pipe, const char *reason) {
    send_fmt(pipe, "ERR %s\n", reason);
    send_end(pipe);
}

char *next_token(char **cursor) {
    char *s = *cursor;
    while (*s == ' ' || *s == '\t') {
        ++s;
    }
    if (*s == '\0') {
        *cursor = s;
        return nullptr;
    }
    char *start = s;
    while (*s != '\0' && *s != ' ' && *s != '\t') {
        ++s;
    }
    if (*s != '\0') {
        *s = '\0';
        ++s;
    }
    *cursor = s;
    return start;
}

bool hex_digit(char c, unsigned *out) {
    if (c >= '0' && c <= '9') {
        *out = static_cast<unsigned>(c - '0');
        return true;
    }
    if (c >= 'a' && c <= 'f') {
        *out = static_cast<unsigned>(c - 'a' + 10);
        return true;
    }
    if (c >= 'A' && c <= 'F') {
        *out = static_cast<unsigned>(c - 'A' + 10);
        return true;
    }
    return false;
}

bool parse_hex_u64(const char *s, uint64_t *out) {
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        s += 2;
    }
    if (*s == '\0') {
        return false;
    }
    uint64_t v = 0;
    for (; *s != '\0'; ++s) {
        unsigned d = 0;
        if (!hex_digit(*s, &d)) {
            return false;
        }
        if (v > (UINT64_MAX - d) / 16) {
            return false;
        }
        v = v * 16 + d;
    }
    *out = v;
    return true;
}

bool parse_count(const char *s, uint64_t *out) {
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        return parse_hex_u64(s, out);
    }
    if (*s == '\0') {
        return false;
    }
    uint64_t v = 0;
    for (; *s != '\0'; ++s) {
        if (*s < '0' || *s > '9') {
            return false;
        }
        unsigned d = static_cast<unsigned>(*s - '0');
        if (v > (UINT64_MAX - d) / 10) {
            return false;
        }
        v = v * 10 + d;
    }
    *out = v;
    return true;
}

bool parse_hex_bytes(const char *s, unsigned char **out, size_t *out_len) {
    if (s[0] == '0' && (s[1] == 'x' || s[1] == 'X')) {
        s += 2;
    }
    size_t len = strlen(s);
    if ((len & 1u) != 0) {
        return false;
    }
    if (len == 0) {
        *out = nullptr;
        *out_len = 0;
        return true;
    }
    unsigned char *buf = static_cast<unsigned char *>(
        HeapAlloc(GetProcessHeap(), 0, len / 2));
    if (buf == nullptr) {
        return false;
    }
    for (size_t i = 0; i < len / 2; ++i) {
        unsigned hi = 0;
        unsigned lo = 0;
        if (!hex_digit(s[i * 2], &hi) || !hex_digit(s[i * 2 + 1], &lo)) {
            HeapFree(GetProcessHeap(), 0, buf);
            return false;
        }
        buf[i] = static_cast<unsigned char>((hi << 4) | lo);
    }
    *out = buf;
    *out_len = len / 2;
    return true;
}

void to_hex(const unsigned char *in, size_t len, char *out) {
    static const char digits[] = "0123456789abcdef";
    for (size_t i = 0; i < len; ++i) {
        out[i * 2] = digits[in[i] >> 4];
        out[i * 2 + 1] = digits[in[i] & 0x0F];
    }
}

void init_log_path() {
    WCHAR tmp[MAX_PATH];
    DWORD n = GetTempPathW(MAX_PATH, tmp);
    if (n == 0 || n >= MAX_PATH) {
        g_log_path[0] = L'\0';
        return;
    }
    lstrcpynW(g_log_path, tmp, MAX_PATH);
    lstrcatW(g_log_path, L"kirkware-probe-faults.log");
}

void log_fault(const FaultRecord &r) {
    if (g_log_path[0] == L'\0') {
        return;
    }
    char line[256];
    int n = snprintf(line, sizeof(line),
                     "FAULT seq=%llu first=%lu code=%lx addr=%llx access=%llx@%llx tid=%lu\n",
                     r.seq, r.first, r.code, r.addr, r.access_type, r.access_addr,
                     r.tid);
    if (n <= 0) {
        return;
    }
    DWORD len = static_cast<DWORD>(n);
    if (len >= sizeof(line)) {
        len = sizeof(line) - 1;
    }
    HANDLE f = CreateFileW(g_log_path, FILE_APPEND_DATA,
                           FILE_SHARE_READ | FILE_SHARE_WRITE, nullptr,
                           OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) {
        return;
    }
    DWORD written = 0;
    WriteFile(f, line, len, &written, nullptr);
    CloseHandle(f);
}

LONG CALLBACK veh_handler(PEXCEPTION_POINTERS info) {
    if (g_tls_index != TLS_OUT_OF_INDEXES) {
        if (TlsGetValue(g_tls_index) != nullptr) {
            return EXCEPTION_CONTINUE_SEARCH;
        }
        TlsSetValue(g_tls_index, reinterpret_cast<LPVOID>(1));
    }

    EXCEPTION_RECORD *er = info->ExceptionRecord;
    unsigned long long access_type = 0;
    unsigned long long access_addr = 0;
    if (er->ExceptionCode == EXCEPTION_ACCESS_VIOLATION && er->NumberParameters >= 2) {
        access_type = er->ExceptionInformation[0];
        access_addr = er->ExceptionInformation[1];
    }

    DWORD tid = GetCurrentThreadId();
    unsigned long first = 1;
    FaultRecord rec = {};

    EnterCriticalSection(&g_fault_lock);

    int slot = -1;
    for (int i = 0; i < 16; ++i) {
        if (g_last[i].valid && g_last[i].tid == tid) {
            slot = i;
            break;
        }
    }
    uint64_t fault_addr = reinterpret_cast<uint64_t>(er->ExceptionAddress);
    if (slot >= 0 && g_last[slot].code == er->ExceptionCode &&
        g_last[slot].addr == fault_addr) {
        first = 0;
        g_last[slot].valid = false;
    } else {
        if (slot < 0) {
            for (int i = 0; i < 16; ++i) {
                if (!g_last[i].valid) {
                    slot = i;
                    break;
                }
            }
        }
        if (slot < 0) {
            slot = 0;
        }
        g_last[slot].tid = tid;
        g_last[slot].code = er->ExceptionCode;
        g_last[slot].addr = fault_addr;
        g_last[slot].valid = true;
    }

    LONG64 seq = InterlockedIncrement64(&g_fault_seq);
    rec.seq = static_cast<unsigned long long>(seq);
    rec.first = first;
    rec.code = er->ExceptionCode;
    rec.addr = fault_addr;
    rec.access_type = access_type;
    rec.access_addr = access_addr;
    rec.tid = tid;
    g_faults[static_cast<size_t>((seq - 1) % 64)] = rec;
    InterlockedIncrement(&g_fault_total);

    LeaveCriticalSection(&g_fault_lock);

    log_fault(rec);

    if (g_tls_index != TLS_OUT_OF_INDEXES) {
        TlsSetValue(g_tls_index, nullptr);
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

void cmd_hello(Session &s) {
    send_fmt(s.pipe, "OK pid=%lu base=%llx\n", GetCurrentProcessId(),
             static_cast<unsigned long long>(g_base));
    send_end(s.pipe);
}

void cmd_read(Session &s, uint64_t addr, uint64_t len) {
    if (len == 0) {
        send_raw(s.pipe, "OK\n", 3);
        send_end(s.pipe);
        return;
    }
    unsigned char *buf = static_cast<unsigned char *>(
        HeapAlloc(GetProcessHeap(), 0, static_cast<SIZE_T>(len)));
    if (buf == nullptr) {
        send_err(s.pipe, "alloc_failed");
        return;
    }
    size_t done = 0;
    while (done < len) {
        size_t want = static_cast<size_t>(len - done);
        if (want > 0x10000) {
            want = 0x10000;
        }
        SIZE_T got = 0;
        if (!ReadProcessMemory(GetCurrentProcess(),
                               reinterpret_cast<const void *>(
                                   static_cast<uintptr_t>(addr + done)),
                               buf + done, want, &got) ||
            got != want) {
            HeapFree(GetProcessHeap(), 0, buf);
            send_err(s.pipe, "read_failed");
            return;
        }
        done += want;
    }

    send_raw(s.pipe, "OK ", 3);
    size_t off = 0;
    while (off < len) {
        size_t chunk = static_cast<size_t>(len - off);
        if (chunk > 0x8000) {
            chunk = 0x8000;
        }
        to_hex(buf + off, chunk, s.hexbuf);
        if (!send_raw(s.pipe, s.hexbuf, chunk * 2)) {
            break;
        }
        off += chunk;
    }
    HeapFree(GetProcessHeap(), 0, buf);
    send_raw(s.pipe, "\n", 1);
    send_end(s.pipe);
}

void cmd_write(Session &s, uint64_t addr, const unsigned char *bytes, size_t len) {
    if (len == 0) {
        send_raw(s.pipe, "OK written=0\n", 13);
        send_end(s.pipe);
        return;
    }
    DWORD old_prot = 0;
    if (!VirtualProtect(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), len,
                        PAGE_EXECUTE_READWRITE, &old_prot)) {
        send_err(s.pipe, "protect_failed");
        return;
    }
    SIZE_T written = 0;
    BOOL ok = WriteProcessMemory(GetCurrentProcess(),
                                 reinterpret_cast<void *>(static_cast<uintptr_t>(addr)),
                                 bytes, len, &written);
    DWORD tmp = 0;
    VirtualProtect(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), len,
                   old_prot, &tmp);
    if (!ok || written != len) {
        send_err(s.pipe, "write_failed");
        return;
    }
    send_fmt(s.pipe, "OK written=%llu\n", static_cast<unsigned long long>(written));
    send_end(s.pipe);
}

void cmd_protect(Session &s, uint64_t addr, uint64_t len, DWORD prot) {
    DWORD old_prot = 0;
    if (!VirtualProtect(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)),
                        static_cast<SIZE_T>(len), prot, &old_prot)) {
        send_err(s.pipe, "protect_failed");
        return;
    }
    send_fmt(s.pipe, "OK old=%lx\n", old_prot);
    send_end(s.pipe);
}

void cmd_alloc(Session &s, uint64_t len) {
    if (len == 0) {
        send_err(s.pipe, "bad_len");
        return;
    }
    void *p = VirtualAlloc(nullptr, static_cast<SIZE_T>(len),
                           MEM_COMMIT | MEM_RESERVE, PAGE_EXECUTE_READWRITE);
    if (p == nullptr) {
        send_err(s.pipe, "alloc_failed");
        return;
    }
    send_fmt(s.pipe, "OK addr=%llx\n",
             static_cast<unsigned long long>(reinterpret_cast<uintptr_t>(p)));
    send_end(s.pipe);
}

void cmd_free(Session &s, uint64_t addr) {
    if (!VirtualFree(reinterpret_cast<void *>(static_cast<uintptr_t>(addr)), 0,
                     MEM_RELEASE)) {
        send_err(s.pipe, "free_failed");
        return;
    }
    send_raw(s.pipe, "OK\n", 3);
    send_end(s.pipe);
}

void cmd_call(Session &s, uint64_t addr, uint64_t a1, uint64_t a2, uint64_t a3,
              uint64_t a4) {
    uint64_t ret = probe_call4(addr, a1, a2, a3, a4);
    send_fmt(s.pipe, "OK ret=%llx\n", static_cast<unsigned long long>(ret));
    send_end(s.pipe);
}

void cmd_veh(Session &s, const char *arg) {
    if (strcmp(arg, "on") == 0) {
        if (g_veh == nullptr) {
            g_veh = AddVectoredExceptionHandler(1, veh_handler);
            if (g_veh == nullptr) {
                send_err(s.pipe, "veh_failed");
                return;
            }
        }
        send_raw(s.pipe, "OK\n", 3);
        send_end(s.pipe);
        return;
    }
    if (strcmp(arg, "off") == 0) {
        if (g_veh != nullptr) {
            RemoveVectoredExceptionHandler(g_veh);
            g_veh = nullptr;
        }
        send_raw(s.pipe, "OK\n", 3);
        send_end(s.pipe);
        return;
    }
    send_err(s.pipe, "bad_args");
}

void cmd_faults(Session &s, bool clear) {
    if (clear) {
        EnterCriticalSection(&g_fault_lock);
        g_fault_total = 0;
        g_fault_seq = 0;
        memset(g_faults, 0, sizeof(g_faults));
        memset(g_last, 0, sizeof(g_last));
        LeaveCriticalSection(&g_fault_lock);
        send_raw(s.pipe, "OK\n", 3);
        send_end(s.pipe);
        return;
    }

    FaultRecord snapshot[64];
    LONG total = 0;
    EnterCriticalSection(&g_fault_lock);
    total = g_fault_total;
    LONG stored = total > 64 ? 64 : total;
    LONG start = total > 64 ? total % 64 : 0;
    for (LONG i = 0; i < stored; ++i) {
        snapshot[i] = g_faults[(start + i) % 64];
    }
    LeaveCriticalSection(&g_fault_lock);

    send_fmt(s.pipe, "OK count=%ld\n", stored);
    for (LONG i = 0; i < stored; ++i) {
        const FaultRecord &r = snapshot[i];
        send_fmt(s.pipe,
                 "FAULT seq=%llu first=%lu code=%lx addr=%llx access=%llx@%llx tid=%lu\n",
                 r.seq, r.first, r.code, r.addr, r.access_type, r.access_addr,
                 r.tid);
    }
    send_end(s.pipe);
}

void cmd_modules(Session &s) {
    HMODULE local[256];
    DWORD needed = 0;
    if (!EnumProcessModulesEx(GetCurrentProcess(), local, sizeof(local), &needed,
                              LIST_MODULES_ALL)) {
        send_err(s.pipe, "enum_failed");
        return;
    }
    DWORD count = needed / sizeof(HMODULE);
    HMODULE *mods = local;
    HMODULE *heap_mods = nullptr;
    if (count > 256) {
        heap_mods = static_cast<HMODULE *>(
            HeapAlloc(GetProcessHeap(), 0, needed));
        if (heap_mods == nullptr) {
            send_err(s.pipe, "alloc_failed");
            return;
        }
        if (!EnumProcessModulesEx(GetCurrentProcess(), heap_mods, needed, &needed,
                                  LIST_MODULES_ALL)) {
            HeapFree(GetProcessHeap(), 0, heap_mods);
            send_err(s.pipe, "enum_failed");
            return;
        }
        mods = heap_mods;
        count = needed / sizeof(HMODULE);
    }

    send_fmt(s.pipe, "OK count=%lu\n", count);
    for (DWORD i = 0; i < count; ++i) {
        MODULEINFO mi = {};
        if (!GetModuleInformation(GetCurrentProcess(), mods[i], &mi, sizeof(mi))) {
            continue;
        }
        WCHAR wpath[4096] = {0};
        DWORD n = GetModuleFileNameExW(GetCurrentProcess(), mods[i], wpath, 4096);
        if (n == 0) {
            continue;
        }
        char upath[16384] = {0};
        int u = WideCharToMultiByte(CP_UTF8, 0, wpath, -1, upath,
                                    static_cast<int>(sizeof(upath)), nullptr,
                                    nullptr);
        if (u <= 0) {
            continue;
        }
        send_fmt(s.pipe, "MOD %llx %llx %s\n",
                 static_cast<unsigned long long>(
                     reinterpret_cast<uintptr_t>(mi.lpBaseOfDll)),
                 static_cast<unsigned long long>(mi.SizeOfImage), upath);
    }
    if (heap_mods != nullptr) {
        HeapFree(GetProcessHeap(), 0, heap_mods);
    }
    send_end(s.pipe);
}

void cmd_dump(Session &s, uint64_t addr, uint64_t len, const char *path) {
    WCHAR wpath[4096] = {0};
    int n = MultiByteToWideChar(CP_UTF8, 0, path, -1, wpath, 4096);
    if (n <= 0) {
        send_err(s.pipe, "bad_path");
        return;
    }
    HANDLE f = CreateFileW(wpath, GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, nullptr);
    if (f == INVALID_HANDLE_VALUE) {
        send_err(s.pipe, "open_failed");
        return;
    }
    unsigned char *buf = static_cast<unsigned char *>(
        HeapAlloc(GetProcessHeap(), 0, kDumpChunk));
    if (buf == nullptr) {
        CloseHandle(f);
        send_err(s.pipe, "alloc_failed");
        return;
    }

    uint64_t done = 0;
    bool failed = false;
    while (done < len) {
        size_t want = static_cast<size_t>(len - done);
        if (want > kDumpChunk) {
            want = kDumpChunk;
        }
        SIZE_T got = 0;
        if (!ReadProcessMemory(GetCurrentProcess(),
                               reinterpret_cast<const void *>(
                                   static_cast<uintptr_t>(addr + done)),
                               buf, want, &got) ||
            got != want) {
            failed = true;
            break;
        }
        size_t written_total = 0;
        while (written_total < want) {
            DWORD written = 0;
            DWORD chunk = static_cast<DWORD>(want - written_total);
            if (!WriteFile(f, buf + written_total, chunk, &written, nullptr) ||
                written == 0) {
                failed = true;
                break;
            }
            written_total += written;
        }
        if (failed) {
            break;
        }
        done += want;
    }

    HeapFree(GetProcessHeap(), 0, buf);
    CloseHandle(f);
    if (failed) {
        send_err(s.pipe, "read_failed");
        return;
    }
    send_fmt(s.pipe, "OK bytes=%llu\n", static_cast<unsigned long long>(done));
    send_end(s.pipe);
}

void cmd_slots(Session &s, uint64_t base) {
    uint64_t a = 0;
    uint64_t b = 0;
    SIZE_T got = 0;
    if (!ReadProcessMemory(GetCurrentProcess(),
                           reinterpret_cast<const void *>(
                               static_cast<uintptr_t>(base + kSlotA)),
                           &a, sizeof(a), &got) ||
        got != sizeof(a)) {
        send_err(s.pipe, "read_failed");
        return;
    }
    got = 0;
    if (!ReadProcessMemory(GetCurrentProcess(),
                           reinterpret_cast<const void *>(
                               static_cast<uintptr_t>(base + kSlotB)),
                           &b, sizeof(b), &got) ||
        got != sizeof(b)) {
        send_err(s.pipe, "read_failed");
        return;
    }
    send_fmt(s.pipe, "OK a5f5f0=%llx a5f5f8=%llx\n",
             static_cast<unsigned long long>(a),
             static_cast<unsigned long long>(b));
    send_end(s.pipe);
}

void cmd_bindslots(Session &s, uint64_t base) {
    HMODULE psapi = LoadLibraryW(L"psapi.dll");
    if (psapi == nullptr) {
        send_err(s.pipe, "load_failed");
        return;
    }
    FARPROC gmi = GetProcAddress(psapi, "GetModuleInformation");
    FARPROC gcp = GetProcAddress(GetModuleHandleW(L"kernel32.dll"),
                                 "GetCurrentProcess");
    if (gmi == nullptr || gcp == nullptr) {
        send_err(s.pipe, "resolve_failed");
        return;
    }

    uint64_t gmi_v = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(gmi));
    uint64_t gcp_v = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(gcp));
    void *slot_a = reinterpret_cast<void *>(static_cast<uintptr_t>(base + kSlotA));
    void *slot_b = reinterpret_cast<void *>(static_cast<uintptr_t>(base + kSlotB));

    DWORD old_prot = 0;
    if (!VirtualProtect(slot_a, static_cast<SIZE_T>(kSlotEnd - kSlotA),
                        PAGE_READWRITE, &old_prot)) {
        send_err(s.pipe, "protect_failed");
        return;
    }

    SIZE_T w1 = 0;
    SIZE_T w2 = 0;
    BOOL ok1 = WriteProcessMemory(GetCurrentProcess(), slot_a, &gmi_v,
                                  sizeof(gmi_v), &w1);
    BOOL ok2 = WriteProcessMemory(GetCurrentProcess(), slot_b, &gcp_v,
                                  sizeof(gcp_v), &w2);
    DWORD tmp = 0;
    VirtualProtect(slot_a, static_cast<SIZE_T>(kSlotEnd - kSlotA), old_prot, &tmp);

    if (!ok1 || !ok2 || w1 != sizeof(gmi_v) || w2 != sizeof(gcp_v)) {
        send_err(s.pipe, "write_failed");
        return;
    }

    uint64_t r1 = 0;
    uint64_t r2 = 0;
    SIZE_T rn = 0;
    if (!ReadProcessMemory(GetCurrentProcess(), slot_a, &r1, sizeof(r1), &rn) ||
        rn != sizeof(r1) || r1 != gmi_v) {
        send_err(s.pipe, "verify_failed");
        return;
    }
    rn = 0;
    if (!ReadProcessMemory(GetCurrentProcess(), slot_b, &r2, sizeof(r2), &rn) ||
        rn != sizeof(r2) || r2 != gcp_v) {
        send_err(s.pipe, "verify_failed");
        return;
    }

    send_fmt(s.pipe, "OK gmi=%llx gcp=%llx\n",
             static_cast<unsigned long long>(gmi_v),
             static_cast<unsigned long long>(gcp_v));
    send_end(s.pipe);
}

void process_line(Session &s, char *line) {
    char *cursor = line;
    char *cmd = next_token(&cursor);
    if (cmd == nullptr) {
        return;
    }
    for (char *p = cmd; *p != '\0'; ++p) {
        if (*p >= 'A' && *p <= 'Z') {
            *p = static_cast<char>(*p - 'A' + 'a');
        }
    }

    if (strcmp(cmd, "hello") == 0) {
        if (next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        cmd_hello(s);
        return;
    }

    if (strcmp(cmd, "read") == 0) {
        char *a = next_token(&cursor);
        char *l = next_token(&cursor);
        if (a == nullptr || l == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        uint64_t len = 0;
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        if (!parse_count(l, &len)) {
            send_err(s.pipe, "bad_len");
            return;
        }
        if (len > kMaxRead) {
            send_err(s.pipe, "too_large");
            return;
        }
        cmd_read(s, addr, len);
        return;
    }

    if (strcmp(cmd, "write") == 0) {
        char *a = next_token(&cursor);
        char *h = next_token(&cursor);
        if (a == nullptr || h == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        unsigned char *bytes = nullptr;
        size_t len = 0;
        if (!parse_hex_bytes(h, &bytes, &len)) {
            send_err(s.pipe, "bad_hex");
            return;
        }
        cmd_write(s, addr, bytes, len);
        if (bytes != nullptr) {
            HeapFree(GetProcessHeap(), 0, bytes);
        }
        return;
    }

    if (strcmp(cmd, "protect") == 0) {
        char *a = next_token(&cursor);
        char *l = next_token(&cursor);
        char *p = next_token(&cursor);
        if (a == nullptr || l == nullptr || p == nullptr ||
            next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        uint64_t len = 0;
        uint64_t prot = 0;
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        if (!parse_count(l, &len)) {
            send_err(s.pipe, "bad_len");
            return;
        }
        if (!parse_hex_u64(p, &prot) || prot > 0xFFFFFFFFu) {
            send_err(s.pipe, "bad_prot");
            return;
        }
        cmd_protect(s, addr, len, static_cast<DWORD>(prot));
        return;
    }

    if (strcmp(cmd, "alloc") == 0) {
        char *l = next_token(&cursor);
        if (l == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t len = 0;
        if (!parse_count(l, &len)) {
            send_err(s.pipe, "bad_len");
            return;
        }
        cmd_alloc(s, len);
        return;
    }

    if (strcmp(cmd, "free") == 0) {
        char *a = next_token(&cursor);
        if (a == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        cmd_free(s, addr);
        return;
    }

    if (strcmp(cmd, "call") == 0) {
        char *a = next_token(&cursor);
        char *t1 = next_token(&cursor);
        char *t2 = next_token(&cursor);
        char *t3 = next_token(&cursor);
        char *t4 = next_token(&cursor);
        if (a == nullptr || t1 == nullptr || t2 == nullptr || t3 == nullptr ||
            t4 == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        uint64_t args[4] = {0, 0, 0, 0};
        char *tokens[4] = {t1, t2, t3, t4};
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        for (int i = 0; i < 4; ++i) {
            if (!parse_count(tokens[i], &args[i])) {
                send_err(s.pipe, "bad_arg");
                return;
            }
        }
        cmd_call(s, addr, args[0], args[1], args[2], args[3]);
        return;
    }

    if (strcmp(cmd, "veh") == 0) {
        char *a = next_token(&cursor);
        if (a == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        for (char *p = a; *p != '\0'; ++p) {
            if (*p >= 'A' && *p <= 'Z') {
                *p = static_cast<char>(*p - 'A' + 'a');
            }
        }
        cmd_veh(s, a);
        return;
    }

    if (strcmp(cmd, "faults") == 0) {
        char *a = next_token(&cursor);
        if (a != nullptr) {
            for (char *p = a; *p != '\0'; ++p) {
                if (*p >= 'A' && *p <= 'Z') {
                    *p = static_cast<char>(*p - 'A' + 'a');
                }
            }
            if (strcmp(a, "clear") != 0 || next_token(&cursor) != nullptr) {
                send_err(s.pipe, "bad_args");
                return;
            }
            cmd_faults(s, true);
            return;
        }
        cmd_faults(s, false);
        return;
    }

    if (strcmp(cmd, "modules") == 0) {
        if (next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        cmd_modules(s);
        return;
    }

    if (strcmp(cmd, "dump") == 0) {
        char *a = next_token(&cursor);
        char *l = next_token(&cursor);
        if (a == nullptr || l == nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        char *path = cursor;
        while (*path == ' ' || *path == '\t') {
            ++path;
        }
        size_t plen = strlen(path);
        while (plen > 0 && (path[plen - 1] == ' ' || path[plen - 1] == '\t' ||
                            path[plen - 1] == '\r')) {
            path[--plen] = '\0';
        }
        if (plen == 0) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t addr = 0;
        uint64_t len = 0;
        if (!parse_hex_u64(a, &addr)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        if (!parse_count(l, &len)) {
            send_err(s.pipe, "bad_len");
            return;
        }
        if (len > kMaxDump) {
            send_err(s.pipe, "too_large");
            return;
        }
        cmd_dump(s, addr, len, path);
        return;
    }

    if (strcmp(cmd, "slots") == 0) {
        char *a = next_token(&cursor);
        if (a == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t base = 0;
        if (!parse_hex_u64(a, &base)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        cmd_slots(s, base);
        return;
    }

    if (strcmp(cmd, "bindslots") == 0) {
        char *a = next_token(&cursor);
        if (a == nullptr || next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        uint64_t base = 0;
        if (!parse_hex_u64(a, &base)) {
            send_err(s.pipe, "bad_addr");
            return;
        }
        cmd_bindslots(s, base);
        return;
    }

    if (strcmp(cmd, "quit") == 0) {
        if (next_token(&cursor) != nullptr) {
            send_err(s.pipe, "bad_args");
            return;
        }
        send_raw(s.pipe, "OK\n", 3);
        send_end(s.pipe);
        ExitProcess(0);
    }

    send_err(s.pipe, "unknown");
}

void serve_client(Session &s, HANDLE pipe) {
    s.pipe = pipe;
    size_t used = 0;
    bool discarding = false;
    for (;;) {
        if (g_stop) {
            return;
        }
        DWORD got = 0;
        if (!ReadFile(pipe, s.iobuf, 0x10000, &got, nullptr) || got == 0) {
            return;
        }
        for (DWORD i = 0; i < got; ++i) {
            char c = s.iobuf[i];
            if (c == '\n') {
                if (discarding) {
                    discarding = false;
                    used = 0;
                    send_err(pipe, "line_too_long");
                    continue;
                }
                if (used > 0 && s.line[used - 1] == '\r') {
                    --used;
                }
                s.line[used] = '\0';
                used = 0;
                process_line(s, s.line);
                if (g_stop) {
                    return;
                }
                continue;
            }
            if (discarding) {
                continue;
            }
            if (used + 1 >= s.cap) {
                discarding = true;
                used = 0;
                continue;
            }
            s.line[used++] = c;
        }
    }
}

DWORD WINAPI worker(LPVOID param) {
    g_base = static_cast<uint64_t>(reinterpret_cast<uintptr_t>(param));

    char *line = static_cast<char *>(HeapAlloc(GetProcessHeap(), 0, kLineCap));
    char *iobuf = static_cast<char *>(HeapAlloc(GetProcessHeap(), 0, 0x10000));
    char *hexbuf = static_cast<char *>(HeapAlloc(GetProcessHeap(), 0, 0x20000));
    if (line == nullptr || iobuf == nullptr || hexbuf == nullptr) {
        if (line != nullptr) {
            HeapFree(GetProcessHeap(), 0, line);
        }
        if (iobuf != nullptr) {
            HeapFree(GetProcessHeap(), 0, iobuf);
        }
        if (hexbuf != nullptr) {
            HeapFree(GetProcessHeap(), 0, hexbuf);
        }
        return 0;
    }

    Session s = {INVALID_HANDLE_VALUE, line, kLineCap, iobuf, hexbuf};

    while (!g_stop) {
        HANDLE pipe = CreateNamedPipeW(
            kPipeName, PIPE_ACCESS_DUPLEX,
            PIPE_TYPE_BYTE | PIPE_READMODE_BYTE | PIPE_WAIT |
                PIPE_REJECT_REMOTE_CLIENTS,
            1, 0x10000, 0x10000, 0, nullptr);
        if (pipe == INVALID_HANDLE_VALUE) {
            Sleep(200);
            continue;
        }
        g_pipe = pipe;

        BOOL connected = ConnectNamedPipe(pipe, nullptr);
        DWORD err = connected ? ERROR_SUCCESS : GetLastError();
        if (!connected && err == ERROR_PIPE_CONNECTED) {
            connected = TRUE;
        }
        if (connected && !g_stop) {
            serve_client(s, pipe);
        }

        g_pipe = INVALID_HANDLE_VALUE;
        DisconnectNamedPipe(pipe);
        CloseHandle(pipe);
    }

    HeapFree(GetProcessHeap(), 0, line);
    HeapFree(GetProcessHeap(), 0, iobuf);
    HeapFree(GetProcessHeap(), 0, hexbuf);
    return 0;
}

}  // namespace

extern "C" BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved) {
    if (reason == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hinst);
        InitializeCriticalSection(&g_fault_lock);
        g_tls_index = TlsAlloc();
        init_log_path();
        g_worker = CreateThread(nullptr, 0, worker,
                                reinterpret_cast<LPVOID>(
                                    static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(hinst))),
                                0, nullptr);
        if (g_worker == nullptr) {
            if (g_tls_index != TLS_OUT_OF_INDEXES) {
                TlsFree(g_tls_index);
                g_tls_index = TLS_OUT_OF_INDEXES;
            }
            DeleteCriticalSection(&g_fault_lock);
            return FALSE;
        }
        return TRUE;
    }
    if (reason == DLL_PROCESS_DETACH) {
        if (reserved != nullptr) {
            return TRUE;
        }
        InterlockedExchange(&g_stop, 1);
        if (g_worker != nullptr) {
            CancelSynchronousIo(g_worker);
            WaitForSingleObject(g_worker, 3000);
            CloseHandle(g_worker);
            g_worker = nullptr;
        }
        if (g_veh != nullptr) {
            RemoveVectoredExceptionHandler(g_veh);
            g_veh = nullptr;
        }
        if (g_tls_index != TLS_OUT_OF_INDEXES) {
            TlsFree(g_tls_index);
            g_tls_index = TLS_OUT_OF_INDEXES;
        }
        DeleteCriticalSection(&g_fault_lock);
    }
    return TRUE;
}
