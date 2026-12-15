// RVA 0x4b72f0  size 2575 B  kind function
// class -
// symbol sub_1E5DD0B72F0  category unclassified
// body is Hex-Rays output, unmodified: 004b72f0.c
// RVA 0x4B72F0  EA 0x1E5DD0B72F0  size 2575
// name sub_1E5DD0B72F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B72F0(__int64 a1, const void **a2)
{
  const void *v2; // rbx
  __int64 v4; // rax
  _BYTE *v5; // r14
  int v6; // edx
  __int128 *v7; // rbx
  __int64 v8; // r9
  void *v9; // rcx
  __int64 v10; // rdx
  char *v11; // rbx
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  __int128 *v14; // rsi
  __int64 v15; // r8
  char *v16; // rsi
  char v17; // di
  char *v18; // rdi
  __int128 *v19; // rsi
  char *v20; // rsi
  char *v21; // rbx
  signed __int64 v22; // rdi
  char *v23; // rdx
  _BYTE *v24; // r8
  char v25; // cl
  char v26; // al
  char *v27; // rbx
  __int128 *v28; // rdi
  void *v29; // rcx
  __int64 v30; // rdx
  char v31; // al
  char *v32; // rdx
  char i; // al
  __int128 *v34; // rdi
  void *v35; // rcx
  __int64 v36; // rdx
  char *v37; // rbx
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rax
  __int128 *v40; // rdi
  void *v41; // rcx
  __int64 v42; // rdx
  char *v43; // rdx
  char *v44; // rdx
  char j; // al
  __int128 *v46; // rdi
  void *v47; // rcx
  __int64 v48; // rdx
  char v49; // al
  char *v50; // rbx
  char k; // al
  __int128 *v52; // rdi
  void *v53; // rcx
  __int64 v54; // rdx
  char *v55; // rdx
  char m; // al
  __int128 *v57; // rdi
  void *v58; // rcx
  __int64 v59; // rdx
  _BYTE *n; // r8
  __int128 *v61; // rbx
  void *v62; // rcx
  __int64 v63; // rdx
  _QWORD v65[3]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v66; // [rsp+48h] [rbp-B8h]
  __int64 v67; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v68; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v69; // [rsp+68h] [rbp-98h]
  __int128 v70; // [rsp+78h] [rbp-88h] BYREF
  __int128 v71; // [rsp+88h] [rbp-78h]
  __int128 v72; // [rsp+98h] [rbp-68h] BYREF
  __int128 v73; // [rsp+A8h] [rbp-58h]
  __int128 v74; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v75; // [rsp+C8h] [rbp-38h]
  __int128 v76; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v77; // [rsp+E8h] [rbp-18h]
  __int128 v78; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v79; // [rsp+108h] [rbp+8h]
  __int128 v80; // [rsp+118h] [rbp+18h] BYREF
  __int128 v81; // [rsp+128h] [rbp+28h]
  __int128 v82; // [rsp+138h] [rbp+38h] BYREF
  __int128 v83; // [rsp+148h] [rbp+48h]

  v2 = a2;
  LODWORD(v67) = 1;
  v68 = 0;
  *(_QWORD *)&v69 = 0;
  *((_QWORD *)&v69 + 1) = 15;
  LOBYTE(v68) = 0;
  v70 = 0;
  *(_QWORD *)&v71 = 0;
  *((_QWORD *)&v71 + 1) = 15;
  LOBYTE(v70) = 0;
  v72 = 0;
  *(_QWORD *)&v73 = 0;
  *((_QWORD *)&v73 + 1) = 15;
  LOBYTE(v72) = 0;
  v74 = 0;
  *(_QWORD *)&v75 = 0;
  *((_QWORD *)&v75 + 1) = 15;
  LOBYTE(v74) = 0;
  v76 = 0;
  *(_QWORD *)&v77 = 0;
  *((_QWORD *)&v77 + 1) = 15;
  LOBYTE(v76) = 0;
  v78 = 0;
  *(_QWORD *)&v79 = 0;
  *((_QWORD *)&v79 + 1) = 15;
  LOBYTE(v78) = 0;
  v80 = 0;
  *(_QWORD *)&v81 = 0;
  *((_QWORD *)&v81 + 1) = 15;
  LOBYTE(v80) = 0;
  v82 = 0;
  *(_QWORD *)&v83 = 0;
  *((_QWORD *)&v83 + 1) = 15;
  LOBYTE(v82) = 0;
  if ( (unsigned __int64)a2[3] > 0xF )
    v2 = *a2;
  v4 = sub_1E5DD0BDD7C(v2, 58);
  v5 = (_BYTE *)v4;
  if ( !v4 )
  {
    v6 = 2;
    goto LABEL_157;
  }
  v7 = (__int128 *)sub_1E5DCC36C90(v65, v2, v4 - (_QWORD)v2);
  if ( &v68 != v7 )
  {
    if ( *((_QWORD *)&v69 + 1) > 0xFu )
    {
      v9 = (void *)v68;
      if ( (unsigned __int64)(*((_QWORD *)&v69 + 1) + 1LL) >= 0x1000 )
      {
        v10 = *((_QWORD *)&v69 + 1) + 40LL;
        v9 = *(void **)(v68 - 8);
        if ( (unsigned __int64)(v68 - (_QWORD)v9 - 8) > 0x1F )
          goto LABEL_160;
      }
      operator_delete(v9);
    }
    *(_QWORD *)&v69 = 0;
    *((_QWORD *)&v69 + 1) = 15;
    LOBYTE(v68) = 0;
    v68 = *v7;
    v69 = v7[1];
    *((_QWORD *)v7 + 2) = 0;
    *((_QWORD *)v7 + 3) = 15;
    *(_BYTE *)v7 = 0;
  }
  if ( v66 <= 0xF )
    goto LABEL_15;
  v9 = (void *)v65[0];
  if ( v66 + 1 >= 0x1000 )
  {
    v10 = v66 + 40;
    v9 = *(void **)(v65[0] - 8LL);
    if ( (unsigned __int64)(v65[0] - (_QWORD)v9 - 8LL) > 0x1F )
LABEL_160:
      sub_1E5DD0C1FF4(v9, v10);
  }
  operator_delete(v9);
LABEL_15:
  v11 = (char *)&v68;
  v12 = (char *)v68;
  v13 = *((_QWORD *)&v69 + 1);
  if ( *((_QWORD *)&v69 + 1) > 0xFu )
    v11 = (char *)v68;
  v14 = &v68;
  if ( *((_QWORD *)&v69 + 1) > 0xFu )
    v14 = (__int128 *)v68;
  v15 = v69;
  v16 = (char *)v14 + v69;
  if ( v11 != v16 )
  {
    do
    {
      v17 = *v11;
      if ( !(unsigned int)sub_1E5DD0CB0C0((unsigned int)*v11, v13, v15, v8) && (((v17 - 43) & 0xFC) != 0 || v17 == 44) )
      {
        v6 = 3;
        goto LABEL_157;
      }
      ++v11;
    }
    while ( v11 != v16 );
    v13 = *((_QWORD *)&v69 + 1);
    v15 = v69;
    v12 = (char *)v68;
  }
  v18 = (char *)&v68;
  if ( v13 > 0xF )
    v18 = v12;
  v19 = &v68;
  if ( v13 > 0xF )
    v19 = (__int128 *)v12;
  v20 = (char *)v19 + v15;
  v21 = (char *)&v68;
  if ( v13 > 0xF )
    v21 = v12;
  if ( v21 != v20 )
  {
    v22 = v18 - v21;
    do
    {
      v21[v22] = sub_1E5DD0C718C((unsigned int)*v21);
      ++v21;
    }
    while ( v21 != v20 );
  }
  if ( v5[1] != 47 || (v23 = v5 + 3, v5[2] != 47) )
  {
    v6 = 4;
LABEL_157:
    sub_1E5DD0B6D50(a1, v6);
    goto LABEL_158;
  }
  v24 = v5 + 3;
  v25 = *v23;
  if ( !*v23 )
    goto LABEL_75;
  v26 = *v23;
  while ( v26 != 64 )
  {
    if ( ((v26 - 47) & 0xEF) != 0 )
    {
      v26 = *++v24;
      if ( *v24 )
        continue;
    }
    goto LABEL_75;
  }
  v27 = v5 + 3;
  do
  {
    if ( v25 == 58 )
      break;
    if ( v25 == 64 )
      break;
    v25 = *++v27;
  }
  while ( *v27 );
  v28 = (__int128 *)sub_1E5DCC36C90(v65, v23, v27 - v23);
  if ( &v80 != v28 )
  {
    if ( *((_QWORD *)&v81 + 1) > 0xFu )
    {
      v29 = (void *)v80;
      if ( (unsigned __int64)(*((_QWORD *)&v81 + 1) + 1LL) >= 0x1000 )
      {
        v30 = *((_QWORD *)&v81 + 1) + 40LL;
        v29 = *(void **)(v80 - 8);
        if ( (unsigned __int64)(v80 - (_QWORD)v29 - 8) > 0x1F )
          goto LABEL_161;
      }
      operator_delete(v29);
    }
    *(_QWORD *)&v81 = 0;
    *((_QWORD *)&v81 + 1) = 15;
    LOBYTE(v80) = 0;
    v80 = *v28;
    v81 = v28[1];
    *((_QWORD *)v28 + 2) = 0;
    *((_QWORD *)v28 + 3) = 15;
    *(_BYTE *)v28 = 0;
  }
  if ( v66 <= 0xF )
    goto LABEL_57;
  v29 = (void *)v65[0];
  if ( v66 + 1 >= 0x1000 )
  {
    v30 = v66 + 40;
    v29 = *(void **)(v65[0] - 8LL);
    if ( (unsigned __int64)(v65[0] - (_QWORD)v29 - 8LL) > 0x1F )
LABEL_161:
      sub_1E5DD0C1FF4(v29, v30);
  }
  operator_delete(v29);
LABEL_57:
  v31 = *v27;
  if ( *v27 == 58 )
  {
    v32 = v27 + 1;
    v27 = v32;
    for ( i = *v32; *v27; i = *++v27 )
    {
      if ( i == 64 )
        break;
    }
    v34 = (__int128 *)sub_1E5DCC36C90(v65, v32, v27 - v32);
    if ( &v82 != v34 )
    {
      if ( *((_QWORD *)&v83 + 1) > 0xFu )
      {
        v35 = (void *)v82;
        if ( (unsigned __int64)(*((_QWORD *)&v83 + 1) + 1LL) >= 0x1000 )
        {
          v36 = *((_QWORD *)&v83 + 1) + 40LL;
          v35 = *(void **)(v82 - 8);
          if ( (unsigned __int64)(v82 - (_QWORD)v35 - 8) > 0x1F )
            goto LABEL_162;
        }
        operator_delete(v35);
      }
      *(_QWORD *)&v83 = 0;
      *((_QWORD *)&v83 + 1) = 15;
      LOBYTE(v82) = 0;
      v82 = *v34;
      v83 = v34[1];
      *((_QWORD *)v34 + 2) = 0;
      *((_QWORD *)v34 + 3) = 15;
      *(_BYTE *)v34 = 0;
    }
    if ( v66 <= 0xF )
    {
LABEL_71:
      v31 = *v27;
      goto LABEL_72;
    }
    v35 = (void *)v65[0];
    if ( v66 + 1 < 0x1000
      || (v36 = v66 + 40, v35 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v35 - 8LL) <= 0x1F) )
    {
      operator_delete(v35);
      goto LABEL_71;
    }
LABEL_162:
    sub_1E5DD0C1FF4(v35, v36);
  }
