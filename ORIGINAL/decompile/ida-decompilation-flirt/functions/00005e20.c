// RVA 0x5E20  EA 0x1E5DCC05E20  size 72
// name sub_1E5DCC05E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCC05E20(float *a1, float *a2)
{
  float v2; // xmm0_4
  float v3; // xmm2_4

  v2 = a1[2] - a2[2];
  v3 = (float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
             + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
     + (float)(v2 * v2);
  if ( v3 < 0.0 )
    return sqrtf(v3);
  else
    return fsqrt(v3);
}

