// RVA 0x3A460  EA 0x1E5DCC3A460  size 1951
// name sub_1E5DCC3A460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC3A460(int a1, __int64 a2, _OWORD *a3, __int64 a4, unsigned __int8 a5, char *Str, ...)
{
  size_t v7; // rdi
  __int64 v8; // r8
  const char *v9; // rdx
  size_t v10; // r12
  size_t v11; // rsi
  __int64 v12; // r14
  struct std::_Facet_base *v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  void **v15; // r9
  __int64 v16; // r14
  struct std::_Facet_base *v17; // rbx
  void (__fastcall ***v18)(_QWORD, __int64); // rax
  __int64 v19; // r8
  char v20; // r13
  char v21; // al
  void **v22; // rcx
  char *v23; // r15
  char v24; // al
  __int64 v25; // rdx
  size_t v26; // rdi
  unsigned __int64 v27; // r14
  void **v28; // rbx
  _BYTE *v29; // rbx
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rcx
  _QWORD *v32; // r12
  size_t v33; // rdi
  char *v34; // r13
  char *v35; // rbx
  size_t v36; // r12
  __int64 v37; // rdi
  __int64 v38; // rdi
  int v39; // eax
  __int128 v40; // xmm0
  __int64 v41; // rbx
  int *v42; // rcx
  unsigned __int8 **v43; // rcx
  unsigned __int8 *v44; // rdx
  int v45; // eax
  void **v46; // rsi
  __int64 v47; // r13
  __int64 v48; // r14
  __int64 v49; // rbx
  int v50; // r8d
  int *v51; // rcx
  _BYTE **v52; // rcx
  _BYTE *v53; // rdx
  int v54; // eax
  void **v55; // rsi
  _OWORD *v56; // r13
  __int128 v57; // xmm0
  __int64 v58; // r14
  __int64 v59; // rbx
  int *v60; // rcx
  _BYTE **v61; // rcx
  _BYTE *v62; // rdx
  int v63; // eax
  __int64 v64; // rbx
  int *v65; // rcx
  unsigned __int8 **v66; // rcx
  unsigned __int8 *v67; // rdx
  int v68; // eax
  void **v69; // rsi
  __int64 v70; // r14
  __int64 v71; // rbx
  int v72; // r8d
  int *v73; // rcx
  _BYTE **v74; // rcx
  _BYTE *v75; // rdx
  int v76; // eax
  void **v77; // rsi
  unsigned __int8 *v78; // rsi
  __int128 v79; // xmm0
  __int64 v80; // r12
  __int64 v81; // rbx
  int v82; // r8d
  int *v83; // rcx
  _BYTE **v84; // rcx
  _BYTE *v85; // rdx
  int v86; // eax
  void *v87; // rcx
  void *v88; // rcx
  __int64 v90; // [rsp+30h] [rbp-61h]
  __int128 v91; // [rsp+40h] [rbp-51h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-41h] BYREF
  size_t v93; // [rsp+60h] [rbp-31h]
  unsigned __int64 v94; // [rsp+68h] [rbp-29h]
  _QWORD v95[2]; // [rsp+70h] [rbp-21h] BYREF
  __m128i si128; // [rsp+80h] [rbp-11h]
  char Stra; // [rsp+108h] [rbp+77h]
  unsigned __int64 Control; // [rsp+110h] [rbp+7Fh] BYREF
  va_list Controla; // [rsp+110h] [rbp+7Fh]
  __int64 v104; // [rsp+118h] [rbp+87h]
  va_list va1; // [rsp+120h] [rbp+8Fh] BYREF

  va_start(va1, Str);
  va_start(Controla, Str);
  Control = va_arg(va1, _QWORD);
  v104 = va_arg(va1, _QWORD);
  v7 = Control;
  v8 = Control && (*Str == 43 || *Str == 45);
  v90 = v8;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v9 = "pP";
    if ( v8 + 2 <= Control && Str[v8] == 48 )
    {
      if ( ((Str[v8 + 1] - 88) & 0xDF) == 0 )
        v8 += 2;
      v90 = v8;
    }
  }
  else
  {
    v9 = "eE";
  }
  v10 = strcspn(Str, v9);
  LOWORD(Control) = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v11 = strcspn(Str, Controla);
  v12 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v91 + 1) = v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v13 = sub_1E5DCC35980(&v91);
  if ( v12 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v14 )
      (**v14)(v14, 1);
  }
  sub_1E5DCC16EF0(Src, v7, 0);
  v15 = Src;
  if ( v94 > 0xF )
    v15 = (void **)Src[0];
  (*(void (__fastcall **)(struct std::_Facet_base *, char *, char *, void **))(*(_QWORD *)v13 + 56LL))(
    v13,
    Str,
    &Str[v7],
    v15);
  v16 = *(_QWORD *)(*(_QWORD *)(a4 + 64) + 8LL);
  *((_QWORD *)&v91 + 1) = v16;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v17 = sub_1E5DCC21D70(&v91);
  if ( v16 )
  {
    v18 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v18 )
      (**v18)(v18, 1);
  }
  (*(void (__fastcall **)(struct std::_Facet_base *, _QWORD *))(*(_QWORD *)v17 + 40LL))(v17, v95);
  v20 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v17 + 32LL))(v17);
  Stra = v20;
  if ( v11 != v7 )
  {
    v21 = (*(__int64 (__fastcall **)(struct std::_Facet_base *))(*(_QWORD *)v17 + 24LL))(v17);
    v22 = Src;
    if ( v94 > 0xF )
      v22 = (void **)Src[0];
    *((_BYTE *)v22 + v11) = v21;
  }
  if ( !(_BYTE)v104 )
    goto LABEL_53;
  if ( v11 == v7 )
    v11 = v10;
  v23 = (char *)v95;
  if ( si128.m128i_i64[1] > 0xFuLL )
    v23 = (char *)v95[0];
  v24 = *v23;
  if ( *v23 == 127 )
  {
LABEL_53:
    v25 = v90;
  }
  else
  {
    v19 = 0x7FFFFFFFFFFFFFFFLL;
    while ( 1 )
    {
      v25 = v90;
      if ( v24 <= 0 || v24 >= v11 - v90 )
        break;
      v11 -= v24;
      v26 = v93;
      if ( v93 < v11 )
        unknown_libname_68(v24, v90, 0x7FFFFFFFFFFFFFFFLL);
      v27 = v94;
      if ( v94 == v93 )
      {
        if ( v93 == 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        v30 = (v93 + 1) | 0xF;
        if ( v30 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v31 = v94 >> 1;
          if ( v94 <= 0x7FFFFFFFFFFFFFFFLL - (v94 >> 1) )
          {
            if ( v30 < v94 + v31 )
              v30 = v94 + v31;
          }
          else
          {
            v30 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v30 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v32 = sub_1E5DCC108E0(v30 + 1);
        v93 = v26 + 1;
        v94 = v30;
        v33 = v26 - v11;
        v34 = (char *)v32 + v11;
        if ( v27 <= 0xF )
        {
          memcpy(v32, Src, v11);
          *((_BYTE *)v32 + v11) = Stra;
          memcpy(v34 + 1, (char *)Src + v11, v33 + 1);
        }
        else
        {
          v35 = (char *)Src[0];
          memcpy(v32, Src[0], v11);
          *((_BYTE *)v32 + v11) = Stra;
          memcpy(v34 + 1, &v35[v11], v33 + 1);
          std::string::_Deallocate_for_capacity((__int64)Src, v35, v27);
        }
        v20 = Stra;
        Src[0] = v32;
      }
      else
      {
        ++v93;
        v28 = Src;
        if ( v94 > 0xF )
          v28 = (void **)Src[0];
        v29 = (char *)v28 + v11;
        memcpy(v29 + 1, v29, v26 - v11 + 1);
        *v29 = v20;
      }
      if ( v23[1] > 0 )
        ++v23;
      v24 = *v23;
      v19 = 0x7FFFFFFFFFFFFFFFLL;
      if ( *v23 == 127 )
        goto LABEL_53;
    }
  }
  v36 = v93;
  v37 = *(_QWORD *)(a4 + 40);
  if ( v37 <= 0 || v37 <= v93 )
    v38 = 0;
  else
    v38 = v37 - v93;
  v39 = *(_DWORD *)(a4 + 24) & 0x1C0;
  if ( v39 == 64 )
  {
    v69 = Src;
    if ( v94 > 0xF )
      v69 = (void **)Src[0];
    v56 = a3;
    v57 = *a3;
    v91 = *a3;
    v70 = v25;
    if ( v25 )
    {
      v71 = *((_QWORD *)&v91 + 1);
      do
      {
        v72 = *(unsigned __int8 *)v69;
        if ( !v71
          || (!**(_QWORD **)(v71 + 64) || (v73 = *(int **)(v71 + 88), *v73 <= 0)
            ? (v76 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v71 + 24LL))(v71, *(unsigned __int8 *)v69))
            : (--*v73, v74 = *(_BYTE ***)(v71 + 64), v75 = *v74, ++*v74, *v75 = v72, v76 = v72),
              v76 == -1) )
        {
          LOBYTE(v91) = 1;
        }
        v69 = (void **)((char *)v69 + 1);
        --v70;
      }
      while ( v70 );
      v57 = v91;
    }
    goto LABEL_123;
  }
  if ( v39 == 256 )
  {
    v55 = Src;
    if ( v94 > 0xF )
      v55 = (void **)Src[0];
    v56 = a3;
    v57 = *a3;
    v91 = *a3;
    v58 = v25;
    if ( v25 )
    {
      v59 = *((_QWORD *)&v91 + 1);
      do
      {
        v19 = *(unsigned __int8 *)v55;
        if ( !v59
          || (!**(_QWORD **)(v59 + 64) || (v60 = *(int **)(v59 + 88), *v60 <= 0)
            ? (v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v59 + 24LL))(v59, *(unsigned __int8 *)v55))
            : (--*v60, v61 = *(_BYTE ***)(v59 + 64), v62 = *v61, ++*v61, *v62 = v19, v63 = v19),
              v63 == -1) )
        {
          LOBYTE(v91) = 1;
        }
        v55 = (void **)((char *)v55 + 1);
        --v58;
      }
      while ( v58 );
      v57 = v91;
    }
    v91 = v57;
    if ( v38 )
    {
      v64 = *((_QWORD *)&v91 + 1);
      do
      {
        if ( !v64
          || (!**(_QWORD **)(v64 + 64) || (v65 = *(int **)(v64 + 88), *v65 <= 0)
            ? (v68 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v64 + 24LL))(v64, a5, v19))
            : (--*v65, v66 = *(unsigned __int8 ***)(v64 + 64), v67 = *v66, ++*v66, *v67 = a5, v68 = a5),
              v68 == -1) )
        {
          LOBYTE(v91) = 1;
        }
        --v38;
      }
      while ( v38 );
      v57 = v91;
    }
    v38 = 0;
