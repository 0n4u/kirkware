// RVA 0x49dd90  size 481 B  kind function
// class -
// symbol sub_1E5DD09DD90  category unclassified
// body is Hex-Rays output, unmodified: 0049dd90.c
// RVA 0x49DD90  EA 0x1E5DD09DD90  size 481
// name sub_1E5DD09DD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const __m128i *__fastcall sub_1E5DD09DD90(const __m128i *a1, __int64 a2, const __m128i *a3, size_t a4)
{
  const __m128i *v4; // rbx
  unsigned int v5; // edi
  const __m128i *v6; // r15
  const __m128i *v7; // rbp
  char v8; // r14
  __m128i i; // xmm6
  __m128i v10; // xmm0
  int v11; // ecx
  unsigned int v12; // r14d
  __m128i v13; // xmm0
  unsigned int v15; // edi
  const __m128i *v16; // rsi
  __m128i v17; // xmm6
  int v18; // r9d
  __m128i v19; // xmm1
  const __m128i *v20; // r8
  __m128i v21; // xmm0
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // r14d
  __m128i v25; // xmm1
  int v26; // r8d
  __m128i v27; // xmm0
  int v28; // ecx
  int v29; // ecx
  __m128i v30; // [rsp+20h] [rbp-68h] BYREF

  v4 = a1;
  v5 = a4;
  v6 = (const __m128i *)((char *)a1 + (a2 & 0xFFFFFFFFFFFFFFF0uLL));
  v7 = a3;
  v8 = a2;
  if ( a4 <= 0x10 )
  {
    memmove(&v30, a3, a4);
    for ( i = _mm_load_si128(&v30); v4 != v6; ++v4 )
    {
      v10 = _mm_loadu_si128(v4);
      v11 = _mm_cmpestri(i, v10, v5, 0x10u);
      if ( _mm_cmpestrc(i, v10, v5, 0x10u) )
        return (const __m128i *)((char *)v4 + v11);
    }
    v12 = v8 & 0xF;
    if ( v12 )
    {
      memmove(&v30, v4, v12);
      v13 = _mm_load_si128(&v30);
      v11 = _mm_cmpestri(i, v13, v5, v12);
      if ( _mm_cmpestrc(i, v13, v5, v12) )
        return (const __m128i *)((char *)v4 + v11);
      return (const __m128i *)((char *)v4 + v12);
    }
    return v4;
  }
  v15 = a4 & 0xF;
  v16 = (const __m128i *)((char *)a3 + (a4 & 0xFFFFFFFFFFFFFFF0uLL));
  memmove(&v30, v16, a4 & 0xF);
  v17 = _mm_load_si128(&v30);
  v18 = 16;
  if ( v4 == v6 )
  {
LABEL_22:
    v24 = v8 & 0xF;
    if ( v24 )
    {
      memmove(&v30, v4, v24);
      v25 = _mm_load_si128(&v30);
      v26 = v24;
      do
      {
        v27 = _mm_loadu_si128(v7);
        v28 = _mm_cmpestri(v27, v25, 0x10u, v24);
        if ( _mm_cmpestrc(v27, v25, 0x10u, v24) && v28 < v26 )
          v26 = v28;
        ++v7;
      }
      while ( v7 != v16 );
      if ( v15 )
      {
        v29 = _mm_cmpestri(v17, v25, v15, v24);
        if ( _mm_cmpestrc(v17, v25, v15, v24) )
        {
          if ( v29 < v26 )
            v26 = v29;
        }
      }
      return (const __m128i *)((char *)v4 + v26);
    }
    return v4;
  }
  else
  {
    while ( 1 )
    {
      v19 = _mm_loadu_si128(v4);
      v20 = v7;
      do
      {
        v21 = _mm_loadu_si128(v20);
        v22 = _mm_cmpestri(v21, v19, 0x10u, 0x10u);
        if ( _mm_cmpestrc(v21, v19, 0x10u, 0x10u) && v22 < v18 )
          v18 = v22;
        ++v20;
      }
      while ( v20 != v16 );
      if ( v15 )
      {
        v23 = _mm_cmpestri(v17, v19, v15, 0x10u);
        if ( _mm_cmpestrc(v17, v19, v15, 0x10u) )
        {
          if ( v23 < v18 )
            v18 = v23;
        }
      }
      if ( v18 != 16 )
        return (const __m128i *)((char *)v4 + v18);
      if ( ++v4 == v6 )
        goto LABEL_22;
    }
  }
}

