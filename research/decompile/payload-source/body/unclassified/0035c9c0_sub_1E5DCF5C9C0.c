// RVA 0x35c9c0  size 1367 B  kind function
// class -
// symbol sub_1E5DCF5C9C0  category unclassified
// body is Hex-Rays output, unmodified: 0035c9c0.c
// RVA 0x35C9C0  EA 0x1E5DCF5C9C0  size 1367
// name sub_1E5DCF5C9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCF5C9C0(__int64 a1, char *a2, __int64 a3)
{
  __int64 v3; // r9
  _BYTE *v5; // rsi
  int v6; // edi
  const void **v7; // rbx
  const void **v8; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int128 *v13; // rax
  int v14; // edi
  unsigned __int64 v15; // rsi
  __int128 *v16; // r12
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v23; // rax
  void *v24; // rcx
  void *v25; // rcx
  size_t v26; // r13
  size_t v27; // r12
  unsigned __int64 v28; // rbx
  __int128 *v29; // rsi
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  int v35; // edi
  __int128 *v36; // rdx
  void **v37; // rax
  __int128 *v38; // xmm0_8
  __m128i v39; // xmm1
  __int128 *v40; // rdx
  void *v41; // rcx
  void *v42; // rcx
  const void **v44; // [rsp+38h] [rbp-71h]
  const void *v45; // [rsp+40h] [rbp-69h]
  const void **v47; // [rsp+50h] [rbp-59h]
  __int128 v49; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v50; // [rsp+78h] [rbp-31h]
  unsigned __int64 v51; // [rsp+80h] [rbp-29h]
  __int128 v52; // [rsp+88h] [rbp-21h] BYREF
  __m128i v53; // [rsp+98h] [rbp-11h]
  __int128 v54; // [rsp+A8h] [rbp-1h] BYREF
  __int128 v55; // [rsp+B8h] [rbp+Fh]

  v3 = a3;
  v5 = (_BYTE *)a1;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *a2 = 0;
  v6 = 1;
  v7 = *(const void ***)(a1 + 8);
  v44 = v7;
  v47 = *(const void ***)(a1 + 16);
  if ( v7 != v47 )
  {
    v8 = v7 + 4;
    while ( 1 )
    {
      v9 = 0x8000000000000000uLL;
      v10 = *((_QWORD *)a2 + 2);
      if ( v10 )
      {
        v11 = *((_QWORD *)a2 + 3);
        if ( v11 == v10 )
        {
          sub_1E5DCF5C720((void **)a2, 1u, 0, &unk_1E5DD190DD8, 1u);
          v3 = a3;
        }
        else
        {
          *((_QWORD *)a2 + 2) = v10 + 1;
          v12 = a2;
          if ( v11 > 0xF )
            v12 = *(char **)a2;
          *(_WORD *)&v12[v10] = 38;
        }
        v9 = 0x8000000000000000uLL;
      }
      if ( !*v5 )
        break;
      v13 = (__int128 *)sub_1E5DCF60A70(v3, &v52, v8);
      v14 = v6 | 2;
LABEL_30:
      v54 = *v13;
      v55 = v13[1];
      *((_QWORD *)v13 + 2) = 0;
      *((_QWORD *)v13 + 3) = 15;
      *(_BYTE *)v13 = 0;
      if ( (v14 & 4) != 0 )
      {
        v14 &= ~4u;
        v9 = v51;
        if ( v51 > 0xF )
        {
          v24 = (void *)v49;
          if ( v51 + 1 >= 0x1000 )
          {
            v24 = *(void **)(v49 - 8);
            if ( (unsigned __int64)(v49 - (_QWORD)v24 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v24, v51 + 40);
          }
          operator_delete(v24);
        }
      }
      if ( (v14 & 2) != 0 )
      {
        v14 &= ~2u;
        v9 = v53.m128i_u64[1];
        if ( v53.m128i_i64[1] > 0xFuLL )
        {
          v25 = (void *)v52;
          if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
          {
            v25 = *(void **)(v52 - 8);
            if ( (unsigned __int64)(v52 - (_QWORD)v25 - 8) > 0x1F )
              sub_1E5DD0C1FF4(v25, v53.m128i_i64[1] + 40);
          }
          operator_delete(v25);
        }
        v53.m128i_i64[0] = 0;
        v53.m128i_i64[1] = 15;
        LOBYTE(v52) = 0;
      }
      v26 = (size_t)*(v8 - 2);
      if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v45 = v7;
      if ( (unsigned __int64)*(v8 - 1) > 0xF )
        v45 = *v7;
      v49 = 0;
      v50 = 0;
      v51 = 0;
      v27 = v26 + 1;
      v28 = 15;
      v29 = &v49;
      if ( v26 + 1 > 0xF )
      {
        v28 = v27 | 0xF;
        if ( (v27 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
        {
          v28 = 0x7FFFFFFFFFFFFFFFLL;
          v30 = 0x8000000000000027uLL;
          goto LABEL_51;
        }
        if ( v28 < 0x16 )
          v28 = 22;
        v31 = v28 + 1;
        if ( v28 + 1 < 0x1000 )
        {
          if ( v28 == -1 )
            v29 = nullptr;
          else
            v29 = (__int128 *)sub_1E5DD09BEE4(v31);
        }
        else
        {
          v30 = v28 + 40;
          if ( v28 + 40 < v28 + 1 )
            sub_1E5DCC05B10(v31, v9);
LABEL_51:
          v32 = sub_1E5DD09BEE4(v30);
          if ( !v32 )
            goto LABEL_83;
          v29 = (__int128 *)((v32 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
          *((_QWORD *)v29 - 1) = v32;
        }
        *(_QWORD *)&v49 = v29;
      }
      v50 = v26 + 1;
      v51 = v28;
      memmove(v29, v45, v26);
      *((_BYTE *)v29 + v26) = 61;
      *((_BYTE *)v29 + v27) = 0;
      v35 = v14 | 8;
      v36 = &v54;
      if ( *((_QWORD *)&v55 + 1) > 0xFu )
        v36 = (__int128 *)v54;
      v37 = sub_1E5DCC2A7F0((void **)&v49, v36, v55);
      v52 = *(_OWORD *)v37;
      v38 = (__int128 *)v52;
      v53 = *((__m128i *)v37 + 1);
      v39 = v53;
      v37[2] = nullptr;
      v37[3] = (void *)15;
      *(_BYTE *)v37 = 0;
      v6 = v35 | 0x10;
      v40 = &v52;
      if ( _mm_srli_si128(v39, 8).m128i_u64[0] > 0xF )
        v40 = v38;
      sub_1E5DCC2A7F0((void **)a2, v40, v39.m128i_u64[0]);
      if ( v53.m128i_i64[1] > 0xFuLL )
      {
        v41 = (void *)v52;
        if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
        {
          v41 = *(void **)(v52 - 8);
          if ( (unsigned __int64)(v52 - (_QWORD)v41 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v41, v53.m128i_i64[1] + 40);
        }
        operator_delete(v41);
      }
      if ( v51 > 0xF )
      {
        v34 = (void *)v49;
        if ( v51 + 1 >= 0x1000 )
        {
          v33 = v51 + 40;
          v34 = *(void **)(v49 - 8);
          if ( (unsigned __int64)(v49 - (_QWORD)v34 - 8) > 0x1F )
LABEL_83:
            sub_1E5DD0C1FF4(v34, v33);
        }
        operator_delete(v34);
      }
      if ( *((_QWORD *)&v55 + 1) > 0xFu )
      {
        v42 = (void *)v54;
        if ( (unsigned __int64)(*((_QWORD *)&v55 + 1) + 1LL) >= 0x1000 )
        {
          v42 = *(void **)(v54 - 8);
          if ( (unsigned __int64)(v54 - (_QWORD)v42 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v42, *((_QWORD *)&v55 + 1) + 40LL);
        }
        operator_delete(v42);
      }
      v7 = v44 + 8;
      v44 = v7;
      v8 += 8;
      if ( v7 == v47 )
        return a2;
      v5 = (_BYTE *)a1;
      v3 = a3;
    }
    v49 = 0;
    v15 = (unsigned __int64)v8[2];
    v16 = (__int128 *)v8;
    if ( (unsigned __int64)v8[3] > 0xF )
      v16 = (__int128 *)*v8;
    if ( v15 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( v15 <= 0xF )
    {
      v50 = (unsigned __int64)v8[2];
      v51 = 15;
      v49 = *v16;
LABEL_29:
      v13 = &v49;
      v14 = v6 | 4;
      goto LABEL_30;
    }
    v17 = v15 | 0xF;
    if ( (v15 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v17 < 0x16 )
        v17 = 22;
      v19 = v17 + 1;
      if ( v17 + 1 < 0x1000 )
      {
        if ( v17 == -1 )
          v23 = nullptr;
        else
          v23 = (void *)sub_1E5DD09BEE4(v19);
LABEL_28:
        *(_QWORD *)&v49 = v23;
        v50 = v15;
        v51 = v17;
        memmove(v23, v16, v15 + 1);
        v7 = v44;
        goto LABEL_29;
      }
      v18 = v17 + 40;
      if ( v17 + 40 < v17 + 1 )
        sub_1E5DCC05B10(v19, 0x8000000000000000uLL);
    }
    else
    {
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      v18 = 0x8000000000000027uLL;
    }
    v20 = sub_1E5DD09BEE4(v18);
    v22 = v20;
    if ( !v20 )
      sub_1E5DD0C1FF4(0, v21);
    v23 = (void *)((v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v23 - 1) = v22;
    goto LABEL_28;
  }
  return a2;
}

