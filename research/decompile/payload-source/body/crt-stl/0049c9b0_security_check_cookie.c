// RVA 0x49c9b0  size 30 B  kind function
// class -
// symbol __security_check_cookie  category crt-stl
// body is Hex-Rays output, unmodified: 0049c9b0.c
// RVA 0x49C9B0  EA 0x1E5DD09C9B0  size 30
// name __security_check_cookie
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
LABEL_4:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto LABEL_4;
  }
}

