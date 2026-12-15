# sodium — Lua contract reconstruction

Source of truth: `interstellar_sodium.cpp` (single translation unit, namespace `INTERSTELLAR_NAMESPACE::Sodium`).
Module is registered as `sodium` via `Reflection::add("sodium", push)`.

## Registration

`push(API::lua_State*, UMODULE)` calls `sodium_init()` first, creates one root table, and fills it in this exact order (order = Lua iteration order of the table):

```text
sodium
├─ version      = SODIUM_VERSION_STRING        (string, set with pushstring/setfield)
├─ random       = randoml                       (cfunction)
├─ hex
│   ├─ encode   = Hex::encodel
│   └─ decode   = Hex::decodel
├─ base64
│   ├─ encode   = Base64::encodel
│   ├─ decode   = Base64::decodel
│   ├─ xencode  = Base64::xencodel
│   └─ xdecode  = Base64::xdecodel
├─ signature
│   ├─ key      = Signature::keypairl
│   ├─ encode   = Signature::encodel
│   └─ decode   = Signature::decodel
├─ hash
│   ├─ enc256   = Hash::enc256l
│   └─ enc512   = Hash::enc512l
├─ hmac
│   ├─ key256      = HMAC::key256l
│   ├─ enc256      = HMAC::enc256l
│   ├─ key512      = HMAC::key512l
│   ├─ enc512      = HMAC::enc512l
│   ├─ key512256   = HMAC::key512256l
│   └─ enc512256   = HMAC::enc512256l
└─ aead
    ├─ chachapoly
    │   ├─ key      = AEAD::CHACHAPOLY::keyl
    │   ├─ encode   = AEAD::CHACHAPOLY::encodel
    │   ├─ decode   = AEAD::CHACHAPOLY::decodel
    │   ├─ encrypt  = AEAD::CHACHAPOLY::encryptl
    │   └─ decrypt  = AEAD::CHACHAPOLY::decryptl
    ├─ gcm
    │   ├─ key      = AEAD::GCM::keyl
    │   ├─ encode   = AEAD::GCM::encodel
    │   ├─ decode   = AEAD::GCM::decodel
    │   ├─ encrypt  = AEAD::GCM::encryptl
    │   └─ decrypt  = AEAD::GCM::decryptl
    └─ aegis
        ├─ key      = AEAD::AEGIS::keyl
        ├─ encode   = AEAD::AEGIS::encodel
        ├─ decode   = AEAD::AEGIS::decodel
        ├─ encrypt  = AEAD::AEGIS::encryptl
        └─ decrypt  = AEAD::AEGIS::decryptl
```

Notes:
- `aead` children are built inside a block that does `using namespace AEAD;`; child order is `chachapoly`, `gcm`, `aegis`.
- Every leaf is a closure-free `lua_CFunction` (`lua::pushcfunction`), so removing/replacing entries per-instance is safe.
- `api()` registers the module name only; it takes no options and has no per-module state beyond libsodium's global init.

## Backend

Concrete library: **libsodium** (`#include <sodium.h>`, `#pragma comment (lib, "libsodium.Lib")`; MSVC auto-link).
All primitives are libsodium C functions, no wrapper library. Hex and base64 codecs are hand-written around libsodium's base64 API.

### Exact function symbols called

