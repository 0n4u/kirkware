// RVA 0x4B72F0  EA 0x1E5DD0B72F0  size 2575
// name sub_1E5DD0B72F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B72F0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rax
  _BYTE *v5; // r14
  int v6; // edx
  __int64 v7; // rbx
  void *v8; // rcx
  __int64 v9; // rdx
  char *v10; // rbx
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  __int128 *v13; // rsi
  __int64 v14; // r8
  char *v15; // rsi
  char v16; // di
  char *v17; // rdi
  __int128 *v18; // rsi
  char *v19; // rsi
  char *v20; // rbx
  signed __int64 v21; // rdi
  _BYTE *v22; // rdx
  _BYTE *v23; // r8
  char v24; // cl
  char v25; // al
  char *v26; // rbx
  __int64 v27; // rdi
  void *v28; // rcx
  __int64 v29; // rdx
  char v30; // al
  char *v31; // rdx
  char i; // al
  __int64 v33; // rdi
  void *v34; // rcx
  __int64 v35; // rdx
  _BYTE *v36; // rbx
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rax
  __int64 v39; // rdi
  void *v40; // rcx
  __int64 v41; // rdx
  _BYTE *v42; // rdx
  _BYTE *v43; // rdx
  char j; // al
  __int64 v45; // rdi
  void *v46; // rcx
  __int64 v47; // rdx
  char v48; // al
  _BYTE *v49; // rbx
  char k; // al
  __int64 v51; // rdi
  void *v52; // rcx
  __int64 v53; // rdx
  _BYTE *v54; // rdx
  char m; // al
  __int64 v56; // rdi
  void *v57; // rcx
  __int64 v58; // rdx
  _BYTE *n; // r8
  __int64 v60; // rbx
  void *v61; // rcx
  __int64 v62; // rdx
  _QWORD v64[3]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v65; // [rsp+48h] [rbp-B8h]
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v67; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v68; // [rsp+68h] [rbp-98h]
  __int128 v69; // [rsp+78h] [rbp-88h] BYREF
  __int128 v70; // [rsp+88h] [rbp-78h]
  __int128 v71; // [rsp+98h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-58h]
  __int128 v73; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v74; // [rsp+C8h] [rbp-38h]
  __int128 v75; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v76; // [rsp+E8h] [rbp-18h]
  __int128 v77; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v78; // [rsp+108h] [rbp+8h]
  __int128 v79; // [rsp+118h] [rbp+18h] BYREF
  __int128 v80; // [rsp+128h] [rbp+28h]
  __int128 v81; // [rsp+138h] [rbp+38h] BYREF
  __int128 v82; // [rsp+148h] [rbp+48h]

  v2 = a2;
  LODWORD(v66) = 1;
  v67 = 0;
  *(_QWORD *)&v68 = 0;
  *((_QWORD *)&v68 + 1) = 15;
  LOBYTE(v67) = 0;
  v69 = 0;
  *(_QWORD *)&v70 = 0;
  *((_QWORD *)&v70 + 1) = 15;
  LOBYTE(v69) = 0;
  v71 = 0;
  *(_QWORD *)&v72 = 0;
  *((_QWORD *)&v72 + 1) = 15;
  LOBYTE(v71) = 0;
  v73 = 0;
  *(_QWORD *)&v74 = 0;
  *((_QWORD *)&v74 + 1) = 15;
  LOBYTE(v73) = 0;
  v75 = 0;
  *(_QWORD *)&v76 = 0;
  *((_QWORD *)&v76 + 1) = 15;
  LOBYTE(v75) = 0;
  v77 = 0;
  *(_QWORD *)&v78 = 0;
  *((_QWORD *)&v78 + 1) = 15;
  LOBYTE(v77) = 0;
  v79 = 0;
  *(_QWORD *)&v80 = 0;
  *((_QWORD *)&v80 + 1) = 15;
  LOBYTE(v79) = 0;
  v81 = 0;
  *(_QWORD *)&v82 = 0;
  *((_QWORD *)&v82 + 1) = 15;
  LOBYTE(v81) = 0;
  if ( a2[3] > 0xFu )
    v2 = (_QWORD *)*a2;
  v4 = sub_1E5DD0BDD7C(v2);
  v5 = (_BYTE *)v4;
  if ( !v4 )
  {
    v6 = 2;
    goto LABEL_157;
  }
  v7 = sub_1E5DCC36C90(v64, v2, v4 - (_QWORD)v2);
  if ( &v67 != (__int128 *)v7 )
  {
    if ( *((_QWORD *)&v68 + 1) > 0xFu )
    {
      v8 = (void *)v67;
      if ( (unsigned __int64)(*((_QWORD *)&v68 + 1) + 1LL) >= 0x1000 )
      {
        v9 = *((_QWORD *)&v68 + 1) + 40LL;
        v8 = *(void **)(v67 - 8);
        if ( (unsigned __int64)(v67 - (_QWORD)v8 - 8) > 0x1F )
          goto LABEL_160;
      }
      sub_1E5DD09C290(v8);
    }
    *(_QWORD *)&v68 = 0;
    *((_QWORD *)&v68 + 1) = 15;
    LOBYTE(v67) = 0;
    v67 = *(_OWORD *)v7;
    v68 = *(_OWORD *)(v7 + 16);
    *(_QWORD *)(v7 + 16) = 0;
    *(_QWORD *)(v7 + 24) = 15;
    *(_BYTE *)v7 = 0;
  }
  if ( v65 <= 0xF )
    goto LABEL_15;
  v8 = (void *)v64[0];
  if ( v65 + 1 >= 0x1000 )
  {
    v9 = v65 + 40;
    v8 = *(void **)(v64[0] - 8LL);
    if ( (unsigned __int64)(v64[0] - (_QWORD)v8 - 8LL) > 0x1F )
LABEL_160:
      sub_1E5DD0C1FF4(v8, v9);
  }
  sub_1E5DD09C290(v8);
