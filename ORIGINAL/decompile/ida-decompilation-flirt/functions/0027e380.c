// RVA 0x27E380  EA 0x1E5DCE7E380  size 1535
// name sub_1E5DCE7E380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE7E380(__int64 a1, _BYTE *a2, int a3)
{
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
  void **v28; // rdx
  __int64 *v29; // rbx
  unsigned __int8 v30; // al
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r14
  __int64 v35; // rsi
  void **v36; // r12
  __int64 v37; // rbx
  __int128 v38; // xmm0
  __int64 v39; // rdx
  void *v40; // rcx
  void *v41; // rcx
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v43; // [rsp+40h] [rbp-C0h]
  __int128 v44; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v45; // [rsp+60h] [rbp-A0h]
  __int128 v46; // [rsp+70h] [rbp-90h] BYREF
  __int128 v47; // [rsp+80h] [rbp-80h]
  int v48; // [rsp+90h] [rbp-70h]
  __m128i v49; // [rsp+98h] [rbp-68h] BYREF
  __m128i v50; // [rsp+A8h] [rbp-58h]
  __m128i v51; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v52; // [rsp+C8h] [rbp-38h]
  __m128i v53; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v54; // [rsp+E8h] [rbp-18h]
  _BYTE *v55; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v56; // [rsp+110h] [rbp+10h]
  _BYTE v57[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v58; // [rsp+130h] [rbp+30h] BYREF
  char v59[264]; // [rsp+138h] [rbp+38h] BYREF

  *(_OWORD *)Src = 0;
  *(_QWORD *)&v43 = 0;
  v6 = 15;
  *((_QWORD *)&v43 + 1) = 15;
  LOBYTE(Src[0]) = 0;
  v7 = 0;
  if ( a3 == 2 )
    v7 = *(_BYTE *)(a1 + 264) != 0;
  v8 = off_1E5DD25B1C0[a3];
  v9 = (const void **)sub_1E5DCE7CD90((__int64)&v55);
  v10 = sub_1E5DCC20E50(v9, 0, "[", 1u);
  v44 = 0;
  v45 = 0;
  v44 = *(_OWORD *)v10;
  v45 = *((__m128i *)v10 + 1);
  v10[3] = (const void *)15;
  *(_BYTE *)v10 = 0;
  v10[2] = nullptr;
  v11 = (__m128i *)sub_1E5DCC2A7F0(&v44, "] ", 2u);
  v53 = 0;
  v54 = 0;
  v53 = *v11;
  v54 = v11[1];
  v11[1].m128i_i64[1] = 15;
  v11->m128i_i8[0] = 0;
  v11[1].m128i_i64[0] = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( v8[v13] );
  v14 = (__m128i *)sub_1E5DCC2A7F0(&v53, v8, v13);
  v51 = 0;
  v52 = 0;
  v51 = *v14;
  v52 = v14[1];
  v14[1].m128i_i64[1] = 15;
  v14->m128i_i8[0] = 0;
  v14[1].m128i_i64[0] = 0;
  v15 = (__m128i *)sub_1E5DCC2A7F0(&v51, ": ", 2u);
  v49 = 0;
  v50 = 0;
  v49 = *v15;
  v50 = v15[1];
  v15[1].m128i_i64[1] = 15;
  v15->m128i_i8[0] = 0;
  v15[1].m128i_i64[0] = 0;
  do
    ++v12;
  while ( a2[v12] );
  v16 = sub_1E5DCC2A7F0(&v49, a2, v12);
  v17 = *(_OWORD *)v16;
  v18 = *((_OWORD *)v16 + 1);
  *(_BYTE *)v16 = 0;
  v16[2] = 0;
  v16[3] = 15;
  if ( *((_QWORD *)&v43 + 1) > 0xFu )
  {
    v19 = Src[0];
    if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) >= 0x1000 )
    {
      v19 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v19 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v19);
  }
  *(_OWORD *)Src = v17;
  v43 = v18;
  if ( v50.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v49.m128i_i64[0];
    if ( (unsigned __int64)(v50.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v49.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v49.m128i_i64[0] - (_QWORD)v20 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v20);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v50 = si128;
  v49.m128i_i8[0] = 0;
  if ( v52.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v51.m128i_i64[0];
    if ( (unsigned __int64)(v52.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v51.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v51.m128i_i64[0] - (_QWORD)v22 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v22);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v52 = si128;
  v51.m128i_i8[0] = 0;
  if ( v54.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v53.m128i_i64[0];
    if ( (unsigned __int64)(v54.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v53.m128i_i64[0] - 8);
      if ( (unsigned __int64)(v53.m128i_i64[0] - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v23);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v54 = si128;
  v53.m128i_i8[0] = 0;
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_62;
    }
    j_j_j__free_base(v24);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v45 = si128;
  LOBYTE(v44) = 0;
  if ( v56 <= 0xF )
    goto LABEL_31;
  v25 = v55;
  if ( v56 + 1 >= 0x1000 )
  {
    v25 = *((_BYTE **)v55 - 1);
    if ( (unsigned __int64)(v55 - v25 - 8) > 0x1F )
LABEL_62:
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  j_j_j__free_base(v25);
LABEL_31:
  sub_1E5DCC79690((__int64)v57, 1);
  sub_1E5DCC35AF0(&v58, (__int64)Source);
  sub_1E5DCC39A80((__int64)v59, (__int64)&v44);
  v26 = &v44;
  if ( v45.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v44;
  sub_1E5DCC2A7F0(Src, v26, v45.m128i_u64[0]);
  if ( v45.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v44;
    if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v44 - 8);
      if ( (unsigned __int64)(v44 - (_QWORD)v27 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v27);
  }
  v28 = Src;
  if ( *((_QWORD *)&v43 + 1) > 0xFu )
    v28 = (void **)Src[0];
  v29 = sub_1E5DCC37980((__int64 *)a1, v28, v43);
  v30 = sub_1E5DCC39D20((__int64)v29 + *(int *)(*v29 + 4), 0xAu);
  sub_1E5DCCD2C80(v29, v30);
  sub_1E5DCC39B30((__int64)v29);
  v34 = a1 + 272;
  v46 = 0;
  v35 = v43;
  v36 = Src;
  if ( *((_QWORD *)&v43 + 1) > 0xFu )
    v36 = (void **)Src[0];
  v37 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)v43 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v43 > 0xF )
  {
    if ( ((unsigned __int64)v43 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v37 = v43 | 0xF;
      if ( ((unsigned __int64)v43 | 0xF) < 0x16 )
        v37 = 22;
    }
    *(_QWORD *)&v46 = sub_1E5DCC108E0(v37 + 1);
    *(_QWORD *)&v47 = v35;
    *((_QWORD *)&v47 + 1) = v37;
    memcpy((void *)v46, v36, v35 + 1);
    v38 = v46;
  }
  else
  {
    *(_QWORD *)&v47 = v43;
    *((_QWORD *)&v47 + 1) = 15;
    v38 = *(_OWORD *)v36;
    v46 = *(_OWORD *)v36;
  }
  v48 = a3;
  v39 = *(_QWORD *)(v34 + 8);
  if ( v39 == *(_QWORD *)(v34 + 16) )
  {
    sub_1E5DCE7F320(v34, v39, &v46);
    v6 = *((_QWORD *)&v47 + 1);
  }
  else
  {
    *(_OWORD *)v39 = v38;
    *(_OWORD *)(v39 + 16) = v47;
    LOBYTE(v46) = 0;
    *(_DWORD *)(v39 + 32) = a3;
    *(_QWORD *)(v34 + 8) += 40LL;
  }
  if ( v6 > 0xF )
  {
    v40 = (void *)v46;
    if ( v6 + 1 >= 0x1000 )
    {
      v40 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v40 - 8) > 0x1F )
        goto LABEL_61;
    }
    j_j_j__free_base(v40);
  }
  if ( v7 )
    terminate(v31, v39, v32, v33);
  sub_1E5DCC734C0((__int64)v57);
  if ( *((_QWORD *)&v43 + 1) > 0xFu )
  {
    v41 = Src[0];
    if ( (unsigned __int64)(*((_QWORD *)&v43 + 1) + 1LL) < 0x1000
      || (v41 = *((void **)Src[0] - 1), (unsigned __int64)((char *)Src[0] - (char *)v41 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v41);
      return;
    }
LABEL_61:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
}

