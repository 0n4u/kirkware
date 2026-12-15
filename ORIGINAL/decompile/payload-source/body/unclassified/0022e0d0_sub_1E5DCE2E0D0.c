// RVA 0x22e0d0  size 819 B  kind function
// class -
// symbol sub_1E5DCE2E0D0  category unclassified
// body is Hex-Rays output, unmodified: 0022e0d0.c
// RVA 0x22E0D0  EA 0x1E5DCE2E0D0  size 819
// name sub_1E5DCE2E0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2E0D0(__int64 a1, __int64 a2, __int64 a3, float a4, float a5, float *a6)
{
  float v6; // xmm1_4
  float v7; // xmm2_4
  float v8; // xmm10_4
  float v9; // xmm13_4
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  float v13; // xmm0_4
  float v14; // xmm11_4
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  float v18; // xmm6_4
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  float v25; // xmm1_4
  float v26; // xmm7_4
  float v27; // xmm8_4
  float v28; // xmm13_4
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  float v32; // xmm6_4
  float v33; // xmm1_4
  __int64 v34; // rcx
  float v35; // xmm7_4
  float v36; // xmm10_4
  double v37; // xmm0_8
  __int64 v39; // rcx
  float v40; // xmm13_4
  float v41; // xmm10_4
  float v42; // xmm6_4
  double v43; // xmm0_8
  float v44; // xmm6_4

  v8 = v7 / v6;
  v9 = (float)((float)((float)(a4 / v6) * 3.0) - sub_1E5DD168060(a1, a2, a3)) / 9.0;
  v13 = sub_1E5DD168060(v11, v10, v12);
  v14 = (float)((float)((float)((float)((float)(v7 / v6) * 9.0) * (float)(a4 / v6)) - (float)((float)(a5 / v6) * 27.0))
              - (float)(v13 + v13))
      / 54.0;
  v18 = sub_1E5DD168060(v16, v15, v17);
  v25 = sub_1E5DD168060(v20, v19, v21) + v18;
  if ( v25 < 0.0 )
  {
    if ( (float)-v18 < 0.0 )
      sub_1E5DD1695E0(v23);
    sub_1E5DD166180();
    v40 = -v9;
    v41 = v8 / 3.0;
    if ( v40 < 0.0 )
    {
      v43 = sub_1E5DD1695E0(v39);
      v42 = *(float *)&v43;
    }
    else
    {
      v42 = fsqrt(v40);
    }
    v44 = v42 + v42;
    *a6 = (float)(sub_1E5DD166ED0() * v44) - v41;
    a6[1] = (float)(sub_1E5DD166ED0() * v44) - v41;
    a6[2] = (float)(sub_1E5DD166ED0() * v44) - v41;
  }
  else
  {
    v26 = fsqrt(v25);
    v27 = -1.0;
    if ( (float)(v26 + v14) >= 0.0 )
      v28 = 1.0;
    else
      v28 = -1.0;
    v32 = sub_1E5DD168060(v23, v22, v24) * v28;
    if ( (float)(v14 - v26) >= 0.0 )
      v27 = 1.0;
    v33 = v8;
    v35 = sub_1E5DD168060(v30, v29, v31) * v27;
    v36 = (float)((float)-v8 / 3.0) - (float)((float)(v35 + v32) * 0.5);
    a6[1] = v36;
    a6[2] = v36;
    *a6 = (float)(v35 + v32) - (float)(v33 / 3.0);
    if ( 3.0 < 0.0 )
      v37 = sub_1E5DD1695E0(v34);
    else
      *(float *)&v37 = fsqrt(3.0);
    if ( fabs((float)(*(float *)&v37 * (float)(v32 - v35)) * 0.5) != 0.0 )
      return 1;
  }
  return 3;
}

