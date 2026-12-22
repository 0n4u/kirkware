// RVA 0x280D90  EA 0x1E5DCE80D90  size 1899
// name sub_1E5DCE80D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE80D90(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // r14
  __int64 v5; // r15
  const void *v6; // rdx
  size_t v7; // r8
  const void *v8; // rcx
  const void **v9; // rax
  const void **v10; // rax
  __m128i *v11; // rax
  __m128i v12; // xmm2
  __m128i v13; // xmm1
  __int64 v14; // rdi
  __m128i *v15; // r12
  char *v16; // r14
  unsigned __int64 v17; // r13
  __int64 v18; // rbx
  _QWORD *v19; // rax
  char *v20; // rax
  void *v21; // rcx
  _BYTE *v22; // rcx
  const void **v23; // rbx
  __int64 v24; // rsi
  unsigned __int64 v25; // r14
  __int64 v26; // r15
  const void *v27; // rdx
  size_t v28; // r8
  const void *v29; // rcx
  void *v30; // rdx
  _QWORD *v31; // rdx
  __int64 (__fastcall ***v32)(_QWORD, _BYTE *); // rcx
  __int64 v33; // rdx
  const void **v34; // rax
  const void **v35; // rax
  __m128i *v36; // rax
  __m128i v37; // xmm2
  __m128i v38; // xmm1
  __int64 v39; // rdi
  __m128i *v40; // r12
  char *v41; // r14
  unsigned __int64 v42; // r13
  __int64 v43; // rbx
  _QWORD *v44; // rax
  char *v45; // rax
  void *v46; // rcx
  const void **v47; // rax
  const void **v48; // rax
  __m128i *v49; // rax
  __m128i v50; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v51; // [rsp+40h] [rbp-C0h]
  __int128 v52; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  __int128 v54; // [rsp+70h] [rbp-90h] BYREF
  __m128i v55; // [rsp+80h] [rbp-80h]
  __int128 v56; // [rsp+90h] [rbp-70h] BYREF
  __m128i v57; // [rsp+A0h] [rbp-60h]
  _BYTE v58[56]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v59; // [rsp+E8h] [rbp-18h]
  _BYTE *v60; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v61; // [rsp+108h] [rbp+8h]
  _BYTE *v62; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+160h] [rbp+60h] BYREF

  v2 = qword_1E5DD769D48;
  v3 = qword_1E5DD769D50;
  if ( qword_1E5DD769D48 == qword_1E5DD769D50 )
    goto LABEL_35;
  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 16);
  do
  {
    v6 = (const void *)a1;
    if ( v4 > 0xF )
      v6 = *(const void **)a1;
    v7 = *(_QWORD *)(v2 + 16);
    v8 = (const void *)v2;
    if ( *(_QWORD *)(v2 + 24) > 0xFu )
      v8 = *(const void **)v2;
    if ( v7 == v5 && (!v7 || !memcmp(v8, v6, v7)) )
      break;
    v2 += 32;
  }
  while ( v2 != v3 );
  if ( v2 == v3 )
  {
LABEL_35:
    v23 = *((const void ***)&xmmword_1E5DD76E4A0 + 1);
    v24 = xmmword_1E5DD76E4B0;
    if ( *((_QWORD *)&xmmword_1E5DD76E4A0 + 1) == (_QWORD)xmmword_1E5DD76E4B0 )
      goto LABEL_79;
    v25 = *(_QWORD *)(a1 + 24);
    v26 = *(_QWORD *)(a1 + 16);
    do
    {
      v27 = (const void *)a1;
      if ( v25 > 0xF )
        v27 = *(const void **)a1;
      v28 = (size_t)v23[2];
      v29 = v23;
      if ( (unsigned __int64)v23[3] > 0xF )
        v29 = *v23;
      if ( v28 == v26 && (!v28 || !memcmp(v29, v27, v28)) )
        break;
      v23 += 17;
    }
    while ( v23 != (const void **)v24 );
    if ( v23 == (const void **)v24 )
    {
LABEL_79:
      if ( v24 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
      {
        sub_1E5DCE7E980((__int64 *)&xmmword_1E5DD76E4A0 + 1, v24, a1);
      }
      else
      {
        sub_1E5DCE7F530(v24, a1);
        *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
      }
      v47 = (const void **)sub_1E5DCC0F400((__int64)v58, a1);
      v48 = sub_1E5DCC20E50(v47, 0, "command '", 9u);
      v52 = 0;
      si128 = 0;
      v52 = *(_OWORD *)v48;
      si128 = *((__m128i *)v48 + 1);
      v48[3] = (const void *)15;
      *(_BYTE *)v48 = 0;
      v48[2] = nullptr;
      v49 = (__m128i *)sub_1E5DCC2A7F0(&v52, "' added.", 8u);
      v50 = *v49;
      v51 = v49[1];
      v49->m128i_i8[0] = 0;
      v49[1].m128i_i64[0] = 0;
      v49[1].m128i_i64[1] = 15;
      sub_1E5DCE80D20((__int64)&v50, 0);
      if ( v51.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v50, (void *)v50.m128i_i64[0], v51.m128i_i64[1]);
      if ( si128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v52, (void *)v52, si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v52) = 0;
      sub_1E5DCC10CE0((__int64)v58);
      return;
    }
    if ( v23 != (const void **)a1 )
    {
      v30 = (void *)a1;
      if ( *(_QWORD *)(a1 + 24) > 0xFu )
        v30 = *(void **)a1;
      sub_1E5DCC2A700((void **)v23, v30, *(_QWORD *)(a1 + 16));
    }
    v31 = (_QWORD *)(a1 + 32);
    if ( v23 + 4 != (const void **)(a1 + 32) )
    {
      if ( *(_QWORD *)(a1 + 56) > 0xFu )
        v31 = (_QWORD *)*v31;
      sub_1E5DCC2A700((void **)v23 + 4, v31, *(_QWORD *)(a1 + 48));
    }
    v59 = 0;
    v32 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a1 + 120);
    if ( v32 )
      v59 = (**v32)(v32, v58);
    sub_1E5DCD0DE80((__int64)v58, (__int64)(v23 + 8));
    sub_1E5DCCCA000((__int64)v58, v33);
    *((_BYTE *)v23 + 128) = *(_BYTE *)(a1 + 128);
    v34 = (const void **)sub_1E5DCC0F400((__int64)&v62, a1);
    v35 = sub_1E5DCC20E50(v34, 0, "command '", 9u);
    v56 = 0;
    v57 = 0;
    v56 = *(_OWORD *)v35;
    v57 = *((__m128i *)v35 + 1);
    v35[3] = (const void *)15;
    *(_BYTE *)v35 = 0;
    v35[2] = nullptr;
    v36 = (__m128i *)sub_1E5DCC2A7F0(&v56, "' updated.", 0xAu);
    v37 = *v36;
    v50 = *v36;
    v38 = v36[1];
    v51 = v38;
    v36->m128i_i8[0] = 0;
    v36[1].m128i_i64[0] = 0;
    v36[1].m128i_i64[1] = 15;
    v64 = 0;
    v39 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
    {
      sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v50, &v64);
      v42 = v51.m128i_u64[1];
      v41 = (char *)v50.m128i_i64[0];
    }
    else
    {
      **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
      *(_QWORD *)(v39 + 16) = 0;
      *(_QWORD *)(v39 + 24) = 0;
      v40 = &v50;
      v41 = (char *)v37.m128i_i64[0];
      v42 = _mm_srli_si128(v38, 8).m128i_u64[0];
      if ( v42 > 0xF )
        v40 = (__m128i *)v37.m128i_i64[0];
      v43 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v38.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
        sub_1E5DCC05CE0();
      if ( v38.m128i_i64[0] > 0xFuLL )
      {
        if ( (v38.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v43 = v38.m128i_i64[0] | 0xF;
          if ( (v38.m128i_i64[0] | 0xFuLL) < 0x16 )
            v43 = 22;
        }
        v44 = sub_1E5DCC108E0(v43 + 1);
        *(_QWORD *)v39 = v44;
        *(_QWORD *)(v39 + 16) = v38.m128i_i64[0];
        *(_QWORD *)(v39 + 24) = v43;
        memcpy(v44, v40, v38.m128i_i64[0] + 1);
        *(_DWORD *)(v39 + 32) = 0;
        *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
      }
      else
      {
        *(_QWORD *)(v39 + 16) = v38.m128i_i64[0];
        *(_QWORD *)(v39 + 24) = 15;
        *(__m128i *)v39 = *v40;
        *(_DWORD *)(v39 + 32) = 0;
        *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
      }
    }
    if ( v42 > 0xF )
    {
      v45 = v41;
      if ( v42 + 1 >= 0x1000 )
      {
        v41 = *((char **)v41 - 1);
        if ( (unsigned __int64)(v45 - v41 - 8) > 0x1F )
          goto LABEL_88;
      }
      j_j_j__free_base(v41);
    }
    if ( v57.m128i_i64[1] > 0xFuLL )
    {
      v46 = (void *)v56;
      if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
      {
        v46 = *(void **)(v56 - 8);
        if ( (unsigned __int64)(v56 - (_QWORD)v46 - 8) > 0x1F )
          goto LABEL_88;
      }
      j_j_j__free_base(v46);
    }
    v57 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v56) = 0;
    if ( v63 <= 0xF )
      return;
    v22 = v62;
    if ( v63 + 1 < 0x1000 )
      goto LABEL_78;
    v22 = *((_BYTE **)v62 - 1);
    if ( (unsigned __int64)(v62 - v22 - 8) <= 0x1F )
      goto LABEL_78;
