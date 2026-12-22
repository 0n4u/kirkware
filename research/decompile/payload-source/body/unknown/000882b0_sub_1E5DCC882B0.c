// RVA 0x882b0  size 1076 B  kind function
// class -
// symbol sub_1E5DCC882B0  category unknown
// body is Hex-Rays output, unmodified: 000882b0.c
// RVA 0x882B0  EA 0x1E5DCC882B0  size 1076
// name sub_1E5DCC882B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void ***__fastcall sub_1E5DCC882B0(void ***a1, void **a2, char *a3, char *a4, __int64 a5, __int64 a6, int a7)
{
  __int64 v10; // r13
  int v11; // r14d
  int v12; // edi
  char **v13; // rcx
  int v14; // edi
  char *v15; // r14
  char v16; // r15
  __int64 v17; // rdi
  char *v18; // rsi
  char *i; // rdi
  __int64 v20; // r15
  _BYTE *v21; // rsi
  __int64 v22; // r15
  int v23; // edx
  char *v24; // rax
  char *v25; // rdi
  char *v26; // r14
  unsigned __int64 v27; // rdx
  char *v28; // rdi
  char *v29; // r14
  char **v30; // rax
  char **v31; // rax
  char **v32; // rdx
  char *v33; // r8
  char *v34; // rax
  char **v35; // rax
  char *v37; // [rsp+40h] [rbp-C0h] BYREF
  char v38; // [rsp+48h] [rbp-B8h]
  __int128 v39; // [rsp+50h] [rbp-B0h]
  __int128 v40; // [rsp+60h] [rbp-A0h]
  char *v41; // [rsp+70h] [rbp-90h]
  bool v42; // [rsp+78h] [rbp-88h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  char v44; // [rsp+90h] [rbp-70h]
  _QWORD v45[2]; // [rsp+98h] [rbp-68h] BYREF
  char v46; // [rsp+A8h] [rbp-58h]
  char v47[8]; // [rsp+D0h] [rbp-30h] BYREF
  char v48[32]; // [rsp+D8h] [rbp-28h] BYREF
  char v49[32]; // [rsp+F8h] [rbp-8h] BYREF
  char v50[32]; // [rsp+118h] [rbp+18h] BYREF
  char v51[24]; // [rsp+138h] [rbp+38h] BYREF
  char v52[40]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v53; // [rsp+178h] [rbp+78h]
  unsigned int v54; // [rsp+18Ch] [rbp+8Ch]
  char v56; // [rsp+210h] [rbp+110h] BYREF

  v10 = a6;
  v37 = nullptr;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = nullptr;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45[0] = 0;
  v45[1] = 0;
  v46 = 0;
  v11 = 0;
  a7 = 0;
  v12 = 0;
  v13 = nullptr;
  while ( 1 )
  {
    v14 = v11 | v12;
    v15 = a3;
    if ( !qword_1E5DD76E598 )
      goto LABEL_53;
    v16 = 0;
    if ( (v14 & 0x4000) != 0 && a3 != a4 )
      v15 = a3 + 1;
    sub_1E5DCC8A520(
      (unsigned int)v47,
      (_DWORD)v15,
      (_DWORD)a4,
      (unsigned int)&qword_1E5DD76E5A0,
      qword_1E5DD76E598,
      *(_DWORD *)(qword_1E5DD76E598 + 40),
      *(_DWORD *)(qword_1E5DD76E598 + 32),
      v14);
    if ( (unsigned __int8)sub_1E5DCC897F0(v47, &v37) )
      goto LABEL_13;
    if ( v15 != a4 && (v14 & 0x40) == 0 )
    {
      v54 = v54 & 0xFFFFDEFF | 0x100;
      v17 = sub_1E5DCC8A2D0(v47, v15 + 1, a4, 0);
      if ( (char *)v17 == a4 )
      {
LABEL_12:
        v53 = (__int64)a4;
        if ( !(unsigned __int8)sub_1E5DCC897F0(v47, &v37) )
          goto LABEL_14;
      }
      else
      {
        while ( 1 )
        {
          v53 = v17;
          if ( (unsigned __int8)sub_1E5DCC897F0(v47, &v37) )
            break;
          v17 = sub_1E5DCC8A2D0(v47, v17 + 1, a4, 0);
          if ( (char *)v17 == a4 )
            goto LABEL_12;
        }
      }
LABEL_13:
      v16 = 1;
      v37 = a3;
      *((_QWORD *)&v40 + 1) = a3;
      v42 = a3 != v41;
    }
LABEL_14:
    sub_1E5DCC20360((__int64)v52);
    sub_1E5DCC20360((__int64)v51);
    sub_1E5DCC2E490((__int64)v50);
    sub_1E5DCC20360((__int64)v49);
    sub_1E5DCC2E490((__int64)v48);
    if ( !v16 )
      break;
    v18 = v41;
    for ( i = *((char **)&v40 + 1); i != v18; ++i )
      sub_1E5DCC29E30(a2, *i);
    v20 = *(_QWORD *)(v10 + 16);
    if ( *(_QWORD *)(v10 + 24) <= 0xFu )
    {
      v22 = v10 + v20;
      v21 = (_BYTE *)v10;
    }
    else
    {
      v21 = *(_BYTE **)v10;
      v22 = *(_QWORD *)v10 + v20;
    }
    v11 = a7;
    if ( (a7 & 0x400) != 0 )
    {
      v13 = (char **)v39;
      if ( v21 == (_BYTE *)v22 )
        goto LABEL_41;
      while ( 1 )
      {
        LOBYTE(v23) = *v21;
        v24 = ++v21;
        if ( (_BYTE)v23 == 38 )
        {
          if ( *((char ***)&v39 + 1) == v13 )
            goto LABEL_38;
          v25 = *v13;
          v26 = v13[1];
          if ( *v13 == v26 )
            goto LABEL_38;
          do
            sub_1E5DCC29E30(a2, *v25++);
          while ( v25 != v26 );
        }
        else
        {
          if ( (_BYTE)v23 == 92 )
          {
            if ( v21 == (_BYTE *)v22 )
              goto LABEL_39;
            v23 = *v24;
            if ( *v24 >= 48 && (char)v23 <= 57 )
            {
              ++v21;
              v27 = (unsigned int)(v23 - 48);
              if ( v27 >= 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v39 + 1) - (_QWORD)v13) >> 3) )
                goto LABEL_38;
              v28 = v13[3 * v27];
              v29 = v13[3 * v27 + 1];
              if ( v28 == v29 )
                goto LABEL_38;
              do
                sub_1E5DCC29E30(a2, *v28++);
              while ( v28 != v29 );
              goto LABEL_37;
            }
            ++v21;
          }
          sub_1E5DCC29E30(a2, v23);
        }
LABEL_37:
        v13 = (char **)v39;
LABEL_38:
        if ( v21 == (_BYTE *)v22 )
        {
LABEL_39:
          v10 = a6;
          v11 = a7;
          goto LABEL_41;
        }
      }
    }
    a2 = *(void ***)sub_1E5DCC89A10((unsigned int)&v56, (unsigned int)&v37, (_DWORD)a2, (_DWORD)v21, v22);
    v13 = (char **)v39;
