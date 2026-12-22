// RVA 0x49e520  size 321 B  kind function
// class -
// symbol sub_1E5DD09E520  category crt-stl
// body is Hex-Rays output, unmodified: 0049e520.c
// RVA 0x49E520  EA 0x1E5DD09E520  size 321
// name sub_1E5DD09E520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09E520(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  __int64 v5; // r9
  __int64 v7; // rbx
  __int64 v13; // rcx
  unsigned int v16; // r9d
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  __m128i v26; // xmm1
  __m128i v27; // xmm0
  __int64 v28; // rax

  v5 = a2 - a1;
  v7 = a2;
  if ( ((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    _EAX = (char)a3;
    __asm
    {
      vmovd   xmm3, eax
      vpxor   xmm0, xmm0, xmm0
      vpshufb xmm3, xmm3, xmm0
      vinsertf128 ymm3, ymm3, xmm3, 1
    }
    v13 = a2 - ((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL);
    do
    {
      __asm { vpcmpeqb ymm1, ymm3, ymmword ptr [rdx-20h] }
      a2 -= 32;
      __asm { vpmovmskb eax, ymm1 }
      if ( _EAX )
      {
        __asm { vzeroupper }
        return a2 + 31 - __lzcnt(_EAX);
      }
    }
    while ( a2 != v13 );
    v16 = v5 & 0x1C;
    if ( v16 )
    {
      a2 -= v16;
      _RAX = (char *)&unk_1E5DD1D49B0 - (v16 & 0xFFFFFFFC);
      __asm
      {
        vmovdqu ymm2, ymmword ptr [rax]
        vpmaskmovd ymm0, ymm2, ymmword ptr [rdx]
        vpcmpeqb ymm1, ymm0, ymm3
        vpand   ymm2, ymm1, ymm2
        vpmovmskb eax, ymm2
      }
      if ( _EAX )
      {
        __asm { vzeroupper }
        return a2 + 31 - __lzcnt(_EAX);
      }
    }
    __asm { vzeroupper }
    goto LABEL_10;
  }
  v24 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !v24 || (dword_1E5DD2F8BDC & 4) == 0 )
  {
LABEL_10:
    if ( a2 == a1 )
      return v7;
    while ( *(_BYTE *)--a2 != a3 )
    {
      if ( a2 == a1 )
        return v7;
    }
    return a2;
  }
  v25 = a2 - v24;
  v26 = _mm_shuffle_epi8(_mm_cvtsi32_si128(a3), (__m128i)0LL);
  while ( 1 )
  {
    v27 = _mm_loadu_si128((const __m128i *)(a2 - 16));
    a2 -= 16;
    LODWORD(v28) = _mm_movemask_epi8(_mm_cmpeq_epi8(v27, v26));
    if ( (_DWORD)v28 )
      break;
    if ( a2 == v25 )
      goto LABEL_10;
  }
  _BitScanReverse((unsigned int *)&v28, v28);
  return a2 + v28;
}

