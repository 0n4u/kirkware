// RVA 0x5670f0  size 142 B  kind function
// class -
// symbol sub_1E5DD1670F0  category unknown
// body is Hex-Rays output, unmodified: 005670f0.c
// RVA 0x5670F0  EA 0x1E5DD1670F0  size 142
// name sub_1E5DD1670F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD1670F0(double result)
{
  int v1; // edx
  unsigned int v2; // eax
  unsigned int v3; // eax

  if ( dword_1E5DD2F8BD8 >= 2 )
  {
    *(__m128 *)&result = _mm_round_ss(*(__m128 *)&result, *(__m128 *)&result, 9);
  }
  else
  {
    v1 = _mm_cvtsi128_si32(*(__m128i *)&result);
    v2 = v1 & 0x7FFFFFFF;
    if ( (v1 & 0x7FFFFFFFu) < 0x4B000000 )
    {
      if ( v2 >= 0x3F800000 )
      {
        v3 = v1 & (-1 << (-106 - (v2 >> 23)));
        *(__m128i *)&result = _mm_cvtsi32_si128(v3);
        if ( v1 != (v1 & 0x7FFFFFFF) && v1 != v3 )
          *(float *)&result = *(float *)&result - 1.0;
      }
      else if ( v2 )
      {
        if ( v1 == (v1 & 0x7FFFFFFF) )
          *(_OWORD *)&result = 0;
        else
          *(_OWORD *)&result = 0xBF800000;
      }
    }
    else if ( v2 > 0x7F800000 )
    {
      *(__m128i *)&result = sub_1E5DD0E06D0(v1);
    }
  }
  return result;
}

