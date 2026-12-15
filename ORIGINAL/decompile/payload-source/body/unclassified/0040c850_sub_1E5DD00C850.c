// RVA 0x40c850  size 38 B  kind function
// class -
// symbol sub_1E5DD00C850  category unclassified
// body is Hex-Rays output, unmodified: 0040c850.c
// RVA 0x40C850  EA 0x1E5DD00C850  size 38
// name sub_1E5DD00C850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C850(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    result = off_1E5DD2F6DA0(v2);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}

