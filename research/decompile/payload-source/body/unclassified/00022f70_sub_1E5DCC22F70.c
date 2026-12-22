// RVA 0x22f70  size 2040 B  kind function
// class -
// symbol sub_1E5DCC22F70  category unclassified
// body is Hex-Rays output, unmodified: 00022f70.c
// RVA 0x22F70  EA 0x1E5DCC22F70  size 2040
// name sub_1E5DCC22F70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCC22F70(__int64 a1, char **a2, unsigned __int64 a3)
{
  char *v4; // rbx
  _BYTE *v5; // r9
  unsigned int v6; // edx
  _BYTE *v7; // rsi
  char *v8; // r15
  char *v9; // rsi
  char v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  char *v15; // r14
  _BYTE *v16; // r9
  _BYTE *v17; // rsi
  char *v18; // r15
  char *v19; // rsi
  char v20; // r14
  unsigned __int64 v21; // r8
  _BYTE *v22; // r9
  _BYTE *v23; // rsi
  char *v24; // r15
  char *v25; // rsi
  char v26; // r14
  int *v27; // rsi
  char v28; // r14
  char v29; // si
  double v30; // xmm6_8
  int v31; // eax
  char *v32; // rcx
  char *v33; // r15
  char *i; // rsi
  char v35; // r14
  double v36; // xmm6_8
  int v37; // eax
  char *v38; // rcx
  char *v39; // r15
  char *j; // rsi
  char v41; // r14
  double v42; // xmm6_8
  int v43; // eax
  char *v44; // rcx
  char *v45; // r15
  char *k; // rsi
  char v47; // r14
  unsigned __int64 v48; // rdx
  _BYTE *v49; // rcx
  __int64 v50; // rax
  _BYTE *v51; // rsi
  char *v52; // r15
  char *v53; // rsi
  __int64 v54; // rdx
  char v55; // r14
  char *v56; // rsi
  char v57; // r14
  char *v58; // rsi
  char *m; // r15
  char v60; // r14
  __m128i v61; // xmm1
  __int128 v62; // xmm0
  __int64 v63; // rcx
  char v64; // [rsp+38h] [rbp-D0h] BYREF
  char v65; // [rsp+39h] [rbp-CFh] BYREF
  char v66; // [rsp+50h] [rbp-B8h] BYREF
  char v67; // [rsp+51h] [rbp-B7h] BYREF
  char v68; // [rsp+68h] [rbp-A0h] BYREF
  char v69; // [rsp+69h] [rbp-9Fh] BYREF
  char v70; // [rsp+80h] [rbp-88h] BYREF
  char v71; // [rsp+81h] [rbp-87h] BYREF
  char *v72; // [rsp+98h] [rbp-70h] BYREF
  __int128 v73; // [rsp+A0h] [rbp-68h]
  __int64 v74; // [rsp+B0h] [rbp-58h]
  _BYTE v75[24]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v76[24]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v77[24]; // [rsp+E8h] [rbp-20h] BYREF
  char v78; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v79[72]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v80[64]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v81[64]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v82[16]; // [rsp+1E8h] [rbp+E0h] BYREF

  switch ( *(_BYTE *)a1 )
  {
    case 0:
      *a2 = *(char **)a3;
      return a2;
    case 1:
      sub_1E5DCC23F80(a3, a2, *(unsigned int *)(a1 + 8));
      return a2;
    case 2:
      v4 = *(char **)a3;
      v5 = v79;
      LODWORD(a3) = *(_DWORD *)(a1 + 8);
      do
      {
        --v5;
        v6 = (unsigned int)a3 / 0xA;
        *v5 = (unsigned int)a3 % 0xA + 48;
        a3 = (unsigned int)a3 / 0xA;
      }
      while ( v6 );
      v7 = (_BYTE *)(v79 - v5);
      if ( v79 - v5 <= 24 )
      {
        memmove(v75, v5, v79 - v5);
        v8 = &v75[(_QWORD)v7];
        v9 = v75;
        if ( v75 == v8 )
          goto LABEL_12;
      }
      else
      {
        v8 = v76;
        v9 = v75;
      }
      do
      {
        v10 = *v9;
        v11 = *((_QWORD *)v4 + 2) + 1LL;
        if ( v11 > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64, unsigned __int64, unsigned __int64))v4)((__int64)v4, v11, a3);
        ++v9;
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v10;
        ++*((_QWORD *)v4 + 2);
      }
      while ( v9 != v8 );
      goto LABEL_12;
    case 3:
      v13 = *(_QWORD *)(a1 + 8);
      v4 = *(char **)a3;
      v14 = v13;
      if ( v13 < 0 )
      {
        v64 = 45;
        v14 = -v13;
      }
      v15 = &v64;
      if ( v13 < 0 )
        v15 = &v65;
      v16 = v80;
      do
      {
        *--v16 = v14 % 0xA + 48;
        v14 /= 0xAu;
      }
      while ( v14 );
      v17 = (_BYTE *)(v80 - v16);
      if ( &v66 - v15 >= v80 - v16 )
      {
        memmove(v15, v16, v80 - v16);
        v18 = &v17[(_QWORD)v15];
        v19 = &v64;
        if ( &v64 == v18 )
          goto LABEL_12;
      }
      else
      {
        v18 = &v66;
        v19 = &v64;
      }
      do
      {
        v20 = *v19;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++v19;
        *(_BYTE *)(*((_QWORD *)v4 + 1) + (*((_QWORD *)v4 + 2))++) = v20;
      }
      while ( v19 != v18 );
      goto LABEL_12;
    case 4:
      v4 = *(char **)a3;
      v21 = *(_QWORD *)(a1 + 8);
      v22 = v81;
      do
      {
        *--v22 = v21 % 0xA + 48;
        v21 /= 0xAu;
      }
      while ( v21 );
      v23 = (_BYTE *)(v81 - v22);
      if ( v81 - v22 <= 24 )
      {
        memmove(v76, v22, v81 - v22);
        v24 = &v76[(_QWORD)v23];
        v25 = v76;
        if ( v76 == v24 )
          goto LABEL_12;
      }
      else
      {
        v24 = v77;
        v25 = v76;
      }
      do
      {
        v26 = *v25;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++v25;
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v26;
        ++*((_QWORD *)v4 + 2);
      }
      while ( v25 != v24 );
