// RVA 0x79060  size 10 B  kind function
// class -
// symbol sub_1E5DCC79060  category unclassified
// body is Hex-Rays output, unmodified: 00079060.c
// RVA 0x79060  EA 0x1E5DCC79060  size 10
// name sub_1E5DCC79060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79060(volatile signed __int32 *a1)
{
  return (unsigned int)_InterlockedExchangeAdd(a1, 0xFFFFFFFF);
}

