// RVA 0x23d690  size 1836 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ShortcutAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023d690.c
// RVA 0x23D690  EA 0x1E5DCE3D690  size 1836
// name ax::NodeEditor::Detail::ShortcutAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::ShortcutAction::vfunc2(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  int v5; // r12d
  __int64 v6; // rbx
  char v7; // al
  char *v8; // r15
  char *v9; // rbx
  char **v10; // r14
  unsigned __int64 v11; // rbx
  char *v12; // rdi
  size_t v13; // rbx
  unsigned __int64 v14; // r14
  void *v15; // rcx
  char *v16; // rdi
  size_t v17; // rbx
  char *v18; // rsi
  char *v19; // rdi
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 i; // rcx
  char *v23; // r9
  char *v24; // rcx
  char *v25; // rdx
  __int64 v26; // r10
  __int64 v27; // r8
  char *v28; // rax
  _QWORD *v29; // rdi
  size_t v30; // rbx
  __int64 v31; // rax
  _QWORD *v32; // rbx
  _QWORD *v33; // rdi
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  char *v36; // rdi
  void *v37; // rcx
  char *v38; // rdx
  _QWORD *v39; // rbx
  _QWORD *v40; // rsi
  __int64 v41; // rax
  __int128 *j; // rbx
  __int128 *v43; // rdi
  __int64 v44; // r8
  char *v45; // rdi
  char *v46; // r9
  char *v47; // r15
  _QWORD *v48; // rbx
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  char *v51; // rax
  char *v52; // rbx
  size_t v53; // rdi
  char *v54; // r14
  char *k; // rbx
  __int64 v56; // rsi
  char *v57; // rsi
  __int64 v58; // rdi
  size_t v59; // rdi
  __int64 v61; // rdx
  __int128 v62; // [rsp+30h] [rbp-40h] BYREF
  __int128 v63; // [rsp+40h] [rbp-30h] BYREF
  __int64 v64; // [rsp+50h] [rbp-20h]
  __int128 v65; // [rsp+58h] [rbp-18h] BYREF
  char *v66; // [rsp+68h] [rbp-8h]
  __int128 *v67; // [rsp+A0h] [rbp+30h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v4 + 117) || !*(_BYTE *)(v4 + 120) )
    return 0;
  v5 = 0;
  v6 = qword_1E5DD3EA8C8;
  v7 = *(_BYTE *)(qword_1E5DD3EA8C8 + 3685);
  if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3684) )
  {
    if ( v7 || *(_BYTE *)(qword_1E5DD3EA8C8 + 3686) || !sub_1E5DCDD4290(0x20Cu, 0, 1) )
      return 0;
    v5 = 5;
LABEL_102:
    v61 = *(_QWORD *)(a1 + 24);
    if ( (*(_QWORD *)(a1 + 32) - v61) >> 3 )
      *(_QWORD *)(a1 + 32) = v61;
LABEL_104:
    *(_BYTE *)(a1 + 16) = 1;
    *(_DWORD *)(a1 + 20) = v5;
    return 1;
  }
  if ( !v7 )
  {
    if ( !*(_BYTE *)(qword_1E5DD3EA8C8 + 3686) )
      v5 = sub_1E5DCDD4290(0x239u, 0, 1);
    if ( !*(_BYTE *)(v6 + 3686) )
    {
      if ( sub_1E5DCDD4290(0x224u, 0, 1) )
        v5 = 2;
      if ( !*(_BYTE *)(v6 + 3686) && sub_1E5DCDD4290(0x237u, 0, 1) )
        v5 = 3;
    }
  }
  if ( !*(_BYTE *)(v6 + 3685) && !*(_BYTE *)(v6 + 3686) && sub_1E5DCDD4290(0x225u, 0, 1) )
    v5 = 4;
  if ( !v5 )
    return 0;
  if ( ((v5 - 3) & 0xFFFFFFFD) == 0 )
    goto LABEL_102;
  v8 = *(char **)(v4 + 696);
  v9 = *(char **)(v4 + 704);
  if ( v8 == v9 )
  {
    if ( *a2 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 72LL))(*a2) )
      {
        v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 104LL))(*a2);
        if ( !v31 || *(_DWORD *)(v31 + 32) != 1 )
          std::vector_unsigned___int64_::push_back((const void **)(a1 + 24), a2);
      }
    }
    goto LABEL_55;
  }
  v10 = (char **)(a1 + 24);
  v11 = (v9 - v8) >> 3;
  v12 = *(char **)(a1 + 24);
  if ( v11 > (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v12) >> 3 )
  {
    sub_1E5DCE43030(a1 + 24, v11);
    v12 = *v10;
    v13 = 8 * v11;
    memmove(*v10, v8, v13);
LABEL_25:
    v18 = &v12[v13];
    goto LABEL_26;
  }
  v14 = (__int64)(*(_QWORD *)(a1 + 32) - (_QWORD)v12) >> 3;
  v15 = *(void **)(a1 + 24);
  if ( v11 <= v14 )
  {
    v13 = 8 * v11;
    memmove(v15, v8, v13);
    v10 = (char **)(a1 + 24);
    goto LABEL_25;
  }
  memmove(v15, v8, 8 * v14);
  v16 = *(char **)(a1 + 32);
  v17 = 8 * (v11 - v14);
  memmove(v16, &v8[8 * v14], v17);
  v18 = &v16[v17];
  v10 = (char **)(a1 + 24);
