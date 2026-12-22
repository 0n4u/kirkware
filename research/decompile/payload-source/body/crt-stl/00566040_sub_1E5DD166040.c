// RVA 0x566040  size 318 B  kind function
// class -
// symbol sub_1E5DD166040  category crt-stl
// body is Hex-Rays output, unmodified: 00566040.c
// RVA 0x566040  EA 0x1E5DD166040  size 318
// name sub_1E5DD166040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD166040(double result, float a2)
{
  __int128 v2; // xmm4
  double v3; // r8
  double v4; // rdx
  __int64 v5; // rcx

  v2 = *(_OWORD *)&result;
  *(&result + 1) = 0.0;
  v3 = fabs(*(float *)&result);
  v4 = fabs(a2);
  v5 = *(_QWORD *)&v4 >> 52;
  if ( *(_QWORD *)&v3 >> 52 == 2047 )
  {
    if ( (*(_QWORD *)&v3 & 0xFFFFFFFFFFFFFLL) == 0 )
      goto LABEL_10;
    if ( v5 != 2047 )
    {
LABEL_9:
      *(float *)&v2 = (float)(*(float *)&v2 * *(float *)&v2) + (float)(a2 * a2);
      *(_OWORD *)&result = v2;
      return result;
    }
LABEL_8:
    if ( (*(_QWORD *)&v4 & 0xFFFFFFFFFFFFFLL) != 0 )
      goto LABEL_9;
LABEL_10:
    sub_1E5DD0E4490(0);
    *(__m128i *)&result = _mm_cvtsi32_si128(0x7F800000u);
    return result;
  }
  if ( v5 == 2047 )
    goto LABEL_8;
  result = sqrt(a2 * a2 + *(float *)&result * *(float *)&result);
  if ( result <= 3.402823466385289e38 )
    *(float *)&result = result;
  else
    *(float *)&result = sub_1E5DD0E0570((__int64)"_hypotf", 24, 2139095040, 3u, 17, 34, *(float *)&v2, a2, 2);
  return result;
}

