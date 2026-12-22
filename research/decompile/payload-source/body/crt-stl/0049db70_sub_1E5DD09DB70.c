// RVA 0x49db70  size 529 B  kind function
// class -
// symbol sub_1E5DD09DB70  category crt-stl
// body is Hex-Rays output, unmodified: 0049db70.c
// RVA 0x49DB70  EA 0x1E5DD09DB70  size 529
// name sub_1E5DD09DB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09DB70(const __m128i *a1, size_t a2, const __m128i *a3, size_t a4)
{
  size_t v4; // r15
  const __m128i *v5; // rdi
  unsigned int v6; // ebp
  const __m128i *v7; // rsi
  __int8 *v10; // r12
  __m128i v11; // xmm6
  __m128i v12; // xmm0
  int v13; // ecx
  __m128i v14; // xmm0
  int v16; // ecx
  unsigned int v17; // ebp
  const __m128i *v18; // r14
  __m128i v19; // xmm6
  int v20; // ebx
  __m128i v21; // xmm1
  const __m128i *v22; // r8
  __m128i v23; // xmm0
  int v24; // ecx
  int v25; // ecx
  __m128i v26; // xmm1
  __m128i v27; // xmm0
  int v28; // ecx
  int v29; // ecx
  __m128i v30; // [rsp+20h] [rbp-88h] BYREF
  __m128i v31; // [rsp+30h] [rbp-78h] BYREF

  v30.m128i_i64[0] = a2;
  v4 = a2 & 0xF;
  v5 = (const __m128i *)((char *)a1 + a2);
  v6 = a4;
  v7 = a3;
  v10 = &a1->m128i_i8[v4];
  if ( a4 > 0x10 )
  {
    v17 = a4 & 0xF;
    v18 = (const __m128i *)((char *)a3 + (a4 & 0xFFFFFFFFFFFFFFF0uLL));
    memmove(&v31, v18, a4 & 0xF);
    v19 = _mm_load_si128(&v31);
    v20 = -1;
    if ( v5 == (const __m128i *)v10 )
    {
LABEL_25:
      if ( v4 )
      {
        if ( v30.m128i_i64[0] < 0x10uLL )
        {
          memmove(&v31, a1, v30.m128i_u64[0]);
          v26 = _mm_load_si128(&v31);
        }
        else
        {
          v26 = _mm_loadu_si128(a1);
        }
        do
        {
          v27 = _mm_loadu_si128(v7);
          v28 = _mm_cmpestri(v27, v26, 0x10u, v4);
          if ( _mm_cmpestrc(v27, v26, 0x10u, v4) && v28 > v20 )
            v20 = v28;
          ++v7;
        }
        while ( v7 != v18 );
        if ( v17 )
        {
          v29 = _mm_cmpestri(v19, v26, v17, v4);
          if ( _mm_cmpestrc(v19, v26, v17, v4) )
          {
            if ( v29 > v20 )
              return v29;
          }
        }
      }
      return v20;
    }
    else
    {
      while ( 1 )
      {
        v21 = _mm_loadu_si128(--v5);
        v22 = v7;
        do
        {
          v23 = _mm_loadu_si128(v22);
          v24 = _mm_cmpestri(v23, v21, 0x10u, 0x10u);
          if ( _mm_cmpestrc(v23, v21, 0x10u, 0x10u) && v24 > v20 )
            v20 = v24;
          ++v22;
        }
        while ( v22 != v18 );
        if ( v17 )
        {
          v25 = _mm_cmpestri(v19, v21, v17, 0x10u);
          if ( _mm_cmpestrc(v19, v21, v17, 0x10u) )
          {
            if ( v25 > v20 )
              v20 = v25;
          }
        }
        if ( v20 != -1 )
          return (__int64)v5 + v20 - (_QWORD)a1;
        if ( v5 == (const __m128i *)v10 )
          goto LABEL_25;
      }
    }
  }
  else
  {
    memmove(&v30, a3, a4);
    v11 = _mm_load_si128(&v30);
    if ( v5 == (const __m128i *)v10 )
    {
LABEL_5:
      if ( v4
        && (a2 < 0x10 ? (memmove(&v30, a1, a2), v14 = _mm_load_si128(&v30)) : (v14 = _mm_loadu_si128(a1)),
            v16 = _mm_cmpestri(v11, v14, v6, v4),
            _mm_cmpestrc(v11, v14, v6, v4)) )
      {
        return v16;
      }
      else
      {
        return -1;
      }
    }
    else
    {
      while ( 1 )
      {
        v12 = _mm_loadu_si128(--v5);
        v13 = _mm_cmpestri(v11, v12, v6, 0x10u);
        if ( _mm_cmpestrc(v11, v12, v6, 0x10u) )
          return (char *)v5 - (char *)a1 + v13;
        if ( v5 == (const __m128i *)v10 )
          goto LABEL_5;
      }
    }
  }
}