LABEL_12:
      *a2 = v4;
      return a2;
    case 5:
      v4 = *(char **)a3;
      v27 = &dword_1E5DD243C38;
      if ( *(_BYTE *)(a1 + 8) )
        v27 = &dword_1E5DD243C40;
      for ( ; *(_BYTE *)v27; ++*((_QWORD *)v4 + 2) )
      {
        v28 = *(_BYTE *)v27;
        v27 = (int *)((char *)v27 + 1);
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v28;
      }
      goto LABEL_12;
    case 6:
      v4 = *(char **)a3;
      v29 = *(_BYTE *)(a1 + 8);
      if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)a3 + 16LL) + 1LL) > *(_QWORD *)(*(_QWORD *)a3 + 24LL) )
        (**(void (__fastcall ***)(_QWORD))v4)(*(_QWORD *)a3);
      *(_BYTE *)(*((_QWORD *)v4 + 1) + (*((_QWORD *)v4 + 2))++) = v29;
      goto LABEL_12;
    case 7:
      *(_QWORD *)&v30 = *(unsigned int *)(a1 + 8);
      v4 = *(char **)a3;
      if ( (unsigned __int16)sub_1E5DD0C58B0() != 2 )
        goto LABEL_52;
      v31 = sub_1E5DD0C58C0();
      if ( v31 )
        v66 = 45;
      v32 = &v66;
      if ( v31 )
        v32 = &v67;
      *(_WORD *)v32 = *(_WORD *)"nan";
      v33 = v32 + 3;
      v32[2] = aNan[2];
      if ( v32 + 3 == &v66 )