LABEL_15:
  v10 = (char *)&v67;
  v11 = (char *)v67;
  v12 = *((_QWORD *)&v68 + 1);
  if ( *((_QWORD *)&v68 + 1) > 0xFu )
    v10 = (char *)v67;
  v13 = &v67;
  if ( *((_QWORD *)&v68 + 1) > 0xFu )
    v13 = (__int128 *)v67;
  v14 = v68;
  v15 = (char *)v13 + v68;
  if ( v10 != v15 )
  {
    do
    {
      v16 = *v10;
      if ( !(unsigned int)sub_1E5DD0CB0C0((unsigned int)*v10) && (((v16 - 43) & 0xFC) != 0 || v16 == 44) )
      {
        v6 = 3;
        goto LABEL_157;
      }
      ++v10;
    }
    while ( v10 != v15 );
    v12 = *((_QWORD *)&v68 + 1);
    v14 = v68;
    v11 = (char *)v67;
  }
  v17 = (char *)&v67;
  if ( v12 > 0xF )
    v17 = v11;
  v18 = &v67;
  if ( v12 > 0xF )
    v18 = (__int128 *)v11;
  v19 = (char *)v18 + v14;
  v20 = (char *)&v67;
  if ( v12 > 0xF )
    v20 = v11;
  if ( v20 != v19 )
  {
    v21 = v17 - v20;
    do
    {
      v20[v21] = sub_1E5DD0C718C((unsigned int)*v20);
      ++v20;
    }
    while ( v20 != v19 );
  }
  if ( v5[1] != 47 || (v22 = v5 + 3, v5[2] != 47) )
  {
    v6 = 4;
LABEL_157:
    sub_1E5DD0B6D50(a1, v6);
    goto LABEL_158;
  }
  v23 = v5 + 3;
  v24 = *v22;
  if ( !*v22 )
    goto LABEL_75;
  v25 = *v22;
  while ( v25 != 64 )
  {
    if ( ((v25 - 47) & 0xEF) != 0 )
    {
      v25 = *++v23;
      if ( *v23 )
        continue;
    }
    goto LABEL_75;
  }
  v26 = v5 + 3;
  do
  {
    if ( v24 == 58 )
      break;
    if ( v24 == 64 )
      break;
    v24 = *++v26;
  }
  while ( *v26 );
  v27 = sub_1E5DCC36C90(v64, v22, v26 - v22);
  if ( &v79 != (__int128 *)v27 )
  {
    if ( *((_QWORD *)&v80 + 1) > 0xFu )
    {
      v28 = (void *)v79;
      if ( (unsigned __int64)(*((_QWORD *)&v80 + 1) + 1LL) >= 0x1000 )
      {
        v29 = *((_QWORD *)&v80 + 1) + 40LL;
        v28 = *(void **)(v79 - 8);
        if ( (unsigned __int64)(v79 - (_QWORD)v28 - 8) > 0x1F )
          goto LABEL_161;
      }
      sub_1E5DD09C290(v28);
    }
    *(_QWORD *)&v80 = 0;
    *((_QWORD *)&v80 + 1) = 15;
    LOBYTE(v79) = 0;
    v79 = *(_OWORD *)v27;
    v80 = *(_OWORD *)(v27 + 16);
    *(_QWORD *)(v27 + 16) = 0;
    *(_QWORD *)(v27 + 24) = 15;
    *(_BYTE *)v27 = 0;
  }
  if ( v65 <= 0xF )
    goto LABEL_57;
  v28 = (void *)v64[0];
  if ( v65 + 1 >= 0x1000 )
  {
    v29 = v65 + 40;
    v28 = *(void **)(v64[0] - 8LL);
    if ( (unsigned __int64)(v64[0] - (_QWORD)v28 - 8LL) > 0x1F )
LABEL_161:
      sub_1E5DD0C1FF4(v28, v29);
  }
  sub_1E5DD09C290(v28);
