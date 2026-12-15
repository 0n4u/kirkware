// RVA 0x813C0  EA 0x1E5DCC813C0  size 922
// name sub_1E5DCC813C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC813C0(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rsi
  LPSTR ExtensionA; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // r15
  __int128 *v8; // r14
  unsigned __int64 v9; // r13
  __int128 *v10; // rax
  __int64 v11; // rdi
  char *v12; // rax
  char *v13; // rbx
  signed __int64 v14; // r15
  char *v15; // rdi
  _QWORD *v16; // rbx
  __int64 v17; // r15
  _QWORD *v18; // rdx
  __int128 *v19; // rcx
  _QWORD *v20; // rdx
  __int128 *v21; // rcx
  char *v23; // rax
  _QWORD *v24; // rdx
  void *v25; // rcx
  __int128 v26; // [rsp+30h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v29[128]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-28h]
  _QWORD v31[19]; // [rsp+F8h] [rbp-8h] BYREF

  v3 = a1;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  ExtensionA = PathFindExtensionA((LPCSTR)a1);
  v26 = 0;
  si128 = 0;
  v5 = -1;
  do
    ++v5;
  while ( ExtensionA[v5] );
  sub_1E5DCC0CA90((__int64 *)&v26, (__int64)ExtensionA, v5);
  v7 = (char *)&v26;
  v8 = (__int128 *)v26;
  v9 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v7 = (char *)v26;
  v10 = &v26;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v10 = (__int128 *)v26;
  v11 = si128.m128i_i64[0];
  v12 = (char *)v10 + si128.m128i_i64[0];
  v13 = (char *)&v26;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v13 = (char *)v26;
  if ( v13 != v12 )
  {
    v14 = v7 - v13;
    v15 = v12;
    do
    {
      v13[v14] = sub_1E5DD0C718C((unsigned int)*v13);
      ++v13;
    }
    while ( v13 != v15 );
    v9 = si128.m128i_u64[1];
    v11 = si128.m128i_i64[0];
    v8 = (__int128 *)v26;
  }
  v16 = (_QWORD *)qword_1E5DD7695A0;
  v17 = qword_1E5DD7695A8;
  if ( qword_1E5DD7695A0 != qword_1E5DD7695A8 )
  {
    while ( 1 )
    {
      v18 = v16;
      if ( v16[3] > 0xFu )
        v18 = (_QWORD *)*v16;
      v19 = &v26;
      if ( v9 > 0xF )
        v19 = v8;
      if ( v11 == v16[2] && (!v11 || !(unsigned int)sub_1E5DD16BBF0(v19, v18, v11, v6)) )
        break;
      v16 += 4;
      if ( v16 == (_QWORD *)v17 )
        goto LABEL_24;
    }
    if ( v9 <= 0xF )
      goto LABEL_31;
    v23 = (char *)v8;
    if ( v9 + 1 < 0x1000 || (v8 = *((__int128 **)v8 - 1), (unsigned __int64)(v23 - (char *)v8 - 8) <= 0x1F) )
    {
      v21 = v8;
      goto LABEL_30;
    }
    goto LABEL_43;
  }
LABEL_24:
  v20 = v3;
  if ( v3[3] > 0xFu )
    v20 = (_QWORD *)*v3;
  sub_1E5DCC87A20(&v28, v20, 34);
  *(_QWORD *)&v29[*(int *)(v28 + 4) - 8] = &std::ofstream::`vftable';
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v28 + 4)) = *(_DWORD *)(v28 + 4) - 168;
  if ( !v30 )
  {
    *(_QWORD *)&v29[*(int *)(v28 + 4) - 8] = &std::ofstream::`vftable';
    *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v28 + 4)) = *(_DWORD *)(v28 + 4) - 168;
    sub_1E5DCC86680(v29);
    *(_QWORD *)&v29[*(int *)(v28 + 4) - 8] = &std::ostream::`vftable';
    *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v28 + 4)) = *(_DWORD *)(v28 + 4) - 16;
    v31[0] = &std::ios_base::`vftable';
    sub_1E5DD0A07C4(v31);
    if ( si128.m128i_i64[1] <= 0xFuLL )
    {
LABEL_31:
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v26) = 0;
      sub_1E5DCC10CE0((__int64)v3);
      sub_1E5DCC10CE0((__int64)a2);
      return 0;
    }
    v21 = (__int128 *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v21 = *(__int128 **)(v26 - 8), (unsigned __int64)(v26 - (_QWORD)v21 - 8) <= 0x1F) )
    {
LABEL_30:
      sub_1E5DD09C290(v21);
      goto LABEL_31;
    }
LABEL_43:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCC81759LL);
  }
  v24 = a2;
  if ( a2[3] > 0xFu )
    v24 = (_QWORD *)*a2;
  sub_1E5DCC867E0(&v28, v24, a2[2]);
  sub_1E5DCC857E0(&v28);
  *(_QWORD *)&v29[*(int *)(v28 + 4) - 8] = &std::ofstream::`vftable';
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v28 + 4)) = *(_DWORD *)(v28 + 4) - 168;
  sub_1E5DCC86680(v29);
  *(_QWORD *)&v29[*(int *)(v28 + 4) - 8] = &std::ostream::`vftable';
  *(__int32 *)((char *)&si128.m128i_i32[3] + *(int *)(v28 + 4)) = *(_DWORD *)(v28 + 4) - 16;
  v31[0] = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(v31);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v25 - 8) > 0x1F )
        goto LABEL_43;
    }
    sub_1E5DD09C290(v25);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v26) = 0;
  sub_1E5DCC10CE0((__int64)v3);
  sub_1E5DCC10CE0((__int64)a2);
  return 1;
}

