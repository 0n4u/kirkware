// RVA 0x4c72a0  size 976 B  kind function
// class -
// symbol sub_1E5DD0C72A0  category unclassified
// body is Hex-Rays output, unmodified: 004c72a0.c
// RVA 0x4C72A0  EA 0x1E5DD0C72A0  size 976
// name sub_1E5DD0C72A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0C72A0(unsigned __int8 *a1, char *a2, ...)
{
  __int64 v2; // r11
  const __m128i *v3; // rsi
  __int64 v4; // r9
  unsigned __int8 *v6; // r8
  __m128i v7; // xmm1
  unsigned int v8; // eax
  unsigned int v9; // edx
  BOOL v10; // ebx
  __m128i v11; // xmm2
  unsigned int v12; // eax
  unsigned int v14; // ecx
  signed __int8 v15; // al
  __m128i v16; // xmm0
  __m128i v17; // xmm0

  v2 = (unsigned __int8)a2 & 0xF;
  v3 = (const __m128i *)&a2[-v2];
  v4 = 0;
  v6 = a1;
  v7 = _mm_loadu_si128((const __m128i *)&a2[-v2]);
  switch ( (unsigned __int8)a2 & 0xF )
  {
    case 1:
      v7 = _mm_srli_si128(v7, 1);
      break;
    case 2:
      v7 = _mm_srli_si128(v7, 2);
      break;
    case 3:
      v7 = _mm_srli_si128(v7, 3);
      break;
    case 4:
      v7 = _mm_srli_si128(v7, 4);
      break;
    case 5:
      v7 = _mm_srli_si128(v7, 5);
      break;
    case 6:
      v7 = _mm_srli_si128(v7, 6);
      break;
    case 7:
      v7 = _mm_srli_si128(v7, 7);
      break;
    case 8:
      v7 = _mm_srli_si128(v7, 8);
      break;
    case 9:
      v7 = _mm_srli_si128(v7, 9);
      break;
    case 0xA:
      v7 = _mm_srli_si128(v7, 10);
      break;
    case 0xB:
      v7 = _mm_srli_si128(v7, 11);
      break;
    case 0xC:
      v7 = _mm_srli_si128(v7, 12);
      break;
    case 0xD:
      v7 = _mm_srli_si128(v7, 13);
      break;
    case 0xE:
      v7 = _mm_srli_si128(v7, 14);
      break;
    case 0xF:
      v7 = _mm_srli_si128(v7, 15);
      break;
    default:
      break;
  }
  v8 = _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, v7));
  if ( v8 )
  {
    _BitScanForward(&v9, v8);
    if ( v2 )
      v10 = v9 < (unsigned __int64)(16 - v2);
    else
      v10 = 1;
    if ( 15 - v9 <= 0xF )
    {
      switch ( 15 - v9 )
      {
        case 0u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 1), 1);
          break;
        case 1u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 2), 2);
          break;
        case 2u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 3), 3);
          break;
        case 3u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 4), 4);
          break;
        case 4u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 5), 5);
          break;
        case 5u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 6), 6);
          break;
        case 6u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 7), 7);
          break;
        case 7u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 8), 8);
          break;
        case 8u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 9), 9);
          break;
        case 9u:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 10), 10);
          break;
        case 0xAu:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 11), 11);
          break;
        case 0xBu:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 12), 12);
          break;
        case 0xCu:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 13), 13);
          break;
        case 0xDu:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 14), 14);
          break;
        case 0xEu:
          v7 = _mm_srli_si128(_mm_slli_si128(v7, 15), 15);
          break;
        case 0xFu:
          v7 = 0;
          break;
      }
    }
    if ( !v10 )
      goto LABEL_40;
  }
  else
  {
    if ( ((unsigned __int8)a2 & 0xF) != 0 )
    {
LABEL_40:
      v11 = _mm_loadu_si128(v3 + 1);
      v12 = _mm_movemask_epi8(_mm_cmpeq_epi8(v11, (__m128i)0LL));
      if ( !v12 )
        return sub_1E5DD0C71F0(v6, (unsigned __int8 *)a2);
      _BitScanForward(&v14, v12);
      if ( (unsigned __int64)v14 - v2 < 0xFFFFFFFFFFFFFFF0uLL && v14 - v2 != 0 )
        return sub_1E5DD0C71F0(v6, (unsigned __int8 *)a2);
      switch ( 15 - v14 )
      {
        case 0u:
          v11 = _mm_slli_si128(v11, 1);
          break;
        case 1u:
          v11 = _mm_slli_si128(v11, 2);
          break;
        case 2u:
          v11 = _mm_slli_si128(v11, 3);
          break;
        case 3u:
          v11 = _mm_slli_si128(v11, 4);
          break;
        case 4u:
          v11 = _mm_slli_si128(v11, 5);
          break;
        case 5u:
          v11 = _mm_slli_si128(v11, 6);
          break;
        case 6u:
          v11 = _mm_slli_si128(v11, 7);
          break;
        case 7u:
          v11 = _mm_slli_si128(v11, 8);
          break;
        case 8u:
          v11 = _mm_slli_si128(v11, 9);
          break;
        case 9u:
          v11 = _mm_slli_si128(v11, 10);
          break;
        case 0xAu:
          v11 = _mm_slli_si128(v11, 11);
          break;
        case 0xBu:
          v11 = _mm_slli_si128(v11, 12);
          break;
        case 0xCu:
          v11 = _mm_slli_si128(v11, 13);
          break;
        case 0xDu:
          v11 = _mm_slli_si128(v11, 14);
          break;
        case 0xEu:
          v11 = _mm_slli_si128(v11, 15);
          break;
        case 0xFu:
          v11 = 0;
          break;
        default:
          break;
      }
      v7 = (__m128i)_mm_or_ps((__m128)v7, (__m128)v11);
      goto LABEL_64;
    }
    if ( v3->m128i_i8[1] )
      return sub_1E5DD0C71F0(a1, (unsigned __int8 *)a2);
  }
LABEL_64:
  v15 = *v6;
  if ( *v6 )
  {
    do
    {
      v16 = _mm_cvtsi32_si128(v15);
      v17 = _mm_unpacklo_epi8(v16, v16);
      if ( _mm_movemask_epi8(_mm_cmpeq_epi8(_mm_shuffle_epi32(_mm_unpacklo_epi8(v17, v17), 0), v7)) )
        break;
      v15 = *++v6;
      ++v4;
    }
    while ( v15 );
  }
  return v4;
}

