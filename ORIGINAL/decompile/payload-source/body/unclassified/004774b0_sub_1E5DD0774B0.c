// RVA 0x4774b0  size 1310 B  kind function
// class -
// symbol sub_1E5DD0774B0  category unclassified
// body is Hex-Rays output, unmodified: 004774b0.c
// RVA 0x4774B0  EA 0x1E5DD0774B0  size 1310
// name sub_1E5DD0774B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0774B0(
        char *a1,
        __int64 a2,
        size_t a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const __m128i *v14; // r9
  __int64 v15; // rdi
  unsigned __int64 v17; // rbx
  __int64 v20; // r8
  __int64 v22; // rdx
  const __m128i *v27; // rcx
  __m128 v28; // xmm0
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  const __m128i *v56; // rcx
  __m128 v85; // xmm2
  __m128 v87; // xmm9
  char *v89; // rcx
  __int64 v90; // r9
  __int64 v91; // rcx
  __m128i *v92; // rcx
  unsigned int v93; // ebx
  unsigned int v94; // eax
  __int128 v96; // [rsp+58h] [rbp+0h] BYREF

  _RBP = (__m128i *)((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
  sub_1E5DD077D40(a9, a8, (unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
  v15 = 0;
  _XMM5 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 16));
  v17 = 32;
  _XMM9 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 112));
  _XMM13 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 96));
  v20 = 32LL - (_QWORD)v14;
  _XMM14 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 80));
  v22 = 0;
  _XMM10 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 64));
  _XMM12 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 48));
  _XMM15 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 32));
  _XMM11 = _mm_load_si128((const __m128i *)((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL));
  *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _XMM5;
  if ( a7 >= 0x40 )
  {
    v27 = v14 + 2;
    do
    {
      v28 = (__m128)_mm_loadu_si128(v27);
      v22 += 4;
      v29 = (__m128)_mm_loadu_si128(v27 - 2);
      v30 = (__m128)_mm_loadu_si128(v27 - 1);
      v27 += 4;
      __asm { aesenc  xmm5, xmm15 }
      _XMM6 = _XMM11;
      _XMM4 = _XMM10;
      _XMM8 = _XMM13;
      _XMM7 = _XMM15;
      _XMM3 = _XMM14;
      __asm { aesenc  xmm6, [rbp+1B0h+var_130] }
      _XMM15 = _XMM6;
      __asm
      {
        aesenc  xmm8, xmm9
        aesenc  xmm9, xmm11
      }
      _XMM1 = _mm_xor_ps(v29, _XMM9);
      _XMM11 = _XMM8;
      __asm
      {
        aesenc  xmm7, xmm12
        aesenc  xmm12, xmm10
      }
      _XMM2 = _mm_xor_ps(v30, _XMM12);
      _XMM12 = _XMM5;
      _XMM10 = _XMM7;
      __asm { aesenc  xmm3, xmm13 }
      _XMM9 = _XMM3;
      __asm { aesenc  xmm4, xmm14 }
      _XMM13 = _XMM4;
      _XMM14 = _XMM2;
      __asm { aesenc  xmm15, xmm5 }
      _XMM5 = _XMM1;
      __asm { aesenc  xmm5, xmm6 }
      *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _XMM5;
      *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM5;
      __asm { aesenc  xmm11, xmm1 }
      _XMM11 = (__m128i)_mm_xor_ps(_XMM11, v28);
      __asm { aesenc  xmm10, xmm2 }
      _XMM10 = (__m128i)_mm_xor_ps(_XMM10, (__m128)_mm_loadu_si128(v27 - 3));
      __asm
      {
        aesenc  xmm9, xmm8
        aesenc  xmm13, xmm3
        aesenc  xmm14, xmm4
        aesenc  xmm12, xmm7
      }
    }
    while ( (unsigned __int64)v27->m128i_u64 + v20 <= a7 );
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM9;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = _XMM10;
    *_RBP = _XMM11;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM12;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM13;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM14;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM15;
  }
  if ( v22 * 16 + 32 <= a7 )
  {
    v56 = &v14[v22];
    do
    {
      _XMM2 = _XMM9;
      v56 += 2;
      _XMM0 = _XMM14;
      __asm { aesenc  xmm0, xmm13 }
      _XMM9 = _XMM13;
      _XMM1 = _XMM12;
      _XMM13 = _XMM0;
      v22 += 2;
      _XMM0 = _XMM10;
      __asm { aesenc  xmm0, xmm14 }
      _XMM14 = _XMM0;
      _XMM0 = _XMM15;
      __asm { aesenc  xmm0, xmm12 }
      _XMM12 = _XMM0;
      _XMM0 = _XMM5;
      __asm { aesenc  xmm0, xmm15 }
      _XMM15 = _XMM0;
      _XMM0 = _XMM11;
      __asm { aesenc  xmm0, xmm5 }
      *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM0;
      _XMM5 = _XMM0;
      __asm { aesenc  xmm1, xmm10 }
      __asm { aesenc  xmm9, xmm2 }
      _XMM10 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(v56 - 1), _XMM1);
      __asm { aesenc  xmm2, xmm11 }
      _XMM11 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128(v56 - 2));
    }
    while ( (unsigned __int64)v56->m128i_u64 + v20 <= a7 );
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM9;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = _XMM10;
    *_RBP = _XMM11;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM12;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM13;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM14;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM15;
    *(__m128i *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = _XMM0;
  }
  if ( (a7 & 0x1F) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = 0;
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = 0;
    memmove(&_RBP[10], &v14[v22], a7 & 0x1F);
    _XMM0 = _XMM13;
    _XMM1 = _XMM14;
    __asm { aesenc  xmm0, xmm9 }
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM0;
    _XMM2 = _XMM12;
    __asm { aesenc  xmm1, xmm13 }
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM1;
    _XMM0 = _XMM10;
    _XMM1 = _mm_load_si128(_RBP + 8);
    __asm { aesenc  xmm0, xmm14 }
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM0;
    _XMM0 = _XMM15;
    __asm { aesenc  xmm0, xmm12 }
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM0;
    _XMM0 = _XMM11;
    __asm
    {
      aesenc  xmm0, [rbp+1B0h+var_130]
      aesenc  xmm2, xmm10
    }
    v85 = _mm_xor_ps(_XMM2, *(__m128 *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0));
    __asm { aesenc  xmm9, xmm11 }
    v87 = _mm_xor_ps(_XMM9, *(__m128 *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0));
    __asm { aesenc  xmm1, xmm15 }
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM0;
    *(_OWORD *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM1;
    *_RBP = (__m128i)v87;
    *(__m128 *)(((unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v85;
  }
  if ( a1 )
  {
    if ( a3 >= 0x20 )
    {
      v89 = a1;
      v90 = a2 - (_QWORD)a1;
      do
      {
        sub_1E5DD0779D0(v89, &v89[v90], (unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
        v89 = (char *)(v91 + 32);
        v15 += 32;
      }
      while ( (unsigned __int64)&v89[32LL - (_QWORD)a1] <= a3 );
    }
  }
  else if ( a3 >= 0x20 )
  {
    do
    {
      sub_1E5DD0779D0(&_RBP[8], v17 + a2 - 32, (unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
      v15 += 32;
      v17 += 32LL;
    }
    while ( v17 <= a3 );
  }
  if ( (a3 & 0x1F) != 0 )
  {
    v92 = (__m128i *)&a1[v15];
    if ( !a1 )
      v92 = _RBP + 8;
    sub_1E5DD077AE0(v92, a2 + v15, a3 & 0x1F, (unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  sub_1E5DD077F20((_DWORD)_RBP + 160, a5, a7, a3, (unsigned __int64)&v96 & 0xFFFFFFFFFFFFFFE0uLL);
  v93 = -1;
  if ( a5 == 16 )
  {
    v94 = sub_1E5DD05CF50((__int64)_RBP[10].m128i_i64, a4);
    goto LABEL_26;
  }
  if ( a5 == 32 )
  {
    v94 = sub_1E5DD05CFA0((__int64)_RBP[10].m128i_i64, a4);
LABEL_26:
    v93 = v94;
    if ( !v94 )
      return v93;
  }
  if ( a1 )
    memset(a1, 0, a3);
  return v93;
}

