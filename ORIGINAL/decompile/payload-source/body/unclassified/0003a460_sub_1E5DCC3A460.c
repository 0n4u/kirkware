// RVA 0x3a460  size 1952 B  kind function
// class -
// symbol sub_1E5DCC3A460  category unclassified
// body is Hex-Rays output, unmodified: 0003a460.c
// RVA 0x3A460  EA 0x1E5DCC3A460  size 1952
// name sub_1E5DCC3A460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC3A460(
        int a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        unsigned __int64 a7,
        char a8,
        ...)
{
  size_t v9; // rdi
  __int64 v10; // r8
  const char *v11; // rdx
  __int64 v12; // r12
  size_t v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r15
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  const void **v17; // r9
  __int64 v18; // r14
  __int64 v19; // rbx
  void (__fastcall ***v20)(_QWORD, __int64); // rax
  __int64 v21; // r8
  char v22; // r13
  char v23; // al
  const void **v24; // rcx
  char *v25; // r15
  char v26; // al
  __int64 v27; // rdx
  size_t v28; // rdi
  unsigned __int64 v29; // r14
  const void **v30; // rbx
  char *v31; // rbx
  unsigned __int64 v32; // rbx
  unsigned __int64 v33; // rcx
  char *v34; // r12
  size_t v35; // rdi
  char *v36; // r13
  char *v37; // rbx
  size_t v38; // r12
  __int64 v39; // rdi
  __int64 v40; // rdi
  int v41; // eax
  __int128 v42; // xmm0
  __int64 v43; // rbx
  int *v44; // rcx
  unsigned __int8 **v45; // rcx
  unsigned __int8 *v46; // rdx
  int v47; // eax
  const void **v48; // rsi
  __int64 v49; // r13
  __int64 v50; // r14
  __int64 v51; // rbx
  int v52; // r8d
  int *v53; // rcx
  _BYTE **v54; // rcx
  _BYTE *v55; // rdx
  int v56; // eax
  const void **v57; // rsi
  _OWORD *v58; // r13
  __int128 v59; // xmm0
  __int64 v60; // r14
  __int64 v61; // rbx
  int *v62; // rcx
  _BYTE **v63; // rcx
  _BYTE *v64; // rdx
  int v65; // eax
  __int64 v66; // rbx
  int *v67; // rcx
  unsigned __int8 **v68; // rcx
  unsigned __int8 *v69; // rdx
  int v70; // eax
  const void **v71; // rsi
  __int64 v72; // r14
  __int64 v73; // rbx
  int v74; // r8d
  int *v75; // rcx
  _BYTE **v76; // rcx
  _BYTE *v77; // rdx
  int v78; // eax
  const void **v79; // rsi
  unsigned __int8 *v80; // rsi
  __int128 v81; // xmm0
  __int64 v82; // r12
  __int64 v83; // rbx
  int v84; // r8d
  int *v85; // rcx
  _BYTE **v86; // rcx
  _BYTE *v87; // rdx
  int v88; // eax
  void *v89; // rcx
  void *v90; // rcx
  __int64 v92; // [rsp+30h] [rbp-61h]
  __int128 v93; // [rsp+40h] [rbp-51h] BYREF
  const void *v94[2]; // [rsp+50h] [rbp-41h] BYREF
  size_t v95; // [rsp+60h] [rbp-31h]
  unsigned __int64 v96; // [rsp+68h] [rbp-29h]
  _QWORD v97[2]; // [rsp+70h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-11h]
  char v103; // [rsp+108h] [rbp+77h]

  v9 = a7;
  v10 = a7 && (*a6 == 43 || *a6 == 45);
  v92 = v10;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v11 = "pP";
    if ( v10 + 2 <= a7 && a6[v10] == 48 )
    {
      if ( ((a6[v10 + 1] - 88) & 0xDF) == 0 )
        v10 += 2;
      v92 = v10;
    }
  }
  else
  {
    v11 = "eE";
  }
  v12 = sub_1E5DD0C72A0(a6, v11);
  LOWORD(a7) = 46;
  LOBYTE(a7) = **(_BYTE **)sub_1E5DD0C587C();
  v13 = sub_1E5DD0C72A0(a6, &a7);
  v14 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v93 + 1) = v14;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  v15 = sub_1E5DCC35980((__int64)&v93);
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1);
  }
  sub_1E5DCC16EF0(v94, v9, 0);
  v17 = v94;
  if ( v96 > 0xF )
    v17 = (const void **)v94[0];
  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *, const void **))(*(_QWORD *)v15 + 56LL))(v15, a6, &a6[v9], v17);
  v18 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v93 + 1) = v18;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  v19 = sub_1E5DCC21D70((__int64)&v93);
  if ( v18 )
  {
    v20 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v20 )
      (**v20)(v20, 1);
  }
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v19 + 40LL))(v19, v97);
  v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 32LL))(v19);
  v103 = v22;
  if ( v13 != v9 )
  {
    v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
    v24 = v94;
    if ( v96 > 0xF )
      v24 = (const void **)v94[0];
    *((_BYTE *)v24 + v13) = v23;
  }
  if ( !a8 )
    goto LABEL_53;
  if ( v13 == v9 )
    v13 = v12;
  v25 = (char *)v97;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v25 = (char *)v97[0];
  v26 = *v25;
  if ( *v25 == 127 )
  {
LABEL_53:
    v27 = v92;
  }
  else
  {
    v21 = 0x7FFFFFFFFFFFFFFFLL;
    while ( 1 )
    {
      v27 = v92;
      if ( v26 <= 0 || v26 >= v13 - v92 )
        break;
      v13 -= v26;
      v28 = v95;
      if ( v95 < v13 )
        sub_1E5DCC20E30(v26, v92, 0x7FFFFFFFFFFFFFFFLL);
      v29 = v96;
      if ( v96 == v95 )
      {
        if ( v95 == 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        v32 = (v95 + 1) | 0xF;
        if ( v32 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = v96 >> 1;
          if ( v96 <= 0x7FFFFFFFFFFFFFFFLL - (v96 >> 1) )
          {
            if ( v32 < v96 + v33 )
              v32 = v96 + v33;
          }
          else
          {
            v32 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v32 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v34 = (char *)operator_new(v32 + 1);
        v95 = v28 + 1;
        v96 = v32;
        v35 = v28 - v13;
        v36 = &v34[v13];
        if ( v29 <= 0xF )
        {
          memmove(v34, v94, v13);
          v34[v13] = v103;
          memmove(v36 + 1, (char *)v94 + v13, v35 + 1);
        }
        else
        {
          v37 = (char *)v94[0];
          memmove(v34, v94[0], v13);
          v34[v13] = v103;
          memmove(v36 + 1, &v37[v13], v35 + 1);
          sub_1E5DCC11830((__int64)v94, v37, v29);
        }
        v22 = v103;
        v94[0] = v34;
      }
      else
      {
        ++v95;
        v30 = v94;
        if ( v96 > 0xF )
          v30 = (const void **)v94[0];
        v31 = (char *)v30 + v13;
        memmove(v31 + 1, v31, v28 - v13 + 1);
        *v31 = v22;
      }
      if ( v25[1] > 0 )
        ++v25;
      v26 = *v25;
      v21 = 0x7FFFFFFFFFFFFFFFLL;
      if ( *v25 == 127 )
        goto LABEL_53;
    }
  }
  v38 = v95;
  v39 = *(_QWORD *)(a4 + 40);
  if ( v39 <= 0 || v39 <= v95 )
    v40 = 0;
  else
    v40 = v39 - v95;
  v41 = *(_DWORD *)(a4 + 24) & 0x1C0;
  if ( v41 == 64 )
  {
    v71 = v94;
    if ( v96 > 0xF )
      v71 = (const void **)v94[0];
    v58 = a3;
    v59 = *a3;
    v93 = *a3;
    v72 = v27;
    if ( v27 )
    {
      v73 = *((_QWORD *)&v93 + 1);
      do
      {
        v74 = *(unsigned __int8 *)v71;
        if ( !v73
          || (!**(_QWORD **)(v73 + 64) || (v75 = *(int **)(v73 + 88), *v75 <= 0)
            ? (v78 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v73 + 24LL))(v73, *(unsigned __int8 *)v71))
            : (--*v75, v76 = *(_BYTE ***)(v73 + 64), v77 = *v76, ++*v76, *v77 = v74, v78 = v74),
              v78 == -1) )
        {
          LOBYTE(v93) = 1;
        }
        v71 = (const void **)((char *)v71 + 1);
        --v72;
      }
      while ( v72 );
      v59 = v93;
    }
    goto LABEL_123;
  }
  if ( v41 == 256 )
  {
    v57 = v94;
    if ( v96 > 0xF )
      v57 = (const void **)v94[0];
    v58 = a3;
    v59 = *a3;
    v93 = *a3;
    v60 = v27;
    if ( v27 )
    {
      v61 = *((_QWORD *)&v93 + 1);
      do
      {
        v21 = *(unsigned __int8 *)v57;
        if ( !v61
          || (!**(_QWORD **)(v61 + 64) || (v62 = *(int **)(v61 + 88), *v62 <= 0)
            ? (v65 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v61 + 24LL))(v61, *(unsigned __int8 *)v57))
            : (--*v62, v63 = *(_BYTE ***)(v61 + 64), v64 = *v63, ++*v63, *v64 = v21, v65 = v21),
              v65 == -1) )
        {
          LOBYTE(v93) = 1;
        }
        v57 = (const void **)((char *)v57 + 1);
        --v60;
      }
      while ( v60 );
      v59 = v93;
    }
    v93 = v59;
    if ( v40 )
    {
      v66 = *((_QWORD *)&v93 + 1);
      do
      {
        if ( !v66
          || (!**(_QWORD **)(v66 + 64) || (v67 = *(int **)(v66 + 88), *v67 <= 0)
            ? (v70 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v66 + 24LL))(v66, a5, v21))
            : (--*v67, v68 = *(unsigned __int8 ***)(v66 + 64), v69 = *v68, ++*v68, *v69 = a5, v70 = a5),
              v70 == -1) )
        {
          LOBYTE(v93) = 1;
        }
        --v40;
      }
      while ( v40 );
      v59 = v93;
    }
    v40 = 0;
