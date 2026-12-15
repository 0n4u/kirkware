// RVA 0x4b9ad0  size 1298 B  kind function
// class -
// symbol sub_1E5DD0B9AD0  category unclassified
// body is Hex-Rays output, unmodified: 004b9ad0.c
// RVA 0x4B9AD0  EA 0x1E5DD0B9AD0  size 1298
// name sub_1E5DD0B9AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B9AD0(__int64 a1, unsigned __int64 *a2)
{
  const void *v4; // rdx
  char *v5; // rsi
  __int64 v6; // rax
  char *v7; // rdi
  __int64 v8; // rax
  char **v9; // r14
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  void *v12; // rcx
  int v13; // r15d
  __int64 v14; // rax
  _BYTE *v15; // rdx
  void *v16; // rcx
  char *v17; // rcx
  unsigned __int64 v18; // rdx
  void *v19; // rcx
  char **i; // rbx
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // r8
  char **v24; // rax
  void *v25; // rcx
  _QWORD *v27; // [rsp+20h] [rbp-E0h] BYREF
  int v28; // [rsp+28h] [rbp-D8h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  char *v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+4Ch] [rbp-B4h]
  int *v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  int *v34; // [rsp+60h] [rbp-A0h]
  _QWORD v35[15]; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+E4h] [rbp-1Ch]
  _QWORD v37[3]; // [rsp+E8h] [rbp-18h] BYREF
  int v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  __int128 v40; // [rsp+110h] [rbp+10h]
  __int128 v41; // [rsp+120h] [rbp+20h]
  __int128 v42; // [rsp+130h] [rbp+30h]
  char v43; // [rsp+140h] [rbp+40h]
  _BYTE v44[16]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v45[30]; // [rsp+160h] [rbp+60h] BYREF
  __int128 v46; // [rsp+250h] [rbp+150h] BYREF
  __m128i v47; // [rsp+260h] [rbp+160h]
  __int128 v48; // [rsp+270h] [rbp+170h] BYREF
  __m128i si128; // [rsp+280h] [rbp+180h]
  _QWORD v50[3]; // [rsp+290h] [rbp+190h] BYREF
  unsigned __int64 v51; // [rsp+2A8h] [rbp+1A8h]

  v27 = (_QWORD *)a1;
  v48 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v48) = 0;
  v32 = (int *)&unk_1E5DD262F74;
  v34 = (int *)&unk_1E5DD25F860;
  v37[1] = 0;
  v37[2] = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v28 = 2;
  v37[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  v36 = 128;
  v33 = 0;
  InitStream((__int64)v37, (__int64)v35, 0);
  *(_QWORD *)((char *)&v35[-1] + unk_1E5DD25F864) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v33 + v34[1] + 4) = v34[1] - 16;
  *(int **)((char *)&v32 + v32[1]) = (int *)&std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v31 + v32[1]) = v32[1] - 32;
  *(int **)((char *)&v32 + v32[1]) = (int *)&std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v31 + v32[1]) = v32[1] - 152;
  v27 = v35;
  sub_1E5DCC3B770((__int64)v35);
  v35[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  v4 = a2;
  if ( a2[3] > 0xF )
    v4 = (const void *)*a2;
  sub_1E5DCC6B750((__int64)v35, v4, a2[2], 0);
  *(_OWORD *)lpMem = 0;
  v5 = nullptr;
  v30 = nullptr;
  v6 = sub_1E5DCC86AB0((__int64)&v32, (__int64)&v48, 0x20u);
  v7 = nullptr;
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v6 + 4LL) + v6 + 16) & 6) == 0 )
  {
    do
    {
      if ( v7 == v5 )
      {
        sub_1E5DCC2AB60(lpMem, (__int64)v7, (__int64)&v48);
        v5 = v30;
        v7 = (char *)lpMem[1];
      }
      else
      {
        sub_1E5DCC0F400((__int64)v7, (__int64)&v48);
        v7 += 32;
        lpMem[1] = v7;
      }
      v8 = sub_1E5DCC86AB0((__int64)&v32, (__int64)&v48, 0x20u);
    }
    while ( (*(_BYTE *)(*(int *)(*(_QWORD *)v8 + 4LL) + v8 + 16) & 6) == 0 );
  }
  v46 = 0;
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v46) = 0;
  v9 = (char **)lpMem[0];
  v10 = (v7 - (char *)lpMem[0]) >> 5;
  if ( v10 )
  {
    v11 = sub_1E5DD0B9FF0(v50, lpMem[0]);
    if ( &v46 != (__int128 *)v11 )
    {
      v46 = *(_OWORD *)v11;
      v47 = *(__m128i *)(v11 + 16);
      *(_QWORD *)(v11 + 16) = 0;
      *(_QWORD *)(v11 + 24) = 15;
      *(_BYTE *)v11 = 0;
    }
    if ( v51 > 0xF )
    {
      v12 = (void *)v50[0];
      if ( v51 + 1 >= 0x1000 )
      {
        v12 = *(void **)(v50[0] - 8LL);
        if ( (unsigned __int64)(v50[0] - (_QWORD)v12 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v12, v51 + 40);
      }
      operator_delete(v12);
    }
  }
  v13 = -1;
  if ( v10 >= 2 )
  {
    sub_1E5DCC79690((__int64)v44, 1);
    v14 = sub_1E5DD0B9FF0(v50, v9 + 4);
    v15 = (_BYTE *)v14;
    if ( *(_QWORD *)(v14 + 24) > 0xFu )
      v15 = *(_BYTE **)v14;
    sub_1E5DCC37980(v45, v15, *(_QWORD *)(v14 + 16));
    if ( v51 > 0xF )
    {
      v16 = (void *)v50[0];
      if ( v51 + 1 >= 0x1000 )
      {
        v16 = *(void **)(v50[0] - 8LL);
        if ( (unsigned __int64)(v50[0] - (_QWORD)v16 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v16, v51 + 40);
      }
      operator_delete(v16);
    }
    LODWORD(v27) = -1;
    sub_1E5DD0B27C0((__int64)v44, (__int64)&v27);
    v13 = (int)v27;
    sub_1E5DCC734C0((__int64)v44);
  }
  sub_1E5DCC0F400(a1, (__int64)&v46);
  *(_DWORD *)(a1 + 32) = v13;
  v18 = v47.m128i_u64[1];
  if ( v47.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v46;
    if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v46 - 8);
      if ( (unsigned __int64)(v46 - (_QWORD)v19 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v19, v47.m128i_i64[1] + 40);
    }
    operator_delete(v19);
  }
  if ( v9 )
  {
    for ( i = v9; i != (char **)v7; i += 4 )
    {
      v18 = (unsigned __int64)i[3];
      if ( v18 > 0xF )
      {
        v21 = *i;
        v22 = v18 + 1;
        if ( v22 >= 0x1000 )
        {
          v18 = v22 + 39;
          v23 = *((char **)v21 - 1);
          v17 = (char *)(v21 - v23);
          if ( (unsigned __int64)(v17 - 8) > 0x1F )
            goto LABEL_47;
          v21 = v23;
        }
        operator_delete(v21);
      }
      i[2] = nullptr;
      i[3] = (char *)15;
      *(_BYTE *)i = 0;
    }
    v24 = v9;
    if ( ((v5 - (char *)v9) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v9 = (char **)*(v9 - 1);
      if ( (unsigned __int64)((char *)v24 - (char *)v9 - 8) > 0x1F )
LABEL_47:
        sub_1E5DD0C1FF4(v17, v18);
    }
    operator_delete(v9);
  }
  sub_1E5DCC734C0((__int64)&v32);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v48;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v48 - 8);
      if ( (unsigned __int64)(v48 - (_QWORD)v25 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v25, si128.m128i_i64[1] + 40);
    }
    operator_delete(v25);
  }
  return a1;
}

