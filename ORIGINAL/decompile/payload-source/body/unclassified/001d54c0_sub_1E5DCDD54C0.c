// RVA 0x1d54c0  size 1577 B  kind function
// class -
// symbol sub_1E5DCDD54C0  category unclassified
// body is Hex-Rays output, unmodified: 001d54c0.c
// RVA 0x1D54C0  EA 0x1E5DCDD54C0  size 1577
// name sub_1E5DCDD54C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDD54C0()
{
  __int64 v0; // rsi
  __int64 v1; // rbx
  float v2; // xmm3_4
  float v3; // xmm2_4
  bool v4; // zf
  float v5; // xmm8_4
  __m128 v6; // xmm6
  __int64 v7; // rdi
  __int64 v8; // rbp
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm1_4
  float v12; // xmm7_4
  float v13; // xmm4_4
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  __m128 v17; // xmm0
  __int32 v18; // xmm4_4
  float v19; // xmm2_4
  float v20; // xmm8_4
  float v21; // xmm6_4
  bool v22; // al
  char v23; // bp
  _QWORD *v24; // rbx
  float v25; // xmm0_4
  float v26; // xmm1_4
  float v27; // xmm0_4
  float v28; // xmm1_4
  unsigned __int64 v29; // [rsp+70h] [rbp+8h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = qword_1E5DD3EA8C8;
  if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 16488) )
  {
    if ( (v2 = *(float *)(qword_1E5DD3EA8C8 + 16508) - *(float *)(qword_1E5DD3EA8C8 + 24),
          *(float *)(qword_1E5DD3EA8C8 + 16508) = v2,
          v3 = *(float *)(v0 + 3660),
          *(float *)(v0 + 3656) >= -256000.0)
      && v3 >= -256000.0
      && (float)((float)((float)(v3 - *(float *)(v0 + 16500)) * (float)(v3 - *(float *)(v0 + 16500)))
               + (float)((float)(*(float *)(v0 + 3656) - *(float *)(v0 + 16496))
                       * (float)(*(float *)(v0 + 3656) - *(float *)(v0 + 16496)))) > (float)(*(float *)(v0 + 108)
                                                                                           * *(float *)(v0 + 108))
      || v2 <= 0.0 )
    {
      v4 = (*(_BYTE *)(v0 + 24564) & 0x40) == 0;
      *(_DWORD *)(v0 + 16508) = 0;
      if ( !v4 )
      {
        sub_1E5DCDDE510("[io] LockWheelingWindow() \"%s\"\n", "NULL");
        v0 = qword_1E5DD3EA8C8;
      }
      *(_QWORD *)(v1 + 16496) = *(_QWORD *)(v1 + 3656);
      *(_QWORD *)(v1 + 16488) = 0;
      *(_DWORD *)(v1 + 16504) = -1;
      *(_QWORD *)(v1 + 16520) = 0;
    }
  }
  if ( *(_DWORD *)(v0 + 18400) == -1 )
    v5 = *(float *)(v1 + 3676);
  else
    v5 = 0.0;
  if ( *(_DWORD *)(v0 + 18412) == -1 )
    v6 = (__m128)*(unsigned int *)(v1 + 3672);
  else
    v6 = 0;
  v7 = *(_QWORD *)(v1 + 16488);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v1 + 16488);
  }
  else
  {
    v8 = *(_QWORD *)(v1 + 16464);
    if ( !v8 )
      return;
  }
  if ( *(_BYTE *)(v8 + 185) )
    return;
  if ( v6.m128_f32[0] != 0.0 )
  {
    if ( !*(_BYTE *)(v1 + 3684) )
      goto LABEL_31;
    if ( *(_BYTE *)(v1 + 68) )
    {
      *(float *)(v0 + 16508) = fminf((float)(fabs(v6.m128_f32[0]) * 0.69999999) + *(float *)(v0 + 16508), 0.69999999);
      if ( *(_QWORD *)(v0 + 16488) != v8 )
      {
        if ( (*(_BYTE *)(v0 + 24564) & 0x40) != 0 )
          sub_1E5DCDDE510("[io] LockWheelingWindow() \"%s\"\n", *(const char **)(v8 + 8));
        *(_QWORD *)(v0 + 16496) = *(_QWORD *)(v0 + 3656);
        *(_QWORD *)(v0 + 16488) = v8;
      }
      v9 = *(float *)(v8 + 656);
      v10 = 0.5;
      v11 = (float)(*(float *)(v1 + 3672) * 0.1) + v9;
      if ( v11 >= 0.5 )
        v10 = fminf(2.5, v11);
      *(float *)(v8 + 656) = v10;
      v12 = v10 / v9;
      if ( v8 == *(_QWORD *)(v8 + 888) )
      {
        v13 = *(float *)(v8 + 44);
        v14 = (float)(*(float *)(v1 + 3660) - *(float *)(v8 + 36)) * (float)(v13 * (float)(1.0 - v12));
        *(float *)&v29 = (float)((float)((float)(*(float *)(v8 + 40) * (float)(1.0 - v12))
                                       * (float)(*(float *)(v1 + 3656) - *(float *)(v8 + 32)))
                               / *(float *)(v8 + 40))
                       + *(float *)(v8 + 32);
        *((float *)&v29 + 1) = (float)(v14 / v13) + *(float *)(v8 + 36);
        sub_1E5DCDD35B0(v8, (float *)&v29, 0);
        v15 = (float)(int)(float)(v12 * *(float *)(v8 + 44));
        *(float *)(v8 + 40) = (float)(int)(float)(v12 * *(float *)(v8 + 40));
        *(float *)(v8 + 44) = v15;
        v16 = (float)(int)(float)(v12 * *(float *)(v8 + 52));
        *(float *)(v8 + 48) = (float)(int)(float)(v12 * *(float *)(v8 + 48));
        *(float *)(v8 + 52) = v16;
      }
      return;
    }
  }
  if ( *(_BYTE *)(v1 + 3684) )
    return;
