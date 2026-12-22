// RVA 0x44d710  size 240 B  kind function
// class -
// symbol sub_1E5DD04D710  category unclassified
// body is Hex-Rays output, unmodified: 0044d710.c
// RVA 0x44D710  EA 0x1E5DD04D710  size 240
// name sub_1E5DD04D710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD04D710(__int64 a1, __m128i *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rcx
  __m128 si128; // xmm1
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int8 *v9; // rdx
  unsigned __int64 v10; // rcx

  result = *(unsigned __int8 *)(a1 + 16);
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 4 )
    {
      if ( *(_BYTE *)(a1 + 17) == 8 )
      {
        v6 = *(_QWORD *)(a1 + 8);
        if ( v6 )
        {
          v7 = ((unsigned __int64)(v6 - 1) >> 1) + 1;
          do
          {
            a2->m128i_i8[0] = ~a2->m128i_i8[0];
            a2 = (__m128i *)((char *)a2 + 2);
            --v7;
          }
          while ( v7 );
        }
      }
      else if ( *(_BYTE *)(a1 + 17) == 16 )
      {
        v8 = *(_QWORD *)(a1 + 8);
        if ( v8 )
        {
          v9 = &a2->m128i_i8[1];
          v10 = ((unsigned __int64)(v8 - 1) >> 2) + 1;
          do
          {
            *(v9 - 1) = ~*(v9 - 1);
            *v9 = ~*v9;
            v9 += 4;
            --v10;
          }
          while ( v10 );
        }
      }
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    result = 0;
    if ( v3 )
    {
      if ( v3 < 0x40 )
        goto LABEL_7;
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD1B4BB0);
      do
      {
        result += 64LL;
        *(__m128 *)a2 = _mm_andnot_ps((__m128)_mm_loadu_si128(a2), si128);
        a2[1] = (__m128i)_mm_andnot_ps((__m128)_mm_loadu_si128(a2 + 1), si128);
        a2[2] = (__m128i)_mm_andnot_ps((__m128)_mm_loadu_si128(a2 + 2), si128);
        a2[3] = (__m128i)_mm_andnot_ps((__m128)_mm_loadu_si128(a2 + 3), si128);
        a2 += 4;
      }
      while ( result < (v3 & 0xFFFFFFFFFFFFFFC0uLL) );
      if ( result < v3 )
      {
LABEL_7:
        v5 = v3 - result;
        do
        {
          a2->m128i_i8[0] = ~a2->m128i_i8[0];
          a2 = (__m128i *)((char *)a2 + 1);
          --v5;
        }
        while ( v5 );
      }
    }
  }
  return result;
}

