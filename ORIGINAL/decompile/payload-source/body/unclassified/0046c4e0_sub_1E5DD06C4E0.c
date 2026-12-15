// RVA 0x46c4e0  size 1756 B  kind function
// class -
// symbol sub_1E5DD06C4E0  category unclassified
// body is Hex-Rays output, unmodified: 0046c4e0.c
// RVA 0x46C4E0  EA 0x1E5DD06C4E0  size 1756
// name sub_1E5DD06C4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06C4E0(__int64 _RCX, __int64 _RDX, __int64 a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // r10d
  unsigned int v13; // r13d
  __int64 v143; // r8
  unsigned int v270; // eax
  __int64 result; // rax
  _QWORD v272[4]; // [rsp+28h] [rbp+0h] BYREF

  v3 = 0;
  *(_QWORD *)((unsigned __int64)v272 & 0xFFFFFFFFFFFFFFE0uLL) = a3;
  v4 = 0;
  _R12 = ((unsigned __int64)v272 & 0xFFFFFFFFFFFFFFE0uLL) + 32 - _RCX;
  _R9 = _RCX;
  do
  {
    _R9 += 32;
    _RAX = 32 * v4++;
    __asm
    {
      vmovdqu ymm0, ymmword ptr [rax+rdx]
      vpxor   ymm1, ymm0, ymmword ptr [r9-20h]
      vmovdqu ymmword ptr [r9-20h], ymm1
      vpxor   ymm1, ymm1, ymmword ptr [rax+r8]
      vmovdqu ymmword ptr [r12+r9-20h], ymm1
    }
  }
  while ( v4 < 0x20 );
  __asm
  {
    vmovdqu ymm14, cs:ymmword_1E5DD1C9760
    vmovdqu ymm15, cs:ymmword_1E5DD1C9740
  }
  v13 = 0;
  do
  {
    _R11 = 256LL * v13;
    _R14 = 32LL * (8 * v13 + 1);
    _RDI = 32LL * (8 * v13 + 2);
    _RSI = 32LL * (8 * v13 + 3);
    _R9 = 32LL * (8 * v13 + 4);
    __asm
    {
      vmovdqu ymm3, ymmword ptr [r14+rcx]
      vpmuludq ymm0, ymm3, ymmword ptr [r11+rcx]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm10, ymm1, ymmword ptr [r11+rcx]
      vpxor   ymm0, ymm10, ymmword ptr [rsi+rcx]
      vpshufd ymm9, ymm0, 0B1h
      vpmuludq ymm0, ymm9, ymmword ptr [rdi+rcx]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm9
      vpaddq  ymm5, ymm1, ymmword ptr [rdi+rcx]
      vpxor   ymm0, ymm5, ymm3
      vpshufb ymm4, ymm0, ymm14
    }
    _RBX = 32LL * (8 * v13 + 5);
    _R10 = 32LL * (8 * v13 + 7);
    _RDX = 32LL * (8 * v13 + 6);
    __asm
    {
      vmovdqu ymm3, ymmword ptr [rbx+rcx]
      vpmuludq ymm0, ymm3, ymmword ptr [r9+rcx]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm8, ymm1, ymmword ptr [r9+rcx]
      vpxor   ymm0, ymm8, ymmword ptr [r10+rcx]
      vpshufd ymm7, ymm0, 0B1h
      vpmuludq ymm0, ymm7, ymmword ptr [rdx+rcx]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm7
      vpaddq  ymm6, ymm1, ymmword ptr [rdx+rcx]
      vpmuludq ymm1, ymm10, ymm4
      vpxor   ymm0, ymm6, ymm3
      vpshufb ymm2, ymm0, ymm14
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm10, ymm1, ymm10
      vpxor   ymm0, ymm9, ymm10
      vpshufb ymm9, ymm0, ymm15
      vpmuludq ymm0, ymm5, ymm9
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm9
      vpaddq  ymm5, ymm1, ymm5
      vpmuludq ymm0, ymm8, ymm2
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm2
      vpaddq  ymm13, ymm1, ymm8
      vpxor   ymm0, ymm7, ymm13
      vpshufb ymm12, ymm0, ymm15
      vpxor   ymm4, ymm5, ymm4
      vpmuludq ymm0, ymm6, ymm12
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm12
      vpaddq  ymm3, ymm1, ymm6
      vpaddq  ymm0, ymm4, ymm4
      vpxor   ymm2, ymm3, ymm2
      vpsrlq  ymm1, ymm4, 3Fh ; '?'
      vpxor   ymm1, ymm0, ymm1
      vpermq  ymm6, ymm1, 39h ; '9'
      vpaddq  ymm0, ymm2, ymm2
      vpsrlq  ymm1, ymm2, 3Fh ; '?'
      vpxor   ymm1, ymm0, ymm1
      vpermq  ymm8, ymm1, 39h ; '9'
      vpmuludq ymm0, ymm6, ymm10
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm6
      vpaddq  ymm7, ymm1, ymm10
      vpermq  ymm0, ymm9, 93h
      vpxor   ymm1, ymm0, ymm7
      vpermq  ymm4, ymm5, 4Eh ; 'N'
      vpermq  ymm2, ymm3, 4Eh ; 'N'
      vpshufd ymm5, ymm1, 0B1h
      vpmuludq ymm0, ymm4, ymm5
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm5
      vpaddq  ymm11, ymm1, ymm4
      vpxor   ymm0, ymm6, ymm11
      vpshufb ymm4, ymm0, ymm14
      vpmuludq ymm1, ymm8, ymm13
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm8
      vpaddq  ymm6, ymm1, ymm13
      vpermq  ymm0, ymm12, 93h
      vpxor   ymm1, ymm0, ymm6
      vpshufd ymm3, ymm1, 0B1h
      vpmuludq ymm0, ymm2, ymm3
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm10, ymm1, ymm2
      vpmuludq ymm1, ymm7, ymm4
      vpxor   ymm0, ymm8, ymm10
      vpshufb ymm9, ymm0, ymm14
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm2, ymm1, ymm7
      vpxor   ymm0, ymm5, ymm2
      vpshufb ymm8, ymm0, ymm15
      vmovdqu ymmword ptr [r11+rcx], ymm2
      vpmuludq ymm0, ymm11, ymm8
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm8
      vpaddq  ymm7, ymm1, ymm11
      vpxor   ymm5, ymm4, ymm7
      vpmuludq ymm0, ymm6, ymm9
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm9
      vpaddq  ymm2, ymm1, ymm6
      vpxor   ymm0, ymm3, ymm2
      vpshufb ymm6, ymm0, ymm15
      vmovdqu ymmword ptr [r9+rcx], ymm2
      vpmuludq ymm0, ymm6, ymm10
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm6
      vpaddq  ymm4, ymm1, ymm10
      vpaddq  ymm0, ymm5, ymm5
      vpxor   ymm3, ymm4, ymm9
      vpsrlq  ymm1, ymm5, 3Fh ; '?'
      vpxor   ymm1, ymm0, ymm1
      vpermq  ymm2, ymm1, 93h
      vpermq  ymm0, ymm7, 4Eh ; 'N'
      vmovdqu ymmword ptr [r14+rcx], ymm2
      vmovdqu ymmword ptr [rdi+rcx], ymm0
      vpermq  ymm1, ymm8, 39h ; '9'
      vpsrlq  ymm2, ymm3, 3Fh ; '?'
      vpaddq  ymm0, ymm3, ymm3
      vmovdqu ymmword ptr [rsi+rcx], ymm1
      vpxor   ymm1, ymm0, ymm2
      vpermq  ymm2, ymm1, 93h
    }
    ++v13;
    __asm
    {
      vpermq  ymm1, ymm6, 39h ; '9'
      vpermq  ymm0, ymm4, 4Eh ; 'N'
      vmovdqu ymmword ptr [r10+rcx], ymm1
      vmovdqu ymmword ptr [rbx+rcx], ymm2
      vmovdqu ymmword ptr [rdx+rcx], ymm0
    }
  }
  while ( v13 < 4 );
  _R13 = *(_QWORD *)((unsigned __int64)v272 & 0xFFFFFFFFFFFFFFE0uLL);
  _RAX = _RCX + 256;
  _RDX = _RCX;
  v143 = 4;
  do
  {
    __asm
    {
      vmovdqu ymm3, ymmword ptr [rax]
      vpmuludq ymm0, ymm3, ymmword ptr [rdx]
      vmovdqu ymm2, ymmword ptr [rax+100h]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm10, ymm1, ymmword ptr [rdx]
      vpxor   ymm0, ymm10, ymmword ptr [rax+200h]
      vpshufd ymm8, ymm0, 0B1h
      vpmuludq ymm0, ymm8, ymm2
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm8
      vpaddq  ymm9, ymm1, ymm2
      vmovdqu ymm2, ymmword ptr [rax+180h]
      vpxor   ymm0, ymm3, ymm9
      vmovdqu ymm3, ymmword ptr [rax+80h]
      vpshufb ymm4, ymm0, ymm14
      vpmuludq ymm0, ymm3, ymmword ptr [rax-80h]
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm7, ymm1, ymmword ptr [rax-80h]
      vpxor   ymm0, ymm7, ymmword ptr [rax+280h]
      vpshufd ymm5, ymm0, 0B1h
      vpmuludq ymm0, ymm2, ymm5
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm5
      vpaddq  ymm6, ymm1, ymm2
      vpmuludq ymm1, ymm4, ymm10
      vpxor   ymm0, ymm6, ymm3
      vpshufb ymm3, ymm0, ymm14
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm11, ymm1, ymm10
      vpmuludq ymm2, ymm7, ymm3
      vpxor   ymm0, ymm8, ymm11
      vpshufb ymm10, ymm0, ymm15
      vpmuludq ymm0, ymm10, ymm9
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm10
      vpaddq  ymm12, ymm1, ymm9
      vpxor   ymm0, ymm12, ymm4
      vpsrlq  ymm1, ymm0, 3Fh ; '?'
      vpaddq  ymm0, ymm0, ymm0
      vpxor   ymm4, ymm0, ymm1
      vpaddq  ymm0, ymm2, ymm2
      vpaddq  ymm1, ymm0, ymm3
      vpaddq  ymm7, ymm1, ymm7
      vpxor   ymm0, ymm7, ymm5
      vpshufb ymm5, ymm0, ymm15
      vpmuludq ymm0, ymm6, ymm5
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm5
      vpaddq  ymm6, ymm1, ymm6
      vpxor   ymm0, ymm3, ymm6
      vpsrlq  ymm1, ymm0, 3Fh ; '?'
      vpaddq  ymm0, ymm0, ymm0
      vpxor   ymm2, ymm0, ymm1
      vpblendd ymm0, ymm4, ymm2, 0CCh
      vpermq  ymm8, ymm0, 0B1h
      vpblendd ymm3, ymm4, ymm2, 33h ; '3'
      vpermq  ymm4, ymm3, 0B1h
      vpblendd ymm3, ymm10, ymm5, 33h ; '3'
      vpmuludq ymm0, ymm11, ymm4
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm9, ymm1, ymm11
      vpblendd ymm0, ymm10, ymm5, 0CCh
      vpermq  ymm1, ymm0, 0B1h
      vpxor   ymm2, ymm1, ymm9
      vpshufd ymm5, ymm2, 0B1h
      vpmuludq ymm0, ymm5, ymm6
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm5
      vpaddq  ymm6, ymm1, ymm6
      vpxor   ymm0, ymm4, ymm6
      vpmuludq ymm1, ymm7, ymm8
      vpshufb ymm4, ymm0, ymm14
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm8
      vpaddq  ymm10, ymm1, ymm7
      vpermq  ymm0, ymm3, 0B1h
      vpxor   ymm1, ymm0, ymm10
    }
    _RAX += 32;
    _RDX += 32;
    __asm
    {
      vpshufd ymm7, ymm1, 0B1h
      vpmuludq ymm0, ymm7, ymm12
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm7
      vpaddq  ymm11, ymm1, ymm12
      vpmuludq ymm1, ymm9, ymm4
      vpxor   ymm0, ymm8, ymm11
      vpshufb ymm8, ymm0, ymm14
      vpaddq  ymm0, ymm1, ymm1
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm2, ymm1, ymm9
      vpxor   ymm0, ymm5, ymm2
      vpshufb ymm9, ymm0, ymm15
      vmovdqu ymmword ptr [rdx-20h], ymm2
      vpmuludq ymm0, ymm6, ymm9
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm9
      vpaddq  ymm6, ymm1, ymm6
      vpxor   ymm0, ymm4, ymm6
      vpsrlq  ymm1, ymm0, 3Fh ; '?'
      vpaddq  ymm0, ymm0, ymm0
      vpxor   ymm5, ymm0, ymm1
      vpmuludq ymm2, ymm10, ymm8
      vpaddq  ymm0, ymm2, ymm2
      vpaddq  ymm1, ymm0, ymm8
      vpaddq  ymm3, ymm1, ymm10
      vpxor   ymm0, ymm3, ymm7
      vpshufb ymm4, ymm0, ymm15
      vmovdqu ymmword ptr [rax-0A0h], ymm3
      vpmuludq ymm0, ymm11, ymm4
      vpaddq  ymm0, ymm0, ymm0
      vpaddq  ymm1, ymm0, ymm4
      vpaddq  ymm3, ymm1, ymm11
      vpxor   ymm0, ymm3, ymm8
      vpsrlq  ymm1, ymm0, 3Fh ; '?'
      vpaddq  ymm0, ymm0, ymm0
      vpxor   ymm2, ymm0, ymm1
      vpblendd ymm1, ymm5, ymm2, 0CCh
      vpermq  ymm0, ymm1, 0B1h
      vmovdqu ymmword ptr [rax-20h], ymm0
      vpblendd ymm2, ymm5, ymm2, 33h ; '3'
      vpermq  ymm1, ymm2, 0B1h
      vpblendd ymm0, ymm9, ymm4, 33h ; '3'
      vmovdqu ymmword ptr [rax+60h], ymm1
      vpermq  ymm1, ymm0, 0B1h
      vpblendd ymm2, ymm9, ymm4, 0CCh
      vpermq  ymm0, ymm2, 0B1h
      vmovdqu ymmword ptr [rax+260h], ymm0
      vmovdqu ymmword ptr [rax+0E0h], ymm3
      vmovdqu ymmword ptr [rax+160h], ymm6
      vmovdqu ymmword ptr [rax+1E0h], ymm1
    }
    --v143;
  }
  while ( v143 );
  do
  {
    __asm
    {
      vmovdqu ymm0, ymmword ptr [r12+rcx]
      vpxor   ymm1, ymm0, ymmword ptr [rcx]
    }
    v270 = v3++;
    result = 32 * v270;
    __asm { vmovdqu ymmword ptr [rcx], ymm1 }
    _RCX += 32;
    __asm { vmovdqu ymmword ptr [rax+r13], ymm1 }
  }
  while ( v3 < 0x20 );
  __asm { vzeroupper }
  return result;
}

