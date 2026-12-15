// RVA 0x26d4c0  size 34 B  kind function
// class -
// symbol sub_1E5DCE6D4C0  category unclassified
// body is Hex-Rays output, unmodified: 0026d4c0.c
// RVA 0x26D4C0  EA 0x1E5DCE6D4C0  size 34
// name sub_1E5DCE6D4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D4C0(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) != *(_QWORD *)(a1 + 64) || (*(_BYTE *)(a1 + 96) & 4) != 0 )
    return 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  return 1;
}

