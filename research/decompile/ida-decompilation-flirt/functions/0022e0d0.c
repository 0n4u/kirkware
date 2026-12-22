// RVA 0x22E0D0  EA 0x1E5DCE2E0D0  size 819
// name sub_1E5DCE2E0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2E0D0(__int64 a1, float a2, float a3, float a4, float a5, float *a6)
{
  float v6; // xmm10_4
  float v7; // xmm13_4
  float v8; // xmm0_4
  float v9; // xmm11_4
  float v10; // xmm6_4
  float v11; // xmm0_4
  float v12; // xmm7_4
  float v13; // xmm8_4
  float v14; // xmm13_4
  float v15; // xmm0_4
  float v16; // xmm11_4
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm10_4
  float v20; // xmm0_4
  float v22; // xmm6_4
  double v23; // xmm0_8
  float v24; // xmm7_4
  float v25; // xmm13_4
  float v26; // xmm10_4
  float v27; // xmm6_4
  float v28; // xmm6_4

  v6 = a3 / a2;
  v7 = (float)((float)((float)(a4 / a2) * 3.0) - powf(a3 / a2, 2.0)) / 9.0;
  v8 = powf(a3 / a2, 3.0);
  v9 = (float)((float)((float)((float)((float)(a3 / a2) * 9.0) * (float)(a4 / a2)) - (float)((float)(a5 / a2) * 27.0))
             - (float)(v8 + v8))
     / 54.0;
  v10 = powf(v7, 3.0);
  v11 = powf(v9, 2.0);
  if ( (float)(v11 + v10) < 0.0 )
  {
    v22 = -v10;
    if ( v22 < 0.0 )
      sqrtf(v22);
    v23 = sub_1E5DD166180();
    v24 = *(float *)&v23;
    v25 = -v7;
    v26 = v6 / 3.0;
    if ( v25 < 0.0 )
      v27 = sqrtf(v25);
    else
      v27 = fsqrt(v25);
    v28 = v27 + v27;
    *a6 = (float)(cosf(v24 / 3.0) * v28) - v26;
    a6[1] = (float)(cosf((float)(v24 + 6.2831855) / 3.0) * v28) - v26;
    a6[2] = (float)(cosf((float)(v24 + 12.566371) / 3.0) * v28) - v26;
  }
  else
  {
    v12 = fsqrt(v11 + v10);
    v13 = -1.0;
    if ( (float)(v12 + v9) >= 0.0 )
      v14 = 1.0;
    else
      v14 = -1.0;
    v15 = powf(fabs(v12 + v9), 0.33333334);
    v16 = v9 - v12;
    v17 = v15 * v14;
    if ( v16 >= 0.0 )
      v13 = 1.0;
    v18 = powf(fabs(v16), 0.33333334) * v13;
    v19 = (float)((float)-v6 / 3.0) - (float)((float)(v18 + v17) * 0.5);
    a6[1] = v19;
    a6[2] = v19;
    *a6 = (float)(v18 + v17) - (float)((float)(a3 / a2) / 3.0);
    if ( 3.0 < 0.0 )
      v20 = sqrtf(3.0);
    else
      v20 = fsqrt(3.0);
    if ( fabs((float)(v20 * (float)(v17 - v18)) * 0.5) != 0.0 )
      return 1;
  }
  return 3;
}