- Init/random: `sodium_init`, `randombytes_buf`.
- Base64: `sodium_base64_encoded_len(len, sodium_base64_VARIANT_ORIGINAL)`, `sodium_bin2base64`, `sodium_base642bin(..., ignore = "", ..., NULL end, sodium_base64_VARIANT_ORIGINAL)`.
- Signature: `crypto_sign_keypair`, `crypto_sign`, `crypto_sign_open`.
- Hash: `crypto_hash_sha256`, `crypto_hash_sha512`.
- HMAC: `crypto_auth_hmacsha256_keygen`, `crypto_auth_hmacsha256`, `crypto_auth_hmacsha512_keygen`, `crypto_auth_hmacsha512`, `crypto_auth_hmacsha512256`.
- Key derivation (all three AEADs): `crypto_auth_hmacsha256_init`, `crypto_auth_hmacsha256_update`, `crypto_auth_hmacsha256_final`, `crypto_generichash_blake2b_salt_personal(out, outlen, NULL, NULL, prk, 32, NULL, NULL)`.
- AEAD:
  - `crypto_aead_chacha20poly1305_encrypt` / `crypto_aead_chacha20poly1305_decrypt`
  - `crypto_aead_aes256gcm_encrypt` / `crypto_aead_aes256gcm_decrypt`
  - `crypto_aead_aegis256_encrypt` / `crypto_aead_aegis256_decrypt`

All AEAD calls pass `ad = NULL, adlen = 0`, `nsec = NULL`.

### Hex codec

- Output: `std::stringstream` with `std::hex << std::setfill('0') << std::setw(2)`, one byte at a time → **lowercase** hex, fixed 2 chars/byte, no prefix.
- Typical inputs for decode are hex strings; `from_hex` returns `""` on odd-length input (`hex.size() % 2 != 0`).
- `from_hex` parses with `std::stoi(hex.substr(i,1), nullptr, 16)` per nibble, `(hi << 4) | lo`. `std::stoi` throws `std::invalid_argument` on non-hex characters and this is **not** caught inside `from_hex`; several handlers call `from_hex` outside their `try` block (xencodel, signature decodel, all aead encrypt/decrypt/encode/decode), so invalid hex text can escape to the C++ boundary rather than producing a Lua error.

### base64 flags

`SODIUM_BASE64_VARIANT_ORIGINAL` everywhere: standard alphabet, `+`/`/`, `=` padding, no line breaks. Decode accepts `ignore = ""` (no whitespace skipping) and does not request the decoded length pointer (`NULL` for `b64_end`).

### version

`lua::pushstring(L, SODIUM_VERSION_STRING)` compiled into the module from `sodium.h`; `version` is the libsodium build string (e.g. `"1.0.18"`), not the mod's own version and not runtime-populated.

### random() internals

- `static unsigned int seed = 1; seed = (seed + 1) % 0x7FFFFFF; srand(seed);` — C `srand` is re-seeded from the counter every call, so the same module instance produces a deterministic sequence across calls for the alpha branch, while the binary branch uses `randombytes_buf` (CSPRNG).
- `alpha == true`: pulls `rand()` characters from `"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"` (62 chars), length `min + rand() % (max - min + 1)`.
- `alpha == false`: allocates `len` bytes, `randombytes_buf(buffer, len)`, then the Lua handler hex-encodes them → `2 * len` lowercase hex chars.

## Members

Conversion notes: `checkcstring` = string argument that is also usable as a C string (NUL-terminated); `checklstring` = length-carrying binary-safe string. `checknumber` → cast to `int`. `{N}`, `{RET}`, `{ERR}` in errors stand for `std::to_string` interpolations of size / libsodium return code.

