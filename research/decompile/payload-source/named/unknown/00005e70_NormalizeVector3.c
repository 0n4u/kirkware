// RVA 0x5e70  size 131 B  kind function
// class -
// symbol NormalizeVector3  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 00005e70.c
// RVA 0x5E70  EA 0x1E5DCC05E70  size 131
// name NormalizeVector3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall NormalizeVector3(float *a1)
{
  float v2; // xmm2_4
  float v3; // xmm0_4
  float v4; // xmm3_4
  float v5; // xmm1_4
  float v6; // xmm2_4
  float v7; // xmm3_4

  v2 = (float)((float)(a1[1] * a1[1]) + (float)(*a1 * *a1)) + (float)(a1[2] * a1[2]);
  if ( v2 < 0.0 )
    v3 = sub_1E5DD1695E0();
  else
    v3 = fsqrt(v2);
  v4 = 1.0 / (float)(v3 + COERCE_FLOAT(1));
  v5 = v4 * *a1;
  v6 = v4 * a1[1];
  v7 = v4 * a1[2];
  *a1 = v5;
  a1[1] = v6;
  a1[2] = v7;
}

