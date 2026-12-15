// RVA 0x104840  size 7 B  kind function
// class -
// symbol sub_1E5DCD04840  category unclassified
// body is Hex-Rays output, unmodified: 00104840.c
// RVA 0x104840  EA 0x1E5DCD04840  size 7
// name sub_1E5DCD04840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04840(volatile __int32 *a1, unsigned __int32 a2)
{
  _InterlockedExchange(a1, a2);
  return a2;
}

