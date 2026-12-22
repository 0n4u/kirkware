// RVA 0x37f330  size 66 B  kind function
// class -
// symbol sub_1E5DCF7F330  category unclassified
// body is Hex-Rays output, unmodified: 0037f330.c
// RVA 0x37F330  EA 0x1E5DCF7F330  size 66
// name sub_1E5DCF7F330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F330(__int64 a1, _OWORD *a2)
{
  *(_OWORD *)(a1 + 8) = *a2;
  *(_OWORD *)(a1 + 24) = a2[1];
  sub_1E5DCF82020(a1, a2, 0);
  return sub_1E5DCF82020(a1, a2, 1);
}

