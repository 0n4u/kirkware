// RVA 0x4d3330  size 68 B  kind function
// class -
// symbol sub_1E5DD0D3330  category crt-stl
// body is Hex-Rays output, unmodified: 004d3330.c
// RVA 0x4D3330  EA 0x1E5DD0D3330  size 68
// name sub_1E5DD0D3330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128i __fastcall sub_1E5DD0D3330(double a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax

  v1 = _mm_cvtsi128_si32(*(__m128i *)&a1);
  v2 = v1 & 0x7FFFFFFF;
  if ( (v1 & 0x7FFFFFFF) < 0x4B000000 )
  {
    if ( v2 < 0x3F800000 )
    {
      v1 &= 0x80000000;
      if ( v2 >= 0x3F000000 )
        v1 |= 0x3F800000u;
    }
    else
    {
      v1 = (__CFSHR__(v1, -106 - (v2 >> 23)) + (v1 >> (-106 - (v2 >> 23)))) << (-106 - (v2 >> 23));
    }
  }
  return _mm_cvtsi32_si128(v1);
}