LABEL_31:
  if ( *(_BYTE *)(v1 + 14485) )
  {
    v17 = _mm_unpacklo_ps(v6, (__m128)0LL);
    v29 = v17.m128_u64[0];
    v5 = v17.m128_f32[0];
    v6.m128_f32[0] = _mm_shuffle_ps(v17, v17, 85).m128_f32[0];
  }
  v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
  v19 = *(float *)(v1 + 16524);
  *(float *)(v1 + 16520) = (float)(COERCE_FLOAT(LODWORD(v5) & v18) / 30.0)
                         + (float)(*(float *)(v1 + 16520) - (float)(*(float *)(v1 + 16520) / 30.0));
  *(float *)(v1 + 16524) = (float)(COERCE_FLOAT(v6.m128_i32[0] & v18) / 30.0) + (float)(v19 - (float)(v19 / 30.0));
  v20 = v5 + *(float *)(v1 + 16512);
  v21 = v6.m128_f32[0] + *(float *)(v1 + 16516);
  *(_QWORD *)(v1 + 16512) = 0;
  v29 = __PAIR64__(LODWORD(v21), LODWORD(v20));
  if ( v20 != 0.0 || v21 != 0.0 )
  {
    if ( !v7 )
    {
      v7 = sub_1E5DCDD5360((float *)&v29);
      if ( !v7 )
        return;
      v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    }
    if ( (*(_DWORD *)(v7 + 20) & 0x210) == 0 )
    {
      v22 = v20 != 0.0 && *(float *)(v7 + 140) != 0.0;
      LOBYTE(v29) = v22;
      v23 = v21 != 0.0 && *(float *)(v7 + 144) != 0.0;
      BYTE1(v29) = v23;
      if ( v22 )
      {
        if ( v23 )
        {
          *((_BYTE *)&v29 + (*(float *)(v1 + 16520) > *(float *)(v1 + 16524))) = 0;
          v23 = BYTE1(v29);
          v22 = v29;
        }
        if ( v22 )
        {
          v24 = (_QWORD *)v0;
          *(float *)(v0 + 16508) = fminf(
                                     (float)(COERCE_FLOAT(LODWORD(v20) & v18) * 0.69999999) + *(float *)(v0 + 16508),
                                     0.69999999);
          if ( *(_QWORD *)(v0 + 16488) != v7 )
          {
            if ( (*(_BYTE *)(v0 + 24564) & 0x40) != 0 )
            {
              sub_1E5DCDDE510("[io] LockWheelingWindow() \"%s\"\n", *(const char **)(v7 + 8));
              v0 = qword_1E5DD3EA8C8;
            }
            v24[2062] = v24[457];
            v24[2061] = v7;
          }
          v25 = sub_1E5DCDC58C0(v7);
          v26 = *(float *)(v7 + 512) - *(float *)(v7 + 504);
          v18 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
          *(_DWORD *)(v7 + 156) = 0;
          *(_DWORD *)(v7 + 164) = 0;
          *(float *)(v7 + 148) = *(float *)(v7 + 132) - (float)((float)(int)fminf(v25 + v25, v26 * 0.67000002) * v20);
        }
      }
      if ( v23 )
      {
        *(float *)(v0 + 16508) = fminf(
                                   (float)(COERCE_FLOAT(LODWORD(v21) & v18) * 0.69999999) + *(float *)(v0 + 16508),
                                   0.69999999);
        if ( *(_QWORD *)(v0 + 16488) != v7 )
        {
          if ( (*(_BYTE *)(v0 + 24564) & 0x40) != 0 )
            sub_1E5DCDDE510("[io] LockWheelingWindow() \"%s\"\n", *(const char **)(v7 + 8));
          *(_QWORD *)(v0 + 16496) = *(_QWORD *)(v0 + 3656);
          *(_QWORD *)(v0 + 16488) = v7;
        }
        v27 = sub_1E5DCDC58C0(v7);
        v28 = *(float *)(v7 + 516) - *(float *)(v7 + 508);
        *(_DWORD *)(v7 + 160) = 0;
        *(_DWORD *)(v7 + 168) = 0;
        *(float *)(v7 + 152) = *(float *)(v7 + 136) - (float)((float)(int)fminf(v27 * 5.0, v28 * 0.67000002) * v21);
      }
    }
  }
}

