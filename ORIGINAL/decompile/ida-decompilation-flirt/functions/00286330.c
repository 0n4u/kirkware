// RVA 0x286330  EA 0x1E5DCE86330  size 2490
// name sub_1E5DCE86330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE86330(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  unsigned __int64 v6; // rsi
  size_t v7; // r8
  __m128i *v8; // rax
  _QWORD *v9; // rax
  void *v10; // rcx
  void *v11; // rcx
  size_t v12; // r8
  __m128i *v13; // rax
  _QWORD *v14; // rax
  void *v15; // rcx
  __m128i v16; // xmm0
  __int64 v17; // rdx
  void *v18; // rcx
  __int64 v19; // rcx
  __int128 *v20; // r8
  unsigned __int64 v21; // rax
  _QWORD *v22; // rdi
  __int64 v23; // rax
  char *v24; // rbx
  __int64 traits; // rax
  unsigned __int64 v26; // r12
  __int128 *v27; // r8
  unsigned __int64 v28; // rcx
  _QWORD *v29; // r13
  unsigned __int64 v30; // rdi
  char *v31; // rbx
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  size_t v34; // rdi
  size_t v35; // rax
  char *v36; // r12
  __int64 v37; // r13
  _BYTE *v38; // r8
  unsigned __int64 v39; // r14
  unsigned __int64 v40; // rcx
  LPVOID *v41; // rax
  LPVOID *v42; // rbx
  unsigned __int64 v43; // rdi
  __int64 v44; // rcx
  LPVOID *v45; // rax
  unsigned __int64 i; // rdx
  LPVOID *v47; // rax
  size_t v48; // rcx
  size_t v49; // r14
  LPVOID *v50; // r12
  char *v51; // r12
  _QWORD *v52; // rbx
  LPVOID *v53; // rax
  __int128 v54; // xmm7
  __m128i v55; // xmm6
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rbx
  __int64 v58; // r14
  LPVOID *v59; // rcx
  size_t v60; // r8
  LPVOID *v61; // r13
  unsigned __int64 v62; // r10
  LPVOID *v63; // r9
  __int64 v64; // rax
  LPVOID *v65; // rdx
  void *v66; // rcx
  void *v67; // rcx
  void *v69; // rcx
  LPVOID lpMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v71; // [rsp+48h] [rbp-C0h]
  __int128 v72; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v73; // [rsp+68h] [rbp-A0h]
  void *Buf1_8[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v75; // [rsp+88h] [rbp-80h]
  __int128 v76; // [rsp+98h] [rbp-70h] BYREF
  __m128i v77; // [rsp+A8h] [rbp-60h]
  __int128 v78; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v79; // [rsp+C8h] [rbp-40h]
  __m128i v80; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v81; // [rsp+E8h] [rbp-20h]
  LPVOID *v82; // [rsp+100h] [rbp-8h]
  __int128 v83; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h]
  unsigned __int64 v85; // [rsp+190h] [rbp+88h]

  v83 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v83) = 60;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a3[v7] );
  v8 = (__m128i *)sub_1E5DCC2A7F0(&v83, a3, v7);
  *(_OWORD *)Buf1_8 = 0;
  v75 = 0;
  *(__m128i *)Buf1_8 = *v8;
  v75 = v8[1];
  v8[1].m128i_i64[1] = 15;
  v8->m128i_i8[0] = 0;
  v8[1].m128i_i64[0] = 0;
  v9 = sub_1E5DCC2A7F0(Buf1_8, ">", 1u);
  v78 = 0;
  v79 = 0u;
  v78 = *(_OWORD *)v9;
  v79 = *((_OWORD *)v9 + 1);
  *(_BYTE *)v9 = 0;
  v9[2] = 0;
  v9[3] = 15;
  if ( v75.m128i_i64[1] > 0xFuLL )
  {
    v10 = Buf1_8[0];
    if ( (unsigned __int64)(v75.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *((void **)Buf1_8[0] - 1);
      if ( (unsigned __int64)((char *)Buf1_8[0] - (char *)v10 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v10);
  }
  v75 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(Buf1_8[0]) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v83;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v83 - 8);
      if ( (unsigned __int64)(v83 - (_QWORD)v11 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v11);
  }
  v76 = 0;
  v77 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
  strcpy((char *)&v76, "</");
  v12 = -1;
  do
    ++v12;
  while ( a3[v12] );
  v13 = (__m128i *)sub_1E5DCC2A7F0(&v76, a3, v12);
  v80 = 0;
  v81 = 0;
  v80 = *v13;
  v81 = v13[1];
  v13[1].m128i_i64[1] = 15;
  v13->m128i_i8[0] = 0;
  v13[1].m128i_i64[0] = 0;
  v14 = sub_1E5DCC2A7F0(&v80, ">", 1u);
  v72 = 0;
  v73 = 0u;
  v72 = *(_OWORD *)v14;
  v73 = *((_OWORD *)v14 + 1);
  *(_BYTE *)v14 = 0;
  v14[2] = 0;
  v14[3] = 15;
  if ( v81.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v80.m128i_i64[0];
    if ( (unsigned __int64)(v81.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v80.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v80.m128i_i64[0] - (_QWORD)v15 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v15);
  }
  v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v81 = v16;
  v80.m128i_i8[0] = 0;
  v17 = v77.m128i_i64[1];
  if ( v77.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v76;
    if ( (unsigned __int64)(v77.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v76 - 8);
      if ( (unsigned __int64)(v76 - (_QWORD)v18 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v18);
    v16 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v77 = v16;
  LOBYTE(v76) = 0;
  v19 = v79;
  v20 = &v78;
  if ( *((_QWORD *)&v79 + 1) > 0xFu )
    v20 = (__int128 *)v78;
  v21 = a2[2];
  v22 = a2;
  if ( a2[3] > 0xFu )
    v22 = (_QWORD *)*a2;
  if ( (unsigned __int64)v79 > v21 )
    goto LABEL_123;
  if ( !(_QWORD)v79 )
  {
    v23 = 0;
    goto LABEL_31;
  }
  v24 = (char *)v22 + v21;
  traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             v22,
             (char *)v22 + v21,
             v20,
             v79);
  if ( (char *)traits == v24 || (v23 = traits - (_QWORD)v22, v23 == -1) )
  {
LABEL_123:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    if ( *((_QWORD *)&v73 + 1) > 0xFu )
    {
      v69 = (void *)v72;
      if ( (unsigned __int64)(*((_QWORD *)&v73 + 1) + 1LL) >= 0x1000 )
      {
        v69 = *(void **)(v72 - 8);
        if ( (unsigned __int64)(v72 - (_QWORD)v69 - 8) > 0x1F )
          goto LABEL_131;
      }
      j_j_j__free_base(v69);
    }
    *(_QWORD *)&v73 = 0;
    *((_QWORD *)&v73 + 1) = 15;
    LOBYTE(v72) = 0;
    if ( *((_QWORD *)&v79 + 1) <= 0xFu )
      return a1;
    v67 = (void *)v78;
    if ( (unsigned __int64)(*((_QWORD *)&v79 + 1) + 1LL) < 0x1000 )
      goto LABEL_120;
    v67 = *(void **)(v78 - 8);
    if ( (unsigned __int64)(v78 - (_QWORD)v67 - 8) <= 0x1F )
      goto LABEL_120;
    goto LABEL_132;
  }
  v19 = v79;
LABEL_31:
  v26 = v23 + v19;
  v27 = &v72;
  if ( *((_QWORD *)&v73 + 1) > 0xFu )
    v27 = (__int128 *)v72;
  v28 = a2[2];
  v29 = a2;
  if ( a2[3] > 0xFu )
    v29 = (_QWORD *)*a2;
  if ( (unsigned __int64)v73 > v28 || v26 > v28 - (unsigned __int64)v73 )
    goto LABEL_122;
  if ( (_QWORD)v73 )
  {
    v31 = (char *)v29 + v28;
    v32 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            (char *)v29 + v26,
            (char *)v29 + v28,
            v27,
            v73);
    if ( (char *)v32 == v31 )
      goto LABEL_122;
    v30 = v32 - (_QWORD)v29;
  }
  else
  {
    v30 = v26;
  }
  if ( v30 != -1 )
  {
    *(_OWORD *)lpMem_8 = 0;
    v71 = 0u;
    v33 = a2[2];
    if ( v33 < v26 )
      unknown_libname_68(v28, v17, v27);
    v34 = v30 - v26;
    v35 = v33 - v26;
    if ( v35 < v34 )
      v34 = v35;
    if ( a2[3] > 0xFu )
      a2 = (_QWORD *)*a2;
    v36 = (char *)a2 + v26;
    v37 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( v34 > 0xF )
    {
      v39 = v34 | 0xF;
      if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v39 < 0x16 )
          v39 = 22;
      }
      else
      {
        v39 = 0x7FFFFFFFFFFFFFFFLL;
      }
      lpMem_8[0] = sub_1E5DCC108E0(v39 + 1);
      v71.m128i_i64[0] = v34;
      v71.m128i_i64[1] = v39;
      memcpy(lpMem_8[0], v36, v34);
      *((_BYTE *)lpMem_8[0] + v34) = 0;
    }
    else
    {
      v71.m128i_i64[0] = v34;
      v71.m128i_i64[1] = 15;
      memcpy(lpMem_8, v36, v34);
      *((_BYTE *)lpMem_8 + v34) = 0;
    }
    v40 = v71.m128i_i64[0];
    if ( v71.m128i_i64[0] )
    {
      while ( 1 )
      {
        v41 = lpMem_8;
        v42 = (LPVOID *)lpMem_8[0];
        v43 = v71.m128i_u64[1];
        if ( v71.m128i_i64[1] > 0xFuLL )
          v41 = (LPVOID *)lpMem_8[0];
        if ( *((_BYTE *)v41 + v40 - 1) > 0x20u )
          break;
        v44 = v40 - 1;
        v71.m128i_i64[0] = v44;
        v45 = lpMem_8;
        if ( v71.m128i_i64[1] > 0xFuLL )
          v45 = (LPVOID *)lpMem_8[0];
        *((_BYTE *)v45 + v44) = 0;
        v40 = v71.m128i_i64[0];
        if ( !v71.m128i_i64[0] )
          goto LABEL_62;
      }
    }
    else
    {
LABEL_62:
      v42 = (LPVOID *)lpMem_8[0];
      v43 = v71.m128i_u64[1];
    }
    for ( i = 0; i < v40; ++i )
    {
      v47 = lpMem_8;
      if ( v43 > 0xF )
        v47 = v42;
      if ( *((_BYTE *)v47 + i) > 0x20u )
        break;
    }
    *(_OWORD *)Buf1_8 = 0;
    if ( v40 >= i )
    {
      v48 = v40 - i;
      v49 = -1;
      if ( v48 != -1 )
        v49 = v48;
      v50 = lpMem_8;
      if ( v43 > 0xF )
        v50 = v42;
      v51 = (char *)v50 + i;
      if ( v49 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v49 > 0xF )
      {
        if ( (v49 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v37 = v49 | 0xF;
          if ( (v49 | 0xF) < 0x16 )
            v37 = 22;
        }
        v52 = sub_1E5DCC108E0(v37 + 1);
        Buf1_8[0] = v52;
        v75.m128i_i64[0] = v49;
        v75.m128i_i64[1] = v37;
        memcpy(v52, v51, v49);
        *((_BYTE *)v52 + v49) = 0;
        v43 = v71.m128i_u64[1];
        v42 = (LPVOID *)lpMem_8[0];
      }
      else
      {
        v75.m128i_i64[0] = v49;
        v75.m128i_i64[1] = 15;
        memcpy(Buf1_8, v51, v49);
        *((_BYTE *)Buf1_8 + v49) = 0;
      }
      if ( v43 > 0xF )
      {
        v53 = v42;
        if ( v43 + 1 >= 0x1000 )
        {
          v42 = (LPVOID *)*(v42 - 1);
          if ( (unsigned __int64)((char *)v53 - (char *)v42 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v42);
      }
      v54 = *(_OWORD *)Buf1_8;
      *(_OWORD *)lpMem_8 = *(_OWORD *)Buf1_8;
      v55 = v75;
      v71 = v75;
      v56 = v75.m128i_i64[0];
      if ( v75.m128i_i64[0] < 9uLL )
        goto LABEL_112;
      v57 = -1;
      do
        ++v57;
      while ( aCdata[v57] );
      v58 = 9;
      v59 = lpMem_8;
      v82 = (LPVOID *)Buf1_8[0];
      v85 = _mm_srli_si128(v75, 8).m128i_u64[0];
      if ( v85 > 0xF )
        v59 = (LPVOID *)Buf1_8[0];
      v60 = 9;
      if ( v57 < 9 )
        v60 = v57;
      if ( memcmp(v59, "<![CDATA[", v60) || v57 != 9 )
        goto LABEL_112;
      v38 = byte_1E5DD278AD8;
      do
        ++v6;
      while ( byte_1E5DD278AD8[v6] );
      v61 = lpMem_8;
      v62 = v85;
      v63 = v82;
      if ( v85 > 0xF )
        v61 = v82;
      if ( v6 > v56 || v56 - v6 < 9 )
        goto LABEL_112;
      if ( v6 )
      {
        v64 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                (char *)v61 + 9,
                (char *)v61 + v56,
                byte_1E5DD278AD8,
                v6);
        if ( (LPVOID *)v64 == (LPVOID *)((char *)v61 + v56) || (v58 = v64 - (_QWORD)v61, v64 - (_QWORD)v61 == -1) )
        {
LABEL_111:
          v54 = *(_OWORD *)lpMem_8;
          v55 = v71;
LABEL_112:
          *(_OWORD *)a1 = v54;
          *(__m128i *)(a1 + 16) = v55;
          v71.m128i_i64[0] = 0;
          v71.m128i_i64[1] = 15;
          LOBYTE(lpMem_8[0]) = 0;
          goto LABEL_113;
        }
        v62 = v71.m128i_u64[1];
        v56 = v71.m128i_i64[0];
        v63 = (LPVOID *)lpMem_8[0];
      }
      v76 = 0;
      v77 = 0;
      if ( v56 >= 9 )
      {
        if ( v56 - 9 < v58 - 9 )
          v58 = v56;
        v65 = lpMem_8;
        if ( v62 > 0xF )
          v65 = v63;
        sub_1E5DCC0CA90(&v76, (char *)v65 + 9, v58 - 9);
        if ( v71.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)lpMem_8, lpMem_8[0], v71.m128i_i64[1]);
        *(_OWORD *)lpMem_8 = v76;
        v71 = v77;
        v77 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v76) = 0;
        sub_1E5DCC10CE0((__int64)&v76);
        goto LABEL_111;
      }
    }
    unknown_libname_68(v40, i, v38);
  }
LABEL_122:
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
LABEL_113:
  if ( *((_QWORD *)&v73 + 1) <= 0xFu )
    goto LABEL_117;
  v66 = (void *)v72;
  if ( (unsigned __int64)(*((_QWORD *)&v73 + 1) + 1LL) >= 0x1000 )
  {
    v66 = *(void **)(v72 - 8);
    if ( (unsigned __int64)(v72 - (_QWORD)v66 - 8) > 0x1F )
LABEL_131:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v66);
LABEL_117:
  *(_QWORD *)&v73 = 0;
  *((_QWORD *)&v73 + 1) = 15;
  LOBYTE(v72) = 0;
  if ( *((_QWORD *)&v79 + 1) > 0xFu )
  {
    v67 = (void *)v78;
    if ( (unsigned __int64)(*((_QWORD *)&v79 + 1) + 1LL) < 0x1000
      || (v67 = *(void **)(v78 - 8), (unsigned __int64)(v78 - (_QWORD)v67 - 8) <= 0x1F) )
    {
LABEL_120:
      j_j_j__free_base(v67);
      return a1;
    }
LABEL_132:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return a1;
}

