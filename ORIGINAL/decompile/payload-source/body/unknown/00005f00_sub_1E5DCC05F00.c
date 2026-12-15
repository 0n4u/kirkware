// RVA 0x5f00  size 273 B  kind function
// class -
// symbol sub_1E5DCC05F00  category unknown
// body is Hex-Rays output, unmodified: 00005f00.c
// RVA 0x5F00  EA 0x1E5DCC05F00  size 273
// name sub_1E5DCC05F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC05F00(__int64 a1, float *a2)
{
  double v3; // xmm0_8
  float v4; // xmm8_4
  float v5; // xmm6_4
  double v6; // xmm0_8
  float v7; // xmm7_4
  double v8; // xmm0_8
  float v9; // xmm8_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm2_4

  v3 = sub_1E5DD166ED0();
  v4 = *(float *)&v3;
  v5 = COERCE_FLOAT(COERCE_UNSIGNED_INT64(sub_1E5DD166ED0())) * *(float *)&v3;
  v6 = sub_1E5DD169290();
  v7 = *(float *)&v6 * v4;
  v8 = sub_1E5DD169290();
  v9 = -*(float *)&v8;
  v10 = (float)((float)(v7 * v7) + (float)(v5 * v5)) + (float)(v9 * v9);
  if ( v10 < 0.0 )
    v11 = sub_1E5DD1695E0();
  else
    v11 = fsqrt(v10);
  v12 = 1.0 / (float)(v11 + COERCE_FLOAT(1));
  *a2 = v12 * v5;
  a2[1] = v12 * v7;
  a2[2] = v12 * v9;
}

