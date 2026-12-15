// RVA 0x49ca04  size 211 B  kind function
// class -
// symbol __report_gsfailure  category crt-stl
// body is Hex-Rays output, unmodified: 0049ca04.c
// RVA 0x49CA04  EA 0x1E5DD09CA04  size 211
// name __report_gsfailure
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __cdecl __noreturn _report_gsfailure(uintptr_t StackCookie)
{
  DWORD64 retaddr; // [rsp+38h] [rbp+0h]
  uintptr_t v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = StackCookie;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  capture_previous_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1E5DD3E4230 = retaddr;
  ContextRecord.Rcx = v2;
  dword_1E5DD3E4220 = -1073740791;
  dword_1E5DD3E4224 = 1;
  dword_1E5DD3E4238 = 1;
  unk_1E5DD3E4240 = 2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

