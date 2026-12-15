// RVA 0x206E80  EA 0x1E5DCE06E80  size 639
// name sub_1E5DCE06E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE06E80(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  double v4; // xmm2_8
  int v7; // eax
  char *i; // rbx
  __int64 v9; // rsi
  __m128i v10; // xmm0
  int v11; // xmm0_4
  int v13; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-Ch] BYREF
  int v15; // [rsp+38h] [rbp-8h]
  int v16; // [rsp+3Ch] [rbp-4h] BYREF
  char v17; // [rsp+60h] [rbp+20h] BYREF

  v15 = 0;
  v16 = 0;
  v13 = 0;
  v14 = 0;
  v7 = sub_1E5DCDC44E0(a4, "RefScale=%f", v4);
  if ( v7 == 1 )
  {
    *(_DWORD *)(a3 + 8) = v15;
  }
  else
  {
    v7 = sub_1E5DCDC44E0(a4, "Column %d%n", (unsigned int)&v16, &v13);
    if ( v7 == 1 && v16 >= 0 )
    {
      v7 = *(__int16 *)(a3 + 12);
      if ( v16 < v7 )
      {
        for ( i = &a4[v13]; *i == 32 || *i == 9; ++i )
          ;
        v17 = 0;
        v9 = 16LL * v16;
        *(_WORD *)(v9 + a3 + 28) = v16;
        if ( sub_1E5DCDC44E0(i, "UserID=0x%08X%n", (unsigned int)&v14, &v13) == 1 )
        {
          for ( i += v13; *i == 32 || *i == 9; ++i )
            ;
          *(_DWORD *)(v9 + a3 + 24) = v14;
        }
        if ( sub_1E5DCDC44E0(i, "Width=%d%n", (unsigned int)&v14, &v13) == 1 )
        {
          for ( i += v13; *i == 32 || *i == 9; ++i )
            ;
          v10 = _mm_cvtsi32_si128(v14);
          *(_BYTE *)(v9 + a3 + 34) &= ~8u;
          *(_DWORD *)(v9 + a3 + 20) = _mm_cvtepi32_ps(v10).m128_u32[0];
          *(_DWORD *)(a3 + 4) |= 1u;
        }
        if ( sub_1E5DCDC44E0(i, "Weight=%f%n", v4, &v13) == 1 )
        {
          for ( i += v13; *i == 32 || *i == 9; ++i )
            ;
          v11 = v15;
          *(_BYTE *)(v9 + a3 + 34) |= 8u;
          *(_DWORD *)(v9 + a3 + 20) = v11;
          *(_DWORD *)(a3 + 4) |= 1u;
        }
        if ( sub_1E5DCDC44E0(i, "Visible=%d%n", (unsigned int)&v14, &v13) == 1 )
        {
          for ( i += v13; *i == 32 || *i == 9; ++i )
            ;
          *(_BYTE *)(v9 + a3 + 34) = *(_BYTE *)(v9 + a3 + 34) & 0xFB | (4 * (v14 & 1));
          *(_DWORD *)(a3 + 4) |= 4u;
        }
        if ( sub_1E5DCDC44E0(i, "Order=%d%n", (unsigned int)&v14, &v13) == 1 )
        {
          for ( i += v13; *i == 32 || *i == 9; ++i )
            ;
          *(_WORD *)(v9 + a3 + 30) = v14;
          *(_DWORD *)(a3 + 4) |= 2u;
        }
        v7 = sub_1E5DCDC44E0(i, "Sort=%d%c%n", (unsigned int)&v14, &v17, &v13);
        if ( v7 == 2 )
        {
          *(_WORD *)(v9 + a3 + 32) = v14;
          LOBYTE(v7) = *(_BYTE *)(v9 + a3 + 34) & 0xFC;
          *(_BYTE *)(v9 + a3 + 34) = v7 | ((v17 == 94) + 1);
          *(_DWORD *)(a3 + 4) |= 8u;
        }
      }
    }
  }
  return v7;
}

