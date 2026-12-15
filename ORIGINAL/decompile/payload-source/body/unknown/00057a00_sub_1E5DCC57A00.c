// RVA 0x57a00  size 85 B  kind function
// class -
// symbol sub_1E5DCC57A00  category unknown
// body is Hex-Rays output, unmodified: 00057a00.c
// RVA 0x57A00  EA 0x1E5DCC57A00  size 85
// name sub_1E5DCC57A00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC57A00(__int64 a1, __int64 a2)
{
  sub_1E5DCC0F400(a1, a2);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  return a1;
}

