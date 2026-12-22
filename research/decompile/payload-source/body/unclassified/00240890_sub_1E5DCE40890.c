// RVA 0x240890  size 234 B  kind function
// class -
// symbol sub_1E5DCE40890  category unclassified
// body is Hex-Rays output, unmodified: 00240890.c
// RVA 0x240890  EA 0x1E5DCE40890  size 234
// name sub_1E5DCE40890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE40890(float *a1, float *a2, float *a3, float *a4, float *a5, float a6)
{
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4

  v7 = (float)(1.0 - a6) * (float)(1.0 - a6);
  v8 = a6 * a6;
  v9 = (float)(a6 + a6) * (float)(1.0 - a6);
  v10 = v7 - v9;
  v11 = (float)((float)((float)((float)(*a3 * 3.0) * (float)(v7 - v9)) - (float)((float)(*a2 * 3.0) * v7))
              + (float)((float)(*a4 * 3.0) * (float)(v9 - v8)))
      + (float)((float)(*a5 * 3.0) * v8);
  v12 = a2[1] * 3.0;
  v13 = (float)(a4[1] * 3.0) * (float)(v9 - v8);
  *a1 = v11;
  a1[1] = (float)((float)((float)((float)(a3[1] * 3.0) * v10) - (float)(v12 * v7)) + v13)
        + (float)((float)(a5[1] * 3.0) * v8);
  return a1;
}

