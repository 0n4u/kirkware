// RVA 0x432ca0  size 110 B  kind function
// class -
// symbol sub_1E5DD032CA0  category unclassified
// body is Hex-Rays output, unmodified: 00432ca0.c
// RVA 0x432CA0  EA 0x1E5DD032CA0  size 110
// name sub_1E5DD032CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD032CA0(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a1 + 824);
  if ( !v3 )
    return 0;
  while ( !sub_1E5DCFE8420(*(_BYTE **)v3, a2, a3) || (unsigned __int8)(*(_BYTE *)(*(_QWORD *)v3 + a3) - 58) > 1u )
  {
    v3 = *(_QWORD *)(v3 + 8);
    if ( !v3 )
      return 0;
  }
  return *(_QWORD *)v3;
}

