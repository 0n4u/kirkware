// RVA 0x27C670  EA 0x1E5DCE7C670  size 912
// name sub_1E5DCE7C670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7C670(LCID *a1, _BYTE *a2)
{
  __int64 v4; // r9
  __int64 v5; // rax
  LPVOID *v6; // rcx
  LPVOID *v7; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  unsigned int v10; // ebx
  int v11; // edx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r11
  char *v14; // r14
  __int64 v15; // r8
  LPVOID *v16; // rcx
  LPVOID *v17; // rax
  __int64 v18; // r9
  int v19; // edx
  char *v20; // r12
  LPVOID *v21; // rcx
  char v22; // r8
  unsigned __int64 v23; // r15
  int v24; // r9d
  unsigned int v25; // edx
  __int64 v26; // r10
  LPVOID *v27; // rcx
  int v28; // eax
  int v29; // edx
  unsigned int v30; // r10d
  __int64 v31; // r15
  LPVOID *v32; // rcx
  int v33; // eax
  int v34; // r9d
  unsigned int v35; // edx
  __int64 v36; // r10
  LPVOID *v37; // rcx
  int v38; // eax
  int v39; // edx
  unsigned int v40; // r10d
  __int64 v41; // r15
  LPVOID *v42; // rcx
  int v43; // eax
  char *v44; // rax
  char *v45; // rax
  LPVOID *v46; // rax
  CHAR v48[4]; // [rsp+30h] [rbp-49h] BYREF
  int v49; // [rsp+34h] [rbp-45h]
  unsigned __int64 v50; // [rsp+38h] [rbp-41h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v52; // [rsp+50h] [rbp-29h]
  unsigned __int64 v53; // [rsp+58h] [rbp-21h]
  LPVOID v54[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v55; // [rsp+70h] [rbp-9h]
  unsigned __int64 v56; // [rsp+78h] [rbp-1h]
  LPVOID v57[2]; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v58; // [rsp+90h] [rbp+17h]
  unsigned __int64 v59; // [rsp+98h] [rbp+1Fh]
  __int16 v61; // [rsp+F0h] [rbp+77h] BYREF
  __int16 v62; // [rsp+F8h] [rbp+7Fh] BYREF

  v61 = 97;
  sub_1E5DCE44E40((__int64)v54, *a1, (const CHAR *)&v61, (const CHAR *)&v61 + 1);
  v5 = -1;
  do
    ++v5;
  while ( *((_BYTE *)&v61 + v5) );
  v6 = v54;
  v7 = (LPVOID *)v54[0];
  v8 = v56;
  if ( v56 > 0xF )
    v6 = (LPVOID *)v54[0];
  v9 = v55;
  if ( v55 == v5 && (!v55 || !(unsigned int)sub_1E5DD16BBF0(v6, &v61, v55, v4)) )
  {
    *a2 = 0;
    v10 = 0;
    goto LABEL_68;
  }
  v62 = 65;
  sub_1E5DCE44E40((__int64)v57, *a1, (const CHAR *)&v62, (const CHAR *)&v62 + 1);
  *(_WORD *)v48 = 59;
  sub_1E5DCE44E40((__int64)lpMem, *a1, v48, &v48[1]);
  v11 = 0;
  v12 = v59;
  v13 = v58;
  v14 = (char *)v57[0];
  if ( (v9 & 0x80000000) == 0LL )
  {
    v15 = 0;
    do
    {
      if ( v11 > (int)v58 )
        break;
      v16 = v54;
      if ( v8 > 0xF )
        v16 = v7;
      v17 = v57;
      if ( v59 > 0xF )
        v17 = (LPVOID *)v57[0];
      if ( *((_BYTE *)v16 + v15) != *((_BYTE *)v17 + v15) )
        break;
      ++v11;
      ++v15;
    }
    while ( v11 <= (int)v9 );
  }
  v18 = v11;
  v49 = v11;
  v19 = v11 - 1;
  v20 = (char *)lpMem[0];
  v50 = v53;
  if ( v19 < 0 )
    goto LABEL_59;
  v21 = v54;
  if ( v8 > 0xF )
    v21 = v7;
  v22 = *((_BYTE *)v21 + v18 - 1);
  v23 = v52;
  if ( !v19 )
  {
LABEL_56:
    if ( v9 == v13 && v9 == v23 )
    {
      v10 = 1;
      v22 = v18;
      goto LABEL_60;
    }
LABEL_59:
    v22 = 0;
    v10 = 3;
    goto LABEL_60;
  }
  v24 = 0;
  v25 = 0;
  if ( v9 )
  {
    v26 = 0;
    do
    {
      v27 = v54;
      if ( v8 > 0xF )
        v27 = v7;
      v28 = v24 + 1;
      if ( *((_BYTE *)v27 + v26) != v22 )
        v28 = v24;
      v24 = v28;
      v26 = ++v25;
    }
    while ( v25 < v9 );
  }
  v29 = 0;
  v30 = 0;
  if ( v58 )
  {
    v31 = 0;
    do
    {
      v32 = v57;
      if ( v59 > 0xF )
        v32 = (LPVOID *)v57[0];
      v33 = v29 + 1;
      if ( *((_BYTE *)v32 + v31) != v22 )
        v33 = v29;
      v29 = v33;
      v31 = ++v30;
    }
    while ( v30 < v58 );
    v23 = v52;
  }
  if ( v24 != v29 )
    goto LABEL_55;
  v34 = 0;
  v35 = 0;
  if ( v9 )
  {
    v36 = 0;
    do
    {
      v37 = v54;
      if ( v8 > 0xF )
        v37 = v7;
      v38 = v34 + 1;
      if ( *((_BYTE *)v37 + v36) != v22 )
        v38 = v34;
      v34 = v38;
      v36 = ++v35;
    }
    while ( v35 < v9 );
  }
  v39 = 0;
  v40 = 0;
  if ( v23 )
  {
    v41 = 0;
    do
    {
      v42 = lpMem;
      if ( v50 > 0xF )
        v42 = (LPVOID *)lpMem[0];
      v43 = v39 + 1;
      if ( *((_BYTE *)v42 + v41) != v22 )
        v43 = v39;
      v39 = v43;
      v41 = ++v40;
    }
    while ( v40 < v52 );
    v13 = v58;
    v23 = v52;
  }
  if ( v34 != v39 )
  {
LABEL_55:
    LOBYTE(v18) = v49;
    goto LABEL_56;
  }
  v10 = 2;
LABEL_60:
  *a2 = v22;
  if ( v50 > 0xF )
  {
    v44 = v20;
    if ( v50 + 1 >= 0x1000 )
    {
      v20 = *((char **)v20 - 1);
      if ( (unsigned __int64)(v44 - v20 - 8) > 0x1F )
      {
LABEL_74:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_75;
      }
    }
    sub_1E5DD09C290(v20);
  }
  if ( v12 > 0xF )
  {
    v45 = v14;
    if ( v12 + 1 >= 0x1000 )
    {
      v14 = *((char **)v14 - 1);
      if ( (unsigned __int64)(v45 - v14 - 8) > 0x1F )
      {
LABEL_75:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
LABEL_68:
  if ( v8 > 0xF )
  {
    v46 = v7;
    if ( v8 + 1 < 0x1000 || (v7 = (LPVOID *)*(v7 - 1), (unsigned __int64)((char *)v46 - (char *)v7 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v7);
      return v10;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_74;
  }
  return v10;
}

