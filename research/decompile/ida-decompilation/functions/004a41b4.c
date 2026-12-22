// RVA 0x4A41B4  EA 0x1E5DD0A41B4  size 2533
// name sub_1E5DD0A41B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A41B4(char *a1, __int64 *a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v9; // rdi
  char v10; // r15
  __int64 v11; // rax
  __int64 v12; // r8
  _BYTE *v13; // rdi
  __int64 v14; // rcx
  unsigned __int8 *v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  int *v18; // rax
  unsigned __int8 **v19; // rcx
  unsigned __int8 *v20; // rdx
  int v21; // eax
  char v22; // al
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int8 *v25; // rdx
  int v26; // eax
  char v27; // al
  __int64 v28; // rcx
  int *v29; // rax
  unsigned __int8 **v30; // rcx
  unsigned __int8 *v31; // rdx
  int v32; // eax
  char v33; // al
  __int64 v34; // rcx
  int *v35; // rax
  unsigned __int8 **v36; // rcx
  unsigned __int8 *v37; // rdx
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int8 *v40; // rdx
  int v41; // eax
  __int64 v42; // rcx
  int *v43; // rax
  unsigned __int8 **v44; // rcx
  unsigned __int8 *v45; // rdx
  int v46; // eax
  char v47; // al
  int v48; // r14d
  unsigned __int64 v49; // r15
  char v50; // si
  unsigned __int8 v51; // r13
  __int64 v52; // rdi
  __int64 v53; // r8
  __int64 v54; // rcx
  unsigned __int8 *v55; // rdx
  int v56; // eax
  __int64 v57; // rcx
  int *v58; // rax
  unsigned __int8 **v59; // rcx
  unsigned __int8 *v60; // rdx
  int v61; // eax
  char v62; // al
  __int64 v63; // rcx
  unsigned __int8 *v64; // rdx
  int v65; // eax
  char v66; // al
  __int64 v67; // rcx
  int *v68; // rax
  unsigned __int8 **v69; // rcx
  unsigned __int8 *v70; // rdx
  int v71; // eax
  char v72; // al
  __int64 v73; // rdi
  char *v74; // r14
  unsigned __int8 *v75; // rdx
  char v76; // r12
  char *v77; // rsi
  __int64 v78; // rcx
  unsigned __int8 *v79; // rdx
  int v80; // eax
  unsigned __int64 v81; // rax
  __int64 v82; // r8
  char v83; // al
  __int128 *v84; // rax
  __int128 *v85; // rax
  __int64 v86; // rcx
  int v87; // eax
  __int128 *v88; // rax
  __int64 v89; // rcx
  int *v90; // rax
  unsigned __int8 **v91; // rcx
  unsigned __int8 *v92; // rdx
  int v93; // eax
  char v94; // al
  char *v95; // rax
  __int128 *v96; // r8
  unsigned __int64 v97; // r9
  char v98; // r14
  __int64 v99; // r8
  __int64 v100; // rsi
  __int64 v101; // rcx
  int v102; // eax
  __int64 v103; // rcx
  int *v104; // rax
  unsigned __int8 **v105; // rcx
  unsigned __int8 *v106; // rdx
  int v107; // eax
  char v108; // al
  _BYTE *v109; // rcx
  _BYTE *v110; // r10
  __int128 *v111; // rax
  char *v112; // rax
  char *v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  char v117; // [rsp+30h] [rbp-61h]
  char v118; // [rsp+31h] [rbp-60h]
  char v119; // [rsp+34h] [rbp-5Dh]
  unsigned __int16 v120; // [rsp+34h] [rbp-5Dh]
  char *v121; // [rsp+38h] [rbp-59h]
  __int64 v122; // [rsp+40h] [rbp-51h]
  __int128 v123; // [rsp+48h] [rbp-49h] BYREF
  __m128i si128; // [rsp+58h] [rbp-39h]
  _QWORD v125[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v126; // [rsp+78h] [rbp-19h]
  unsigned __int64 v127; // [rsp+80h] [rbp-11h]
  __m128i v128; // [rsp+88h] [rbp-9h] BYREF
  char v129; // [rsp+9Eh] [rbp+Dh]
  char v130; // [rsp+9Fh] [rbp+Eh]
  char v131; // [rsp+A0h] [rbp+Fh]
  char v132; // [rsp+A1h] [rbp+10h]
  __m128i v133; // [rsp+A2h] [rbp+11h] BYREF

  v122 = a3;
  v9 = sub_1E5DCC21D70(a5);
  (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 40LL))(v9, v125);
  if ( v126 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    v119 = v10;
  }
  else
  {
    v10 = 0;
    v119 = 0;
  }
  v11 = sub_1E5DCC35980(a5);
  (*(void (__fastcall **)(__int64, const char *, void *, __m128i *))(*(_QWORD *)v11 + 56LL))(
    v11,
    "0123456789ABCDEFabcdef-+Xx",
    &unk_1E5DD1F304B,
    &v128);
  v118 = 0;
  if ( v10 && !(unsigned __int8)sub_1E5DCC88C90(a2, a3, v12) )
  {
    v13 = (char *)a2 + 9;
    do
    {
      if ( !*((_BYTE *)a2 + 8) )
      {
        v14 = *a2;
        if ( !*a2
          || ((v15 = **(unsigned __int8 ***)(v14 + 56)) == nullptr || **(int **)(v14 + 80) <= 0
            ? (v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14))
            : (v16 = *v15),
              v16 == -1) )
        {
          *a2 = 0;
        }
        else
        {
          *((_BYTE *)a2 + 9) = v16;
          v13 = (char *)a2 + 9;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
      if ( *v13 != v10 )
        break;
      v17 = *a2;
      if ( !*a2
        || (!**(_QWORD **)(v17 + 56) || (v18 = *(int **)(v17 + 80), *v18 <= 0)
          ? (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17))
          : (--*v18, v19 = *(unsigned __int8 ***)(v17 + 56), v20 = *v19, ++*v19, v21 = *v20),
            v21 == -1) )
      {
        *a2 = 0;
        v22 = 1;
      }
      else
      {
        v22 = 0;
      }
      *((_BYTE *)a2 + 8) = v22;
      v118 = 1;
    }
    while ( !(unsigned __int8)sub_1E5DCC88C90(a2, a3, v12) );
  }
  v121 = a1;
  if ( !(unsigned __int8)sub_1E5DCC88C90(a2, a3, v12) )
  {
    if ( !*((_BYTE *)a2 + 8) )
    {
      v24 = *a2;
      if ( !*a2
        || ((v25 = **(unsigned __int8 ***)(v24 + 56)) == nullptr || **(int **)(v24 + 80) <= 0
          ? (v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 48LL))(v24))
          : (v26 = *v25),
            v26 == -1) )
      {
        *a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v26;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    v27 = *((_BYTE *)a2 + 9);
    if ( v27 == v130 )
    {
      *a1 = 43;
      v121 = a1 + 1;
      v28 = *a2;
      if ( !*a2
        || (!**(_QWORD **)(v28 + 56) || (v29 = *(int **)(v28 + 80), *v29 <= 0)
          ? (v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 56LL))(v28))
          : (--*v29, v30 = *(unsigned __int8 ***)(v28 + 56), v31 = *v30, ++*v30, v32 = *v31),
            v32 == -1) )
      {
        *a2 = 0;
        v33 = 1;
      }
      else
      {
        v33 = 0;
      }
      *((_BYTE *)a2 + 8) = v33;
    }
    else if ( v27 == v129 )
    {
      *a1 = 45;
      v121 = a1 + 1;
      v34 = *a2;
      if ( !*a2
        || (!**(_QWORD **)(v34 + 56) || (v35 = *(int **)(v34 + 80), *v35 <= 0)
          ? (v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 56LL))(v34))
          : (--*v35, v36 = *(unsigned __int8 ***)(v34 + 56), v37 = *v36, ++*v36, v38 = *v37),
            v38 == -1) )
      {
        *a2 = 0;
        *((_BYTE *)a2 + 8) = 1;
      }
      else
      {
        *((_BYTE *)a2 + 8) = 0;
      }
    }
  }
  if ( v10 )
  {
    while ( !(unsigned __int8)sub_1E5DCC88C90(a2, a3, v23) )
    {
      if ( !*((_BYTE *)a2 + 8) )
      {
        v39 = *a2;
        if ( !*a2
          || ((v40 = **(unsigned __int8 ***)(v39 + 56)) == nullptr || **(int **)(v39 + 80) <= 0
            ? (v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39 + 48LL))(v39))
            : (v41 = *v40),
              v41 == -1) )
        {
          *a2 = 0;
        }
        else
        {
          *((_BYTE *)a2 + 9) = v41;
        }
        *((_BYTE *)a2 + 8) = 1;
      }
      if ( *((_BYTE *)a2 + 9) != v10 )
        break;
      v42 = *a2;
      if ( !*a2
        || (!**(_QWORD **)(v42 + 56) || (v43 = *(int **)(v42 + 80), *v43 <= 0)
          ? (v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 56LL))(v42))
          : (--*v43, v44 = *(unsigned __int8 ***)(v42 + 56), v45 = *v44, ++*v44, v46 = *v45),
            v46 == -1) )
      {
        *a2 = 0;
        v47 = 1;
      }
      else
      {
        v47 = 0;
      }
      *((_BYTE *)a2 + 8) = v47;
      v118 = 1;
    }
  }
  v48 = a4 & 0xE00;
  v49 = 10;
  if ( v48 == 1024 )
  {
    v50 = 8;
  }
  else if ( v48 == 2048 )
  {
    v50 = 16;
  }
  else
  {
    v50 = v48 != 0 ? 0xA : 0;
  }
  v117 = v50;
  v51 = 0;
  v52 = v122;
  if ( (unsigned __int8)sub_1E5DCC88C90(a2, v122, v23) )
    goto LABEL_130;
  if ( !*((_BYTE *)a2 + 8) )
  {
    v54 = *a2;
    if ( !*a2
      || ((v55 = **(unsigned __int8 ***)(v54 + 56)) == nullptr || **(int **)(v54 + 80) <= 0
        ? (v56 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v54 + 48LL))(v54))
        : (v56 = *v55),
          v56 == -1) )
    {
      *a2 = 0;
    }
    else
    {
      *((_BYTE *)a2 + 9) = v56;
    }
    *((_BYTE *)a2 + 8) = 1;
  }
  if ( *((_BYTE *)a2 + 9) != v128.m128i_i8[0] )
  {
LABEL_130:
    if ( !v50 )
      goto LABEL_134;
  }
  else
  {
    v51 = 1;
    v57 = *a2;
    if ( !*a2
      || (!**(_QWORD **)(v57 + 56) || (v58 = *(int **)(v57 + 80), *v58 <= 0)
        ? (v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v57 + 56LL))(v57))
        : (--*v58, v59 = *(unsigned __int8 ***)(v57 + 56), v60 = *v59, ++*v59, v61 = *v60),
          v61 == -1) )
    {
      *a2 = 0;
      v62 = 1;
    }
    else
    {
      v62 = 0;
    }
    *((_BYTE *)a2 + 8) = v62;
    if ( (unsigned __int8)sub_1E5DCC88C90(a2, v52, v53) )
      goto LABEL_128;
    if ( !*((_BYTE *)a2 + 8) )
    {
      v63 = *a2;
      if ( !*a2
        || ((v64 = **(unsigned __int8 ***)(v63 + 56)) == nullptr || **(int **)(v63 + 80) <= 0
          ? (v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v63 + 48LL))(v63))
          : (v65 = *v64),
            v65 == -1) )
      {
        *a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v65;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    v66 = *((_BYTE *)a2 + 9);
    if ( v66 == v132 || v66 == v131 )
    {
      if ( (v50 & 0xEF) == 0 )
      {
        v50 = 16;
        v117 = 16;
        v51 = 0;
        v67 = *a2;
        if ( !*a2
          || (!**(_QWORD **)(v67 + 56) || (v68 = *(int **)(v67 + 80), *v68 <= 0)
            ? (v71 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 56LL))(v67))
            : (--*v68, v69 = *(unsigned __int8 ***)(v67 + 56), v70 = *v69, ++*v69, v71 = *v70),
              v71 == -1) )
        {
          *a2 = 0;
          v72 = 1;
        }
        else
        {
          v72 = 0;
        }
        *((_BYTE *)a2 + 8) = v72;
LABEL_132:
        v49 = 22;
        if ( v50 == 8 )
          v49 = 8;
        goto LABEL_134;
      }
    }
    else
    {
LABEL_128:
      if ( !v50 )
      {
        v50 = 8;
        v117 = 8;
        goto LABEL_132;
      }
    }
  }
  if ( v50 != 10 )
    goto LABEL_132;
