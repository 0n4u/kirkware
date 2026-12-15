// RVA 0x476fd0  size 1238 B  kind function
// class -
// symbol sub_1E5DD076FD0  category unclassified
// body is Hex-Rays output, unmodified: 00476fd0.c
// RVA 0x476FD0  EA 0x1E5DD076FD0  size 1238
// name sub_1E5DD076FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD076FD0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  const __m128i *v13; // r10
  __int64 v14; // rbx
  __int64 v18; // r8
  __int64 v20; // rdx
  const __m128i *v25; // rcx
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  const __m128i *v54; // rcx
  __m128 v83; // xmm2
  __m128 v85; // xmm9
  __int64 v87; // rcx
  __int64 v88; // r9
  __int64 v89; // rcx
  __int128 v91; // [rsp+58h] [rbp+0h] BYREF

  _RBP = (__m128i *)((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL);
  *(_QWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80) = a3;
  sub_1E5DD077D40(a9, a8, (unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL);
  v14 = 0;
  _XMM5 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 16));
  _XMM9 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 112));
  _XMM13 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 96));
  v18 = 32LL - (_QWORD)v13;
  _XMM14 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 80));
  v20 = 0;
  _XMM10 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 64));
  _XMM12 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 48));
  _XMM15 = _mm_load_si128((const __m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 32));
  _XMM11 = _mm_load_si128((const __m128i *)((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL));
  *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = _XMM5;
  if ( a7 >= 0x40 )
  {
    v25 = v13 + 2;
    do
    {
      v26 = (__m128)_mm_loadu_si128(v25);
      v20 += 4;
      v27 = (__m128)_mm_loadu_si128(v25 - 2);
      v28 = (__m128)_mm_loadu_si128(v25 - 1);
      v25 += 4;
      __asm { aesenc  xmm5, xmm15 }
      _XMM6 = _XMM11;
      _XMM4 = _XMM10;
      _XMM8 = _XMM13;
      _XMM7 = _XMM15;
      _XMM3 = _XMM14;
      __asm { aesenc  xmm6, [rbp+1D0h+var_110] }
      _XMM15 = _XMM6;
      __asm
      {
        aesenc  xmm8, xmm9
        aesenc  xmm9, xmm11
      }
      _XMM1 = _mm_xor_ps(v27, _XMM9);
      _XMM11 = _XMM8;
      __asm
      {
        aesenc  xmm7, xmm12
        aesenc  xmm12, xmm10
      }
      _XMM2 = _mm_xor_ps(v28, _XMM12);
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
      *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = _XMM5;
      *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM5;
      __asm { aesenc  xmm11, xmm1 }
      _XMM11 = (__m128i)_mm_xor_ps(_XMM11, v26);
      __asm { aesenc  xmm10, xmm2 }
      _XMM10 = (__m128i)_mm_xor_ps(_XMM10, (__m128)_mm_loadu_si128(v25 - 3));
      __asm
      {
        aesenc  xmm9, xmm8
        aesenc  xmm13, xmm3
        aesenc  xmm14, xmm4
        aesenc  xmm12, xmm7
      }
    }
    while ( (unsigned __int64)v25->m128i_u64 + v18 <= a7 );
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM9;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = _XMM10;
    *_RBP = _XMM11;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM12;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM13;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM14;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM15;
  }
  if ( v20 * 16 + 32 <= a7 )
  {
    v54 = &v13[v20];
    do
    {
      _XMM2 = _XMM9;
      v54 += 2;
      _XMM0 = _XMM14;
      __asm { aesenc  xmm0, xmm13 }
      _XMM9 = _XMM13;
      _XMM1 = _XMM12;
      _XMM13 = _XMM0;
      v20 += 2;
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
      *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM0;
      _XMM5 = _XMM0;
      __asm { aesenc  xmm1, xmm10 }
      __asm { aesenc  xmm9, xmm2 }
      _XMM10 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(v54 - 1), _XMM1);
      __asm { aesenc  xmm2, xmm11 }
      _XMM11 = (__m128i)_mm_xor_ps(_XMM2, (__m128)_mm_loadu_si128(v54 - 2));
    }
    while ( (unsigned __int64)v54->m128i_u64 + v18 <= a7 );
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM9;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = _XMM10;
    *_RBP = _XMM11;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM12;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM13;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM14;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM15;
    *(__m128i *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC0) = _XMM0;
  }
  if ( (a7 & 0x1F) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = 0;
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = 0;
    memmove(&_RBP[10], &v13[v20], a7 & 0x1F);
    _XMM0 = _XMM13;
    _XMM1 = _XMM14;
    __asm { aesenc  xmm0, xmm9 }
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x70) = _XMM0;
    _XMM2 = _XMM12;
    __asm { aesenc  xmm1, xmm13 }
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x60) = _XMM1;
    _XMM0 = _XMM10;
    _XMM1 = _mm_load_si128(_RBP + 12);
    __asm { aesenc  xmm0, xmm14 }
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = _XMM0;
    _XMM0 = _XMM15;
    __asm { aesenc  xmm0, xmm12 }
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = _XMM0;
    _XMM0 = _XMM11;
    __asm
    {
      aesenc  xmm0, [rbp+1D0h+var_110]
      aesenc  xmm2, xmm10
    }
    v83 = _mm_xor_ps(_XMM2, *(__m128 *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0));
    __asm { aesenc  xmm9, xmm11 }
    v85 = _mm_xor_ps(_XMM9, *(__m128 *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0));
    __asm { aesenc  xmm1, xmm15 }
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = _XMM0;
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = _XMM1;
    *_RBP = (__m128i)v85;
    *(__m128 *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v83;
  }
  if ( a5 >= 0x20 )
  {
    v87 = a1;
    v88 = a4 - a1;
    do
    {
      sub_1E5DD077C30(v87, v88 + v87, (unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL);
      v87 = v89 + 32;
      v14 += 32;
    }
    while ( 32 - a1 + v87 <= a5 );
  }
  if ( (a5 & 0x1F) != 0 )
  {
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA0) = 0;
    *(_OWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0xB0) = 0;
    memmove(&_RBP[10], (const void *)(a4 + v14), a5 & 0x1F);
    sub_1E5DD077C30(&_RBP[12], &_RBP[10], (unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL);
    memmove((void *)(a1 + v14), &_RBP[12], a5 & 0x1F);
  }
  sub_1E5DD077F20(
    a2,
    *(_QWORD *)(((unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL) + 0x80),
    a7,
    a5,
    (unsigned __int64)&v91 & 0xFFFFFFFFFFFFFFE0uLL);
  return 0;
}

