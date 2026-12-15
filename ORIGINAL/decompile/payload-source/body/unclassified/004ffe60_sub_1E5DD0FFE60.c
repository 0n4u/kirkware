// RVA 0x4ffe60  size 768 B  kind function
// class -
// symbol sub_1E5DD0FFE60  category unclassified
// body is Hex-Rays output, unmodified: 004ffe60.c
// RVA 0x4FFE60  EA 0x1E5DD0FFE60  size 768
// name sub_1E5DD0FFE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FFE60(_QWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v5; // esi
  __int64 v6; // r12
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // eax
  void *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  int v19; // eax
  bool v20; // zf
  __int64 v21; // [rsp+30h] [rbp-31h] BYREF
  __int64 v22; // [rsp+38h] [rbp-29h] BYREF
  int v23; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v25[2]; // [rsp+50h] [rbp-11h] BYREF
  __int128 v26; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+80h] [rbp+1Fh]
  int v28; // [rsp+C8h] [rbp+67h] BYREF
  int v29; // [rsp+D0h] [rbp+6Fh] BYREF

  v5 = 0;
  v21 = a2;
  v6 = a2 + a3;
  v28 = 0;
  v29 = 0;
  v9 = sub_1E5DD11E750(&v21, a2 + a3, &v22, 48);
  if ( v9 )
    return (unsigned int)(v9 - 15616);
  v11 = v21 + v22;
  v12 = sub_1E5DD11E5C0(&v21, v21 + v22, &v23);
  if ( v12 )
    return (unsigned int)(v12 - 15616);
  if ( v23 )
    return 4294951552LL;
  v27 = 0;
  v26 = 0;
  v13 = sub_1E5DD11E140(&v21, v11, v25, &v26);
  if ( v13 )
  {
    v20 = v13 == 14976;
    result = (unsigned int)(v13 - 14976);
    if ( !v20 )
      return result;
    goto LABEL_8;
  }
  v14 = sub_1E5DD11EF80(v25, &v28);
  if ( v14 != -46 )
  {
    if ( !v14 )
    {
      if ( v28 == 1 && ((_DWORD)v26 != 5 && (_DWORD)v26 || *((_QWORD *)&v26 + 1)) )
        return 4294952320LL;
      goto LABEL_8;
    }
    return 4294951808LL;
  }
  if ( (unsigned int)sub_1E5DD11EBC0(v25, &v29) )
    return 4294951808LL;
  v28 = 2;
LABEL_8:
  v12 = sub_1E5DD11E750(&v21, v11, &v22, 4);
  if ( v12 )
    return (unsigned int)(v12 - 15616);
  if ( !v22 )
    return 4294951584LL;
  v15 = sub_1E5DD0FEBE0(v28);
  if ( !v15 )
    return 4294951808LL;
  result = sub_1E5DD0FEC20(a1, (__int64)v15);
  if ( (_DWORD)result )
    return result;
  if ( v28 == 1 )
  {
    v25[0] = *(_OWORD *)a1;
    v16 = sub_1E5DD0FEBC0((unsigned int **)v25);
    v17 = 0;
    if ( v16 == 1 )
      v17 = *((_QWORD *)&v25[0] + 1);
    v18 = sub_1E5DD11AF20(v17, v21, v22);
    if ( v18 )
      goto LABEL_28;
    goto LABEL_43;
  }
  if ( (unsigned int)(v28 - 2) > 1 )
    return 4294951808LL;
  if ( ((v29 - 9) & 0xFFFFFFFB) == 0 )
  {
    if ( !(_DWORD)v26 && !*((_QWORD *)&v26 + 1) )
    {
      v18 = sub_1E5DD11D720(a1);
      if ( v18 )
        goto LABEL_28;
      v24 = v21;
      v19 = sub_1E5DD11E750(&v24, v21 + v22, v25, 4);
      if ( v19 )
      {
        v18 = v19 - 15616;
        v20 = v19 == 15616;
LABEL_42:
        if ( v20 )
          goto LABEL_43;
LABEL_28:
        sub_1E5DD0FEB40(a1);
        return v18;
      }
      if ( *(_QWORD *)&v25[0] + v24 == v11 )
      {
        v18 = sub_1E5DD11D7F0(a1);
        if ( v18 )
          goto LABEL_28;
        v18 = sub_1E5DD11D8B0((_DWORD)a1, v24, v25[0], a4, a5);
        v20 = v18 == 0;
        goto LABEL_42;
      }
    }
    v18 = -15616;
    goto LABEL_28;
  }
  v18 = sub_1E5DD1003E0(&v26, a1);
  if ( v18 )
    goto LABEL_28;
  v18 = sub_1E5DD100160((_DWORD)a1, v21, v22, a4, a5);
  if ( v18 )
    goto LABEL_28;
LABEL_43:
  if ( v21 + v22 != v6 )
    return (unsigned int)-15718;
  return v5;
}

