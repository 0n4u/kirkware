// RVA 0x4a41b4  size 2533 B  kind function
// class -
// symbol sub_1E5DD0A41B4  category unclassified
// body is Hex-Rays output, unmodified: 004a41b4.c
// RVA 0x4A41B4  EA 0x1E5DD0A41B4  size 2533
// name sub_1E5DD0A41B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A41B4(char *a1, __int64 a2, __int64 *a3, __int16 a4, __int64 a5)
{
  __int64 v9; // rdi
  char v10; // r15
  __int64 v11; // rax
  _BYTE *v12; // rdi
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdx
  int v15; // eax
  __int64 v16; // rcx
  int *v17; // rax
  unsigned __int8 **v18; // rcx
  unsigned __int8 *v19; // rdx
  int v20; // eax
  char v21; // al
  __int64 v22; // rcx
  unsigned __int8 *v23; // rdx
  int v24; // eax
  char v25; // al
  __int64 v26; // rcx
  int *v27; // rax
  unsigned __int8 **v28; // rcx
  unsigned __int8 *v29; // rdx
  int v30; // eax
  char v31; // al
  __int64 v32; // rcx
  int *v33; // rax
  unsigned __int8 **v34; // rcx
  unsigned __int8 *v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int8 *v38; // rdx
  int v39; // eax
  __int64 v40; // rcx
  int *v41; // rax
  unsigned __int8 **v42; // rcx
  unsigned __int8 *v43; // rdx
  int v44; // eax
  char v45; // al
  int v46; // r14d
  unsigned __int64 v47; // r15
  char v48; // si
  unsigned __int8 v49; // r13
  __int64 *v50; // rdi
  __int64 v51; // rcx
  unsigned __int8 *v52; // rdx
  int v53; // eax
  __int64 v54; // rcx
  int *v55; // rax
  unsigned __int8 **v56; // rcx
  unsigned __int8 *v57; // rdx
  int v58; // eax
  char v59; // al
  __int64 v60; // rcx
  unsigned __int8 *v61; // rdx
  int v62; // eax
  char v63; // al
  __int64 v64; // rcx
  int *v65; // rax
  unsigned __int8 **v66; // rcx
  unsigned __int8 *v67; // rdx
  int v68; // eax
  char v69; // al
  __int64 v70; // rdi
  char *v71; // r14
  char v72; // r12
  char *v73; // rsi
  __int64 v74; // rcx
  unsigned __int8 *v75; // rdx
  int v76; // eax
  unsigned __int64 v77; // rax
  char v78; // al
  __int128 *v79; // rax
  __int128 *v80; // rax
  char v81; // r8
  __int64 v82; // rcx
  unsigned __int8 *v83; // rdx
  int v84; // eax
  __int128 *v85; // rax
  __int64 v86; // rcx
  int *v87; // rax
  unsigned __int8 **v88; // rcx
  unsigned __int8 *v89; // rdx
  int v90; // eax
  char v91; // al
  char *v92; // rax
  __int128 *v93; // r8
  unsigned __int64 v94; // r9
  char v95; // r14
  __int64 *v96; // rsi
  __int64 v97; // rcx
  unsigned __int8 *v98; // rdx
  int v99; // eax
  __int64 v100; // rcx
  int *v101; // rax
  unsigned __int8 **v102; // rcx
  unsigned __int8 *v103; // rdx
  int v104; // eax
  char v105; // al
  char *v106; // rcx
  char *v107; // r10
  char v108; // dl
  __int128 *v109; // rax
  char *v110; // rax
  char *v111; // rax
  char v113; // [rsp+30h] [rbp-61h]
  char v114; // [rsp+31h] [rbp-60h]
  char v115; // [rsp+34h] [rbp-5Dh]
  unsigned __int16 v116; // [rsp+34h] [rbp-5Dh]
  char *v117; // [rsp+38h] [rbp-59h]
  __int64 *v118; // [rsp+40h] [rbp-51h]
  __int128 v119; // [rsp+48h] [rbp-49h] BYREF
  __m128i si128; // [rsp+58h] [rbp-39h]
  _QWORD v121[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v122; // [rsp+78h] [rbp-19h]
  unsigned __int64 v123; // [rsp+80h] [rbp-11h]
  __m128i v124; // [rsp+88h] [rbp-9h] BYREF
  char v125; // [rsp+9Eh] [rbp+Dh]
  char v126; // [rsp+9Fh] [rbp+Eh]
  char v127; // [rsp+A0h] [rbp+Fh]
  char v128; // [rsp+A1h] [rbp+10h]
  __m128i v129; // [rsp+A2h] [rbp+11h] BYREF

  v118 = a3;
  v9 = sub_1E5DCC21D70(a5);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, v121);
  if ( v122 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    v115 = v10;
  }
  else
  {
    v10 = 0;
    v115 = 0;
  }
  v11 = sub_1E5DCC35980(a5);
  (*(void (__fastcall **)(__int64, const char *, void *, __m128i *))(*(_QWORD *)v11 + 56LL))(
    v11,
    "0123456789ABCDEFabcdef-+Xx",
    &unk_1E5DD1F304B,
    &v124);
  v114 = 0;
  if ( v10 && !sub_1E5DCC88C90(a2, a3) )
  {
    v12 = (_BYTE *)(a2 + 9);
    do
    {
      if ( !*(_BYTE *)(a2 + 8) )
      {
        v13 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || ((v14 = **(unsigned __int8 ***)(v13 + 56)) == nullptr || **(int **)(v13 + 80) <= 0
            ? (v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 48LL))(v13))
            : (v15 = *v14),
              v15 == -1) )
        {
          *(_QWORD *)a2 = 0;
        }
        else
        {
          *(_BYTE *)(a2 + 9) = v15;
          v12 = (_BYTE *)(a2 + 9);
        }
        *(_BYTE *)(a2 + 8) = 1;
      }
      if ( *v12 != v10 )
        break;
      v16 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || (!**(_QWORD **)(v16 + 56) || (v17 = *(int **)(v16 + 80), *v17 <= 0)
          ? (v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 56LL))(v16))
          : (--*v17, v18 = *(unsigned __int8 ***)(v16 + 56), v19 = *v18, ++*v18, v20 = *v19),
            v20 == -1) )
      {
        *(_QWORD *)a2 = 0;
        v21 = 1;
      }
      else
      {
        v21 = 0;
      }
      *(_BYTE *)(a2 + 8) = v21;
      v114 = 1;
    }
    while ( !sub_1E5DCC88C90(a2, a3) );
  }
  v117 = a1;
  if ( !sub_1E5DCC88C90(a2, a3) )
  {
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v22 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || ((v23 = **(unsigned __int8 ***)(v22 + 56)) == nullptr || **(int **)(v22 + 80) <= 0
          ? (v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 48LL))(v22))
          : (v24 = *v23),
            v24 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *(_BYTE *)(a2 + 9) = v24;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    v25 = *(_BYTE *)(a2 + 9);
    if ( v25 == v126 )
    {
      *a1 = 43;
      v117 = a1 + 1;
      v26 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || (!**(_QWORD **)(v26 + 56) || (v27 = *(int **)(v26 + 80), *v27 <= 0)
          ? (v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 56LL))(v26))
          : (--*v27, v28 = *(unsigned __int8 ***)(v26 + 56), v29 = *v28, ++*v28, v30 = *v29),
            v30 == -1) )
      {
        *(_QWORD *)a2 = 0;
        v31 = 1;
      }
      else
      {
        v31 = 0;
      }
      *(_BYTE *)(a2 + 8) = v31;
    }
    else if ( v25 == v125 )
    {
      *a1 = 45;
      v117 = a1 + 1;
      v32 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || (!**(_QWORD **)(v32 + 56) || (v33 = *(int **)(v32 + 80), *v33 <= 0)
          ? (v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 56LL))(v32))
          : (--*v33, v34 = *(unsigned __int8 ***)(v32 + 56), v35 = *v34, ++*v34, v36 = *v35),
            v36 == -1) )
      {
        *(_QWORD *)a2 = 0;
        *(_BYTE *)(a2 + 8) = 1;
      }
      else
      {
        *(_BYTE *)(a2 + 8) = 0;
      }
    }
  }
  if ( v10 )
  {
    while ( !sub_1E5DCC88C90(a2, a3) )
    {
      if ( !*(_BYTE *)(a2 + 8) )
      {
        v37 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || ((v38 = **(unsigned __int8 ***)(v37 + 56)) == nullptr || **(int **)(v37 + 80) <= 0
            ? (v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 48LL))(v37))
            : (v39 = *v38),
              v39 == -1) )
        {
          *(_QWORD *)a2 = 0;
        }
        else
        {
          *(_BYTE *)(a2 + 9) = v39;
        }
        *(_BYTE *)(a2 + 8) = 1;
      }
      if ( *(_BYTE *)(a2 + 9) != v10 )
        break;
      v40 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || (!**(_QWORD **)(v40 + 56) || (v41 = *(int **)(v40 + 80), *v41 <= 0)
          ? (v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 56LL))(v40))
          : (--*v41, v42 = *(unsigned __int8 ***)(v40 + 56), v43 = *v42, ++*v42, v44 = *v43),
            v44 == -1) )
      {
        *(_QWORD *)a2 = 0;
        v45 = 1;
      }
      else
      {
        v45 = 0;
      }
      *(_BYTE *)(a2 + 8) = v45;
      v114 = 1;
    }
  }
  v46 = a4 & 0xE00;
  v47 = 10;
  if ( v46 == 1024 )
  {
    v48 = 8;
  }
  else if ( v46 == 2048 )
  {
    v48 = 16;
  }
  else
  {
    v48 = v46 != 0 ? 0xA : 0;
  }
  v113 = v48;
  v49 = 0;
  v50 = v118;
  if ( sub_1E5DCC88C90(a2, v118) )
    goto LABEL_130;
  if ( !*(_BYTE *)(a2 + 8) )
  {
    v51 = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2
      || ((v52 = **(unsigned __int8 ***)(v51 + 56)) == nullptr || **(int **)(v51 + 80) <= 0
        ? (v53 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 48LL))(v51))
        : (v53 = *v52),
          v53 == -1) )
    {
      *(_QWORD *)a2 = 0;
    }
    else
    {
      *(_BYTE *)(a2 + 9) = v53;
    }
    *(_BYTE *)(a2 + 8) = 1;
  }
  if ( *(_BYTE *)(a2 + 9) != v124.m128i_i8[0] )
  {
LABEL_130:
    if ( !v48 )
      goto LABEL_134;
  }
  else
  {
    v49 = 1;
    v54 = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2
      || (!**(_QWORD **)(v54 + 56) || (v55 = *(int **)(v54 + 80), *v55 <= 0)
        ? (v58 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 56LL))(v54))
        : (--*v55, v56 = *(unsigned __int8 ***)(v54 + 56), v57 = *v56, ++*v56, v58 = *v57),
          v58 == -1) )
    {
      *(_QWORD *)a2 = 0;
      v59 = 1;
    }
    else
    {
      v59 = 0;
    }
    *(_BYTE *)(a2 + 8) = v59;
    if ( sub_1E5DCC88C90(a2, v50) )
      goto LABEL_128;
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v60 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || ((v61 = **(unsigned __int8 ***)(v60 + 56)) == nullptr || **(int **)(v60 + 80) <= 0
          ? (v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v60 + 48LL))(v60))
          : (v62 = *v61),
            v62 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *(_BYTE *)(a2 + 9) = v62;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    v63 = *(_BYTE *)(a2 + 9);
    if ( v63 == v128 || v63 == v127 )
    {
      if ( (v48 & 0xEF) == 0 )
      {
        v48 = 16;
        v113 = 16;
        v49 = 0;
        v64 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || (!**(_QWORD **)(v64 + 56) || (v65 = *(int **)(v64 + 80), *v65 <= 0)
            ? (v68 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 56LL))(v64))
            : (--*v65, v66 = *(unsigned __int8 ***)(v64 + 56), v67 = *v66, ++*v66, v68 = *v67),
              v68 == -1) )
        {
          *(_QWORD *)a2 = 0;
          v69 = 1;
        }
        else
        {
          v69 = 0;
        }
        *(_BYTE *)(a2 + 8) = v69;
