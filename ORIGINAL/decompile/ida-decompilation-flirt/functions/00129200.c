// RVA 0x129200  EA 0x1E5DCD29200  size 3759
// name sub_1E5DCD29200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD29200(__int64 a1, _QWORD *a2, size_t *a3, __int64 a4)
{
  __int64 result; // rax
  size_t v6; // r12
  _BYTE *v7; // rax
  const void **v8; // rax
  __int64 v9; // rsi
  size_t *v10; // rax
  _BYTE *v11; // rdx
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  int v14; // eax
  const void **v15; // rax
  __int64 v16; // rsi
  size_t *v17; // rax
  _BYTE *v18; // rdx
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  int v21; // eax
  const void **v22; // rax
  __int64 v23; // rsi
  size_t *v24; // rax
  size_t v25; // rdi
  void **v26; // rdx
  void **v27; // rax
  void **v28; // rcx
  void **v29; // rsi
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  size_t v32; // r14
  void **v33; // rcx
  void **v34; // r15
  unsigned __int64 v35; // rsi
  __int64 v36; // r8
  void **v37; // r14
  char *v38; // rbx
  __int64 traits; // rax
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  size_t v44; // r8
  void **v45; // rdx
  unsigned __int64 v46; // r8
  void **v47; // rcx
  void **v48; // rcx
  void **v49; // rdx
  __int64 v50; // rcx
  unsigned __int8 v51; // al
  int v52; // eax
  void **v53; // rcx
  size_t *v54; // rax
  void **v55; // r14
  unsigned __int64 v56; // rsi
  unsigned __int64 v57; // rbx
  size_t v58; // r14
  LPVOID *v59; // rcx
  LPVOID *v60; // rbx
  __int64 v61; // r8
  LPVOID *v62; // r14
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  __int64 v66; // rax
  __int64 v67; // rcx
  size_t v68; // r8
  LPVOID *v69; // rdx
  size_t v70; // r14
  LPVOID *v71; // rcx
  __int64 v72; // r8
  LPVOID *v73; // r15
  bool v74; // cf
  __int64 v75; // rax
  __int64 v76; // r14
  unsigned __int64 v77; // r15
  LPVOID *v78; // rax
  size_t v79; // r8
  unsigned __int64 v80; // r14
  size_t v81; // rdi
  LPVOID *v82; // rdx
  LPVOID *v83; // rcx
  LPVOID *v84; // rcx
  LPVOID *v85; // rcx
  LPVOID *v86; // rcx
  size_t *v87; // rax
  const void **v88; // rcx
  const void **v89; // rbx
  size_t v90; // rsi
  size_t v91; // r15
  const void *v92; // r13
  const void *v93; // r12
  size_t v94; // r14
  unsigned __int64 v95; // rbx
  __int128 *v96; // rdi
  void *v97; // rcx
  LPVOID *v98; // r8
  LPVOID *v99; // rsi
  unsigned __int64 v100; // r14
  __int64 v101; // rdx
  size_t v102; // rcx
  size_t v103; // rdi
  _QWORD *v104; // r15
  __int64 v105; // rax
  _QWORD *v106; // rbx
  _QWORD *v107; // r15
  _QWORD *v108; // rdx
  LPVOID *v109; // rcx
  LPVOID *v110; // rax
  LPVOID *v111; // rax
  void *v112; // rcx
  void *v113; // rcx
  LPVOID *v114; // rbx
  __int64 v115; // r15
  _QWORD *v116; // rax
  LPVOID *v117; // rax
  void *v118; // rcx
  void *v119; // rcx
  void *v120; // rcx
  LPVOID v121[2]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned __int64 v122; // [rsp+40h] [rbp-99h]
  unsigned __int64 v123; // [rsp+48h] [rbp-91h]
  void *Buf1[2]; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int64 v125; // [rsp+60h] [rbp-79h]
  unsigned __int64 v126; // [rsp+68h] [rbp-71h]
  __int128 v127; // [rsp+70h] [rbp-69h] BYREF
  __int128 v128; // [rsp+80h] [rbp-59h]
  void *v129[2]; // [rsp+90h] [rbp-49h] BYREF
  __int64 v130; // [rsp+A0h] [rbp-39h]
  void *Src[2]; // [rsp+A8h] [rbp-31h] BYREF
  size_t v132; // [rsp+B8h] [rbp-21h]
  unsigned __int64 v133; // [rsp+C0h] [rbp-19h]
  const void **v134; // [rsp+C8h] [rbp-11h]
  const void **v135; // [rsp+D0h] [rbp-9h]
  LPVOID lpMem[2]; // [rsp+E0h] [rbp+7h] BYREF
  size_t Size; // [rsp+F0h] [rbp+17h]
  unsigned __int64 v138; // [rsp+F8h] [rbp+1Fh]

  result = a1;
  if ( !a3[2] || !*(_QWORD *)(a4 + 16) )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    return result;
  }
  *(_OWORD *)v129 = 0;
  v130 = 0;
  if ( !sub_1E5DCC2E3F0(nullptr, nullptr, (const void **)a4) )
    sub_1E5DCC2A090(v129, a4);
  v6 = -1;
  if ( *(_QWORD *)(a4 + 16) )
  {
    v7 = (_BYTE *)a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v7 = *(_BYTE **)a4;
    if ( *v7 == 33 )
    {
      v8 = (const void **)sub_1E5DCC36AE0((_QWORD *)a4, &v127, 1u, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = (__int64)v8;
      if ( v8[2] )
      {
        v10 = sub_1E5DCC2E3F0((size_t *)v129[0], (size_t *)v129[1], v8);
        if ( v10 == v129[1] )
          sub_1E5DCC2A090(v129, v9);
      }
      sub_1E5DCC10CE0((__int64)&v127);
    }
  }
  if ( *(_QWORD *)(a4 + 16) >= 4u )
  {
    v11 = (_BYTE *)a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v11 = *(_BYTE **)a4;
    v12 = 0;
    while ( 1 )
    {
      v13 = v11[v12++];
      if ( v13 != aLua_0[v12 - 1] )
        break;
      if ( v12 == 4 )
      {
        v14 = 0;
        goto LABEL_21;
      }
    }
    v14 = v13 < (unsigned __int8)aLua_0[v12 - 1] ? -1 : 1;
LABEL_21:
    if ( !v14 )
    {
      v15 = (const void **)sub_1E5DCC36AE0((_QWORD *)a4, &v127, 4u, 0xFFFFFFFFFFFFFFFFuLL);
      v16 = (__int64)v15;
      if ( v15[2] )
      {
        v17 = sub_1E5DCC2E3F0((size_t *)v129[0], (size_t *)v129[1], v15);
        if ( v17 == v129[1] )
          sub_1E5DCC2A090(v129, v16);
      }
      sub_1E5DCC10CE0((__int64)&v127);
    }
  }
  if ( *(_QWORD *)(a4 + 16) >= 5u )
  {
    v18 = (_BYTE *)a4;
    if ( *(_QWORD *)(a4 + 24) > 0xFu )
      v18 = *(_BYTE **)a4;
    v19 = 0;
    while ( 1 )
    {
      v20 = v18[v19++];
      if ( v20 != aLua_1[v19 - 1] )
        break;
      if ( v19 == 5 )
      {
        v21 = 0;
        goto LABEL_34;
      }
    }
    v21 = v20 < (unsigned __int8)aLua_1[v19 - 1] ? -1 : 1;
LABEL_34:
    if ( !v21 )
    {
      v22 = (const void **)sub_1E5DCC36AE0((_QWORD *)a4, &v127, 5u, 0xFFFFFFFFFFFFFFFFuLL);
      v23 = (__int64)v22;
      if ( v22[2] )
      {
        v24 = sub_1E5DCC2E3F0((size_t *)v129[0], (size_t *)v129[1], v22);
        if ( v24 == v129[1] )
          sub_1E5DCC2A090(v129, v23);
      }
      sub_1E5DCC10CE0((__int64)&v127);
    }
  }
  sub_1E5DCC0F400((__int64)Src, a4);
  v25 = v132;
  v26 = (void **)Src[0];
  if ( v132 )
  {
    v27 = Src;
    if ( v133 > 0xF )
      v27 = (void **)Src[0];
    if ( *(_BYTE *)v27 == 33 )
    {
      v28 = Src;
      if ( v133 > 0xF )
        v28 = (void **)Src[0];
      v25 = v132 - 1;
      memcpy(v28, (char *)v28 + 1, v132);
      v132 = v25;
      v26 = (void **)Src[0];
    }
  }
  *(_OWORD *)Buf1 = 0;
  v125 = 0;
  v126 = 0;
  v29 = Src;
  if ( v133 > 0xF )
    v29 = v26;
  if ( v25 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  v30 = v25;
  if ( v25 > 0xF )
  {
    v31 = v25 | 0xF;
    if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v31 < 0x16 )
        v31 = 22;
    }
    else
    {
      v31 = 0x7FFFFFFFFFFFFFFFLL;
    }
    Buf1[0] = sub_1E5DCC108E0(v31 + 1);
    v125 = v25;
    v126 = v31;
    memcpy(Buf1[0], v29, v25 + 1);
    v30 = v25;
  }
  else
  {
    v125 = v25;
    v126 = 15;
    *(_OWORD *)Buf1 = *(_OWORD *)v29;
  }
  v32 = 7;
  if ( v30 < 7 )
    v32 = v30;
  v33 = Buf1;
  v34 = (void **)Buf1[0];
  v35 = v126;
  if ( v126 > 0xF )
    v33 = (void **)Buf1[0];
  if ( !memcmp(v33, "addons/", v32) && v32 == 7 )
  {
    v37 = Buf1;
    if ( v35 > 0xF )
      v37 = v34;
    if ( v30 > 7 )
    {
      v38 = (char *)v37 + v30;
      LOBYTE(v36) = 47;
      traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 (char *)v37 + 7,
                 v38,
                 v36);
      if ( (char *)traits != v38 )
      {
        v42 = traits - (_QWORD)v37;
        if ( v42 != -1 )
        {
          v43 = v42 + 1;
          v127 = 0;
          v128 = 0;
          if ( v125 < v42 + 1 )
            unknown_libname_68(v43, v40, v41);
          v44 = -1;
          if ( v125 - v43 != -1 )
            v44 = v125 - v43;
          v45 = Buf1;
          if ( v126 > 0xF )
            v45 = (void **)Buf1[0];
          sub_1E5DCC0CA90(&v127, (char *)v45 + v43, v44);
          sub_1E5DCC1EB30((__int64)Buf1, (__int64)&v127);
          sub_1E5DCC10CE0((__int64)&v127);
        }
      }
      v30 = v125;
    }
  }
  v46 = v30;
  if ( v30 < 0xA )
  {
LABEL_82:
    if ( v46 < 4 )
      goto LABEL_94;
    goto LABEL_83;
  }
  v47 = Buf1;
  if ( v126 > 0xF )
    v47 = (void **)Buf1[0];
  if ( !memcmp(v47, "gamemodes/", 0xAu) )
  {
    v48 = Buf1;
    if ( v126 > 0xF )
      v48 = (void **)Buf1[0];
    v30 -= 10LL;
    memcpy(v48, (char *)v48 + 10, v30 + 1);
    v125 = v30;
    v46 = v30;
    goto LABEL_82;
  }
  v46 = v30;
