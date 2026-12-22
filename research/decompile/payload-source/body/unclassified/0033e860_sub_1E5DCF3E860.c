// RVA 0x33e860  size 143 B  kind function
// class -
// symbol sub_1E5DCF3E860  category unclassified
// body is Hex-Rays output, unmodified: 0033e860.c
// RVA 0x33E860  EA 0x1E5DCF3E860  size 143
// name sub_1E5DCF3E860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF3E860(__int64 a1, __int64 a2, __int64 a3)
{
  sub_1E5DCC0F400(a2, a3);
  sub_1E5DCC0F400(a2 + 32, a3 + 32);
  sub_1E5DCC0F400(a2 + 64, a3 + 64);
  sub_1E5DCC0F400(a2 + 96, a3 + 96);
  sub_1E5DCC0F400(a2 + 128, a3 + 128);
  *(_DWORD *)(a2 + 160) = *(_DWORD *)(a3 + 160);
  return sub_1E5DCC0F400(a2 + 168, a3 + 168);
}

