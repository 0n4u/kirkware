// RVA 0x45eb80  size 1058 B  kind function
// class -
// symbol sub_1E5DD05EB80  category unclassified
// body is Hex-Rays output, unmodified: 0045eb80.c
// RVA 0x45EB80  EA 0x1E5DD05EB80  size 1058
// name sub_1E5DD05EB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05EB80(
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
  const __m128i *v13; // r9
  __int64 v14; // rbx
  __int64 v16; // rcx
  const __m128i *v22; // r8
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  unsigned __int64 v44; // rax
  __m128 v55; // xmm0
  __int64 v68; // r10
  char *v69; // r9
  __int64 v70; // rax
  __int64 v71; // r9
  unsigned __int64 v72; // rax
  __m128 *v73; // rcx
  unsigned int v74; // ebx
  unsigned int v75; // eax
  __m128 v77; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v78; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v79; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v80; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v81; // [rsp+78h] [rbp-90h] BYREF
  __m128i v82; // [rsp+88h] [rbp-80h] BYREF
  __m128 v83; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v84[32]; // [rsp+A8h] [rbp-60h] BYREF

  sub_1E5DD05F1F0(a9, a8, &v77);
  v14 = 0;
  _XMM7 = _mm_load_si128(&v82);
  v16 = 0;
  _XMM9 = _mm_load_si128(&v81);
  _XMM10 = _mm_load_si128(&v80);
  _XMM11 = _mm_load_si128(&v79);
  _XMM12 = _mm_load_si128(&v78);
  _XMM8 = _mm_load_si128((const __m128i *)&v77);
  if ( a7 >= 0x20 )
  {
    v22 = v13;
    do
    {
      v23 = (__m128)_mm_loadu_si128(v22);
      v16 += 2;
      v24 = (__m128)_mm_loadu_si128(v22 + 1);
      v22 += 2;
      _XMM5 = _XMM8;
      _XMM6 = _XMM9;
      _XMM2 = _XMM10;
      _XMM3 = _XMM11;
      _XMM4 = _XMM12;
      __asm
      {
        aesenc  xmm6, xmm7
        aesenc  xmm7, xmm8
      }
      _XMM1 = _mm_xor_ps(v23, _XMM7);
      _XMM8 = _XMM6;
      __asm { aesenc  xmm2, xmm9 }
      _XMM7 = _XMM2;
      __asm { aesenc  xmm3, xmm10 }
      _XMM9 = _XMM3;
      __asm { aesenc  xmm4, xmm11 }
      _XMM10 = _XMM4;
      __asm { aesenc  xmm5, xmm12 }
      _XMM12 = _XMM1;
      _XMM11 = _XMM5;
      __asm { aesenc  xmm8, xmm1 }
      _XMM8 = (__m128i)_mm_xor_ps(_XMM8, v24);
      __asm
      {
        aesenc  xmm12, xmm5
        aesenc  xmm7, xmm6
        aesenc  xmm9, xmm2
        aesenc  xmm10, xmm3
        aesenc  xmm11, xmm4
      }
    }
    while ( (unsigned __int64)v22->m128i_u64 + 32LL - (_QWORD)v13 <= a7 );
    v82 = _XMM7;
    v77 = (__m128)_XMM8;
    v81 = _XMM9;
    v80 = _XMM10;
    v79 = _XMM11;
    v78 = _XMM12;
  }
  v44 = v16 * 16 + 16;
  if ( v16 * 16 + 16 <= a7 )
  {
    do
    {
      _XMM1 = _XMM7;
      _XMM0 = _XMM10;
      __asm { aesenc  xmm0, xmm9 }
      _XMM7 = _XMM9;
      ++v16;
      _XMM9 = _XMM0;
      _XMM0 = _XMM11;
      __asm { aesenc  xmm0, xmm10 }
      _XMM10 = _XMM0;
      _XMM0 = _XMM12;
      __asm { aesenc  xmm0, xmm11 }
      _XMM11 = _XMM0;
      _XMM0 = _XMM8;
      __asm { aesenc  xmm0, xmm12 }
      _XMM12 = _XMM0;
      v55 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v13 + v44 - 16));
      v44 += 16LL;
      __asm
      {
        aesenc  xmm7, xmm1
        aesenc  xmm1, xmm8
      }
      _XMM8 = (__m128i)_mm_xor_ps(_XMM1, v55);
    }
    while ( v44 <= a7 );
    v82 = _XMM7;
    v77 = (__m128)_XMM8;
    v81 = _XMM9;
    v80 = _XMM10;
    v79 = _XMM11;
    v78 = _XMM12;
  }
  if ( (a7 & 0xF) != 0 )
  {
    v83 = 0;
    memmove(&v83, &v13[v16], a7 & 0xF);
    _XMM0 = _XMM9;
    _XMM1 = _XMM10;
    __asm { aesenc  xmm0, xmm7 }
    v82 = _XMM0;
    _XMM0 = _XMM11;
    __asm
    {
      aesenc  xmm0, xmm10
      aesenc  xmm1, xmm9
    }
    v80 = _XMM0;
    _XMM0 = _XMM8;
    v81 = _XMM1;
    _XMM1 = _XMM12;
    __asm { aesenc  xmm7, xmm8 }
    __asm
    {
      aesenc  xmm0, xmm12
      aesenc  xmm1, xmm11
    }
    v78 = _XMM0;
    v79 = _XMM1;
    v77 = _mm_xor_ps(_XMM7, v83);
  }
  if ( a1 )
  {
    if ( a3 >= 0x10 )
    {
      v68 = a2 - (_QWORD)a1;
      v69 = a1;
      do
      {
        v70 = sub_1E5DD05EFB0(v69, &v69[v68], &v77);
        v69 = (char *)(v71 + 16);
        v14 += 16;
      }
      while ( (unsigned __int64)&v69[v70] <= a3 );
    }
  }
  else if ( a3 >= 0x10 )
  {
    v72 = 16;
    do
    {
      v14 += 16;
      v72 = sub_1E5DD05EFB0(&v83, v72 + a2 - 16, &v77) + 16;
    }
    while ( v72 <= a3 );
  }
  if ( (a3 & 0xF) != 0 )
  {
    v73 = (__m128 *)&a1[v14];
    if ( !a1 )
      v73 = &v83;
    sub_1E5DD05F050(v73, a2 + v14, a3 & 0xF, &v77);
  }
  sub_1E5DD05F3C0((unsigned int)v84, a5, a7, a3, (__int64)&v77);
  v74 = -1;
  if ( a5 == 16 )
  {
    v75 = sub_1E5DD05CF50((__int64)v84, a4);
    goto LABEL_26;
  }
  if ( a5 == 32 )
  {
    v75 = sub_1E5DD05CFA0((__int64)v84, a4);
LABEL_26:
    v74 = v75;
    if ( !v75 )
      return v74;
  }
  if ( a1 )
    memset(a1, 0, a3);
  return v74;
}