LABEL_26:
  v10[1] = v18;
  v65 = 0;
  v66 = nullptr;
  v19 = *v10;
  if ( *v10 == v18 )
  {
    i = v65;
  }
  else
  {
    do
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v19 + 104LL))(*(_QWORD *)v19);
      if ( v20 && *(_DWORD *)(v20 + 32) == 1 )
      {
        v21 = (__int64)(*((_QWORD *)&v65 + 1) - v65) >> 3;
        sub_1E5DCE34BA0(*(_QWORD *)(v20 + 8), (float *)(v20 + 112), &v65, 1, 0);
        for ( i = v65; v21 < (__int64)(*((_QWORD *)&v65 + 1) - v65) >> 3; i = v65 )
          sub_1E5DCE30400(*(_QWORD *)(i + 8 * v21++), (__int64 *)&v65, 1);
      }
      else
      {
        i = v65;
      }
      v19 += 8;
    }
    while ( v19 != v18 );
  }
  if ( i != *((_QWORD *)&v65 + 1) )
  {
    sub_1E5DCE40F70(v10, *(_QWORD *)(a1 + 32), i, (*((_QWORD *)&v65 + 1) - i) >> 3);
    sub_1E5DCE42A20(*v10, *(_QWORD *)(a1 + 32), (__int64)(*(_QWORD *)(a1 + 32) - (_QWORD)*v10) >> 3, 0);
    v23 = *(char **)(a1 + 32);
    v24 = *v10;
    if ( *v10 != v23 )
    {
      v25 = v24 + 8;
      if ( v24 + 8 != v23 )
      {
        v26 = *(_QWORD *)v24;
        while ( 1 )
        {
          v27 = *(_QWORD *)v25;
          v28 = v25 + 8;
          if ( v26 == *(_QWORD *)v25 )
            break;
          v24 = v25;
          v25 += 8;
          v26 = v27;
          if ( v28 == v23 )
            goto LABEL_49;
        }
        for ( ; v28 != v23; v28 += 8 )
        {
          if ( *(_QWORD *)v24 != *(_QWORD *)v28 )
          {
            v24 += 8;
            *(_QWORD *)v24 = *(_QWORD *)v28;
          }
        }
        v29 = v24 + 8;
        if ( v24 + 8 != v23 )
        {
          v30 = *(_QWORD *)(a1 + 32) - (_QWORD)v23;
          memmove(v24 + 8, v23, v30);
          *(_QWORD *)(a1 + 32) = (char *)v29 + v30;
        }
      }
    }
  }
LABEL_49:
  sub_1E5DCC0E9C0((__int64)&v65);
