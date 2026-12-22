// RVA 0x3ae00  size 1829 B  kind function
// class -
// symbol sub_1E5DCC3AE00  category unclassified
// body is Hex-Rays output, unmodified: 0003ae00.c
// RVA 0x3AE00  EA 0x1E5DCC3AE00  size 1829
// name sub_1E5DCC3AE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall sub_1E5DCC3AE00(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        unsigned __int8 a5,
        _BYTE *a6,
        size_t a7)
{
  size_t v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rbx
  __int64 v11; // r14
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  const void **v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rbx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  __int64 v17; // r8
  char *v18; // r15
  char v19; // r12
  __int64 v20; // rcx
  size_t v21; // rdi
  unsigned __int64 v22; // r14
  const void **v23; // rbx
  char *v24; // rbx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rcx
  char *v27; // r12
  size_t v28; // rdi
  char *v29; // r13
  char *v30; // rbx
  size_t v31; // r12
  __int64 v32; // rdi
  __int64 v33; // rdi
  int v34; // eax
  __int128 v35; // xmm0
  __int64 v36; // rbx
  int *v37; // rcx
  unsigned __int8 **v38; // rcx
  unsigned __int8 *v39; // rdx
  int v40; // eax
  const void **v41; // rsi
  __int64 v42; // r14
  __int64 v43; // rbx
  int v44; // r8d
  int *v45; // rcx
  _BYTE **v46; // rcx
  _BYTE *v47; // rdx
  int v48; // eax
  const void **v49; // rsi
  __int64 v50; // r14
  __int64 v51; // rbx
  int *v52; // rcx
  _BYTE **v53; // rcx
  _BYTE *v54; // rdx
  int v55; // eax
  __int64 v56; // rbx
  int *v57; // rcx
  unsigned __int8 **v58; // rcx
  unsigned __int8 *v59; // rdx
  int v60; // eax
  const void **v61; // rsi
  _OWORD *v62; // rax
  __int64 v63; // r14
  __int64 v64; // rbx
  int v65; // r8d
  int *v66; // rcx
  _BYTE **v67; // rcx
  _BYTE *v68; // rdx
  int v69; // eax
  const void **v70; // rsi
  unsigned __int8 *v71; // rsi
  __int128 v72; // xmm0
  __int64 v73; // r12
  __int64 v74; // rbx
  int v75; // r8d
  int *v76; // rcx
  _BYTE **v77; // rcx
  _BYTE *v78; // rdx
  int v79; // eax
  void *v80; // rcx
  void *v81; // rcx
  __int128 v83; // [rsp+40h] [rbp-51h] BYREF
  const void *v84[2]; // [rsp+50h] [rbp-41h] BYREF
  size_t v85; // [rsp+60h] [rbp-31h]
  unsigned __int64 v86; // [rsp+68h] [rbp-29h]
  _QWORD v87[2]; // [rsp+70h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-11h]
  char v93; // [rsp+108h] [rbp+77h]
  __int64 v94; // [rsp+110h] [rbp+7Fh]

  v8 = a7;
  v9 = a7 && (*a6 == 43 || *a6 == 45);
  v94 = v9;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v9 + 2 <= v8 && a6[v9] == 48 )
  {
    if ( ((a6[v9 + 1] - 88) & 0xDF) == 0 )
      v9 += 2;
    v94 = v9;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v83 + 1) = v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v11 = sub_1E5DCC35980((__int64)&v83);
  if ( v10 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v12 )
      (**v12)(v12, 1);
  }
  sub_1E5DCC16EF0(v84, v8, 0);
  v13 = v84;
  if ( v86 > 0xF )
    v13 = (const void **)v84[0];
  (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *, const void **))(*(_QWORD *)v11 + 56LL))(v11, a6, &a6[v8], v13);
  v14 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v83 + 1) = v14;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  v15 = sub_1E5DCC21D70((__int64)&v83);
  if ( v14 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v16 )
      (**v16)(v16, 1);
  }
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 40LL))(v15, v87);
  v18 = (char *)v87;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v18 = (char *)v87[0];
  if ( *v18 != 127 && *v18 > 0 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
    v93 = v19;
    v20 = (unsigned __int8)*v18;
    if ( (_BYTE)v20 != 127 )
    {
      v17 = 0x7FFFFFFFFFFFFFFFLL;
      do
      {
        if ( (char)v20 <= 0 || (char)v20 >= v8 - v9 )
          break;
        v8 -= (char)v20;
        v21 = v85;
        if ( v85 < v8 )
          sub_1E5DCC20E30(v20, (char)v20, 0x7FFFFFFFFFFFFFFFLL);
        v22 = v86;
        if ( v86 == v85 )
        {
          if ( v85 == 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          v25 = (v85 + 1) | 0xF;
          if ( v25 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = v86 >> 1;
            if ( v86 <= 0x7FFFFFFFFFFFFFFFLL - (v86 >> 1) )
            {
              if ( v25 < v26 + v86 )
                v25 = v26 + v86;
            }
            else
            {
              v25 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v25 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v27 = (char *)operator_new(v25 + 1);
          v85 = v21 + 1;
          v86 = v25;
          v28 = v21 - v8;
          v29 = &v27[v8];
          if ( v22 <= 0xF )
          {
            memmove(v27, v84, v8);
            v27[v8] = v93;
            memmove(v29 + 1, (char *)v84 + v8, v28 + 1);
          }
          else
          {
            v30 = (char *)v84[0];
            memmove(v27, v84[0], v8);
            v27[v8] = v93;
            memmove(v29 + 1, &v30[v8], v28 + 1);
            sub_1E5DCC11830((__int64)v84, v30, v22);
          }
          v84[0] = v27;
          v9 = v94;
          v19 = v93;
        }
        else
        {
          ++v85;
          v23 = v84;
          if ( v86 > 0xF )
            v23 = (const void **)v84[0];
          v24 = (char *)v23 + v8;
          memmove(v24 + 1, v24, v21 - v8 + 1);
          *v24 = v19;
        }
        if ( v18[1] > 0 )
          ++v18;
        v20 = (unsigned __int8)*v18;
        v17 = 0x7FFFFFFFFFFFFFFFLL;
      }
      while ( (_BYTE)v20 != 127 );
    }
  }
  v31 = v85;
  v32 = *(_QWORD *)(a4 + 40);
  if ( v32 <= 0 || v32 <= v85 )
    v33 = 0;
  else
    v33 = v32 - v85;
  v34 = *(_DWORD *)(a4 + 24) & 0x1C0;
  if ( v34 != 64 )
  {
    v35 = *a3;
    v83 = *a3;
    if ( v34 == 256 )
    {
      v49 = v84;
      if ( v86 > 0xF )
        v49 = (const void **)v84[0];
      v50 = v9;
      if ( v9 )
      {
        v51 = *((_QWORD *)&v83 + 1);
        do
        {
          v17 = *(unsigned __int8 *)v49;
          if ( !v51
            || (!**(_QWORD **)(v51 + 64) || (v52 = *(int **)(v51 + 88), *v52 <= 0)
              ? (v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v51 + 24LL))(
                         v51,
                         *(unsigned __int8 *)v49))
              : (--*v52, v53 = *(_BYTE ***)(v51 + 64), v54 = *v53, ++*v53, *v54 = v17, v55 = v17),
                v55 == -1) )
          {
            LOBYTE(v83) = 1;
          }
          v49 = (const void **)((char *)v49 + 1);
          --v50;
        }
        while ( v50 );
        v35 = v83;
      }
      v83 = v35;
      if ( v33 )
      {
        v56 = *((_QWORD *)&v83 + 1);
        do
        {
          if ( !v56
            || (!**(_QWORD **)(v56 + 64) || (v57 = *(int **)(v56 + 88), *v57 <= 0)
              ? (v60 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v56 + 24LL))(v56, a5, v17))
              : (--*v57, v58 = *(unsigned __int8 ***)(v56 + 64), v59 = *v58, ++*v58, *v59 = a5, v60 = a5),
                v60 == -1) )
          {
            LOBYTE(v83) = 1;
          }
          --v33;
        }
        while ( v33 );
        v35 = v83;
      }
      v33 = 0;
      goto LABEL_115;
    }
    if ( v33 )
    {
      v36 = *((_QWORD *)&v83 + 1);
      do
      {
        if ( !v36
          || (!**(_QWORD **)(v36 + 64) || (v37 = *(int **)(v36 + 88), *v37 <= 0)
            ? (v40 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v36 + 24LL))(v36, a5, v17))
            : (--*v37, v38 = *(unsigned __int8 ***)(v36 + 64), v39 = *v38, ++*v38, *v39 = a5, v40 = a5),
              v40 == -1) )
        {
          LOBYTE(v83) = 1;
        }
        --v33;
      }
      while ( v33 );
      v35 = v83;
    }
    v33 = 0;
    v41 = v84;
    if ( v86 > 0xF )
      v41 = (const void **)v84[0];
    v83 = v35;
    v42 = v9;
    if ( !v9 )
    {
LABEL_115:
      v62 = a3;
      goto LABEL_116;
    }
    v43 = *((_QWORD *)&v83 + 1);
    do
    {
      v44 = *(unsigned __int8 *)v41;
      if ( !v43
        || (!**(_QWORD **)(v43 + 64) || (v45 = *(int **)(v43 + 88), *v45 <= 0)
          ? (v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 24LL))(v43, *(unsigned __int8 *)v41))
          : (--*v45, v46 = *(_BYTE ***)(v43 + 64), v47 = *v46, ++*v46, *v47 = v44, v48 = v44),
            v48 == -1) )
      {
        LOBYTE(v83) = 1;
      }
      v41 = (const void **)((char *)v41 + 1);
      --v42;
    }
    while ( v42 );
