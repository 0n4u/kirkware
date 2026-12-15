// RVA 0x22cff0  size 1307 B  kind function
// class -
// symbol sub_1E5DCE2CFF0  category unclassified
// body is Hex-Rays output, unmodified: 0022cff0.c
// RVA 0x22CFF0  EA 0x1E5DCE2CFF0  size 1307
// name sub_1E5DCE2CFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE2CFF0(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm7_4
  float v6; // xmm11_4
  float v7; // xmm9_4
  float v8; // xmm3_4
  float v9; // xmm15_4
  float v10; // xmm14_4
  float v11; // xmm8_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm2_4
  float v15; // xmm10_4
  float v16; // xmm12_4
  float v17; // xmm13_4
  float v18; // xmm9_4
  float v19; // xmm0_4
  float v20; // xmm15_4
  float v21; // xmm5_4
  float v22; // xmm4_4
  float v23; // xmm1_4
  float v24; // xmm0_4
  float v25; // xmm5_4
  float v26; // xmm4_4
  float v27; // xmm8_4
  float v28; // xmm3_4
  float v29; // xmm8_4
  float v30; // xmm14_4
  float v31; // xmm5_4
  float v32; // xmm15_4
  float v33; // xmm3_4
  float v34; // xmm4_4
  float v35; // xmm6_4
  float v36; // xmm2_4
  float v38; // [rsp+F0h] [rbp+8h]

  v5 = a2[1];
  v6 = a5[1];
  v7 = *a2;
  v8 = *a2 * 3.0;
  v9 = (float)((float)((float)(*a5 * 3.0) - (float)(*a4 * 9.0)) + (float)(*a3 * 9.0)) - v8;
  v10 = (float)((float)((float)(v6 * 3.0) - (float)(a4[1] * 9.0)) + (float)(a3[1] * 9.0)) - (float)(v5 * 3.0);
  v11 = (float)((float)(*a2 * 6.0) - (float)(*a3 * 12.0)) + (float)(*a4 * 6.0);
  v12 = (float)((float)(v5 * 6.0) - (float)(a3[1] * 12.0)) + (float)(a4[1] * 6.0);
  v13 = (float)(v11 * v11) - (float)((float)((float)((float)(*a3 * 3.0) - v8) * v9) * 4.0);
  v14 = (float)(v12 * v12) - (float)((float)((float)((float)(a3[1] * 3.0) - (float)(v5 * 3.0)) * v10) * 4.0);
  if ( v6 <= v5 )
    v15 = v6;
  else
    v15 = a2[1];
  v16 = fminf(v7, *a5);
  v17 = fmaxf(v7, *a5);
  v18 = fmaxf(v5, v6);
  if ( v9 != 0.0 && v13 >= 0.0 )
  {
    v19 = fsqrt(v13);
    v38 = v19;
    v20 = v9 + v9;
    v21 = (float)(v19 - v11) / v20;
    if ( v21 <= 0.0 || v21 >= 1.0 )
    {
      v25 = *a5;
    }
    else
    {
      v22 = (float)((float)((float)((float)(1.0 - v21) * (float)(1.0 - v21)) * (float)(1.0 - v21)) * *a2)
          + (float)((float)((float)((float)(v21 * 3.0) * (float)(1.0 - v21)) * (float)(1.0 - v21)) * *a3);
      v23 = (float)((float)(v21 * (float)(v21 * 3.0)) * (float)(1.0 - v21)) * *a4;
      v24 = (float)(v21 * v21) * v21;
      v25 = *a5;
      v26 = (float)(v22 + v23) + (float)(v24 * *a5);
      v19 = v38;
      v16 = fminf(v16, v26);
      v17 = fmaxf(v17, v26);
    }
    v27 = (float)((float)-v11 - v19) / v20;
    if ( v27 > 0.0 && v27 < 1.0 )
    {
      v28 = (float)((float)((float)((float)((float)((float)(1.0 - v27) * (float)(1.0 - v27)) * (float)(1.0 - v27)) * *a2)
                          + (float)((float)((float)((float)(v27 * 3.0) * (float)(1.0 - v27)) * (float)(1.0 - v27)) * *a3))
                  + (float)((float)((float)((float)(v27 * 3.0) * v27) * (float)(1.0 - v27)) * *a4))
          + (float)((float)((float)(v27 * v27) * v27) * v25);
      v16 = fminf(v16, v28);
      v17 = fmaxf(v17, v28);
    }
  }
  if ( v10 != 0.0 && v14 >= 0.0 )
  {
    v29 = fsqrt(v14);
    v30 = v10 + v10;
    v31 = (float)(v29 - v12) / v30;
    if ( v31 <= 0.0 || v31 >= 1.0 )
    {
      v33 = v6;
      v32 = a2[1];
    }
    else
    {
      v32 = a2[1];
      v33 = a5[1];
      v34 = (float)((float)((float)((float)((float)((float)(1.0 - v31) * (float)(1.0 - v31)) * (float)(1.0 - v31)) * v32)
                          + (float)((float)((float)((float)(v31 * 3.0) * (float)(1.0 - v31)) * (float)(1.0 - v31))
                                  * a3[1]))
                  + (float)((float)((float)(v31 * (float)(v31 * 3.0)) * (float)(1.0 - v31)) * a4[1]))
          + (float)((float)((float)(v31 * v31) * v31) * v33);
      v15 = fminf(v15, v34);
      v18 = fmaxf(v18, v34);
    }
    v35 = (float)((float)-v12 - v29) / v30;
    if ( v35 > 0.0 && v35 < 1.0 )
    {
      v36 = (float)((float)((float)((float)((float)((float)(1.0 - v35) * (float)(1.0 - v35)) * (float)(1.0 - v35)) * v32)
                          + (float)((float)((float)((float)(v35 * 3.0) * (float)(1.0 - v35)) * (float)(1.0 - v35))
                                  * a3[1]))
                  + (float)((float)((float)((float)(v35 * 3.0) * v35) * (float)(1.0 - v35)) * a4[1]))
          + (float)((float)((float)(v35 * v35) * v35) * v33);
      v15 = fminf(v15, v36);
      v18 = fmaxf(v18, v36);
    }
  }
  *a1 = v16;
  a1[1] = v15;
  a1[2] = v17;
  a1[3] = v18;
  return a1;
}

