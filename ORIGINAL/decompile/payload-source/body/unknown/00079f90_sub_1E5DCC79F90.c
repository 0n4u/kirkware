// RVA 0x79f90  size 432 B  kind function
// class -
// symbol sub_1E5DCC79F90  category unknown
// body is Hex-Rays output, unmodified: 00079f90.c
// RVA 0x79F90  EA 0x1E5DCC79F90  size 432
// name sub_1E5DCC79F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79F90(const __m128i *a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  const __m128i *v7; // r10
  unsigned __int64 v8; // r11
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // dx
  unsigned int v14; // r8d
  unsigned __int64 v15; // rdx
  __int64 result; // rax
  unsigned int v17; // r8d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned __int64 v20; // rcx
  __int16 *v21; // rcx
  signed __int64 v22; // rbx
  unsigned __int16 v23; // dx

  v3 = 0;
  _R9 = a1;
  v7 = a2;
  if ( dword_1E5DD76BC08 && a3 >= 0x10 )
  {
    v8 = 16;
    while ( 1 )
    {
      __asm
      {
        vmovdqu ymm1, ymmword ptr [r9]
        vpcmpeqw ymm1, ymm1, ymmword ptr [r10]
        vpmovmskb ecx, ymm1
      }
      if ( _ECX != -1 )
        break;
      v3 += 16LL;
      v8 += 16LL;
      _R9 += 2;
      v7 += 2;
      if ( v8 > a3 )
      {
        __asm { vzeroupper }
        goto LABEL_7;
      }
    }
    v17 = 1;
    _BitScanForward((unsigned int *)&v18, ~_ECX);
    if ( a1->m128i_i16[(v18 >> 1) + v3] < (unsigned int)a2->m128i_i16[(v18 >> 1) + v3] )
      v17 = -1;
    __asm { vzeroupper }
    return v17;
  }
  else
  {
LABEL_7:
    v12 = v3 + 8;
    if ( v3 + 8 > a3 )
    {
LABEL_10:
      if ( v3 + 4 <= a3 )
      {
        if ( _R9->m128i_i64[0] != v7->m128i_i64[0] )
        {
          v14 = 1;
          _BitScanForward64(&v15, _R9->m128i_i64[0] ^ v7->m128i_i64[0]);
          if ( a1->m128i_i16[(v15 >> 4) + v3] < (unsigned int)a2->m128i_i16[(v15 >> 4) + v3] )
            return (unsigned int)-1;
          return v14;
        }
        v3 += 4LL;
      }
      if ( v3 >= a3 )
      {
        return 0;
      }
      else
      {
        v21 = &a2->m128i_i16[v3];
        v22 = (char *)a1 - (char *)a2;
        while ( 1 )
        {
          v23 = *(__int16 *)((char *)v21 + v22);
          if ( v23 != *v21 )
            break;
          ++v3;
          ++v21;
          if ( v3 >= a3 )
            return 0;
        }
        result = 1;
        if ( v23 < (unsigned __int16)*v21 )
          return 0xFFFFFFFFLL;
      }
    }
    else
    {
      while ( 1 )
      {
        v13 = _mm_movemask_epi8(_mm_cmpeq_epi16(_mm_loadu_si128(v7), _mm_loadu_si128(_R9)));
        if ( v13 != 0xFFFF )
          break;
        v3 += 8LL;
        v12 += 8LL;
        ++_R9;
        ++v7;
        if ( v12 > a3 )
          goto LABEL_10;
      }
      v19 = 1;
      _BitScanForward((unsigned int *)&v20, ~v13);
      if ( a1->m128i_i16[(v20 >> 1) + v3] < (unsigned int)a2->m128i_i16[(v20 >> 1) + v3] )
        return (unsigned int)-1;
      return v19;
    }
  }
  return result;
}

