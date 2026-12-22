// RVA 0x230b40  size 727 B  kind function
// class -
// symbol sub_1E5DCE30B40  category unclassified
// body is Hex-Rays output, unmodified: 00230b40.c
// RVA 0x230B40  EA 0x1E5DCE30B40  size 727
// name sub_1E5DCE30B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE30B40(__int64 a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  float v4; // xmm6_4
  __int64 v5; // rax
  float v6; // xmm9_4
  float v7; // xmm2_4
  float v8; // xmm6_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm9_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  __m128 *v15; // rax
  __int64 v16; // rcx
  float v17; // xmm8_4
  float v18; // xmm6_4
  __m128 v19; // xmm12
  __m128 v20; // xmm13
  float v21; // xmm14_4
  float v22; // xmm15_4
  __m128 v23; // xmm10
  float v24; // xmm11_4
  float v25; // xmm9_4
  __m128 v26; // xmm3
  float v27; // xmm3_4
  double v28; // xmm0_8
  float v29; // xmm11_4
  float v30; // xmm3_4
  __m128 v31; // xmm3
  __m128 v32; // xmm3
  __m128 v33; // xmm3
  __m128 v34; // xmm3
  __int128 v35; // [rsp+28h] [rbp-79h] BYREF
  __int128 v36; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v37[8]; // [rsp+48h] [rbp-59h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_BYTE *)(v2 + 132) == 0;
  v4 = *(float *)(v2 + 124) + *(float *)(v2 + 120);
  v5 = *(_QWORD *)(a1 + 40);
  v36 = *(_OWORD *)(v2 + 64);
  v6 = *(float *)(v5 + 124) + *(float *)(v5 + 120);
  v35 = *(_OWORD *)(v5 + 64);
  if ( !v3 && v4 > 0.0 )
  {
    v7 = v4;
    v8 = v4 * *(float *)(v2 + 112);
    v9 = v7 * *(float *)(v2 + 108);
    *((float *)&v36 + 1) = *((float *)&v36 + 1) + v8;
    *(float *)&v36 = *(float *)&v36 + v9;
    v10 = *((float *)&v36 + 3) + v8;
    v4 = 0.0;
    *((float *)&v36 + 3) = v10;
    *((float *)&v36 + 2) = *((float *)&v36 + 2) + v9;
  }
  if ( *(_BYTE *)(v5 + 132) && v6 > 0.0 )
  {
    v11 = v6;
    v12 = v6 * *(float *)(v5 + 112);
    v13 = v11 * *(float *)(v5 + 108);
    *((float *)&v35 + 1) = *((float *)&v35 + 1) + v12;
    *(float *)&v35 = *(float *)&v35 + v13;
    v14 = *((float *)&v35 + 3) + v12;
    v6 = 0.0;
    *((float *)&v35 + 3) = v14;
    *((float *)&v35 + 2) = *((float *)&v35 + 2) + v13;
  }
  v15 = (__m128 *)sub_1E5DCE2CDA0((__int64)v37, (float *)&v36, (float *)&v35);
  v17 = fmaxf(0.0, v4);
  v18 = fmaxf(0.0, v6);
  v19 = *v15;
  if ( v17 == 0.0 && v18 == 0.0
    || (v20 = _mm_shuffle_ps(v19, v19, 170),
        v23 = v20,
        v21 = _mm_shuffle_ps(v19, v19, 255).m128_f32[0],
        v22 = _mm_shuffle_ps(v19, v19, 85).m128_f32[0],
        v23.m128_f32[0] = v20.m128_f32[0] - v19.m128_f32[0],
        v24 = v21 - v22,
        v25 = (float)(v24 * v24) + (float)(v23.m128_f32[0] * v23.m128_f32[0]),
        v25 <= 0.0) )
  {
    v26 = *v15;
  }
  else
  {
    if ( v25 < 0.0 )
    {
      v28 = sub_1E5DD1695E0(v16);
      v27 = *(float *)&v28;
    }
    else
    {
      v27 = fsqrt(v25);
    }
    v23.m128_f32[0] = v23.m128_f32[0] / v27;
    v29 = v24 / v27;
    if ( (float)((float)(v17 * v17) + (float)(v18 * v18)) > v25 )
    {
      v30 = v27 / (float)(v17 + v18);
      v17 = v17 * v30;
      v18 = v18 * v30;
    }
    v31 = v23;
    v31.m128_f32[0] = (float)(v23.m128_f32[0] * v17) + v19.m128_f32[0];
    v32 = _mm_shuffle_ps(v31, v31, 225);
    v32.m128_f32[0] = v22 + (float)(v29 * v17);
    v33 = _mm_shuffle_ps(v32, v32, 198);
    v33.m128_f32[0] = v20.m128_f32[0] - (float)(v23.m128_f32[0] * v18);
    v34 = _mm_shuffle_ps(v33, v33, 39);
    v34.m128_f32[0] = v21 - (float)(v29 * v18);
    v26 = _mm_shuffle_ps(v34, v34, 57);
  }
  *(_DWORD *)(a1 + 60) = v26.m128_i32[0];
  *(_DWORD *)(a1 + 72) = _mm_shuffle_ps(v26, v26, 255).m128_u32[0];
  *(_DWORD *)(a1 + 64) = _mm_shuffle_ps(v26, v26, 85).m128_u32[0];
  *(_DWORD *)(a1 + 68) = _mm_shuffle_ps(v26, v26, 170).m128_u32[0];
}

