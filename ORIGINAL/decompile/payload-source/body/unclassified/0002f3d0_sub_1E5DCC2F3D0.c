// RVA 0x2f3d0  size 74 B  kind function
// class -
// symbol sub_1E5DCC2F3D0  category unclassified
// body is Hex-Rays output, unmodified: 0002f3d0.c
// RVA 0x2F3D0  EA 0x1E5DCC2F3D0  size 74
// name sub_1E5DCC2F3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DCC2F3D0(_BYTE *a1, float *a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  int v4; // eax
  float v5; // xmm0_4

  v2 = a2[2] * 255.0;
  v3 = a2[1];
  *a1 = (int)(float)(*a2 * 255.0);
  v4 = (int)(float)(v3 * 255.0);
  v5 = a2[3];
  a1[1] = v4;
  a1[2] = (int)v2;
  a1[3] = (int)(float)(v5 * 255.0);
  return a1;
}