LABEL_83:
  v49 = Buf1;
  if ( v126 > 0xF )
    v49 = (void **)Buf1[0];
  v50 = 0;
  while ( 1 )
  {
    v51 = *((_BYTE *)v49 + v50++);
    if ( v51 != aLua_0[v50 - 1] )
      break;
    if ( v50 == 4 )
    {
      v52 = 0;
      goto LABEL_90;
    }
  }
  v52 = v51 < (unsigned __int8)aLua_0[v50 - 1] ? -1 : 1;
LABEL_90:
  if ( !v52 )
  {
    v53 = Buf1;
    if ( v126 > 0xF )
      v53 = (void **)Buf1[0];
    v30 = v46 - 4;
    memcpy(v53, (char *)v53 + 4, v46 - 4 + 1);
    v125 = v30;
  }
LABEL_94:
  if ( v30 )
  {
    v54 = sub_1E5DCC2E3F0((size_t *)v129[0], (size_t *)v129[1], (const void **)Buf1);
    if ( v54 == v129[1] )
      sub_1E5DCC2A090(v129, (__int64)Buf1);
  }
  *(_OWORD *)v121 = 0;
  v122 = 0;
  v123 = 0;
  v55 = Src;
  if ( v133 > 0xF )
    v55 = (void **)Src[0];
  if ( v25 > 0xF )
  {
    v57 = v25 | 0xF;
    if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v57 < 0x16 )
        v57 = 22;
    }
    else
    {
      v57 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v121[0] = sub_1E5DCC108E0(v57 + 1);
    v122 = v25;
    v123 = v57;
    memcpy(v121[0], v55, v25 + 1);
    v56 = v123;
  }
  else
  {
    v122 = v25;
    v56 = 15;
    v123 = 15;
    *(_OWORD *)v121 = *(_OWORD *)v55;
  }
  v58 = 7;
  if ( v25 < 7 )
    v58 = v25;
  v59 = v121;
  v60 = (LPVOID *)v121[0];
  if ( v56 > 0xF )
    v59 = (LPVOID *)v121[0];
  if ( !memcmp(v59, "addons/", v58) && v58 == 7 )
  {
    v62 = v121;
    if ( v56 > 0xF )
      v62 = v60;
    if ( v25 > 7 )
    {
      LOBYTE(v61) = 47;
      v63 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              (char *)v62 + 7,
              (char *)v62 + v25,
              v61);
      if ( (LPVOID *)v63 != (LPVOID *)((char *)v62 + v25) )
      {
        v66 = v63 - (_QWORD)v62;
        if ( v66 != -1 )
        {
          v67 = v66 + 1;
          v127 = 0;
          v128 = 0;
          if ( v122 < v66 + 1 )
            goto LABEL_261;
          v68 = -1;
          if ( v122 - v67 != -1 )
            v68 = v122 - v67;
          v69 = v121;
          if ( v123 > 0xF )
            v69 = (LPVOID *)v121[0];
          sub_1E5DCC0CA90(&v127, (char *)v69 + v67, v68);
          sub_1E5DCC1EB30((__int64)v121, (__int64)&v127);
          sub_1E5DCC10CE0((__int64)&v127);
        }
      }
      v60 = (LPVOID *)v121[0];
      v25 = v122;
      v56 = v123;
    }
  }
  v70 = 10;
  if ( v25 < 0xA )
    v70 = v25;
  v71 = v121;
  if ( v56 > 0xF )
    v71 = v60;
  if ( memcmp(v71, "gamemodes/", v70) || v70 != 10 )
    goto LABEL_162;
  v73 = v121;
  if ( v56 > 0xF )
    v73 = v60;
  v74 = v25 < 0xA;
  if ( v25 > 0xA )
  {
    LOBYTE(v72) = 47;
    v75 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            (char *)v73 + 10,
            (char *)v73 + v25,
            v72);
    if ( (LPVOID *)v75 == (LPVOID *)((char *)v73 + v25) || (v76 = v75 - (_QWORD)v73, v75 - (_QWORD)v73 == -1) )
    {
      v56 = v123;
      v25 = v122;
      v60 = (LPVOID *)v121[0];
    }
    else
    {
      v67 = v76 + 1;
      v25 = v122;
      if ( v122 < v76 + 1 )
        goto LABEL_261;
      v77 = 9;
      if ( v122 - v67 < 9 )
        v77 = v122 - v67;
      v78 = v121;
      v60 = (LPVOID *)v121[0];
      v56 = v123;
      if ( v123 > 0xF )
        v78 = (LPVOID *)v121[0];
      v79 = v77;
      if ( v77 > 9 )
        v79 = 9;
      if ( !memcmp((char *)v78 + v67, "entities/", v79) && v77 == 9 )
      {
        v80 = v76 + 1;
        v127 = 0;
        v128 = 0;
        if ( v25 >= v80 )
        {
          v81 = v25 - v80;
          if ( v81 != -1 )
            v6 = v81;
          v82 = v121;
          if ( v56 > 0xF )
            v82 = v60;
          sub_1E5DCC0CA90(&v127, (char *)v82 + v80, v6);
          sub_1E5DCC1EB30((__int64)v121, (__int64)&v127);
          if ( *((_QWORD *)&v128 + 1) > 0xFu )
            std::string::_Deallocate_for_capacity((__int64)&v127, (void *)v127, *((__int64 *)&v128 + 1));
          v25 = v122;
          goto LABEL_161;
        }
LABEL_261:
        unknown_libname_68(v67, v64, v65);
      }
    }
    v74 = v25 < 0xA;
  }
  if ( v74 )
    goto LABEL_162;
  v83 = v121;
  if ( v56 > 0xF )
    v83 = v60;
  if ( memcmp(v83, "gamemodes/", 0xAu) )
    goto LABEL_162;
  v84 = v121;
  if ( v56 > 0xF )
    v84 = v60;
  v25 -= 10LL;
  memcpy(v84, (char *)v84 + 10, v25 + 1);
  v122 = v25;
