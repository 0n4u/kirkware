// RVA 0x49f220  size 277 B  kind function
// class -
// symbol sub_1E5DD09F220  category unclassified
// body is Hex-Rays output, unmodified: 0049f220.c
// RVA 0x49F220  EA 0x1E5DD09F220  size 277
// name sub_1E5DD09F220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09F220(const __m128i *a1, __int64 a2, __int64 a3)
{
  const __m128i *v3; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int8 *v18; // rdx
  __int64 v19; // r9
  unsigned __int64 v21; // r8
  __int64 v22; // rdx

  v3 = a1;
  result = 0;
  if ( (dword_1E5DD2F8BDC & 0x20) != 0 )
  {
    v7 = a3 & 0xFFFFFFFFFFFFFFE0uLL;
    if ( (a3 & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
    {
      _R8 = a2;
      while ( 1 )
      {
        __asm
        {
          vmovdqu ymm1, ymmword ptr [r8]
          vpcmpeqb ymm1, ymm1, ymmword ptr [r11+r8]
          vpmovmskb ecx, ymm1
        }
        _ECX = ~_ECX;
        if ( _ECX )
          goto LABEL_15;
        result += 32;
        _R8 += 32;
        if ( result == v7 )
        {
          __asm { vzeroupper }
          break;
        }
      }
    }
    if ( (a3 & 0x1C) != 0 )
    {
      _RCX = (char *)&unk_1E5DD1D49B0 - (a3 & 0x1C);
      __asm
      {
        vmovdqu ymm0, ymmword ptr [rcx]
        vpmaskmovd ymm1, ymm0, ymmword ptr [rax+r9]
        vpmaskmovd ymm0, ymm0, ymmword ptr [rax+rbx]
        vpcmpeqb ymm1, ymm0, ymm1
        vpmovmskb ecx, ymm1
      }
      _ECX = ~(_DWORD)_RCX;
      if ( _ECX )
      {
LABEL_15:
        __asm
        {
          vzeroupper
          tzcnt   edx, ecx
        }
        result += _EDX;
        return result;
      }
      result += a3 & 0x1C;
      __asm { vzeroupper }
    }
    goto LABEL_10;
  }
  if ( (dword_1E5DD2F8BDC & 4) == 0 || (v21 = a3 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
  {
LABEL_10:
    if ( result != a3 )
    {
      v18 = &v3->m128i_i8[result];
      v19 = a2 - (_QWORD)v3;
      do
      {
        if ( *v18 != v18[v19] )
          break;
        ++result;
        ++v18;
      }
      while ( result != a3 );
    }
    return result;
  }
  while ( 1 )
  {
    LODWORD(v22) = _mm_movemask_epi8(
                     _mm_cmpeq_epi8(
                       _mm_loadu_si128((const __m128i *)((char *)a1 + a2 - (_QWORD)v3)),
                       _mm_loadu_si128(a1)))
                 ^ 0xFFFF;
    if ( (_DWORD)v22 )
      break;
    result += 16;
    ++a1;
    if ( result == v21 )
      goto LABEL_10;
  }
  _BitScanForward((unsigned int *)&v22, v22);
  result += v22;
  return result;
}

