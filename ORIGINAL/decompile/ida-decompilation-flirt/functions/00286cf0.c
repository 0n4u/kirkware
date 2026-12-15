// RVA 0x286CF0  EA 0x1E5DCE86CF0  size 1253
// name sub_1E5DCE86CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE86CF0(__int64 a1, __int64 *a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // r8
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rcx
  char *v9; // rbx
  __int64 traits; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int128 v22; // rdi
  __int64 *v23; // rax
  char *v24; // r14
  _QWORD *v25; // rbx
  LPVOID *v26; // rbx
  __int64 v27; // r8
  char *v28; // rbx
  LPVOID *v29; // rdi
  char *v30; // rdi
  LPVOID *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r10
  LPVOID *v35; // rax
  __int64 v36; // r9
  char *v37; // rbx
  char *v38; // rax
  LPVOID *v39; // rcx
  unsigned __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // r8
  LPVOID *v43; // rax
  LPVOID *v44; // rbx
  unsigned __int64 v45; // rsi
  LPVOID *v46; // rax
  unsigned __int64 i; // rcx
  LPVOID *v48; // rax
  size_t v49; // rdi
  size_t v50; // r14
  LPVOID *v51; // r13
  char *v52; // r13
  unsigned __int64 v53; // rdi
  _QWORD *v54; // r15
  LPVOID *v55; // rax
  __int128 v56; // xmm2
  char *v57; // rax
  LPVOID lpMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v60; // [rsp+48h] [rbp-38h]
  LPVOID v61[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v62; // [rsp+68h] [rbp-18h]
  unsigned __int64 v64; // [rsp+D0h] [rbp+50h]

  v3 = 0;
  v64 = 0;
  while ( 1 )
  {
    v4 = *(__int64 *)((char *)off_1E5DD2782D0 + v3);
    v5 = -1;
    do
      ++v5;
    while ( *(_BYTE *)(v4 + v5) );
    v6 = a2[2];
    v7 = a2;
    if ( (unsigned __int64)a2[3] > 0xF )
      v7 = (__int64 *)*a2;
    if ( v5 > v6 )
      goto LABEL_81;
    if ( !v5 )
      break;
    v9 = (char *)v7 + v6;
    traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v7,
               (char *)v7 + v6,
               v4,
               v5);
    if ( (char *)traits != v9 )
    {
      v8 = traits - (_QWORD)v7;
      if ( traits - (_QWORD)v7 != -1 )
        goto LABEL_11;
    }
LABEL_81:
    v3 += 8LL;
    v64 = v3;
    if ( v3 >= 0x28 )
    {
      *(_OWORD *)a1 = 0;
      *(_QWORD *)(a1 + 16) = 0;
      *(_QWORD *)(a1 + 24) = 15;
      *(_BYTE *)a1 = 0;
      return a1;
    }
  }
  v8 = 0;
