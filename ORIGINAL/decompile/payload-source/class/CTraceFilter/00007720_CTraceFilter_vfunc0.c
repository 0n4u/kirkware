// RVA 0x7720  size 36 B  kind method
// class CTraceFilter  vtable slot 0
// symbol CTraceFilter::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00007720.c
// RVA 0x7720  EA 0x1E5DCC07720  size 36
// name CTraceFilter::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall CTraceFilter::vfunc0(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 8);
  if ( !v2 )
    return a2 != v3;
  return a2 != v3 && a2 != v2;
}

