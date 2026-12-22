// RVA 0x49c9d0  size 52 B  kind function
// class -
// symbol __raise_securityfailure  category crt-stl
// body is Hex-Rays output, unmodified: 0049c9d0.c
// RVA 0x49C9D0  EA 0x1E5DD09C9D0  size 52
// name __raise_securityfailure
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}