LABEL_52:
        v33 = *(char **)sub_1E5DCC18C90((__int64)&v72, &v66, &v68, v30);
      for ( i = &v66; i != v33; ++*((_QWORD *)v4 + 2) )
      {
        v35 = *i;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++i;
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v35;
      }
      goto LABEL_12;
    case 8:
      v36 = *(double *)(a1 + 8);
      v4 = *(char **)a3;
      if ( (unsigned __int16)sub_1E5DD0C5860() != 2 )
        goto LABEL_64;
      v37 = sub_1E5DD0C5870();
      if ( v37 )
        v68 = 45;
      v38 = &v68;
      if ( v37 )
        v38 = &v69;
      *(_WORD *)v38 = *(_WORD *)"nan";
      v39 = v38 + 3;
      v38[2] = aNan[2];
      if ( v38 + 3 == &v68 )
      {
LABEL_64:
        sub_1E5DCC1E3B0((__int64)&v72, &v68, &v70, v36);
        v39 = v72;
      }
      for ( j = &v68; j != v39; ++*((_QWORD *)v4 + 2) )
      {
        v41 = *j;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++j;
        *(_BYTE *)(*((_QWORD *)v4 + 1) + *((_QWORD *)v4 + 2)) = v41;
      }
      goto LABEL_12;
    case 9:
      v42 = *(double *)(a1 + 8);
      v4 = *(char **)a3;
      if ( (unsigned __int16)sub_1E5DD0C58D0() != 2 )
        goto LABEL_76;
      v43 = sub_1E5DD0C5870();
      if ( v43 )
        v70 = 45;
      v44 = &v70;
      if ( v43 )
        v44 = &v71;
      *(_WORD *)v44 = *(_WORD *)"nan";
      v45 = v44 + 3;
      v44[2] = aNan[2];
      if ( v44 + 3 == &v70 )
      {
LABEL_76:
        sub_1E5DCC1E3B0((__int64)&v72, &v70, (char *)&v72, v42);
        v45 = v72;
      }
      for ( k = &v70; k != v45; ++*((_QWORD *)v4 + 2) )
      {
        v47 = *k;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++k;
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v47;
      }
      goto LABEL_12;
    case 0xA:
      v48 = *(_QWORD *)(a1 + 8);
      v49 = v82;
      v4 = *(char **)a3;
      do
      {
        --v49;
        v50 = v48 & 0xF;
        v48 >>= 4;
        *v49 = a0123456789abcd[v50];
      }
      while ( v48 );
      v51 = (_BYTE *)(v82 - v49);
      if ( v82 - v49 <= 24 )
      {
        memmove(v77, v49, v82 - v49);
        v52 = &v77[(_QWORD)v51];
      }
      else
      {
        v52 = &v78;
      }
      if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
        (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
      *(_BYTE *)(*((_QWORD *)v4 + 1) + (*((_QWORD *)v4 + 2))++) = 48;
      if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
        (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
      v53 = v77;
      *(_BYTE *)(*((_QWORD *)v4 + 1) + *((_QWORD *)v4 + 2)) = 120;
      v54 = *((_QWORD *)v4 + 2) + 1LL;
      for ( *((_QWORD *)v4 + 2) = v54; v53 != v52; v54 = *((_QWORD *)v4 + 2) )
      {
        v55 = *v53;
        if ( (unsigned __int64)(v54 + 1) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++v53;
        *(_BYTE *)(*((_QWORD *)v4 + 1) + (*((_QWORD *)v4 + 2))++) = v55;
      }
      goto LABEL_12;
    case 0xB:
      v56 = *(char **)(a1 + 8);
      v4 = *(char **)a3;
      if ( !v56 )
        sub_1E5DCC17520((__int64)"String pointer is null.");
      for ( ; *v56; ++*((_QWORD *)v4 + 2) )
      {
        v57 = *v56++;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v57;
      }
      goto LABEL_12;
    case 0xC:
      v58 = *(char **)(a1 + 8);
      v4 = *(char **)a3;
      for ( m = &v58[*(_QWORD *)(a1 + 16)]; v58 != m; ++*((_QWORD *)v4 + 2) )
      {
        v60 = *v58;
        if ( (unsigned __int64)(*((_QWORD *)v4 + 2) + 1LL) > *((_QWORD *)v4 + 3) )
          (**(void (__fastcall ***)(__int64))v4)((__int64)v4);
        ++v58;
        *(_BYTE *)(*((_QWORD *)v4 + 2) + *((_QWORD *)v4 + 1)) = v60;
      }
      goto LABEL_12;
    case 0xD:
      v61 = *(__m128i *)(a1 + 8);
      v62 = *(_OWORD *)(a3 + 8);
      v63 = *(_QWORD *)(a3 + 32);
      v72 = *(char **)a3;
      v74 = *(_QWORD *)(a3 + 24);
      v73 = v62;
      ((void (__fastcall *)(__int64, char **, __int64))_mm_srli_si128(v61, 8).m128i_i64[0])(v63, &v72, v61.m128i_i64[0]);
      *a2 = v72;
      return a2;
    default:
      invalid_parameter_noinfo_noreturn();
  }
}

