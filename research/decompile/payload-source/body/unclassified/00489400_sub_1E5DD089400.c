// RVA 0x489400  size 38 B  kind function
// class -
// symbol sub_1E5DD089400  category unclassified
// body is Hex-Rays output, unmodified: 00489400.c
// RVA 0x489400  EA 0x1E5DD089400  size 38
// name sub_1E5DD089400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089400(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned __int64 a4)
{
  *a2 = *(_QWORD *)(a1 + 112);
  *a3 = *(_QWORD *)(a1 + 104);
  if ( a4 )
  {
    if ( a4 < *(_QWORD *)(a1 + 112) )
      return 6;
    *(_QWORD *)(a1 + 104) = a4;
  }
  return 0;
}

