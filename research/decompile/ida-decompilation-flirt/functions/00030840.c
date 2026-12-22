// RVA 0x30840  EA 0x1E5DCC30840  size 1473
// name sub_1E5DCC30840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC30840(char *a1)
{
  char *v2; // rsi
  char *v3; // r14
  char *v4; // rbx
  signed __int64 v5; // rsi
  char v6; // si
  unsigned __int64 v7; // rax
  _QWORD *v8; // r14
  char *v9; // rbx
  __int64 traits; // rax
  unsigned __int64 v11; // rax
  _QWORD *v12; // r14
  char *v13; // rbx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  _QWORD *v16; // r14
  char *v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  _QWORD *v20; // r14
  char *v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  _QWORD *v24; // r14
  char *v25; // rbx
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  _QWORD *v29; // r14
  char *v30; // rbx
  __int64 v31; // rax
  unsigned __int8 v32; // bl
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  __int128 v41; // [rsp+30h] [rbp-79h] BYREF
  __int64 v42; // [rsp+40h] [rbp-69h]
  __int64 v43; // [rsp+48h] [rbp-61h]
  __int128 v44; // [rsp+50h] [rbp-59h] BYREF
  __int64 v45; // [rsp+60h] [rbp-49h]
  unsigned __int64 v46; // [rsp+68h] [rbp-41h]
  __int128 v47; // [rsp+70h] [rbp-39h] BYREF
  __int64 v48; // [rsp+80h] [rbp-29h]
  unsigned __int64 v49; // [rsp+88h] [rbp-21h]
  _QWORD v50[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-9h]
  unsigned __int64 v52; // [rsp+A8h] [rbp-1h]
  __int128 v53; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v54; // [rsp+C0h] [rbp+17h]
  unsigned __int64 v55; // [rsp+C8h] [rbp+1Fh]
  __int128 v56; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v57; // [rsp+E0h] [rbp+37h]
  unsigned __int64 v58; // [rsp+E8h] [rbp+3Fh]

  if ( *((_QWORD *)a1 + 3) <= 0xFu )
  {
    v2 = a1;
    v3 = &a1[*((_QWORD *)a1 + 2)];
    v4 = a1;
  }
  else
  {
    v2 = *(char **)a1;
    v3 = (char *)(*((_QWORD *)a1 + 2) + *(_QWORD *)a1);
    v4 = *(char **)a1;
  }
  if ( v4 != v3 )
  {
    v5 = v2 - v4;
    do
    {
      v4[v5] = tolower(*v4);
      ++v4;
    }
    while ( v4 != v3 );
  }
  v56 = 0;
  v57 = 5;
  v58 = 15;
  strcpy((char *)&v56, "admin");
  v6 = 1;
  v7 = *((_QWORD *)a1 + 2);
  v8 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v8 = *(_QWORD **)a1;
  if ( v7 >= 5 )
  {
    v9 = (char *)v8 + v7;
    traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v8,
               (char *)v8 + v7,
               &v56,
               5);
    if ( (char *)traits != v9 && traits - (_QWORD)v8 != -1 )
      goto LABEL_37;
  }
  v53 = 0;
  v6 = 3;
  v54 = 3;
  v55 = 15;
  LODWORD(v53) = 6582125;
  v11 = *((_QWORD *)a1 + 2);
  v12 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v12 = *(_QWORD **)a1;
  if ( v11 >= 3 )
  {
    v13 = (char *)v12 + v11;
    v14 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v12,
            (char *)v12 + v11,
            &v53,
            3);
    if ( (char *)v14 != v13 && v14 - (_QWORD)v12 != -1 )
      goto LABEL_37;
  }
  v45 = 7;
  v46 = 15;
  v44 = 0x726567616E616DuLL;
  v6 = 7;
  v15 = *((_QWORD *)a1 + 2);
  v16 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v16 = *(_QWORD **)a1;
  if ( v15 >= 7 )
  {
    v17 = (char *)v16 + v15;
    v18 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v16,
            (char *)v16 + v15,
            &v44,
            7);
    if ( (char *)v18 != v17 && v18 - (_QWORD)v16 != -1 )
      goto LABEL_37;
  }
  v50[1] = 114;
  v51 = 9;
  v52 = 15;
  v50[0] = 0x65706F6C65766564LL;
  v6 = 15;
  v19 = *((_QWORD *)a1 + 2);
  v20 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v20 = *(_QWORD **)a1;
  if ( v19 >= 9 )
  {
    v21 = (char *)v20 + v19;
    v22 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v20,
            (char *)v20 + v19,
            v50,
            9);
    if ( (char *)v22 != v21 && v22 - (_QWORD)v20 != -1 )
      goto LABEL_37;
  }
  v47 = 0;
  v48 = 5;
  v49 = 15;
  strcpy((char *)&v47, "owner");
  v6 = 31;
  v23 = *((_QWORD *)a1 + 2);
  v24 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v24 = *(_QWORD **)a1;
  if ( v23 >= 5 )
  {
    v25 = (char *)v24 + v23;
    v26 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v24,
            (char *)v24 + v23,
            &v47,
            5);
    if ( (char *)v26 != v25 && v26 - (_QWORD)v24 != -1 )
      goto LABEL_37;
  }
  v41 = 0;
  v42 = 5;
  v27 = 15;
  v43 = 15;
  strcpy((char *)&v41, "staff");
  v6 = 63;
  v28 = *((_QWORD *)a1 + 2);
  v29 = a1;
  if ( *((_QWORD *)a1 + 3) > 0xFu )
    v29 = *(_QWORD **)a1;
  if ( v28 >= 5 )
  {
    v30 = (char *)v29 + v28;
    v31 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v29,
            (char *)v29 + v28,
            &v41,
            5);
    if ( (char *)v31 != v30 && v31 - (_QWORD)v29 != -1 )
    {
LABEL_37:
      v32 = 1;
      v27 = v43;
      goto LABEL_40;
    }
    v27 = v43;
  }
  v32 = 0;
