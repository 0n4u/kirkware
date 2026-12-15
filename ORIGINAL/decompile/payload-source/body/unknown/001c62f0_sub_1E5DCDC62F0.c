// RVA 0x1c62f0  size 691 B  kind function
// class -
// symbol sub_1E5DCDC62F0  category unknown
// body is Hex-Rays output, unmodified: 001c62f0.c
// RVA 0x1C62F0  EA 0x1E5DCDC62F0  size 691
// name sub_1E5DCDC62F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDC62F0(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm13_4
  float v8; // xmm12_4
  float v9; // xmm7_4
  float v10; // xmm11_4
  float v11; // xmm14_4
  float v12; // xmm8_4
  float v13; // xmm2_4
  float v14; // xmm7_4
  float v15; // xmm8_4
  float v16; // xmm1_4
  float v17; // xmm9_4
  float v18; // xmm10_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm5_4
  float v23; // xmm6_4
  float v24; // xmm1_4
  float v25; // xmm3_4
  float v26; // xmm4_4
  float v27; // xmm2_4
  float v28; // xmm3_4
  float v29; // xmm4_4
  float v30; // xmm1_4
  float v31; // xmm9_4
  float v32; // xmm2_4
  float v33; // xmm1_4

  v5 = *a2;
  v6 = a2[1];
  v7 = *a3;
  v8 = *a5;
  v9 = *a3 - *a2;
  v10 = a5[1];
  v11 = a3[1];
  v12 = v11 - v6;
  v13 = (float)((float)(v10 - v6) * (float)(v11 - v6)) + (float)((float)(*a5 - *a2) * v9);
  if ( v13 >= 0.0 )
  {
    v16 = (float)(v9 * v9) + (float)(v12 * v12);
    if ( v13 <= v16 )
    {
      v14 = (float)((float)(v9 * v13) / v16) + v5;
      v15 = (float)((float)(v12 * v13) / v16) + v6;
    }
    else
    {
      v14 = *a3;
      v15 = a3[1];
    }
  }
  else
  {
    v14 = *a2;
    v15 = a2[1];
  }
  v17 = *a4;
  v18 = a4[1];
  v19 = *a4 - v7;
  v20 = v18 - v11;
  v21 = (float)((float)(v10 - v11) * (float)(v18 - v11)) + (float)((float)(v8 - v7) * v19);
  if ( v21 >= 0.0 )
  {
    v24 = (float)(v19 * v19) + (float)(v20 * v20);
    if ( v21 <= v24 )
    {
      v22 = (float)((float)(v19 * v21) / v24) + v7;
      v23 = (float)((float)(v20 * v21) / v24) + v11;
    }
    else
    {
      v22 = *a4;
      v23 = a4[1];
    }
  }
  else
  {
    v22 = *a3;
    v23 = a3[1];
  }
  v25 = v5 - v17;
  v26 = v6 - v18;
  v27 = (float)((float)(v10 - v18) * v26) + (float)((float)(v8 - v17) * v25);
  if ( v27 >= 0.0 )
  {
    v30 = (float)(v25 * v25) + (float)(v26 * v26);
    if ( v27 <= v30 )
    {
      v28 = (float)((float)(v25 * v27) / v30) + v17;
      v29 = (float)((float)(v26 * v27) / v30) + v18;
    }
    else
    {
      v28 = *a2;
      v29 = a2[1];
    }
  }
  else
  {
    v28 = *a4;
    v29 = a4[1];
  }
  v31 = (float)((float)(v10 - v23) * (float)(v10 - v23)) + (float)((float)(v8 - v22) * (float)(v8 - v22));
  v32 = (float)((float)(v10 - v15) * (float)(v10 - v15)) + (float)((float)(v8 - v14) * (float)(v8 - v14));
  v33 = fminf(
          v32,
          fminf(v31, (float)((float)(v10 - v29) * (float)(v10 - v29)) + (float)((float)(v8 - v28) * (float)(v8 - v28))));
  if ( v33 == v32 )
  {
    *a1 = v14;
    a1[1] = v15;
  }
  else if ( v33 == v31 )
  {
    *a1 = v22;
    a1[1] = v23;
  }
  else
  {
    *a1 = v28;
    a1[1] = v29;
  }
  return a1;
}

