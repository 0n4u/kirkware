// RVA 0x23ff70  size 1075 B  kind function
// class -
// symbol sub_1E5DCE3FF70  category unclassified
// body is Hex-Rays output, unmodified: 0023ff70.c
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
  float v35; // xmm12_4
  float v36; // xmm11_4
  float v37; // xmm7_4
  __int128 v38; // xmm0
  float v39; // xmm8_4
  double v40; // xmm0_8
  float v41; // xmm9_4
  float v42; // xmm7_4
  double v43; // xmm0_8
  float v44; // xmm0_4
  float v46; // [rsp+20h] [rbp-E8h]
  float v47; // [rsp+110h] [rbp+8h]
  float v48; // [rsp+118h] [rbp+10h]
  float v49; // [rsp+120h] [rbp+18h]
  float v50; // [rsp+128h] [rbp+20h]

  v4 = 0;
  LODWORD(v5) = 0;
  v7 = *a2;
  v6 = _mm_shuffle_ps((__m128)*a1, (__m128)*a1, 85).m128_f32[0] * -3.0;
  *(float *)&v7 = *(float *)&v7 * 3.0;
  v8 = COERCE_FLOAT(*a4) * 3.0;
  v9 = COERCE_FLOAT(*a3) * 3.0;
  v50 = *(float *)&v7;
  v10 = _mm_shuffle_ps((__m128)*a2, (__m128)*a2, 85).m128_f32[0] * 3.0;
  v48 = v8;
  v49 = v9;
  v47 = COERCE_FLOAT(*a1) * -3.0;
  v11 = _mm_shuffle_ps((__m128)*a4, (__m128)*a4, 85).m128_f32[0] * 3.0;
  v12 = _mm_shuffle_ps((__m128)*a3, (__m128)*a3, 85).m128_f32[0] * 3.0;
  v46 = v6;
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
    v22 = (float)(*(float *)&v7 * v19) + (float)(v47 * (float)(v14 * v14));
    v23 = 1.0 - v21;
    v24 = v21 * v21;
    v25 = (float)(v21 + v21) * (float)(1.0 - v21);
    v26 = (float)(v22 + (float)(v9 * v18)) + v16;
    v27 = (float)(v23 * v23) - v25;
    v28 = (float)((float)((float)(v10 * v27) + (float)(v6 * (float)(v23 * v23))) + (float)(v12 * (float)(v25 - v24)))
        + (float)(v11 * v24);
    v29 = (float)((float)(v50 * v27) + (float)(v47 * (float)(v23 * v23))) + (float)(v49 * (float)(v25 - v24));
    v30 = (float)(*(float *)((char *)&unk_1E5DD271408 + v4) * 0.5) + 0.5;
    v31 = v29 + (float)(v48 * v24);
    v32 = v30 * v30;
    v33 = (float)(1.0 - v30) * (float)(1.0 - v30);
    v34 = (float)(v30 + v30) * (float)(1.0 - v30);
    v35 = (float)(v26 * v26) + (float)(v20 * v20);
    v36 = (float)((float)((float)(v10 * (float)(v33 - v34)) + (float)(v6 * v33)) + (float)(v12 * (float)(v34 - v32)))
        + (float)(v11 * v32);
    v37 = (float)((float)((float)(v50 * (float)(v33 - v34)) + (float)(v47 * v33)) + (float)(v49 * (float)(v34 - v32)))
        + (float)(v48 * v32);
    if ( v35 < 0.0 )
    {
      *((_QWORD *)&v38 + 1) = *((_QWORD *)&v7 + 1);
      *(double *)&v38 = sub_1E5DD1695E0(a1);
    }
    else
    {
      v38 = 0;
      *(float *)&v38 = fsqrt(v35);
    }
    *(float *)&v38 = (float)(*(float *)&v38 * *(float *)((char *)&unk_1E5DD2710C0 + v4)) + *(float *)&v5;
    v39 = (float)(v28 * v28) + (float)(v31 * v31);
    v5 = v38;
    if ( v39 < 0.0 )
      v40 = sub_1E5DD1695E0(a1);
    else
      *(float *)&v40 = fsqrt(v39);
    v41 = *(float *)&v5 + (float)(*(float *)&v40 * *(float *)((char *)&unk_1E5DD2710C4 + v4));
    v42 = (float)(v37 * v37) + (float)(v36 * v36);
    if ( v42 < 0.0 )
      v43 = sub_1E5DD1695E0(a1);
    else
      *(float *)&v43 = fsqrt(v42);
    v44 = *(float *)&v43 * *(float *)((char *)&unk_1E5DD2710C8 + v4);
    v4 += 12LL;
    v6 = v46;
    v8 = v48;
    *(float *)&v5 = v41 + v44;
    v9 = v49;
    v7 = LODWORD(v50);
  }
  while ( v4 < 0x60 );
  *(float *)&v5 = *(float *)&v5 * 0.5;
  return (__m128)v5;
}

