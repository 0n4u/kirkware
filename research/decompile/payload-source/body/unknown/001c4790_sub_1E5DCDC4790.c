// RVA 0x1c4790  size 48 B  kind function
// class -
// symbol sub_1E5DCDC4790  category unknown
// body is Hex-Rays output, unmodified: 001c4790.c
// RVA 0x1C4790  EA 0x1E5DCDC4790  size 48
// name sub_1E5DCDC4790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDC4790(float *a1, float *a2)
{
  return a1[3] > a2[1] && a2[3] > a1[1] && a1[2] > *a2 && a2[2] > *a1;
}

