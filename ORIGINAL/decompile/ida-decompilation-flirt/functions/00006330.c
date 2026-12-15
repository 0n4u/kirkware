// RVA 0x6330  EA 0x1E5DCC06330  size 145
// name sub_1E5DCC06330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC06330(float *a1, float *a2)
{
  float v3; // xmm1_4

  v3 = (float)(a1[1] * a1[1]) + (float)(*a1 * *a1);
  if ( v3 < 0.0 )
    sqrtf(v3);
  *a2 = sub_1E5DD166610() * 57.295776;
  a2[1] = sub_1E5DD166610() * 57.295776;
}