LABEL_57:
  v30 = *v26;
  if ( *v26 == 58 )
  {
    v31 = v26 + 1;
    v26 = v31;
    for ( i = *v31; *v26; i = *++v26 )
    {
      if ( i == 64 )
        break;
    }
    v33 = sub_1E5DCC36C90(v64, v31, v26 - v31);
    if ( &v81 != (__int128 *)v33 )
    {
      if ( *((_QWORD *)&v82 + 1) > 0xFu )
      {
        v34 = (void *)v81;
        if ( (unsigned __int64)(*((_QWORD *)&v82 + 1) + 1LL) >= 0x1000 )
        {
          v35 = *((_QWORD *)&v82 + 1) + 40LL;
          v34 = *(void **)(v81 - 8);
          if ( (unsigned __int64)(v81 - (_QWORD)v34 - 8) > 0x1F )
            goto LABEL_162;
        }
        sub_1E5DD09C290(v34);
      }
      *(_QWORD *)&v82 = 0;
      *((_QWORD *)&v82 + 1) = 15;
      LOBYTE(v81) = 0;
      v81 = *(_OWORD *)v33;
      v82 = *(_OWORD *)(v33 + 16);
      *(_QWORD *)(v33 + 16) = 0;
      *(_QWORD *)(v33 + 24) = 15;
      *(_BYTE *)v33 = 0;
    }
    if ( v65 <= 0xF )
    {
LABEL_71:
      v30 = *v26;
      goto LABEL_72;
    }
    v34 = (void *)v64[0];
    if ( v65 + 1 < 0x1000
      || (v35 = v65 + 40, v34 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v34 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v34);
      goto LABEL_71;
    }
LABEL_162:
    sub_1E5DD0C1FF4(v34, v35);
  }
LABEL_72:
  if ( v30 != 64 )
  {
    v6 = 5;
    goto LABEL_157;
  }
  v22 = v26 + 1;
LABEL_75:
  v36 = v22;
  if ( !*v22 )
    goto LABEL_80;
  v37 = 0x8400800000000000uLL;
  while ( 1 )
  {
    v38 = (char)*v36;
    if ( *v22 == 91 )
      break;
    if ( (unsigned __int8)v38 <= 0x3Fu && _bittest64((const __int64 *)&v37, v38) )
      goto LABEL_80;
LABEL_111:
    if ( !*++v36 )
      goto LABEL_80;
  }
  if ( (_BYTE)v38 != 93 )
    goto LABEL_111;
  ++v36;
LABEL_80:
  v39 = sub_1E5DCC36C90(v64, v22, v36 - v22);
  if ( &v69 == (__int128 *)v39 )
    goto LABEL_86;
  if ( *((_QWORD *)&v70 + 1) <= 0xFu )
    goto LABEL_85;
  v40 = (void *)v69;
  if ( (unsigned __int64)(*((_QWORD *)&v70 + 1) + 1LL) >= 0x1000 )
  {
    v41 = *((_QWORD *)&v70 + 1) + 40LL;
    v40 = *(void **)(v69 - 8);
    if ( (unsigned __int64)(v69 - (_QWORD)v40 - 8) > 0x1F )
      goto LABEL_163;
  }
  sub_1E5DD09C290(v40);
