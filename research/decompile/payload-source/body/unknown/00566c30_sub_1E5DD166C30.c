// RVA 0x566c30  size 667 B  kind function
// class -
// symbol sub_1E5DD166C30  category unknown
// body is Hex-Rays output, unmodified: 00566c30.c
// RVA 0x566C30  EA 0x1E5DD166C30  size 667
// name sub_1E5DD166C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD166C30(__int64 a1)
{
  __m128i v1; // xmm0
  int v2; // eax
  double v3; // xmm0_8
  char v4; // al

  v2 = _mm_cvtsi128_si32(v1) & 0x7FFFFFFF;
  if ( (unsigned int)v2 >= 0x7F800000 )
    return sub_1E5DD16A9F0();
  v3 = *(float *)v1.m128i_i32;
  if ( v2 > 1061752795 )
  {
    if ( (unsigned int)v2 >= 0x48F42400 )
      sub_1E5DD16A630(a1, *(_QWORD *)&v3, 1);
    else
      v4 = _mm_cvtsi128_si32(_mm_cvttpd_epi32((__m128d)COERCE_UNSIGNED_INT64(
                                                         COERCE_DOUBLE(*(_QWORD *)&v3 & 0x7FFFFFFFFFFFFFFFLL)
                                                       * 0.6366197723675814
                                                       + 0.5)));
  }
  else
  {
    v4 = 0;
  }
  return (v4 + 1) & 2;
}

