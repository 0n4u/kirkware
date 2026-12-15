// RVA 0x7D7D0  EA 0x1E5DCC7D7D0  size 2635
// name sub_1E5DCC7D7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__m128i *__fastcall sub_1E5DCC7D7D0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __m128i *v5; // rsi
  __m128i si128; // xmm6
  unsigned int v7; // eax
  bool v8; // zf
  void *v9; // rcx
  int *v10; // rdi
  char *v11; // rbx
  int *i; // rax
  int *v13; // rcx
  char *v14; // rbx
  int *j; // rax
  __int128 *v16; // rcx
  int *v17; // rbx
  int *v18; // rdi
  _QWORD *v19; // rsi
  unsigned __int64 v20; // r14
  __int64 v21; // r13
  __int64 v22; // rcx
  __int16 v23; // ax
  __m128i *v24; // r15
  __m128i *v25; // r12
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r14
  int *v28; // rax
  char *v29; // r13
  int *v30; // rdi
  char *v31; // rdx
  const __m128i *v32; // r13
  int *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  _QWORD *v37; // rdx
  int *v38; // r13
  __int16 v39; // ax
  unsigned __int64 v40; // rdi
  __m128i *v41; // rax
  __m128i *v42; // rax
  unsigned __int64 v43; // rdi
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // r15
  __int64 v47; // r14
  __int64 v48; // r8
  unsigned __int64 v49; // rcx
  __int16 v50; // ax
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // rcx
  __int64 v53; // rdi
  __m128i *v54; // rax
  unsigned int v55; // eax
  unsigned int v56; // ecx
  void *v57; // rcx
  unsigned int v58; // eax
  unsigned int v59; // eax
  bool v60; // zf
  int *v61; // rdx
  int *v62; // r15
  int *v63; // rsi
  int *v64; // rdi
  char *v65; // r14
  int *v66; // rdx
  int *k; // r8
  int *v68; // rcx
  _WORD *v69; // rax
  void *v70; // rcx
  int *m; // r8
  void *v73; // rcx
  __m128i v74; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v75; // [rsp+40h] [rbp-C0h]
  int *v76; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v77[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+68h] [rbp-98h]
  unsigned __int64 v79; // [rsp+70h] [rbp-90h]
  int *v80; // [rsp+78h] [rbp-88h]
  __m128i v81; // [rsp+80h] [rbp-80h] BYREF
  __m128i v82; // [rsp+90h] [rbp-70h]
  __m128i *v83; // [rsp+A0h] [rbp-60h]
  __int128 v84; // [rsp+A8h] [rbp-58h]
  __int128 v85; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v86; // [rsp+C8h] [rbp-38h]
  _QWORD v87[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v88; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v89; // [rsp+F0h] [rbp-10h]
  int *v90; // [rsp+100h] [rbp+0h]
  int *v91; // [rsp+108h] [rbp+8h]
  _OWORD v92[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 *v93; // [rsp+130h] [rbp+30h]
  char v96; // [rsp+1A8h] [rbp+A8h]

  v5 = (__m128i *)a1;
  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = &off_1E5DD2FAA68;
  v81 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  v82 = si128;
  v81.m128i_i16[0] = 0;
  v7 = sub_1E5DCC7CB20(&v81, a2);
  if ( !v7 )
  {
    *v5 = v81;
    v5[1] = v82;
    return v5;
  }
  if ( v7 > 0x40 )
  {
    if ( v7 != 123 )
    {
      v8 = v7 == 267;
LABEL_10:
      if ( !v8 )
      {
        LODWORD(v84) = v7;
        *((_QWORD *)&v84 + 1) = &off_1E5DD2FAA68;
        *(_OWORD *)a3 = v84;
        v5[1] = 0;
        *v5 = 0;
        v5[1].m128i_i64[0] = 0;
        v5[1].m128i_i64[1] = 7;
        v5->m128i_i16[0] = 0;
        if ( v82.m128i_i64[1] <= 7uLL )
          return v5;
        v9 = (void *)v81.m128i_i64[0];
        if ( (unsigned __int64)(2 * v82.m128i_i64[1] + 2) < 0x1000
          || (v9 = *(void **)(v81.m128i_i64[0] - 8), (unsigned __int64)(v81.m128i_i64[0] - (_QWORD)v9 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v9);
          return v5;
        }
        goto LABEL_155;
      }
    }
  }
  else if ( v7 != 64 && v7 != 2 && v7 != 3 )
  {
    v8 = v7 == 53;
    goto LABEL_10;
  }
  sub_1E5DCC7AE70((__int64)a2, (__int64)v87);
  v10 = (int *)v87;
  if ( v89 > 7 )
    v10 = (int *)v87[0];
  v11 = (char *)v10 + 2 * v88;
  for ( i = sub_1E5DCC7A4E0(v10, v11); i != (int *)v11; i = (int *)((char *)i + 2) )
  {
    if ( *(_WORD *)i != 92 && *(_WORD *)i != 47 )
      break;
  }
  v74 = 0;
  v75 = 0u;
  sub_1E5DCC86CD0(&v74, v10, ((char *)i - (char *)v10) >> 1);
  v13 = (int *)v87;
  if ( v89 > 7 )
    v13 = (int *)v87[0];
  v14 = (char *)v13 + 2 * v88;
  for ( j = sub_1E5DCC7A4E0(v13, v14); j != (int *)v14; j = (int *)((char *)j + 2) )
  {
    if ( *(_WORD *)j != 92 && *(_WORD *)j != 47 )
      break;
  }
  v85 = 0;
  v86 = 0u;
  sub_1E5DCC86CD0(&v85, j, (v14 - (char *)j) >> 1);
  v96 = 1;
  sub_1E5DCC7BA10((int *)&v85, (__int64)&v76);
  v16 = &v85;
  if ( v86.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v85;
  v17 = (int *)((char *)v16 + 2 * v86.m128i_i64[0]);
  v91 = v17;
  v92[0] = 0;
  v92[1] = si128;
  LOWORD(v92[0]) = 0;
  v93 = &v85;
  if ( v76 == v17 )
  {
LABEL_135:
    sub_1E5DCC877E0(v92);
    sub_1E5DCC877E0(v77);
    *v5 = v74;
    v5[1] = v75;
    v75 = si128;
    v74.m128i_i16[0] = 0;
    sub_1E5DCC877E0(&v85);
    if ( v75.m128i_i64[1] > 7uLL )
    {
      v70 = (void *)v74.m128i_i64[0];
      if ( (unsigned __int64)(2 * v75.m128i_i64[1] + 2) >= 0x1000 )
      {
        v70 = *(void **)(v74.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v74.m128i_i64[0] - (_QWORD)v70 - 8) > 0x1F )
          goto LABEL_156;
      }
      sub_1E5DD09C290(v70);
    }
    v75 = si128;
    v74.m128i_i16[0] = 0;
    sub_1E5DCC877E0(v87);
    sub_1E5DCC877E0(&v81);
    return v5;
  }
  while ( 1 )
  {
    v18 = (int *)v77;
    v19 = (_QWORD *)v77[0];
    v20 = v79;
    if ( v79 > 7 )
      v18 = (int *)v77[0];
    v21 = 2 * v78;
    v22 = (2 * v78) >> 1;
    if ( v22 < 2 || (*v18 & 0xFFFFFFDF) - 3801153 >= 0x1A )
    {
      if ( v18 != sub_1E5DCC7A4E0(v18, (char *)v18 + v21) )
        goto LABEL_47;
    }
    else if ( v22 >= 3 )
    {
      v23 = *((_WORD *)v18 + 2);
      if ( v23 == 92 || v23 == 47 )
      {
LABEL_47:
        v37 = v77;
        if ( v20 > 7 )
          v37 = v19;
        goto LABEL_45;
      }
    }
    v24 = &v74;
    v25 = (__m128i *)v74.m128i_i64[0];
    v26 = v75.m128i_u64[1];
    if ( v75.m128i_i64[1] > 7uLL )
      v24 = (__m128i *)v74.m128i_i64[0];
    v27 = v75.m128i_i64[0];
    *(_QWORD *)&v84 = (char *)v24 + 2 * v75.m128i_i64[0];
    v28 = (int *)v77;
    if ( v79 > 7 )
      v28 = (int *)v77[0];
    v83 = (__m128i *)v28;
    v29 = (char *)v28 + v21;
    v90 = (int *)v29;
    v30 = sub_1E5DCC7A4E0(v24->m128i_i32, &v24->m128i_i8[2 * v75.m128i_i64[0]]);
    v31 = v29;
    v32 = v83;
    v33 = sub_1E5DCC7A4E0(v83->m128i_i32, v31);
    v83 = (__m128i *)v33;
    if ( v32 != (const __m128i *)v33 )
    {
      if ( (unsigned int)sub_1E5DCC7A5F0(v24, (__int64)v30, v32, (__int64)v33) )
      {
        v37 = v77;
        if ( v79 > 7 )
          v37 = (_QWORD *)v77[0];
LABEL_45:
        sub_1E5DCC854D0(&v74, v37, v78);
        goto LABEL_89;
      }
      v26 = v75.m128i_u64[1];
      v27 = v75.m128i_i64[0];
      v25 = (__m128i *)v74.m128i_i64[0];
      v33 = (int *)v83;
    }
    v38 = v90;
    if ( v33 != v90 )
    {
      v39 = *(_WORD *)v33;
      if ( v39 == 92 || v39 == 47 )
      {
        v40 = ((char *)v30 - (char *)v24) >> 1;
        if ( v27 < v40 )
          goto LABEL_157;
        v75.m128i_i64[0] = v40;
        v41 = &v74;
        if ( v26 > 7 )
          v41 = v25;
        v41->m128i_i16[v40] = 0;
        goto LABEL_88;
      }
    }
    if ( v30 != (int *)v84 )
    {
      v50 = *(_WORD *)(v84 - 2);
      if ( v50 == 92 || v50 == 47 )
        goto LABEL_88;
      if ( v27 < v26 )
      {
LABEL_61:
        v75.m128i_i64[0] = v27 + 1;
        v42 = &v74;
        if ( v26 > 7 )
          v42 = v25;
        *(__int32 *)((char *)v42->m128i_i32 + 2 * v27) = 92;
        goto LABEL_88;
      }
      if ( v27 == 0x7FFFFFFFFFFFFFFELL )
LABEL_159:
        sub_1E5DCC05CE0();
      v51 = (v27 + 1) | 7;
      if ( v51 <= 0x7FFFFFFFFFFFFFFELL )
      {
        v52 = v26 >> 1;
        if ( v26 <= 0x7FFFFFFFFFFFFFFELL - (v26 >> 1) )
        {
          if ( v51 < v26 + v52 )
            v51 = v26 + v52;
          v44 = v51 + 1;
          if ( v51 + 1 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_158:
            sub_1E5DCC05B10(v44, 0x7FFFFFFFFFFFFFFELL);
        }
        else
        {
          v51 = 0x7FFFFFFFFFFFFFFELL;
          v44 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v51 = 0x7FFFFFFFFFFFFFFELL;
        v44 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v46 = sub_1E5DCC108E0(2 * v44);
      v75.m128i_i64[0] = v27 + 1;
      v75.m128i_i64[1] = v51;
      v47 = 2 * v27;
      v48 = v47;
      v49 = v46;
      if ( v26 <= 7 )
      {
LABEL_87:
        sub_1E5DD16B4D0(v49, &v74, v48);
        *(_DWORD *)(v46 + v47) = 92;
        v74.m128i_i64[0] = v46;
        goto LABEL_88;
      }
      goto LABEL_86;
    }
    if ( (__int64)(((char *)v30 - (char *)v24) & 0xFFFFFFFFFFFFFFFEuLL) >= 6 )
    {
      if ( v27 < v26 )
        goto LABEL_61;
      if ( v27 == 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_159;
      v43 = (v27 + 1) | 7;
      if ( v43 <= 0x7FFFFFFFFFFFFFFELL )
      {
        v45 = v26 >> 1;
        if ( v26 <= 0x7FFFFFFFFFFFFFFELL - (v26 >> 1) )
        {
          if ( v43 < v45 + v26 )
            v43 = v45 + v26;
          v44 = v43 + 1;
          if ( v43 + 1 > 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_158;
        }
        else
        {
          v43 = 0x7FFFFFFFFFFFFFFELL;
          v44 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v43 = 0x7FFFFFFFFFFFFFFELL;
        v44 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v46 = sub_1E5DCC108E0(2 * v44);
      v75.m128i_i64[0] = v27 + 1;
      v75.m128i_i64[1] = v43;
      v47 = 2 * v27;
      v48 = v47;
      v49 = v46;
      if ( v26 <= 7 )
        goto LABEL_87;
LABEL_86:
      v53 = v74.m128i_i64[0];
      sub_1E5DD16B4D0(v49, v74.m128i_i64[0], v48);
      *(_DWORD *)(v46 + v47) = 92;
      sub_1E5DCC88D00(&v74, v53, v26);
      v74.m128i_i64[0] = v46;
    }
LABEL_88:
    sub_1E5DCC855F0(&v74, v83, ((char *)v38 - (char *)v83) >> 1);
LABEL_89:
    if ( !v96 )
      goto LABEL_107;
    v82.m128i_i64[0] = 0;
    v54 = &v81;
    if ( v82.m128i_i64[1] > 7uLL )
      v54 = (__m128i *)v81.m128i_i64[0];
    v54->m128i_i16[0] = 0;
    v55 = sub_1E5DCC7CB20(&v81, &v74);
    v56 = v55;
    if ( v55 )
      break;
    if ( v75.m128i_i64[1] > 7uLL )
    {
      v57 = (void *)v74.m128i_i64[0];
      if ( (unsigned __int64)(2 * v75.m128i_i64[1] + 2) >= 0x1000 )
      {
        v57 = *(void **)(v74.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v74.m128i_i64[0] - (_QWORD)v57 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCC7E21ALL);
        }
      }
      sub_1E5DD09C290(v57);
    }
    v74 = v81;
    v75 = v82;
    v82 = si128;
    v81.m128i_i16[0] = 0;
LABEL_107:
    v61 = v80;
    v62 = v80;
    if ( *((_QWORD *)v80 + 3) > 7u )
      v61 = *(int **)v80;
    v63 = (int *)((char *)v61 + 2 * *((_QWORD *)v80 + 2));
    if ( v61 == v76 )
    {
      v64 = (int *)((char *)v76 + 2 * v78);
      v76 = v64;
      if ( *((_QWORD *)v80 + 3) > 7u )
        v62 = *(int **)v80;
      v65 = (char *)v62 + 2 * *((_QWORD *)v80 + 2);
      v66 = sub_1E5DCC7A4E0(v62, v65);
      for ( k = v66; k != (int *)v65; k = (int *)((char *)k + 2) )
      {
        if ( *(_WORD *)k != 92 && *(_WORD *)k != 47 )
          break;
      }
      if ( v62 != v66 && v66 != k )
      {
        sub_1E5DCC854D0(v77, v66, ((char *)k - (char *)v66) >> 1);
LABEL_132:
        v68 = v76;
        goto LABEL_133;
      }
LABEL_124:
      if ( v64 == v63 )
      {
LABEL_129:
        v69 = v77;
        v78 = 0;
        if ( v79 > 7 )
          v69 = (_WORD *)v77[0];
        *v69 = 0;
      }
      else
      {
        while ( *(_WORD *)v64 == 92 || *(_WORD *)v64 == 47 )
        {
          v64 = (int *)((char *)v64 + 2);
          v76 = v64;
          if ( v64 == v63 )
          {
            v76 = (int *)((char *)v64 - 2);
            goto LABEL_129;
          }
        }
        for ( m = v64; m != v63; m = (int *)((char *)m + 2) )
        {
          if ( *(_WORD *)m == 92 )
            break;
          if ( *(_WORD *)m == 47 )
            break;
        }
        sub_1E5DCC854D0(v77, v64, ((char *)m - (char *)v64) >> 1);
      }
      goto LABEL_132;
    }
    if ( *(_WORD *)v76 != 92 && *(_WORD *)v76 != 47 || v78 )
    {
      v64 = (int *)((char *)v76 + 2 * v78);
      v76 = v64;
      goto LABEL_124;
    }
    v68 = (int *)((char *)v76 + 2);
    v76 = (int *)((char *)v76 + 2);
LABEL_133:
    if ( v68 == v17 )
    {
      v5 = (__m128i *)a1;
      goto LABEL_135;
    }
  }
  if ( v55 <= 0x40 )
  {
    if ( v55 != 64 )
    {
      v58 = v55 - 2;
      if ( v58 )
      {
        v59 = v58 - 1;
        if ( v59 )
        {
          v60 = v59 == 50;
          goto LABEL_105;
        }
      }
    }
    goto LABEL_106;
  }
  if ( v55 == 123 )
    goto LABEL_106;
  v60 = v55 == 267;
LABEL_105:
  if ( v60 )
  {
LABEL_106:
    v96 = 0;
    goto LABEL_107;
  }
  LODWORD(v84) = v56;
  *((_QWORD *)&v84 + 1) = &off_1E5DD2FAA68;
  *(_OWORD *)a3 = v84;
  v5 = (__m128i *)a1;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  sub_1E5DCC877E0(v77);
  if ( v86.m128i_i64[1] <= 7uLL )
    goto LABEL_150;
  v73 = (void *)v85;
  if ( (unsigned __int64)(2 * v86.m128i_i64[1] + 2) >= 0x1000 )
  {
    v73 = *(void **)(v85 - 8);
    if ( (unsigned __int64)(v85 - (_QWORD)v73 - 8) > 0x1F )
    {
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_155:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_156:
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_157:
      sub_1E5DCC20E30(v35, v34, v36);
    }
  }
  sub_1E5DD09C290(v73);
LABEL_150:
  v86 = si128;
  LOWORD(v85) = 0;
  if ( v75.m128i_i64[1] > 7uLL )
    sub_1E5DCC88D00(&v74, v74.m128i_i64[0], v75.m128i_i64[1]);
  v75 = si128;
  v74.m128i_i16[0] = 0;
  sub_1E5DCC877E0(v87);
  if ( v82.m128i_i64[1] > 7uLL )
    sub_1E5DCC88D00(&v81, v81.m128i_i64[0], v82.m128i_i64[1]);
  return v5;
}