| Lua path | Handler | Args (index + conversion) | Returns | Verbatim error strings |
|---|---|---|---|---|
| `sodium.random` | `randoml` | 1 number→int `min`; 2 number→int `max`; 3 optional boolean `alpha` (`lua::isboolean`/`toboolean`) | 1 string: alnum of length `min..max` if `alpha`, else hex of `len` random bytes | none (no validation of range; `max < min` falls through `rand() % 0`) |
| `sodium.hex.encode` | `Hex::encodel` | 1 `checkcstring` | 1 string, lowercase hex, `2n` chars | none |
| `sodium.hex.decode` | `Hex::decodel` | 1 `checkcstring` (hex) | 1 string, raw bytes; `""` on odd length | none in handler; `std::stoi` throw on bad nibble escapes uncaught |
| `sodium.base64.encode` | `Base64::encodel` | 1 `checklstring` (binary-safe) | 1 string, base64 `ORIGINAL` (with `=` padding) | `"sodium.base64.encode: Error encoding base64"` |
| `sodium.base64.decode` | `Base64::decodel` | 1 `checklstring` (base64 text) | 1 string, decoded bytes sized to `bin_len` | `"sodium.base64.decode: Error decoding base64"` |
| `sodium.base64.xencode` | `Base64::xencodel` | 1 `checklstring` (hex) → `from_hex` → base64-encode | 1 string, base64 | `"sodium.base64.encode: invalid input size (must be valid hexstring)"` (empty input) and the same string again after `from_hex`; `"sodium.base64.encode: Error encoding base64"` |
| `sodium.base64.xdecode` | `Base64::xdecodel` | 1 `checklstring` (base64) → decode → `to_hex` | 1 string, lowercase hex | `"sodium.base64.decode: Error decoding base64"` |
| `sodium.signature.key` | `Signature::keypairl` | none | 2 strings: `pk` hex (64 chars), `sk` hex (128 chars) | `"sodium.signature.key: Couldn't generate - {ERR}"` |
| `sodium.signature.encode` | `Signature::encodel` | 1 `checklstring` message (raw); 2 `checklstring` `sk` (hex → `from_hex`) | 1 string: signed message (`message ‖ 64-byte sig`) hex-encoded | `"sodium.signature.encode: invalid input size"`; `"sodium.signature.encode: invalid sk size (must be valid hexstring)"` (empty, then again after `from_hex`); `"sodium.signature.encode: Invalid secret key size ({N} != 64)"`; `"sodium.signature.encode: Couldn't encrypt - {RET}"` |
| `sodium.signature.decode` | `Signature::decodel` | 1 `checklstring` signature (hex → `from_hex`); 2 `checklstring` `pk` (hex → `from_hex`) | 1 string: recovered message bytes | `"sodium.signature.decode: invalid input size (must be valid hexstring)"` (empty, then again after `from_hex`); `"sodium.signature.decode: invalid pk size (must be valid hexstring)"` (empty, then again after `from_hex`); `"sodium.signature.decode: Invalid public key size ({N} != 32)"`; `"sodium.signature.decode: Invalid signature size ({N} <= 32)"`; `"sodium.signature.decode: Couldn't encrypt - {RET}"` |
| `sodium.hash.enc256` | `Hash::enc256l` | 1 `checklstring` | 1 string, 64 lowercase hex chars | `"sodium.hash.enc256: invalid input size"`; `"sodium.hash.enc256: Couldn't hash"` |
| `sodium.hash.enc512` | `Hash::enc512l` | 1 `checklstring` | 1 string, 128 lowercase hex chars | `"sodium.hash.enc512: invalid input size"`; `"sodium.hash.enc512: Couldn't hash"` |
| `sodium.hmac.key256` | `HMAC::key256l` | none | 1 string, 64 hex chars (32-byte key) | none |
| `sodium.hmac.enc256` | `HMAC::enc256l` | 1 `checklstring` message; 2 `checklstring` key (hex → `from_hex`) | 1 string, 64 hex chars | `"sodium.hmac.enc256: invalid input size"`; `"sodium.hmac.enc256: invalid key size (must be valid hexstring)"` (empty, then again after `from_hex`); `"sodium.hmac.enc256: Invalid key size ({N} != 32)"`; `"sodium.hmac.enc256: Couldn't hash - {RET}"` |
| `sodium.hmac.key512` | `HMAC::key512l` | none | 1 string, 64 hex chars (32-byte key) | none |
| `sodium.hmac.enc512` | `HMAC::enc512l` | 1 `checklstring` message; 2 `checklstring` key (hex) | 1 string, 128 hex chars | `"sodium.hmac.enc512: invalid input size"`; `"sodium.hmac.enc512: invalid key size (must be valid hexstring)"` (×2); `"sodium.hmac.enc512: Invalid key size ({N} != 32)"`; `"sodium.hmac.enc512: Couldn't hash - {RET}"` |
| `sodium.hmac.key512256` | `HMAC::key512256l` | none | 1 string, 64 hex chars | none (keygen delegates to `crypto_auth_hmacsha256_keygen`, a 32-byte key) |
| `sodium.hmac.enc512256` | `HMAC::enc512256l` | 1 `checklstring` message; 2 `checklstring` key (hex) | 1 string, 64 hex chars | `"sodium.hmac.enc512256: invalid input size"`; `"sodium.hmac.enc512256: invalid key size (must be valid hexstring)"` (×2); `"sodium.hmac.enc512256: Invalid key size ({N} != 32)"`; `"sodium.hmac.enc512256: Couldn't hash - {RET}"` |
| `sodium.aead.chachapoly.key` | `AEAD::CHACHAPOLY::keyl` | overload via stack inspection: if arg 2 is string → `key(base = arg1, salt = arg2)`; else if arg 1 is string → `key(base = arg1)`; else → `key()` random. No hex decoding: inputs are raw strings. | 1 string, 64 hex chars (32-byte key) | exceptions `"sodium.aead.chachapoly.key: Couldn't hmac init - {RET}"`, `"... hmac update - {RET}"`, `"... hmac final - {RET}"`, `"... salt - {RET}"` |
| `sodium.aead.chachapoly.encrypt` | `AEAD::CHACHAPOLY::encryptl` | 1 `checklstring` message; key read from **index 1** then `from_hex`; nonce read from **index 1** then `from_hex` (all three reads use stack slot 1 — see quirks) | 1 string, hex of `ciphertext ‖ 16-byte tag` | `"sodium.aead.chachapoly.encrypt: invalid input size"`; `"sodium.aead.chachapoly.encrypt: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.encrypt: invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.encrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.chachapoly.encrypt: Invalid nonce size ({N} != 12)"`; `"sodium.aead.chachapoly.encrypt: Couldn't encrypt - {RET}"` |
| `sodium.aead.chachapoly.decrypt` | `AEAD::CHACHAPOLY::decryptl` | 1 `checklstring` ciphertext (hex → `from_hex`); key from **index 1** (hex); nonce from **index 1** (hex) | 1 string, plaintext bytes | `"sodium.aead.chachapoly.decrypt: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.decrypt: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.decrypt: invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.decrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.chachapoly.decrypt: Invalid nonce size ({N} != 12)"`; `"sodium.aead.chachapoly.decrypt: Invalid ciphertext size ({N} <= 16)"`; `"sodium.aead.chachapoly.decrypt: Couldn't decrypt - {RET}"` |
| `sodium.aead.chachapoly.encode` | `AEAD::CHACHAPOLY::encodel` | 1 `checklstring` message; key from **index 1** (hex → `from_hex`); nonce generated internally | 1 string, hex of `ciphertext ‖ 16-byte tag ‖ 12-byte nonce` | `"sodium.aead.chachapoly.encode: invalid input size"`; `"sodium.aead.chachapoly.encode: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.encode: Invalid key size ({N} != 32)"`; plus any error propagated from `encrypt` |
| `sodium.aead.chachapoly.decode` | `AEAD::CHACHAPOLY::decodel` | 1 `checklstring` blob (hex → `from_hex`); key from **index 1** (hex → `from_hex`) | 1 string, plaintext | `"sodium.aead.chachapoly.decode: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.decode: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.chachapoly.decode: Invalid key size ({N} != 32)"`; plus errors propagated from `decrypt` |
| `sodium.aead.gcm.key` | `AEAD::GCM::keyl` | same overload as chachapoly: (base,salt) / (base) / () | 1 string, 64 hex chars | exceptions `"sodium.aead.gcm.key: Couldn't hmac init - {RET}"`, `"... update - {RET}"`, `"... final - {RET}"`, `"... salt - {RET}"` |
| `sodium.aead.gcm.encrypt` | `AEAD::GCM::encryptl` | 1 message; key index 1 (hex); nonce index 1 (hex) | 1 string, hex of `ciphertext ‖ 16-byte tag` | `"sodium.aead.gcm.encrypt: invalid input size"`; `"... invalid key size (must be valid hexstring)"` (×2); `"... invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aead.gcm.encrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.gcm.encrypt: Invalid nonce size ({N} != 12)"`; `"sodium.aead.gcm.encrypt: Couldn't encrypt - {RET}"` |
| `sodium.aead.gcm.decrypt` | `AEAD::GCM::decryptl` | 1 ciphertext (hex); key index 1; nonce index 1 | 1 string, plaintext | `"sodium.aead.gcm.decrypt: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.gcm.decrypt: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.gcm.decrypt: invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aes.gcm.decrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.gcm.decrypt: Invalid nonce size ({N} != 12)"`; `"sodium.aead.gcm.decrypt: Invalid ciphertext size ({N} <= 16)"`; `"sodium.aead.gcm.decrypt: Couldn't decrypt - {RET}"` |
| `sodium.aead.gcm.encode` | `AEAD::GCM::encodel` | 1 message; key index 1 (hex); nonce internal | 1 string, hex of `ciphertext ‖ tag ‖ 12-byte nonce` | `"sodium.aead.gcm.encode: invalid input size"`; `"... invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.gcm.encode: Invalid key size ({N} != 32)"`; propagate `encrypt` errors |
| `sodium.aead.gcm.decode` | `AEAD::GCM::decodel` | 1 blob (hex); key index 1 (hex) | 1 string, plaintext | `"sodium.aead.gcm.decode: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.gcm.decode: invalid key size (must be valid hexstring)"` (×2); `"sodium.aes.gcm.decode: Invalid key size ({N} != 32)"`; propagate `decrypt` errors |
| `sodium.aead.aegis.key` | `AEAD::AEGIS::keyl` | same overload: (base,salt) / (base) / () | 1 string, 64 hex chars | exceptions `"sodium.aead.aegis.key: Couldn't hmac init - {RET}"`, `"... update - {RET}"`, `"... final - {RET}"`, `"... salt - {RET}"` |
| `sodium.aead.aegis.encrypt` | `AEAD::AEGIS::encryptl` | 1 message; key index 1 (hex); nonce index 1 (hex) | 1 string, hex of `ciphertext ‖ 32-byte tag` | `"sodium.aead.aegis.encrypt: invalid input size"`; `"... invalid key size (must be valid hexstring)"` (×2); `"... invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aead.aegis.encrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.aegis.encrypt: Invalid nonce size ({N} != 32)"`; `"sodium.aead.aegis.encrypt: Couldn't encrypt - {RET}"` |
| `sodium.aead.aegis.decrypt` | `AEAD::AEGIS::decryptl` | 1 ciphertext (hex); key index 1; nonce index 1 | 1 string, plaintext | `"sodium.aead.aegis.decrypt: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.aegis.decrypt: invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.aegis.decrypt: invalid nonce size (must be valid hexstring)"` (×2); `"sodium.aes.aegis.decrypt: Invalid key size ({N} != 32)"`; `"sodium.aead.aegis.decrypt: Invalid nonce size ({N} != 32)"`; `"sodium.aead.aegis.decrypt: Invalid ciphertext size ({N} <= 32)"`; `"sodium.aead.aegis.decrypt: Couldn't decrypt - {RET}"` |
| `sodium.aead.aegis.encode` | `AEAD::AEGIS::encodel` | 1 message; key index 1 (hex); nonce internal | 1 string, hex of `ciphertext ‖ tag ‖ 32-byte nonce` | `"sodium.aead.aegis.encode: invalid input size"`; `"... invalid key size (must be valid hexstring)"` (×2); `"sodium.aead.aegis.encode: Invalid key size ({N} != 32)"`; propagate `encrypt` errors |
| `sodium.aead.aegis.decode` | `AEAD::AEGIS::decodel` | 1 blob (hex); key index 1 (hex) | 1 string, plaintext | `"sodium.aead.aegis.decode: invalid input size (must be valid hexstring)"` (×2); `"sodium.aead.aegis.decode: invalid key size (must be valid hexstring)"` (×2); `"sodium.aes.aegis.decode: Invalid key size ({N} != 32)"`; propagate `decrypt` errors |

