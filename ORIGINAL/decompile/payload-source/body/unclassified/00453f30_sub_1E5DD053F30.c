// RVA 0x453f30  size 342 B  kind function
// class -
// symbol sub_1E5DD053F30  category unclassified
// body is Hex-Rays output, unmodified: 00453f30.c
// RVA 0x453F30  EA 0x1E5DD053F30  size 342
// name sub_1E5DD053F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD053F30(__int64 a1, __m128i *a2, const __m128i *a3)
{
  unsigned __int64 v4; // r15
  __m128i *v5; // r10
  unsigned __int64 result; // rax
  __m128i *v7; // r8
  char *v8; // r9
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  unsigned __int64 v11; // rbp
  __int64 v12; // r15
  int v13; // esi
  int v14; // ebx
  int v15; // r11d
  int v16; // r10d
  int v17; // r8d
  int v18; // eax
  unsigned __int8 v19; // cl
  int v20; // r9d

  v4 = (unsigned __int64)((unsigned int)*(unsigned __int8 *)(a1 + 19) + 7) >> 3;
  v5 = a2;
  result = v4;
  v7 = (__m128i *)((char *)a2 + v4);
  if ( a2 > (__m128i *)&a2->m128i_i8[v4] )
    result = 0;
  if ( result >= 0x40 )
  {
    v8 = &a2[-1].m128i_i8[result + 15];
    result = (unsigned __int64)a3->m128i_u64 + result - 1;
    if ( (unsigned __int64)a2 > result || v8 < (char *)a3 )
    {
      result = (unsigned __int64)&a3[3];
      *a2 = _mm_add_epi8(_mm_loadu_si128(a3), _mm_loadu_si128(a2));
      v9 = _mm_add_epi8(_mm_loadu_si128(a2 + 1), _mm_loadu_si128(a3 + 1));
      v10 = _mm_loadu_si128(a3 + 2);
      a3 += 4;
      a2[1] = v9;
      a2[2] = _mm_add_epi8(_mm_loadu_si128(a2 + 2), v10);
      a2[3] = _mm_add_epi8(_mm_loadu_si128(a2 + 3), _mm_loadu_si128((const __m128i *)result));
      a2 += 4;
    }
  }
  for ( ; a2 < v7; a2 = (__m128i *)((char *)a2 + 1) )
  {
    result = a3->m128i_u8[0];
    a3 = (const __m128i *)((char *)a3 + 1);
    a2->m128i_i8[0] += result;
  }
  v11 = (unsigned __int64)v5->m128i_u64 + *(_QWORD *)(a1 + 8);
  if ( (unsigned __int64)a2 < v11 )
  {
    v12 = -(__int64)v4;
    do
    {
      v13 = a3->m128i_u8[v12];
      v14 = a3->m128i_u8[0];
      a3 = (const __m128i *)((char *)a3 + 1);
      v15 = v13 - v14;
      if ( v13 - v14 < 0 )
        v15 = v14 - v13;
      v16 = v13 - a2->m128i_u8[v12];
      v17 = v15;
      if ( v16 < 0 )
        v16 = a2->m128i_u8[v12] - v13;
      v18 = v14 - v13 + a2->m128i_u8[v12] - v13;
      v19 = v14;
      v20 = -v18;
      if ( v18 > 0 )
        v20 = v14 - v13 + a2->m128i_u8[v12] - v13;
      if ( v16 < v15 )
        v17 = v16;
      else
        v19 = a2->m128i_u8[v12];
      result = v19;
      if ( v20 >= v17 )
        LOBYTE(v13) = v19;
      a2->m128i_i8[0] += v13;
      a2 = (__m128i *)((char *)a2 + 1);
    }
    while ( (unsigned __int64)a2 < v11 );
  }
  return result;
}

