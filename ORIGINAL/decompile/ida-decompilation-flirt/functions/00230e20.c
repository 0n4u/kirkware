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
  float v9; // xmm7_4
  float v10; // xmm6_4
  float *v11; // rsi
  float v12; // xmm8_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm9_4
  float v16; // xmm8_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  __int64 v20; // xmm0_8

  v3 = *(float *)(a1 + 68) - *(float *)(a1 + 60);
  v5 = *(float **)(a1 + 32);
  v6 = v5[29];
  v7 = (float)((float)(*(float *)(a1 + 72) - *(float *)(a1 + 64)) * (float)(*(float *)(a1 + 72) - *(float *)(a1 + 64)))
     + (float)(v3 * v3);
  if ( v7 < 0.0 )
    v8 = sqrtf(v7);
  else
    v8 = fsqrt(v7);
  v9 = v8 * 0.5;
  v10 = v9 * 1.5707964;
  if ( v6 > v9 )
    v6 = v6 * sinf(v10 / v6);
  v11 = *(float **)(a1 + 40);
  v12 = v11[29];
  if ( v12 > v9 )
    v12 = v12 * sinf(v10 / v12);
  v13 = v6;
  v14 = v12;
  v15 = (float)(v6 * v5[28]) + *(float *)(a1 + 64);
  v16 = (float)(v12 * v11[28]) + *(float *)(a1 + 72);
  v17 = (float)(v13 * v5[27]) + *(float *)(a1 + 60);
  v18 = (float)(v14 * v11[27]) + *(float *)(a1 + 68);
  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  v20 = *(_QWORD *)(a1 + 60);
  *(float *)(a2 + 12) = v15;
  *(float *)(a2 + 20) = v16;
  *(float *)(a2 + 8) = v17;
  *(float *)(a2 + 16) = v18;
  *(_QWORD *)a2 = v20;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 68);
  return a2;
}