LABEL_123:
    *v56 = v57;
    v47 = v90;
    goto LABEL_124;
  }
  v40 = *a3;
  v91 = *a3;
  if ( v38 )
  {
    v41 = *((_QWORD *)&v91 + 1);
    do
    {
      if ( !v41
        || (!**(_QWORD **)(v41 + 64) || (v42 = *(int **)(v41 + 88), *v42 <= 0)
          ? (v45 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v41 + 24LL))(v41, a5, v19))
          : (--*v42, v43 = *(unsigned __int8 ***)(v41 + 64), v44 = *v43, ++*v43, *v44 = a5, v45 = a5),
            v45 == -1) )
      {
        LOBYTE(v91) = 1;
      }
      --v38;
    }
    while ( v38 );
    v40 = v91;
  }
  v38 = 0;
  v46 = Src;
  if ( v94 > 0xF )
    v46 = (void **)Src[0];
  v91 = v40;
  v47 = v90;
  v48 = v90;
  if ( v90 )
  {
    v49 = *((_QWORD *)&v91 + 1);
    do
    {
      v50 = *(unsigned __int8 *)v46;
      if ( !v49
        || (!**(_QWORD **)(v49 + 64) || (v51 = *(int **)(v49 + 88), *v51 <= 0)
          ? (v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 24LL))(v49, *(unsigned __int8 *)v46))
          : (--*v51, v52 = *(_BYTE ***)(v49 + 64), v53 = *v52, ++*v52, *v53 = v50, v54 = v50),
            v54 == -1) )
      {
        LOBYTE(v91) = 1;
      }
      v46 = (void **)((char *)v46 + 1);
      --v48;
    }
    while ( v48 );
    v40 = v91;
  }
  *a3 = v40;
