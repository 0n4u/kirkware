// RVA 0x5c10  size 54 B  kind function
// class -
// symbol sub_1E5DCC05C10  category unknown
// body is Hex-Rays output, unmodified: 00005c10.c
// RVA 0x5C10  EA 0x1E5DCC05C10  size 54
// name sub_1E5DCC05C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float sub_1E5DCC05C10()
{
  float v0; // xmm0_4

  v0 = sub_1E5DD167440();
  if ( v0 < 0.0 )
    v0 = v0 + 360.0;
  return v0 - 180.0;
}

