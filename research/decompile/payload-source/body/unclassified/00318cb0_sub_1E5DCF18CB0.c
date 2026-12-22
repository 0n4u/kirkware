// RVA 0x318cb0  size 16 B  kind function
// class -
// symbol sub_1E5DCF18CB0  category unclassified
// body is Hex-Rays output, unmodified: 00318cb0.c
// RVA 0x318CB0  EA 0x1E5DCF18CB0  size 16
// name sub_1E5DCF18CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCF18CB0(float a1, double a2, float a3)
{
  *(float *)&a2 = (float)((float)(*(float *)&a2 - a1) * a3) + a1;
  return *(__m128 *)&a2;
}