LABEL_132:
        v47 = 22;
        if ( v48 == 8 )
          v47 = 8;
        goto LABEL_134;
      }
    }
    else
    {
LABEL_128:
      if ( !v48 )
      {
        v48 = 8;
        v113 = 8;
        goto LABEL_132;
      }
    }
  }
  if ( v48 != 10 )
    goto LABEL_132;
LABEL_134:
  v119 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v119) = v49;
  v70 = 0;
  v71 = a1 + 31;
  v72 = 0;
  if ( sub_1E5DCC88C90(a2, v118) )
    goto LABEL_189;
  v73 = v117;
  while ( 1 )
  {
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v74 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || ((v75 = **(unsigned __int8 ***)(v74 + 56)) == nullptr || **(int **)(v74 + 80) <= 0
          ? (v76 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v74 + 48LL))(v74))
          : (v76 = *v75),
            v76 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *(_BYTE *)(a2 + 9) = v76;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    v77 = (char *)sub_1E5DD09F690(&v124, &v129, *(_BYTE *)(a2 + 9)) - (char *)&v124;
    if ( v77 >= v47 )
      break;
    v78 = a0123456789abcd_9[v77];
    *v73 = v78;
    if ( (v72 || v78 != 48) && v73 < v71 )
    {
      ++v73;
      v72 = 1;
    }
    v49 = 1;
    v79 = &v119;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v79 = (__int128 *)v119;
    if ( *((_BYTE *)v79 + v70) != 127 )
    {
      v80 = &v119;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v80 = (__int128 *)v119;
      ++*((_BYTE *)v80 + v70);
    }
