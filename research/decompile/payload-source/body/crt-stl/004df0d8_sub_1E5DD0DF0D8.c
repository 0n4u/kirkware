// RVA 0x4df0d8  size 1153 B  kind function
// class -
// symbol sub_1E5DD0DF0D8  category crt-stl
// body is Hex-Rays output, unmodified: 004df0d8.c
// RVA 0x4DF0D8  EA 0x1E5DD0DF0D8  size 1153
// name sub_1E5DD0DF0D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DF0D8(char *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // rax
  char v11; // r14
  char *v12; // rsi
  __int64 v13; // r12
  __int64 v14; // rdi
  unsigned __int64 v15; // r15
  unsigned __int16 *v16; // rax
  int v17; // edx
  int v18; // ecx
  unsigned __int16 *v19; // rax
  int v20; // edx
  int v21; // ecx
  char v22; // si
  bool v23; // zf
  _DWORD *v24; // rsi
  int v25; // eax
  unsigned __int16 v26; // ax
  __int64 v27; // r8
  char *v28; // rdx
  int v29; // edx
  int v30; // ecx
  int v31; // ecx
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  _DWORD *v34; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v35; // [rsp+38h] [rbp-C8h]
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  char v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h]
  _DWORD *v41; // [rsp+68h] [rbp-98h]
  __int64 v42; // [rsp+70h] [rbp-90h]
  __int64 v43; // [rsp+78h] [rbp-88h]
  _QWORD v44[58]; // [rsp+80h] [rbp-80h] BYREF

  v42 = a3;
  v43 = a2;
  v40 = a5;
  v41 = a6;
  if ( !a1 )
    return 0;
  if ( *(_WORD *)a1 == 67 && !*((_WORD *)a1 + 1) )
  {
    if ( !(unsigned int)sub_1E5DD0E6670(a2, a3) )
    {
      *a6 = 0;
      return a2;
    }
LABEL_69:
    invalid_parameter_noinfo_noreturn();
  }
  v10 = sub_1E5DD0DE8B8((__int64)a1, a2);
  v36 = a4;
  v37 = a5;
  v38 = v10 + 152;
  v11 = 0;
  v39 = 0;
  v34 = (_DWORD *)(v10 + 184);
  v12 = (char *)(v10 + 188);
  v35 = (_WORD *)(v10 + 188);
  v13 = v10 + 450;
  if ( (unsigned int)sub_1E5DD0EBCF0(a4, a5, v10 + 752, 85) )
    goto LABEL_69;
  v14 = -1;
  v15 = -1;
  do
    ++v15;
  while ( *(_WORD *)&a1[2 * v15] );
  if ( v15 < 0x83 )
  {
    v16 = (unsigned __int16 *)v13;
    do
    {
      v17 = *(unsigned __int16 *)&a1[(_QWORD)v16 - v13];
      v18 = *v16 - v17;
      if ( v18 )
        break;
      ++v16;
    }
    while ( v17 );
    if ( !v18 )
      goto LABEL_67;
    v19 = (unsigned __int16 *)v12;
    do
    {
      v20 = *(unsigned __int16 *)((char *)v19 + a1 - v12);
      v21 = *v19 - v20;
      if ( v21 )
        break;
      ++v19;
    }
    while ( v20 );
    if ( !v21 )
    {
LABEL_67:
      v24 = v34;
      goto LABEL_68;
    }
  }
  memset(v44, 0, 0x1CAu);
  v22 = sub_1E5DD0E2F08();
  if ( (unsigned int)sub_1E5DD0DEEB4(v44, a1) )
  {
    v24 = v34;
    goto LABEL_29;
  }
  v23 = v22 == 0;
  v24 = v34;
  if ( v23 )
    v25 = sub_1E5DD0ED0B0(v44, v34, v44);
  else
    v25 = sub_1E5DD0EC650(v44, v34, v44);
  if ( !v25 )
  {
LABEL_29:
    if ( (unsigned int)sub_1E5DD0E2BCC(a1) )
    {
      LODWORD(v34) = 0;
      if ( !(unsigned int)sub_1E5DD0E2A08(a1, 536875012, &v34, 2) || (v26 = (unsigned __int16)v34, !(_DWORD)v34) )
        v26 = -535;
      *v24 = v26;
      if ( (unsigned int)sub_1E5DD0EBCF0(v13, 131, a1, v15 + 1) )
        goto LABEL_70;
      v27 = v15 + 1;
      v28 = a1;
      goto LABEL_61;
    }
    if ( !(unsigned __int8)sub_1E5DD0DFE54(v44, a1) || !(unsigned int)sub_1E5DD0E2BCC(&v44[36]) )
    {
LABEL_51:
      v13 = 0;
      goto LABEL_52;
    }
    if ( LOWORD(v44[32]) )
    {
      v29 = LOWORD(v44[32]) + 32;
      if ( (unsigned int)LOWORD(v44[32]) - 65 > 0x19 )
        v29 = LOWORD(v44[32]);
      if ( v29 != 117 )
        goto LABEL_50;
      v30 = WORD1(v44[32]) + 32;
      if ( (unsigned int)WORD1(v44[32]) - 65 > 0x19 )
        v30 = WORD1(v44[32]);
      if ( v30 != 116 )
        goto LABEL_50;
      v31 = WORD2(v44[32]) + 32;
      if ( (unsigned int)WORD2(v44[32]) - 65 > 0x19 )
        v31 = WORD2(v44[32]);
      if ( v31 != 102 || HIWORD(v44[32]) != 56 || LOWORD(v44[33]) )
      {
LABEL_50:
        if ( HIWORD(v44[32]) != 45 || LODWORD(v44[33]) != 56 )
          goto LABEL_51;
      }
    }
    else
    {
      LODWORD(v34) = 0;
      if ( (unsigned int)sub_1E5DD0E2A08(&v44[36], 536875012, &v34, 2) )
      {
        v32 = (unsigned __int16)v34;
        if ( (_DWORD)v34 )
          goto LABEL_58;
      }
    }
    v32 = -535;
LABEL_58:
    *v24 = v32;
    if ( (unsigned int)sub_1E5DD0EBCF0(v13, 131, a1, v15 + 1) )
      goto LABEL_70;
    do
      ++v14;
    while ( *((_WORD *)&v44[36] + v14) );
    v28 = (char *)&v44[36];
    v27 = v14 + 1;
LABEL_61:
    sub_1E5DD0DECD8((__int64)&v36, (__int64)v28, v27);
    v11 = v39;
    goto LABEL_62;
  }
  sub_1E5DD0DEE10(v13, 131, (__int64)v44);
  do
    ++v14;
  while ( *((_WORD *)&v44[36] + v14) );
  v11 = 1;
  if ( (unsigned int)sub_1E5DD0EBCF0(a4, v40, &v44[36], v14 + 1) )
    goto LABEL_70;
LABEL_62:
  if ( !*(_WORD *)a1 || v15 >= 0x83 )
  {
    *v35 = 0;
    goto LABEL_68;
  }
  if ( (unsigned int)sub_1E5DD0EBCF0(v35, 131, a1, v15 + 1) )
LABEL_70:
    invalid_parameter_noinfo_noreturn();
LABEL_68:
  v33 = v42;
  *v41 = *v24;
  if ( (unsigned int)sub_1E5DD0E6670(v43, v33) )
    goto LABEL_69;
LABEL_52:
  if ( !v11 && (unsigned int)sub_1E5DD0EBCF0(v38 + 600, 85, v36, v37) )
    goto LABEL_69;
  return v13;
}