LABEL_124:
  v77 = Src;
  if ( v94 > 0xF )
    v77 = (void **)Src[0];
  v78 = (unsigned __int8 *)v77 + v47;
  v79 = *a3;
  v91 = *a3;
  v80 = v36 - v47;
  if ( v80 )
  {
    v81 = *((_QWORD *)&v91 + 1);
    do
    {
      v82 = *v78;
      if ( !v81
        || (!**(_QWORD **)(v81 + 64) || (v83 = *(int **)(v81 + 88), *v83 <= 0)
          ? (v86 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v81 + 24LL))(v81, *v78))
          : (--*v83, v84 = *(_BYTE ***)(v81 + 64), v85 = *v84, ++*v84, *v85 = v82, v86 = v82),
            v86 == -1) )
      {
        LOBYTE(v91) = 1;
      }
      ++v78;
      --v80;
    }
    while ( v80 );
    v79 = v91;
  }
  *(_QWORD *)(a4 + 40) = 0;
  v91 = v79;
  sub_1E5DCC3AD50(a1, a2, (unsigned int)&v91, a5, v38);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v87 = (void *)v95[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v87 = *(void **)(v95[0] - 8LL);
      if ( (unsigned __int64)(v95[0] - (_QWORD)v87 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v87);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v95[0]) = 0;
  if ( v94 > 0xF )
  {
    v88 = Src[0];
    if ( v94 + 1 >= 0x1000 )
    {
      v88 = *((void **)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v88 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v88);
  }
  return a2;
}

