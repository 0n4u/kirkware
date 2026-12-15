// RVA 0x4C1D08  EA 0x1E5DD0C1D08  size 365
// name sub_1E5DD0C1D08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0C1D08(int a1, int a2, int a3)
{
  ULONG64 Rip; // r14
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v7; // rax
  BOOL v8; // edi
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-B8h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-B0h] BYREF
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v13[4]; // [rsp+70h] [rbp-90h] BYREF
  DWORD64 v14; // [rsp+80h] [rbp-80h]
  struct _CONTEXT ContextRecord; // [rsp+110h] [rbp+10h] BYREF
  DWORD64 retaddr; // [rsp+608h] [rbp+508h]
  __int64 v17; // [rsp+610h] [rbp+510h] BYREF

  if ( a1 != -1 )
    sub_1E5DD09D014();
  sub_1E5DD16B110(v13, 0, 152);
  sub_1E5DD16B110(&ContextRecord, 0, 1232);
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
  v13[0] = a2;
  ContextRecord.Rsp = (DWORD64)&v17;
  v14 = retaddr;
  v13[1] = a3;
  v8 = IsDebuggerPresent();
  SetUnhandledExceptionFilter(nullptr);
  if ( !UnhandledExceptionFilter(&ExceptionInfo) && !v8 && a1 != -1 )
    sub_1E5DD09D014();
}

