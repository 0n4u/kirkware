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
  float v16; // xmm8_4
  float v17; // xmm6_4
  __m128 v18; // xmm12
  __m128 v19; // xmm13
  float v20; // xmm14_4
  float v21; // xmm15_4
  __m128 v22; // xmm10
  float v23; // xmm11_4
  float v24; // xmm9_4
  __m128 v25; // xmm3
  float v26; // xmm3_4
  float v27; // xmm11_4
  float v28; // xmm3_4
  __m128 v29; // xmm3
  __m128 v30; // xmm3
  __m128 v31; // xmm3
  __m128 v32; // xmm3
  __int128 v33; // [rsp+28h] [rbp-79h] BYREF
  __int128 v34; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v35[8]; // [rsp+48h] [rbp-59h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_BYTE *)(v2 + 132) == 0;
  v4 = *(float *)(v2 + 124) + *(float *)(v2 + 120);
  v5 = *(_QWORD *)(a1 + 40);
  v34 = *(_OWORD *)(v2 + 64);
  v6 = *(float *)(v5 + 124) + *(float *)(v5 + 120);
  v33 = *(_OWORD *)(v5 + 64);
  if ( !v3 && v4 > 0.0 )
  {
    v7 = v4;
    v8 = v4 * *(float *)(v2 + 112);
    v9 = v7 * *(float *)(v2 + 108);
    *((float *)&v34 + 1) = *((float *)&v34 + 1) + v8;
    *(float *)&v34 = *(float *)&v34 + v9;
    v10 = *((float *)&v34 + 3) + v8;
    v4 = 0.0;
    *((float *)&v34 + 3) = v10;
    *((float *)&v34 + 2) = *((float *)&v34 + 2) + v9;
  }
  if ( *(_BYTE *)(v5 + 132) && v6 > 0.0 )
  {
    v11 = v6;
    v12 = v6 * *(float *)(v5 + 112);
    v13 = v11 * *(float *)(v5 + 108);
    *((float *)&v33 + 1) = *((float *)&v33 + 1) + v12;
    *(float *)&v33 = *(float *)&v33 + v13;
    v14 = *((float *)&v33 + 3) + v12;
    v6 = 0.0;
    *((float *)&v33 + 3) = v14;
    *((float *)&v33 + 2) = *((float *)&v33 + 2) + v13;
  }
  v15 = (__m128 *)sub_1E5DCE2CDA0((__int64)v35, (float *)&v34, (float *)&v33);
  v16 = fmaxf(0.0, v4);
  v17 = fmaxf(0.0, v6);
  v18 = *v15;
  if ( v16 == 0.0 && v17 == 0.0
    || (v19 = _mm_shuffle_ps(v18, v18, 170),
        v22 = v19,
        v20 = _mm_shuffle_ps(v18, v18, 255).m128_f32[0],
        v21 = _mm_shuffle_ps(v18, v18, 85).m128_f32[0],
        v22.m128_f32[0] = v19.m128_f32[0] - v18.m128_f32[0],
        v23 = v20 - v21,
        v24 = (float)(v23 * v23) + (float)(v22.m128_f32[0] * v22.m128_f32[0]),
        v24 <= 0.0) )
  {
    v25 = *v15;
  }
  else
  {
    if ( v24 < 0.0 )
      v26 = sqrtf(v24);
    else
      v26 = fsqrt(v24);
    v22.m128_f32[0] = v22.m128_f32[0] / v26;
    v27 = v23 / v26;
    if ( (float)((float)(v16 * v16) + (float)(v17 * v17)) > v24 )
    {
      v28 = v26 / (float)(v16 + v17);
      v16 = v16 * v28;
      v17 = v17 * v28;
    }
    v29 = v22;
    v29.m128_f32[0] = (float)(v22.m128_f32[0] * v16) + v18.m128_f32[0];
    v30 = _mm_shuffle_ps(v29, v29, 225);
    v30.m128_f32[0] = v21 + (float)(v27 * v16);
    v31 = _mm_shuffle_ps(v30, v30, 198);
    v31.m128_f32[0] = v19.m128_f32[0] - (float)(v22.m128_f32[0] * v17);
    v32 = _mm_shuffle_ps(v31, v31, 39);
    v32.m128_f32[0] = v20 - (float)(v27 * v17);
    v25 = _mm_shuffle_ps(v32, v32, 57);
  }
  *(_DWORD *)(a1 + 60) = v25.m128_i32[0];
  *(_DWORD *)(a1 + 72) = _mm_shuffle_ps(v25, v25, 255).m128_u32[0];
  *(_DWORD *)(a1 + 64) = _mm_shuffle_ps(v25, v25, 85).m128_u32[0];
  *(_DWORD *)(a1 + 68) = _mm_shuffle_ps(v25, v25, 170).m128_u32[0];
}

