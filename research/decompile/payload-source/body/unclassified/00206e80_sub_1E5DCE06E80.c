// RVA 0x206e80  size 639 B  kind function
// class -
// symbol sub_1E5DCE06E80  category unclassified
// body is Hex-Rays output, unmodified: 00206e80.c
// RVA 0x206E80  EA 0x1E5DCE06E80  size 639
// name sub_1E5DCE06E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE06E80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  _BYTE *i; // rbx
  __int64 v8; // rsi
  __m128i v9; // xmm0
  int v10; // xmm0_4
  int v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-Ch] BYREF
  int v14; // [rsp+38h] [rbp-8h] BYREF
  int v15; // [rsp+3Ch] [rbp-4h] BYREF
  char v16; // [rsp+60h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0;
  v12 = 0;
  v13 = 0;
  v6 = sub_1E5DCDC44E0(a4, (int)"RefScale=%f", &v14);
  if ( v6 == 1 )
  {
    *(_DWORD *)(a3 + 8) = v14;
  }
  else
  {
    v6 = sub_1E5DCDC44E0(a4, (int)"Column %d%n", &v15, &v12);
    if ( v6 == 1 && v15 >= 0 )
    {
      v6 = *(__int16 *)(a3 + 12);
      if ( v15 < v6 )
      {
        for ( i = (_BYTE *)(a4 + v12); *i == 32 || *i == 9; ++i )
          ;
        v16 = 0;
        v8 = 16LL * v15;
        *(_WORD *)(v8 + a3 + 28) = v15;
        if ( (unsigned int)sub_1E5DCDC44E0((int)i, (int)"UserID=0x%08X%n", &v13, &v12) == 1 )
        {
          for ( i += v12; *i == 32 || *i == 9; ++i )
            ;
          *(_DWORD *)(v8 + a3 + 24) = v13;
        }
        if ( (unsigned int)sub_1E5DCDC44E0((int)i, (int)"Width=%d%n", &v13, &v12) == 1 )
        {
          for ( i += v12; *i == 32 || *i == 9; ++i )
            ;
          v9 = _mm_cvtsi32_si128(v13);
          *(_BYTE *)(v8 + a3 + 34) &= ~8u;
          *(_DWORD *)(v8 + a3 + 20) = _mm_cvtepi32_ps(v9).m128_u32[0];
          *(_DWORD *)(a3 + 4) |= 1u;
        }
        if ( (unsigned int)sub_1E5DCDC44E0((int)i, (int)"Weight=%f%n", &v14, &v12) == 1 )
        {
          for ( i += v12; *i == 32 || *i == 9; ++i )
            ;
          v10 = v14;
          *(_BYTE *)(v8 + a3 + 34) |= 8u;
          *(_DWORD *)(v8 + a3 + 20) = v10;
          *(_DWORD *)(a3 + 4) |= 1u;
        }
        if ( (unsigned int)sub_1E5DCDC44E0((int)i, (int)"Visible=%d%n", &v13, &v12) == 1 )
        {
          for ( i += v12; *i == 32 || *i == 9; ++i )
            ;
          *(_BYTE *)(v8 + a3 + 34) = *(_BYTE *)(v8 + a3 + 34) & 0xFB | (4 * (v13 & 1));
          *(_DWORD *)(a3 + 4) |= 4u;
        }
        if ( (unsigned int)sub_1E5DCDC44E0((int)i, (int)"Order=%d%n", &v13, &v12) == 1 )
        {
          for ( i += v12; *i == 32 || *i == 9; ++i )
            ;
          *(_WORD *)(v8 + a3 + 30) = v13;
          *(_DWORD *)(a3 + 4) |= 2u;
        }
        v6 = sub_1E5DCDC44E0((int)i, (int)"Sort=%d%c%n", &v13, &v16, &v12);
        if ( v6 == 2 )
        {
          *(_WORD *)(v8 + a3 + 32) = v13;
          LOBYTE(v6) = *(_BYTE *)(v8 + a3 + 34) & 0xFC;
          *(_BYTE *)(v8 + a3 + 34) = v6 | ((v16 == 94) + 1);
          *(_DWORD *)(a3 + 4) |= 8u;
        }
      }
    }
  }
  return v6;
}

