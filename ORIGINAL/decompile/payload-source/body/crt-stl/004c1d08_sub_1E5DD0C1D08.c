// RVA 0x4c1d08  size 365 B  kind function
// class -
// symbol sub_1E5DD0C1D08  category crt-stl
// body is Hex-Rays output, unmodified: 004c1d08.c
// RVA 0x4C1D08  EA 0x1E5DD0C1D08  size 365
// name sub_1E5DD0C1D08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0C1D08(int a1, unsigned int a2, unsigned int a3)
{
  ULONG64 Rip; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v7; // rax
  BOOL v8; // edi
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v13[20]; // [rsp+70h] [rbp-90h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+110h] [rbp+10h] BYREF
  DWORD64 retaddr; // [rsp+608h] [rbp+508h]
  __int64 v16; // [rsp+610h] [rbp+510h] BYREF

  if ( a1 != -1 )
    sub_1E5DD09D014();
  memset(v13, 0, 0x98u);
  memset(&ContextRecord, 0, sizeof(ContextRecord));
  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v13;
  ExceptionInfo.ContextRecord = &ContextRecord;
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  v7 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v7 )
    RtlVirtualUnwind(0, ImageBase, Rip, v7, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  ContextRecord.Rip = retaddr;
  v13[0] = __PAIR64__(a3, a2);
  ContextRecord.Rsp = (DWORD64)&v16;
  v13[2] = retaddr;
  v8 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(nullptr);
  if ( !UnhandledExceptionFilter(&ExceptionInfo) && !v8 && a1 != -1 )
    sub_1E5DD09D014();
}

