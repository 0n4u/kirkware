// RVA 0x49d970  size 501 B  kind function
// class -
// symbol sub_1E5DD09D970  category unclassified
// body is Hex-Rays output, unmodified: 0049d970.c
// RVA 0x49D970  EA 0x1E5DD09D970  size 501
// name sub_1E5DD09D970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09D970(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v9; // r8
  int v11; // eax
  unsigned __int64 v14; // rbx
  unsigned int v23; // edi
  __int64 v32; // r8
  unsigned __int8 *i; // rcx
  __int64 v35; // rax
  __int64 result; // rax
  __int64 v37; // rax
  __m256 v38; // [rsp+40h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFE0uLL;
  _RSI = a1;
  v9 = (unsigned int)dword_1E5DD2F8BDC >> 5;
  LOBYTE(v9) = (dword_1E5DD2F8BDC & 0x20) != 0;
  v11 = sub_1E5DD09E0E0(a2, a4, v9);
  if ( v11 == 2 )
  {
    sub_1E5DD09DF80(a3, a4);
    _RAX = 0;
    __asm
    {
      vmovdqu ymm2, ymm0
      vmovdqu [rbp+150h+var_150], ymm0
    }
    v14 = a2 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (a2 & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
    {
      __asm { vmovdqu ymm4, cs:ymmword_1E5DD1D4AA0 }
      while ( 1 )
      {
        __asm
        {
          vpmovzxbd ymm3, qword ptr [rax+rsi]
          vpsrld  ymm1, ymm3, 5
          vpermd  ymm2, ymm1, ymm2
          vpandn  ymm0, ymm3, ymm4
          vpsllvd ymm2, ymm2, ymm0
          vmovmskps ecx, ymm2
        }
        if ( _ECX )
          break;
        __asm { vmovdqu ymm2, [rbp+150h+var_150] }
        _RAX += 8;
        if ( _RAX == v14 )
          goto LABEL_6;
      }
      __asm
      {
        vzeroupper
        tzcnt   r8d, ecx
      }
      return _RAX + _R8D;
    }
    else
    {
LABEL_6:
      v23 = a2 & 7;
      if ( !v23 )
        goto LABEL_10;
      __asm { vzeroupper }
      memmove((void *)(_RBP + 288), (const void *)(v14 + _RSI), v23);
      __asm
      {
        vpmovzxbd ymm3, [rbp+150h+var_30]
        vpandn  ymm0, ymm3, cs:ymmword_1E5DD1D4AA0
        vpsrld  ymm1, ymm3, 5
        vpermd  ymm2, ymm1, [rbp+150h+var_150]
      }
      __asm
      {
        vpsllvd ymm1, ymm2, ymm0
        vmovmskps edx, ymm1
      }
      if ( ((1 << v23) - 1) & _EDX )
      {
        __asm { tzcnt   r8d, edx }
        v32 = v14 + _R8D;
        __asm { vzeroupper }
      }
      else
      {
LABEL_10:
        v32 = -1;
        __asm { vzeroupper }
      }
    }
    return v32;
  }
  if ( v11 != 1 )
  {
    v37 = sub_1E5DD09DD90(_RSI, a2, a3, a4);
    v32 = -1;
    if ( v37 != a2 + _RSI )
      return v37 - _RSI;
    return v32;
  }
  memset((void *)(_RBP + 32), 0, 0x100u);
  for ( i = &a3[a4]; a3 != i; *(_BYTE *)(_RBP + 32 + v35) = 1 )
    v35 = *a3++;
  result = 0;
  if ( !a2 )
    return -1;
  while ( !*(_BYTE *)(((unsigned __int64)&v38 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20 + *(unsigned __int8 *)(_RSI + result)) )
  {
    if ( ++result == a2 )
      return -1;
  }
  return result;
}