LABEL_123:
    *v58 = v59;
    v49 = v92;
    goto LABEL_124;
  }
  v42 = *a3;
  v93 = *a3;
  if ( v40 )
  {
    v43 = *((_QWORD *)&v93 + 1);
    do
    {
      if ( !v43
        || (!**(_QWORD **)(v43 + 64) || (v44 = *(int **)(v43 + 88), *v44 <= 0)
          ? (v47 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v43 + 24LL))(v43, a5, v21))
          : (--*v44, v45 = *(unsigned __int8 ***)(v43 + 64), v46 = *v45, ++*v45, *v46 = a5, v47 = a5),
            v47 == -1) )
      {
        LOBYTE(v93) = 1;
      }
      --v40;
    }
    while ( v40 );
    v42 = v93;
  }
  v40 = 0;
  v48 = v94;
  if ( v96 > 0xF )
    v48 = (const void **)v94[0];
  v93 = v42;
  v49 = v92;
  v50 = v92;
  if ( v92 )
  {
    v51 = *((_QWORD *)&v93 + 1);
    do
    {
      v52 = *(unsigned __int8 *)v48;
      if ( !v51
        || (!**(_QWORD **)(v51 + 64) || (v53 = *(int **)(v51 + 88), *v53 <= 0)
          ? (v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v51 + 24LL))(v51, *(unsigned __int8 *)v48))
          : (--*v53, v54 = *(_BYTE ***)(v51 + 64), v55 = *v54, ++*v54, *v55 = v52, v56 = v52),
            v56 == -1) )
      {
        LOBYTE(v93) = 1;
      }
      v48 = (const void **)((char *)v48 + 1);
      --v50;
    }
    while ( v50 );
    v42 = v93;
  }
  *a3 = v42;