LABEL_11:
  v11 = -1;
  do
    ++v11;
  while ( (*(char **)((char *)off_1E5DD2782D0 + v3))[v11] );
  v12 = v11 + v8;
  v13 = *(__int64 *)((char *)off_1E5DD2788F0 + v3);
  v14 = -1;
  do
    ++v14;
  while ( *(_BYTE *)(v13 + v14) );
  v15 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v15 = *a2;
  v18 = sub_1E5DCC10870(v15, a2[2], v12, v13, v14);
  if ( v18 == -1 )
    goto LABEL_81;
  *(_OWORD *)lpMem = 0;
  v60 = 0;
  v20 = a2[2];
  if ( v20 < v12 )
    unknown_libname_68(v17, v16, v19);
  v21 = v20 - v12;
  *(_QWORD *)&v22 = v18 - v12;
  if ( v21 < (unsigned __int64)v22 )
    *(_QWORD *)&v22 = v21;
  v23 = a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v23 = (__int64 *)*a2;
  v24 = (char *)v23 + v12;
  if ( (unsigned __int64)v22 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v22 > 0xF )
  {
    *((_QWORD *)&v22 + 1) = v22 | 0xF;
    if ( ((unsigned __int64)v22 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( *((_QWORD *)&v22 + 1) < 0x16u )
        *((_QWORD *)&v22 + 1) = 22;
    }
    else
    {
      *((_QWORD *)&v22 + 1) = 0x7FFFFFFFFFFFFFFFLL;
    }
    v25 = sub_1E5DCC108E0(*((_QWORD *)&v22 + 1) + 1LL);
    lpMem[0] = v25;
    v60 = v22;
    memcpy(v25, v24, v22);
    *((_BYTE *)v25 + v22) = 0;
  }
  else
  {
    *(_QWORD *)&v60 = v22;
    *((_QWORD *)&v60 + 1) = 15;
    memcpy(lpMem, (char *)v23 + v12, v22);
    *((_BYTE *)lpMem + v22) = 0;
  }
  v26 = lpMem;
  v27 = *((_QWORD *)&v60 + 1);
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
    v26 = (LPVOID *)lpMem[0];
  v28 = (char *)v26 + v60;
  v29 = lpMem;
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
    v29 = (LPVOID *)lpMem[0];
  v30 = (char *)v29 + v60;
  v31 = lpMem;
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
    v31 = (LPVOID *)lpMem[0];
  LOBYTE(v27) = 44;
  v32 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
          v31,
          v30,
          v27);
  v34 = v32;
  if ( (char *)v32 != v30 )
  {
    LOBYTE(v33) = 44;
    v34 = _std_remove_1(v32, v30, v33);
  }
  v35 = lpMem;
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
    v35 = (LPVOID *)lpMem[0];
  v36 = v34 - (_QWORD)v35;
  v37 = &v28[-v34];
  v38 = (char *)(v60 - (v34 - (_QWORD)v35));
  if ( v38 < v37 )
    v37 = v38;
  v39 = lpMem;
  if ( *((_QWORD *)&v60 + 1) > 0xFu )
    v39 = (LPVOID *)lpMem[0];
  v40 = v60 - (_QWORD)v37;
  memcpy((char *)v39 + v36, (char *)v39 + v36 + (_QWORD)v37, v60 - (_QWORD)v37 - v36 + 1);
  *(_QWORD *)&v60 = v40;
  if ( v40 )
  {
    while ( 1 )
    {
      v43 = lpMem;
      v44 = (LPVOID *)lpMem[0];
      v45 = *((_QWORD *)&v60 + 1);
      if ( *((_QWORD *)&v60 + 1) > 0xFu )
        v43 = (LPVOID *)lpMem[0];
      if ( *((_BYTE *)v43 + v40 - 1) > 0x20u )
        break;
      *(_QWORD *)&v60 = v40 - 1;
      v46 = lpMem;
      if ( *((_QWORD *)&v60 + 1) > 0xFu )
        v46 = (LPVOID *)lpMem[0];
      *((_BYTE *)v46 + v40 - 1) = 0;
      v40 = v60;
      if ( !(_QWORD)v60 )
        goto LABEL_52;
    }
  }
  else
  {
LABEL_52:
    v45 = *((_QWORD *)&v60 + 1);
    v44 = (LPVOID *)lpMem[0];
  }
  for ( i = 0; i < v40; ++i )
  {
    v48 = lpMem;
    if ( v45 > 0xF )
      v48 = v44;
    if ( *((_BYTE *)v48 + i) > 0x20u )
      break;
  }
  *(_OWORD *)v61 = 0;
  if ( v40 < i )
    unknown_libname_68(i, v41, v42);
  v49 = v40 - i;
  v50 = -1;
  if ( v49 != -1 )
    v50 = v49;
  v51 = lpMem;
  if ( v45 > 0xF )
    v51 = v44;
  v52 = (char *)v51 + i;
  if ( v50 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v50 > 0xF )
  {
    v53 = v50 | 0xF;
    if ( (v50 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v53 < 0x16 )
        v53 = 22;
    }
    else
    {
      v53 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v54 = sub_1E5DCC108E0(v53 + 1);
    v61[0] = v54;
    *(_QWORD *)&v62 = v50;
    *((_QWORD *)&v62 + 1) = v53;
    memcpy(v54, v52, v50);
    *((_BYTE *)v54 + v50) = 0;
    v45 = *((_QWORD *)&v60 + 1);
    v44 = (LPVOID *)lpMem[0];
  }
  else
  {
    *(_QWORD *)&v62 = v50;
    *((_QWORD *)&v62 + 1) = 15;
    memcpy(v61, v52, v50);
    *((_BYTE *)v61 + v50) = 0;
    v53 = *((_QWORD *)&v62 + 1);
    v50 = v62;
    v54 = v61[0];
  }
  if ( v45 > 0xF )
  {
    v55 = v44;
    if ( v45 + 1 >= 0x1000 )
    {
      v44 = (LPVOID *)*(v44 - 1);
      if ( (unsigned __int64)((char *)v55 - (char *)v44 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v44);
  }
  *(_OWORD *)lpMem = *(_OWORD *)v61;
  v56 = v62;
  v60 = v62;
  if ( !v50 )
  {
    if ( v53 > 0xF )
    {
      v57 = (char *)v54;
      if ( v53 + 1 >= 0x1000 )
      {
        v54 = (_QWORD *)*(v54 - 1);
        if ( (unsigned __int64)(v57 - (char *)v54 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v54);
    }
    v3 = v64;
    goto LABEL_81;
  }
  *(_OWORD *)a1 = *(_OWORD *)v61;
  *(_OWORD *)(a1 + 16) = v56;
  return a1;
}

