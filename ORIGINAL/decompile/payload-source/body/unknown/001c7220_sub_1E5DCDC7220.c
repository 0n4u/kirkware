// RVA 0x1c7220  size 164 B  kind function
// class -
// symbol sub_1E5DCDC7220  category unknown
// body is Hex-Rays output, unmodified: 001c7220.c
// RVA 0x1C7220  EA 0x1E5DCDC7220  size 164
// name sub_1E5DCDC7220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDC7220(float a1, float a2, float a3, float *a4, float *a5, float *a6)
{
  float v6; // xmm5_4
  float v7; // xmm6_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm2_4

  v6 = a3;
  v7 = 0.0;
  v8 = a2;
  v9 = a1;
  if ( a3 > a2 )
  {
    v7 = -1.0;
    v6 = a2;
    v8 = a3;
  }
  if ( v8 > a1 )
  {
    v9 = v8;
    v8 = a1;
    v7 = -0.33333334 - v7;
  }
  v10 = v9 - fminf(v8, v6);
  *a4 = fabs((float)((float)(v8 - v6) / (float)((float)(v10 * 6.0) + 9.9999997e-21)) + v7);
  *a5 = v10 / (float)(v9 + 9.9999997e-21);
  *a6 = v9;
  return a6;
}

