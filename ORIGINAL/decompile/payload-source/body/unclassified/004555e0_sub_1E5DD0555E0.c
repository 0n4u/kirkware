// RVA 0x4555e0  size 856 B  kind function
// class -
// symbol sub_1E5DD0555E0  category unclassified
// body is Hex-Rays output, unmodified: 004555e0.c
// RVA 0x4555E0  EA 0x1E5DD0555E0  size 856
// name sub_1E5DD0555E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0555E0(__int64 a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  char *v9; // r8
  char *v10; // r9
  const __m128i *v11; // rax
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __int8 *v14; // rcx
  unsigned __int64 v15; // r8
  char *v16; // rcx
  char *v17; // rdx
  const __m128i *v18; // rax
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  __int64 v21; // rsi
  __int8 *v22; // r8
  char v24; // [rsp+1Fh] [rbp-9Ah] BYREF
  __m128i si128; // [rsp+20h] [rbp-99h] BYREF
  __m128i v26; // [rsp+30h] [rbp-89h] BYREF
  __m128i v27; // [rsp+40h] [rbp-79h]
  __m128i v28; // [rsp+50h] [rbp-69h]
  __m128i v29; // [rsp+60h] [rbp-59h]
  __m128i v30; // [rsp+70h] [rbp-49h]
  __m128i v31; // [rsp+80h] [rbp-39h]
  __m128i v32; // [rsp+90h] [rbp-29h]
  _BYTE v33[64]; // [rsp+A0h] [rbp-19h] BYREF

  v3 = a3;
  if ( a3 > 0x80 )
  {
    ((void (*)(void))sub_1E5DD05BBD0)();
    sub_1E5DD05BC10(a1, a2, v3);
    sub_1E5DD05BB50(a1, v33);
    a2 = (const __m128i *)v33;
    v3 = 64;
  }
  sub_1E5DD05BBD0(a1);
  v6 = 0;
  v7 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1220);
  v26 = si128;
  v27 = si128;
  v28 = si128;
  v29 = si128;
  v30 = si128;
  v31 = si128;
  v32 = si128;
  if ( v3 )
  {
    if ( v3 < 8 || &si128 <= (__m128i *)((char *)&a2[-1].m128i_u64[1] + v3 + 7) && &v24 + v3 >= (char *)a2 )
      goto LABEL_29;
    if ( v3 < 0x40 )
      goto LABEL_30;
    v8 = v3 & 0x3F;
    v9 = (char *)((char *)&si128 - (char *)a2);
    v10 = (char *)((char *)&v26 - (char *)a2);
    v11 = a2 + 2;
    do
    {
      v12 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v11 + (_QWORD)v9 - 32));
      v7 += 64LL;
      v13 = (__m128)_mm_loadu_si128(v11 - 2);
      v11 += 4;
      *(__m128 *)((char *)&v11[-6] + (_QWORD)v9) = _mm_xor_ps(v13, v12);
      *(__m128 *)((char *)&v11[-6] + (_QWORD)v10) = _mm_xor_ps(
                                                      (__m128)_mm_loadu_si128(v11 - 5),
                                                      (__m128)_mm_loadu_si128((const __m128i *)((char *)v11
                                                                                              + (_QWORD)v10
                                                                                              - 96)));
      *(__m128 *)((char *)&v11[-4] + (_QWORD)v9) = _mm_xor_ps(
                                                     (__m128)_mm_loadu_si128(v11 - 4),
                                                     (__m128)_mm_loadu_si128((const __m128i *)((char *)v11
                                                                                             + (_QWORD)v9
                                                                                             - 64)));
      *(__m128 *)((char *)&v11[-4] + (_QWORD)v10) = _mm_xor_ps(
                                                      (__m128)_mm_loadu_si128(v11 - 3),
                                                      (__m128)_mm_loadu_si128((const __m128i *)((char *)v11
                                                                                              + (_QWORD)v10
                                                                                              - 64)));
    }
    while ( v7 < v3 - v8 );
    if ( v8 >= 8 )
    {
LABEL_30:
      do
      {
        *(__int64 *)((char *)si128.m128i_i64 + v7) ^= *(unsigned __int64 *)((char *)a2->m128i_u64 + v7);
        v7 += 8LL;
      }
      while ( v7 < (v3 & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( v7 < v3 )
    {
LABEL_29:
      do
      {
        v14 = &si128.m128i_i8[v7++];
        *v14 ^= v14[(char *)a2 - (char *)&si128];
      }
      while ( v7 < v3 );
    }
  }
  sub_1E5DD05BC10(a1, &si128, 128);
  sub_1E5DD05BBD0(a1 + 208);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C1230);
  v26 = si128;
  v27 = si128;
  v28 = si128;
  v29 = si128;
  v30 = si128;
  v31 = si128;
  v32 = si128;
  if ( v3 )
  {
    if ( v3 < 8 || &si128 <= (__m128i *)((char *)&a2[-1].m128i_u64[1] + v3 + 7) && &v24 + v3 >= (char *)a2 )
      goto LABEL_24;
    if ( v3 < 0x40 )
      goto LABEL_31;
    v15 = v3 & 0x3F;
    v16 = (char *)((char *)&si128 - (char *)a2);
    v17 = (char *)((char *)&v26 - (char *)a2);
    v18 = a2 + 2;
    do
    {
      v19 = (__m128)_mm_loadu_si128((const __m128i *)((char *)v18 + (_QWORD)v16 - 32));
      v6 += 64LL;
      v20 = (__m128)_mm_loadu_si128(v18 - 2);
      v18 += 4;
      *(__m128 *)((char *)&v18[-6] + (_QWORD)v16) = _mm_xor_ps(v20, v19);
      *(__m128 *)((char *)&v18[-6] + (_QWORD)v17) = _mm_xor_ps(
                                                      (__m128)_mm_loadu_si128(v18 - 5),
                                                      (__m128)_mm_loadu_si128((const __m128i *)((char *)v18
                                                                                              + (_QWORD)v17
                                                                                              - 96)));
      *(__m128 *)((char *)&v18[-4] + (_QWORD)v16) = _mm_xor_ps(
                                                      (__m128)_mm_loadu_si128(v18 - 4),
                                                      (__m128)_mm_loadu_si128((const __m128i *)((char *)v18
                                                                                              + (_QWORD)v16
                                                                                              - 64)));
      *(__m128 *)((char *)&v18[-4] + (_QWORD)v17) = _mm_xor_ps(
                                                      (__m128)_mm_loadu_si128(v18 - 3),
                                                      (__m128)_mm_loadu_si128((const __m128i *)((char *)v18
                                                                                              + (_QWORD)v17
                                                                                              - 64)));
    }
    while ( v6 < v3 - v15 );
    if ( v15 >= 8 )
    {
LABEL_31:
      do
      {
        *(__int64 *)((char *)si128.m128i_i64 + v6) ^= *(unsigned __int64 *)((char *)a2->m128i_u64 + v6);
        v6 += 8LL;
      }
      while ( v6 < (v3 & 0xFFFFFFFFFFFFFFF8uLL) );
    }
    if ( v6 < v3 )
    {
LABEL_24:
      v21 = (char *)a2 - (char *)&si128;
      do
      {
        v22 = &si128.m128i_i8[v6++];
        *v22 ^= v22[v21];
      }
      while ( v6 < v3 );
    }
  }
  sub_1E5DD05BC10(a1 + 208, &si128, 128);
  sub_1E5DD05D0D0(&si128, 128);
  sub_1E5DD05D0D0(v33, 64);
  return 0;
}

