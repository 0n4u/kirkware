// RVA 0x27DD50  EA 0x1E5DCE7DD50  size 1575
// name sub_1E5DCE7DD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7DD50(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r13
  unsigned __int64 v6; // rdi
  bool v7; // r15
  char *v8; // r14
  unsigned __int64 *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rax
  unsigned __int64 *v16; // rax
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
  __int128 *v29; // rdx
  __int64 *v30; // rax
  __int64 *v31; // rbx
  unsigned __int8 v32; // al
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r14
  __int64 v37; // rsi
  __int128 *v38; // r12
  __int64 v39; // rbx
  __int128 v40; // xmm0
  __int64 v41; // rdx
  void *v42; // rcx
  __int64 result; // rax
  void *v44; // rcx
  __int128 v45; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v46; // [rsp+48h] [rbp-C0h]
  __int128 v47; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v48; // [rsp+68h] [rbp-A0h]
  __int128 v49; // [rsp+78h] [rbp-90h] BYREF
  __int128 v50; // [rsp+88h] [rbp-80h]
  int v51; // [rsp+98h] [rbp-70h]
  __int128 v52; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v53; // [rsp+B0h] [rbp-58h]
  __int128 v54; // [rsp+C0h] [rbp-48h] BYREF
  __m128i v55; // [rsp+D0h] [rbp-38h]
  __int128 v56; // [rsp+E0h] [rbp-28h] BYREF
  __m128i v57; // [rsp+F0h] [rbp-18h]
  _BYTE *v58; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v59; // [rsp+118h] [rbp+10h]
  _BYTE v60[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v61; // [rsp+138h] [rbp+30h] BYREF
  char v62[264]; // [rsp+140h] [rbp+38h] BYREF

  v3 = a3;
  v45 = 0;
  *(_QWORD *)&v46 = 0;
  v6 = 15;
  *((_QWORD *)&v46 + 1) = 15;
  LOBYTE(v45) = 0;
  v7 = 0;
  if ( a3 == 2 )
    v7 = *(_BYTE *)(a1 + 264) != 0;
  v8 = off_1E5DD25B190[a3 + 6];
  v9 = (unsigned __int64 *)sub_1E5DCE7CD90((__int64)&v58);
  v10 = sub_1E5DCC20E50(v9, 0, (unsigned __int64)"[", 1u);
  v47 = 0;
  v48 = 0;
  v47 = *(_OWORD *)v10;
  v48 = *((__m128i *)v10 + 1);
  v10[3] = 15;
  *(_BYTE *)v10 = 0;
  v10[2] = 0;
  v11 = sub_1E5DCC2A7F0((unsigned __int64 *)&v47, (__int64)"] ", 2u);
  v56 = 0;
  v57 = 0;
  v56 = *(_OWORD *)v11;
  v57 = *((__m128i *)v11 + 1);
  v11[3] = 15;
  *(_BYTE *)v11 = 0;
  v11[2] = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( v8[v13] );
  v14 = sub_1E5DCC2A7F0((unsigned __int64 *)&v56, (__int64)v8, v13);
  v54 = 0;
  v55 = 0;
  v54 = *(_OWORD *)v14;
  v55 = *((__m128i *)v14 + 1);
  v14[3] = 15;
  *(_BYTE *)v14 = 0;
  v14[2] = 0;
  v15 = sub_1E5DCC2A7F0((unsigned __int64 *)&v54, (__int64)": ", 2u);
  v52 = 0;
  v53 = 0;
  v52 = *(_OWORD *)v15;
  v53 = *((__m128i *)v15 + 1);
  v15[3] = 15;
  *(_BYTE *)v15 = 0;
  v15[2] = 0;
  do
    ++v12;
  while ( *(_BYTE *)(a2 + v12) );
  v16 = sub_1E5DCC2A7F0((unsigned __int64 *)&v52, a2, v12);
  v17 = *(_OWORD *)v16;
  v18 = *((_OWORD *)v16 + 1);
  *(_BYTE *)v16 = 0;
  v16[2] = 0;
  v16[3] = 15;
  if ( *((_QWORD *)&v46 + 1) > 0xFu )
  {
    v19 = (void *)v45;
    if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) >= 0x1000 )
    {
      v19 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v19 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v19);
  }
  v45 = v17;
  v46 = v18;
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v52;
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v20 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v20);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v53 = si128;
  LOBYTE(v52) = 0;
  if ( v55.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v54;
    if ( (unsigned __int64)(v55.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v22 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v22);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v55 = si128;
  LOBYTE(v54) = 0;
  if ( v57.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v56;
    if ( (unsigned __int64)(v57.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v56 - 8);
      if ( (unsigned __int64)(v56 - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v23);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v57 = si128;
  LOBYTE(v56) = 0;
  if ( v48.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v47;
    if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v24);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v48 = si128;
  LOBYTE(v47) = 0;
  if ( v59 <= 0xF )
    goto LABEL_31;
  v25 = v58;
  if ( v59 + 1 >= 0x1000 )
  {
    v25 = *((_BYTE **)v58 - 1);
    if ( (unsigned __int64)(v58 - v25 - 8) > 0x1F )
    {
LABEL_62:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v25);
LABEL_31:
  sub_1E5DCC79690((__int64)v60, 1);
  sub_1E5DCC35AF0(&v61, (__int64)byte_1E5DD243C45);
  sub_1E5DCC39A80((__int64)v62, (__int64)&v47);
  v26 = &v47;
  if ( v48.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v47;
  sub_1E5DCC2A7F0((unsigned __int64 *)&v45, (__int64)v26, v48.m128i_u64[0]);
  if ( v48.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v47;
    if ( (unsigned __int64)(v48.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v27 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v27);
  }
  v28 = sub_1E5DCC35AF0(&qword_1E5DD3E4D20, (__int64)off_1E5DD25B190[v3]);
  v29 = &v45;
  if ( *((_QWORD *)&v46 + 1) > 0xFu )
    v29 = (__int128 *)v45;
  v30 = sub_1E5DCC37980(v28, v29, v46);
  v31 = sub_1E5DCC35AF0(v30, (__int64)"\x1B[0m");
  v32 = sub_1E5DCC39D20((__int64)v31 + *(int *)(*v31 + 4), 0xAu);
  sub_1E5DCCD2C80(v31, v32);
  sub_1E5DCC39B30((__int64)v31);
  v36 = a1 + 272;
  v49 = 0;
  v37 = v46;
  v38 = &v45;
  if ( *((_QWORD *)&v46 + 1) > 0xFu )
    v38 = (__int128 *)v45;
  v39 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)v46 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v46 > 0xF )
  {
    if ( ((unsigned __int64)v46 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v39 = v46 | 0xF;
      if ( ((unsigned __int64)v46 | 0xF) < 0x16 )
        v39 = 22;
    }
    *(_QWORD *)&v49 = sub_1E5DCC108E0(v39 + 1);
    *(_QWORD *)&v50 = v37;
    *((_QWORD *)&v50 + 1) = v39;
    sub_1E5DD16B4D0(v49, v38, v37 + 1);
    v40 = v49;
  }
  else
  {
    *(_QWORD *)&v50 = v46;
    *((_QWORD *)&v50 + 1) = 15;
    v40 = *v38;
    v49 = *v38;
  }
  v51 = v3;
  v41 = *(_QWORD *)(v36 + 8);
  if ( v41 == *(_QWORD *)(v36 + 16) )
  {
    sub_1E5DCE7F320(v36, v41, &v49);
    v6 = *((_QWORD *)&v50 + 1);
  }
  else
  {
    *(_OWORD *)v41 = v40;
    *(_OWORD *)(v41 + 16) = v50;
    LOBYTE(v49) = 0;
    *(_DWORD *)(v41 + 32) = v3;
    *(_QWORD *)(v36 + 8) += 40LL;
  }
  if ( v6 > 0xF )
  {
    v42 = (void *)v49;
    if ( v6 + 1 >= 0x1000 )
    {
      v42 = *(void **)(v49 - 8);
      if ( (unsigned __int64)(v49 - (_QWORD)v42 - 8) > 0x1F )
        goto LABEL_61;
    }
    sub_1E5DD09C290(v42);
  }
  if ( v7 )
    sub_1E5DD0C5B10(v33, v41, v34, v35);
  result = sub_1E5DCC734C0((__int64)v60);
  if ( *((_QWORD *)&v46 + 1) > 0xFu )
  {
    v44 = (void *)v45;
    if ( (unsigned __int64)(*((_QWORD *)&v46 + 1) + 1LL) < 0x1000 )
      return sub_1E5DD09C290(v44);
    v44 = *(void **)(v45 - 8);
    if ( (unsigned __int64)(v45 - (_QWORD)v44 - 8) <= 0x1F )
      return sub_1E5DD09C290(v44);
LABEL_61:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return result;
}

