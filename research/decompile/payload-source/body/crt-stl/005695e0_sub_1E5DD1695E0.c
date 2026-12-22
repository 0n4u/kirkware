// RVA 0x5695e0  size 155 B  kind function
// class -
// symbol sub_1E5DD1695E0  category crt-stl
// body is Hex-Rays output, unmodified: 005695e0.c
// RVA 0x5695E0  EA 0x1E5DD1695E0  size 155
// name sub_1E5DD1695E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DD1695E0(float a1)
{
  __m128i v2; // xmm0
  int v3; // edx
  float result; // xmm0_4

  v2 = 0;
  *(float *)v2.m128i_i32 = a1;
  v3 = _mm_cvtsi128_si32(v2);
  if ( (v3 & 0x7F800000) == 0x7F800000 )
  {
    if ( (v3 & 0x7FFFFF) != 0 )
    {
      LODWORD(result) = sub_1E5DD0E06D0(v3).m128i_u32[0];
      return result;
    }
    if ( v3 < 0 )
      return sub_1E5DD0E0570((__int64)"sqrtf", 5, -4194304, 1u, 8, 33, a1, 0.0, 1);
  }
  if ( (v3 & 0x7FFFFFFF) != 0 && v3 < 0 )
    return sub_1E5DD0E0570((__int64)"sqrtf", 5, -4194304, 1u, 8, 33, a1, 0.0, 1);
  else
    return fsqrt(a1);
}

