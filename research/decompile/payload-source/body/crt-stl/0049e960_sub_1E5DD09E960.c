// RVA 0x49e960  size 233 B  kind function
// class -
// symbol sub_1E5DD09E960  category crt-stl
// body is Hex-Rays output, unmodified: 0049e960.c
// RVA 0x49E960  EA 0x1E5DD09E960  size 233
// name sub_1E5DD09E960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD09E960(const __m128i *a1, const __m128i *a2, unsigned __int64 _R8)
{
  signed __int64 v4; // r9
  const __m128i *v8; // rdx
  unsigned int v11; // r9d
  unsigned __int64 v19; // r9
  const __m128i *v20; // r10
  __m128i v21; // xmm1
  __int64 v22; // rax

  v4 = (char *)a2 - (char *)a1;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    __asm
    {
      vmovq   xmm3, r8
      vpunpcklqdq xmm3, xmm3, xmm3
      vinsertf128 ymm3, ymm3, xmm3, 1
    }
    v8 = (const __m128i *)((char *)a1 + (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    do
    {
      __asm
      {
        vpcmpeqq ymm1, ymm3, ymmword ptr [rcx]
        vpmovmskb eax, ymm1
      }
      if ( _EAX )
        goto LABEL_10;
      a1 += 2;
    }
    while ( a1 != v8 );
    v11 = v4 & 0x1C;
    if ( !v11 )
    {
LABEL_9:
      __asm { vzeroupper }
      return a1;
    }
    _RAX = (char *)&unk_1E5DD1D49B0 - (v11 & 0xFFFFFFFC);
    __asm
    {
      vmovdqu ymm2, ymmword ptr [rax]
      vpmaskmovd ymm0, ymm2, ymmword ptr [rcx]
      vpcmpeqq ymm1, ymm0, ymm3
      vpand   ymm2, ymm1, ymm2
      vpmovmskb eax, ymm2
    }
    if ( !_EAX )
    {
      a1 = (const __m128i *)((char *)a1 + v11);
      goto LABEL_9;
    }
LABEL_10:
    __asm
    {
      vzeroupper
      tzcnt   eax, eax
    }
    return (const __m128i *)((char *)a1 + _EAX);
  }
  else
  {
    v19 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v19 && (dword_1E5DD2F8BDC & 4) != 0 )
    {
      v20 = (const __m128i *)((char *)a1 + v19);
      v21 = _mm_unpacklo_epi64((__m128i)_R8, (__m128i)_R8);
      while ( 1 )
      {
        LODWORD(v22) = _mm_movemask_epi8(_mm_cmpeq_epi64(_mm_loadu_si128(a1), v21));
        if ( (_DWORD)v22 )
          break;
        if ( ++a1 == v20 )
          goto LABEL_16;
      }
      _BitScanForward((unsigned int *)&v22, v22);
      return (const __m128i *)((char *)a1 + v22);
    }
    else
    {
LABEL_16:
      while ( a1 != a2 )
      {
        if ( a1->m128i_i64[0] == _R8 )
          break;
        a1 = (const __m128i *)((char *)a1 + 8);
      }
      return a1;
    }
  }
}

