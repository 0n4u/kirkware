// RVA 0x2340e0  size 140 B  kind function
// class -
// symbol sub_1E5DCE340E0  category unclassified
// body is Hex-Rays output, unmodified: 002340e0.c
// RVA 0x2340E0  EA 0x1E5DCE340E0  size 140
// name sub_1E5DCE340E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE340E0(__int64 *a1, float *a2, float *a3)
{
  __int64 v3; // rax
  float *v4; // rcx
  float *v5; // rax
  float v6; // xmm1_4
  float v7; // xmm3_4
  float v8; // xmm1_4
  float v9; // xmm0_4

  v3 = *a1;
  v4 = *(float **)(*a1 + 1424);
  v5 = (float *)(v3 + 1448);
  if ( a2 == v4 )
  {
    v6 = v5[2] - *v5;
    v7 = v5[3] - v5[1];
  }
  else
  {
    v6 = a2[30] - a2[28];
    v7 = a2[31] - a2[29];
  }
  v8 = v6 * v7;
  if ( a3 == v4 )
    v9 = (float)(v5[3] - v5[1]) * (float)(v5[2] - *v5);
  else
    v9 = (float)(a3[31] - a3[29]) * (float)(a3[30] - a3[28]);
  return v8 > v9;
}

