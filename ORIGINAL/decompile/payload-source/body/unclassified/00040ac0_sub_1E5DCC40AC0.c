// RVA 0x40ac0  size 186 B  kind function
// class -
// symbol sub_1E5DCC40AC0  category unclassified
// body is Hex-Rays output, unmodified: 00040ac0.c
// RVA 0x40AC0  EA 0x1E5DCC40AC0  size 186
// name sub_1E5DCC40AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC40AC0(__int64 a1, float *a2, float *a3, float *a4)
{
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm5_4
  float v8; // xmm8_4
  float v9; // xmm1_4
  float v10; // xmm5_4
  float v11; // xmm0_4
  float v12; // xmm8_4
  float v13; // xmm0_4
  float v15[4]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4[1];
  v6 = (float)(*a4 * *a3) + (float)(*a4 * *a3);
  v7 = (float)(v5 * a3[1]) + (float)(v5 * a3[1]);
  v8 = (float)(a4[2] * a3[2]) + (float)(a4[2] * a3[2]);
  v9 = v7 * a3[3];
  v10 = v7 * a3[1];
  v15[0] = (float)((float)(v6 * a3[3]) + *a4) + (float)(v6 * *a3);
  v11 = v8 * a3[3];
  v12 = v8 * a3[2];
  v13 = v11 + a4[2];
  v15[1] = (float)(v9 + v5) + v10;
  v15[2] = v13 + v12;
  sub_1E5DCC3E820(a2, v15);
  return a2;
}