LABEL_161:
  v56 = v123;
  v60 = (LPVOID *)v121[0];
LABEL_162:
  if ( v25 >= 4 )
  {
    v85 = v121;
    if ( v56 > 0xF )
      v85 = v60;
    if ( !memcmp(v85, "lua/", 4u) )
    {
      v86 = v121;
      if ( v56 > 0xF )
        v86 = v60;
      v25 -= 4LL;
      memcpy(v86, (char *)v86 + 4, v25 + 1);
      v122 = v25;
      v56 = v123;
      v60 = (LPVOID *)v121[0];
    }
  }
  if ( v25 )
  {
    v87 = sub_1E5DCC2E3F0((size_t *)v129[0], (size_t *)v129[1], (const void **)v121);
    if ( v87 == v129[1] )
    {
      sub_1E5DCC2A090(v129, (__int64)v121);
      v56 = v123;
      v60 = (LPVOID *)v121[0];
    }
  }
  v88 = (const void **)v129[0];
  v135 = (const void **)v129[0];
  v134 = (const void **)v129[1];
  if ( v129[0] == v129[1] )
  {
LABEL_218:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    if ( v56 > 0xF )
    {
      v111 = v60;
      if ( v56 + 1 >= 0x1000 )
      {
        v60 = (LPVOID *)*(v60 - 1);
        if ( (unsigned __int64)((char *)v111 - (char *)v60 - 8) > 0x1F )
          goto LABEL_262;
      }
      j_j_j__free_base(v60);
    }
    v122 = 0;
    v123 = 15;
    LOBYTE(v121[0]) = 0;
    if ( v126 > 0xF )
    {
      v112 = Buf1[0];
      if ( v126 + 1 >= 0x1000 )
      {
        v112 = *((void **)Buf1[0] - 1);
        if ( (unsigned __int64)((char *)Buf1[0] - (char *)v112 - 8) > 0x1F )
          goto LABEL_267;
      }
      j_j_j__free_base(v112);
    }
    v125 = 0;
    v126 = 15;
    LOBYTE(Buf1[0]) = 0;
    if ( v133 > 0xF )
    {
      v113 = Src[0];
      if ( v133 + 1 < 0x1000
        || (v113 = *((void **)Src[0] - 1), (unsigned __int64)((char *)Src[0] - (char *)v113 - 8) <= 0x1F) )
      {
        j_j_j__free_base(v113);
        goto LABEL_230;
      }
      goto LABEL_258;
    }
    goto LABEL_230;
  }
  v89 = (const void **)v129[1];
  while ( 1 )
  {
    v90 = (size_t)v88[2];
    if ( v90 )
      break;
LABEL_216:
    v88 += 4;
    v135 = v88;
    if ( v88 == v89 )
    {
      v56 = v123;
      v60 = (LPVOID *)v121[0];
      goto LABEL_218;
    }
  }
  v91 = a3[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v91 < v90 )
    sub_1E5DCC05CE0();
  v92 = a3;
  if ( a3[3] > 0xF )
    v92 = (const void *)*a3;
  v93 = v88;
  if ( (unsigned __int64)v88[3] > 0xF )
    v93 = *v88;
  v127 = 0;
  v94 = v90 + v91;
  v95 = 15;
  v96 = &v127;
  if ( v90 + v91 > 0xF )
  {
    v95 = v94 | 0xF;
    if ( (v94 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v95 < 0x16 )
        v95 = 22;
    }
    else
    {
      v95 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v96 = (__int128 *)sub_1E5DCC108E0(v95 + 1);
    *(_QWORD *)&v127 = v96;
  }
  *(_QWORD *)&v128 = v90 + v91;
  *((_QWORD *)&v128 + 1) = v95;
  memcpy(v96, v92, v91);
  memcpy((char *)v96 + v91, v93, v90);
  *((_BYTE *)v96 + v94) = 0;
  sub_1E5DCD270F0((__int64)lpMem, (__int64 **)&v127);
  if ( *((_QWORD *)&v128 + 1) > 0xFu )
  {
    v97 = (void *)v127;
    if ( (unsigned __int64)(*((_QWORD *)&v128 + 1) + 1LL) >= 0x1000 )
    {
      v97 = *(void **)(v127 - 8);
      if ( (unsigned __int64)(v127 - (_QWORD)v97 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v97);
  }
  v98 = lpMem;
  v99 = (LPVOID *)lpMem[0];
  v100 = v138;
  if ( v138 > 0xF )
    v98 = (LPVOID *)lpMem[0];
  v101 = 0xCBF29CE484222325uLL;
  v102 = 0;
  v103 = Size;
  if ( Size )
  {
    do
      v101 = 0x100000001B3LL * (*((unsigned __int8 *)v98 + v102++) ^ (unsigned __int64)v101);
    while ( v102 < Size );
    v100 = v138;
  }
  v104 = a2;
  v105 = a2[3];
  v106 = *(_QWORD **)(v105 + 16 * (v101 & a2[6]) + 8);
  if ( v106 != (_QWORD *)a2[1] )
  {
    v107 = *(_QWORD **)(v105 + 16 * (v101 & a2[6]));
    while ( 1 )
    {
      v108 = v106 + 2;
      if ( v106[5] > 0xFu )
        v108 = (_QWORD *)*v108;
      v109 = lpMem;
      if ( v100 > 0xF )
        v109 = v99;
      if ( v103 == v106[4] && (!v103 || !memcmp(v109, v108, v103)) )
      {
        v104 = a2;
        goto LABEL_209;
      }
      if ( v106 == v107 )
        break;
      v106 = (_QWORD *)v106[1];
    }
    v104 = a2;
  }
  v106 = nullptr;
LABEL_209:
  if ( !v106 || v106 == (_QWORD *)v104[1] )
  {
    if ( v100 > 0xF )
    {
      v110 = v99;
      if ( v100 + 1 >= 0x1000 )
      {
        v99 = (LPVOID *)*(v99 - 1);
        if ( (unsigned __int64)((char *)v110 - (char *)v99 - 8) > 0x1F )
          goto LABEL_265;
      }
      j_j_j__free_base(v99);
    }
    v89 = v134;
    v88 = v135;
    goto LABEL_216;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v114 = lpMem;
  if ( v100 > 0xF )
    v114 = v99;
  v115 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v103 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v103 > 0xF )
  {
    if ( (v103 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v115 = v103 | 0xF;
      if ( (v103 | 0xF) < 0x16 )
        v115 = 22;
    }
    v116 = sub_1E5DCC108E0(v115 + 1);
    *(_QWORD *)a1 = v116;
    *(_QWORD *)(a1 + 16) = v103;
    *(_QWORD *)(a1 + 24) = v115;
    memcpy(v116, v114, v103 + 1);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v103;
    *(_QWORD *)(a1 + 24) = 15;
    *(_OWORD *)a1 = *(_OWORD *)v114;
  }
  if ( v100 > 0xF )
  {
    v117 = v99;
    if ( v100 + 1 >= 0x1000 )
    {
      v99 = (LPVOID *)*(v99 - 1);
      if ( (unsigned __int64)((char *)v117 - (char *)v99 - 8) > 0x1F )
LABEL_265:
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v99);
  }
  if ( v123 > 0xF )
  {
    v118 = v121[0];
    if ( v123 + 1 < 0x1000
      || (v118 = *((void **)v121[0] - 1), (unsigned __int64)((char *)v121[0] - (char *)v118 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v118);
      goto LABEL_248;
    }
LABEL_262:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_248:
  v122 = 0;
  v123 = 15;
  LOBYTE(v121[0]) = 0;
  if ( v126 > 0xF )
  {
    v119 = Buf1[0];
    if ( v126 + 1 < 0x1000
      || (v119 = *((void **)Buf1[0] - 1), (unsigned __int64)((char *)Buf1[0] - (char *)v119 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v119);
      goto LABEL_252;
    }
LABEL_267:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_252:
  v125 = 0;
  v126 = 15;
  LOBYTE(Buf1[0]) = 0;
  if ( v133 > 0xF )
  {
    v120 = Src[0];
    if ( v133 + 1 < 0x1000
      || (v120 = *((void **)Src[0] - 1), (unsigned __int64)((char *)Src[0] - (char *)v120 - 8) <= 0x1F) )
    {
      j_j_j__free_base(v120);
      goto LABEL_230;
    }
LABEL_258:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
LABEL_230:
  sub_1E5DCC2A450((__int64 *)v129);
  return a1;
}

