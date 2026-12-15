// RVA 0x1d6940  size 69 B  kind function
// class -
// symbol sub_1E5DCDD6940  category unclassified
// body is Hex-Rays output, unmodified: 001d6940.c
// RVA 0x1D6940  EA 0x1E5DCDD6940  size 69
// name sub_1E5DCDD6940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD6940(float *a1)
{
  float *v1; // rdx
  float v3; // xmm1_4

  v1 = *(float **)(qword_1E5DD3EA8C8 + 16456);
  v3 = (float)(v1[65] - v1[9]) + v1[34];
  *a1 = (float)(v1[64] - v1[8]) + v1[33];
  a1[1] = v3;
  return a1;
}