LABEL_40:
  if ( (v6 & 0x20) != 0 )
  {
    v6 &= ~0x20u;
    if ( v27 > 0xF )
    {
      v33 = v27 + 1;
      v34 = (void *)v41;
      if ( v33 >= 0x1000 )
      {
        v34 = *(void **)(v41 - 8);
        if ( (unsigned __int64)(v41 - (_QWORD)v34 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v34);
    }
    v42 = 0;
    v43 = 15;
    LOBYTE(v41) = 0;
  }
  if ( (v6 & 0x10) != 0 )
  {
    v6 &= ~0x10u;
    if ( v49 > 0xF )
    {
      v35 = (void *)v47;
      if ( v49 + 1 >= 0x1000 )
      {
        v35 = *(void **)(v47 - 8);
        if ( (unsigned __int64)(v47 - (_QWORD)v35 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v35);
    }
    v48 = 0;
    v49 = 15;
    LOBYTE(v47) = 0;
  }
  if ( (v6 & 8) != 0 )
  {
    v6 &= ~8u;
    if ( v52 > 0xF )
    {
      v36 = (void *)v50[0];
      if ( v52 + 1 >= 0x1000 )
      {
        v36 = *(void **)(v50[0] - 8LL);
        if ( (unsigned __int64)(v50[0] - (_QWORD)v36 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v36);
    }
    v51 = 0;
    v52 = 15;
    LOBYTE(v50[0]) = 0;
  }
  if ( (v6 & 4) != 0 )
  {
    v6 &= ~4u;
    if ( v46 > 0xF )
    {
      v37 = (void *)v44;
      if ( v46 + 1 >= 0x1000 )
      {
        v37 = *(void **)(v44 - 8);
        if ( (unsigned __int64)(v44 - (_QWORD)v37 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v37);
    }
    v45 = 0;
    v46 = 15;
    LOBYTE(v44) = 0;
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( v55 > 0xF )
    {
      v38 = (void *)v53;
      if ( v55 + 1 >= 0x1000 )
      {
        v38 = *(void **)(v53 - 8);
        if ( (unsigned __int64)(v53 - (_QWORD)v38 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v38);
    }
    v54 = 0;
    v55 = 15;
    LOBYTE(v53) = 0;
  }
  if ( (v6 & 1) != 0 )
  {
    if ( v58 > 0xF )
    {
      v39 = (void *)v56;
      if ( v58 + 1 >= 0x1000 )
      {
        v39 = *(void **)(v56 - 8);
        if ( (unsigned __int64)(v56 - (_QWORD)v39 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v39);
    }
    v57 = 0;
    v58 = 15;
    LOBYTE(v56) = 0;
  }
  sub_1E5DCC10CE0((__int64)a1);
  return v32;
}