LABEL_85:
  *(_QWORD *)&v70 = 0;
  *((_QWORD *)&v70 + 1) = 15;
  LOBYTE(v69) = 0;
  v69 = *(_OWORD *)v39;
  v70 = *(_OWORD *)(v39 + 16);
  *(_QWORD *)(v39 + 16) = 0;
  *(_QWORD *)(v39 + 24) = 15;
  *(_BYTE *)v39 = 0;
LABEL_86:
  if ( v65 > 0xF )
  {
    v40 = (void *)v64[0];
    if ( v65 + 1 < 0x1000
      || (v41 = v65 + 40, v40 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v40 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v40);
      goto LABEL_90;
    }
LABEL_163:
    sub_1E5DD0C1FF4(v40, v41);
  }
LABEL_90:
  v42 = v36;
  if ( *v36 == 58 )
  {
    v43 = v36 + 1;
    v36 = v43;
    for ( j = *v43; *v36; j = *++v36 )
    {
      if ( j == 47 )
        break;
    }
    v45 = sub_1E5DCC36C90(v64, v43, v36 - v43);
    if ( &v71 == (__int128 *)v45 )
      goto LABEL_100;
    if ( *((_QWORD *)&v72 + 1) <= 0xFu )
      goto LABEL_99;
    v46 = (void *)v71;
    if ( (unsigned __int64)(*((_QWORD *)&v72 + 1) + 1LL) >= 0x1000 )
    {
      v47 = *((_QWORD *)&v72 + 1) + 40LL;
      v46 = *(void **)(v71 - 8);
      if ( (unsigned __int64)(v71 - (_QWORD)v46 - 8) > 0x1F )
        goto LABEL_164;
    }
    sub_1E5DD09C290(v46);
LABEL_99:
    *(_QWORD *)&v72 = 0;
    *((_QWORD *)&v72 + 1) = 15;
    LOBYTE(v71) = 0;
    v71 = *(_OWORD *)v45;
    v72 = *(_OWORD *)(v45 + 16);
    *(_QWORD *)(v45 + 16) = 0;
    *(_QWORD *)(v45 + 24) = 15;
    *(_BYTE *)v45 = 0;
LABEL_100:
    if ( v65 > 0xF )
    {
      v46 = (void *)v64[0];
      if ( v65 + 1 < 0x1000
        || (v47 = v65 + 40, v46 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v46 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v46);
        goto LABEL_104;
      }
LABEL_164:
      sub_1E5DD0C1FF4(v46, v47);
    }
LABEL_104:
    v42 = v36;
  }
  v48 = *v36;
  if ( *v36 )
  {
    if ( v48 != 63 )
    {
      if ( v48 != 47 )
      {
        v6 = 7;
        goto LABEL_157;
      }
      v42 = v36 + 1;
    }
    v49 = v42;
    for ( k = *v42; *v49; k = *++v49 )
    {
      if ( k == 35 )
        break;
      if ( k == 63 )
        break;
    }
    v51 = sub_1E5DCC36C90(v64, v42, v49 - v42);
    if ( &v73 == (__int128 *)v51 )
      goto LABEL_124;
    if ( *((_QWORD *)&v74 + 1) <= 0xFu )
      goto LABEL_123;
    v52 = (void *)v73;
    if ( (unsigned __int64)(*((_QWORD *)&v74 + 1) + 1LL) >= 0x1000 )
    {
      v53 = *((_QWORD *)&v74 + 1) + 40LL;
      v52 = *(void **)(v73 - 8);
      if ( (unsigned __int64)(v73 - (_QWORD)v52 - 8) > 0x1F )
        goto LABEL_165;
    }
    sub_1E5DD09C290(v52);
LABEL_123:
    *(_QWORD *)&v74 = 0;
    *((_QWORD *)&v74 + 1) = 15;
    LOBYTE(v73) = 0;
    v73 = *(_OWORD *)v51;
    v74 = *(_OWORD *)(v51 + 16);
    *(_QWORD *)(v51 + 16) = 0;
    *(_QWORD *)(v51 + 24) = 15;
    *(_BYTE *)v51 = 0;
LABEL_124:
    if ( v65 > 0xF )
    {
      v52 = (void *)v64[0];
      if ( v65 + 1 < 0x1000
        || (v53 = v65 + 40, v52 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v52 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v52);
        goto LABEL_128;
      }
LABEL_165:
      sub_1E5DD0C1FF4(v52, v53);
    }
LABEL_128:
    if ( *v49 == 63 )
    {
      v54 = v49 + 1;
      v49 = v54;
      for ( m = *v54; *v49; m = *++v49 )
      {
        if ( m == 35 )
          break;
      }
      v56 = sub_1E5DCC36C90(v64, v54, v49 - v54);
      if ( &v75 == (__int128 *)v56 )
        goto LABEL_138;
      if ( *((_QWORD *)&v76 + 1) <= 0xFu )
        goto LABEL_137;
      v57 = (void *)v75;
      if ( (unsigned __int64)(*((_QWORD *)&v76 + 1) + 1LL) >= 0x1000 )
      {
        v58 = *((_QWORD *)&v76 + 1) + 40LL;
        v57 = *(void **)(v75 - 8);
        if ( (unsigned __int64)(v75 - (_QWORD)v57 - 8) > 0x1F )
          goto LABEL_166;
      }
      sub_1E5DD09C290(v57);
LABEL_137:
      *(_QWORD *)&v76 = 0;
      *((_QWORD *)&v76 + 1) = 15;
      LOBYTE(v75) = 0;
      v75 = *(_OWORD *)v56;
      v76 = *(_OWORD *)(v56 + 16);
      *(_QWORD *)(v56 + 16) = 0;
      *(_QWORD *)(v56 + 24) = 15;
      *(_BYTE *)v56 = 0;
LABEL_138:
      if ( v65 > 0xF )
      {
        v57 = (void *)v64[0];
        if ( v65 + 1 < 0x1000
          || (v58 = v65 + 40, v57 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v57 - 8LL) <= 0x1F) )
        {
          sub_1E5DD09C290(v57);
          goto LABEL_142;
        }
LABEL_166:
        sub_1E5DD0C1FF4(v57, v58);
      }
    }
