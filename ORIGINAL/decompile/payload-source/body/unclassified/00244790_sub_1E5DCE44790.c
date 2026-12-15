// RVA 0x244790  size 61 B  kind function
// class -
// symbol sub_1E5DCE44790  category unclassified
// body is Hex-Rays output, unmodified: 00244790.c
// RVA 0x244790  EA 0x1E5DCE44790  size 61
// name sub_1E5DCE44790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE44790(float *a1, float *a2)
{
  float v2; // xmm2_4
  float v4; // xmm1_4

  v2 = *(float *)(qword_1E5DD76B7C0 + 884);
  v4 = (float)(a2[1] - *(float *)(qword_1E5DD76B7C0 + 908)) * v2;
  *a1 = (float)(*a2 - *(float *)(qword_1E5DD76B7C0 + 904)) * v2;
  a1[1] = v4;
  return a1;
}

