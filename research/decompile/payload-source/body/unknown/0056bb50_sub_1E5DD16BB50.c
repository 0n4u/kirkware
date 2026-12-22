// RVA 0x56bb50  size 144 B  kind function
// class -
// symbol sub_1E5DD16BB50  category unknown
// body is Hex-Rays output, unmodified: 0056bb50.c
// RVA 0x56BB50  EA 0x1E5DD16BB50  size 144
// name sub_1E5DD16BB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD16BB50(const __m128i *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  unsigned int v3; // edx
  __m128i v4; // xmm0
  __int64 result; // rax
  bool v6; // zf
  __m128i si128; // xmm1

  v3 = 16843009 * a2;
  v4 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
  result = 0;
  if ( a3 >= 0x20 )
  {
    if ( ((unsigned __int8)a1 & 0xF) != 0 )
    {
      result = ((unsigned __int8)a1 & 0xF) - 16LL;
      a3 += result;
      a1 = (const __m128i *)((char *)a1 - result);
      while ( (_BYTE)v3 != a1->m128i_i8[result] )
      {
        if ( !++result )
        {
          if ( a3 >= 0x20 )
            goto LABEL_7;
          goto LABEL_10;
        }
      }
    }
    else
    {
LABEL_7:
      while ( 1 )
      {
        v6 = !_BitScanForward64(
                (unsigned __int64 *)&result,
                (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(_mm_load_si128(a1), v4)));
        if ( !v6 )
          break;
        si128 = _mm_load_si128(++a1);
        v6 = !_BitScanForward64((unsigned __int64 *)&result, (unsigned int)_mm_movemask_epi8(_mm_cmpeq_epi8(si128, v4)));
        if ( !v6 )
          break;
        ++a1;
        a3 -= 32LL;
        if ( a3 < 0x20 )
          goto LABEL_10;
      }
    }
    goto LABEL_14;
  }
LABEL_10:
  if ( a3 )
  {
    while ( (_BYTE)v3 != a1->m128i_i8[0] )
    {
      a1 = (const __m128i *)((char *)a1 + 1);
      if ( !--a3 )
        return result;
    }
LABEL_14:
    result += (__int64)a1;
  }
  return result;
}

