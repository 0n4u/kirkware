// RVA 0x22acc0  size 806 B  kind function
// class -
// symbol sub_1E5DCE2ACC0  category unclassified
// body is Hex-Rays output, unmodified: 0022acc0.c
// RVA 0x22ACC0  EA 0x1E5DCE2ACC0  size 806
// name sub_1E5DCE2ACC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE2ACC0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  _BYTE *v4; // r13
  unsigned __int64 v5; // rbx
  _BYTE *v6; // rdi
  unsigned __int64 v7; // rdx
  _BYTE *v8; // rax
  size_t v9; // rbx
  unsigned __int64 v10; // r15
  LPVOID *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r14
  _QWORD *v16; // rdi
  __int128 *v17; // rdx
  void *v18; // rcx
  LPVOID *v19; // rcx
  double v20; // xmm0_8
  LPVOID *v21; // rcx
  unsigned __int64 v22; // rbx
  unsigned __int8 v23; // di
  void *v24; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-50h] BYREF
  size_t v27; // [rsp+40h] [rbp-40h]
  unsigned __int64 v28; // [rsp+48h] [rbp-38h]
  __int128 v29; // [rsp+50h] [rbp-30h] BYREF
  size_t v30; // [rsp+60h] [rbp-20h]
  unsigned __int64 v31; // [rsp+68h] [rbp-18h]
  LPVOID *v32; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+48h]

  v33 = a2;
  v2 = a2;
  v4 = (_BYTE *)*a1;
  *(_OWORD *)lpMem = 0;
  v27 = 0;
  v5 = 15;
  v28 = 15;
  LOBYTE(lpMem[0]) = 0;
  if ( !(unsigned __int8)sub_1E5DCE2AFF0(a1, lpMem) )
  {
LABEL_43:
    *a1 = v4;
    v23 = 0;
    goto LABEL_44;
  }
  v6 = (_BYTE *)*a1;
  v29 = 0;
  v30 = 0;
  v31 = 15;
  LOBYTE(v29) = 0;
  v7 = a1[1];
  if ( v6 == (_BYTE *)v7 || *v6 != 46 )
    goto LABEL_28;
  v8 = v6 + 1;
  if ( (unsigned __int64)(v6 + 1) > v7 )
    v8 = (_BYTE *)a1[1];
  *a1 = v8;
  if ( (unsigned __int64)(v6 + 1) > v7 )
    goto LABEL_28;
  if ( !(unsigned __int8)sub_1E5DCE2B5A0(a1, &v29) )
  {
    v5 = v31;
LABEL_28:
    *a1 = v6;
    goto LABEL_29;
  }
  v9 = v27;
  v10 = v28;
  if ( v27 >= v28 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v27 == 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    v13 = (v27 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v28 >> 1;
      if ( v28 <= 0x7FFFFFFFFFFFFFFFLL - (v28 >> 1) )
      {
        v12 = (v27 + 1) | 0xF;
        if ( v13 < v28 + v14 )
          v12 = v28 + v14;
      }
    }
    v15 = (char *)operator_new(v12 + 1);
    v27 = v9 + 1;
    v28 = v12;
    if ( v10 <= 0xF )
    {
      memmove(v15, lpMem, v9);
      *(_WORD *)&v15[v9] = 46;
    }
    else
    {
      v16 = lpMem[0];
      memmove(v15, lpMem[0], v9);
      *(_WORD *)&v15[v9] = 46;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
        v16 = (_QWORD *)*(v16 - 1);
      }
      operator_delete(v16);
    }
    lpMem[0] = v15;
    v2 = v33;
  }
  else
  {
    ++v27;
    v11 = lpMem;
    if ( v28 > 0xF )
      v11 = (LPVOID *)lpMem[0];
    *(_WORD *)((char *)v11 + v9) = 46;
  }
  v17 = &v29;
  if ( v31 > 0xF )
    v17 = (__int128 *)v29;
  sub_1E5DCC2A7F0(lpMem, v17, v30);
  v5 = v31;
LABEL_29:
  if ( v5 > 0xF )
  {
    v18 = (void *)v29;
    if ( v5 + 1 >= 0x1000 )
    {
      v18 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  if ( !(unsigned __int8)sub_1E5DCE2BA30(a1, lpMem) )
    goto LABEL_43;
  v32 = nullptr;
  v19 = lpMem;
  if ( v28 > 0xF )
    v19 = (LPVOID *)lpMem[0];
  v20 = sub_1E5DD0CAFD4(v19, &v32);
  v21 = lpMem;
  v22 = v28;
  if ( v28 > 0xF )
    v21 = (LPVOID *)lpMem[0];
  if ( v32 != (LPVOID *)((char *)v21 + v27) || v20 != 0.0 && (unsigned __int16)sub_1E5DD0C5860() != 0xFFFF )
  {
    v23 = 0;
    goto LABEL_45;
  }
  sub_1E5DCE28350(v2, v20);
  v23 = 1;
LABEL_44:
  v22 = v28;
LABEL_45:
  if ( v22 > 0xF )
  {
    v24 = lpMem[0];
    if ( v22 + 1 >= 0x1000 )
    {
      v24 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v24 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v24);
  }
  return v23;
}

