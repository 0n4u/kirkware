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
  void **v25; // r12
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
  void **v41; // rax
  void **v42; // rax
  unsigned __int64 v43; // rdi
  __int64 v44; // rcx
  unsigned __int64 v45; // rcx
  _QWORD *v46; // r15
  __int64 v47; // r14
  size_t v48; // r8
  void *v49; // rcx
  __int16 v50; // ax
  unsigned __int64 v51; // rdi
  __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  void *v54; // rdi
  __m128i *v55; // rax
  unsigned int v56; // eax
  unsigned int v57; // ecx
  void *v58; // rcx
  unsigned int v59; // eax
  unsigned int v60; // eax
  bool v61; // zf
  int *v62; // rdx
  int *v63; // r15
  int *v64; // rsi
  int *v65; // rdi
  char *v66; // r14
  int *v67; // rdx
  int *k; // r8
  int *v69; // rcx
  _WORD *v70; // rax
  void *v71; // rcx
  int *m; // r8
  void *v74; // rcx
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v76; // [rsp+40h] [rbp-C0h]
  int *v77; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v78[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v79; // [rsp+68h] [rbp-98h]
  unsigned __int64 v80; // [rsp+70h] [rbp-90h]
  int *v81; // [rsp+78h] [rbp-88h]
  __m128i v82; // [rsp+80h] [rbp-80h] BYREF
  __m128i v83; // [rsp+90h] [rbp-70h]
  __m128i *v84; // [rsp+A0h] [rbp-60h]
  __int128 v85; // [rsp+A8h] [rbp-58h]
  __int128 v86; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v87; // [rsp+C8h] [rbp-38h]
  _QWORD v88[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v89; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v90; // [rsp+F0h] [rbp-10h]
  int *v91; // [rsp+100h] [rbp+0h]
  int *v92; // [rsp+108h] [rbp+8h]
  _OWORD v93[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 *v94; // [rsp+130h] [rbp+30h]
  char v97; // [rsp+1A8h] [rbp+A8h]

  v5 = (__m128i *)a1;
  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = &off_1E5DD2FAA68;
  v82 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
  v83 = si128;
  v82.m128i_i16[0] = 0;
  v7 = sub_1E5DCC7CB20(&v82, a2);
  if ( !v7 )
  {
    *v5 = v82;
    v5[1] = v83;
    return v5;
  }
  if ( v7 > 0x40 )
  {
    if ( v7 == 123 )
      goto LABEL_15;
    v8 = v7 == 267;
  }
  else
  {
    if ( v7 == 64 || v7 == 2 || v7 == 3 )
      goto LABEL_15;
    v8 = v7 == 53;
  }
  if ( !v8 )
  {
    LODWORD(v85) = v7;
    *((_QWORD *)&v85 + 1) = &off_1E5DD2FAA68;
    *(_OWORD *)a3 = v85;
    v5[1] = 0;
    *v5 = 0;
    v5[1].m128i_i64[0] = 0;
    v5[1].m128i_i64[1] = 7;
    v5->m128i_i16[0] = 0;
    if ( v83.m128i_i64[1] > 7uLL )
    {
      v9 = (void *)v82.m128i_i64[0];
      if ( (unsigned __int64)(2 * v83.m128i_i64[1] + 2) >= 0x1000 )
      {
        v9 = *(void **)(v82.m128i_i64[0] - 8);
        if ( (unsigned __int64)(v82.m128i_i64[0] - (_QWORD)v9 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v9);
    }
    return v5;
  }
LABEL_15:
  sub_1E5DCC7AE70((__int64)a2, (__int64)v88);
  v10 = (int *)v88;
  if ( v90 > 7 )
    v10 = (int *)v88[0];
  v11 = (char *)v10 + 2 * v89;
  for ( i = sub_1E5DCC7A4E0(v10, v11); i != (int *)v11; i = (int *)((char *)i + 2) )
  {
    if ( *(_WORD *)i != 92 && *(_WORD *)i != 47 )
      break;
  }
  *(_OWORD *)Src = 0;
  v76 = 0u;
  sub_1E5DCC86CD0(Src, v10, ((char *)i - (char *)v10) >> 1);
  v13 = (int *)v88;
  if ( v90 > 7 )
    v13 = (int *)v88[0];
  v14 = (char *)v13 + 2 * v89;
  for ( j = sub_1E5DCC7A4E0(v13, v14); j != (int *)v14; j = (int *)((char *)j + 2) )
  {
    if ( *(_WORD *)j != 92 && *(_WORD *)j != 47 )
      break;
  }
  v86 = 0;
  v87 = 0u;
  sub_1E5DCC86CD0(&v86, j, (v14 - (char *)j) >> 1);
  v97 = 1;
  sub_1E5DCC7BA10((int *)&v86, (__int64)&v77);
  v16 = &v86;
  if ( v87.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v86;
  v17 = (int *)((char *)v16 + 2 * v87.m128i_i64[0]);
  v92 = v17;
  v93[0] = 0;
  v93[1] = si128;
  LOWORD(v93[0]) = 0;
  v94 = &v86;
  if ( v77 == v17 )
  {
LABEL_135:
    sub_1E5DCC877E0(v93);
    sub_1E5DCC877E0(v78);
    *v5 = *(__m128i *)Src;
    v5[1] = v76;
    v76 = si128;
    LOWORD(Src[0]) = 0;
    sub_1E5DCC877E0(&v86);
    if ( v76.m128i_i64[1] > 7uLL )
    {
      v71 = Src[0];
      if ( (unsigned __int64)(2 * v76.m128i_i64[1] + 2) >= 0x1000 )
      {
        v71 = *((void **)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v71 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v71);
    }
    v76 = si128;
    LOWORD(Src[0]) = 0;
    sub_1E5DCC877E0(v88);
    sub_1E5DCC877E0(&v82);
    return v5;
  }
  while ( 1 )
  {
    v18 = (int *)v78;
    v19 = (_QWORD *)v78[0];
    v20 = v80;
    if ( v80 > 7 )
      v18 = (int *)v78[0];
    v21 = 2 * v79;
    v22 = (2 * v79) >> 1;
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
        v37 = v78;
        if ( v20 > 7 )
          v37 = v19;
        goto LABEL_45;
      }
    }
    v24 = (__m128i *)Src;
    v25 = (void **)Src[0];
    v26 = v76.m128i_u64[1];
    if ( v76.m128i_i64[1] > 7uLL )
      v24 = (__m128i *)Src[0];
    v27 = v76.m128i_i64[0];
    *(_QWORD *)&v85 = (char *)v24 + 2 * v76.m128i_i64[0];
    v28 = (int *)v78;
    if ( v80 > 7 )
      v28 = (int *)v78[0];
    v84 = (__m128i *)v28;
    v29 = (char *)v28 + v21;
    v91 = (int *)v29;
    v30 = sub_1E5DCC7A4E0(v24->m128i_i32, &v24->m128i_i8[2 * v76.m128i_i64[0]]);
    v31 = v29;
    v32 = v84;
    v33 = sub_1E5DCC7A4E0(v84->m128i_i32, v31);
    v84 = (__m128i *)v33;
    if ( v32 != (const __m128i *)v33 )
    {
      if ( (unsigned int)sub_1E5DCC7A5F0(v24, (__int64)v30, v32, (__int64)v33) )
      {
        v37 = v78;
        if ( v80 > 7 )
          v37 = (_QWORD *)v78[0];
LABEL_45:
        sub_1E5DCC854D0(Src, v37);
        goto LABEL_89;
      }
      v26 = v76.m128i_u64[1];
      v27 = v76.m128i_i64[0];
      v25 = (void **)Src[0];
      v33 = (int *)v84;
    }
    v38 = v91;
    if ( v33 != v91 )
    {
      v39 = *(_WORD *)v33;
      if ( v39 == 92 || v39 == 47 )
      {
        v40 = ((char *)v30 - (char *)v24) >> 1;
        if ( v27 < v40 )
          unknown_libname_68(v35, v34, v36);
        v76.m128i_i64[0] = v40;
        v41 = Src;
        if ( v26 > 7 )
          v41 = v25;
        *((_WORD *)v41 + v40) = 0;
        goto LABEL_88;
      }
    }
    if ( v30 != (int *)v85 )
    {
      v50 = *(_WORD *)(v85 - 2);
      if ( v50 == 92 || v50 == 47 )
        goto LABEL_88;
      if ( v27 < v26 )
      {
LABEL_61:
        v76.m128i_i64[0] = v27 + 1;
        v42 = Src;
        if ( v26 > 7 )
          v42 = v25;
        *(_DWORD *)((char *)v42 + 2 * v27) = 92;
        goto LABEL_88;
      }
      if ( v27 == 0x7FFFFFFFFFFFFFFELL )
LABEL_159:
        sub_1E5DCC05CE0();
      v51 = (v27 + 1) | 7;
      if ( v51 <= 0x7FFFFFFFFFFFFFFELL )
      {
        v53 = v26 >> 1;
        if ( v26 <= 0x7FFFFFFFFFFFFFFELL - (v26 >> 1) )
        {
          if ( v51 < v26 + v53 )
            v51 = v26 + v53;
          v52 = v51 + 1;
          if ( v51 + 1 > 0x7FFFFFFFFFFFFFFFLL )
LABEL_158:
            __scrt_throw_std_bad_alloc();
        }
        else
        {
          v51 = 0x7FFFFFFFFFFFFFFELL;
          v52 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v51 = 0x7FFFFFFFFFFFFFFELL;
        v52 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v46 = sub_1E5DCC108E0(2 * v52);
      v76.m128i_i64[0] = v27 + 1;
      v76.m128i_i64[1] = v51;
      v47 = 2 * v27;
      v48 = v47;
      v49 = v46;
      if ( v26 <= 7 )
      {
LABEL_87:
        memcpy(v49, Src, v48);
        *(_DWORD *)((char *)v46 + v47) = 92;
        Src[0] = v46;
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
      v76.m128i_i64[0] = v27 + 1;
      v76.m128i_i64[1] = v43;
      v47 = 2 * v27;
      v48 = v47;
      v49 = v46;
      if ( v26 <= 7 )
        goto LABEL_87;
LABEL_86:
      v54 = Src[0];
      memcpy(v49, Src[0], v48);
      *(_DWORD *)((char *)v46 + v47) = 92;
      unknown_libname_86(Src, v54, v26);
      Src[0] = v46;
    }
LABEL_88:
    sub_1E5DCC855F0(Src, v84, ((char *)v38 - (char *)v84) >> 1);
LABEL_89:
    if ( !v97 )
      goto LABEL_107;
    v83.m128i_i64[0] = 0;
    v55 = &v82;
    if ( v83.m128i_i64[1] > 7uLL )
      v55 = (__m128i *)v82.m128i_i64[0];
    v55->m128i_i16[0] = 0;
    v56 = sub_1E5DCC7CB20(&v82, Src);
    v57 = v56;
    if ( v56 )
      break;
    if ( v76.m128i_i64[1] > 7uLL )
    {
      v58 = Src[0];
      if ( (unsigned __int64)(2 * v76.m128i_i64[1] + 2) >= 0x1000 )
      {
        v58 = *((void **)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v58 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v58);
    }
    *(__m128i *)Src = v82;
    v76 = v83;
    v83 = si128;
    v82.m128i_i16[0] = 0;
LABEL_107:
    v62 = v81;
    v63 = v81;
    if ( *((_QWORD *)v81 + 3) > 7u )
      v62 = *(int **)v81;
    v64 = (int *)((char *)v62 + 2 * *((_QWORD *)v81 + 2));
    if ( v62 == v77 )
    {
      v65 = (int *)((char *)v77 + 2 * v79);
      v77 = v65;
      if ( *((_QWORD *)v81 + 3) > 7u )
        v63 = *(int **)v81;
      v66 = (char *)v63 + 2 * *((_QWORD *)v81 + 2);
      v67 = sub_1E5DCC7A4E0(v63, v66);
      for ( k = v67; k != (int *)v66; k = (int *)((char *)k + 2) )
      {
        if ( *(_WORD *)k != 92 && *(_WORD *)k != 47 )
          break;
      }
      if ( v63 != v67 && v67 != k )
      {
        sub_1E5DCC854D0(v78, v67);
LABEL_132:
        v69 = v77;
        goto LABEL_133;
      }
LABEL_124:
      if ( v65 == v64 )
      {
LABEL_129:
        v70 = v78;
        v79 = 0;
        if ( v80 > 7 )
          v70 = (_WORD *)v78[0];
        *v70 = 0;
      }
      else
      {
        while ( *(_WORD *)v65 == 92 || *(_WORD *)v65 == 47 )
        {
          v65 = (int *)((char *)v65 + 2);
          v77 = v65;
          if ( v65 == v64 )
          {
            v77 = (int *)((char *)v65 - 2);
            goto LABEL_129;
          }
        }
        for ( m = v65; m != v64; m = (int *)((char *)m + 2) )
        {
          if ( *(_WORD *)m == 92 )
            break;
          if ( *(_WORD *)m == 47 )
            break;
        }
        sub_1E5DCC854D0(v78, v65);
      }
      goto LABEL_132;
    }
    if ( *(_WORD *)v77 != 92 && *(_WORD *)v77 != 47 || v79 )
    {
      v65 = (int *)((char *)v77 + 2 * v79);
      v77 = v65;
      goto LABEL_124;
    }
    v69 = (int *)((char *)v77 + 2);
    v77 = (int *)((char *)v77 + 2);
LABEL_133:
    if ( v69 == v17 )
    {
      v5 = (__m128i *)a1;
      goto LABEL_135;
    }
  }
  if ( v56 <= 0x40 )
  {
    if ( v56 != 64 )
    {
      v59 = v56 - 2;
      if ( v59 )
      {
        v60 = v59 - 1;
        if ( v60 )
        {
          v61 = v60 == 50;
          goto LABEL_105;
        }
      }
    }
    goto LABEL_106;
  }
  if ( v56 == 123 )
    goto LABEL_106;
  v61 = v56 == 267;
LABEL_105:
  if ( v61 )
  {
LABEL_106:
    v97 = 0;
    goto LABEL_107;
  }
  LODWORD(v85) = v57;
  *((_QWORD *)&v85 + 1) = &off_1E5DD2FAA68;
  *(_OWORD *)a3 = v85;
  v5 = (__m128i *)a1;
  *(_OWORD *)(a1 + 16) = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  sub_1E5DCC877E0(v78);
  if ( v87.m128i_i64[1] > 7uLL )
  {
    v74 = (void *)v86;
    if ( (unsigned __int64)(2 * v87.m128i_i64[1] + 2) >= 0x1000 )
    {
      v74 = *(void **)(v86 - 8);
      if ( (unsigned __int64)(v86 - (_QWORD)v74 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v74);
  }
  v87 = si128;
  LOWORD(v86) = 0;
  if ( v76.m128i_i64[1] > 7uLL )
    unknown_libname_86(Src, Src[0], v76.m128i_i64[1]);
  v76 = si128;
  LOWORD(Src[0]) = 0;
  sub_1E5DCC877E0(v88);
  if ( v83.m128i_i64[1] > 7uLL )
    unknown_libname_86(&v82, v82.m128i_i64[0], v83.m128i_i64[1]);
  return v5;
}

