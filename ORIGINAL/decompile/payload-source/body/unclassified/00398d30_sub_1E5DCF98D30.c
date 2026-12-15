// RVA 0x398d30  size 128 B  kind function
// class -
// symbol sub_1E5DCF98D30  category unclassified
// body is Hex-Rays output, unmodified: 00398d30.c
// RVA 0x398D30  EA 0x1E5DCF98D30  size 128
// name sub_1E5DCF98D30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98D30(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rdx

  *a2 = *(_OWORD *)(a1 + 276);
  a2[1] = *(_OWORD *)(a1 + 292);
  a2[2] = *(_OWORD *)(a1 + 308);
  a2[3] = *(_OWORD *)(a1 + 324);
  a2[4] = *(_OWORD *)(a1 + 340);
  a2[5] = *(_OWORD *)(a1 + 356);
  a2[6] = *(_OWORD *)(a1 + 372);
  v2 = a2 + 8;
  *(v2 - 1) = *(_OWORD *)(a1 + 388);
  *v2 = *(_OWORD *)(a1 + 404);
  v2[1] = *(_OWORD *)(a1 + 420);
  v2[2] = *(_OWORD *)(a1 + 436);
  v2[3] = *(_OWORD *)(a1 + 452);
  *((_DWORD *)v2 + 16) = *(_DWORD *)(a1 + 468);
  return 0;
}