LABEL_114:
    v35 = v83;
    goto LABEL_115;
  }
  v61 = v84;
  if ( v86 > 0xF )
    v61 = (const void **)v84[0];
  v62 = a3;
  v35 = *a3;
  v83 = *a3;
  v63 = v9;
  if ( v9 )
  {
    v64 = *((_QWORD *)&v83 + 1);
    do
    {
      v65 = *(unsigned __int8 *)v61;
      if ( !v64
        || (!**(_QWORD **)(v64 + 64) || (v66 = *(int **)(v64 + 88), *v66 <= 0)
          ? (v69 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v64 + 24LL))(v64, *(unsigned __int8 *)v61))
          : (--*v66, v67 = *(_BYTE ***)(v64 + 64), v68 = *v67, ++*v67, *v68 = v65, v69 = v65),
            v69 == -1) )
      {
        LOBYTE(v83) = 1;
      }
      v61 = (const void **)((char *)v61 + 1);
      --v63;
    }
    while ( v63 );
    goto LABEL_114;
  }
LABEL_116:
  *v62 = v35;
  v70 = v84;
  if ( v86 > 0xF )
    v70 = (const void **)v84[0];
  v71 = (unsigned __int8 *)v70 + v9;
  v72 = *a3;
  v83 = *a3;
  v73 = v31 - v9;
  if ( v73 )
  {
    v74 = *((_QWORD *)&v83 + 1);
    do
    {
      v75 = *v71;
      if ( !v74
        || (!**(_QWORD **)(v74 + 64) || (v76 = *(int **)(v74 + 88), *v76 <= 0)
          ? (v79 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v74 + 24LL))(v74, *v71))
          : (--*v76, v77 = *(_BYTE ***)(v74 + 64), v78 = *v77, ++*v77, *v78 = v75, v79 = v75),
            v79 == -1) )
      {
        LOBYTE(v83) = 1;
      }
      ++v71;
      --v73;
    }
    while ( v73 );
    v72 = v83;
  }
  *(_QWORD *)(a4 + 40) = 0;
  v83 = v72;
  sub_1E5DCC3AD50(a1, a2, (__int64)&v83, a5, v33);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v80 = (void *)v87[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v80 = *(void **)(v87[0] - 8LL);
      if ( (unsigned __int64)(v87[0] - (_QWORD)v80 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v80);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v87[0]) = 0;
  if ( v86 > 0xF )
  {
    v81 = (void *)v84[0];
    if ( v86 + 1 >= 0x1000 )
    {
      v81 = *((void **)v84[0] - 1);
      if ( (unsigned __int64)((char *)v84[0] - (char *)v81 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v81);
  }
  return a2;
}

