// RVA 0x5F00  EA 0x1E5DCC05F00  size 273
// name sub_1E5DCC05F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC05F00(float *a1, float *a2)
{
  float v4; // xmm9_4
  float v5; // xmm8_4
  float v6; // xmm7_4
  float v7; // xmm6_4
  float v8; // xmm7_4
  float v9; // xmm8_4
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm2_4

  v4 = *a1 * 0.017453292;
  v5 = cosf(v4);
  v6 = a1[1] * 0.017453292;
  v7 = cosf(v6) * v5;
  v8 = sinf(v6) * v5;
  v9 = -sinf(v4);
  v10 = (float)((float)(v8 * v8) + (float)(v7 * v7)) + (float)(v9 * v9);
  if ( v10 < 0.0 )
    v11 = sqrtf(v10);
  else
    v11 = fsqrt(v10);
  v12 = 1.0 / (float)(v11 + COERCE_FLOAT(1));
  *a2 = v12 * v7;
  a2[1] = v12 * v8;
  a2[2] = v12 * v9;
}

