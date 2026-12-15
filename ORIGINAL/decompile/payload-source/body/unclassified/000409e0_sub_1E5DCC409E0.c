// RVA 0x409e0  size 223 B  kind function
// class -
// symbol sub_1E5DCC409E0  category unclassified
// body is Hex-Rays output, unmodified: 000409e0.c
// RVA 0x409E0  EA 0x1E5DCC409E0  size 223
// name sub_1E5DCC409E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC409E0(__int64 a1, float *a2, float *a3, float *a4)
{
  float v5; // xmm4_4
  float v6; // xmm7_4
  float v7; // xmm10_4
  float v8; // xmm3_4
  float v9; // xmm6_4
  float v10; // xmm1_4
  float v11; // xmm3_4
  float v12; // xmm0_4

  v5 = a3[4] * *a4;
  v6 = a3[5] * a4[1];
  v7 = a3[6] * a4[2];
  v8 = (float)(a3[1] * v6) + (float)(a3[1] * v6);
  v9 = (float)(a3[2] * v7) + (float)(a3[2] * v7);
  v10 = v8 * a3[3];
  v11 = v8 * a3[1];
  *a2 = (float)((float)((float)((float)((float)(*a3 * v5) + (float)(*a3 * v5)) * a3[3]) + v5)
              + (float)((float)((float)(*a3 * v5) + (float)(*a3 * v5)) * *a3))
      + a3[7];
  v12 = (float)((float)(v9 * a3[3]) + v7) + (float)(v9 * a3[2]);
  a2[1] = (float)((float)(v10 + v6) + v11) + a3[8];
  a2[2] = v12 + a3[9];
  return a2;
}

