// RVA 0xe540  size 27 B  kind function
// class -
// symbol clamp_ref_e540  category unknown  confidence HIGH_CONFIDENCE
// body is Hex-Rays output, unmodified: 0000e540.c
// RVA 0xE540  EA 0x1E5DCC0E540  size 27
// name clamp_ref_e540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall clamp_ref_e540(float *a1, float *a2, float *a3)
{
  float v3; // xmm1_4

  v3 = *a1;
  if ( *a2 > *a1 )
    a1 = a2;
  if ( v3 > *a3 )
    return a3;
  return a1;
}

