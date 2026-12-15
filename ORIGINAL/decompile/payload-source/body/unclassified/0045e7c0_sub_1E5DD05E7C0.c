// RVA 0x45e7c0  size 959 B  kind function
// class -
// symbol sub_1E5DD05E7C0  category unclassified
// body is Hex-Rays output, unmodified: 0045e7c0.c
// RVA 0x45E7C0  EA 0x1E5DD05E7C0  size 959
// name sub_1E5DD05E7C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05E7C0(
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
  const __m128i *v12; // r10
  __int64 v13; // rbx
  __int64 v15; // rcx
  const __m128i *v21; // r8
  __m128 v22; // xmm1
  __m128 v23; // xmm0
  unsigned __int64 v43; // rax
  __m128 v54; // xmm0
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // r10
  __m128 v72; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v73; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v74; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v75; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v76; // [rsp+70h] [rbp-90h] BYREF
  __m128i v77; // [rsp+80h] [rbp-80h] BYREF
  __int64 v78; // [rsp+90h] [rbp-70h]
  __m128 v79; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v80[16]; // [rsp+B0h] [rbp-50h] BYREF

  v78 = a3;
  sub_1E5DD05F1F0(a9, a8, &v72);
  v13 = 0;
  _XMM7 = _mm_load_si128(&v77);
  v15 = 0;
  _XMM9 = _mm_load_si128(&v76);
  _XMM10 = _mm_load_si128(&v75);
  _XMM11 = _mm_load_si128(&v74);
  _XMM12 = _mm_load_si128(&v73);
  _XMM8 = _mm_load_si128((const __m128i *)&v72);
  if ( a7 >= 0x20 )
  {
    v21 = v12;
    do
    {
      v22 = (__m128)_mm_loadu_si128(v21);
      v15 += 2;
      v23 = (__m128)_mm_loadu_si128(v21 + 1);
      v21 += 2;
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
      _XMM1 = _mm_xor_ps(v22, _XMM7);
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
      _XMM8 = (__m128i)_mm_xor_ps(_XMM8, v23);
      __asm
      {
        aesenc  xmm12, xmm5
        aesenc  xmm7, xmm6
        aesenc  xmm9, xmm2
        aesenc  xmm10, xmm3
        aesenc  xmm11, xmm4
      }
    }
    while ( (unsigned __int64)v21->m128i_u64 + 32LL - (_QWORD)v12 <= a7 );
    v77 = _XMM7;
    v72 = (__m128)_XMM8;
    v76 = _XMM9;
    v75 = _XMM10;
    v74 = _XMM11;
    v73 = _XMM12;
  }
  v43 = v15 * 16 + 16;
  if ( v15 * 16 + 16 <= a7 )
  {
    do
    {
      _XMM1 = _XMM7;
      _XMM0 = _XMM10;
      __asm { aesenc  xmm0, xmm9 }
      _XMM7 = _XMM9;
      ++v15;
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
      v54 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v12 + v43 - 16));
      v43 += 16LL;
      __asm
      {
        aesenc  xmm7, xmm1
        aesenc  xmm1, xmm8
      }
      _XMM8 = (__m128i)_mm_xor_ps(_XMM1, v54);
    }
    while ( v43 <= a7 );
    v77 = _XMM7;
    v72 = (__m128)_XMM8;
    v76 = _XMM9;
    v75 = _XMM10;
    v74 = _XMM11;
    v73 = _XMM12;
  }
  if ( (a7 & 0xF) != 0 )
  {
    v79 = 0;
    memmove(&v79, &v12[v15], a7 & 0xF);
    _XMM0 = _XMM9;
    _XMM1 = _XMM10;
    __asm { aesenc  xmm0, xmm7 }
    v77 = _XMM0;
    _XMM0 = _XMM11;
    __asm
    {
      aesenc  xmm0, xmm10
      aesenc  xmm1, xmm9
    }
    v75 = _XMM0;
    _XMM0 = _XMM8;
    v76 = _XMM1;
    _XMM1 = _XMM12;
    __asm { aesenc  xmm7, xmm8 }
    __asm
    {
      aesenc  xmm0, xmm12
      aesenc  xmm1, xmm11
    }
    v73 = _XMM0;
    v74 = _XMM1;
    v72 = _mm_xor_ps(_XMM7, v79);
  }
  if ( a5 >= 0x10 )
  {
    v67 = a4 - a1;
    v68 = a1;
    do
    {
      sub_1E5DD05F150(v68, v67 + v68, &v72);
      v68 = v69 + 16;
      v13 += 16;
    }
    while ( v70 + v68 <= a5 );
  }
  if ( (a5 & 0xF) != 0 )
  {
    v79 = 0;
    memmove(&v79, (const void *)(a4 + v13), a5 & 0xF);
    sub_1E5DD05F150(v80, &v79, &v72);
    memmove((void *)(a1 + v13), v80, a5 & 0xF);
  }
  sub_1E5DD05F3C0(a2, v78, a7, a5, (__int64)&v72);
  return 0;
}