### Shared quirks (reproduce these, they are contract)

1. **Wrong stack index in AEAD handlers.** Every `*encryptl`, `*decryptl`, `*encodel`, `*decodel` reads message, key and nonce with `luaL::checklstring(L, 1, &size)` — all three from index 1. Consequently the key and nonce are `from_hex(message)`; a second/third argument is never read. `keyl` is the only member that reads index 2.
2. **`key(base)` is HMAC(base, base)** — `crypto_auth_hmacsha256_init(&state, base, len)` then `update(&state, base, len)`; `key(base, salt)` is `init(base)` + `update(salt)`. Output is `BLAKE2b-256(prk)` via `crypto_generichash_blake2b_salt_personal` with `prk` as the key and empty message.
3. **`signature.key` error code is bool-mangled.** `if (int err = crypto_sign_keypair(_pk, _sk) != 0)` assigns the comparison result, so the thrown code is always `1` on failure; the real return value is lost.
4. **Copy-paste error labels.** GCM/AEGIS `decrypt`/`decode` key-size exceptions say `sodium.aes.gcm.*` / `sodium.aes.aegis.*` (not `aead`). `signature.decode`'s ciphertext-size message prints `crypto_sign_PUBLICKEYBYTES` (32) instead of `crypto_sign_BYTES`. `signature.decode`'s verification failure says `"Couldn't encrypt"`.
5. **AEGIS `key512256` keygen** in `HMAC::key512256` calls `crypto_auth_hmacsha256_keygen` (same 32-byte key size, so output is valid).
6. **AEAD decode trusts the blob stride**: last `NPUBBYTES` bytes are the nonce, everything before is ciphertext+tag; no minimum-length check before `message.substr`.
7. **All buffers are `new[]` without `delete[]`** for pk/sk/hash/hmac/aead results; leaks per call. Functionally invisible to Lua but relevant if porting.
8. `base64.decode` sets `bin_maxlen = input.size()` (an upper bound) and resizes down only when `bin_len != bin_maxlen`.

