// RVA 0x46b090  size 2402 B  kind function
// class -
// symbol sub_1E5DD06B090  category unclassified
// body is Hex-Rays output, unmodified: 0046b090.c
// RVA 0x46B090  EA 0x1E5DD06B090  size 2402
// name sub_1E5DD06B090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06B090(__int64 _RCX, __int64 _RDX, __int64 _R8)
{
  unsigned int v3; // r15d
  unsigned int v4; // r10d
  unsigned int v13; // r13d
  __int64 v157; // rsi
  unsigned int v308; // eax
  __int64 result; // rax
  __int64 v310; // [rsp+48h] [rbp+0h] BYREF

  v3 = 0;
  v4 = 0;
  _R12 = ((unsigned __int64)&v310 & 0xFFFFFFFFFFFFFFC0uLL) + 64 - _RCX;
  _R9 = _RCX;
  do
  {
    __asm { vmovdqu32 zmm0, zmmword ptr [r9] }
    _R9 += 64;
    _RAX = v4++ << 6;
    __asm
    {
      vmovdqu32 zmm1, zmmword ptr [rax+rdx]
      vpxord  zmm2, zmm0, zmm1
      vmovdqu32 zmmword ptr [r9-40h], zmm2
      vmovdqu32 zmm0, zmmword ptr [rax+r8]
      vpxord  zmm1, zmm2, zmm0
      vmovdqu32 zmmword ptr [r12+r9-40h], zmm1
    }
  }
  while ( v4 < 0x10 );
  v13 = 0;
  do
  {
    _R14 = (unsigned __int64)(8 * v13 + 2) << 6;
    _RSI = (unsigned __int64)(8 * v13) << 6;
    _RDI = (unsigned __int64)(8 * v13 + 3) << 6;
    _RBX = (unsigned __int64)(8 * v13 + 1) << 6;
    __asm
    {
      vmovdqu32 zmm1, zmmword ptr [r14+rcx]
      vmovdqu32 zmm0, zmmword ptr [rsi+rcx]
      vshufi64x2 zmm2, zmm0, zmm1, 44h ; 'D'
      vshufi64x2 zmm11, zmm0, zmm1, 0EEh
      vmovdqu32 zmm1, zmmword ptr [rdi+rcx]
      vmovdqu32 zmm0, zmmword ptr [rbx+rcx]
      vshufi64x2 zmm8, zmm0, zmm1, 0EEh
      vshufi64x2 zmm9, zmm0, zmm1, 44h ; 'D'
    }
    _R11 = (unsigned __int64)(8 * v13 + 6) << 6;
    _R10 = (unsigned __int64)(8 * v13 + 4) << 6;
    _R9 = (unsigned __int64)(8 * v13 + 7) << 6;
    _RDX = (unsigned __int64)(8 * v13 + 5) << 6;
    __asm
    {
      vmovdqu32 zmm1, zmmword ptr [r11+rcx]
      vmovdqu32 zmm0, zmmword ptr [r10+rcx]
      vshufi64x2 zmm10, zmm0, zmm1, 0EEh
      vshufi64x2 zmm4, zmm0, zmm1, 44h ; 'D'
      vmovdqu32 zmm1, zmmword ptr [r9+rcx]
      vmovdqu32 zmm0, zmmword ptr [rdx+rcx]
      vshufi64x2 zmm3, zmm0, zmm1, 0EEh
      vshufi64x2 zmm5, zmm0, zmm1, 44h ; 'D'
      vpmuludq zmm0, zmm2, zmm11
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm2, zmm11
      vpaddq  zmm6, zmm0, zmm1
      vpmuludq zmm2, zmm4, zmm10
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm4, zmm10
      vpaddq  zmm7, zmm0, zmm1
      vpxord  zmm0, zmm3, zmm7
      vpxord  zmm1, zmm8, zmm6
      vprorq  zmm4, zmm1, 20h ; ' '
      vprorq  zmm8, zmm0, 20h ; ' '
      vpmuludq zmm1, zmm9, zmm4
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm9, zmm4
      vpaddq  zmm3, zmm0, zmm2
      vpmuludq zmm1, zmm5, zmm8
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm5, zmm8
      vpaddq  zmm9, zmm0, zmm2
      vpxord  zmm1, zmm11, zmm3
      vprorq  zmm5, zmm1, 18h
      vpxord  zmm0, zmm10, zmm9
      vprorq  zmm10, zmm0, 18h
      vpmuludq zmm2, zmm7, zmm10
      vpmuludq zmm0, zmm6, zmm5
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm6, zmm5
      vpaddq  zmm12, zmm0, zmm1
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm7, zmm10
      vpaddq  zmm13, zmm0, zmm1
      vpxord  zmm1, zmm4, zmm12
      vprorq  zmm7, zmm1, 10h
      vpmuludq zmm1, zmm3, zmm7
      vpaddq  zmm2, zmm1, zmm1
      vpxord  zmm0, zmm8, zmm13
      vprorq  zmm14, zmm0, 10h
      vpaddq  zmm0, zmm3, zmm7
      vpaddq  zmm4, zmm0, zmm2
      vpmuludq zmm1, zmm9, zmm14
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm9, zmm14
      vpxord  zmm1, zmm5, zmm4
      vpaddq  zmm3, zmm0, zmm2
      vprorq  zmm0, zmm1, 3Fh ; '?'
      vpermq  zmm15, zmm0, 39h ; '9'
      vpxord  zmm1, zmm10, zmm3
      vprorq  zmm0, zmm1, 3Fh ; '?'
      vpermq  zmm11, zmm0, 39h ; '9'
      vpermq  zmm5, zmm4, 4Eh ; 'N'
      vpermq  zmm6, zmm3, 4Eh ; 'N'
      vpmuludq zmm0, zmm12, zmm15
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm12, zmm15
      vpaddq  zmm9, zmm0, zmm1
      vpmuludq zmm2, zmm13, zmm11
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm13, zmm11
      vpaddq  zmm10, zmm0, zmm1
      vpermq  zmm1, zmm7, 93h
      vpxord  zmm0, zmm1, zmm9
      vprorq  zmm8, zmm0, 20h ; ' '
      vpermq  zmm1, zmm14, 93h
      vpxord  zmm0, zmm1, zmm10
      vprorq  zmm4, zmm0, 20h ; ' '
      vpmuludq zmm1, zmm5, zmm8
      vpaddq  zmm2, zmm1, zmm1
      vpmuludq zmm1, zmm6, zmm4
      vpaddq  zmm0, zmm5, zmm8
      vpaddq  zmm7, zmm0, zmm2
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm6, zmm4
      vpaddq  zmm5, zmm0, zmm2
      vpxord  zmm0, zmm11, zmm5
      vprorq  zmm6, zmm0, 18h
      vpxord  zmm1, zmm15, zmm7
      vprorq  zmm3, zmm1, 18h
      vpmuludq zmm0, zmm9, zmm3
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm9, zmm3
      vpaddq  zmm11, zmm0, zmm1
      vpmuludq zmm2, zmm10, zmm6
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm10, zmm6
      vpaddq  zmm12, zmm0, zmm1
      vpxord  zmm0, zmm4, zmm12
      vpxord  zmm1, zmm8, zmm11
      vprorq  zmm9, zmm1, 10h
      vprorq  zmm8, zmm0, 10h
      vpmuludq zmm1, zmm7, zmm9
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm7, zmm9
      vpaddq  zmm4, zmm0, zmm2
      vpmuludq zmm1, zmm5, zmm8
      vpaddq  zmm2, zmm1, zmm1
      vpxord  zmm1, zmm3, zmm4
      vpaddq  zmm0, zmm5, zmm8
      vpaddq  zmm5, zmm0, zmm2
      vprorq  zmm2, zmm1, 3Fh ; '?'
      vpxord  zmm0, zmm6, zmm5
      vprorq  zmm3, zmm0, 3Fh ; '?'
      vpermq  zmm1, zmm2, 93h
      vshufi64x2 zmm0, zmm11, zmm1, 44h ; 'D'
      vshufi64x2 zmm1, zmm11, zmm1, 0EEh
      vmovdqu32 zmmword ptr [r14+rcx], zmm1
      vmovdqu32 zmmword ptr [rsi+rcx], zmm0
      vpermq  zmm6, zmm3, 93h
      vpermq  zmm4, zmm4, 4Eh ; 'N'
      vpermq  zmm2, zmm9, 39h ; '9'
      vshufi64x2 zmm1, zmm4, zmm2, 0EEh
      vshufi64x2 zmm0, zmm4, zmm2, 44h ; 'D'
      vmovdqu32 zmmword ptr [rdi+rcx], zmm1
      vmovdqu32 zmmword ptr [rbx+rcx], zmm0
      vshufi64x2 zmm1, zmm12, zmm6, 0EEh
      vshufi64x2 zmm0, zmm12, zmm6, 44h ; 'D'
      vpermq  zmm7, zmm5, 4Eh ; 'N'
      vpermq  zmm3, zmm8, 39h ; '9'
      vmovdqu32 zmmword ptr [r11+rcx], zmm1
      vmovdqu32 zmmword ptr [r10+rcx], zmm0
    }
    ++v13;
    __asm
    {
      vshufi64x2 zmm1, zmm7, zmm3, 0EEh
      vshufi64x2 zmm0, zmm7, zmm3, 44h ; 'D'
      vmovdqu32 zmmword ptr [r9+rcx], zmm1
      vmovdqu32 zmmword ptr [rdx+rcx], zmm0
    }
  }
  while ( v13 < 2 );
  __asm { vmovdqu32 zmm15, zmmword ptr cs:byte_1E5DD1C9700 }
  _RDI = _RCX;
  _RBX = _RCX + 256;
  v157 = 2;
  do
  {
    __asm
    {
      vmovdqu32 zmm1, zmmword ptr [rbx-80h]
      vmovdqu32 zmm3, zmmword ptr [rbx+280h]
      vmovdqu32 zmm0, zmmword ptr [rdi]
      vshufi64x2 zmm2, zmm0, zmm1, 0EEh
      vshufi64x2 zmm0, zmm0, zmm1, 44h ; 'D'
      vmovdqu32 zmm1, zmmword ptr [rbx+80h]
      vpermq  zmm6, zmm15, zmm0
      vmovdqu32 zmm0, zmmword ptr [rbx]
      vpermq  zmm8, zmm15, zmm2
      vshufi64x2 zmm2, zmm0, zmm1, 0EEh
      vshufi64x2 zmm0, zmm0, zmm1, 44h ; 'D'
      vmovdqu32 zmm1, zmmword ptr [rbx+180h]
      vpermq  zmm11, zmm15, zmm0
      vmovdqu32 zmm0, zmmword ptr [rbx+100h]
      vpermq  zmm12, zmm15, zmm2
      vshufi64x2 zmm2, zmm0, zmm1, 0EEh
      vshufi64x2 zmm0, zmm0, zmm1, 44h ; 'D'
      vpermq  zmm5, zmm15, zmm0
      vpermq  zmm7, zmm15, zmm2
      vmovdqu32 zmm2, zmmword ptr [rbx+200h]
      vshufi64x2 zmm4, zmm2, zmm3, 0EEh
      vpmuludq zmm0, zmm6, zmm11
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm6, zmm11
      vpaddq  zmm10, zmm0, zmm1
      vpmuludq zmm0, zmm8, zmm12
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm8, zmm12
      vpaddq  zmm9, zmm0, zmm1
      vshufi64x2 zmm1, zmm2, zmm3, 44h ; 'D'
      vpermq  zmm0, zmm15, zmm1
      vpxord  zmm2, zmm0, zmm10
      vprorq  zmm8, zmm2, 20h ; ' '
      vpermq  zmm0, zmm15, zmm4
      vpxord  zmm1, zmm0, zmm9
      vprorq  zmm6, zmm1, 20h ; ' '
      vpmuludq zmm0, zmm5, zmm8
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm5, zmm8
      vpaddq  zmm4, zmm0, zmm1
      vpmuludq zmm0, zmm7, zmm6
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm7, zmm6
      vpaddq  zmm3, zmm0, zmm1
      vpxord  zmm1, zmm11, zmm4
      vprorq  zmm7, zmm1, 18h
      vpxord  zmm0, zmm12, zmm3
      vprorq  zmm5, zmm0, 18h
      vpmuludq zmm1, zmm10, zmm7
      vpaddq  zmm2, zmm1, zmm1
      vpmuludq zmm1, zmm9, zmm5
      vpaddq  zmm0, zmm10, zmm7
      vpaddq  zmm11, zmm0, zmm2
      vpaddq  zmm2, zmm1, zmm1
      vpaddq  zmm0, zmm9, zmm5
      vpaddq  zmm12, zmm0, zmm2
      vpxord  zmm0, zmm8, zmm11
      vprorq  zmm9, zmm0, 10h
      vpxord  zmm1, zmm6, zmm12
      vprorq  zmm8, zmm1, 10h
      vpmuludq zmm0, zmm4, zmm9
      vpaddq  zmm1, zmm0, zmm0
      vpmuludq zmm2, zmm3, zmm8
      vpaddq  zmm0, zmm4, zmm9
      vpaddq  zmm4, zmm0, zmm1
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm3, zmm8
      vpaddq  zmm3, zmm0, zmm1
      vpxord  zmm0, zmm7, zmm4
      vprorq  zmm1, zmm0, 3Fh ; '?'
      vpermq  zmm14, zmm1, 39h ; '9'
      vpxord  zmm0, zmm5, zmm3
      vprorq  zmm1, zmm0, 3Fh ; '?'
      vpmuludq zmm0, zmm11, zmm14
      vpermq  zmm13, zmm1, 39h ; '9'
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm11, zmm14
      vpaddq  zmm10, zmm0, zmm1
      vpermq  zmm5, zmm4, 4Eh ; 'N'
      vpermq  zmm6, zmm3, 4Eh ; 'N'
      vpmuludq zmm2, zmm12, zmm13
    }
    _RBX += 64;
    _RDI += 64;
    __asm
    {
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm12, zmm13
      vpaddq  zmm11, zmm0, zmm1
      vpermq  zmm1, zmm9, 93h
      vpxord  zmm0, zmm1, zmm10
      vprorq  zmm9, zmm0, 20h ; ' '
      vpermq  zmm0, zmm8, 93h
      vpxord  zmm1, zmm0, zmm11
      vprorq  zmm4, zmm1, 20h ; ' '
      vpmuludq zmm0, zmm5, zmm9
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm5, zmm9
      vpaddq  zmm7, zmm0, zmm1
      vpmuludq zmm2, zmm6, zmm4
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm6, zmm4
      vpaddq  zmm8, zmm0, zmm1
      vpxord  zmm1, zmm13, zmm8
      vprorq  zmm5, zmm1, 18h
      vpmuludq zmm2, zmm11, zmm5
      vpxord  zmm0, zmm14, zmm7
      vprorq  zmm3, zmm0, 18h
      vpmuludq zmm0, zmm10, zmm3
      vpaddq  zmm1, zmm0, zmm0
      vpaddq  zmm0, zmm10, zmm3
      vpaddq  zmm12, zmm0, zmm1
      vpaddq  zmm1, zmm2, zmm2
      vpaddq  zmm0, zmm11, zmm5
      vpaddq  zmm10, zmm0, zmm1
      vpxord  zmm1, zmm9, zmm12
      vprorq  zmm11, zmm1, 10h
      vpxord  zmm0, zmm4, zmm10
      vprorq  zmm13, zmm0, 10h
      vpmuludq zmm0, zmm7, zmm11
      vpaddq  zmm1, zmm0, zmm0
      vpmuludq zmm2, zmm8, zmm13
      vpaddq  zmm0, zmm7, zmm11
      vpaddq  zmm7, zmm0, zmm1
      vpaddq  zmm1, zmm2, zmm2
      vpxord  zmm2, zmm3, zmm7
      vpaddq  zmm0, zmm8, zmm13
      vpaddq  zmm4, zmm0, zmm1
      vprorq  zmm1, zmm2, 3Fh ; '?'
      vpxord  zmm0, zmm5, zmm4
      vpermq  zmm5, zmm1, 93h
      vprorq  zmm3, zmm0, 3Fh ; '?'
      vpermq  zmm2, zmm15, zmm12
      vpermq  zmm6, zmm3, 93h
      vpermq  zmm3, zmm15, zmm5
      vpermq  zmm1, zmm15, zmm10
      vshufi64x2 zmm0, zmm2, zmm1, 44h ; 'D'
      vshufi64x2 zmm1, zmm2, zmm1, 0EEh
      vmovdqu32 zmmword ptr [rbx-0C0h], zmm1
      vmovdqu32 zmmword ptr [rdi-40h], zmm0
      vpermq  zmm1, zmm15, zmm6
      vshufi64x2 zmm0, zmm3, zmm1, 44h ; 'D'
      vshufi64x2 zmm1, zmm3, zmm1, 0EEh
      vmovdqu32 zmmword ptr [rbx+40h], zmm1
      vmovdqu32 zmmword ptr [rbx-40h], zmm0
      vpermq  zmm8, zmm7, 4Eh ; 'N'
      vpermq  zmm2, zmm15, zmm8
      vpermq  zmm9, zmm4, 4Eh ; 'N'
      vpermq  zmm1, zmm15, zmm9
      vshufi64x2 zmm0, zmm2, zmm1, 44h ; 'D'
      vshufi64x2 zmm1, zmm2, zmm1, 0EEh
      vmovdqu32 zmmword ptr [rbx+140h], zmm1
      vmovdqu32 zmmword ptr [rbx+0C0h], zmm0
      vpermq  zmm1, zmm13, 39h ; '9'
      vpermq  zmm0, zmm11, 39h ; '9'
      vpermq  zmm2, zmm15, zmm1
      vpermq  zmm3, zmm15, zmm0
      vshufi64x2 zmm0, zmm3, zmm2, 44h ; 'D'
      vshufi64x2 zmm1, zmm3, zmm2, 0EEh
      vmovdqu32 zmmword ptr [rbx+1C0h], zmm0
      vmovdqu32 zmmword ptr [rbx+240h], zmm1
    }
    --v157;
  }
  while ( v157 );
  do
  {
    __asm
    {
      vmovdqu32 zmm0, zmmword ptr [rcx]
      vpxord  zmm1, zmm0, zmmword ptr [rcx+r12]
    }
    v308 = v3++;
    result = v308 << 6;
    __asm { vmovdqu32 zmmword ptr [rcx], zmm1 }
    _RCX += 64;
    __asm { vmovdqu32 zmmword ptr [rax+r8], zmm1 }
  }
  while ( v3 < 0x10 );
  __asm { vzeroupper }
  return result;
}