LABEL_72:
  if ( v31 != 64 )
  {
    v6 = 5;
    goto LABEL_157;
  }
  v23 = v27 + 1;
LABEL_75:
  v37 = v23;
  if ( !*v23 )
    goto LABEL_80;
  v38 = 0x8400800000000000uLL;
  while ( 1 )
  {
    v39 = *v37;
    if ( *v23 == 91 )
      break;
    if ( (unsigned __int8)v39 <= 0x3Fu && _bittest64((const __int64 *)&v38, v39) )
      goto LABEL_80;
LABEL_111:
    if ( !*++v37 )
      goto LABEL_80;
  }
  if ( (_BYTE)v39 != 93 )
    goto LABEL_111;
  ++v37;
LABEL_80:
  v40 = (__int128 *)sub_1E5DCC36C90(v65, v23, v37 - v23);
  if ( &v70 == v40 )
    goto LABEL_86;
  if ( *((_QWORD *)&v71 + 1) <= 0xFu )
    goto LABEL_85;
  v41 = (void *)v70;
  if ( (unsigned __int64)(*((_QWORD *)&v71 + 1) + 1LL) >= 0x1000 )
  {
    v42 = *((_QWORD *)&v71 + 1) + 40LL;
    v41 = *(void **)(v70 - 8);
    if ( (unsigned __int64)(v70 - (_QWORD)v41 - 8) > 0x1F )
      goto LABEL_163;
  }
  operator_delete(v41);
