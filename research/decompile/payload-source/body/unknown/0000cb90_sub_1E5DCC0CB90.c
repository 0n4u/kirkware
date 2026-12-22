// RVA 0xcb90  size 170 B  kind function
// class -
// symbol sub_1E5DCC0CB90  category unknown
// body is Hex-Rays output, unmodified: 0000cb90.c
// RVA 0xCB90  EA 0x1E5DCC0CB90  size 170
// name sub_1E5DCC0CB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC0CB90(__int64 a1, float *a2, float *a3, float a4, float a5)
{
  float v6; // xmm8_4
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm0_4

  v6 = *a3 - *a2;
  v7 = sub_1E5DD167440(a1, a2);
  v8 = 0.0;
  if ( v7 < 0.0 )
    v7 = v7 + 360.0;
  v9 = 0.0;
  v10 = v7 - 180.0;
  if ( a5 != 0.0 )
    v9 = (float)-v10 / a5;
  if ( a4 != 0.0 )
    v8 = v6 / a4;
  *(float *)a1 = v9;
  *(float *)(a1 + 4) = v8;
  *(_DWORD *)(a1 + 8) = 0;
  return a1;
}

