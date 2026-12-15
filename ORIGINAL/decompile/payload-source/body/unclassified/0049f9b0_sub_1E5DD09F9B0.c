// RVA 0x49f9b0  size 261 B  kind function
// class -
// symbol sub_1E5DD09F9B0  category unclassified
// body is Hex-Rays output, unmodified: 0049f9b0.c
// RVA 0x49F9B0  EA 0x1E5DD09F9B0  size 261
// name sub_1E5DD09F9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DD09F9B0(const __m128i *a1, const __m128i *_RDX, unsigned __int64 a3)
{
  unsigned __int64 v4; // r10
  const __m128i *v6; // r11
  const __m128i *v12; // r10
  __m128i v16; // xmm2
  const __m128i *v17; // r10
  __m128i v18; // xmm1
  unsigned int v19; // edx

  v4 = (char *)_RDX - (char *)a1;
  _RBX = a3;
  v6 = _RDX;
  _R9 = (__m128i *)a1;
  if ( (dword_1E5DD2F8BDC & 0x20) != 0 && v4 >= 0x20 )
  {
    __asm
    {
      vmovq   xmm3, rbx
      vpunpcklqdq xmm3, xmm3, xmm3
    }
    _R8 = 0x1E5DCC00000uLL;
    __asm { vinsertf128 ymm3, ymm3, xmm3, 1 }
    v12 = (const __m128i *)((char *)a1 + (v4 & 0xFFFFFFFFFFFFFFE0uLL));
    do
    {
      __asm
      {
        vpcmpeqq ymm0, ymm3, ymmword ptr [rcx]
        vmovmskpd edx, ymm0
        vpmovzxbd ymm1, ds:rva qword_1E5DD1D4900[r8+rdx*8]
        vpermd  ymm2, ymm1, ymmword ptr [rcx]
        vmovdqu ymmword ptr [r9], ymm2
      }
      a1 += 2;
      _R9 = (__m128i *)((char *)_R9 + byte_1E5DD1D4980[(_QWORD)_RDX]);
    }
    while ( a1 != v12 );
    __asm { vzeroupper }
  }
  else if ( (dword_1E5DD2F8BDC & 4) != 0 && v4 >= 0x10 )
  {
    v16 = _mm_unpacklo_epi64((__m128i)a3, (__m128i)a3);
    v17 = (const __m128i *)((char *)a1 + (v4 & 0xFFFFFFFFFFFFFFF0uLL));
    do
    {
      v18 = _mm_loadu_si128(a1++);
      v19 = _mm_movemask_pd((__m128d)_mm_cmpeq_epi64(v18, v16));
      *_R9 = _mm_shuffle_epi8(v18, _mm_loadu_si128((const __m128i *)&xmmword_1E5DD1D48B0[v19]));
      _R9 = (__m128i *)((char *)_R9 + byte_1E5DD1D48F0[v19]);
    }
    while ( a1 != v17 );
  }
  for ( ; a1 != v6; a1 = (const __m128i *)((char *)a1 + 8) )
  {
    if ( a1->m128i_i64[0] != _RBX )
    {
      _R9->m128i_i64[0] = a1->m128i_i64[0];
      _R9 = (__m128i *)((char *)_R9 + 8);
    }
  }
  return _R9;
}