LABEL_85:
  *(_QWORD *)&v71 = 0;
  *((_QWORD *)&v71 + 1) = 15;
  LOBYTE(v70) = 0;
  v70 = *v40;
  v71 = v40[1];
  *((_QWORD *)v40 + 2) = 0;
  *((_QWORD *)v40 + 3) = 15;
  *(_BYTE *)v40 = 0;
LABEL_86:
  if ( v66 > 0xF )
  {
    v41 = (void *)v65[0];
    if ( v66 + 1 < 0x1000
      || (v42 = v66 + 40, v41 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v41 - 8LL) <= 0x1F) )
    {
      operator_delete(v41);
      goto LABEL_90;
    }
LABEL_163:
    sub_1E5DD0C1FF4(v41, v42);
  }
LABEL_90:
  v43 = v37;
  if ( *v37 == 58 )
  {
    v44 = v37 + 1;
    v37 = v44;
    for ( j = *v44; *v37; j = *++v37 )
    {
      if ( j == 47 )
        break;
    }
    v46 = (__int128 *)sub_1E5DCC36C90(v65, v44, v37 - v44);
    if ( &v72 == v46 )
      goto LABEL_100;
    if ( *((_QWORD *)&v73 + 1) <= 0xFu )
      goto LABEL_99;
    v47 = (void *)v72;
    if ( (unsigned __int64)(*((_QWORD *)&v73 + 1) + 1LL) >= 0x1000 )
    {
      v48 = *((_QWORD *)&v73 + 1) + 40LL;
      v47 = *(void **)(v72 - 8);
      if ( (unsigned __int64)(v72 - (_QWORD)v47 - 8) > 0x1F )
        goto LABEL_164;
    }
    operator_delete(v47);
LABEL_99:
    *(_QWORD *)&v73 = 0;
    *((_QWORD *)&v73 + 1) = 15;
    LOBYTE(v72) = 0;
    v72 = *v46;
    v73 = v46[1];
    *((_QWORD *)v46 + 2) = 0;
    *((_QWORD *)v46 + 3) = 15;
    *(_BYTE *)v46 = 0;
LABEL_100:
    if ( v66 > 0xF )
    {
      v47 = (void *)v65[0];
      if ( v66 + 1 < 0x1000
        || (v48 = v66 + 40, v47 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v47 - 8LL) <= 0x1F) )
      {
        operator_delete(v47);
        goto LABEL_104;
      }
LABEL_164:
      sub_1E5DD0C1FF4(v47, v48);
    }