LABEL_174:
    v86 = *(_QWORD *)a2;
    if ( !*(_QWORD *)a2
      || (!**(_QWORD **)(v86 + 56) || (v87 = *(int **)(v86 + 80), *v87 <= 0)
        ? (v90 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v86 + 56LL))(v86))
        : (--*v87, v88 = *(unsigned __int8 ***)(v86 + 56), v89 = *v88, ++*v88, v90 = *v89),
          v90 == -1) )
    {
      *(_QWORD *)a2 = 0;
      v91 = 1;
    }
    else
    {
      v91 = 0;
    }
    *(_BYTE *)(a2 + 8) = v91;
    if ( sub_1E5DCC88C90(a2, v118) )
      goto LABEL_183;
  }
  v81 = v115;
  if ( v115 )
  {
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v82 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || ((v83 = **(unsigned __int8 ***)(v82 + 56)) == nullptr || **(int **)(v82 + 80) <= 0
          ? (v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v82 + 48LL))(v82), v81 = v115)
          : (v84 = *v83),
            v84 == -1) )
      {
        *(_QWORD *)a2 = 0;
      }
      else
      {
        *(_BYTE *)(a2 + 9) = v84;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    if ( *(_BYTE *)(a2 + 9) == v81 )
    {
      v85 = &v119;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v85 = (__int128 *)v119;
      if ( *((_BYTE *)v85 + v70) )
      {
        sub_1E5DCC29E30((void **)&v119, 0);
        ++v70;
      }
      else
      {
        v114 = 1;
      }
      goto LABEL_174;
    }
  }