LABEL_142:
    if ( *v49 == 35 )
    {
      for ( n = v49 + 1; *n; ++n )
        ;
      v60 = sub_1E5DCC36C90(v64, v49 + 1, n - (v49 + 1));
      if ( &v77 == (__int128 *)v60 )
        goto LABEL_151;
      if ( *((_QWORD *)&v78 + 1) <= 0xFu )
        goto LABEL_150;
      v61 = (void *)v77;
      if ( (unsigned __int64)(*((_QWORD *)&v78 + 1) + 1LL) >= 0x1000 )
      {
        v62 = *((_QWORD *)&v78 + 1) + 40LL;
        v61 = *(void **)(v77 - 8);
        if ( (unsigned __int64)(v77 - (_QWORD)v61 - 8) > 0x1F )
          goto LABEL_159;
      }
      sub_1E5DD09C290(v61);
LABEL_150:
      *(_QWORD *)&v78 = 0;
      *((_QWORD *)&v78 + 1) = 15;
      LOBYTE(v77) = 0;
      v77 = *(_OWORD *)v60;
      v78 = *(_OWORD *)(v60 + 16);
      *(_QWORD *)(v60 + 16) = 0;
      *(_QWORD *)(v60 + 24) = 15;
      *(_BYTE *)v60 = 0;
LABEL_151:
      if ( v65 > 0xF )
      {
        v61 = (void *)v64[0];
        if ( v65 + 1 < 0x1000
          || (v62 = v65 + 40, v61 = *(void **)(v64[0] - 8LL), (unsigned __int64)(v64[0] - (_QWORD)v61 - 8LL) <= 0x1F) )
        {
          sub_1E5DD09C290(v61);
          goto LABEL_155;
        }
LABEL_159:
        sub_1E5DD0C1FF4(v61, v62);
      }
    }
  }
LABEL_155:
  LODWORD(v66) = 0;
  sub_1E5DD0B6E30(a1, (__int64)&v66);
LABEL_158:
  sub_1E5DD0B7030(&v66);
  return a1;
}

