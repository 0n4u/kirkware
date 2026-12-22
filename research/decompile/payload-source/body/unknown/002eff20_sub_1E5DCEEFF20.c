// RVA 0x2eff20  size 1094 B  kind function
// class -
// symbol sub_1E5DCEEFF20  category unknown
// body is Hex-Rays output, unmodified: 002eff20.c
// RVA 0x2EFF20  EA 0x1E5DCEEFF20  size 1094
// name sub_1E5DCEEFF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEFF20(__int128 *a1, __int128 *a2)
{
  unsigned __int64 v3; // rdi
  __int128 *v4; // r15
  __int128 *v6; // r14
  int v7; // r12d
  __int64 v8; // r13
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  __int128 *v11; // rbp
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int128 *v14; // r15
  unsigned __int64 v15; // rdx
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  unsigned __int64 v19; // r14
  __int128 v20; // xmm1
  void **v21; // rsi
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rbp
  __int128 v25; // xmm1
  void **v26; // rsi
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rcx
  __int128 v29; // xmm1
  __int64 result; // rax
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  __int128 v34; // [rsp+30h] [rbp-108h] BYREF
  __int128 v35; // [rsp+40h] [rbp-F8h]
  __int128 v36; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v37; // [rsp+60h] [rbp-D8h]
  __int128 v38; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v39; // [rsp+80h] [rbp-B8h]
  __int128 v40; // [rsp+B0h] [rbp-88h]
  __int128 v41; // [rsp+C0h] [rbp-78h]
  __int128 v42; // [rsp+D0h] [rbp-68h]
  __int128 v43; // [rsp+E0h] [rbp-58h]
  __int128 v44; // [rsp+F0h] [rbp-48h]
  __int128 v45; // [rsp+100h] [rbp-38h]
  __int64 v46; // [rsp+140h] [rbp+8h]

  v3 = 15;
  v4 = a1 + 2;
  v40 = *a1;
  v6 = a1 + 4;
  v34 = v40;
  v41 = a1[1];
  v35 = v41;
  *((_QWORD *)a1 + 3) = 15;
  *(_BYTE *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v42 = a1[2];
  v36 = v42;
  v43 = a1[3];
  v37 = v43;
  *((_QWORD *)a1 + 7) = 15;
  *((_BYTE *)a1 + 32) = 0;
  *((_QWORD *)a1 + 6) = 0;
  v44 = a1[4];
  v38 = v44;
  v45 = a1[5];
  v39 = v45;
  *((_BYTE *)a1 + 64) = 0;
  *((_QWORD *)a1 + 10) = 0;
  *((_QWORD *)a1 + 11) = 15;
  v7 = *((_DWORD *)a1 + 24);
  v8 = *((_QWORD *)a1 + 13);
  v46 = *((_QWORD *)a1 + 14);
  if ( a1 != a2 )
  {
    v9 = *((_QWORD *)a1 + 3);
    if ( v9 > 0xF )
    {
      v10 = *(_QWORD **)a1;
      if ( v9 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v10 - *(v10 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v10 = (_QWORD *)*(v10 - 1);
      }
      operator_delete(v10);
    }
    *((_QWORD *)a1 + 2) = 0;
    *((_QWORD *)a1 + 3) = 15;
    *(_BYTE *)a1 = 0;
    *a1 = *a2;
    a1[1] = a2[1];
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 15;
    *(_BYTE *)a2 = 0;
  }
  v11 = a2 + 2;
  if ( v4 != a2 + 2 )
  {
    v12 = *((_QWORD *)v4 + 3);
    if ( v12 > 0xF )
    {
      v13 = *(_QWORD **)v4;
      if ( v12 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v13 = (_QWORD *)*(v13 - 1);
      }
      operator_delete(v13);
    }
    *((_QWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 3) = 15;
    *(_BYTE *)v4 = 0;
    *v4 = *v11;
    v4[1] = a2[3];
    *((_QWORD *)a2 + 6) = 0;
    *((_QWORD *)a2 + 7) = 15;
    *(_BYTE *)v11 = 0;
  }
  v14 = a2 + 4;
  if ( v6 != a2 + 4 )
  {
    v15 = *((_QWORD *)v6 + 3);
    if ( v15 > 0xF )
    {
      v16 = *(_QWORD **)v6;
      if ( v15 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v16 = (_QWORD *)*(v16 - 1);
      }
      operator_delete(v16);
    }
    *((_QWORD *)v6 + 2) = 0;
    *((_QWORD *)v6 + 3) = 15;
    *(_BYTE *)v6 = 0;
    *v6 = *v14;
    v6[1] = a2[5];
    *((_QWORD *)a2 + 10) = 0;
    *((_QWORD *)a2 + 11) = 15;
    *(_BYTE *)v14 = 0;
  }
  *((_DWORD *)a1 + 24) = *((_DWORD *)a2 + 24);
  *((_QWORD *)a1 + 13) = *((_QWORD *)a2 + 13);
  *((_QWORD *)a1 + 14) = *((_QWORD *)a2 + 14);
  if ( a2 == &v34 )
  {
    v19 = *((_QWORD *)&v35 + 1);
  }
  else
  {
    v17 = *((_QWORD *)a2 + 3);
    if ( v17 > 0xF )
    {
      v18 = *(_QWORD **)a2;
      if ( v17 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v18 = (_QWORD *)*(v18 - 1);
      }
      operator_delete(v18);
    }
    v19 = 15;
    LOBYTE(v34) = 0;
    v20 = v41;
    *a2 = v40;
    a2[1] = v20;
  }
  v21 = (void **)(a2 + 2);
  if ( a2 + 2 == &v36 )
  {
    v24 = *((_QWORD *)&v37 + 1);
  }
  else
  {
    v22 = *((_QWORD *)a2 + 7);
    if ( v22 > 0xF )
    {
      v23 = *v21;
      if ( v22 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v23 - *(v23 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v23 = (_QWORD *)*(v23 - 1);
      }
      operator_delete(v23);
    }
    v24 = 15;
    LOBYTE(v36) = 0;
    v25 = v43;
    *(_OWORD *)v21 = v42;
    a2[3] = v25;
  }
  v26 = (void **)(a2 + 4);
  if ( a2 + 4 == &v38 )
  {
    v3 = *((_QWORD *)&v39 + 1);
  }
  else
  {
    v27 = *((_QWORD *)a2 + 11);
    if ( v27 > 0xF )
    {
      v28 = *v26;
      if ( v27 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v28 - *(v28 - 1) - 8 > 0x1F )
          goto LABEL_59;
        v28 = (_QWORD *)*(v28 - 1);
      }
      operator_delete(v28);
    }
    LOBYTE(v38) = 0;
    v29 = v45;
    *(_OWORD *)v26 = v44;
    a2[5] = v29;
  }
  result = v46;
  *((_QWORD *)a2 + 14) = v46;
  *((_DWORD *)a2 + 24) = v7;
  *((_QWORD *)a2 + 13) = v8;
  if ( v3 > 0xF )
  {
    v31 = (void *)v38;
    if ( v3 + 1 >= 0x1000 )
    {
      v31 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v31 - 8) > 0x1F )
        goto LABEL_59;
    }
    result = operator_delete(v31);
  }
  if ( v24 > 0xF )
  {
    v32 = (void *)v36;
    if ( v24 + 1 >= 0x1000 )
    {
      v32 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v32 - 8) > 0x1F )
        goto LABEL_59;
    }
    result = operator_delete(v32);
  }
  if ( v19 <= 0xF )
    return result;
  v33 = (void *)v34;
  if ( v19 + 1 >= 0x1000 )
  {
    v33 = *(void **)(v34 - 8);
    if ( (unsigned __int64)(v34 - (_QWORD)v33 - 8) > 0x1F )
LABEL_59:
      invalid_parameter_noinfo_noreturn();
  }
  return operator_delete(v33);
}

