// RVA 0x5C10  EA 0x1E5DCC05C10  size 54
// name sub_1E5DCC05C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCC05C10(float a1)
{
  float v1; // xmm0_4

  v1 = fmodf(a1 + 180.0, 360.0);
  if ( v1 < 0.0 )
    v1 = v1 + 360.0;
  return v1 - 180.0;
}

