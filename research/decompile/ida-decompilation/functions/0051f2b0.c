// RVA 0x51F2B0  EA 0x1E5DD11F2B0  size 1540
// name sub_1E5DD11F2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11F2B0(
        _QWORD *a1,
        const __m128i *a2,
        const __m128i *a3,
        const __m128i *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v7; // esi
  const __m128i *v11; // r15
  const __m128i *v12; // rax
  const __m128i *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int8 *v16; // r8
  __int8 v17; // dl
  bool v18; // zf
  char *v19; // rax
  __int8 v20; // r8
  char *v21; // rbx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r15
  __int8 v24; // r8
  __int8 *v25; // rax
  bool v26; // zf
  __int8 *v27; // rdx
  __int8 v28; // r9
  char *v29; // rcx
  char *v30; // rax
  __int64 v31; // rax
  int v32; // r12d
  char *v33; // rbx
  char v34; // al
  _BYTE *v35; // rbx
  _BYTE *v36; // rbx
  _BYTE *v37; // rbx
  char v39; // dl
  _BYTE *v40; // rax
  __int64 v41; // r14
  __int64 v42; // rax
  _QWORD *v43; // rdi
  int v44; // ebx
  __int64 v45; // rsi
  unsigned int v46; // ebx
  __int64 v47; // rsi
  int v48; // edx
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // r9
  unsigned __int64 v51; // rcx
  _QWORD *v52; // rax
  unsigned __int64 v53; // r9
  _QWORD *v54; // rax
  unsigned __int64 v55; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v56; // [rsp+38h] [rbp-C8h]
  _OWORD v57[8]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v58[384]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v59; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v60[2]; // [rsp+248h] [rbp+148h] BYREF
  _BYTE v61[24]; // [rsp+258h] [rbp+158h] BYREF

  v7 = 0;
  v56 = a1;
  v59 = a7;
  if ( !a1 )
    return 4294962048LL;
  v11 = sub_1E5DD0BDE40(a4, a2);
  if ( !v11 )
    return 4294963072LL;
  v12 = sub_1E5DD0BDE40(a4, a3);
  v13 = v12;
  if ( !v12 || v12 <= v11 )
    return 4294963072LL;
  v14 = -1;
  v15 = -1;
  do
    v18 = a2->m128i_i8[++v15] == 0;
  while ( !v18 );
  v16 = &v11->m128i_i8[v15];
  v17 = v11->m128i_i8[v15];
  v18 = v17 == 32;
  if ( v17 == 32 )
    v17 = v16[1];
  v19 = v16 + 1;
  if ( !v18 )
    v19 = v16;
  v20 = v17;
  if ( v17 == 13 )
    v20 = v19[1];
  v21 = v19 + 1;
  if ( v17 != 13 )
    v21 = v19;
  if ( v20 != 10 )
    return 4294963072LL;
  v22 = (unsigned __int64)(v21 + 1);
  v23 = v22;
  do
    v18 = a3->m128i_i8[++v14] == 0;
  while ( !v18 );
  v24 = v13->m128i_i8[v14];
  v25 = &v13->m128i_i8[v14];
  v26 = v24 == 32;
  if ( v24 == 32 )
    v24 = v25[1];
  v27 = v25 + 1;
  v28 = v24;
  if ( !v26 )
    v27 = &v13->m128i_i8[v14];
  if ( v24 == 13 )
    v28 = v27[1];
  v29 = v27 + 1;
  if ( v24 != 13 )
    v29 = v27;
  v30 = v29 + 1;
  if ( v28 != 10 )
    v30 = v29;
  v31 = v30 - (char *)a4;
  v32 = 0;
  *v59 = v31;
  if ( (__int64)((__int64)v13->m128i_i64 - v22) >= 22
    && !(unsigned int)sub_1E5DD16BBF0(v22, "Proc-Type: 4,ENCRYPTED", 22) )
  {
    v33 = (char *)(v22 + 22);
    v32 = 1;
    v34 = *v33;
    if ( *v33 == 13 )
    {
      v34 = *(_BYTE *)(v23 + 23);
      v33 = (char *)(v23 + 23);
    }
    if ( v34 != 10 )
      return 4294962944LL;
    v35 = v33 + 1;
    if ( (char *)v13 - v35 < 23 )
    {
      if ( (char *)v13 - v35 < 18 )
        goto LABEL_44;
    }
    else if ( !(unsigned int)sub_1E5DD16BBF0(v35, "DEK-Info: DES-EDE3-CBC,", 23) )
    {
      v7 = 37;
      v36 = v35 + 23;
      goto LABEL_41;
    }
    if ( *(_QWORD *)v35 != 0x6F666E492D4B4544LL
      || *((_QWORD *)v35 + 1) != 0x42432D534544203ALL
      || *((_WORD *)v35 + 8) != 11331 )
    {
      goto LABEL_44;
    }
    v7 = 33;
    v36 = v35 + 18;
LABEL_41:
    if ( (char *)v13 - v36 < 16 || (unsigned int)sub_1E5DD11F9B0(v36, v60, 8) )
      return 4294962688LL;
    v35 = v36 + 16;
LABEL_44:
    if ( (char *)v13 - v35 < 14
      || *(_QWORD *)v35 != 0x6F666E492D4B4544LL
      || *((_DWORD *)v35 + 2) != 1161895994
      || *((_WORD *)v35 + 6) != 11603 )
    {
      goto LABEL_58;
    }
    if ( (char *)v13 - v35 >= 22 )
    {
      if ( !(unsigned int)sub_1E5DD16BBF0(v35, "DEK-Info: AES-128-CBC,", 22) )
      {
        v7 = 5;
LABEL_55:
        v37 = v35 + 22;
        if ( (char *)v13 - v37 >= 32 && !(unsigned int)sub_1E5DD11F9B0(v37, v60, 16) )
        {
          v35 = v37 + 32;
LABEL_58:
          if ( !v7 )
            return 4294962560LL;
          v39 = *v35;
          if ( *v35 == 13 )
            v39 = v35[1];
          v40 = v35 + 1;
          if ( *v35 != 13 )
            v40 = v35;
          if ( v39 != 10 )
            return 4294962944LL;
          v22 = (unsigned __int64)(v40 + 1);
          goto LABEL_67;
        }
        return 4294962688LL;
      }
      if ( !(unsigned int)sub_1E5DD16BBF0(v35, "DEK-Info: AES-192-CBC,", 22) )
      {
        v7 = 6;
        goto LABEL_55;
      }
      if ( !(unsigned int)sub_1E5DD16BBF0(v35, "DEK-Info: AES-256-CBC,", 22) )
      {
        v7 = 7;
        goto LABEL_55;
      }
    }
    return 4294962560LL;
  }
