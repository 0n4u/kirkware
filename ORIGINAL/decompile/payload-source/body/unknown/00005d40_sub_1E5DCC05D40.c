// RVA 0x5d40  size 38 B  kind function
// class -
// symbol sub_1E5DCC05D40  category unknown
// body is Hex-Rays output, unmodified: 00005d40.c
// RVA 0x5D40  EA 0x1E5DCC05D40  size 38
// name sub_1E5DCC05D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC05D40(float *a1, float *a2, float a3)
{
  float v3; // xmm0_4
  float v5; // xmm1_4
  float v6; // xmm2_4

  v3 = a3 * *a1;
  v5 = a3 * a1[1];
  v6 = a3 * a1[2];
  *a2 = v3;
  a2[1] = v5;
  a2[2] = v6;
  return a2;
}

