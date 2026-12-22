// RVA 0x2304a0  size 988 B  kind function
// class -
// symbol sub_1E5DCE304A0  category unclassified
// body is Hex-Rays output, unmodified: 002304a0.c
// RVA 0x2304A0  EA 0x1E5DCE304A0  size 988
// name sub_1E5DCE304A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE304A0(__int64 a1, float *a2, char a3)
{
  int v3; // eax
  __m128 v5; // xmm7
  float v6; // xmm6_4
  float v7; // xmm2_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm8_4
  float v13; // xmm1_4
  float v14; // xmm8_4
  float v15; // xmm0_4
  __m128 v16; // xmm2
  __m128 v17; // xmm2
  __m128 v18; // xmm2
  __m128 v19; // xmm2
  __m128 v20; // xmm2
  __m128 v21; // xmm2
  float v22; // xmm3_4
  __m128 v23; // xmm0
  float v24; // xmm3_4
  __m128 v25; // xmm0
  __m128 v26; // xmm0
  float v27; // xmm3_4
  __m128 v28; // xmm0
  float v29; // xmm3_4
  __m128 v30; // xmm1
  __m128 v31; // xmm1
  float v32; // xmm2_4
  float v33; // xmm1_4
  __m128 v34; // [rsp+0h] [rbp-50h]

  v3 = *(_DWORD *)(a1 + 32);
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v5 = *(__m128 *)(a1 + 36);
      v34 = v5;
      LODWORD(v6) = HIDWORD(*(_QWORD *)(a1 + 36));
      v7 = v5.m128_f32[0];
      v8 = v5.m128_f32[3];
      v9 = _mm_shuffle_ps(v5, v5, 170).m128_f32[0];
      v10 = v9 - v5.m128_f32[0];
      v11 = fmaxf(fmaxf(*(float *)(*(_QWORD *)(a1 + 8) + 884LL) * 6.0, *(float *)(a1 + 104)), 6.0);
      v12 = v11 * 5.0;
      if ( (float)(v11 * 5.0) > (float)(v9 - v5.m128_f32[0]) )
      {
        v6 = v6 + 0.0;
        v8 = v5.m128_f32[3] + 0.0;
        v34.m128_f32[1] = v6;
        v7 = v5.m128_f32[0] - (float)(v12 - v10);
        v9 = v9 + (float)(v12 - v10);
        v34.m128_f32[3] = v5.m128_f32[3] + 0.0;
        v34.m128_f32[0] = v7;
        v5.m128_f32[0] = v7;
        v34.m128_f32[2] = v9;
      }
      v13 = v6;
      if ( v12 > (float)(v8 - v6) )
      {
        v14 = v12 - (float)(v8 - v6);
        v7 = v7 - 0.0;
        v9 = v9 + 0.0;
        v6 = v6 - v14;
        v8 = v8 + v14;
        v34.m128_u64[0] = __PAIR64__(LODWORD(v6), LODWORD(v7));
        v34.m128_u64[1] = __PAIR64__(LODWORD(v8), LODWORD(v9));
        v5.m128_f32[0] = v7;
        v13 = v6;
      }
      switch ( a3 )
      {
        case 1:
          *a2 = v11 + v7;
          a2[1] = v13;
          a2[2] = v9 - v11;
          a2[3] = v11 + v13;
          return a2;
        case 2:
          v15 = v11 + v7;
          v16 = _mm_shuffle_ps(v34, v34, 225);
          v16.m128_f32[0] = v8 - v11;
          v17 = _mm_shuffle_ps(v16, v16, 225);
          v17.m128_f32[0] = v15;
          v18 = _mm_shuffle_ps(v17, v17, 210);
          v18.m128_f32[0] = v9 - v11;
          *(__m128 *)a2 = _mm_shuffle_ps(v18, v18, 201);
          return a2;
        case 4:
          *a2 = v7;
          a2[1] = v11 + v13;
          a2[2] = v11 + v7;
          a2[3] = v8 - v11;
          return a2;
        case 8:
          v19 = v34;
          v19.m128_f32[0] = v9 - v11;
          v20 = _mm_shuffle_ps(v19, v19, 225);
          v20.m128_f32[0] = v11 + v13;
          v21 = _mm_shuffle_ps(v20, v20, 135);
          v21.m128_f32[0] = v8 - v11;
          *(__m128 *)a2 = _mm_shuffle_ps(v21, v21, 57);
          return a2;
        case 5:
          *a2 = v7;
          v22 = v11 + v11;
          a2[1] = v13;
          a2[2] = v22 + v7;
          a2[3] = v22 + v13;
          return a2;
        case 9:
          v23 = v34;
          v24 = v11 + v11;
          v23.m128_f32[0] = v9 - v24;
          v25 = _mm_shuffle_ps(v23, v23, 147);
          v25.m128_f32[0] = v24 + v13;
          *(__m128 *)a2 = _mm_shuffle_ps(v25, v25, 57);
          return a2;
        case 10:
          v26 = v34;
          v27 = v11 + v11;
          v26.m128_f32[0] = v9 - v27;
          v28 = _mm_shuffle_ps(v26, v26, 225);
          v28.m128_f32[0] = v8 - v27;
          *(__m128 *)a2 = _mm_shuffle_ps(v28, v28, 225);
          return a2;
        case 6:
          v29 = v11 + v11;
          v30 = _mm_shuffle_ps(v34, v34, 210);
          v30.m128_f32[0] = v29 + v5.m128_f32[0];
          v31 = _mm_shuffle_ps(v30, v30, 198);
          v31.m128_f32[0] = v8 - v29;
          *(__m128 *)a2 = _mm_shuffle_ps(v31, v31, 225);
          return a2;
        case 32:
          v32 = fmaxf((float)(v11 + v6) + v11, *(float *)(a1 + 116));
          *a2 = v11 + v5.m128_f32[0];
          a2[1] = v11 + v6;
          a2[2] = v9 - v11;
          a2[3] = v32;
          return a2;
        case 16:
          v33 = fmaxf(v11 + v6, *(float *)(a1 + 116));
          *a2 = v11 + v5.m128_f32[0];
          a2[1] = v33;
          a2[2] = v9 - v11;
          a2[3] = v8 - v11;
          return a2;
      }
    }
  }
  else if ( a3 == 32 )
  {
    *(_OWORD *)a2 = *(_OWORD *)(a1 + 36);
    return a2;
  }
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  return a2;
}

