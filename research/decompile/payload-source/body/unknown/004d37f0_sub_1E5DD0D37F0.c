// RVA 0x4d37f0  size 148 B  kind function
// class -
// symbol sub_1E5DD0D37F0  category unknown
// body is Hex-Rays output, unmodified: 004d37f0.c
// RVA 0x4D37F0  EA 0x1E5DD0D37F0  size 148
// name sub_1E5DD0D37F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD0D37F0(double result, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v6; // eax

  if ( dword_1E5DD2F8BD8 >= 2 )
  {
    *(__m128 *)&result = _mm_round_ss(*(__m128 *)&result, *(__m128 *)&result, 10);
  }
  else
  {
    v4 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)&result);
    v5 = v4 & 0x7FFFFFFF;
    if ( ((unsigned int)v4 & 0x7FFFFFFF) < 0x4B000000 )
    {
      if ( v5 >= 0x3F800000 )
      {
        v6 = v4 & (-1 << (-106 - (v5 >> 23)));
        *(__m128i *)&result = _mm_cvtsi32_si128(v6);
        if ( (_DWORD)v4 == (v4 & 0x7FFFFFFF) && (_DWORD)v4 != v6 )
          *(float *)&result = *(float *)&result + 1.0;
      }
      else if ( v5 )
      {
        if ( (_DWORD)v4 == (v4 & 0x7FFFFFFF) )
          *(_OWORD *)&result = 0x3F800000u;
        else
          *(__m128i *)&result = _mm_cvtsi32_si128(0x80000000);
      }
    }
    else if ( v5 > 0x7F800000 )
    {
      sub_1E5DD0E06D0((unsigned int)v4, v4, (_DWORD)v4 != (v4 & 0x7FFFFFFF), a4);
    }
  }
  return result;
}

