// RVA 0x22aff0  size 1447 B  kind function
// class -
// symbol sub_1E5DCE2AFF0  category unclassified
// body is Hex-Rays output, unmodified: 0022aff0.c
// RVA 0x22AFF0  EA 0x1E5DCE2AFF0  size 1447
// name sub_1E5DCE2AFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2AFF0(char **a1, void **a2)
{
  char *v3; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  int v6; // ecx
  char *v7; // rax
  LPVOID *v8; // rax
  char *v9; // rcx
  char *v10; // rdx
  char *v11; // rax
  size_t v12; // rdi
  unsigned __int64 v13; // rsi
  LPVOID *v14; // rax
  void **v15; // rbx
  size_t v16; // rbx
  size_t v17; // rcx
  unsigned __int64 v18; // rdx
  char *v19; // r14
  _QWORD *v20; // rbx
  size_t v21; // rbx
  int v22; // r13d
  size_t v23; // r14
  unsigned __int64 v24; // r15
  LPVOID *v25; // rax
  size_t v26; // rsi
  unsigned __int64 v27; // rcx
  void *v28; // r12
  _QWORD *v29; // rsi
  unsigned __int64 v30; // rax
  bool v31; // cc
  LPVOID *v32; // rax
  char *v33; // rax
  char *v34; // rdx
  char *v35; // rax
  char *v36; // rcx
  int v37; // r12d
  size_t v38; // rsi
  unsigned __int64 v39; // r14
  LPVOID *v40; // rax
  size_t v41; // rdx
  unsigned __int64 v42; // rcx
  void *v43; // r15
  _QWORD *v44; // rbx
  unsigned __int64 v45; // rax
  bool v46; // cc
  LPVOID *v47; // rax
  char *v48; // rcx
  char *v49; // rdx
  char *v50; // rcx
  char *v51; // rax
  LPVOID *v52; // rdx
  unsigned __int8 v53; // bl
  void *v54; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-20h] BYREF
  size_t v57; // [rsp+40h] [rbp-10h]
  unsigned __int64 v58; // [rsp+48h] [rbp-8h]
  char *v59; // [rsp+90h] [rbp+40h]

  v3 = *a1;
  v59 = v3;
  *(_OWORD *)lpMem = 0;
  v57 = 0;
  v4 = 15;
  v58 = 15;
  LOBYTE(lpMem[0]) = 0;
  v5 = (unsigned __int64)a1[1];
  if ( v3 != (char *)v5 )
  {
    v6 = *v3;
    if ( (unsigned int)(v6 - 49) <= 8 )
    {
      v57 = 1;
      LOWORD(lpMem[0]) = (unsigned __int8)v6;
      v7 = v3 + 1;
      if ( (unsigned __int64)(v3 + 1) > v5 )
        v7 = (char *)v5;
      *a1 = v7;
      if ( (unsigned __int64)(v3 + 1) <= v5 )
      {
        if ( (unsigned __int8)sub_1E5DCE2B5A0(a1, lpMem) )
          goto LABEL_53;
        v4 = v58;
      }
    }
  }
  *a1 = v3;
  v57 = 0;
  v8 = lpMem;
  if ( v4 > 0xF )
    v8 = (LPVOID *)lpMem[0];
  *(_BYTE *)v8 = 0;
  v9 = *a1;
  v10 = a1[1];
  if ( *a1 == v10 || *v9 != 48 )
    goto LABEL_30;
  v11 = v9 + 1;
  v9 = v11;
  if ( v11 > v10 )
    v9 = a1[1];
  *a1 = v9;
  if ( v11 > v10 )
  {
LABEL_30:
    v21 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v9 == v10 )
      goto LABEL_54;
    v22 = *v9;
    if ( (unsigned int)(v22 - 49) > 8 )
      goto LABEL_54;
    v23 = v57;
    v24 = v58;
    if ( v57 >= v58 )
    {
      if ( v57 == 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_102;
      v26 = (v57 + 1) | 0xF;
      if ( v26 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v27 = v58 >> 1;
        if ( v58 <= 0x7FFFFFFFFFFFFFFFLL - (v58 >> 1) )
        {
          if ( v26 < v58 + v27 )
            v26 = v58 + v27;
        }
        else
        {
          v26 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v26 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v28 = (void *)operator_new(v26 + 1);
      v57 = v23 + 1;
      v58 = v26;
      if ( v24 <= 0xF )
      {
        memmove(v28, lpMem, v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
      }
      else
      {
        v29 = lpMem[0];
        memmove(v28, lpMem[0], v23);
        *((_BYTE *)v28 + v23) = v22;
        *((_BYTE *)v28 + v23 + 1) = 0;
        if ( v24 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v29 - *(v29 - 1) - 8 > 0x1F )
            goto LABEL_103;
          v29 = (_QWORD *)*(v29 - 1);
        }
        operator_delete(v29);
      }
      lpMem[0] = v28;
    }
    else
    {
      ++v57;
      v25 = lpMem;
      if ( v58 > 0xF )
        v25 = (LPVOID *)lpMem[0];
      *((_BYTE *)v25 + v23) = v22;
      *((_BYTE *)v25 + v23 + 1) = 0;
    }
    v30 = (unsigned __int64)(*a1 + 1);
    v31 = v30 <= (unsigned __int64)a1[1];
    if ( v30 > (unsigned __int64)a1[1] )
      v30 = (unsigned __int64)a1[1];
    *a1 = (char *)v30;
    if ( !v31 )
    {
LABEL_54:
      v57 = 0;
      v32 = lpMem;
      if ( v58 > 0xF )
        v32 = (LPVOID *)lpMem[0];
      *(_BYTE *)v32 = 0;
      v33 = *a1;
      v34 = a1[1];
      if ( *a1 == v34 || *v33 != 45 )
        goto LABEL_83;
      v35 = v33 + 1;
      v36 = v35;
      if ( v35 > v34 )
        v36 = a1[1];
      *a1 = v36;
      if ( v35 > v34 )
        goto LABEL_83;
      if ( v36 == v34 )
        goto LABEL_83;
      v37 = *v36;
      if ( (unsigned int)(v37 - 49) > 8 )
        goto LABEL_83;
      v38 = v57;
      v39 = v58;
      if ( v57 >= v58 )
      {
        if ( v57 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_102;
        v41 = (v57 + 1) | 0xF;
        if ( v41 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v42 = v58 >> 1;
          if ( v58 <= 0x7FFFFFFFFFFFFFFFLL - (v58 >> 1) )
          {
            v21 = (v57 + 1) | 0xF;
            if ( v41 < v58 + v42 )
              v21 = v58 + v42;
          }
        }
        v43 = (void *)operator_new(v21 + 1);
        v57 = v38 + 1;
        v58 = v21;
        if ( v39 <= 0xF )
        {
          memmove(v43, lpMem, v38);
          *((_BYTE *)v43 + v38) = v37;
          *((_BYTE *)v43 + v38 + 1) = 0;
        }
        else
        {
          v44 = lpMem[0];
          memmove(v43, lpMem[0], v38);
          *((_BYTE *)v43 + v38) = v37;
          *((_BYTE *)v43 + v38 + 1) = 0;
          if ( v39 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v44 - *(v44 - 1) - 8 > 0x1F )
              goto LABEL_103;
            v44 = (_QWORD *)*(v44 - 1);
          }
          operator_delete(v44);
        }
        lpMem[0] = v43;
      }
      else
      {
        ++v57;
        v40 = lpMem;
        if ( v58 > 0xF )
          v40 = (LPVOID *)lpMem[0];
        *((_BYTE *)v40 + v38) = v37;
        *((_BYTE *)v40 + v38 + 1) = 0;
      }
      v45 = (unsigned __int64)(*a1 + 1);
      v46 = v45 <= (unsigned __int64)a1[1];
      if ( v45 > (unsigned __int64)a1[1] )
        v45 = (unsigned __int64)a1[1];
      *a1 = (char *)v45;
      if ( !v46 || !(unsigned __int8)sub_1E5DCE2B5A0(a1, lpMem) )
      {
LABEL_83:
        *a1 = v59;
        v57 = 0;
        v47 = lpMem;
        if ( v58 > 0xF )
          v47 = (LPVOID *)lpMem[0];
        *(_BYTE *)v47 = 0;
        v48 = *a1;
        v49 = a1[1];
        if ( *a1 == v49 || *v48 != 45 )
          goto LABEL_95;
        v50 = v48 + 1;
        v51 = v50;
        if ( v50 > v49 )
          v51 = a1[1];
        *a1 = v51;
        if ( v50 > v49 || !(unsigned __int8)sub_1E5DCE2B9A0(a1, lpMem) )
        {
LABEL_95:
          *a1 = v59;
          v53 = 0;
          goto LABEL_96;
        }
      }
      v15 = a2;
      sub_1E5DCC29E30(a2, 45);
      goto LABEL_92;
    }
LABEL_53:
    v15 = a2;
    goto LABEL_92;
  }
  v12 = v57;
  v13 = v58;
  if ( v57 < v58 )
  {
    ++v57;
    v14 = lpMem;
    if ( v58 > 0xF )
      v14 = (LPVOID *)lpMem[0];
    *(_WORD *)((char *)v14 + v12) = 48;
    v15 = a2;
    goto LABEL_92;
  }
  v16 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v57 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_102:
    std::_Xlength_error();
  v17 = (v57 + 1) | 0xF;
  if ( v17 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v18 = v58 >> 1;
    if ( v58 <= 0x7FFFFFFFFFFFFFFFLL - (v58 >> 1) )
    {
      v16 = (v57 + 1) | 0xF;
      if ( v17 < v58 + v18 )
        v16 = v58 + v18;
    }
  }
  v19 = (char *)operator_new(v16 + 1);
  v57 = v12 + 1;
  v58 = v16;
  if ( v13 <= 0xF )
  {
    memmove(v19, lpMem, v12);
    *(_WORD *)&v19[v12] = 48;
    lpMem[0] = v19;
    v15 = a2;
    goto LABEL_92;
  }
  v20 = lpMem[0];
  memmove(v19, lpMem[0], v12);
  *(_WORD *)&v19[v12] = 48;
  if ( v13 + 1 >= 0x1000 )
  {
    if ( (unsigned __int64)v20 - *(v20 - 1) - 8 <= 0x1F )
    {
      v20 = (_QWORD *)*(v20 - 1);
      goto LABEL_28;
    }
LABEL_103:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_28:
  operator_delete(v20);
  lpMem[0] = v19;
  v15 = a2;
LABEL_92:
  v52 = lpMem;
  if ( v58 > 0xF )
    v52 = (LPVOID *)lpMem[0];
  sub_1E5DCC2A7F0(v15, v52, v57);
  v53 = 1;
LABEL_96:
  if ( v58 > 0xF )
  {
    v54 = lpMem[0];
    if ( v58 + 1 >= 0x1000 )
    {
      v54 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v54 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v54);
  }
  return v53;
}

