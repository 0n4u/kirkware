// RVA 0xd5040  size 220 B  kind function
// class -
// symbol sub_1E5DCCD5040  category unclassified
// body is Hex-Rays output, unmodified: 000d5040.c
// RVA 0xD5040  EA 0x1E5DCCD5040  size 220
// name sub_1E5DCCD5040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD5040(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rsi

  v6 = *a1;
  if ( *(_BYTE *)(a2 + 25) )
    return *a1;
  v7 = sub_1E5DD09BEE4(72);
  sub_1E5DCC0F400(v7 + 32, a2 + 32);
  *(_QWORD *)(v7 + 64) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)v7 = v6;
  *(_QWORD *)(v7 + 16) = v6;
  *(_WORD *)(v7 + 24) = 0;
  *(_QWORD *)(v7 + 8) = a3;
  *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
  *(_QWORD *)v7 = sub_1E5DCCD5040(a1, *(_QWORD *)a2, v7);
  *(_QWORD *)(v7 + 16) = sub_1E5DCCD5040(a1, *(_QWORD *)(a2 + 16), v7);
  return v7;
}

