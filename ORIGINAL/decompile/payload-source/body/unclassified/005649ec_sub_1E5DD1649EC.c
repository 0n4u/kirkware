// RVA 0x5649ec  size 175 B  kind function
// class -
// symbol sub_1E5DD1649EC  category unclassified
// body is Hex-Rays output, unmodified: 005649ec.c
// RVA 0x5649EC  EA 0x1E5DD1649EC  size 175
// name sub_1E5DD1649EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD1649EC(const __m128i *a1, unsigned __int16 a2)
{
  unsigned int v3; // r9d
  __int64 v4; // rcx
  const __m128i *v5; // rdx
  __int16 v6; // ax
  const __m128i *v8; // rdx
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  int v11; // ecx
  __m128i v12; // xmm1
  __m128i v13; // xmm0
  unsigned __int8 v14; // zf
  int v15; // ecx

  v3 = a2;
  v4 = 0;
  if ( dword_1E5DD2F8BD8 >= 2 )
  {
    v8 = nullptr;
    while ( (((_BYTE)a1 + 1) & 0xE) != 0 )
    {
      if ( a1->m128i_i16[0] == (_WORD)v3 )
        v8 = a1;
      if ( !a1->m128i_i16[0] )
        return v8;
      a1 = (const __m128i *)((char *)a1 + 2);
    }
    if ( (_WORD)v3 )
    {
      v12 = _mm_cvtsi32_si128(v3);
      while ( 1 )
      {
        v13 = _mm_loadu_si128(a1);
        v15 = _mm_cmpistri(v12, v13, 65);
        v14 = _mm_cmpistrz(v12, v13, 65);
        if ( _mm_cmpistrc(v12, v13, 65) )
          v8 = (const __m128i *)((char *)a1 + 2 * v15);
        if ( v14 )
          break;
        ++a1;
      }
      return v8;
    }
    v9 = _mm_cvtsi32_si128(0xFFFF0001);
    while ( 1 )
    {
      v10 = _mm_loadu_si128(a1);
      v11 = _mm_cmpistri(v9, v10, 21);
      if ( _mm_cmpistrz(v9, v10, 21) )
        break;
      ++a1;
    }
    return (const __m128i *)((char *)a1 + 2 * v11);
  }
  else
  {
    v5 = a1;
    do
    {
      v6 = a1->m128i_i16[0];
      a1 = (const __m128i *)((char *)a1 + 2);
    }
    while ( v6 );
    while ( 1 )
    {
      a1 = (const __m128i *)((char *)a1 - 2);
      if ( a1 == v5 )
        break;
      if ( a1->m128i_i16[0] == (_WORD)v3 )
        return a1;
    }
    if ( a1->m128i_i16[0] == (_WORD)v3 )
      return a1;
    return (const __m128i *)v4;
  }
}