## Sizes and constants

Byte sizes are the libsodium constants the code uses by name (values are libsodium's fixed definitions, not literals in this file):

| Purpose | Constant(s) used | Bytes | Hex chars in/out |
|---|---|---|---|
| Ed25519 public key | `crypto_sign_PUBLICKEYBYTES` | 32 | 64 |
| Ed25519 secret key | `crypto_sign_SECRETKEYBYTES` | 64 | 128 |
| Ed25519 signature | `crypto_sign_BYTES` | 64 | 128 |
| SHA-256 digest | `crypto_hash_sha256_BYTES` | 32 | 64 |
| SHA-512 digest | `crypto_hash_sha512_BYTES` | 64 | 128 |
| HMAC-SHA256 key / tag | `crypto_auth_hmacsha256_KEYBYTES` / `..._BYTES` | 32 / 32 | 64 / 64 |
| HMAC-SHA512 key / tag | `crypto_auth_hmacsha512_KEYBYTES` / `..._BYTES` | 32 / 64 | 64 / 128 |
| HMAC-SHA512/256 key / tag | `crypto_auth_hmacsha512256_KEYBYTES` / `..._BYTES` | 32 / 32 | 64 / 64 |
| ChaCha20-Poly1305 key / nonce / tag | `crypto_aead_chacha20poly1305_KEYBYTES` / `_NPUBBYTES` / `_ABYTES` | 32 / 12 / 16 | 64 / 24 |
| AES-256-GCM key / nonce / tag | `crypto_aead_aes256gcm_KEYBYTES` / `_NPUBBYTES` / `_ABYTES` | 32 / 12 / 16 | 64 / 24 |
| AEGIS-256 key / nonce / tag | `crypto_aead_aegis256_KEYBYTES` / `_NPUBBYTES` / `_ABYTES` | 32 / 32 / 32 | 64 / 64 |

Hard-coded constants in the file:

- `seed = (seed + 1) % 0x7FFFFFF` — RNG reseed modulus; initial `seed = 1`.
- Alphabet: `"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz"` (62 chars).
- Base64 variant: `sodium_base64_VARIANT_ORIGINAL` (encode length via `sodium_base64_encoded_len(bin_len, ...)`, buffer `b64_len - 1`).
- No salt/personal bytes passed to BLAKE2b: both `salt` and `personal` arguments are `NULL` (key-length `32` is `crypto_auth_hmacsha256_BYTES`).
- `version` comes from `SODIUM_VERSION_STRING`.
- Key derivation output length is the AEAD's `KEYBYTES` (32); PRK is always 32 bytes regardless of the AEAD.

AEAD wire format produced by `encode`, and expected by `decode`:

```text
hex( ciphertext || tag(ABYTES) || nonce(NPUBBYTES) )
```

i.e. ChaCha20-Poly1305/GCM: `hex(ciphertext‖tag16‖nonce12)`; AEGIS-256: `hex(ciphertext‖tag32‖nonce32)`.

## Evidence

All line numbers in `%TEMP%\kwdump\isrc\interstellar-263902bad4d272e496bbd49a50da0992863ee023\interstellar_sodium.cpp`:

- 1–9 — includes, namespace open, libsodium link pragma.
- 11–61 — `namespace Hex`: `to_hex` (12–28), `from_hex` (30–46), `encodel` (48–53), `decodel` (55–60).
- 63 — `using namespace Hex;`.
- 65–109 — `random()` (65–89) and `randoml` (91–109).
- 111–233 — `namespace Base64`: encode (112–126), decode (128–145), `encodel` (147–164), `decodel` (166–183), `xencodel` (185–212), `xdecodel` (214–232).
- 235–389 — `namespace Signature`: `key` (236–246), `keypairl` (248–266), `encode` (268–284), `encodel` (286–323), `decode` (325–345), `decodel` (347–388).
- 391–455 — `namespace Hash`: `enc256` (392–406), `enc256l` (408–422), `enc512` (424–438), `enc512l` (440–454).
- 457–694 — `namespace HMAC`: key256 (458–478), enc256 (480–535), key512 (537–557), enc512 (559–614), key512256 (616–636), enc512256 (638–693).
- 696–1107 — `AEAD::CHACHAPOLY`: nonce/noncel (698–720), key overloads (722–780), `keyl` (782–837), encrypt/`encryptl` (839–914), decrypt/`decryptl` (916–1000), encode/`encodel` (1002–1051), decode/`decodel` (1053–1106).
- 1109–1519 — `AEAD::GCM`: nonce/noncel (1110–1132), key overloads (1134–1192), `keyl` (1194–1249), encrypt/`encryptl` (1251–1326), decrypt/`decryptl` (1328–1412), encode/`encodel` (1414–1463), decode/`decodel` (1465–1518).
- 1521–1931 — `AEAD::AEGIS`: nonce/noncel (1522–1544), key overloads (1546–1604), `keyl` (1606–1661), encrypt/`encryptl` (1663–1738), decrypt/`decryptl` (1740–1824), encode/`encodel` (1826–1875), decode/`decodel` (1877–1930).
- 1934–2038 — `push`: `sodium_init` (1935), `version` (1939–1940), `random` (1942–1943), `hex` (1945–1950), `base64` (1952–1961), `signature` (1963–1970), `hash` (1972–1977), `hmac` (1979–1992), `aead` with chachapoly/gcm/aegis (1994–2037).
- 2040–2042 — `api()`: `Reflection::add("sodium", push)`.
