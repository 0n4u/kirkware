// RVA 0x1fbc00  size 275 B  kind function
// class -
// symbol sub_1E5DCDFBC00  category unclassified
// body is Hex-Rays output, unmodified: 001fbc00.c
// RVA 0x1FBC00  EA 0x1E5DCDFBC00  size 275
// name sub_1E5DCDFBC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDFBC00(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8,
        float *a9)
{
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rax
  float v13[6]; // [rsp+50h] [rbp-18h] BYREF

  LODWORD(v9) = a2;
  if ( (a5 & 0xFF000000) != 0 )
  {
    v10 = a7;
    if ( !a7 )
    {
      v11 = -1;
      while ( *(_BYTE *)(a6 + v11++ + 1) != 0 )
        ;
      v10 = v11 + a6;
    }
    if ( a6 != v10 )
    {
      if ( !a2 )
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL);
      *(_OWORD *)v13 = *(_OWORD *)(a1 + 136);
      if ( a9 )
      {
        *(_QWORD *)v13 = __PAIR64__(COERCE_UNSIGNED_INT(fmaxf(v13[1], a9[1])), COERCE_UNSIGNED_INT(fmaxf(v13[0], *a9)));
        *(_QWORD *)&v13[2] = __PAIR64__(
                               COERCE_UNSIGNED_INT(fminf(v13[3], a9[3])),
                               COERCE_UNSIGNED_INT(fminf(v13[2], a9[2])));
      }
      sub_1E5DCDFF2D0(v9, a1, a6, a4, a5, (__int64)v13, a6, v10, a8, a9 != nullptr);
    }
  }
}

