// RVA 0x1dfe00  size 40 B  kind function
// class -
// symbol sub_1E5DCDDFE00  category unclassified
// body is Hex-Rays output, unmodified: 001dfe00.c
// RVA 0x1DFE00  EA 0x1E5DCDDFE00  size 40
// name sub_1E5DCDDFE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDFE00(__int64 a1, __int64 a2, _DWORD *a3)
{
  sub_1E5DCC0F400(a1, a2);
  *(_DWORD *)(a1 + 32) = *a3;
  return a1;
}

