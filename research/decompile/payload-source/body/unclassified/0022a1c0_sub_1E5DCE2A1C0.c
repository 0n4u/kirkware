// RVA 0x22a1c0  size 1100 B  kind function
// class -
// symbol sub_1E5DCE2A1C0  category unclassified
// body is Hex-Rays output, unmodified: 0022a1c0.c
// RVA 0x22A1C0  EA 0x1E5DCE2A1C0  size 1100
// name sub_1E5DCE2A1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2A1C0(__int64 a1, unsigned __int8 *a2)
{
  _BYTE *v3; // r9
  size_t v4; // r15
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
  _BYTE *v7; // rax
  LPVOID *v8; // rbx
  _BYTE *v9; // rdx
  unsigned __int64 v10; // r8
  _BYTE *v11; // rcx
  int v12; // esi
  _BYTE *v13; // rcx
  LPVOID *v14; // rax
  unsigned __int64 v15; // r13
  unsigned __int64 v16; // rcx
  void *v17; // r12
  LPVOID *v18; // rax
  _BYTE *v19; // rcx
  unsigned __int64 v20; // rdx
  _BYTE *v21; // rcx
  _BYTE *v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  unsigned __int8 v25; // si
  char *v26; // rbx
  char *v27; // rsi
  char *v28; // rax
  LPVOID *v29; // rax
  size_t v31; // [rsp+30h] [rbp-39h]
  LPVOID lpMem[2]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v33; // [rsp+48h] [rbp-21h]
  LPVOID v34[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v35; // [rsp+68h] [rbp-1h]
  int v36; // [rsp+78h] [rbp+Fh]
  int v37; // [rsp+D0h] [rbp+67h] BYREF
  unsigned __int8 *v38; // [rsp+D8h] [rbp+6Fh]
  _BYTE *v39; // [rsp+E0h] [rbp+77h]
  size_t v40; // [rsp+E8h] [rbp+7Fh]

  v38 = a2;
  v3 = *(_BYTE **)a1;
  v39 = v3;
  *(_OWORD *)lpMem = 0;
  v4 = 0;
  *(_QWORD *)&v33 = 0;
  v5 = 15;
  *((_QWORD *)&v33 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v6 = *(_QWORD *)(a1 + 8);
  if ( v3 == (_BYTE *)v6 || *v3 != 34 )
    goto LABEL_62;
  v7 = v3 + 1;
  if ( (unsigned __int64)(v3 + 1) > v6 )
    v7 = *(_BYTE **)(a1 + 8);
  *(_QWORD *)a1 = v7;
  if ( (unsigned __int64)(v3 + 1) > v6 )
  {
LABEL_62:
    v8 = (LPVOID *)lpMem[0];
LABEL_64:
    *(_QWORD *)a1 = v3;
    v25 = 0;
    goto LABEL_65;
  }
LABEL_6:
  v8 = (LPVOID *)lpMem[0];
  while ( 1 )
  {
    v9 = *(_BYTE **)a1;
    v10 = *(_QWORD *)(a1 + 8);
    if ( *(_QWORD *)a1 == v10 || *v9 != 92 )
      break;
    v11 = v9 + 1;
    if ( (unsigned __int64)(v9 + 1) > v10 )
      v11 = *(_BYTE **)(a1 + 8);
    *(_QWORD *)a1 = v11;
    if ( (unsigned __int64)(v9 + 1) > v10 )
      goto LABEL_15;
    if ( !(unsigned __int8)sub_1E5DCE2A610(a1, &v37, v10, 0x7FFFFFFFFFFFFFFFLL) )
      goto LABEL_40;
    LOBYTE(v12) = v37;
LABEL_22:
    if ( v4 < v5 )
    {
      *(_QWORD *)&v33 = v4 + 1;
      v14 = lpMem;
      if ( v5 > 0xF )
        v14 = v8;
      *((_BYTE *)v14 + v4) = v12;
      *((_BYTE *)v14 + v4 + 1) = 0;
      v5 = *((_QWORD *)&v33 + 1);
      v4 = v33;
      goto LABEL_6;
    }
    v40 = v4;
    v31 = v4;
    if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    ++v4;
    v15 = v5;
    v5 = v4 | 0xF;
    if ( (v4 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
      {
        if ( v5 < v16 + v15 )
          v5 = v16 + v15;
      }
      else
      {
        v5 = 0x7FFFFFFFFFFFFFFFLL;
      }
    }
    else
    {
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v17 = (void *)operator_new(v5 + 1);
    *(_QWORD *)&v33 = v4;
    *((_QWORD *)&v33 + 1) = v5;
    if ( v15 <= 0xF )
    {
      memmove(v17, lpMem, v40);
      *((_BYTE *)v17 + v31) = v12;
      *((_BYTE *)v17 + v31 + 1) = 0;
    }
    else
    {
      memmove(v17, v8, v40);
      *((_BYTE *)v17 + v31) = v12;
      *((_BYTE *)v17 + v31 + 1) = 0;
      v18 = v8;
      if ( v15 + 1 >= 0x1000 )
      {
        v8 = (LPVOID *)*(v8 - 1);
        if ( (unsigned __int64)((char *)v18 - (char *)v8 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v8);
    }
    v8 = (LPVOID *)v17;
    lpMem[0] = v17;
  }
  v11 = *(_BYTE **)a1;
LABEL_15:
  if ( v11 == (_BYTE *)v10 )
  {
    v12 = -1;
  }
  else
  {
    if ( *v11 == 34 )
      goto LABEL_40;
    v12 = (char)*v11;
  }
  v37 = v12;
  if ( v12 >= 0 )
  {
    v9 = (_BYTE *)v10;
    v13 = v11 + 1;
    if ( (unsigned __int64)v13 <= v10 )
    {
      *(_QWORD *)a1 = v13;
      goto LABEL_22;
    }
  }
  *(_QWORD *)a1 = v9;
LABEL_40:
  v19 = *(_BYTE **)a1;
  v20 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)a1 == v20 || *v19 != 34 )
    goto LABEL_63;
  v21 = v19 + 1;
  v22 = v21;
  if ( (unsigned __int64)v21 > v20 )
    v22 = *(_BYTE **)(a1 + 8);
  *(_QWORD *)a1 = v22;
  if ( (unsigned __int64)v21 > v20 )
  {
LABEL_63:
    v3 = v39;
    goto LABEL_64;
  }
  *(_OWORD *)v34 = *(_OWORD *)lpMem;
  v35 = v33;
  *(_QWORD *)&v33 = 0;
  v5 = 15;
  *((_QWORD *)&v33 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
  v36 = 3;
  sub_1E5DCE28990(v38, (__int64)v34);
  if ( v36 == 1 )
  {
    sub_1E5DCE2C760(v34, v34, *((_QWORD *)v34[0] + 1));
    v23 = v34[0];
    goto LABEL_60;
  }
  if ( v36 == 2 )
  {
    v26 = (char *)v34[0];
    if ( !v34[0] )
      goto LABEL_61;
    v27 = (char *)v34[1];
    if ( v34[0] != v34[1] )
    {
      do
      {
        sub_1E5DCE27FC0((__int64)v26);
        v26 += 40;
      }
      while ( v26 != v27 );
      v26 = (char *)v34[0];
    }
    v28 = v26;
    if ( (unsigned __int64)(8 * ((__int64)(v35 - (_QWORD)v26) >> 3)) >= 0x1000 )
    {
      v26 = *((char **)v26 - 1);
      if ( (unsigned __int64)(v28 - v26 - 8) > 0x1F )
        goto LABEL_73;
    }
    operator_delete(v26);
    v25 = 1;
    v8 = (LPVOID *)lpMem[0];
  }
  else
  {
    if ( v36 == 3 && *((_QWORD *)&v35 + 1) > 0xFu )
    {
      v23 = v34[0];
      if ( (unsigned __int64)(*((_QWORD *)&v35 + 1) + 1LL) >= 0x1000 )
      {
        v24 = *((void **)v34[0] - 1);
        if ( (unsigned __int64)((char *)v34[0] - (char *)v24 - 8) <= 0x1F )
        {
          operator_delete(v24);
          v25 = 1;
          v8 = (LPVOID *)lpMem[0];
          goto LABEL_65;
        }
LABEL_73:
        invalid_parameter_noinfo_noreturn();
      }
LABEL_60:
      operator_delete(v23);
    }
LABEL_61:
    v25 = 1;
    v8 = (LPVOID *)lpMem[0];
  }
LABEL_65:
  if ( v5 > 0xF )
  {
    v29 = v8;
    if ( v5 + 1 >= 0x1000 )
    {
      v8 = (LPVOID *)*(v8 - 1);
      if ( (unsigned __int64)((char *)v29 - (char *)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  return v25;
}