LABEL_104:
    v43 = v37;
  }
  v49 = *v37;
  if ( *v37 )
  {
    if ( v49 != 63 )
    {
      if ( v49 != 47 )
      {
        v6 = 7;
        goto LABEL_157;
      }
      v43 = v37 + 1;
    }
    v50 = v43;
    for ( k = *v43; *v50; k = *++v50 )
    {
      if ( k == 35 )
        break;
      if ( k == 63 )
        break;
    }
    v52 = (__int128 *)sub_1E5DCC36C90(v65, v43, v50 - v43);
    if ( &v74 == v52 )
      goto LABEL_124;
    if ( *((_QWORD *)&v75 + 1) <= 0xFu )
      goto LABEL_123;
    v53 = (void *)v74;
    if ( (unsigned __int64)(*((_QWORD *)&v75 + 1) + 1LL) >= 0x1000 )
    {
      v54 = *((_QWORD *)&v75 + 1) + 40LL;
      v53 = *(void **)(v74 - 8);
      if ( (unsigned __int64)(v74 - (_QWORD)v53 - 8) > 0x1F )
        goto LABEL_165;
    }
    operator_delete(v53);
LABEL_123:
    *(_QWORD *)&v75 = 0;
    *((_QWORD *)&v75 + 1) = 15;
    LOBYTE(v74) = 0;
    v74 = *v52;
    v75 = v52[1];
    *((_QWORD *)v52 + 2) = 0;
    *((_QWORD *)v52 + 3) = 15;
    *(_BYTE *)v52 = 0;
LABEL_124:
    if ( v66 > 0xF )
    {
      v53 = (void *)v65[0];
      if ( v66 + 1 < 0x1000
        || (v54 = v66 + 40, v53 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v53 - 8LL) <= 0x1F) )
      {
        operator_delete(v53);
        goto LABEL_128;
      }
LABEL_165:
      sub_1E5DD0C1FF4(v53, v54);
    }
