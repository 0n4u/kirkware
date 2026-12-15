// RVA 0x56a9f0  size 140 B  kind function
// class -
// symbol sub_1E5DD16A9F0  category crt-stl
// body is Hex-Rays output, unmodified: 0056a9f0.c
// RVA 0x56A9F0  EA 0x1E5DD16A9F0  size 140
// name sub_1E5DD16A9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD16A9F0(double result)
{
  int v1; // ecx

  v1 = _mm_cvtsi128_si32(*(__m128i *)&result);
  if ( (v1 & 0x7F800000) == 0x7F800000 )
  {
    if ( (v1 & 0x7FFFFF) != 0 )
    {
      *(__m128i *)&result = _mm_cvtsi32_si128(v1 | 0x400000u);
    }
    else
    {
      sub_1E5DD0E0570((__int64)"cosf", 18, -4194304, 1u, 8, 33, *(float *)&result, 0.0, 1);
      *(_OWORD *)&result = 0xFFC00000;
    }
  }
  return result;
}

