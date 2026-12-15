// RVA 0x4a7180  size 221 B  kind function
// class -
// symbol sub_1E5DD0A7180  category unclassified
// body is Hex-Rays output, unmodified: 004a7180.c
// RVA 0x4A7180  EA 0x1E5DD0A7180  size 221
// name sub_1E5DD0A7180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7180(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rsi

  v6 = *a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v7 = sub_1E5DD09BEE4(96);
    sub_1E5DCC0F400(v7 + 32, a2 + 32);
    sub_1E5DCC0F400(v7 + 64, a2 + 64);
    *(_QWORD *)v7 = v6;
    *(_QWORD *)(v7 + 16) = v6;
    *(_WORD *)(v7 + 24) = 0;
    *(_QWORD *)(v7 + 8) = a3;
    *(_BYTE *)(v7 + 24) = *(_BYTE *)(a2 + 24);
    if ( *(_BYTE *)(v6 + 25) )
      v6 = v7;
    *(_QWORD *)v7 = sub_1E5DD0A7180(a1, *(_QWORD *)a2, v7);
    *(_QWORD *)(v7 + 16) = sub_1E5DD0A7180(a1, *(_QWORD *)(a2 + 16), v7);
  }
  return v6;
}