LABEL_134:
  v123 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
  LOWORD(v123) = v51;
  v73 = 0;
  v74 = a1 + 31;
  v76 = 0;
  if ( (unsigned __int8)sub_1E5DCC88C90(a2, v122, v53) )
    goto LABEL_189;
  v77 = v121;
  while ( 1 )
  {
    if ( !*((_BYTE *)a2 + 8) )
    {
      v78 = *a2;
      if ( !*a2
        || ((v79 = **(unsigned __int8 ***)(v78 + 56)) == nullptr || **(int **)(v78 + 80) <= 0
          ? (v80 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v78 + 48LL))(v78))
          : (v80 = *v79),
            v80 == -1) )
      {
        *a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v80;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    v81 = (char *)sub_1E5DD09F690(&v128, &v133, *((_BYTE *)a2 + 9)) - (char *)&v128;
    if ( v81 >= v49 )
      break;
    v83 = a0123456789abcd_9[v81];
    *v77 = v83;
    if ( (v76 || v83 != 48) && v77 < v74 )
    {
      ++v77;
      v76 = 1;
    }
    v51 = 1;
    v84 = &v123;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v84 = (__int128 *)v123;
    if ( *((_BYTE *)v84 + v73) != 127 )
    {
      v85 = &v123;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v85 = (__int128 *)v123;
      ++*((_BYTE *)v85 + v73);
    }
LABEL_174:
    v89 = *a2;
    if ( !*a2
      || (!**(_QWORD **)(v89 + 56) || (v90 = *(int **)(v89 + 80), *v90 <= 0)
        ? (v93 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 56LL))(v89))
        : (--*v90, v91 = *(unsigned __int8 ***)(v89 + 56), v92 = *v91, ++*v91, v93 = *v92),
          v93 == -1) )
    {
      *a2 = 0;
      v94 = 1;
    }
    else
    {
      v94 = 0;
    }
    *((_BYTE *)a2 + 8) = v94;
    if ( (unsigned __int8)sub_1E5DCC88C90(a2, v122, v82) )
      goto LABEL_183;
  }
  LOBYTE(v82) = v119;
  if ( v119 )
  {
    if ( !*((_BYTE *)a2 + 8) )
    {
      v86 = *a2;
      if ( !*a2
        || ((v75 = **(unsigned __int8 ***)(v86 + 56)) == nullptr || **(int **)(v86 + 80) <= 0
          ? (v87 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v86 + 48LL))(v86), LOBYTE(v82) = v119)
          : (v87 = *v75),
            v87 == -1) )
      {
        *a2 = 0;
      }
      else
      {
        *((_BYTE *)a2 + 9) = v87;
      }
      *((_BYTE *)a2 + 8) = 1;
    }
    if ( *((_BYTE *)a2 + 9) == (_BYTE)v82 )
    {
      v88 = &v123;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v88 = (__int128 *)v123;
      if ( *((_BYTE *)v88 + v73) )
      {
        sub_1E5DCC29E30(&v123, 0);
        ++v73;
      }
      else
      {
        v118 = 1;
      }
      goto LABEL_174;
    }
  }
