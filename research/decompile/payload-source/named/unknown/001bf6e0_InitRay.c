// RVA 0x1bf6e0  size 501 B  kind function
// class -
// symbol InitRay  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 001bf6e0.c
// RVA 0x1BF6E0  EA 0x1E5DCDBF6E0  size 501
// name InitRay
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall InitRay(__int64 a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // xmm10_4
  float v6; // xmm11_4
  float v7; // xmm3_4
  float v8; // xmm12_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm8_4
  float v12; // xmm5_4
  float v13; // xmm9_4
  float v14; // xmm1_4
  float v15; // xmm3_4
  float v16; // xmm7_4
  float v17; // xmm0_4
  float v18; // xmm9_4
  float v19; // xmm2_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  bool result; // al
  float v23; // xmm2_4
  float v24; // xmm3_4
  float v25; // xmm2_4
  float v26; // xmm3_4
  float v27; // xmm0_4
  float v28; // xmm1_4

  v5 = *a2;
  v6 = a2[1];
  v7 = a3[1] - v6;
  v8 = a2[2];
  v9 = a3[2] - v8;
  *(float *)(a1 + 16) = *a3 - *a2;
  *(float *)(a1 + 20) = v7;
  *(float *)(a1 + 24) = v9;
  v10 = a4[1];
  v11 = a4[2];
  v12 = *a4;
  *(_BYTE *)(a1 + 73) = (float)((float)((float)(*(float *)(a1 + 16) * *(float *)(a1 + 16)) + (float)(v7 * v7))
                              + (float)(v9 * v9)) != 0.0;
  v13 = a5[2];
  v14 = a5[1] - v10;
  v15 = *a5 + v12;
  v16 = a5[1] + v10;
  *(float *)(a1 + 48) = *a5 - v12;
  *(float *)(a1 + 52) = v14;
  v17 = v13 - v11;
  v18 = v13 + v11;
  *(float *)(a1 + 56) = v17;
  v19 = *(float *)(a1 + 52) * 0.5;
  v20 = *(float *)(a1 + 48) * 0.5;
  *(float *)(a1 + 52) = v19;
  *(float *)(a1 + 48) = v20;
  v21 = v17 * 0.5;
  *(float *)(a1 + 56) = v21;
  result = (float)((float)((float)(v19 * v19) + (float)(v20 * v20)) + (float)(v21 * v21)) < 0.000001;
  *(_BYTE *)(a1 + 72) = result;
  *(float *)(a1 + 32) = v15;
  *(float *)(a1 + 36) = v16;
  *(float *)(a1 + 40) = v18;
  v23 = *(float *)(a1 + 36);
  v24 = *(float *)(a1 + 32);
  *(float *)(a1 + 40) = v18 * 0.5;
  v25 = v23 * 0.5;
  v26 = v24 * 0.5;
  *(float *)(a1 + 36) = v25;
  *(float *)a1 = v26 + v5;
  *(float *)(a1 + 4) = v25 + v6;
  *(float *)(a1 + 8) = (float)(v18 * 0.5) + v8;
  v27 = *(float *)(a1 + 36) * -1.0;
  v28 = *(float *)(a1 + 40) * -1.0;
  *(float *)(a1 + 32) = v26 * -1.0;
  *(float *)(a1 + 36) = v27;
  *(float *)(a1 + 40) = v28;
  return result;
}

