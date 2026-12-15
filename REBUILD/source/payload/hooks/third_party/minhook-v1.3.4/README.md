# MinHook public header (declarations only)

`MinHook.h` is the unmodified upstream v1.3.4 public header, with its original
copyright and redistribution notice retained.

- Upstream: https://github.com/TsudaKageyu/minhook
- Source: https://raw.githubusercontent.com/TsudaKageyu/minhook/v1.3.4/include/MinHook.h
- SHA-256: `62dff05e63155c6bf8135c36a0d79dedbdcaaede9da26fe38daf0bea34323e38`

No MinHook header was present in the inspected `new` tree. This header is kept
beside the recovered hooks so the existing syntax-only gate resolves the actual
public API without new shared include paths or invented declarations.

This does not provide a MinHook implementation or library. Linking still requires
a compatible implementation. Successful syntax checking is not runtime, ABI,
hook-safety, original-source, or gameplay-parity evidence.
