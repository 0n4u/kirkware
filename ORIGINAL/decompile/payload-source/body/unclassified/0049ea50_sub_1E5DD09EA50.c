// RVA 0x49ea50  size 622 B  kind function
// class -
// symbol sub_1E5DD09EA50  category unclassified
// body is Hex-Rays output, unmodified: 0049ea50.c
// RVA 0x49EA50  EA 0x1E5DD09EA50  size 622
// name sub_1E5DD09EA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD09EA50(int *_RCX, int *a2, unsigned __int8 a3)
{
  unsigned __int64 v11; // rax
  int *v14; // r9
  int v15; // r10d
  int *v19; // rbx
  int *v25; // rdi
  unsigned int v56; // r8d
  unsigned __int64 v60; // rax
  int v61; // eax
  unsigned int i; // eax
  unsigned int v63; // edx

  __asm { vmovdqu ymm10, cs:ymmword_1E5DD1D4A80 }
  v11 = ((char *)a2 - (char *)_RCX) & 0xFFFFFFFFFFFFFFE0uLL;
  _RDX = &unk_1E5DD1D4A00;
  v14 = _RCX;
  if ( v11 > 0x2000000000LL )
    v11 = 0x2000000000LL;
  v15 = 0x7FFFFFFF;
  __asm
  {
    vpxor   xmm9, xmm9, xmm9
    vpxor   xmm6, xmm6, xmm6
    vpxor   xmm7, xmm7, xmm7
  }
  v19 = (int *)((char *)_RCX + v11);
  _RAX = 32LL * a3;
  __asm { vmovdqu ymm8, ymmword ptr [rax+rdx] }
  while ( 1 )
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [rcx]
      vpsubd  ymm2, ymm0, ymm8
      vmovdqu ymm4, ymm2
    }
    v25 = _RCX;
    while ( 1 )
    {
      _RCX += 8;
      __asm { vpaddd  ymm7, ymm10, ymm7 }
      if ( _RCX == v19 )
        break;
      __asm
      {
        vmovdqu ymm0, ymmword ptr [rcx]
        vpsubd  ymm2, ymm0, ymm8
        vpcmpgtd ymm0, ymm4, ymm2
        vpblendvb ymm6, ymm6, ymm7, ymm0
        vpminsd ymm4, ymm2, ymm4
      }
    }
    if ( (((char *)a2 - (char *)_RCX) & 0xFFFFFFFFFFFFFFE0uLL) == 0 && (((_BYTE)a2 - (_BYTE)_RCX) & 0x1C) != 0 )
    {
      _RAX = (char *)&unk_1E5DD1D49B0 - (((_BYTE)a2 - (_BYTE)_RCX) & 0x1C);
      __asm
      {
        vmovdqu ymm3, ymmword ptr [rax]
        vpmaskmovd ymm0, ymm3, ymmword ptr [rcx]
        vpsubd  ymm1, ymm0, ymm8
        vpblendvb ymm2, ymm2, ymm1, ymm3
        vpcmpgtd ymm0, ymm4, ymm2
        vpand   ymm1, ymm0, ymm3
        vpblendvb ymm6, ymm6, ymm7, ymm1
        vpminsd ymm4, ymm2, ymm4
      }
      _RCX = (int *)((char *)_RCX + (((_BYTE)a2 - (_BYTE)_RCX) & 0x1C));
    }
    __asm
    {
      vpermq  ymm0, ymm4, 4Eh ; 'N'
      vpminsd ymm2, ymm0, ymm4
      vpshufd ymm1, ymm2, 4Eh ; 'N'
      vpminsd ymm3, ymm1, ymm2
      vpshufd ymm0, ymm3, 0B1h
      vpminsd ymm1, ymm0, ymm3
      vmovd   eax, xmm1
    }
    if ( _EAX < v15 )
    {
      __asm { vmovdqu ymm0, cs:ymmword_1E5DD1D4AE0 }
      v15 = _EAX;
      __asm
      {
        vpcmpeqd ymm5, ymm1, ymm4
        vpblendvb ymm4, ymm0, ymm6, ymm5
        vpmovmskb eax, ymm5
        vpermq  ymm1, ymm4, 4Eh ; 'N'
        vpminud ymm2, ymm1, ymm4
        vpshufd ymm0, ymm2, 4Eh ; 'N'
        vpminud ymm3, ymm0, ymm2
        vpshufd ymm1, ymm3, 0B1h
        vpminud ymm0, ymm1, ymm3
        vpcmpeqd ymm2, ymm0, ymm4
        vpmovmskb edx, ymm2
      }
      _BitScanForward(&v56, _EAX & _EDX);
      _RAX = v56 >> 2;
      __asm
      {
        vmovd   xmm0, eax
        vpermd  ymm1, ymm0, ymm6
        vmovd   eax, xmm1
      }
      v14 = (int *)((char *)&v25[8 * _RAX] + v56);
    }
    v60 = ((char *)a2 - (char *)_RCX) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( !v60 )
      break;
    __asm { vmovdqu ymm6, ymm9 }
    if ( v60 > 0x2000000000LL )
      v60 = 0x2000000000LL;
    v19 = (int *)((char *)v19 + v60);
  }
  __asm { vzeroupper }
  if ( a3 )
  {
    for ( ; _RCX != a2; v15 = v61 )
    {
      v61 = *_RCX;
      if ( *_RCX < v15 )
        v14 = _RCX;
      ++_RCX;
      if ( v61 >= v15 )
        v61 = v15;
    }
  }
  else
  {
    for ( i = v15 + 0x80000000; _RCX != a2; i = v63 )
    {
      v63 = *_RCX;
      if ( *_RCX < i )
        v14 = _RCX;
      ++_RCX;
      if ( v63 >= i )
        v63 = i;
    }
  }
  return v14;
}

