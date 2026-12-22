// RVA 0x290f0  size 28 B  kind function
// class -
// symbol sub_1E5DCC290F0  category unclassified
// body is Hex-Rays output, unmodified: 000290f0.c
// RVA 0x290F0  EA 0x1E5DCC290F0  size 28
// name sub_1E5DCC290F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC290F0(__int64 a1)
{
  *(_DWORD *)(a1 + 4) &= 0xFF0FFFFF;
  *(_BYTE *)(a1 + 7) = 0;
  *(_DWORD *)(a1 + 4) &= 0xFFF00000;
  *(_DWORD *)a1 = 0;
  return a1;
}

