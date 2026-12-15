// RVA 0x38a6a0  size 360 B  kind function
// class -
// symbol sub_1E5DCF8A6A0  category unclassified
// body is Hex-Rays output, unmodified: 0038a6a0.c
// RVA 0x38A6A0  EA 0x1E5DCF8A6A0  size 360
// name sub_1E5DCF8A6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF8A6A0(_DWORD *a1, char *a2)
{
  unsigned int *v2; // r8
  unsigned __int64 result; // rax
  __int64 v4; // r10
  unsigned __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  char *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax

  v2 = *(unsigned int **)(*(_QWORD *)a1 + 1040LL);
  result = (unsigned int)(a1[8] - a1[7] + 1);
  v4 = *v2;
  v5 = *((_QWORD *)v2 + 2);
  if ( (unsigned int)v4 < (unsigned int)result )
  {
    if ( v5 )
    {
      result = 0;
      if ( (_DWORD)v4 )
      {
        if ( (unsigned int)v4 < 2 )
          goto LABEL_14;
        v6 = (unsigned int)(v4 - 1);
        if ( (unsigned __int64)a2 <= v5 + 4 * v6 && (unsigned __int64)&a2[4 * v6] >= v5 )
          goto LABEL_14;
        if ( (unsigned int)v4 < 0x10 )
          goto LABEL_21;
        v7 = *v2 & 0xF;
        v8 = 8;
        do
        {
          *(__m128i *)&a2[4 * result] = _mm_srai_epi32(_mm_loadu_si128((const __m128i *)(v5 + 4 * result)), 2u);
          result = (unsigned int)(result + 16);
          *(__m128i *)&a2[4 * v8 - 16] = _mm_srai_epi32(_mm_loadu_si128((const __m128i *)(v5 + 4LL * (v8 - 4))), 2u);
          *(__m128i *)&a2[4 * v8] = _mm_srai_epi32(_mm_loadu_si128((const __m128i *)(v5 + 4LL * v8)), 2u);
          v9 = v8 + 4;
          v8 += 16;
          *(__m128i *)&a2[4 * v9] = _mm_srai_epi32(_mm_loadu_si128((const __m128i *)(v5 + 4 * v9)), 2u);
        }
        while ( (unsigned int)result < (unsigned int)v4 - v7 );
        if ( v7 >= 2 )
        {
LABEL_21:
          do
          {
            *(_QWORD *)&a2[4 * result] = _mm_srai_epi32(_mm_loadl_epi64((const __m128i *)(v5 + 4 * result)), 2u).m128i_u64[0];
            result = (unsigned int)(result + 2);
          }
          while ( (unsigned int)result < ((unsigned int)v4 & 0xFFFFFFFE) );
        }
        if ( (unsigned int)result < (unsigned int)v4 )
        {
LABEL_14:
          v10 = v5 - (_QWORD)a2;
          v11 = &a2[4 * result];
          v12 = (unsigned int)(v4 - result);
          do
          {
            v13 = *(_DWORD *)&v11[v10];
            v11 += 4;
            result = (unsigned int)(v13 >> 2);
            *((_DWORD *)v11 - 1) = result;
            --v12;
          }
          while ( v12 );
        }
      }
    }
    else if ( (_DWORD)v4 )
    {
      return (unsigned __int64)memset(a2, 0, 4 * v4);
    }
  }
  else
  {
    a1[6] = 130;
  }
  return result;
}

