// RVA 0x3a3f0  size 97 B  kind function
// class -
// symbol sub_1E5DCC3A3F0  category unknown
// body is Hex-Rays output, unmodified: 0003a3f0.c
// RVA 0x3A3F0  EA 0x1E5DCC3A3F0  size 97
// name sub_1E5DCC3A3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC3A3F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    sub_1E5DCC0F400(a3, a1);
    a3 += 32;
    a1 += 32;
  }
  return a3;
}

