// RVA 0x204110  size 1027 B  kind function
// class -
// symbol sub_1E5DCE04110  category unclassified
// body is Hex-Rays output, unmodified: 00204110.c
// RVA 0x204110  EA 0x1E5DCE04110  size 1027
// name sub_1E5DCE04110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE04110()
{
  __int64 v0; // r15
  __int64 v1; // rbx
  __int64 *v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  __m128 *v6; // rbp
  __int64 v7; // r8
  const __m128i *v8; // r9
  __m128 *v9; // r10
  unsigned __int64 v10; // rdx
  __m128 *v11; // rax
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdx
  __m128 si128; // xmm3
  __m128 v15; // xmm4
  __m128i v16; // xmm1
  __m128i v17; // xmm2
  __m128i v18; // xmm2
  __m128 v19; // xmm2
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm2
  __m128 v23; // xmm2
  __m128 v24; // xmm0
  __m128i v25; // xmm1
  __m128i v26; // xmm2
  __m128i v27; // xmm2
  __m128 v28; // xmm2
  __m128 v29; // xmm0
  __m128i v30; // xmm1
  __m128i v31; // xmm2
  __m128i v32; // xmm2
  char *v33; // r9
  __int64 v34; // rcx
  _QWORD *v35; // r12
  __int64 v36; // rdx
  __m128 *v37; // rdi
  size_t v38; // rsi
  __int64 v39; // r8
  __int64 v40; // rdx
  int v41; // r9d
  __int64 v42; // rcx
  __int16 v43; // cx
  int v45; // [rsp+50h] [rbp-48h] BYREF
  __int64 v46; // [rsp+58h] [rbp-40h]
  unsigned int v47; // [rsp+A0h] [rbp+8h] BYREF
  int v48; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v49; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 v50; // [rsp+B8h] [rbp+20h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = 0;
  if ( qword_1E5DD3EA8C8 )
    v2 = *(__int64 **)(qword_1E5DD3EA8C8 + 152);
  else
    v2 = nullptr;
  sub_1E5DCDFD0F0(*(_QWORD *)(qword_1E5DD3EA8C8 + 56), &v50, &v47, &v49, &v48);
  v3 = v49;
  if ( *(_BYTE *)(*(_QWORD *)(v0 + 56) + 41LL) )
  {
    v4 = (int)v49 * (__int64)(int)v47;
    v5 = v4 * v48;
    v6 = (__m128 *)sub_1E5DD0CB000(v5);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v7, v5);
    v8 = (const __m128i *)v50;
    v1 = 0;
    v9 = (__m128 *)((char *)v6 + 4 * v4);
    v10 = (unsigned __int64)(4 * v4) >> 2;
    v11 = v6;
    v12 = 0;
    if ( v6 > v9 )
      v10 = 0;
    if ( v10 >= 0x10 && ((unsigned __int64)v6 > v50 - 4 + 4 * v10 || (unsigned __int64)v6->m128_u64 + 4 * v10 - 4 < v50) )
    {
      v13 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283DB0);
      v15 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284100);
      do
      {
        v16 = _mm_loadu_si128(v8);
        v12 += 16LL;
        v17 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi32(v16, 0x10u), si128);
        v18 = _mm_packus_epi16(v17, v17);
        v19 = _mm_or_ps(
                _mm_or_ps(
                  (__m128)_mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v18, v18), (__m128i)0LL), (__m128i)0LL),
                  (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v16), 0x10u)),
                _mm_and_ps(v15, (__m128)v16));
        v20 = _mm_loadu_si128(v8 + 1);
        *v11 = v19;
        v21 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi32(v20, 0x10u), si128);
        v22 = _mm_packus_epi16(v21, v21);
        v23 = _mm_or_ps(
                (__m128)_mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v22, v22), (__m128i)0LL), (__m128i)0LL),
                (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v20), 0x10u));
        v24 = _mm_and_ps(v15, (__m128)v20);
        v25 = _mm_loadu_si128(v8 + 2);
        v11[1] = _mm_or_ps(v23, v24);
        v26 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi32(v25, 0x10u), si128);
        v27 = _mm_packus_epi16(v26, v26);
        v28 = _mm_or_ps(
                (__m128)_mm_unpacklo_epi16(_mm_unpacklo_epi8(_mm_packus_epi16(v27, v27), (__m128i)0LL), (__m128i)0LL),
                (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v25), 0x10u));
        v29 = _mm_and_ps(v15, (__m128)v25);
        v30 = _mm_loadu_si128(v8 + 3);
        v8 += 4;
        v11[2] = _mm_or_ps(v28, v29);
        v31 = (__m128i)_mm_and_ps((__m128)_mm_srli_epi32(v30, 0x10u), si128);
        v32 = _mm_packus_epi16(v31, v31);
        v11[3] = _mm_or_ps(
                   _mm_or_ps(
                     (__m128)_mm_unpacklo_epi16(
                               _mm_unpacklo_epi8(_mm_packus_epi16(v32, v32), (__m128i)0LL),
                               (__m128i)0LL),
                     (__m128)_mm_slli_epi32((__m128i)_mm_and_ps(si128, (__m128)v30), 0x10u)),
                   _mm_and_ps(v15, (__m128)v30));
        v11 += 4;
      }
      while ( v12 < v13 );
    }
    if ( v11 < v9 )
    {
      v33 = (char *)((char *)v8 - (char *)v11);
      do
      {
        v11->m128_i32[0] = *(__int32 *)((_BYTE *)v11->m128_i32 + (_QWORD)v33) & 0xFF00FF00
                         | ((unsigned __int8)*(__int32 *)((char *)v11->m128_i32 + (_QWORD)v33) << 16)
                         | (unsigned __int8)BYTE2(*(unsigned __int32 *)((char *)v11->m128_i32 + (_QWORD)v33));
        v11 = (__m128 *)((char *)v11 + 4);
      }
      while ( v11 < v9 );
    }
  }
  else
  {
    v6 = (__m128 *)v50;
  }
  v34 = *v2;
  v35 = v2 + 3;
  v36 = v47;
  v2[3] = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64, int, int, _DWORD, __int64 *, _QWORD))(*(_QWORD *)v34 + 184LL))(
         v34,
         v36,
         (unsigned int)v3,
         1,
         512,
         21,
         0,
         v2 + 3,
         0) < 0
    || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *, _QWORD, _DWORD))(*(_QWORD *)*v35 + 152LL))(
         *v35,
         0,
         &v45,
         0,
         0) )
  {
    return 0;
  }
  if ( (int)v3 > 0 )
  {
    v37 = v6;
    v38 = v48 * (__int64)(int)v47;
    do
    {
      memmove((void *)(v46 + v1 * v45), v37, v38);
      ++v1;
      v37 = (__m128 *)((char *)v37 + v38);
      --v3;
    }
    while ( v3 );
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v35 + 160LL))(*v35, 0);
  *(_QWORD *)(*(_QWORD *)(v0 + 56) + 8LL) = *v35;
  if ( *(_BYTE *)(*(_QWORD *)(v0 + 56) + 41LL) )
  {
    if ( v6 )
    {
      v39 = qword_1E5DD3EA8C8;
      if ( qword_1E5DD3EA8C8 )
      {
        v40 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
        v41 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
        v42 = qword_1E5DD3EA8C8 + 24692 + 8 * v40;
        if ( *(_DWORD *)v42 != v41 )
        {
          v43 = ((int)v40 + 1) % 6;
          *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v43;
          v42 = v39 + 24692 + 8LL * v43;
          *(_DWORD *)v42 = v41;
          *(_DWORD *)(v42 + 4) = 0;
        }
        ++*(_WORD *)(v42 + 6);
        ++*(_DWORD *)(v39 + 24684);
      }
    }
    sub_1E5DD0C58E0(v6);
  }
  return 1;
}

