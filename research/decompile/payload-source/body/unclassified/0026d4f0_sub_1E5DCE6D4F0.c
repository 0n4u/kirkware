// RVA 0x26d4f0  size 34 B  kind function
// class -
// symbol sub_1E5DCE6D4F0  category unclassified
// body is Hex-Rays output, unmodified: 0026d4f0.c
// RVA 0x26D4F0  EA 0x1E5DCE6D4F0  size 34
// name sub_1E5DCE6D4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6D4F0(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) != *(_QWORD *)(a1 + 32) || (*(_BYTE *)(a1 + 96) & 8) != 0 )
    return 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  return 1;
}

