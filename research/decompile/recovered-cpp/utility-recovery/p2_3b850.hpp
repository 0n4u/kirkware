#pragma once

#include <cstddef>
#include <cstdint>

// Recovered stream-state initialiser from the active image
// 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac.
//
//   0x3B850   277 B   InitStream
//             == std::basic_ios<char, std::char_traits<char>>::init(
//                        std::basic_streambuf<char> *, bool)
//
// Twenty recorded call sites reach it, among them the labelled entry
// 0x31CD70. It is a small hub in the payload's vendored <ios> family: its
// neighbours 0x3B6B0 (basic_ostream<char>::flush) and 0x3B770 (the
// basic_streambuf<char> constructor) share this object layout, the same
// `operator new(0x10)` + `std::locale::_Init(true)` locale creation and the
// same ios_base::failure throw tail with the same three message strings.
//
// Object layout the body establishes (MSVC ios_base plus the basic_ios tail):
//
//   +0x00   vfptr                       never read, never written
//   +0x08   qword  _Addstd slot index   zeroed here, rewritten by _Addstd
//   +0x10   dword  _Mystate             written by clear(), then by setstate
//   +0x14   dword  _Except              zeroed here
//   +0x18   dword  _Fmtfl               0x201 == skipws | dec
//   +0x1C   dword  padding              never written
//   +0x20   qword  _Prec                6
//   +0x28   qword  _Wide                0
//   +0x30   qword  _Arr                 0
//   +0x38   qword  _Calls               0
//   +0x40   qword  _Ploc                a fresh 16-byte locale block
//   +0x48   qword  _Mystrbuf            the caller's streambuf
//   +0x50   qword  _Tiestr              0
//   +0x58   byte   _Fillch              widen(' ')
//
// The body, in this exact order:
//
//   *(uint64 *)(this + 0x40) = 0                  // dead: overwritten below
//   *(uint64 *)(this + 0x08) = 0
//   *(uint32 *)(this + 0x14) = 0
//   *(uint32 *)(this + 0x18) = 0x201
//   *(uint64 *)(this + 0x20) = 6
//   *(uint64 *)(this + 0x28) = 0
//   *(uint64 *)(this + 0x30) = 0
//   *(uint64 *)(this + 0x38) = 0
//   clear(this, 0)                                // 0x2F280, EDX = 0
//   block = operator new(0x10)                    // 0x49BEE4, ECX = 0x10
//   *(uint64 *)(block + 8) = locale::_Init(true)  // 0x49FDC8, CL = 1
//   *(uint64 *)(this + 0x40) = block
//   *(uint64 *)(this + 0x48) = streambuf
//   *(uint64 *)(this + 0x50) = 0
//   *(uint8  *)(this + 0x58) = widen(this, 0x20)  // 0x39D20, DL = 0x20
//   if (*(uint64 *)(this + 0x48) == 0) {          // re-read from memory
//       s = (*(uint32 *)(this + 0x10) & 0x13) | 4
//       *(uint32 *)(this + 0x10) = s
//       t = s & *(uint32 *)(this + 0x14)
//       if (t != 0) {
//           msg = (t & 4) ? 0x65F8A8   // "ios_base::badbit set"
//               : (t & 2) ? 0x65F890   // "ios_base::failbit set"
//               :           0x65F8C0   // "ios_base::eofbit set"
//           throw ios_base::failure(msg, error_code(1, 0x6FAA40))
//       }
//   }
//   if ((uint8)isstd_register != 0)
//       _Addstd(this)                             // 0x4A0750
//
// Two readings the fixture settles:
//
//   * The null check re-reads *(uint64 *)(this + 0x48) rather than reusing
//     the register the body had just stored there, so the model re-reads.
//   * The body's own `_Except = 0` makes the setstate tail dead in ordinary
//     use: _Mystate can only become 4 there and `4 & 0 == 0`. The only thing
//     between that zeroing and the test is the widen() call, which is handed
//     `this`. The oracle therefore drives the tail through the widen
//     boundary: the hook may write _Mystate and _Except before returning the
//     fill byte, which is what `widen_state` / `widen_except` below are. The
//     tail's own bytes are fully covered that way; the cost is stated in
//     tests/utility-recovery/p2_3b850_validation.json.
//
// _Addstd (0x4A0750), whose original bytes the oracle really executes, is
// modelled too because the fixture freezes its effect:
//
//   this->slot = 1
//   for (i = 1; ; ) {
//       entry = table[i]; chosen = i
//       if (entry == 0 || entry == this) break
//       this->slot = ++i; chosen = i
//       if (i >= 8) break
//   }
//   refs[chosen] += 1            // byte, wraps
//   table[chosen] = this         // chosen may be 8: one past the eight slots
//
// The global window the model receives is the 0x60 bytes based at payload RVA
// 0x7E4CB0: ten table qwords followed by sixteen reference bytes at
// 0x7E4D00.
//
// tests/utility-recovery/verify_p2_3b850.py compiles this model and the
// semantic mutants driven by KW_P2_3B850_MUTANT.

