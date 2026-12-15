// RVA 0x230e20  size 350 B  kind function
// class -
// symbol sub_1E5DCE30E20  category unclassified
// body is Hex-Rays output, unmodified: 00230e20.c
// RVA 0x230E20  EA 0x1E5DCE30E20  size 350
// name sub_1E5DCE30E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE30E20(__int64 a1, __int64 a2)
{
  float v3; // xmm0_4
  float *v5; // rbp
  float v6; // xmm9_4
  float v7; // xmm1_4
  float v8; // xmm7_4
  double v9; // xmm0_8
  float v10; // xmm7_4
  double v11; // xmm0_8
  float *v12; // rsi
  float v13; // xmm8_4
  double v14; // xmm0_8
  float v15; // xmm2_4
  float v16; // xmm1_4
  float v17; // xmm9_4
  float v18; // xmm8_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  __int64 v22; // xmm0_8

  v3 = *(float *)(a1 + 68) - *(float *)(a1 + 60);
  v5 = *(float **)(a1 + 32);
  v6 = v5[29];
  v7 = (float)((float)(*(float *)(a1 + 72) - *(float *)(a1 + 64)) * (float)(*(float *)(a1 + 72) - *(float *)(a1 + 64)))
     + (float)(v3 * v3);
  if ( v7 < 0.0 )
  {
    v9 = sub_1E5DD1695E0(a1);
    v8 = *(float *)&v9;
  }
  else
  {
    v8 = fsqrt(v7);
  }
  v10 = v8 * 0.5;
  if ( v6 > v10 )
  {
    v11 = sub_1E5DD169290(a1);
    v6 = v6 * *(float *)&v11;
  }
  v12 = *(float **)(a1 + 40);
  v13 = v12[29];
  if ( v13 > v10 )
  {
    v14 = sub_1E5DD169290(a1);
    v13 = v13 * *(float *)&v14;
  }
  v15 = v6;
  v16 = v13;
  v17 = (float)(v6 * v5[28]) + *(float *)(a1 + 64);
  v18 = (float)(v13 * v12[28]) + *(float *)(a1 + 72);
  v19 = (float)(v15 * v5[27]) + *(float *)(a1 + 60);
  v20 = (float)(v16 * v12[27]) + *(float *)(a1 + 68);
  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  v22 = *(_QWORD *)(a1 + 60);
  *(float *)(a2 + 12) = v17;
  *(float *)(a2 + 20) = v18;
  *(float *)(a2 + 8) = v19;
  *(float *)(a2 + 16) = v20;
  *(_QWORD *)a2 = v22;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 68);
  return a2;
}

