// RVA 0x2efa40  size 771 B  kind function
// class -
// symbol sub_1E5DCEEFA40  category unknown
// body is Hex-Rays output, unmodified: 002efa40.c
// RVA 0x2EFA40  EA 0x1E5DCEEFA40  size 771
// name sub_1E5DCEEFA40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *__fastcall sub_1E5DCEEFA40(int *a1, int *a2)
{
  int v2; // r12d
  int *v3; // rbx
  int *v4; // r14
  unsigned __int64 v5; // rdi
  int *v6; // rsi
  char v9; // r13
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rcx
  int *v12; // rbx
  unsigned __int64 v13; // rdx
  int *v14; // rax
  _QWORD *v15; // rcx
  _BYTE *v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int128 v19; // xmm1
  unsigned __int64 v20; // rsi
  __int128 *result; // rax
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  void *v26; // rcx
  void *v27; // rcx
  __int128 v28; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+48h] [rbp-A0h]
  __int128 v30; // [rsp+58h] [rbp-90h] BYREF
  __int128 v31; // [rsp+68h] [rbp-80h]
  __int128 v32; // [rsp+80h] [rbp-68h]
  __int128 v33; // [rsp+90h] [rbp-58h]
  __int128 v34; // [rsp+A0h] [rbp-48h]
  __int128 v35; // [rsp+B0h] [rbp-38h]

  v2 = *a1;
  v3 = a1 + 2;
  v4 = a1 + 10;
  v32 = *(_OWORD *)(a1 + 2);
  v5 = 15;
  v6 = a2 + 2;
  v28 = v32;
  v33 = *(_OWORD *)(a1 + 6);
  v29 = v33;
  *((_QWORD *)a1 + 4) = 15;
  *((_BYTE *)a1 + 8) = 0;
  *((_QWORD *)a1 + 3) = 0;
  v34 = *(_OWORD *)(a1 + 10);
  v30 = v34;
  v35 = *(_OWORD *)(a1 + 14);
  v31 = v35;
  *((_BYTE *)a1 + 40) = 0;
  *((_QWORD *)a1 + 7) = 0;
  *((_QWORD *)a1 + 8) = 15;
  v9 = *((_BYTE *)a1 + 72);
  *a1 = *a2;
  if ( a1 + 2 != a2 + 2 )
  {
    v10 = *((_QWORD *)a1 + 4);
    if ( v10 > 0xF )
    {
      v11 = *(_QWORD **)v3;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v11 - *(v11 - 1) - 8 > 0x1F )
          goto LABEL_40;
        v11 = (_QWORD *)*(v11 - 1);
      }
      operator_delete(v11);
    }
    *((_QWORD *)v3 + 2) = 0;
    *((_QWORD *)v3 + 3) = 15;
    *(_BYTE *)v3 = 0;
    *(_OWORD *)v3 = *(_OWORD *)v6;
    *((_OWORD *)v3 + 1) = *((_OWORD *)v6 + 1);
    *((_QWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 3) = 15;
    *(_BYTE *)v6 = 0;
  }
  v12 = a2 + 10;
  if ( v4 != a2 + 10 )
  {
    v13 = *((_QWORD *)v4 + 3);
    v14 = a2 + 10;
    if ( v13 > 0xF )
    {
      v15 = *(_QWORD **)v4;
      if ( v13 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
          goto LABEL_40;
        v15 = (_QWORD *)*(v15 - 1);
      }
      operator_delete(v15);
      v14 = a2 + 10;
    }
    *((_QWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 3) = 15;
    *(_BYTE *)v4 = 0;
    *(_OWORD *)v4 = *(_OWORD *)v12;
    *((_OWORD *)v4 + 1) = *(_OWORD *)(a2 + 14);
    *((_QWORD *)a2 + 7) = 0;
    *((_QWORD *)a2 + 8) = 15;
    *(_BYTE *)v12 = 0;
    v12 = v14;
  }
  v16 = a2 + 18;
  *((_BYTE *)a1 + 72) = *((_BYTE *)a2 + 72);
  *a2 = v2;
  if ( v6 == (int *)&v28 )
  {
    v20 = *((_QWORD *)&v29 + 1);
  }
  else
  {
    v17 = *((_QWORD *)v6 + 3);
    if ( v17 > 0xF )
    {
      v18 = *(_QWORD **)v6;
      if ( v17 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
          goto LABEL_40;
        v18 = (_QWORD *)*(v18 - 1);
      }
      operator_delete(v18);
      v16 = a2 + 18;
      v12 = a2 + 10;
    }
    LOBYTE(v28) = 0;
    v19 = v33;
    *(_OWORD *)v6 = v32;
    *((_OWORD *)v6 + 1) = v19;
    v20 = 15;
  }
  result = &v30;
  if ( v12 == (int *)&v30 )
  {
    v5 = *((_QWORD *)&v31 + 1);
  }
  else
  {
    v22 = *((_QWORD *)v12 + 3);
    if ( v22 > 0xF )
    {
      v23 = *(_QWORD **)v12;
      if ( v22 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
          goto LABEL_40;
        v23 = (_QWORD *)*(v23 - 1);
      }
      result = (__int128 *)operator_delete(v23);
      v16 = a2 + 18;
    }
    v24 = v34;
    *(_BYTE *)v12 = 0;
    v25 = v35;
    LOBYTE(v30) = 0;
    *(_OWORD *)v12 = v24;
    *((_OWORD *)v12 + 1) = v25;
  }
  *v16 = v9;
  if ( v5 > 0xF )
  {
    v26 = (void *)v30;
    if ( v5 + 1 >= 0x1000 )
    {
      v26 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v26 - 8) > 0x1F )
        goto LABEL_40;
    }
    result = (__int128 *)operator_delete(v26);
  }
  if ( v20 <= 0xF )
    return result;
  v27 = (void *)v28;
  if ( v20 + 1 >= 0x1000 )
  {
    v27 = *(void **)(v28 - 8);
    if ( (unsigned __int64)(v28 - (_QWORD)v27 - 8) > 0x1F )
LABEL_40:
      invalid_parameter_noinfo_noreturn();
  }
  return (__int128 *)operator_delete(v27);
}

