// RVA 0x5e20  size 72 B  kind function
// class -
// symbol sub_1E5DCC05E20  category unknown
// body is Hex-Rays output, unmodified: 00005e20.c
// RVA 0x5E20  EA 0x1E5DCC05E20  size 72
// name sub_1E5DCC05E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC05E20(float *a1, float *a2)
{
  float v2; // xmm0_4
  __int64 result; // rax

  v2 = a1[2] - a2[2];
  if ( (float)((float)((float)((float)(a1[1] - a2[1]) * (float)(a1[1] - a2[1]))
                     + (float)((float)(*a1 - *a2) * (float)(*a1 - *a2)))
             + (float)(v2 * v2)) < 0.0 )
    return sub_1E5DD1695E0();
  return result;
}

