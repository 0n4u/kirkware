// RVA 0x4eff32  size 6 B  kind function
// class -
// symbol RtlUnwind  category unclassified
// body is Hex-Rays output, unmodified: 004eff32.c
// RVA 0x4EFF32  EA 0x1E5DD0EFF32  size 6
// name RtlUnwind
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// attributes: thunk
void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
{
  __imp_RtlUnwind(TargetFrame, TargetIp, ExceptionRecord, ReturnValue);
}

