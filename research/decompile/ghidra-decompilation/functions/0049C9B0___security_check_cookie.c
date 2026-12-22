/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c9b0
 * RVA: 0x49C9B0
 * Ghidra symbol: __security_check_cookie
 * Signature: void __cdecl __security_check_cookie(uintptr_t _StackCookie)
 */

/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie == DAT_1e5dd2f8b80) && ((short)(_StackCookie >> 0x30) == 0)) {
    return;
  }
  FUN_1e5dd09ca04(_StackCookie);
  return;
}

