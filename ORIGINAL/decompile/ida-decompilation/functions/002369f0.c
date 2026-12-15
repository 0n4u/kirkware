// RVA 0x2369F0  EA 0x1E5DCE369F0  size 1289
// name sub_1E5DCE369F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE369F0(float *a1, __int64 a2, __int64 a3, __int64 a4)
{
  double v6; // xmm6_8
  __m128i si128; // xmm7
  __int64 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  void *v14; // rcx
  void *v15; // rcx
  double v16; // xmm6_8
  __int64 *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  void *v23; // rcx
  void *v24; // rcx
  float v25; // xmm2_4
  float *v26; // rbx
  __m128i v27; // xmm7
  __int64 *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  void *v34; // rcx
  void *v35; // rcx
  double v36; // xmm6_8
  __int64 *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  void *v41; // rcx
  void *v42; // rcx
  __int128 v44; // [rsp+40h] [rbp-21h] BYREF
  __m128i v45; // [rsp+50h] [rbp-11h]
  __int128 v46; // [rsp+60h] [rbp-1h] BYREF
  __m128i v47; // [rsp+70h] [rbp+Fh]

  *(_DWORD *)(a2 + 32) = 0;
  v6 = a1[2];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v47 = si128;
  v46 = 0x6E6F697461636F6CuLL;
  v8 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v46, a3, a4);
  v44 = 0;
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v44) = 120;
  v11 = sub_1E5DCE28820(v8, &v44, v9, v10);
  sub_1E5DCE28350(v11, v6);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v14 - 8) > 0x1F )
      {
LABEL_37:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_38:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_39:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_40:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_41:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_42:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_43;
      }
    }
    sub_1E5DD09C290(v14);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  }
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v15 - 8) > 0x1F )
        goto LABEL_38;
    }
    sub_1E5DD09C290(v15);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  }
  v16 = a1[3];
  v47 = si128;
  v46 = 0x6E6F697461636F6CuLL;
  v17 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v46, v12, v13);
  v44 = 0;
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v44) = 121;
  v20 = sub_1E5DCE28820(v17, &v44, v18, v19);
  sub_1E5DCE28350(v20, v16);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_39;
    }
    sub_1E5DD09C290(v23);
  }
  v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v44) = 0;
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_40;
    }
    sub_1E5DD09C290(v24);
  }
  v25 = a1[6];
  v26 = a1 + 7;
  if ( v25 > 0.0 || *v26 > 0.0 )
  {
    *((_QWORD *)&v46 + 1) = 25978;
    v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    v47 = v27;
    *(_QWORD *)&v46 = 0x69735F70756F7267LL;
    v28 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v46, v21, v22);
    v44 = 0;
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v44) = 120;
    v31 = sub_1E5DCE28820(v28, &v44, v29, v30);
    sub_1E5DCE28350(v31, v25);
    if ( v45.m128i_i64[1] > 0xFuLL )
    {
      v34 = (void *)v44;
      if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
      {
        v34 = *(void **)(v44 - 8);
        if ( (unsigned __int64)(v44 - (_QWORD)v34 - 8) > 0x1F )
          goto LABEL_41;
      }
      sub_1E5DD09C290(v34);
      v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    }
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v44) = 0;
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v46;
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v46 - 8);
        if ( (unsigned __int64)(v46 - (_QWORD)v35 - 8) > 0x1F )
          goto LABEL_42;
      }
      sub_1E5DD09C290(v35);
      v26 = a1 + 7;
      v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
    }
    v36 = *v26;
    *((_QWORD *)&v46 + 1) = 25978;
    v47 = v27;
    *(_QWORD *)&v46 = 0x69735F70756F7267LL;
    v37 = (__int64 *)sub_1E5DCE28820((__int64 *)a2, &v46, v32, v33);
    v44 = 0;
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(v44) = 121;
    v40 = sub_1E5DCE28820(v37, &v44, v38, v39);
    sub_1E5DCE28350(v40, v36);
    if ( v45.m128i_i64[1] > 0xFuLL )
    {
      v41 = (void *)v44;
      if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
      {
        v41 = *(void **)(v44 - 8);
        if ( (unsigned __int64)(v44 - (_QWORD)v41 - 8) > 0x1F )
        {
LABEL_43:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCE36EF8LL);
        }
      }
      sub_1E5DD09C290(v41);
    }
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v44) = 0;
    if ( v47.m128i_i64[1] > 0xFuLL )
    {
      v42 = (void *)v46;
      if ( (unsigned __int64)(v47.m128i_i64[1] + 1) < 0x1000
        || (v42 = *(void **)(v46 - 8), (unsigned __int64)(v46 - (_QWORD)v42 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v42);
        return a2;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_37;
    }
  }
  return a2;
}