LABEL_128:
    if ( *v50 == 63 )
    {
      v55 = v50 + 1;
      v50 = v55;
      for ( m = *v55; *v50; m = *++v50 )
      {
        if ( m == 35 )
          break;
      }
      v57 = (__int128 *)sub_1E5DCC36C90(v65, v55, v50 - v55);
      if ( &v76 == v57 )
        goto LABEL_138;
      if ( *((_QWORD *)&v77 + 1) <= 0xFu )
        goto LABEL_137;
      v58 = (void *)v76;
      if ( (unsigned __int64)(*((_QWORD *)&v77 + 1) + 1LL) >= 0x1000 )
      {
        v59 = *((_QWORD *)&v77 + 1) + 40LL;
        v58 = *(void **)(v76 - 8);
        if ( (unsigned __int64)(v76 - (_QWORD)v58 - 8) > 0x1F )
          goto LABEL_166;
      }
      operator_delete(v58);
LABEL_137:
      *(_QWORD *)&v77 = 0;
      *((_QWORD *)&v77 + 1) = 15;
      LOBYTE(v76) = 0;
      v76 = *v57;
      v77 = v57[1];
      *((_QWORD *)v57 + 2) = 0;
      *((_QWORD *)v57 + 3) = 15;
      *(_BYTE *)v57 = 0;
LABEL_138:
      if ( v66 > 0xF )
      {
        v58 = (void *)v65[0];
        if ( v66 + 1 < 0x1000
          || (v59 = v66 + 40, v58 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v58 - 8LL) <= 0x1F) )
        {
          operator_delete(v58);
          goto LABEL_142;
        }
LABEL_166:
        sub_1E5DD0C1FF4(v58, v59);
      }
    }
LABEL_142:
    if ( *v50 == 35 )
    {
      for ( n = v50 + 1; *n; ++n )
        ;
      v61 = (__int128 *)sub_1E5DCC36C90(v65, v50 + 1, n - (v50 + 1));
      if ( &v78 == v61 )
        goto LABEL_151;
      if ( *((_QWORD *)&v79 + 1) <= 0xFu )
        goto LABEL_150;
      v62 = (void *)v78;
      if ( (unsigned __int64)(*((_QWORD *)&v79 + 1) + 1LL) >= 0x1000 )
      {
        v63 = *((_QWORD *)&v79 + 1) + 40LL;
        v62 = *(void **)(v78 - 8);
        if ( (unsigned __int64)(v78 - (_QWORD)v62 - 8) > 0x1F )
          goto LABEL_159;
      }
      operator_delete(v62);
LABEL_150:
      *(_QWORD *)&v79 = 0;
      *((_QWORD *)&v79 + 1) = 15;
      LOBYTE(v78) = 0;
      v78 = *v61;
      v79 = v61[1];
      *((_QWORD *)v61 + 2) = 0;
      *((_QWORD *)v61 + 3) = 15;
      *(_BYTE *)v61 = 0;
LABEL_151:
      if ( v66 > 0xF )
      {
        v62 = (void *)v65[0];
        if ( v66 + 1 < 0x1000
          || (v63 = v66 + 40, v62 = *(void **)(v65[0] - 8LL), (unsigned __int64)(v65[0] - (_QWORD)v62 - 8LL) <= 0x1F) )
        {
          operator_delete(v62);
          goto LABEL_155;
        }
LABEL_159:
        sub_1E5DD0C1FF4(v62, v63);
      }
    }
  }
LABEL_155:
  LODWORD(v67) = 0;
  sub_1E5DD0B6E30(a1, (__int64)&v67);
LABEL_158:
  sub_1E5DD0B7030(&v67);
  return a1;
}

