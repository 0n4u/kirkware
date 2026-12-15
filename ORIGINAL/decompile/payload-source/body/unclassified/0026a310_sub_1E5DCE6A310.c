// RVA 0x26a310  size 23 B  kind function
// class -
// symbol sub_1E5DCE6A310  category unclassified
// body is Hex-Rays output, unmodified: 0026a310.c
// RVA 0x26A310  EA 0x1E5DCE6A310  size 23
// name sub_1E5DCE6A310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6A310(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 24) && (*(_BYTE *)(a1 + 96) & 4) == 0 )
    return sub_1E5DCE69EB0(a1);
  else
    return 0;
}

