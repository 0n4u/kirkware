// RVA 0x262140  size 1519 B  kind function
// class -
// symbol sub_1E5DCE62140  category crt-stl
// body is Hex-Rays output, unmodified: 00262140.c
// RVA 0x262140  EA 0x1E5DCE62140  size 1519
// name sub_1E5DCE62140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE62140(__int64 a1)
{
  char *v1; // rax
  size_t v2; // r8
  __m128i si128; // xmm6
  void *v4; // rcx
  void *v5; // rcx
  char *v6; // rdx
  __int128 *v7; // rcx
  int v8; // r12d
  __int64 v9; // rcx
  __int64 v10; // rcx
  size_t v11; // rdi
  __int128 *v12; // r15
  unsigned __int64 v13; // xmm6_8
  LPVOID *v14; // rbx
  __int64 v15; // rcx
  size_t v16; // rbx
  unsigned __int64 v17; // rdx
  void *v18; // r14
  void *v19; // r8
  __int64 v20; // rcx
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  __int128 v32; // [rsp+30h] [rbp-D0h] BYREF
  size_t v33; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v34; // [rsp+48h] [rbp-B8h]
  char v35[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v37; // [rsp+68h] [rbp-98h]
  LPVOID lpMem[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __m128i v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+E0h] [rbp-20h]
  _BYTE v46[24]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v47; // [rsp+100h] [rbp+0h] BYREF
  __m128i v48; // [rsp+110h] [rbp+10h]
  char v49[16]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+190h] [rbp+90h] BYREF
  __int64 v52; // [rsp+198h] [rbp+98h] BYREF

  v51 = a1;
  if ( BYTE5(qword_1E5DD769ED4) )
    return;
  sub_1E5DCE5A290();
  v51 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  v52 = 0;
  sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, v35, (signed int *)&v52, (int *)&v51);
  if ( v36 )
  {
    sub_1E5DCE45D80((__int64)&v47, v35);
    sub_1E5DCE46E50(v49, &v47);
    sub_1E5DCE485B0(&v32, v49);
    if ( v50.m128i_i64[1] > 0xFuLL )
    {
      v4 = *(void **)v49;
      if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
      {
        v4 = *(void **)(*(_QWORD *)v49 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v49 - (_QWORD)v4 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v4);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v50 = si128;
    v49[0] = 0;
    if ( v48.m128i_i64[1] > 0xFuLL )
    {
      v5 = (void *)v47;
      if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
      {
        v5 = *(void **)(v47 - 8);
        if ( (unsigned __int64)(v47 - (_QWORD)v5 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v5);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    }
    v2 = v33;
  }
  else
  {
    v32 = 0;
    v1 = v35;
    if ( v37 > 0xF )
      v1 = *(char **)v35;
    v2 = 0;
    v33 = 0;
    v34 = 15;
    v32 = *(_OWORD *)v1;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v6 = v35;
  if ( v37 > 0xF )
    v6 = *(char **)v35;
  v7 = &v32;
  if ( v34 > 0xF )
    v7 = (__int128 *)v32;
  if ( v2 == v36 )
  {
    if ( !v2 || !memcmp(v7, v6, v2) )
      goto LABEL_55;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v8 = qword_1E5DD769EB0;
  *(_OWORD *)lpMem = 0;
  v39 = si128;
  LOBYTE(lpMem[0]) = 0;
  v40 = 0;
  v41 = 0;
  v42 = si128;
  LOBYTE(v41) = 0;
  v43 = 0;
  memset(v46, 0, sizeof(v46));
  v44 = xmmword_1E5DD769EA0;
  v45 = qword_1E5DD769EB0;
  sub_1E5DCE61860();
  sub_1E5DCE57250(v9, (char *)&v47, (signed int *)&xmmword_1E5DD769EA0, (int *)&xmmword_1E5DD769EA0 + 2);
  v41 = v47;
  v42 = v48;
  v43 = xmmword_1E5DD769EA0;
  sub_1E5DCE60670(v10);
  v11 = v33;
  v12 = &v32;
  if ( v34 > 0xF )
    v12 = (__int128 *)v32;
  v13 = _mm_srli_si128(si128, 8).m128i_u64[0];
  if ( v33 > v13 )
  {
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v33 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (v33 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v17 = v13 >> 1;
      if ( v13 <= 0x7FFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v16 = v33 | 0xF;
        if ( (v33 | 0xF) < v13 + v17 )
          v16 = v13 + v17;
      }
    }
    v18 = (void *)operator_new(v16 + 1);
    v39.m128i_i64[0] = v11;
    v39.m128i_i64[1] = v16;
    memmove(v18, v12, v11);
    *((_BYTE *)v18 + v11) = 0;
    if ( v13 > 0xF )
    {
      v19 = lpMem[0];
      if ( v13 + 1 >= 0x1000 )
      {
        v19 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v19 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v19);
    }
    lpMem[0] = v18;
  }
  else
  {
    v14 = lpMem;
    if ( v13 > 0xF )
      v14 = (LPVOID *)lpMem[0];
    v39.m128i_i64[0] = v33;
    memmove(v14, v12, v33);
    *((_BYTE *)v14 + v11) = 0;
  }
  sub_1E5DCE576D0(v15, (unsigned int *)&v51, (unsigned int *)&qword_1E5DD769EB0);
  *(_QWORD *)&v40 = v51;
  v21 = (char *)&v32;
  if ( v34 > 0xF )
    v21 = (char *)v32;
  sub_1E5DCE603C0(v20, v21);
  sub_1E5DCE576D0(v22, (unsigned int *)&v51, (unsigned int *)&qword_1E5DD769EB0);
  *((_QWORD *)&v40 + 1) = v51;
  v23 = 0;
  if ( (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1) > 0 )
    v23 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3) - 1;
  if ( (int)v23 < v8 )
    v8 = v23;
  v24 = sub_1E5DCE58990(v23, v8);
  v25 = HIDWORD(qword_1E5DD769EB0);
  if ( v24 < SHIDWORD(qword_1E5DD769EB0) )
    v25 = (unsigned int)v24;
  qword_1E5DD769EB0 = (unsigned int)v8 | ((unsigned __int64)(unsigned int)v25 << 32);
  *(_QWORD *)&xmmword_1E5DD769EA0 = qword_1E5DD769EB0;
  *((_QWORD *)&xmmword_1E5DD769EA0 + 1) = qword_1E5DD769EB0;
  *(_OWORD *)v46 = xmmword_1E5DD769EA0;
  *(_QWORD *)&v46[16] = qword_1E5DD769EB0;
  sub_1E5DCE57CB0(v25, (const void **)lpMem);
  sub_1E5DCE639A0(v27, v26);
  if ( v42.m128i_i64[1] > 0xFuLL )
  {
    v28 = (void *)v41;
    if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
    {
      v28 = *(void **)(v41 - 8);
      if ( (unsigned __int64)(v41 - (_QWORD)v28 - 8) > 0x1F )
        goto LABEL_69;
    }
    operator_delete(v28);
  }
  if ( v39.m128i_i64[1] > 0xFuLL )
  {
    v29 = lpMem[0];
    if ( (unsigned __int64)(v39.m128i_i64[1] + 1) < 0x1000
      || (v29 = *((void **)lpMem[0] - 1), (unsigned __int64)((char *)lpMem[0] - (char *)v29 - 8) <= 0x1F) )
    {
      operator_delete(v29);
      goto LABEL_55;
    }
LABEL_69:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_55:
  if ( v34 > 0xF )
  {
    v30 = (void *)v32;
    if ( v34 + 1 >= 0x1000 )
    {
      v30 = *(void **)(v32 - 8);
      if ( (unsigned __int64)(v32 - (_QWORD)v30 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v30);
  }
  v33 = 0;
  v34 = 15;
  LOBYTE(v32) = 0;
  if ( v37 > 0xF )
  {
    v31 = *(void **)v35;
    if ( v37 + 1 >= 0x1000 )
    {
      v31 = *(void **)(*(_QWORD *)v35 - 8LL);
      if ( (unsigned __int64)(*(_QWORD *)v35 - (_QWORD)v31 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v31);
  }
}