namespace kirkware::utility_recovery {

// Modelled windows.
constexpr std::size_t kIosObjectSpan = 0x80;        // the stream object
constexpr std::size_t kIosGlobalSpan = 0x60;        // payload RVA 0x7E4CB0
constexpr std::size_t kIosLocaleBlockSize = 0x10;   // operator new(0x10)

// Object field offsets.
constexpr std::size_t kIosSlot = 0x08;
constexpr std::size_t kIosState = 0x10;
constexpr std::size_t kIosExcept = 0x14;
constexpr std::size_t kIosFmtfl = 0x18;
constexpr std::size_t kIosPrec = 0x20;
constexpr std::size_t kIosWide = 0x28;
constexpr std::size_t kIosArr = 0x30;
constexpr std::size_t kIosCalls = 0x38;
constexpr std::size_t kIosPloc = 0x40;
constexpr std::size_t kIosStrbuf = 0x48;
constexpr std::size_t kIosTiestr = 0x50;
constexpr std::size_t kIosFillch = 0x58;

// Global window offsets, relative to payload RVA 0x7E4CB0.
constexpr std::size_t kIosStdTable = 0x00;   // 0x7E4CB0, ten qwords
constexpr std::size_t kIosStdRefs = 0x50;    // 0x7E4D00, sixteen bytes
constexpr std::size_t kIosStdSlots = 8;      // slots walked: 1 .. 7

// Constants the body writes or passes.
constexpr std::uint32_t kIosFmtflInit = 0x201;      // skipws | dec
constexpr std::uint64_t kIosPrecInit = 6;
constexpr std::uint32_t kIosStateMask = 0x13;
constexpr std::uint32_t kIosBadbit = 0x04;
constexpr std::uint32_t kIosFailbit = 0x02;
constexpr unsigned char kIosWidenArg = 0x20;        // ' '
constexpr std::uint32_t kIosErrorValue = 1;
constexpr std::uint32_t kIosLockIndex = 2;          // _Lockit(_LOCK_LOCALE)

// Payload RVAs the body selects.
constexpr std::uint32_t kIosMsgFailbit = 0x65F890;
constexpr std::uint32_t kIosMsgBadbit = 0x65F8A8;
constexpr std::uint32_t kIosMsgEofbit = 0x65F8C0;
constexpr std::uint32_t kIosErrorCategory = 0x6FAA40;

// What the three unreplayable callees hand back, per vector.
struct IosInitCallees {
    std::uint64_t locale_block;     // what operator new(0x10) returned
    std::uint64_t locimp;           // what std::locale::_Init(true) returned
    unsigned char fill;             // what basic_ios::widen(' ') returned
    bool widen_writes_state;        // widen wrote _Mystate before returning
    std::uint32_t widen_state;
    bool widen_writes_except;       // widen wrote _Except before returning
    std::uint32_t widen_except;
};

// Everything the oracle records at a callee boundary.
struct IosInitTrace {
    int threw;
    std::uint32_t message;          // payload RVA, 0 when nothing was thrown
    std::uint32_t errcode;
    std::uint32_t errcat;           // payload RVA
    int allocs;
    std::uint32_t alloc_size;
    unsigned locale_init_arg;
    int widen_calls;
    unsigned widen_arg;
    int widen_ploc;                 // 0 block, 1 zero, 2 locimp, 3 pattern,
                                    // 4 anything else
    std::uint64_t widen_strbuf;
    std::uint64_t widen_tiestr;
    int clear_calls;
    std::uint32_t clear_arg;
    std::uint32_t clear_except;     // _Except as clear() saw it
    int addstd_calls;
    std::uint32_t addstd_lock;
};

// 0x3B850. `object` is kIosObjectSpan bytes, `globals` is kIosGlobalSpan
// bytes based at payload RVA 0x7E4CB0, and `callees.locale_block` points at
// kIosLocaleBlockSize writable bytes. `isstd_register` is the full 64-bit
// third argument; only its low byte is read. Returns nothing, exactly as the
// body does, and reports the callee boundary through `*trace`. On the
// throwing path the trailing writes do not happen and `trace->threw` is 1.
void InitStream(std::byte* object, std::byte* globals,
                std::uint64_t streambuf, std::uint64_t isstd_register,
                const IosInitCallees& callees, IosInitTrace* trace) noexcept;

}  // namespace kirkware::utility_recovery
