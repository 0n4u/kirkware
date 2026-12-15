// RVA 0x22a610  size 1594 B  kind function
// class -
// symbol sub_1E5DCE2A610  category unclassified
// body is Hex-Rays output, unmodified: 0022a610.c
// RVA 0x22A610  EA 0x1E5DCE2A610  size 1594
// name sub_1E5DCE2A610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE2A610(LPVOID **a1, _DWORD *a2)
{
  _DWORD *v2; // r15
  LPVOID *v4; // rcx
  char *v5; // r8
  char *v6; // rax
  char *v8; // rax
  char *v9; // rax
  char *v10; // rcx
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  size_t v16; // rdi
  unsigned __int64 v17; // rbx
  _BYTE *v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // r14
  char *v21; // rcx
  bool v22; // cc
  char *v23; // r9
  int v24; // r10d
  int v25; // r12d
  char *v26; // rax
  LPVOID *v27; // rcx
  unsigned __int64 v28; // rdx
  LPVOID *v29; // rax
  LPVOID *v30; // rax
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  char *v33; // r12
  _QWORD *v34; // r14
  int v35; // r13d
  LPVOID *v36; // rax
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  void *v39; // r12
  _QWORD *v40; // r14
  unsigned __int64 v41; // rax
  char *v42; // rcx
  int v43; // r9d
  char *v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  LPVOID *v47; // rcx
  int v48; // eax
  LPVOID *v49; // rdx
  char v50; // di
  void *v51; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v53; // [rsp+40h] [rbp-10h]
  unsigned __int64 v54; // [rsp+48h] [rbp-8h]
  LPVOID *v55; // [rsp+80h] [rbp+30h] BYREF

  v2 = a2;
  v4 = *a1;
  v5 = (char *)a1[1];
  if ( v4 != (LPVOID *)v5 )
  {
    if ( *(_BYTE *)v4 == 34 )
    {
      v6 = (char *)v4 + 1;
      v4 = (LPVOID *)v6;
      if ( v6 > v5 )
        v4 = a1[1];
      *a1 = v4;
      if ( v6 <= v5 )
      {
        *a2 = 34;
        return 1;
      }
    }
    if ( v4 != (LPVOID *)v5 )
    {
      if ( *(_BYTE *)v4 == 92 )
      {
        v8 = (char *)v4 + 1;
        v4 = (LPVOID *)v8;
        if ( v8 > v5 )
          v4 = (LPVOID *)v5;
        *a1 = v4;
        if ( v8 <= v5 )
        {
          *a2 = 92;
          return 1;
        }
      }
      if ( v4 != (LPVOID *)v5 )
      {
        if ( *(_BYTE *)v4 == 47 )
        {
          v9 = (char *)v4 + 1;
          v4 = (LPVOID *)v9;
          if ( v9 > v5 )
            v4 = (LPVOID *)v5;
          *a1 = v4;
          if ( v9 <= v5 )
          {
            *a2 = 47;
            return 1;
          }
        }
        if ( v4 != (LPVOID *)v5 && *(_BYTE *)v4 == 98 )
        {
          v10 = (char *)v4 + 1;
          v11 = v10;
          if ( v10 > v5 )
            v11 = v5;
          *a1 = (LPVOID *)v11;
          if ( v10 <= v5 )
          {
            *a2 = 8;
            return 1;
          }
        }
      }
    }
  }
  LOBYTE(a2) = 102;
  if ( (unsigned __int8)sub_1E5DCE2BE80(a1, a2) )
  {
    *v2 = 12;
    return 1;
  }
  LOBYTE(v12) = 110;
  if ( (unsigned __int8)sub_1E5DCE2BE80(a1, v12) )
  {
    *v2 = 10;
    return 1;
  }
  LOBYTE(v13) = 114;
  if ( (unsigned __int8)sub_1E5DCE2BE80(a1, v13) )
  {
    *v2 = 13;
    return 1;
  }
  LOBYTE(v14) = 116;
  if ( (unsigned __int8)sub_1E5DCE2BE80(a1, v14) )
  {
    *v2 = 9;
    return 1;
  }
  v55 = *a1;
  *(_OWORD *)lpMem = 0;
  v16 = 0;
  v53 = 0;
  v17 = 15;
  v54 = 15;
  LOBYTE(lpMem[0]) = 0;
  LOBYTE(v15) = 117;
  if ( !(unsigned __int8)sub_1E5DCE2BE80(a1, v15) )
    goto LABEL_110;
  v18 = *a1;
  v19 = (unsigned __int64)a1[1];
  v20 = 0x7FFFFFFFFFFFFFFFLL;
  if ( *a1 == (LPVOID *)v19 || *v18 != 48 )
  {
    v23 = (char *)*a1;
    v21 = (char *)*a1;
    goto LABEL_41;
  }
  v21 = v18 + 1;
  v22 = (unsigned __int64)(v18 + 1) <= v19;
  if ( (unsigned __int64)(v18 + 1) > v19 )
    v21 = (char *)a1[1];
  *a1 = (LPVOID *)v21;
  v18 = v21;
  v23 = v21;
  if ( !v22 )
  {
LABEL_41:
    if ( v23 == (char *)v19 )
      goto LABEL_48;
    v24 = *v23;
    if ( (unsigned int)(v24 - 49) > 8 )
      goto LABEL_48;
    v16 = 1;
    v53 = 1;
    LOWORD(lpMem[0]) = (unsigned __int8)v24;
    v21 = v18 + 1;
    if ( (unsigned __int64)(v18 + 1) > v19 )
      v21 = (char *)v19;
    *a1 = (LPVOID *)v21;
    if ( (unsigned __int64)(v18 + 1) > v19 )
    {
LABEL_48:
      if ( v21 == (char *)v19 )
        goto LABEL_110;
      v25 = *v21;
      if ( (unsigned int)(v25 - 65) > 5 && (unsigned int)(v25 - 97) > 5 )
        goto LABEL_110;
      v26 = v21 + 1;
      if ( (unsigned __int64)(v21 + 1) > v19 )
        v26 = (char *)v19;
      *a1 = (LPVOID *)v26;
      v53 = v16 + 1;
      *((_BYTE *)lpMem + v16) = v25;
      *((_BYTE *)lpMem + v16 + 1) = 0;
      v16 = v53;
      v17 = v54;
    }
    goto LABEL_52;
  }
  v16 = 1;
  v53 = 1;
  LOWORD(lpMem[0]) = 48;
LABEL_52:
  v27 = *a1;
  v28 = (unsigned __int64)a1[1];
  if ( *a1 == (LPVOID *)v28 )
    goto LABEL_94;
  if ( *(_BYTE *)v27 == 48 )
  {
    v29 = (LPVOID *)((char *)v27 + 1);
    v27 = v29;
    if ( (unsigned __int64)v29 > v28 )
      v27 = a1[1];
    *a1 = v27;
    if ( (unsigned __int64)v29 <= v28 )
    {
      if ( v16 < v17 )
      {
        v53 = v16 + 1;
        v30 = lpMem;
        if ( v17 > 0xF )
          v30 = (LPVOID *)lpMem[0];
        *(_WORD *)((char *)v30 + v16) = 48;
        goto LABEL_101;
      }
      if ( v16 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v31 = (v16 + 1) | 0xF;
        if ( v31 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = v17 >> 1;
          if ( v17 <= 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) )
          {
            v20 = (v16 + 1) | 0xF;
            if ( v31 < v32 + v17 )
              v20 = v32 + v17;
          }
        }
        v33 = (char *)operator_new(v20 + 1);
        v53 = v16 + 1;
        v54 = v20;
        if ( v17 <= 0xF )
        {
          memmove(v33, lpMem, v16);
          *(_WORD *)&v33[v16] = 48;
          lpMem[0] = v33;
          goto LABEL_101;
        }
        v34 = lpMem[0];
        memmove(v33, lpMem[0], v16);
        *(_WORD *)&v33[v16] = 48;
        if ( v17 + 1 < 0x1000 )
          goto LABEL_70;
        if ( (unsigned __int64)v34 - *(v34 - 1) - 8 <= 0x1F )
        {
          v34 = (_QWORD *)*(v34 - 1);
LABEL_70:
          operator_delete(v34);
          lpMem[0] = v33;
          goto LABEL_101;
        }
LABEL_118:
        invalid_parameter_noinfo_noreturn();
      }
LABEL_117:
      std::_Xlength_error();
    }
  }
  if ( v27 == (LPVOID *)v28 || (v35 = *(char *)v27, (unsigned int)(v35 - 49) > 8) )
  {
LABEL_94:
    v42 = (char *)*a1;
LABEL_95:
    if ( v42 == (char *)v28 )
      goto LABEL_110;
    v43 = *v42;
    if ( (unsigned int)(v43 - 65) > 5 && (unsigned int)(v43 - 97) > 5 )
      goto LABEL_110;
    v44 = v42 + 1;
    if ( (unsigned __int64)(v42 + 1) > v28 )
      v44 = (char *)v28;
    *a1 = (LPVOID *)v44;
    sub_1E5DCC29E30(lpMem, v43);
    goto LABEL_101;
  }
  if ( v16 >= v17 )
  {
    if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
      goto LABEL_117;
    v37 = (v16 + 1) | 0xF;
    if ( v37 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v38 = v17 >> 1;
      if ( v17 <= 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) )
      {
        v20 = (v16 + 1) | 0xF;
        if ( v37 < v17 + v38 )
          v20 = v17 + v38;
      }
    }
    v39 = (void *)operator_new(v20 + 1);
    v53 = v16 + 1;
    v54 = v20;
    if ( v17 <= 0xF )
    {
      memmove(v39, lpMem, v16);
      *((_BYTE *)v39 + v16) = v35;
      *((_BYTE *)v39 + v16 + 1) = 0;
    }
    else
    {
      v40 = lpMem[0];
      memmove(v39, lpMem[0], v16);
      *((_BYTE *)v39 + v16) = v35;
      *((_BYTE *)v39 + v16 + 1) = 0;
      if ( v17 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v40 - *(v40 - 1) - 8 > 0x1F )
          goto LABEL_118;
        v40 = (_QWORD *)*(v40 - 1);
      }
      operator_delete(v40);
    }
    lpMem[0] = v39;
  }
  else
  {
    v53 = v16 + 1;
    v36 = lpMem;
    if ( v17 > 0xF )
      v36 = (LPVOID *)lpMem[0];
    *((_BYTE *)v36 + v16) = v35;
    *((_BYTE *)v36 + v16 + 1) = 0;
  }
  v28 = (unsigned __int64)a1[1];
  v41 = (unsigned __int64)*a1 + 1;
  v42 = (char *)v41;
  if ( v41 > v28 )
    v42 = (char *)a1[1];
  *a1 = (LPVOID *)v42;
  if ( v41 > v28 )
  {
    v17 = v54;
    goto LABEL_95;
  }
LABEL_101:
  if ( !(unsigned __int8)sub_1E5DCE2AC50(a1, lpMem, v18, v23) || !(unsigned __int8)sub_1E5DCE2AC50(a1, lpMem, v45, v46) )
  {
    v17 = v54;
LABEL_110:
    *a1 = v55;
LABEL_111:
    v50 = 0;
    goto LABEL_112;
  }
  v55 = nullptr;
  v47 = lpMem;
  if ( v54 > 0xF )
    v47 = (LPVOID *)lpMem[0];
  v48 = sub_1E5DD0C6A98(v47, &v55, 16);
  v49 = lpMem;
  v17 = v54;
  if ( v54 > 0xF )
    v49 = (LPVOID *)lpMem[0];
  if ( v55 != (LPVOID *)((char *)v49 + v53) )
    goto LABEL_111;
  *v2 = v48;
  v50 = 1;
LABEL_112:
  if ( v17 > 0xF )
  {
    v51 = lpMem[0];
    if ( v17 + 1 >= 0x1000 )
    {
      v51 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v51 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v51);
  }
  return v50;
}

