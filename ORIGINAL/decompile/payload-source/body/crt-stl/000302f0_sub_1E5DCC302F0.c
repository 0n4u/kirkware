// RVA 0x302f0  size 1347 B  kind function
// class -
// symbol sub_1E5DCC302F0  category crt-stl
// body is Hex-Rays output, unmodified: 000302f0.c
// RVA 0x302F0  EA 0x1E5DCC302F0  size 1347
// name sub_1E5DCC302F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC302F0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rsi
  int v16; // r12d
  int v17; // r15d
  int v18; // r14d
  int v19; // esi
  char v21; // [rsp+30h] [rbp-49h]
  int v22; // [rsp+31h] [rbp-48h]
  __int128 v23; // [rsp+38h] [rbp-41h] BYREF
  __int64 v24; // [rsp+48h] [rbp-31h]
  unsigned __int64 v25; // [rsp+50h] [rbp-29h]
  int v26; // [rsp+58h] [rbp-21h]
  __int64 v27; // [rsp+60h] [rbp-19h]
  __int64 v28; // [rsp+68h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-1h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h]

  v4 = a2;
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 4) = -1;
  v6 = a1 + 8;
  *(_OWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 15;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 40) = -1;
  *(_BYTE *)(a1 + 44) = 0;
  v26 = 1;
  if ( !a2 )
    return a1;
  sub_1E5DCC57020(&v29);
  v7 = v29;
  v27 = v29;
  v8 = v30;
  v28 = v30;
  if ( v29 == v30 )
    goto LABEL_43;
  while ( 1 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v23 = 0;
    v24 = 0;
    v25 = 0;
    *(_QWORD *)&v23 = operator_new(0x20u);
    v24 = 20;
    v25 = 31;
    strcpy((char *)v23, "override_player_team");
    if ( (unsigned __int8)sub_1E5DCD4CB00(v4, v9, &v23) )
      break;
LABEL_40:
    v7 += 40;
    v27 = v7;
    if ( v7 == v8 )
      goto LABEL_43;
  }
  qword_1E5DD3EA590(v9);
  qword_1E5DD3EA590(v9);
  v23 = 0;
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v23 = operator_new(0x20u);
  v24 = 20;
  v25 = 31;
  strcpy((char *)v23, "override_player_team");
  sub_1E5DCD4D410(v4, v9, (unsigned int)&v23, 2, 1);
  if ( !(unsigned __int8)sub_1E5DCC55CA0(v9, 0xFFFFFFFFLL) )
  {
    sub_1E5DCC55E80(v9, 1);
    goto LABEL_40;
  }
  v10 = (unsigned int)qword_1E5DD3EA140(v9);
  v21 = 0;
  qword_1E5DD3EA120(v9, v10, "index");
  if ( (unsigned int)qword_1E5DD3EA130(v9, 0xFFFFFFFFLL) )
  {
    *(_DWORD *)(a1 + 4) = (int)qword_1E5DD3EA108(v9, 0xFFFFFFFFLL);
    v21 = 1;
  }
  sub_1E5DCC55E80(v9, 1);
  qword_1E5DD3EA120(v9, (unsigned int)v10, "name");
  if ( (unsigned int)qword_1E5DD3EA118(v9, 0xFFFFFFFFLL) )
  {
    v11 = sub_1E5DCC52D50(&v23, v9, 0xFFFFFFFFLL);
    if ( v6 != v11 )
    {
      v12 = *(_QWORD *)(v6 + 24);
      if ( v12 > 0xF )
      {
        v13 = *(_QWORD **)v6;
        if ( v12 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
            goto LABEL_45;
          v13 = (_QWORD *)*(v13 - 1);
        }
        operator_delete(v13);
      }
      *(_QWORD *)(v6 + 16) = 0;
      *(_QWORD *)(v6 + 24) = 15;
      *(_BYTE *)v6 = 0;
      *(_OWORD *)v6 = *(_OWORD *)v11;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v11 + 16);
      *(_QWORD *)(v11 + 16) = 0;
      *(_QWORD *)(v11 + 24) = 15;
      *(_BYTE *)v11 = 0;
    }
    if ( v25 > 0xF )
    {
      v14 = (void *)v23;
      if ( v25 + 1 >= 0x1000 )
      {
        v14 = *(void **)(v23 - 8);
        if ( (unsigned __int64)(v23 - (_QWORD)v14 - 8) > 0x1F )
LABEL_45:
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v14);
    }
  }
  sub_1E5DCC55E80(v9, 1);
  qword_1E5DD3EA120(v9, (unsigned int)v10, "color");
  if ( (unsigned __int8)sub_1E5DCC55CA0(v9, 0xFFFFFFFFLL) )
  {
    v15 = (unsigned int)qword_1E5DD3EA140(v9);
    qword_1E5DD3EA120(v9, v15, "a");
    if ( (unsigned int)qword_1E5DD3EA130(v9, 0xFFFFFFFFLL) )
      v16 = (int)qword_1E5DD3EA108(v9, 0xFFFFFFFFLL);
    else
      LOBYTE(v16) = -1;
    sub_1E5DCC55E80(v9, 1);
    qword_1E5DD3EA120(v9, (unsigned int)v15, "b");
    if ( (unsigned int)qword_1E5DD3EA130(v9, 0xFFFFFFFFLL) )
      v17 = (int)qword_1E5DD3EA108(v9, 0xFFFFFFFFLL);
    else
      LOBYTE(v17) = -1;
    sub_1E5DCC55E80(v9, 1);
    qword_1E5DD3EA120(v9, (unsigned int)v15, "g");
    if ( (unsigned int)qword_1E5DD3EA130(v9, 0xFFFFFFFFLL) )
      v18 = (int)qword_1E5DD3EA108(v9, 0xFFFFFFFFLL);
    else
      LOBYTE(v18) = -1;
    sub_1E5DCC55E80(v9, 1);
    qword_1E5DD3EA120(v9, (unsigned int)v15, "r");
    if ( (unsigned int)qword_1E5DD3EA130(v9, 0xFFFFFFFFLL) )
      v19 = (int)qword_1E5DD3EA108(v9, 0xFFFFFFFFLL);
    else
      LOBYTE(v19) = -1;
    sub_1E5DCC55E80(v9, 1);
    LOBYTE(v22) = v19;
    BYTE1(v22) = v18;
    BYTE2(v22) = v17;
    HIBYTE(v22) = v16;
    *(_DWORD *)(a1 + 40) = v22;
    *(_BYTE *)(a1 + 44) = 1;
    v7 = v27;
    v8 = v28;
  }
  sub_1E5DCC55E80(v9, 1);
  sub_1E5DCC55E80(v9, 1);
  if ( *(int *)(a1 + 4) < 0 )
    *(_DWORD *)(a1 + 4) = a4;
  if ( !*(_QWORD *)(a1 + 24) && !*(_BYTE *)(a1 + 44) && !v21 )
  {
    *(_BYTE *)a1 = 0;
    v4 = a2;
    goto LABEL_40;
  }
  *(_BYTE *)a1 = 1;
LABEL_43:
  sub_1E5DCC0EAC0(&v29);
  return a1;
}

