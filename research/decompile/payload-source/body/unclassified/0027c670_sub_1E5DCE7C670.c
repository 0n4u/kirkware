// RVA 0x27c670  size 912 B  kind function
// class -
// symbol sub_1E5DCE7C670  category unclassified
// body is Hex-Rays output, unmodified: 0027c670.c
// RVA 0x27C670  EA 0x1E5DCE7C670  size 912
// name sub_1E5DCE7C670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7C670(LCID *a1, _BYTE *a2)
{
  __int64 v4; // rax
  LPVOID *v5; // rcx
  LPVOID *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned int v9; // ebx
  int v10; // edx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r11
  char *v13; // r14
  __int64 v14; // r8
  LPVOID *v15; // rcx
  LPVOID *v16; // rax
  __int64 v17; // r9
  int v18; // edx
  char *v19; // r12
  LPVOID *v20; // rcx
  char v21; // r8
  unsigned __int64 v22; // r15
  int v23; // r9d
  unsigned int v24; // edx
  __int64 v25; // r10
  LPVOID *v26; // rcx
  int v27; // eax
  int v28; // edx
  unsigned int v29; // r10d
  __int64 v30; // r15
  LPVOID *v31; // rcx
  int v32; // eax
  int v33; // r9d
  unsigned int v34; // edx
  __int64 v35; // r10
  LPVOID *v36; // rcx
  int v37; // eax
  int v38; // edx
  unsigned int v39; // r10d
  __int64 v40; // r15
  LPVOID *v41; // rcx
  int v42; // eax
  char *v43; // rax
  char *v44; // rax
  LPVOID *v45; // rax
  CHAR v47[4]; // [rsp+30h] [rbp-49h] BYREF
  int v48; // [rsp+34h] [rbp-45h]
  unsigned __int64 v49; // [rsp+38h] [rbp-41h]
  LPVOID lpMem[2]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v51; // [rsp+50h] [rbp-29h]
  unsigned __int64 v52; // [rsp+58h] [rbp-21h]
  LPVOID v53[2]; // [rsp+60h] [rbp-19h] BYREF
  size_t v54; // [rsp+70h] [rbp-9h]
  unsigned __int64 v55; // [rsp+78h] [rbp-1h]
  LPVOID v56[2]; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int64 v57; // [rsp+90h] [rbp+17h]
  unsigned __int64 v58; // [rsp+98h] [rbp+1Fh]
  __int16 v60; // [rsp+F0h] [rbp+77h] BYREF
  __int16 v61; // [rsp+F8h] [rbp+7Fh] BYREF

  v60 = 97;
  sub_1E5DCE44E40((__int64)v53, *a1, (const CHAR *)&v60, (const CHAR *)&v60 + 1);
  v4 = -1;
  do
    ++v4;
  while ( *((_BYTE *)&v60 + v4) );
  v5 = v53;
  v6 = (LPVOID *)v53[0];
  v7 = v55;
  if ( v55 > 0xF )
    v5 = (LPVOID *)v53[0];
  v8 = v54;
  if ( v54 == v4 && (!v54 || !memcmp(v5, &v60, v54)) )
  {
    *a2 = 0;
    v9 = 0;
    goto LABEL_68;
  }
  v61 = 65;
  sub_1E5DCE44E40((__int64)v56, *a1, (const CHAR *)&v61, (const CHAR *)&v61 + 1);
  *(_WORD *)v47 = 59;
  sub_1E5DCE44E40((__int64)lpMem, *a1, v47, &v47[1]);
  v10 = 0;
  v11 = v58;
  v12 = v57;
  v13 = (char *)v56[0];
  if ( (v8 & 0x80000000) == 0LL )
  {
    v14 = 0;
    do
    {
      if ( v10 > (int)v57 )
        break;
      v15 = v53;
      if ( v7 > 0xF )
        v15 = v6;
      v16 = v56;
      if ( v58 > 0xF )
        v16 = (LPVOID *)v56[0];
      if ( *((_BYTE *)v15 + v14) != *((_BYTE *)v16 + v14) )
        break;
      ++v10;
      ++v14;
    }
    while ( v10 <= (int)v8 );
  }
  v17 = v10;
  v48 = v10;
  v18 = v10 - 1;
  v19 = (char *)lpMem[0];
  v49 = v52;
  if ( v18 < 0 )
    goto LABEL_59;
  v20 = v53;
  if ( v7 > 0xF )
    v20 = v6;
  v21 = *((_BYTE *)v20 + v17 - 1);
  v22 = v51;
  if ( !v18 )
  {
LABEL_56:
    if ( v8 == v12 && v8 == v22 )
    {
      v9 = 1;
      v21 = v17;
      goto LABEL_60;
    }
LABEL_59:
    v21 = 0;
    v9 = 3;
    goto LABEL_60;
  }
  v23 = 0;
  v24 = 0;
  if ( v8 )
  {
    v25 = 0;
    do
    {
      v26 = v53;
      if ( v7 > 0xF )
        v26 = v6;
      v27 = v23 + 1;
      if ( *((_BYTE *)v26 + v25) != v21 )
        v27 = v23;
      v23 = v27;
      v25 = ++v24;
    }
    while ( v24 < v8 );
  }
  v28 = 0;
  v29 = 0;
  if ( v57 )
  {
    v30 = 0;
    do
    {
      v31 = v56;
      if ( v58 > 0xF )
        v31 = (LPVOID *)v56[0];
      v32 = v28 + 1;
      if ( *((_BYTE *)v31 + v30) != v21 )
        v32 = v28;
      v28 = v32;
      v30 = ++v29;
    }
    while ( v29 < v57 );
    v22 = v51;
  }
  if ( v23 != v28 )
    goto LABEL_55;
  v33 = 0;
  v34 = 0;
  if ( v8 )
  {
    v35 = 0;
    do
    {
      v36 = v53;
      if ( v7 > 0xF )
        v36 = v6;
      v37 = v33 + 1;
      if ( *((_BYTE *)v36 + v35) != v21 )
        v37 = v33;
      v33 = v37;
      v35 = ++v34;
    }
    while ( v34 < v8 );
  }
  v38 = 0;
  v39 = 0;
  if ( v22 )
  {
    v40 = 0;
    do
    {
      v41 = lpMem;
      if ( v49 > 0xF )
        v41 = (LPVOID *)lpMem[0];
      v42 = v38 + 1;
      if ( *((_BYTE *)v41 + v40) != v21 )
        v42 = v38;
      v38 = v42;
      v40 = ++v39;
    }
    while ( v39 < v51 );
    v12 = v57;
    v22 = v51;
  }
  if ( v33 != v38 )
  {
LABEL_55:
    LOBYTE(v17) = v48;
    goto LABEL_56;
  }
  v9 = 2;
LABEL_60:
  *a2 = v21;
  if ( v49 > 0xF )
  {
    v43 = v19;
    if ( v49 + 1 >= 0x1000 )
    {
      v19 = *((char **)v19 - 1);
      if ( (unsigned __int64)(v43 - v19 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v19);
  }
  if ( v11 > 0xF )
  {
    v44 = v13;
    if ( v11 + 1 >= 0x1000 )
    {
      v13 = *((char **)v13 - 1);
      if ( (unsigned __int64)(v44 - v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
LABEL_68:
  if ( v7 > 0xF )
  {
    v45 = v6;
    if ( v7 + 1 >= 0x1000 )
    {
      v6 = (LPVOID *)*(v6 - 1);
      if ( (unsigned __int64)((char *)v45 - (char *)v6 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v6);
  }
  return v9;
}