LABEL_67:
  if ( v22 >= (unsigned __int64)v13 )
    return 4294962944LL;
  v41 = (__int64)v13->m128i_i64 - v22;
  if ( (unsigned int)sub_1E5DD130C40(0, 0, (unsigned int)&v55, v22, v41) == -44 )
    return 4294962900LL;
  if ( !v55 )
    return 4294962048LL;
  v42 = sub_1E5DD0C5850(1, v55);
  v43 = (_QWORD *)v42;
  if ( !v42 )
    return 4294962816LL;
  v44 = sub_1E5DD130C40(v42, v55, (unsigned int)&v55, v22, v41);
  if ( v44 )
  {
    sub_1E5DD1016D0(v43, v55);
    return (unsigned int)(v44 - 4352);
  }
  if ( !v32 )
  {
    v53 = v55;
    v54 = v56;
    *v56 = v43;
    v54[1] = v53;
    return 0;
  }
  if ( !a5 )
  {
    sub_1E5DD1016D0(v43, v55);
    return 4294962432LL;
  }
  switch ( v7 )
  {
    case 37:
      v45 = v55;
      sub_1E5DD118FD0((__int64)v58);
      v46 = sub_1E5DD11FA60((unsigned int)v61, 24, (unsigned int)v60, a5, a6);
      if ( !v46 )
      {
        v46 = sub_1E5DD119090((__int64)v58, (__int64)v61);
        if ( !v46 )
          v46 = sub_1E5DD117C50((__int64)v58, 0, v45, v60, (__int64)v43, v43);
      }
      sub_1E5DD118FC0(v58);
      sub_1E5DD1016B0(v61, 0x18u);
      goto LABEL_96;
    case 33:
      v47 = v55;
      sub_1E5DD119B40(v57);
      v46 = sub_1E5DD11FA60((unsigned int)&v59, 8, (unsigned int)v60, a5, a6);
      if ( !v46 )
      {
        v46 = sub_1E5DD11A070(v57, (unsigned int *)&v59);
        if ( !v46 )
          v46 = sub_1E5DD119140((__int64)v57, 0, v47, v60, (__int64)v43, v43);
      }
      sub_1E5DD119B30(v57);
      sub_1E5DD1016B0(&v59, 8u);
LABEL_96:
      if ( v46 )
      {
        sub_1E5DD1016D0(v43, v55);
        return v46;
      }
      break;
    case 5:
      v48 = 16;
LABEL_95:
      v46 = sub_1E5DD11F8C0((unsigned int)v60, v48, (_DWORD)v43, v55, a5, a6);
      goto LABEL_96;
    case 6:
      v48 = 24;
      goto LABEL_95;
    case 7:
      v48 = 32;
      goto LABEL_95;
  }
  v49 = *((unsigned __int8 *)v43 + v55 - 1);
  if ( v49 <= v55 )
  {
    v50 = v55 - v49;
    v51 = v55 - v49;
    while ( *((unsigned __int8 *)v43 + v51) == v49 )
    {
      if ( ++v51 >= v55 )
      {
        v52 = v56;
        *v56 = v43;
        v52[1] = v50;
        return 0;
      }
    }
  }
  sub_1E5DD1016D0(v43, v55);
  return 4294962304LL;
}

