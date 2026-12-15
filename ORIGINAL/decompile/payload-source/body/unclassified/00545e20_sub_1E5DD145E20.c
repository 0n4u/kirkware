// RVA 0x545e20  size 33 B  kind function
// class -
// symbol sub_1E5DD145E20  category unclassified
// body is Hex-Rays output, unmodified: 00545e20.c
// RVA 0x545E20  EA 0x1E5DD145E20  size 33
// name sub_1E5DD145E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD145E20(__int64 a1)
{
  return *(_BYTE *)(a1 + 18) == 5 || *(_BYTE *)(a1 + 18) == 6 || (unsigned int)*(unsigned __int8 *)(a1 + 18) - 7 < 2;
}

