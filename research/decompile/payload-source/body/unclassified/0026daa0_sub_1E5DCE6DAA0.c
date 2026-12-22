// RVA 0x26daa0  size 28 B  kind function
// class -
// symbol sub_1E5DCE6DAA0  category unclassified
// body is Hex-Rays output, unmodified: 0026daa0.c
// RVA 0x26DAA0  EA 0x1E5DCE6DAA0  size 28
// name sub_1E5DCE6DAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6DAA0(_QWORD *a1)
{
  if ( a1[5] != a1[7] )
    return 0;
  a1[11] = *(_QWORD *)(a1[11] + 8LL);
  return 1;
}

