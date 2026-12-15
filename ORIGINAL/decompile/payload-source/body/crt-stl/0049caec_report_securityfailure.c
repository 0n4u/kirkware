// RVA 0x49caec  size 157 B  kind function
// class -
// symbol __report_securityfailure  category crt-stl
// body is Hex-Rays output, unmodified: 0049caec.c
// RVA 0x49CAEC  EA 0x1E5DD09CAEC  size 157
// name __report_securityfailure
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&ContextRecord);
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v2;
  qword_1E5DD3E4230 = retaddr;
  dword_1E5DD3E4220 = -1073740791;
  dword_1E5DD3E4224 = 1;
  dword_1E5DD3E4238 = 1;
  unk_1E5DD3E4240 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}

