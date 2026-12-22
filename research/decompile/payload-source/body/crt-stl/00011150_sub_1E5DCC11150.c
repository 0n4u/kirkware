// RVA 0x11150  size 53 B  kind function
// class -
// symbol sub_1E5DCC11150  category crt-stl
// body is Hex-Rays output, unmodified: 00011150.c
// RVA 0x11150  EA 0x1E5DCC11150  size 53
// name sub_1E5DCC11150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC11150(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r8

  v2 = 0;
  for ( result = 0xCBF29CE484222325uLL; v2 < a2; result = 0x100000001B3LL * (v4 ^ result) )
    v4 = *(unsigned __int8 *)(a1 + v2++);
  return result;
}

