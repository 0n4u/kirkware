// RVA 0x49d730  size 574 B  kind function
// class -
// symbol sub_1E5DD09D730  category crt-stl
// body is Hex-Rays output, unmodified: 0049d730.c
// RVA 0x49D730  EA 0x1E5DD09D730  size 574
// name sub_1E5DD09D730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09D730(char *a1, unsigned __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  __int64 v10; // r8
  int v11; // eax
  unsigned int v27; // edx
  unsigned __int8 *i; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int8 *j; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __m256 v35; // [rsp+40h] [rbp+0h] BYREF

  _RBP = (unsigned __int64)&v35 & 0xFFFFFFFFFFFFFFE0uLL;
  _RBX = a2;
  _RSI = a1;
  if ( (dword_1E5DD2F8BDC & 4) != 0 )
  {
    v10 = (unsigned int)dword_1E5DD2F8BDC >> 5;
    LOBYTE(v10) = (dword_1E5DD2F8BDC & 0x20) != 0;
    v11 = sub_1E5DD09E0E0(a2, a4, v10);
    if ( v11 == 2 )
    {
      sub_1E5DD09DF80(a3, a4);
      __asm
      {
        vmovdqu ymm2, ymm0
        vmovdqu [rbp+250h+var_250], ymm0
      }
      if ( _RBX < 8 )
      {
LABEL_7:
        if ( !(_DWORD)_RBX )
          goto LABEL_11;
        __asm { vzeroupper }
        memmove((void *)(_RBP + 544), _RSI, (unsigned int)_RBX);
        __asm
        {
          vpmovzxbd ymm3, [rbp+250h+var_30]
          vpandn  ymm0, ymm3, cs:ymmword_1E5DD1D4AA0
          vpsrld  ymm1, ymm3, 5
          vpermd  ymm2, ymm1, [rbp+250h+var_250]
        }
        __asm
        {
          vpsllvd ymm1, ymm2, ymm0
          vmovmskps edx, ymm1
        }
        v27 = ((1 << _RBX) - 1) & _EDX;
        if ( v27 )
        {
          _RBX = 31 - __lzcnt(v27);
          __asm { vzeroupper }
        }
        else
        {
LABEL_11:
          _RBX = -1;
          __asm { vzeroupper }
        }
      }
      else
      {
        __asm { vmovdqu ymm4, cs:ymmword_1E5DD1D4AA0 }
        while ( 1 )
        {
          __asm { vpmovzxbd ymm3, qword ptr [rsi+rbx-8] }
          _RBX -= 8LL;
          __asm
          {
            vpsrld  ymm0, ymm3, 5
            vpermd  ymm2, ymm0, ymm2
            vpandn  ymm1, ymm3, ymm4
            vpsllvd ymm2, ymm2, ymm1
            vmovmskps eax, ymm2
          }
          if ( _EAX )
            break;
          __asm { vmovdqu ymm2, [rbp+250h+var_250] }
          if ( _RBX < 8 )
            goto LABEL_7;
        }
        __asm { vzeroupper }
        return _RBX - __lzcnt(_EAX) + 31;
      }
      return _RBX;
    }
    if ( v11 != 1 )
      return sub_1E5DD09DB70(_RSI, _RBX, a3, a4);
    memset((void *)(_RBP + 32), 0, 0x100u);
    for ( i = &a3[a4]; a3 != i; *(_BYTE *)(_RBP + 32 + v29) = 1 )
      v29 = *a3++;
    if ( _RBX )
    {
      while ( 1 )
      {
        v30 = (unsigned __int8)_RSI[--_RBX];
        if ( *(_BYTE *)(_RBP + 32 + v30) )
          break;
        if ( !_RBX )
          return -1;
      }
      return _RBX;
    }
  }
  else
  {
    memset((void *)(_RBP + 288), 0, 0x100u);
    for ( j = &a3[a4]; a3 != j; *(_BYTE *)(_RBP + 288 + v33) = 1 )
      v33 = *a3++;
    if ( _RBX )
    {
      while ( 1 )
      {
        v34 = (unsigned __int8)_RSI[--_RBX];
        if ( *(_BYTE *)(_RBP + 288 + v34) )
          break;
        if ( !_RBX )
          return -1;
      }
      return _RBX;
    }
  }
  return -1;
}