LABEL_41:
    v30 = (char **)v45;
    if ( *((char ***)&v39 + 1) != v13 )
      v30 = v13;
    a3 = v30[1];
    if ( a3 == a4 )
      goto LABEL_56;
    if ( *((_QWORD *)&v39 + 1) == (_QWORD)v13 )
    {
      v31 = (char **)v45;
      v32 = (char **)v45;
    }
    else
    {
      v31 = v13;
      v32 = v13;
    }
    v33 = *v31;
    v34 = v32[1];
    if ( v33 != v34 )
    {
      v11 |= 0x100u;
      a7 = v11;
    }
    v12 = 0x2000;
    if ( v33 != v34 )
      v12 = 0;
  }
  v13 = (char **)v39;
LABEL_53:
  if ( a3 != a4 )
  {
    do
      sub_1E5DCC29E30(a2, *a3++);
    while ( a3 != a4 );
    v13 = (char **)v39;
  }
LABEL_56:
  *a1 = a2;
  if ( v13 )
  {
    v35 = v13;
    if ( (unsigned __int64)(8 * ((__int64)(v40 - (_QWORD)v13) >> 3)) >= 0x1000 )
    {
      v13 = (char **)*(v13 - 1);
      if ( (unsigned __int64)((char *)v35 - (char *)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  return a1;
}

