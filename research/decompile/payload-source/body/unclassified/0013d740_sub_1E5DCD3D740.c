// RVA 0x13d740  size 40 B  kind function
// class -
// symbol sub_1E5DCD3D740  category unclassified
// body is Hex-Rays output, unmodified: 0013d740.c
// RVA 0x13D740  EA 0x1E5DCD3D740  size 40
// name sub_1E5DCD3D740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128 __fastcall sub_1E5DCD3D740(float a1, float a2)
{
  float v2; // xmm0_4
  __int128 v3; // xmm1

  v2 = 2.0 * a2;
  v3 = LODWORD(a1);
  *(float *)&v3 = a1 + v2;
  return (__m128)v3;
}

