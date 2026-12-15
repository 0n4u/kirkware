// RVA 0x193a0  size 61 B  kind function
// class -
// symbol sub_1E5DCC193A0  category unknown
// body is Hex-Rays output, unmodified: 000193a0.c
// RVA 0x193A0  EA 0x1E5DCC193A0  size 61
// name sub_1E5DCC193A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC193A0(__int64 a1, __int64 a2)
{
  sub_1E5DCC1EB30(a1, a2);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  sub_1E5DCC1EB30(a1 + 40, a2 + 40);
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  return a1;
}

