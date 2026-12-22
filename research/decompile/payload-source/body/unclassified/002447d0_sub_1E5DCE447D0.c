// RVA 0x2447d0  size 56 B  kind function
// class -
// symbol sub_1E5DCE447D0  category unclassified
// body is Hex-Rays output, unmodified: 002447d0.c
// RVA 0x2447D0  EA 0x1E5DCE447D0  size 56
// name sub_1E5DCE447D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE447D0(float *a1, float *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm0_4

  v2 = *(float *)(qword_1E5DD76B7C0 + 880);
  v3 = (float)(v2 * a2[1]) + *(float *)(qword_1E5DD76B7C0 + 908);
  v4 = (float)(v2 * *a2) + *(float *)(qword_1E5DD76B7C0 + 904);
  a1[1] = v3;
  *a1 = v4;
  return a1;
}