LABEL_183:
  v121 = v77;
  v50 = v117;
  if ( !v73 )
  {
LABEL_189:
    v97 = si128.m128i_u64[1];
    v96 = (__int128 *)v123;
LABEL_190:
    v98 = v118;
    goto LABEL_191;
  }
  v95 = (char *)&v123;
  v96 = (__int128 *)v123;
  v97 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
    v95 = (char *)v123;
  if ( v95[v73] > 0 )
  {
    ++v73;
    goto LABEL_190;
  }
  v98 = 1;
LABEL_191:
  if ( v119 )
  {
    if ( !(unsigned __int8)sub_1E5DCC88C90(a2, v122, v96) )
    {
      v100 = v122;
      do
      {
        if ( !*((_BYTE *)a2 + 8) )
        {
          v101 = *a2;
          if ( !*a2
            || ((v75 = **(unsigned __int8 ***)(v101 + 56)) == nullptr || **(int **)(v101 + 80) <= 0
              ? (v102 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v101 + 48LL))(v101))
              : (v102 = *v75),
                v102 == -1) )
          {
            *a2 = 0;
          }
          else
          {
            *((_BYTE *)a2 + 9) = v102;
          }
          *((_BYTE *)a2 + 8) = 1;
        }
        if ( *((_BYTE *)a2 + 9) != v119 )
          break;
        v103 = *a2;
        if ( !*a2
          || (!**(_QWORD **)(v103 + 56) || (v104 = *(int **)(v103 + 80), *v104 <= 0)
            ? (v107 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v103 + 56LL))(v103))
            : (--*v104, v105 = *(unsigned __int8 ***)(v103 + 56), v106 = *v105, ++*v105, v107 = *v106),
              v107 == -1) )
        {
          *a2 = 0;
          v108 = 1;
        }
        else
        {
          v108 = 0;
        }
        *((_BYTE *)a2 + 8) = v108;
        v98 = 1;
      }
      while ( !(unsigned __int8)sub_1E5DCC88C90(a2, v100, v99) );
      v50 = v117;
    }
    v97 = si128.m128i_u64[1];
    v96 = (__int128 *)v123;
  }
  v109 = v125;
  if ( v127 > 0xF )
    v109 = (_BYTE *)v125[0];
  v110 = &v109[v126];
  LOBYTE(v75) = 0;
  if ( !v51 )
  {
    v50 = ~v50;
    HIBYTE(v120) = 0;
    goto LABEL_237;
  }
  while ( !v98 && v73 )
  {
    if ( v109 != v110 )
      LOBYTE(v75) = *v109++;
    --v73;
    if ( (unsigned __int8)((_BYTE)v75 - 1) <= 0x7Du )
    {
      if ( v73 )
      {
        v111 = &v123;
        if ( v97 > 0xF )
          v111 = v96;
        if ( *((_BYTE *)v111 + v73) != (_BYTE)v75 )
          goto LABEL_232;
      }
      else
      {
        v112 = (char *)&v123;
        if ( v97 > 0xF )
          v112 = (char *)v96;
        if ( *v112 > (char)v75 )
        {
LABEL_232:
          v98 = 1;
          continue;
        }
      }
    }
  }
  v113 = v121;
  if ( !v76 )
  {
    *v121 = 48;
    v113 = v121 + 1;
  }
  *v113 = 0;
  HIBYTE(v120) = v98;
LABEL_237:
  LOBYTE(v120) = v50;
  sub_1E5DCC10CE0(&v123, v75, v96);
  sub_1E5DCC10CE0(v125, v114, v115);
  return v120;
}

