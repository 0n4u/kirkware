// RVA 0x377760  size 31 B  kind function
// class -
// symbol sub_1E5DCF77760  category unclassified
// body is Hex-Rays output, unmodified: 00377760.c
// RVA 0x377760  EA 0x1E5DCF77760  size 31
// name sub_1E5DCF77760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF77760(int a1, int a2)
{
  return (__int64)(a2 * (__int64)a1 - ((unsigned __int64)(a2 * (__int64)a1) >> 63) + 0x8000) >> 16;
}

