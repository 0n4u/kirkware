// RVA 0x5d00  size 49 B  kind function
// class -
// symbol sub_1E5DCC05D00  category unknown
// body is Hex-Rays output, unmodified: 00005d00.c
// RVA 0x5D00  EA 0x1E5DCC05D00  size 49
// name sub_1E5DCC05D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC05D00(float *a1, float *a2, float *a3)
{
  float v4; // xmm1_4
  float v5; // xmm0_4

  v4 = a1[1] - a3[1];
  *a2 = *a1 - *a3;
  v5 = a1[2] - a3[2];
  a2[1] = v4;
  a2[2] = v5;
  return a2;
}

