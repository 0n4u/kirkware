// RVA 0x27DD50  EA 0x1E5DCE7DD50  size 1575
// name sub_1E5DCE7DD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE7DD50(__int64 a1, _BYTE *a2, int a3)
{
  __int64 v3; // r13
  unsigned __int64 v6; // rdi
  bool v7; // r15
  char *v8; // r14
  const void **v9; // rax
  const void **v10; // rax
  __m128i *v11; // rax
  size_t v12; // rbx
  size_t v13; // r8
  __m128i *v14; // rax
  __m128i *v15; // rax
  _QWORD *v16; // rax
  __int128 v17; // xmm6
  __int128 v18; // xmm7
  void *v19; // rcx
  void *v20; // rcx
  __m128i si128; // xmm0
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  _BYTE *v25; // rcx
  __int128 *v26; // rdx
  void *v27; // rcx
  __int64 *v28; // rax
  void **v29; // rdx
  __int64 *v30; // rax
  __int64 *v31; // rbx
  unsigned __int8 v32; // al
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r14
  __int64 v37; // rsi
  void **v38; // r12
  __int64 v39; // rbx
  __int128 v40; // xmm0
  __int64 v41; // rdx
  void *v42; // rcx
  void *v43; // rcx
  void *Src_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v45; // [rsp+48h] [rbp-C0h]
  __int128 v46; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v47; // [rsp+68h] [rbp-A0h]
  __int128 v48; // [rsp+78h] [rbp-90h] BYREF
  __int128 v49; // [rsp+88h] [rbp-80h]
  int v50; // [rsp+98h] [rbp-70h]
  __m128i v51; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v52; // [rsp+B0h] [rbp-58h]
  __m128i v53; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v54; // [rsp+D0h] [rbp-38h]
  __m128i v55; // [rsp+E0h] [rbp-28h] BYREF
  __m128i v56; // [rsp+F0h] [rbp-18h]
  _BYTE *v57; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v58; // [rsp+118h] [rbp+10h]
  _BYTE v59[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v60; // [rsp+138h] [rbp+30h] BYREF
  char v61[264]; // [rsp+140h] [rbp+38h] BYREF

  v3 = a3;
  *(_OWORD *)Src_8 = 0;
  *(_QWORD *)&v45 = 0;
  v6 = 15;
  *((_QWORD *)&v45 + 1) = 15;
  LOBYTE(Src_8[0]) = 0;
  v7 = 0;
  if ( a3 == 2 )
    v7 = *(_BYTE *)(a1 + 264) != 0;
  v8 = off_1E5DD25B190[a3 + 6];
  v9 = (const void **)sub_1E5DCE7CD90((__int64)&v57);
  v10 = sub_1E5DCC20E50(v9, 0, "[", 1u);
  v46 = 0;
  v47 = 0;
  v46 = *(_OWORD *)v10;
  v47 = *((__m128i *)v10 + 1);
  v10[3] = (const void *)15;
  *(_BYTE *)v10 = 0;
  v10[2] = nullptr;
  v11 = (__m128i *)sub_1E5DCC2A7F0(&v46, "] ", 2u);
  v55 = 0;
  v56 = 0;
  v55 = *v11;
  v56 = v11[1];
  v11[1].m128i_i64[1] = 15;
  v11->m128i_i8[0] = 0;
  v11[1].m128i_i64[0] = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( v8[v13] );
  v14 = (__m128i *)sub_1E5DCC2A7F0(&v55, v8, v13);
  v53 = 0;
  v54 = 0;
  v53 = *v14;
  v54 = v14[1];
  v14[1].m128i_i64[1] = 15;
  v14->m128i_i8[0] = 0;
  v14[1].m128i_i64[0] = 0;
  v15 = (__m128i *)sub_1E5DCC2A7F0(&v53, ": ", 2u);
  v51 = 0;
  v52 = 0;
  v51 = *v15;
  v52 = v15[1];
  v15[1].m128i_i64[1] = 15;
  v15->m128i_i8[0] = 0;
  v15[1].m128i_i64[0] = 0;
  do
    ++v12;
  while ( a2[v12] );
  v16 = sub_1E5DCC2A7F0(&v51, a2, v12);
  v17 = *(_OWORD *)v16;
  v18 = *((_OWORD *)v16 + 1);
  *(_BYTE *)v16 = 0;
  v16[2] = 0;
  v16[3] = 15;
  if ( *((_QWORD *)&v45 + 1) > 0xFu )
  {
    v19 = Src_8[0];
    if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) >= 0x1000 )
    {
      v19 = *((void **)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v19 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v19);
  }
  *(_OWORD *)Src_8 = v17;
  v45 = v18;
  if ( v52.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v51.m128i_i64[0];
    if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v51.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v51.m128i_i64[0] - (_QWORD)v20 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v20);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v52 = si128;
  v51.m128i_i8[0] = 0;
  if ( v54.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v53.m128i_i64[0];
    if ( (unsigned __int64)(v54.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v53.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v53.m128i_i64[0] - (_QWORD)v22 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v22);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v54 = si128;
  v53.m128i_i8[0] = 0;
  if ( v56.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v55.m128i_i64[0];
    if ( (unsigned __int64)(v56.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v55.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v55.m128i_i64[0] - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v23);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v56 = si128;
  v55.m128i_i8[0] = 0;
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v24);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v47 = si128;
  LOBYTE(v46) = 0;
  if ( v58 <= 0xF )
    goto LABEL_31;
  v25 = v57;
  if ( v58 + 1 >= 0x1000 )
  {
    v25 = *((_BYTE **)v57 - 1);
    if ( (unsigned __int64)(v57 - v25 - 8) > 0x1F )
LABEL_62:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v25);
LABEL_31:
  sub_1E5DCC79690((__int64)v59, 1);
  sub_1E5DCC35AF0(&v60, (__int64)Source);
  sub_1E5DCC39A80((__int64)v61, (__int64)&v46);
  v26 = &v46;
  if ( v47.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v46;
  sub_1E5DCC2A7F0(Src_8, v26, v47.m128i_u64[0]);
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v27 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v27);
  }
  v28 = sub_1E5DCC35AF0(&qword_1E5DD3E4D20, (__int64)off_1E5DD25B190[v3]);
  v29 = Src_8;
  if ( *((_QWORD *)&v45 + 1) > 0xFu )
    v29 = (void **)Src_8[0];
  v30 = sub_1E5DCC37980(v28, v29, v45);
  v31 = sub_1E5DCC35AF0(v30, (__int64)"\x1B[0m");
  v32 = sub_1E5DCC39D20((__int64)v31 + *(int *)(*v31 + 4), 0xAu);
  sub_1E5DCCD2C80(v31, v32);
  sub_1E5DCC39B30((__int64)v31);
  v36 = a1 + 272;
  v48 = 0;
  v37 = v45;
  v38 = Src_8;
  if ( *((_QWORD *)&v45 + 1) > 0xFu )
    v38 = (void **)Src_8[0];
  v39 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)v45 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v45 > 0xF )
  {
    if ( ((unsigned __int64)v45 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v39 = v45 | 0xF;
      if ( ((unsigned __int64)v45 | 0xF) < 0x16 )
        v39 = 22;
    }
    *(_QWORD *)&v48 = sub_1E5DCC108E0(v39 + 1);
    *(_QWORD *)&v49 = v37;
    *((_QWORD *)&v49 + 1) = v39;
    memcpy((void *)v48, v38, v37 + 1);
    v40 = v48;
  }
  else
  {
    *(_QWORD *)&v49 = v45;
    *((_QWORD *)&v49 + 1) = 15;
    v40 = *(_OWORD *)v38;
    v48 = *(_OWORD *)v38;
  }
  v50 = v3;
  v41 = *(_QWORD *)(v36 + 8);
  if ( v41 == *(_QWORD *)(v36 + 16) )
  {
    sub_1E5DCE7F320(v36, v41, &v48);
    v6 = *((_QWORD *)&v49 + 1);
  }
  else
  {
    *(_OWORD *)v41 = v40;
    *(_OWORD *)(v41 + 16) = v49;
    LOBYTE(v48) = 0;
    *(_DWORD *)(v41 + 32) = v3;
    *(_QWORD *)(v36 + 8) += 40LL;
  }
  if ( v6 > 0xF )
  {
    v42 = (void *)v48;
    if ( v6 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v42 - 8) > 0x1F )
        goto LABEL_61;
    }
    j_j_j__free_base(v42);
  }
  if ( v7 )
    terminate(v33, v41, v34, v35);
  sub_1E5DCC734C0((__int64)v59);
  if ( *((_QWORD *)&v45 + 1) > 0xFu )
  {
    v43 = Src_8[0];
    if ( (unsigned __int64)(*((_QWORD *)&v45 + 1) + 1LL) < 0x1000
      || (v43 = *((void **)Src_8[0] - 1), (unsigned __int64)((char *)Src_8[0] - (char *)v43 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v43);
      return;
    }
LABEL_61:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
}