LABEL_55:
  v32 = *(_QWORD **)(a1 + 24);
  v33 = *(_QWORD **)(a1 + 32);
  if ( v32 != v33 )
  {
    while ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v32 + 120LL))(*v32) )
    {
      if ( ++v32 == v33 )
      {
        v34 = (__int64)(*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) >> 3;
        if ( v34 <= 1 )
          goto LABEL_104;
        v65 = 0;
        v66 = nullptr;
        if ( v34 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v35 = 16 * v34;
        v36 = (char *)operator_new(v35);
        memmove(v36, (const void *)v65, *((_QWORD *)&v65 + 1) - v65);
        v37 = (void *)v65;
        if ( (_QWORD)v65 )
        {
          if ( ((unsigned __int64)&v66[-v65] & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
          {
            v37 = *(void **)(v65 - 8);
            if ( (unsigned __int64)(v65 - (_QWORD)v37 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v37);
        }
        *(_QWORD *)&v65 = v36;
        v38 = v36;
        *((_QWORD *)&v65 + 1) = v36;
        v66 = &v36[v35];
        v39 = *(_QWORD **)(a1 + 24);
        v40 = *(_QWORD **)(a1 + 32);
        if ( v39 != v40 )
        {
          do
          {
            v41 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v39 + 104LL))(*v39);
            if ( v41 )
            {
              *(_QWORD *)&v62 = *(_QWORD *)(v41 + 24);
              *((_QWORD *)&v62 + 1) = v41;
              sub_1E5DCE405D0(&v65, &v62);
            }
            ++v39;
          }
          while ( v39 != v40 );
          v38 = *((char **)&v65 + 1);
          v36 = (char *)v65;
        }
        sub_1E5DCE42630(v36, v38, (v38 - v36) >> 4, 0);
        v67 = &v65;
        v63 = 0;
        v64 = 0;
        v43 = *((__int128 **)&v65 + 1);
        for ( j = (__int128 *)v65; j != v43; ++j )
        {
          v62 = *j;
          sub_1E5DCE35170(*(_QWORD *)(a1 + 8), v62, (const void **)&v63);
        }
        sub_1E5DCE42A20(v63, *((_QWORD *)&v63 + 1), (__int64)(*((_QWORD *)&v63 + 1) - v63) >> 3, 0);
        v45 = *((char **)&v63 + 1);
        v46 = *((char **)&v63 + 1);
        v47 = (char *)v63;
        if ( (_QWORD)v63 != *((_QWORD *)&v63 + 1) )
        {
          v48 = (_QWORD *)v63;
          v49 = (_QWORD *)(v63 + 8);
          if ( (_QWORD)v63 + 8LL != *((_QWORD *)&v63 + 1) )
          {
            v44 = *(_QWORD *)v63;
            while ( 1 )
            {
              v50 = *v49;
              v51 = (char *)(v49 + 1);
              if ( v44 == *v49 )
                break;
              v48 = v49++;
              v44 = v50;
              if ( v51 == *((char **)&v63 + 1) )
                goto LABEL_84;
            }
            if ( v51 != *((char **)&v63 + 1) )
            {
              do
              {
                if ( *v48 != *(_QWORD *)v51 )
                  *++v48 = *(_QWORD *)v51;
                v51 += 8;
              }
              while ( v51 != v46 );
              v45 = *((char **)&v63 + 1);
              v47 = (char *)v63;
            }
            v52 = (char *)(v48 + 1);
            if ( v52 != v46 )
            {
              v53 = v45 - v46;
              memmove(v52, v46, v53);
              v45 = &v52[v53];
              *((_QWORD *)&v63 + 1) = v45;
              v47 = (char *)v63;
            }
          }
        }
LABEL_84:
        v54 = v45;
        for ( k = v47; k != v45; k += 8 )
        {
          v56 = *(_QWORD *)k;
          if ( !(unsigned __int8)sub_1E5DCE3DDC0(
                                   &v67,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)k + 32LL) + 40LL) + 24LL),
                                   v44,
                                   v46) )
            break;
          if ( !(unsigned __int8)sub_1E5DCE3DDC0(
                                   &v67,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v56 + 40) + 40LL) + 24LL),
                                   v44,
                                   v46) )
            break;
        }
        if ( k != v45 )
        {
          v57 = k + 8;
          if ( k + 8 != v45 )
          {
            do
            {
              v58 = *(_QWORD *)v57;
              if ( (unsigned __int8)sub_1E5DCE3DDC0(
                                      &v67,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 32LL) + 40LL) + 24LL),
                                      v44,
                                      v46)
                && (unsigned __int8)sub_1E5DCE3DDC0(
                                      &v67,
                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 40) + 40LL) + 24LL),
                                      v44,
                                      v46) )
              {
                *(_QWORD *)k = v58;
                k += 8;
              }
              v57 += 8;
            }
            while ( v57 != v54 );
            v45 = *((char **)&v63 + 1);
            v47 = (char *)v63;
          }
          if ( k != v54 )
          {
            v59 = v45 - v54;
            memmove(k, v54, v59);
            v45 = &k[v59];
            *((_QWORD *)&v63 + 1) = v45;
            v47 = (char *)v63;
          }
        }
        sub_1E5DCE40F70(a1 + 24, *(_QWORD *)(a1 + 32), v47, (v45 - v47) >> 3);
        sub_1E5DCC0E9C0((__int64)&v63);
        sub_1E5DCC20360((__int64)&v65);
        *(_BYTE *)(a1 + 16) = 1;
        *(_DWORD *)(a1 + 20) = v5;
        return 1;
      }
    }
    goto LABEL_104;
  }
  return 0;
}

