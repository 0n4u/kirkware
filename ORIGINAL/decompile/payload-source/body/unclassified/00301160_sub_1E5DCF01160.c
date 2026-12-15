// RVA 0x301160  size 33 B  kind function
// class -
// symbol sub_1E5DCF01160  category unclassified
// body is Hex-Rays output, unmodified: 00301160.c
// RVA 0x301160  EA 0x1E5DCF01160  size 33
// name sub_1E5DCF01160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCF01160(float *a1, float *a2)
{
  float v3; // xmm0_4

  v3 = *(float *)&dword_1E5DD2FAA50 * *a2;
  a1[1] = *(float *)&dword_1E5DD2FAA50 * a2[1];
  *a1 = v3;
  return a1;
}

