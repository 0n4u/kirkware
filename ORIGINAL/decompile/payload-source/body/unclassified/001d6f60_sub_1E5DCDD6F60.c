// RVA 0x1d6f60  size 53 B  kind function
// class -
// symbol sub_1E5DCDD6F60  category unclassified
// body is Hex-Rays output, unmodified: 001d6f60.c
// RVA 0x1D6F60  EA 0x1E5DCDD6F60  size 53
// name sub_1E5DCDD6F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD6F60(float *a1)
{
  float *v1; // rdx
  float v3; // xmm1_4

  v1 = *(float **)(qword_1E5DD3EA8C8 + 16456);
  v3 = v1[149] - v1[9];
  *a1 = v1[148] - v1[8];
  a1[1] = v3;
  return a1;
}