LABEL_88:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  v9 = (const void **)sub_1E5DCC0F400((__int64)&v60, a1);
  v10 = sub_1E5DCC20E50(v9, 0, "cannot override default command '", 0x21u);
  v54 = 0;
  v55 = 0;
  v54 = *(_OWORD *)v10;
  v55 = *((__m128i *)v10 + 1);
  v10[3] = (const void *)15;
  *(_BYTE *)v10 = 0;
  v10[2] = nullptr;
  v11 = (__m128i *)sub_1E5DCC2A7F0(&v54, "'.", 2u);
  v12 = *v11;
  v50 = *v11;
  v13 = v11[1];
  v51 = v13;
  v11->m128i_i8[0] = 0;
  v11[1].m128i_i64[0] = 0;
  v11[1].m128i_i64[1] = 15;
  v64 = 2;
  v14 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v50, &v64);
    v17 = v51.m128i_u64[1];
    v16 = (char *)v50.m128i_i64[0];
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v14 + 16) = 0;
    *(_QWORD *)(v14 + 24) = 0;
    v15 = &v50;
    v16 = (char *)v12.m128i_i64[0];
    v17 = _mm_srli_si128(v13, 8).m128i_u64[0];
    if ( v17 > 0xF )
      v15 = (__m128i *)v12.m128i_i64[0];
    v18 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v13.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      sub_1E5DCC05CE0();
    if ( v13.m128i_i64[0] > 0xFuLL )
    {
      if ( (v13.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v18 = v13.m128i_i64[0] | 0xF;
        if ( (v13.m128i_i64[0] | 0xFuLL) < 0x16 )
          v18 = 22;
      }
      v19 = sub_1E5DCC108E0(v18 + 1);
      *(_QWORD *)v14 = v19;
      *(_QWORD *)(v14 + 16) = v13.m128i_i64[0];
      *(_QWORD *)(v14 + 24) = v18;
      memcpy(v19, v15, v13.m128i_i64[0] + 1);
      *(_DWORD *)(v14 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
    else
    {
      *(_QWORD *)(v14 + 16) = v13.m128i_i64[0];
      *(_QWORD *)(v14 + 24) = 15;
      *(__m128i *)v14 = *v15;
      *(_DWORD *)(v14 + 32) = 2;
      *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
    }
  }
  if ( v17 > 0xF )
  {
    v20 = v16;
    if ( v17 + 1 >= 0x1000 )
    {
      v16 = *((char **)v16 - 1);
      if ( (unsigned __int64)(v20 - v16 - 8) > 0x1F )
        goto LABEL_89;
    }
    j_j_j__free_base(v16);
  }
  if ( v55.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v54;
    if ( (unsigned __int64)(v55.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v21 - 8) > 0x1F )
        goto LABEL_89;
    }
    j_j_j__free_base(v21);
  }
  v55 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v54) = 0;
  if ( v61 > 0xF )
  {
    v22 = v60;
    if ( v61 + 1 < 0x1000 || (v22 = *((_BYTE **)v60 - 1), (unsigned __int64)(v60 - v22 - 8) <= 0x1F) )
    {
LABEL_78:
      j_j_j__free_base(v22);
      return;
    }
LABEL_89:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
}

