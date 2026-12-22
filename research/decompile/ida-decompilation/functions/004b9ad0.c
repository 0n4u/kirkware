// RVA 0x4B9AD0  EA 0x1E5DD0B9AD0  size 1298
// name sub_1E5DD0B9AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B9AD0(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdx
  char *v5; // rsi
  __int64 v6; // r8
  __int64 v7; // rax
  char *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rax
  char **v11; // r14
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rcx
  int v15; // r15d
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  void *v18; // rcx
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  void *v21; // rcx
  char **i; // rbx
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  char *v25; // r8
  char **v26; // rax
  void *v27; // rcx
  _QWORD *v29; // [rsp+20h] [rbp-E0h] BYREF
  int v30; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  char *v32; // [rsp+40h] [rbp-C0h]
  int v33; // [rsp+4Ch] [rbp-B4h]
  int *v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h]
  int *v36; // [rsp+60h] [rbp-A0h]
  _QWORD v37[15]; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+E4h] [rbp-1Ch]
  _QWORD v39[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int128 v42; // [rsp+110h] [rbp+10h]
  __int128 v43; // [rsp+120h] [rbp+20h]
  __int128 v44; // [rsp+130h] [rbp+30h]
  char v45; // [rsp+140h] [rbp+40h]
  _BYTE v46[16]; // [rsp+150h] [rbp+50h] BYREF
  char v47[240]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v48; // [rsp+250h] [rbp+150h] BYREF
  __m128i v49; // [rsp+260h] [rbp+160h]
  __int128 v50; // [rsp+270h] [rbp+170h] BYREF
  __m128i si128; // [rsp+280h] [rbp+180h]
  _QWORD v52[3]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v53; // [rsp+2A8h] [rbp+1A8h]

  v29 = (_QWORD *)a1;
  v50 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v50) = 0;
  v34 = (int *)&unk_1E5DD262F74;
  v36 = (int *)&unk_1E5DD25F860;
  v39[1] = 0;
  v39[2] = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v30 = 2;
  v39[0] = &std::istream::`vftable';
  v38 = 128;
  v35 = 0;
  sub_1E5DCC3B850(v39, v37, 0);
  *(_QWORD *)((char *)&v37[-1] + unk_1E5DD25F864) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v35 + v36[1] + 4) = v36[1] - 16;
  *(int **)((char *)&v34 + v34[1]) = (int *)&std::iostream::`vftable';
  *(int *)((char *)&v33 + v34[1]) = v34[1] - 32;
  *(int **)((char *)&v34 + v34[1]) = (int *)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v33 + v34[1]) = v34[1] - 152;
  v29 = v37;
  sub_1E5DCC3B770(v37);
  v37[0] = &std::stringbuf::`vftable';
  v4 = a2;
  if ( a2[3] > 0xFu )
    v4 = (_QWORD *)*a2;
  sub_1E5DCC6B750(v37, v4, a2[2], 0);
  *(_OWORD *)lpMem = 0;
  v5 = nullptr;
  v32 = nullptr;
  LOBYTE(v6) = 32;
  v7 = sub_1E5DCC86AB0(&v34, &v50, v6);
  v8 = nullptr;
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v7 + 4LL) + v7 + 16) & 6) == 0 )
  {
    do
    {
      if ( v8 == v5 )
      {
        sub_1E5DCC2AB60(lpMem, v8, &v50);
        v5 = v32;
        v8 = (char *)lpMem[1];
      }
      else
      {
        sub_1E5DCC0F400(v8, &v50);
        v8 += 32;
        lpMem[1] = v8;
      }
      LOBYTE(v9) = 32;
      v10 = sub_1E5DCC86AB0(&v34, &v50, v9);
    }
    while ( (*(_BYTE *)(*(int *)(*(_QWORD *)v10 + 4LL) + v10 + 16) & 6) == 0 );
  }
  v48 = 0;
  v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v48) = 0;
  v11 = (char **)lpMem[0];
  v12 = (v8 - (char *)lpMem[0]) >> 5;
  if ( v12 )
  {
    v13 = sub_1E5DD0B9FF0(v52, lpMem[0]);
    if ( &v48 != (__int128 *)v13 )
    {
      v48 = *(_OWORD *)v13;
      v49 = *(__m128i *)(v13 + 16);
      *(_QWORD *)(v13 + 16) = 0;
      *(_QWORD *)(v13 + 24) = 15;
      *(_BYTE *)v13 = 0;
    }
    if ( v53 > 0xF )
    {
      v14 = (void *)v52[0];
      if ( v53 + 1 >= 0x1000 )
      {
        v14 = *(void **)(v52[0] - 8LL);
        if ( (unsigned __int64)(v52[0] - (_QWORD)v14 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v14, v53 + 40);
      }
      sub_1E5DD09C290(v14);
    }
  }
  v15 = -1;
  if ( v12 >= 2 )
  {
    sub_1E5DCC79690(v46, 1);
    v16 = (_QWORD *)sub_1E5DD0B9FF0(v52, v11 + 4);
    v17 = v16;
    if ( v16[3] > 0xFu )
      v17 = (_QWORD *)*v16;
    sub_1E5DCC37980(v47, v17, v16[2]);
    if ( v53 > 0xF )
    {
      v18 = (void *)v52[0];
      if ( v53 + 1 >= 0x1000 )
      {
        v18 = *(void **)(v52[0] - 8LL);
        if ( (unsigned __int64)(v52[0] - (_QWORD)v18 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v18, v53 + 40);
      }
      sub_1E5DD09C290(v18);
    }
    LODWORD(v29) = -1;
    sub_1E5DD0B27C0((__int64)v46, (__int64)&v29);
    v15 = (int)v29;
    sub_1E5DCC734C0(v46);
  }
  sub_1E5DCC0F400(a1, &v48);
  *(_DWORD *)(a1 + 32) = v15;
  v20 = v49.m128i_u64[1];
  if ( v49.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v48;
    if ( (unsigned __int64)(v49.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v21 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v21, v49.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v21);
  }
  if ( v11 )
  {
    for ( i = v11; i != (char **)v8; i += 4 )
    {
      v20 = (unsigned __int64)i[3];
      if ( v20 > 0xF )
      {
        v23 = *i;
        v24 = v20 + 1;
        if ( v24 >= 0x1000 )
        {
          v20 = v24 + 39;
          v25 = *((char **)v23 - 1);
          v19 = (char *)(v23 - v25);
          if ( (unsigned __int64)(v19 - 8) > 0x1F )
            goto LABEL_47;
          v23 = v25;
        }
        sub_1E5DD09C290(v23);
      }
      i[2] = nullptr;
      i[3] = (char *)15;
      *(_BYTE *)i = 0;
    }
    v26 = v11;
    if ( ((v5 - (char *)v11) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v11 = (char **)*(v11 - 1);
      if ( (unsigned __int64)((char *)v26 - (char *)v11 - 8) > 0x1F )
LABEL_47:
        sub_1E5DD0C1FF4(v19, v20);
    }
    sub_1E5DD09C290(v11);
  }
  sub_1E5DCC734C0(&v34);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v27 = (void *)v50;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v27 = *(void **)(v50 - 8);
      if ( (unsigned __int64)(v50 - (_QWORD)v27 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v27, si128.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v27);
  }
  return a1;
}

