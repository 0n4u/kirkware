// RVA 0x287640  EA 0x1E5DCE87640  size 1046
// name sub_1E5DCE87640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE87640(_QWORD **a1, __int64 a2, unsigned __int64 a3)
{
  __int128 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 traits; // rax
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // r12
  _QWORD *v16; // r14
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  char *v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rsi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  char *v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r14
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  char *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  char *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // r14
  unsigned __int64 v41; // rcx
  char *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  char *v48; // rbp
  void *v49; // rcx
  __int128 v51; // [rsp+38h] [rbp-50h] BYREF
  __int128 v52; // [rsp+48h] [rbp-40h]

  *(_QWORD *)&v5 = a3;
  *((_QWORD *)&v5 + 1) = *a1;
  v6 = (*a1)[2];
  if ( *(_QWORD *)(*((_QWORD *)&v5 + 1) + 24LL) > 0xFu )
    *((_QWORD *)&v5 + 1) = **((_QWORD **)&v5 + 1);
  if ( v6 < 0xF )
    goto LABEL_26;
  v7 = v6 - 15;
  v8 = a3;
  if ( v7 < a3 )
    v8 = v7;
  v9 = *((_QWORD *)&v5 + 1) + v8 + 15;
  traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
             *((_QWORD *)&v5 + 1),
             v9,
             "<mostplayedgame");
  if ( traits == v9 )
  {
LABEL_26:
    sub_1E5DCE871E0(*a1, v5);
LABEL_27:
    v15 = 0;
    *((_QWORD *)&v5 + 1) = sub_1E5DCE871E0(*a1, v5);
LABEL_28:
    if ( *((_QWORD *)&v5 + 1) == -1 )
    {
      if ( (unsigned __int64)v5 <= 0xFA0 )
        *((_QWORD *)&v5 + 1) = 0;
      else
        *((_QWORD *)&v5 + 1) = v5 - 4000;
    }
    goto LABEL_32;
  }
  v11 = traits - *((_QWORD *)&v5 + 1);
  v12 = sub_1E5DCE871E0(*a1, v5);
  if ( v11 == -1 || v12 != -1 && v11 <= v12 )
    goto LABEL_27;
  v15 = 1;
  v16 = *a1;
  v17 = (*a1)[2];
  if ( (*a1)[3] > 0xFu )
    v16 = (_QWORD *)*v16;
  if ( v17 < 0x10 )
    goto LABEL_17;
  v18 = v17 - 16;
  v19 = v5;
  if ( v18 < (unsigned __int64)v5 )
    v19 = v18;
  v20 = (char *)v16 + v19 + 16;
  v21 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
          v16,
          v20,
          "<mostplayedgame>");
  if ( (char *)v21 == v20 || (*((_QWORD *)&v5 + 1) = v21 - (_QWORD)v16, v21 - (_QWORD)v16 == -1) )
  {
LABEL_17:
    v22 = *a1;
    v23 = (*a1)[2];
    if ( (*a1)[3] > 0xFu )
      v22 = (_QWORD *)*v22;
    if ( v23 >= 0x10 )
    {
      v24 = v23 - 16;
      v25 = v5;
      if ( v24 < (unsigned __int64)v5 )
        v25 = v24;
      v26 = (char *)v22 + v25 + 16;
      v27 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              v22,
              v26,
              "<mostplayedgame ");
      v28 = v27 - (_QWORD)v22;
      *((_QWORD *)&v5 + 1) = -1;
      if ( (char *)v27 != v26 )
        *((_QWORD *)&v5 + 1) = v28;
    }
    else
    {
      *((_QWORD *)&v5 + 1) = -1;
    }
    goto LABEL_28;
  }
