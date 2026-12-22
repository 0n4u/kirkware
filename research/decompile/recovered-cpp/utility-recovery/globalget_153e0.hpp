#pragma once

#include <cstdint>

// Recovered leaf for payload RVA 0x153E0 (8 bytes, body_sha256
// fe02b690771a13904e5298bb00077020abfdf5f98368696dbc20c4b4bf22f8c3 against
// active image 22679533585d62dc8bad322938823d6e89a7b4a92def46aa0ebb9f00f48e56ac).
//
// The body is `lea rax, [rip + 0xb56881]; ret`: it returns the address of the
// global at image RVA 0xB6BC68 and reads no argument register.
//
// This is a **fragment**, not a complete function replacement. The original
// returns `load_base + 0xB6BC68` with no arguments; a model outside the loaded
// image has no RIP, so the load base is made explicit. The address computation
// is recovered exactly; the ABI is not preserved. The object's role is not
// recovered either: its first qword is 0x24 and the initializer at 0x49D238
// ORs 0x24 into it, so it behaves as a flag word, but what the flags mean is
// data provenance.
//
// The FLIRT pass names this `_SetWinRTOutOfMemoryExceptionCallback`. That
// function must read its callback argument from RCX and store it; this body
// never reads RCX. An eight-byte `lea rax,[rip+x]; ret` is a generic shape, so
// the name is rejected on the body rather than accepted on the signature.
//
// Nine call sites, none of which consumes the pointer in a way that identifies
// the object: they pass it to other helpers or OR flag bits into it.

namespace kirkware::utility_recovery {

// Returns `image_base + 0xB6BC68`.
std::uintptr_t GlobalB6BC68(std::uintptr_t image_base) noexcept;

}  // namespace kirkware::utility_recovery
