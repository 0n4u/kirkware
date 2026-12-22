// RVA 0x236F00  EA 0x1E5DCE36F00  size 918
// name sub_1E5DCE36F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE36F00(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v5; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // rdi
  __int64 *v8; // r15
  __int64 *v9; // rbx
  __int64 *v10; // rsi
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // eax
  __int64 *v15; // rax
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r15
  __int64 *v22; // r14
  __int64 *v23; // rbx
  __int64 *v24; // rsi
  _QWORD *v25; // rcx
  unsigned __int64 v26; // rdi
  __int64 v27; // r8
  int v28; // eax
  __int64 *v29; // rax
  _QWORD *v30; // rdx
  unsigned __int64 v31; // rbx
  __int64 v32; // r8
  int v33; // eax
  char v34; // r13
  __int64 *v35; // rbx
  __int64 *v36; // rsi
  _QWORD *v37; // rcx
  unsigned __int64 v38; // rdi
  __int64 v39; // r8
  int v40; // eax
  __int64 *v41; // rax
  _QWORD *v42; // rdx
  unsigned __int64 v43; // rbx
  int v44; // eax
  char v45; // bl
  void *v46; // rcx
  _QWORD v48[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v49; // [rsp+48h] [rbp-28h]
  __int128 v50; // [rsp+50h] [rbp-20h] BYREF
  __int64 v51; // [rsp+60h] [rbp-10h]
  __int64 v52; // [rsp+68h] [rbp-8h]

  v5 = a1;
  if ( a1[8] != 1 )
    return 0;
  v6 = 8;
  v51 = 8;
  v7 = 15;
  v52 = 15;
  v50 = 0x6E6F697461636F6CuLL;
  v8 = *(__int64 **)a1;
  v9 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v10 = *(__int64 **)a1;
  if ( *((_BYTE *)v9 + 25) )
    goto LABEL_19;
  do
  {
    v11 = v9 + 4;
    v12 = v9[6];
    if ( (unsigned __int64)v9[7] > 0xF )
      v11 = (_QWORD *)*v11;
    v13 = v9[6];
    if ( v12 > 8 )
      v13 = 8;
    v14 = sub_1E5DD16BBF0(v11, &v50, v13, a4);
    if ( v14 )
    {
      if ( v14 < 0 )
      {
LABEL_12:
        LOBYTE(a1) = -1;
        goto LABEL_15;
      }
LABEL_13:
      LOBYTE(a1) = 1;
      goto LABEL_14;
    }
    if ( v12 < 8 )
      goto LABEL_12;
    if ( v12 > 8 )
      goto LABEL_13;
    a1 = nullptr;
LABEL_14:
    v10 = v9;
LABEL_15:
    v15 = v9 + 2;
    if ( (char)a1 >= 0 )
      v15 = v9;
    v9 = (__int64 *)*v15;
  }
  while ( !*(_BYTE *)(*v15 + 25) );
  v7 = 15;
LABEL_19:
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_28;
  v16 = v10 + 4;
  v17 = v10[6];
  if ( (unsigned __int64)v10[7] > 0xF )
    v16 = (_QWORD *)*v16;
  if ( v17 < 8 )
    v6 = v10[6];
  v18 = sub_1E5DD16BBF0(&v50, v16, v6, a4);
  if ( v18 )
  {
    if ( v18 >= 0 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( v17 > 8 )
LABEL_28:
    v10 = v8;
LABEL_29:
  if ( !(unsigned __int8)sub_1E5DCE372A0(a1, v10 + 8, a2 + 8) )
    return 0;
  *((_QWORD *)&v50 + 1) = 25978;
  v21 = 10;
  v51 = 10;
  v52 = 15;
  *(_QWORD *)&v50 = 0x69735F70756F7267LL;
  if ( v5[8] != 1 )
  {
LABEL_89:
    v7 = v49;
    v34 = 1;
    goto LABEL_90;
  }
  v22 = *(__int64 **)v5;
  v23 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
  v24 = *(__int64 **)v5;
  if ( *((_BYTE *)v23 + 25) )
    goto LABEL_48;
  while ( 2 )
  {
    v25 = v23 + 4;
    v26 = v23[6];
    if ( (unsigned __int64)v23[7] > 0xF )
      v25 = (_QWORD *)*v25;
    v27 = v23[6];
    if ( v26 > 0xA )
      v27 = 10;
    v28 = sub_1E5DD16BBF0(v25, &v50, v27, v20);
    if ( v28 )
    {
      if ( v28 >= 0 )
        goto LABEL_42;
      goto LABEL_41;
    }
    if ( v26 < 0xA )
    {
LABEL_41:
      LOBYTE(v19) = -1;
      goto LABEL_44;
    }
    if ( v26 <= 0xA )
    {
      v19 = 0;
      goto LABEL_43;
    }
LABEL_42:
    LOBYTE(v19) = 1;
LABEL_43:
    v24 = v23;
LABEL_44:
    v29 = v23 + 2;
    if ( (v19 & 0x80u) == 0LL )
      v29 = v23;
    v23 = (__int64 *)*v29;
    if ( !*(_BYTE *)(*v29 + 25) )
      continue;
    break;
  }
  v7 = 15;
LABEL_48:
  if ( *((_BYTE *)v24 + 25) )
    goto LABEL_57;
  v30 = v24 + 4;
  v31 = v24[6];
  if ( (unsigned __int64)v24[7] > 0xF )
    v30 = (_QWORD *)*v30;
  v32 = 10;
  if ( v31 < 0xA )
    v32 = v24[6];
  v33 = sub_1E5DD16BBF0(&v50, v30, v32, v20);
  if ( v33 )
  {
    if ( v33 >= 0 )
      goto LABEL_58;
    goto LABEL_57;
  }
  if ( v31 > 0xA )
LABEL_57:
    v24 = v22;
LABEL_58:
  if ( v24 == v22 )
    goto LABEL_89;
  v48[2] = 10;
  v49 = 15;
  v48[0] = 0x69735F70756F7267LL;
  v48[1] = 25978;
  v34 = 3;
  if ( v5[8] != 1 )
    goto LABEL_99;
  v35 = (__int64 *)v22[1];
  v36 = v22;
  if ( *((_BYTE *)v35 + 25) )
    goto LABEL_77;
  while ( 2 )
  {
    v37 = v35 + 4;
    v38 = v35[6];
    if ( (unsigned __int64)v35[7] > 0xF )
      v37 = (_QWORD *)*v37;
    v39 = v35[6];
    if ( v38 > 0xA )
      v39 = 10;
    v40 = sub_1E5DD16BBF0(v37, v48, v39, v20);
    if ( v40 )
    {
      if ( v40 >= 0 )
        goto LABEL_71;
      goto LABEL_70;
    }
    if ( v38 < 0xA )
    {
LABEL_70:
      LOBYTE(v19) = -1;
      goto LABEL_73;
    }
    if ( v38 <= 0xA )
    {
      v19 = 0;
      goto LABEL_72;
    }
LABEL_71:
    LOBYTE(v19) = 1;
LABEL_72:
    v36 = v35;
LABEL_73:
    v41 = v35 + 2;
    if ( (v19 & 0x80u) == 0LL )
      v41 = v35;
    v35 = (__int64 *)*v41;
    if ( !*(_BYTE *)(*v41 + 25) )
      continue;
    break;
  }
  v7 = 15;
LABEL_77:
  if ( *((_BYTE *)v36 + 25) )
    goto LABEL_86;
  v42 = v36 + 4;
  v43 = v36[6];
  if ( (unsigned __int64)v36[7] > 0xF )
    v42 = (_QWORD *)*v42;
  if ( v43 < 0xA )
    v21 = v36[6];
  v44 = sub_1E5DD16BBF0(v48, v42, v21, v20);
  if ( v44 )
  {
    if ( v44 >= 0 )
      goto LABEL_87;
    goto LABEL_86;
  }
  if ( v43 > 0xA )
LABEL_86:
    v36 = v22;
LABEL_87:
  if ( (unsigned __int8)sub_1E5DCE372A0(v19, v36 + 8, a2 + 24) )
  {
LABEL_90:
    v45 = 0;
    goto LABEL_91;
  }
  v45 = 1;
LABEL_91:
  if ( (v34 & 2) != 0 && v7 > 0xF )
  {
    v46 = (void *)v48[0];
    if ( v7 + 1 < 0x1000 || (v46 = *(void **)(v48[0] - 8LL), (unsigned __int64)(v48[0] - (_QWORD)v46 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v46);
      return v45 == 0;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_99:
    sub_1E5DD0C5B10();
  }
  return v45 == 0;
}

