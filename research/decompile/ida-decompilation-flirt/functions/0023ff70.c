// RVA 0x23FF70  EA 0x1E5DCE3FF70  size 1075
// name sub_1E5DCE3FF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCE3FF70(
        unsigned __int64 *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // rbx
  __int128 v5; // xmm9
  float v6; // xmm7_4
  __int128 v7; // xmm12
  float v8; // xmm8_4
  float v9; // xmm10_4
  float v10; // xmm15_4
  float v11; // xmm13_4
  float v12; // xmm14_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float v15; // xmm5_4
  float v16; // xmm8_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  float v19; // xmm2_4
  float v20; // xmm6_4
  float v21; // xmm1_4
  float v22; // xmm12_4
  float v23; // xmm0_4
  float v24; // xmm5_4
  float v25; // xmm1_4
  float v26; // xmm12_4
  float v27; // xmm2_4
  float v28; // xmm8_4
  float v29; // xmm10_4
  float v30; // xmm1_4
  float v31; // xmm10_4
  float v32; // xmm5_4
  float v33; // xmm4_4
  float v34; // xmm1_4
  float v35; // xmm11_4
  float v36; // xmm7_4
  __int128 v37; // xmm0
  float v38; // xmm8_4
  float v39; // xmm0_4
  float v40; // xmm9_4
  float v41; // xmm7_4
  float v42; // xmm0_4
  float v43; // xmm0_4
  float v45; // [rsp+20h] [rbp-E8h]
  float v46; // [rsp+110h] [rbp+8h]
  float v47; // [rsp+118h] [rbp+10h]
  float v48; // [rsp+120h] [rbp+18h]
  float v49; // [rsp+128h] [rbp+20h]

  v4 = 0;
  LODWORD(v5) = 0;
  v7 = *a2;
  v6 = _mm_shuffle_ps((__m128)*a1, (__m128)*a1, 85).m128_f32[0] * -3.0;
  *(float *)&v7 = *(float *)&v7 * 3.0;
  v8 = COERCE_FLOAT(*a4) * 3.0;
  v9 = COERCE_FLOAT(*a3) * 3.0;
  v49 = *(float *)&v7;
  v10 = _mm_shuffle_ps((__m128)*a2, (__m128)*a2, 85).m128_f32[0] * 3.0;
  v47 = v8;
  v48 = v9;
  v46 = COERCE_FLOAT(*a1) * -3.0;
  v11 = _mm_shuffle_ps((__m128)*a4, (__m128)*a4, 85).m128_f32[0] * 3.0;
  v12 = _mm_shuffle_ps((__m128)*a3, (__m128)*a3, 85).m128_f32[0] * 3.0;
  v45 = v6;
  do
  {
    v13 = (float)(*(float *)((char *)&unk_1E5DD271400 + v4) * 0.5) + 0.5;
    v14 = 1.0 - v13;
    v15 = v13 * v13;
    v16 = v8 * (float)(v13 * v13);
    v17 = (float)(v13 + v13) * (float)(1.0 - v13);
    v18 = v17 - v15;
    v19 = (float)(v14 * v14) - v17;
    v20 = (float)((float)((float)(v10 * v19) + (float)(v6 * (float)(v14 * v14))) + (float)(v12 * (float)(v17 - v15)))
        + (float)(v11 * v15);
    v21 = (float)(*(float *)((char *)&unk_1E5DD271404 + v4) * 0.5) + 0.5;
    v22 = (float)(*(float *)&v7 * v19) + (float)(v46 * (float)(v14 * v14));
    v23 = 1.0 - v21;
    v24 = v21 * v21;
    v25 = (float)(v21 + v21) * (float)(1.0 - v21);
    v26 = (float)(v22 + (float)(v9 * v18)) + v16;
    v27 = (float)(v23 * v23) - v25;
    v28 = (float)((float)((float)(v10 * v27) + (float)(v6 * (float)(v23 * v23))) + (float)(v12 * (float)(v25 - v24)))
        + (float)(v11 * v24);
    v29 = (float)((float)(v49 * v27) + (float)(v46 * (float)(v23 * v23))) + (float)(v48 * (float)(v25 - v24));
    v30 = (float)(*(float *)((char *)&unk_1E5DD271408 + v4) * 0.5) + 0.5;
    v31 = v29 + (float)(v47 * v24);
    v32 = v30 * v30;
    v33 = (float)(1.0 - v30) * (float)(1.0 - v30);
    v34 = (float)(v30 + v30) * (float)(1.0 - v30);
    *(float *)&v7 = (float)(v26 * v26) + (float)(v20 * v20);
    v35 = (float)((float)((float)(v10 * (float)(v33 - v34)) + (float)(v6 * v33)) + (float)(v12 * (float)(v34 - v32)))
        + (float)(v11 * v32);
    v36 = (float)((float)((float)(v49 * (float)(v33 - v34)) + (float)(v46 * v33)) + (float)(v48 * (float)(v34 - v32)))
        + (float)(v47 * v32);
    if ( *(float *)&v7 < 0.0 )
    {
      v37 = v7;
      *(float *)&v37 = sqrtf(*(float *)&v7);
    }
    else
    {
      v37 = 0;
      *(float *)&v37 = fsqrt(*(float *)&v7);
    }
    *(float *)&v37 = (float)(*(float *)&v37 * *(float *)((char *)&unk_1E5DD2710C0 + v4)) + *(float *)&v5;
    v38 = (float)(v28 * v28) + (float)(v31 * v31);
    v5 = v37;
    if ( v38 < 0.0 )
      v39 = sqrtf(v38);
    else
      v39 = fsqrt(v38);
    v40 = *(float *)&v5 + (float)(v39 * *(float *)((char *)&unk_1E5DD2710C4 + v4));
    v41 = (float)(v36 * v36) + (float)(v35 * v35);
    if ( v41 < 0.0 )
      v42 = sqrtf(v41);
    else
      v42 = fsqrt(v41);
    v43 = v42 * *(float *)((char *)&unk_1E5DD2710C8 + v4);
    v4 += 12LL;
    v6 = v45;
    v8 = v47;
    *(float *)&v5 = v40 + v43;
    v9 = v48;
    v7 = LODWORD(v49);
  }
  while ( v4 < 0x60 );
  *(float *)&v5 = *(float *)&v5 * 0.5;
  return (__m128)v5;
}

