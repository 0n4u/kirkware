// RVA 0x1c47c0  size 119 B  kind function
// class -
// symbol sub_1E5DCDC47C0  category unclassified
// body is Hex-Rays output, unmodified: 001c47c0.c
// RVA 0x1C47C0  EA 0x1E5DCDC47C0  size 119
// name sub_1E5DCDC47C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC47C0(float *a1, float *a2)
{
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm3_4

  v2 = a2[1];
  v3 = a1[1];
  if ( v2 <= v3 )
    v2 = fminf(a2[3], v3);
  v4 = *a2;
  if ( *a2 <= *a1 )
    v4 = fminf(a2[2], *a1);
  *a1 = v4;
  a1[1] = v2;
  v5 = a2[1];
  v6 = a1[3];
  v7 = a2[2];
  if ( v5 <= v6 )
    v5 = fminf(a2[3], v6);
  v8 = *a2;
  v9 = a1[2];
  a1[3] = v5;
  if ( v8 <= v9 )
    a1[2] = fminf(v7, v9);
  else
    a1[2] = v8;
}

