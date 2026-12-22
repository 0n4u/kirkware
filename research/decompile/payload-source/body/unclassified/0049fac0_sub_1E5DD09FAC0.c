// RVA 0x49fac0  size 237 B  kind function
// class -
// symbol sub_1E5DD09FAC0  category unclassified
// body is Hex-Rays output, unmodified: 0049fac0.c
// RVA 0x49FAC0  EA 0x1E5DD09FAC0  size 237
// name sub_1E5DD09FAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD09FAC0(__m128i *_RCX, __m128i *a2)
{
  __m128i *v4; // rax
  unsigned __int64 result; // rax
  __m128i si128; // xmm2
  __m128i v11; // xmm1
  __int8 v12; // dl

  _R8 = a2;
  if ( (unsigned __int64)((char *)a2 - (char *)_RCX) >= 0x40 && (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    __asm { vmovdqu ymm4, cs:ymmword_1E5DD1D4AC0 }
    v4 = (__m128i *)((char *)_RCX + (((unsigned __int64)((char *)a2 - (char *)_RCX) >> 1) & 0x7FFFFFFFFFFFFFE0LL));
    do
    {
      __asm { vpermq  ymm1, ymmword ptr [rcx], 4Eh ; 'N' }
      _R8 -= 2;
      __asm
      {
        vpshufb ymm3, ymm1, ymm4
        vpermq  ymm1, ymmword ptr [r8], 4Eh ; 'N'
        vpshufb ymm2, ymm1, ymm4
        vmovdqu ymmword ptr [rcx], ymm2
      }
      _RCX += 2;
      __asm { vmovdqu ymmword ptr [r8], ymm3 }
    }
    while ( _RCX != v4 );
    __asm { vzeroupper }
  }
  result = (char *)_R8 - (char *)_RCX;
  if ( (unsigned __int64)((char *)_R8 - (char *)_RCX) >= 0x20 && (dword_1E5DD2F8BDC & 4) != 0 )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1270);
    result = (unsigned __int64)_RCX->m128i_u64 + ((result >> 1) & 0x7FFFFFFFFFFFFFF0LL);
    do
    {
      --_R8;
      v11 = _mm_shuffle_epi8(_mm_loadu_si128(_RCX), si128);
      *_RCX++ = _mm_shuffle_epi8(_mm_loadu_si128(_R8), si128);
      *_R8 = v11;
    }
    while ( _RCX != (__m128i *)result );
  }
  for ( ; _RCX != _R8; _R8->m128i_i8[0] = v12 )
  {
    _R8 = (__m128i *)((char *)_R8 - 1);
    if ( _RCX == _R8 )
      break;
    v12 = _RCX->m128i_i8[0];
    result = _R8->m128i_u8[0];
    _RCX->m128i_i8[0] = result;
    _RCX = (__m128i *)((char *)_RCX + 1);
  }
  return result;
}

