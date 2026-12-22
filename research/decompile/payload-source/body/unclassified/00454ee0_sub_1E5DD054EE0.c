// RVA 0x454ee0  size 106 B  kind function
// class -
// symbol sub_1E5DD054EE0  category unclassified
// body is Hex-Rays output, unmodified: 00454ee0.c
// RVA 0x454EE0  EA 0x1E5DD054EE0  size 106
// name sub_1E5DD054EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD054EE0(int a1)
{
  return ((unsigned __int16)(a1 - 26) >> 8) & (a1 + 65)
       | ~((unsigned __int16)-(a1 ^ 0x3E) >> 8) & 0x2D
       | ~((unsigned __int16)-(a1 ^ 0x3F) >> 8) & 0x5F
       | ((unsigned __int16)(a1 - 52) >> 8) & ~((unsigned int)(a1 - 26) >> 8) & (unsigned __int8)(a1 + 71)
       | ~((unsigned int)(a1 - 52) >> 8) & (unsigned __int8)((a1 - 4) & ((unsigned __int16)(a1 - 62) >> 8));
}

