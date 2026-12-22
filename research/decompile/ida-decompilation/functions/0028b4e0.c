// RVA 0x28B4E0  EA 0x1E5DCE8B4E0  size 998
// name sub_1E5DCE8B4E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE8B4E0(__int64 a1)
{
  unsigned __int64 v2; // r8
  __int128 *v3; // rbx
  __int128 *v4; // rcx
  __int128 *i; // rdi
  _BYTE *v6; // rbx
  _QWORD *v7; // rcx
  _BYTE *j; // rdi
  _BYTE *v9; // rbx
  _QWORD *v10; // rcx
  _BYTE *k; // rdi
  _BYTE *v12; // rbx
  _QWORD *v13; // rcx
  _BYTE *m; // rdi
  unsigned __int64 v15; // r9
  __int128 *v16; // r8
  _QWORD *v17; // rdi
  char *v18; // rbx
  __int64 v19; // rax
  __int128 *v20; // r8
  _QWORD *v21; // rdi
  char *v22; // rbx
  __int64 v23; // rax
  __int128 *v24; // r8
  _QWORD *v25; // rdi
  char *v26; // rbx
  __int64 v27; // rax
  char v28; // bl
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  __int128 v34; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-19h]
  unsigned __int64 v36; // [rsp+48h] [rbp-11h]
  _QWORD v37[2]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp+7h]
  unsigned __int64 v39; // [rsp+68h] [rbp+Fh]
  _QWORD v40[2]; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp+27h]
  unsigned __int64 v42; // [rsp+88h] [rbp+2Fh]
  _QWORD v43[2]; // [rsp+90h] [rbp+37h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp+47h]
  unsigned __int64 v45; // [rsp+A8h] [rbp+4Fh]

  if ( byte_1E5DD76C650[0] )
  {
    v34 = 0;
    v35 = 0;
    v36 = 0;
    v2 = -1;
    do
      ++v2;
    while ( byte_1E5DD76C650[v2] );
    sub_1E5DCC0CA90((__int64 *)&v34, (__int64)byte_1E5DD76C650, v2);
    v3 = &v34;
    if ( v36 > 0xF )
      v3 = (__int128 *)v34;
    v4 = &v34;
    if ( v36 > 0xF )
      v4 = (__int128 *)v34;
    for ( i = (__int128 *)((char *)v4 + v35); v3 != i; v3 = (__int128 *)((char *)v3 + 1) )
      *(_BYTE *)v3 = sub_1E5DD0C718C(*(unsigned __int8 *)v3);
    sub_1E5DCC0F400((__int64)v43, a1);
    sub_1E5DCC0F400((__int64)v40, a1 + 32);
    sub_1E5DCC0F400((__int64)v37, a1 + 64);
    v6 = v43;
    if ( v45 > 0xF )
      v6 = (_BYTE *)v43[0];
    v7 = v43;
    if ( v45 > 0xF )
      v7 = (_QWORD *)v43[0];
    for ( j = (char *)v7 + v44; v6 != j; ++v6 )
      *v6 = sub_1E5DD0C718C((unsigned __int8)*v6);
    v9 = v40;
    if ( v42 > 0xF )
      v9 = (_BYTE *)v40[0];
    v10 = v40;
    if ( v42 > 0xF )
      v10 = (_QWORD *)v40[0];
    for ( k = (char *)v10 + v41; v9 != k; ++v9 )
      *v9 = sub_1E5DD0C718C((unsigned __int8)*v9);
    v12 = v37;
    if ( v39 > 0xF )
      v12 = (_BYTE *)v37[0];
    v13 = v37;
    if ( v39 > 0xF )
      v13 = (_QWORD *)v37[0];
    for ( m = (char *)v13 + v38; v12 != m; ++v12 )
      *v12 = sub_1E5DD0C718C((unsigned __int8)*v12);
    v15 = v35;
    v16 = &v34;
    if ( v36 > 0xF )
      v16 = (__int128 *)v34;
    v17 = v43;
    if ( v45 > 0xF )
      v17 = (_QWORD *)v43[0];
    if ( v35 <= v44 )
    {
      if ( !v35 )
        goto LABEL_54;
      v18 = (char *)v17 + v44;
      v19 = sub_1E5DD09FBB0(v17, (char *)v17 + v44, v16, v35);
      if ( (char *)v19 != v18 && v19 - (_QWORD)v17 != -1 )
        goto LABEL_54;
      v15 = v35;
    }
    v20 = &v34;
    if ( v36 > 0xF )
      v20 = (__int128 *)v34;
    v21 = v40;
    if ( v42 > 0xF )
      v21 = (_QWORD *)v40[0];
    if ( v15 <= v41 )
    {
      if ( !v15 )
        goto LABEL_54;
      v22 = (char *)v21 + v41;
      v23 = sub_1E5DD09FBB0(v21, (char *)v21 + v41, v20, v15);
      if ( (char *)v23 != v22 && v23 - (_QWORD)v21 != -1 )
        goto LABEL_54;
      v15 = v35;
    }
    v24 = &v34;
    if ( v36 > 0xF )
      v24 = (__int128 *)v34;
    v25 = v37;
    if ( v39 > 0xF )
      v25 = (_QWORD *)v37[0];
    if ( v15 > v38
      || v15
      && ((v26 = (char *)v25 + v38, v27 = sub_1E5DD09FBB0(v25, (char *)v25 + v38, v24, v15), (char *)v27 == v26)
       || v27 - (_QWORD)v25 == -1) )
    {
      v28 = 0;
LABEL_56:
      if ( v39 > 0xF )
      {
        v29 = (void *)v37[0];
        if ( v39 + 1 >= 0x1000 )
        {
          v29 = *(void **)(v37[0] - 8LL);
          if ( (unsigned __int64)(v37[0] - (_QWORD)v29 - 8LL) > 0x1F )
            goto LABEL_75;
        }
        sub_1E5DD09C290(v29);
      }
      v38 = 0;
      v39 = 15;
      LOBYTE(v37[0]) = 0;
      if ( v42 > 0xF )
      {
        v30 = (void *)v40[0];
        if ( v42 + 1 >= 0x1000 )
        {
          v30 = *(void **)(v40[0] - 8LL);
          if ( (unsigned __int64)(v40[0] - (_QWORD)v30 - 8LL) > 0x1F )
            goto LABEL_76;
        }
        sub_1E5DD09C290(v30);
      }
      v41 = 0;
      v42 = 15;
      LOBYTE(v40[0]) = 0;
      if ( v45 > 0xF )
      {
        v31 = (void *)v43[0];
        if ( v45 + 1 >= 0x1000 )
        {
          v31 = *(void **)(v43[0] - 8LL);
          if ( (unsigned __int64)(v43[0] - (_QWORD)v31 - 8LL) > 0x1F )
          {
LABEL_77:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCE8B8C5LL);
          }
        }
        sub_1E5DD09C290(v31);
      }
      v44 = 0;
      v45 = 15;
      LOBYTE(v43[0]) = 0;
      if ( v36 <= 0xF )
        return v28;
      v32 = (void *)v34;
      if ( v36 + 1 < 0x1000 || (v32 = *(void **)(v34 - 8), (unsigned __int64)(v34 - (_QWORD)v32 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v32);
        return v28;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_75:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_76:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_77;
    }
LABEL_54:
    v28 = 1;
    goto LABEL_56;
  }
  return 1;
}

