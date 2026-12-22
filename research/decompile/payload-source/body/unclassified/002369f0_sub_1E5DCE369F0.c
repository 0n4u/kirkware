// RVA 0x2369f0  size 1289 B  kind function
// class -
// symbol sub_1E5DCE369F0  category unclassified
// body is Hex-Rays output, unmodified: 002369f0.c
// RVA 0x2369F0  EA 0x1E5DCE369F0  size 1289
// name sub_1E5DCE369F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE369F0(float *a1, __int64 a2)
{
  double v4; // xmm6_8
  __m128i si128; // xmm7
  __int64 *v6; // rax
  __int64 v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  double v10; // xmm6_8
  __int64 *v11; // rax
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // rcx
  float v15; // xmm2_4
  float *v16; // rbx
  __m128i v17; // xmm7
  __int64 *v18; // rax
  __int64 v19; // rax
  void *v20; // rcx
  void *v21; // rcx
  double v22; // xmm6_8
  __int64 *v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  __int128 v28; // [rsp+40h] [rbp-21h] BYREF
  __m128i v29; // [rsp+50h] [rbp-11h]
  __int128 v30; // [rsp+60h] [rbp-1h] BYREF
  __m128i v31; // [rsp+70h] [rbp+Fh]

  *(_DWORD *)(a2 + 32) = 0;
  v4 = a1[2];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v31 = si128;
  v30 = 0x6E6F697461636F6CuLL;
  v6 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v30);
  v28 = 0;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v28) = 120;
  v7 = sub_1E5DCE28820(v6, &v28);
  sub_1E5DCE28350(v7, v4);
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  }
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v28) = 0;
  if ( v31.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v30;
    if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  }
  v10 = a1[3];
  v31 = si128;
  v30 = 0x6E6F697461636F6CuLL;
  v11 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v30);
  v28 = 0;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v28) = 121;
  v12 = sub_1E5DCE28820(v11, &v28);
  sub_1E5DCE28350(v12, v10);
  if ( v29.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v28;
    if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v28 - 8);
      if ( (unsigned __int64)(v28 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v28) = 0;
  if ( v31.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v30;
    if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
  }
  v15 = a1[6];
  v16 = a1 + 7;
  if ( v15 > 0.0 || *v16 > 0.0 )
  {
    *((_QWORD *)&v30 + 1) = 25978;
    v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    v31 = v17;
    *(_QWORD *)&v30 = 0x69735F70756F7267LL;
    v18 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v30);
    v28 = 0;
    v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v28) = 120;
    v19 = sub_1E5DCE28820(v18, &v28);
    sub_1E5DCE28350(v19, v15);
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v20 = (void *)v28;
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v20 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v20 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v20);
      v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    }
    v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v28) = 0;
    if ( v31.m128i_i64[1] > 0xFuLL )
    {
      v21 = (void *)v30;
      if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
      {
        v21 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v21 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v21);
      v16 = a1 + 7;
      v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    }
    v22 = *v16;
    *((_QWORD *)&v30 + 1) = 25978;
    v31 = v17;
    *(_QWORD *)&v30 = 0x69735F70756F7267LL;
    v23 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v30);
    v28 = 0;
    v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v28) = 121;
    v24 = sub_1E5DCE28820(v23, &v28);
    sub_1E5DCE28350(v24, v22);
    if ( v29.m128i_i64[1] > 0xFuLL )
    {
      v25 = (void *)v28;
      if ( (unsigned __int64)(v29.m128i_i64[1] + 1) >= 0x1000 )
      {
        v25 = *(void **)(v28 - 8);
        if ( (unsigned __int64)(v28 - (_QWORD)v25 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v25);
    }
    v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v28) = 0;
    if ( v31.m128i_i64[1] > 0xFuLL )
    {
      v26 = (void *)v30;
      if ( (unsigned __int64)(v31.m128i_i64[1] + 1) >= 0x1000 )
      {
        v26 = *(void **)(v30 - 8);
        if ( (unsigned __int64)(v30 - (_QWORD)v26 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v26);
    }
  }
  return a2;
}

