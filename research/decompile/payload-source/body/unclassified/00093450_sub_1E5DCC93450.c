// RVA 0x93450  size 33 B  kind function
// class -
// symbol sub_1E5DCC93450  category unclassified
// body is Hex-Rays output, unmodified: 00093450.c
// RVA 0x93450  EA 0x1E5DCC93450  size 33
// name sub_1E5DCC93450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC93450(float *a1, float *a2, float *a3)
{
  float v4; // xmm1_4

  v4 = a2[1] + a3[1];
  *a1 = *a2 + *a3;
  a1[1] = v4;
  return a1;
}

