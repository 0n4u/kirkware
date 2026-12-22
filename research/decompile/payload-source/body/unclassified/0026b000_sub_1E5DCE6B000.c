// RVA 0x26b000  size 53 B  kind function
// class -
// symbol sub_1E5DCE6B000  category unclassified
// body is Hex-Rays output, unmodified: 0026b000.c
// RVA 0x26B000  EA 0x1E5DCE6B000  size 53
// name sub_1E5DCE6B000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6B000(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 216);
  if ( !a2 )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v2 + 8);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 16);
  }
  *(_QWORD *)(a1 + 216) = v2 + 24;
  *(_BYTE *)(a1 + 230) = a2 ^ 1;
  return a2;
}