LABEL_124:
  v79 = v94;
  if ( v96 > 0xF )
    v79 = (const void **)v94[0];
  v80 = (unsigned __int8 *)v79 + v49;
  v81 = *a3;
  v93 = *a3;
  v82 = v38 - v49;
  if ( v82 )
  {
    v83 = *((_QWORD *)&v93 + 1);
    do
    {
      v84 = *v80;
      if ( !v83
        || (!**(_QWORD **)(v83 + 64) || (v85 = *(int **)(v83 + 88), *v85 <= 0)
          ? (v88 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v83 + 24LL))(v83, *v80))
          : (--*v85, v86 = *(_BYTE ***)(v83 + 64), v87 = *v86, ++*v86, *v87 = v84, v88 = v84),
            v88 == -1) )
      {
        LOBYTE(v93) = 1;
      }
      ++v80;
      --v82;
    }
    while ( v82 );
    v81 = v93;
  }
  *(_QWORD *)(a4 + 40) = 0;
  v93 = v81;
  sub_1E5DCC3AD50(a1, a2, (unsigned int)&v93, a5, v40);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v89 = (void *)v97[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v89 = *(void **)(v97[0] - 8LL);
      if ( (unsigned __int64)(v97[0] - (_QWORD)v89 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v89);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v97[0]) = 0;
  if ( v96 > 0xF )
  {
    v90 = (void *)v94[0];
    if ( v96 + 1 >= 0x1000 )
    {
      v90 = *((void **)v94[0] - 1);
      if ( (unsigned __int64)((char *)v94[0] - (char *)v90 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v90);
  }
  return a2;
}

