// RVA 0x96c0  size 43 B  kind function
// class -
// symbol sub_1E5DCC096C0  category unknown
// body is Hex-Rays output, unmodified: 000096c0.c
// RVA 0x96C0  EA 0x1E5DCC096C0  size 43
// name sub_1E5DCC096C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC096C0(__int64 a1, __int64 a2)
{
  sub_1E5DCC0F400(a1, a2);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  return a1;
}

