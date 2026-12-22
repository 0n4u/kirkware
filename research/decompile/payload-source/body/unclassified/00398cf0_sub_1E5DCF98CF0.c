// RVA 0x398cf0  size 48 B  kind function
// class -
// symbol sub_1E5DCF98CF0  category unclassified
// body is Hex-Rays output, unmodified: 00398cf0.c
// RVA 0x398CF0  EA 0x1E5DCF98CF0  size 48
// name sub_1E5DCF98CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98CF0(__int64 a1, __int64 a2)
{
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 232);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 248);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 264);
  return 0;
}

