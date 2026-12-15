// RVA 0x5DE0  EA 0x1E5DCC05DE0  size 58
// name sub_1E5DCC05DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCC05DE0(float *a1)
{
  float v1; // xmm2_4

  v1 = (float)((float)(a1[1] * a1[1]) + (float)(*a1 * *a1)) + (float)(a1[2] * a1[2]);
  if ( v1 < 0.0 )
    return sqrtf(v1);
  else
    return fsqrt(v1);
}