LABEL_183:
  v117 = v73;
  v48 = v113;
  if ( !v70 )
  {
LABEL_189:
    v94 = si128.m128i_u64[1];
    v93 = (__int128 *)v119;
LABEL_190:
    v95 = v114;
    goto LABEL_191;
  }
  v92 = (char *)&v119;
  v93 = (__int128 *)v119;
  v94 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v92 = (char *)v119;
  if ( v92[v70] > 0 )
  {
    ++v70;
    goto LABEL_190;
  }
  v95 = 1;
LABEL_191:
  if ( v115 )
  {
    if ( !sub_1E5DCC88C90(a2, v118) )
    {
      v96 = v118;
      do
      {
        if ( !*(_BYTE *)(a2 + 8) )
        {
          v97 = *(_QWORD *)a2;
          if ( !*(_QWORD *)a2
            || ((v98 = **(unsigned __int8 ***)(v97 + 56)) == nullptr || **(int **)(v97 + 80) <= 0
              ? (v99 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v97 + 48LL))(v97))
              : (v99 = *v98),
                v99 == -1) )
          {
            *(_QWORD *)a2 = 0;
          }
          else
          {
            *(_BYTE *)(a2 + 9) = v99;
          }
          *(_BYTE *)(a2 + 8) = 1;
        }
        if ( *(_BYTE *)(a2 + 9) != v115 )
          break;
        v100 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || (!**(_QWORD **)(v100 + 56) || (v101 = *(int **)(v100 + 80), *v101 <= 0)
            ? (v104 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v100 + 56LL))(v100))
            : (--*v101, v102 = *(unsigned __int8 ***)(v100 + 56), v103 = *v102, ++*v102, v104 = *v103),
              v104 == -1) )
        {
          *(_QWORD *)a2 = 0;
          v105 = 1;
        }
        else
        {
          v105 = 0;
        }
        *(_BYTE *)(a2 + 8) = v105;
        v95 = 1;
      }
      while ( !sub_1E5DCC88C90(a2, v96) );
      v48 = v113;
    }
    v94 = si128.m128i_u64[1];
    v93 = (__int128 *)v119;
  }
  v106 = (char *)v121;
  if ( v123 > 0xF )
    v106 = (char *)v121[0];
  v107 = &v106[v122];
  v108 = 0;
  if ( !v49 )
  {
    v48 = ~v48;
    HIBYTE(v116) = 0;
    goto LABEL_237;
  }
  while ( !v95 && v70 )
  {
    if ( v106 != v107 )
      v108 = *v106++;
    --v70;
    if ( (unsigned __int8)(v108 - 1) <= 0x7Du )
    {
      if ( v70 )
      {
        v109 = &v119;
        if ( v94 > 0xF )
          v109 = v93;
        if ( *((_BYTE *)v109 + v70) != v108 )
          goto LABEL_232;
      }
      else
      {
        v110 = (char *)&v119;
        if ( v94 > 0xF )
          v110 = (char *)v93;
        if ( *v110 > v108 )
        {
LABEL_232:
          v95 = 1;
          continue;
        }
      }
    }
  }
  v111 = v117;
  if ( !v72 )
  {
    *v117 = 48;
    v111 = v117 + 1;
  }
  *v111 = 0;
  HIBYTE(v116) = v95;
LABEL_237:
  LOBYTE(v116) = v48;
  std::string::_Tidy_deallocate((__int64)&v119);
  std::string::_Tidy_deallocate((__int64)v121);
  return v116;
}