LABEL_32:
  v29 = *a1;
  v30 = (*a1)[2];
  v31 = v30;
  if ( (__int64)v5 + 4000 < v30 )
    v31 = v5 + 4000;
  v32 = v29[3];
  if ( v15 )
  {
    if ( v32 > 0xF )
      v29 = (_QWORD *)*v29;
    if ( v30 >= 0x11 && (unsigned __int64)v5 <= v30 - 17 )
    {
      v33 = (char *)v29 + v30;
      v34 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              (char *)v29 + v5,
              (char *)v29 + v30,
              "</mostplayedgame>",
              17);
      if ( (char *)v34 != v33 )
      {
        v35 = v34 - (_QWORD)v29;
        v36 = v34 - (_QWORD)v29 + 17;
        if ( v35 == -1 )
          v36 = v31;
        v31 = v36;
      }
    }
  }
  else
  {
    if ( v32 > 0xF )
      v29 = (_QWORD *)*v29;
    if ( v30 < 7
      || (unsigned __int64)v5 > v30 - 7
      || (v37 = (char *)v29 + v30,
          v38 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  (char *)v29 + v5,
                  (char *)v29 + v30,
                  "</game>",
                  7),
          (char *)v38 == v37)
      || (v39 = v38 - (_QWORD)v29, v39 == -1) )
    {
      v40 = *a1;
      v41 = (*a1)[2];
      if ( (*a1)[3] > 0xFu )
        v40 = (_QWORD *)*v40;
      if ( v41 >= 0x11 && (unsigned __int64)v5 <= v41 - 17 )
      {
        v42 = (char *)v40 + v41;
        v43 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                (char *)v40 + v5,
                (char *)v40 + v41,
                "</mostplayedgame>",
                17);
        if ( (char *)v43 != v42 )
        {
          v44 = v43 - (_QWORD)v40;
          if ( v44 != -1 )
            v31 = v44 + 17;
        }
      }
    }
    else
    {
      v31 = v39 + 7;
    }
  }
  v45 = a1[1];
  v46 = v45[2];
  *(_QWORD *)&v5 = v46;
  if ( v31 < v46 )
    *(_QWORD *)&v5 = v31;
  v51 = 0;
  v52 = 0;
  if ( v46 < *((_QWORD *)&v5 + 1) )
    unknown_libname_68(v45, v13, v14);
  *(_QWORD *)&v5 = v5 - *((_QWORD *)&v5 + 1);
  v47 = v46 - *((_QWORD *)&v5 + 1);
  if ( v47 < (unsigned __int64)v5 )
    *(_QWORD *)&v5 = v47;
  if ( v45[3] > 0xFu )
    v45 = (_QWORD *)*v45;
  v48 = (char *)v45 + *((_QWORD *)&v5 + 1);
  *((_QWORD *)&v5 + 1) = 0x7FFFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)v5 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( (unsigned __int64)v5 > 0xF )
  {
    if ( ((unsigned __int64)v5 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      *((_QWORD *)&v5 + 1) = v5 | 0xF;
      if ( ((unsigned __int64)v5 | 0xF) < 0x16 )
        *((_QWORD *)&v5 + 1) = 22;
    }
    *(_QWORD *)&v51 = sub_1E5DCC108E0(*((_QWORD *)&v5 + 1) + 1LL);
    v52 = v5;
    memcpy((void *)v51, v48, v5);
    *(_BYTE *)(v5 + v51) = 0;
  }
  else
  {
    *(_QWORD *)&v52 = v5;
    *((_QWORD *)&v52 + 1) = 15;
    memcpy(&v51, v48, v5);
    *((_BYTE *)&v51 + v5) = 0;
  }
  sub_1E5DCE86CF0(a2, (__int64 *)&v51);
  if ( *((_QWORD *)&v52 + 1) > 0xFu )
  {
    v49 = (void *)v51;
    if ( (unsigned __int64)(*((_QWORD *)&v52 + 1) + 1LL) >= 0x1000 )
    {
      v49 = *(void **)(v51 - 8);
      if ( (unsigned __int64)(v51 - (_QWORD)v49 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v49);
  }
  return a2;
}

