// RVA 0x27E380  EA 0x1E5DCE7E380  size 1535
// name sub_1E5DCE7E380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7E380(__int64 a1, __int64 a2, int a3)
{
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
  __int128 *v28; // rdx
  __int64 *v29; // rbx
  unsigned __int8 v30; // al
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r14
  __int64 v35; // rsi
  __int128 *v36; // r12
  __int64 v37; // rbx
  __int128 v38; // xmm0
  __int64 v39; // rdx
  void *v40; // rcx
  __int64 result; // rax
  void *v42; // rcx
  __int128 v43; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C0h]
  __int128 v45; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v46; // [rsp+60h] [rbp-A0h]
  __int128 v47; // [rsp+70h] [rbp-90h] BYREF
  __int128 v48; // [rsp+80h] [rbp-80h]
  int v49; // [rsp+90h] [rbp-70h]
  __int128 v50; // [rsp+98h] [rbp-68h] BYREF
  __m128i v51; // [rsp+A8h] [rbp-58h]
  __int128 v52; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v53; // [rsp+C8h] [rbp-38h]
  __int128 v54; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v55; // [rsp+E8h] [rbp-18h]
  _BYTE *v56; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v57; // [rsp+110h] [rbp+10h]
  _BYTE v58[16]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v59; // [rsp+130h] [rbp+30h] BYREF
  char v60[264]; // [rsp+138h] [rbp+38h] BYREF

  v43 = 0;
  *(_QWORD *)&v44 = 0;
  v6 = 15;
  *((_QWORD *)&v44 + 1) = 15;
  LOBYTE(v43) = 0;
  v7 = 0;
  if ( a3 == 2 )
    v7 = *(_BYTE *)(a1 + 264) != 0;
  v8 = off_1E5DD25B1C0[a3];
  v9 = (unsigned __int64 *)sub_1E5DCE7CD90((__int64)&v56);
  v10 = sub_1E5DCC20E50(v9, 0, (unsigned __int64)"[", 1u);
  v45 = 0;
  v46 = 0;
  v45 = *(_OWORD *)v10;
  v46 = *((__m128i *)v10 + 1);
  v10[3] = 15;
  *(_BYTE *)v10 = 0;
  v10[2] = 0;
  v11 = sub_1E5DCC2A7F0((unsigned __int64 *)&v45, (__int64)"] ", 2u);
  v54 = 0;
  v55 = 0;
  v54 = *(_OWORD *)v11;
  v55 = *((__m128i *)v11 + 1);
  v11[3] = 15;
  *(_BYTE *)v11 = 0;
  v11[2] = 0;
  v12 = -1;
  v13 = -1;
  do
    ++v13;
  while ( v8[v13] );
  v14 = sub_1E5DCC2A7F0((unsigned __int64 *)&v54, (__int64)v8, v13);
  v52 = 0;
  v53 = 0;
  v52 = *(_OWORD *)v14;
  v53 = *((__m128i *)v14 + 1);
  v14[3] = 15;
  *(_BYTE *)v14 = 0;
  v14[2] = 0;
  v15 = sub_1E5DCC2A7F0((unsigned __int64 *)&v52, (__int64)": ", 2u);
  v50 = 0;
  v51 = 0;
  v50 = *(_OWORD *)v15;
  v51 = *((__m128i *)v15 + 1);
  v15[3] = 15;
  *(_BYTE *)v15 = 0;
  v15[2] = 0;
  do
    ++v12;
  while ( *(_BYTE *)(a2 + v12) );
  v16 = sub_1E5DCC2A7F0((unsigned __int64 *)&v50, a2, v12);
  v17 = *(_OWORD *)v16;
  v18 = *((_OWORD *)v16 + 1);
  *(_BYTE *)v16 = 0;
  v16[2] = 0;
  v16[3] = 15;
  if ( *((_QWORD *)&v44 + 1) > 0xFu )
  {
    v19 = (void *)v43;
    if ( (unsigned __int64)(*((_QWORD *)&v44 + 1) + 1LL) >= 0x1000 )
    {
      v19 = *(void **)(v43 - 8);
      if ( (unsigned __int64)(v43 - (_QWORD)v19 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v19);
  }
  v43 = v17;
  v44 = v18;
  if ( v51.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v50;
    if ( (unsigned __int64)(v51.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v50 - 8);
      if ( (unsigned __int64)(v50 - (_QWORD)v20 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v20);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v51 = si128;
  LOBYTE(v50) = 0;
  if ( v53.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v52;
    if ( (unsigned __int64)(v53.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v52 - 8);
      if ( (unsigned __int64)(v52 - (_QWORD)v22 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v22);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v53 = si128;
  LOBYTE(v52) = 0;
  if ( v55.m128i_i64[1] > 0xFuLL )
  {
    v23 = (void *)v54;
    if ( (unsigned __int64)(v55.m128i_i64[1] + 1) >= 0x1000 )
    {
      v23 = *(void **)(v54 - 8);
      if ( (unsigned __int64)(v54 - (_QWORD)v23 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v23);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v55 = si128;
  LOBYTE(v54) = 0;
  if ( v46.m128i_i64[1] > 0xFuLL )
  {
    v24 = (void *)v45;
    if ( (unsigned __int64)(v46.m128i_i64[1] + 1) >= 0x1000 )
    {
      v24 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v24 - 8) > 0x1F )
        goto LABEL_62;
    }
    sub_1E5DD09C290(v24);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v46 = si128;
  LOBYTE(v45) = 0;
  if ( v57 <= 0xF )
    goto LABEL_31;
  v25 = v56;
  if ( v57 + 1 >= 0x1000 )
  {
    v25 = *((_BYTE **)v56 - 1);
    if ( (unsigned __int64)(v56 - v25 - 8) > 0x1F )
    {
LABEL_62:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      __debugbreak();
    }
  }
  sub_1E5DD09C290(v25);
LABEL_31:
  sub_1E5DCC79690((__int64)v58, 1);
  sub_1E5DCC35AF0(&v59, (__int64)byte_1E5DD243C45);
  sub_1E5DCC39A80((__int64)v60, (__int64)&v45);
  v26 = &v45;
  if ( v46.m128i_i64[1] > 0xFuLL )
    v26 = (__int128 *)v45;
  sub_1E5DCC2A7F0((unsigned __int64 *)&v43, (__int64)v26, v46.m128i_u64[0]);
  if ( v46.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v45;
    if ( (unsigned __int64)(v46.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v45 - 8);
      if ( (unsigned __int64)(v45 - (_QWORD)v27 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v27);
  }
  v28 = &v43;
  if ( *((_QWORD *)&v44 + 1) > 0xFu )
    v28 = (__int128 *)v43;
  v29 = sub_1E5DCC37980((__int64 *)a1, v28, v44);
  v30 = sub_1E5DCC39D20((__int64)v29 + *(int *)(*v29 + 4), 0xAu);
  sub_1E5DCCD2C80(v29, v30);
  sub_1E5DCC39B30((__int64)v29);
  v34 = a1 + 272;
  v47 = 0;
  v35 = v44;
  v36 = &v43;
  if ( *((_QWORD *)&v44 + 1) > 0xFu )
    v36 = (__int128 *)v43;
  v37 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)v44 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v44 > 0xF )
  {
    if ( ((unsigned __int64)v44 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v37 = v44 | 0xF;
      if ( ((unsigned __int64)v44 | 0xF) < 0x16 )
        v37 = 22;
    }
    *(_QWORD *)&v47 = sub_1E5DCC108E0(v37 + 1);
    *(_QWORD *)&v48 = v35;
    *((_QWORD *)&v48 + 1) = v37;
    sub_1E5DD16B4D0(v47, v36, v35 + 1);
    v38 = v47;
  }
  else
  {
    *(_QWORD *)&v48 = v44;
    *((_QWORD *)&v48 + 1) = 15;
    v38 = *v36;
    v47 = *v36;
  }
  v49 = a3;
  v39 = *(_QWORD *)(v34 + 8);
  if ( v39 == *(_QWORD *)(v34 + 16) )
  {
    sub_1E5DCE7F320(v34, v39, &v47);
    v6 = *((_QWORD *)&v48 + 1);
  }
  else
  {
    *(_OWORD *)v39 = v38;
    *(_OWORD *)(v39 + 16) = v48;
    LOBYTE(v47) = 0;
    *(_DWORD *)(v39 + 32) = a3;
    *(_QWORD *)(v34 + 8) += 40LL;
  }
  if ( v6 > 0xF )
  {
    v40 = (void *)v47;
    if ( v6 + 1 >= 0x1000 )
    {
      v40 = *(void **)(v47 - 8);
      if ( (unsigned __int64)(v47 - (_QWORD)v40 - 8) > 0x1F )
        goto LABEL_61;
    }
    sub_1E5DD09C290(v40);
  }
  if ( v7 )
    sub_1E5DD0C5B10(v31, v39, v32, v33);
  result = sub_1E5DCC734C0((__int64)v58);
  if ( *((_QWORD *)&v44 + 1) > 0xFu )
  {
    v42 = (void *)v43;
    if ( (unsigned __int64)(*((_QWORD *)&v44 + 1) + 1LL) < 0x1000 )
      return sub_1E5DD09C290(v42);
    v42 = *(void **)(v43 - 8);
    if ( (unsigned __int64)(v43 - (_QWORD)v42 - 8) <= 0x1F )
      return sub_1E5DD09C290(v42);
LABEL_61:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
  return result;
}

