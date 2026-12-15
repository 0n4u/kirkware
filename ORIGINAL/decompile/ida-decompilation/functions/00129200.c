// RVA 0x129200  EA 0x1E5DCD29200  size 3759
// name sub_1E5DCD29200
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD29200(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // r12
  _BYTE *v7; // rax
  __int64 *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  unsigned __int8 v14; // al
  int v15; // eax
  __int64 *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  int v23; // eax
  __int64 *v24; // rax
  __int64 v25; // r9
  __int64 v26; // rsi
  _QWORD *v27; // rax
  __int64 v28; // r9
  unsigned __int64 v29; // rdi
  __int128 *v30; // rdx
  _BYTE *v31; // rax
  _QWORD *v32; // rcx
  __int128 *v33; // rsi
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rbx
  __int64 v36; // r14
  __int128 *v37; // rcx
  __int128 *v38; // r15
  unsigned __int64 v39; // rsi
  __int64 v40; // r8
  const char *v41; // r9
  __int128 *v42; // r14
  char *v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  unsigned __int64 v49; // r8
  __int128 *v50; // rdx
  unsigned __int64 v51; // r8
  __int128 *v52; // rcx
  __int128 *v53; // rcx
  __int128 *v54; // rdx
  __int64 v55; // rcx
  unsigned __int8 v56; // al
  int v57; // eax
  __int128 *v58; // rcx
  _QWORD *v59; // rax
  _OWORD *v60; // r14
  unsigned __int64 v61; // rsi
  unsigned __int64 v62; // rbx
  __int64 v63; // r14
  LPVOID *v64; // rcx
  LPVOID *v65; // rbx
  __int64 v66; // r8
  __int64 v67; // r9
  LPVOID *v68; // r14
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  unsigned __int64 v74; // r8
  LPVOID *v75; // rdx
  __int64 v76; // r14
  LPVOID *v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  LPVOID *v80; // r15
  bool v81; // cf
  __int64 v82; // rax
  __int64 v83; // r14
  unsigned __int64 v84; // r15
  LPVOID *v85; // rax
  __int64 v86; // r8
  unsigned __int64 v87; // r14
  unsigned __int64 v88; // rdi
  LPVOID *v89; // rdx
  LPVOID *v90; // rcx
  LPVOID *v91; // rcx
  LPVOID *v92; // rcx
  LPVOID *v93; // rcx
  _QWORD *v94; // rax
  _QWORD *v95; // rcx
  _QWORD *v96; // rbx
  unsigned __int64 v97; // rsi
  __int64 v98; // r15
  _QWORD *v99; // r13
  _QWORD *v100; // r12
  __int64 v101; // r14
  unsigned __int64 v102; // rbx
  __int128 *v103; // rdi
  __int64 v104; // r9
  void *v105; // rcx
  LPVOID *v106; // r8
  LPVOID *v107; // rsi
  unsigned __int64 v108; // r14
  __int64 v109; // rdx
  unsigned __int64 v110; // rcx
  unsigned __int64 v111; // rdi
  _QWORD *v112; // r15
  __int64 v113; // rax
  _QWORD *v114; // rbx
  _QWORD *v115; // r15
  _QWORD *v116; // rdx
  LPVOID *v117; // rcx
  LPVOID *v118; // rax
  LPVOID *v119; // rax
  void *v120; // rcx
  void *v121; // rcx
  LPVOID *v122; // rbx
  __int64 v123; // r15
  unsigned __int64 v124; // rax
  LPVOID *v125; // rax
  void *v126; // rcx
  void *v127; // rcx
  void *v128; // rcx
  LPVOID v129[2]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned __int64 v130; // [rsp+40h] [rbp-99h]
  unsigned __int64 v131; // [rsp+48h] [rbp-91h]
  __int128 v132; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int64 v133; // [rsp+60h] [rbp-79h]
  unsigned __int64 v134; // [rsp+68h] [rbp-71h]
  __int128 v135; // [rsp+70h] [rbp-69h] BYREF
  __int128 v136; // [rsp+80h] [rbp-59h]
  __int128 v137; // [rsp+90h] [rbp-49h] BYREF
  __int64 v138; // [rsp+A0h] [rbp-39h]
  _QWORD v139[2]; // [rsp+A8h] [rbp-31h] BYREF
  unsigned __int64 v140; // [rsp+B8h] [rbp-21h]
  unsigned __int64 v141; // [rsp+C0h] [rbp-19h]
  _QWORD *v142; // [rsp+C8h] [rbp-11h]
  _QWORD *v143; // [rsp+D0h] [rbp-9h]
  LPVOID lpMem[2]; // [rsp+E0h] [rbp+7h] BYREF
  unsigned __int64 v145; // [rsp+F0h] [rbp+17h]
  unsigned __int64 v146; // [rsp+F8h] [rbp+1Fh]

  result = a1;
  if ( !a3[2] || !a4[2] )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    return result;
  }
  v137 = 0;
  v138 = 0;
  if ( !sub_1E5DCC2E3F0(nullptr, nullptr, a4, (__int64)a4) )
    sub_1E5DCC2A090(&v137, (__int64)a4);
  v6 = -1;
  if ( a4[2] )
  {
    v7 = a4;
    if ( a4[3] > 0xFu )
      v7 = (_BYTE *)*a4;
    if ( *v7 == 33 )
    {
      v8 = sub_1E5DCC36AE0(a4, (__int64 *)&v135, 1u, 0xFFFFFFFFFFFFFFFFuLL);
      v10 = (__int64)v8;
      if ( v8[2] )
      {
        v11 = sub_1E5DCC2E3F0((_QWORD *)v137, *((_QWORD **)&v137 + 1), v8, v9);
        if ( v11 == *((_QWORD **)&v137 + 1) )
          sub_1E5DCC2A090(&v137, v10);
      }
      sub_1E5DCC10CE0((__int64)&v135);
    }
  }
  if ( a4[2] >= 4u )
  {
    v12 = a4;
    if ( a4[3] > 0xFu )
      v12 = (_QWORD *)*a4;
    v13 = 0;
    while ( 1 )
    {
      v14 = *((_BYTE *)v12 + v13++);
      if ( v14 != aLua_0[v13 - 1] )
        break;
      if ( v13 == 4 )
      {
        v15 = 0;
        goto LABEL_21;
      }
    }
    v15 = v14 < (unsigned __int8)aLua_0[v13 - 1] ? -1 : 1;
LABEL_21:
    if ( !v15 )
    {
      v16 = sub_1E5DCC36AE0(a4, (__int64 *)&v135, 4u, 0xFFFFFFFFFFFFFFFFuLL);
      v18 = (__int64)v16;
      if ( v16[2] )
      {
        v19 = sub_1E5DCC2E3F0((_QWORD *)v137, *((_QWORD **)&v137 + 1), v16, v17);
        if ( v19 == *((_QWORD **)&v137 + 1) )
          sub_1E5DCC2A090(&v137, v18);
      }
      sub_1E5DCC10CE0((__int64)&v135);
    }
  }
  if ( a4[2] >= 5u )
  {
    v20 = a4;
    if ( a4[3] > 0xFu )
      v20 = (_QWORD *)*a4;
    v21 = 0;
    while ( 1 )
    {
      v22 = *((_BYTE *)v20 + v21++);
      if ( v22 != aLua_1[v21 - 1] )
        break;
      if ( v21 == 5 )
      {
        v23 = 0;
        goto LABEL_34;
      }
    }
    v23 = v22 < (unsigned __int8)aLua_1[v21 - 1] ? -1 : 1;
LABEL_34:
    if ( !v23 )
    {
      v24 = sub_1E5DCC36AE0(a4, (__int64 *)&v135, 5u, 0xFFFFFFFFFFFFFFFFuLL);
      v26 = (__int64)v24;
      if ( v24[2] )
      {
        v27 = sub_1E5DCC2E3F0((_QWORD *)v137, *((_QWORD **)&v137 + 1), v24, v25);
        if ( v27 == *((_QWORD **)&v137 + 1) )
          sub_1E5DCC2A090(&v137, v26);
      }
      sub_1E5DCC10CE0((__int64)&v135);
    }
  }
  sub_1E5DCC0F400((__int64)v139, (__int64)a4);
  v29 = v140;
  v30 = (__int128 *)v139[0];
  if ( v140 )
  {
    v31 = v139;
    if ( v141 > 0xF )
      v31 = (_BYTE *)v139[0];
    if ( *v31 == 33 )
    {
      v32 = v139;
      if ( v141 > 0xF )
        v32 = (_QWORD *)v139[0];
      v29 = v140 - 1;
      sub_1E5DD16B4D0(v32, (char *)v32 + 1, v140);
      v140 = v29;
      v30 = (__int128 *)v139[0];
    }
  }
  v132 = 0;
  v133 = 0;
  v134 = 0;
  v33 = (__int128 *)v139;
  if ( v141 > 0xF )
    v33 = v30;
  if ( v29 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_259;
  v34 = v29;
  if ( v29 > 0xF )
  {
    v35 = v29 | 0xF;
    if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v35 < 0x16 )
        v35 = 22;
    }
    else
    {
      v35 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *(_QWORD *)&v132 = sub_1E5DCC108E0(v35 + 1);
    v133 = v29;
    v134 = v35;
    sub_1E5DD16B4D0(v132, v33, v29 + 1);
    v34 = v29;
  }
  else
  {
    v133 = v29;
    v134 = 15;
    v132 = *v33;
  }
  v36 = 7;
  if ( v34 < 7 )
    v36 = v34;
  v37 = &v132;
  v38 = (__int128 *)v132;
  v39 = v134;
  if ( v134 > 0xF )
    v37 = (__int128 *)v132;
  if ( !(unsigned int)sub_1E5DD16BBF0(v37, "addons/", v36, v28) && v36 == 7 )
  {
    v42 = &v132;
    if ( v39 > 0xF )
      v42 = v38;
    if ( v34 > 7 )
    {
      v43 = (char *)v42 + v34;
      LOBYTE(v40) = 47;
      v44 = sub_1E5DD09F690((char *)v42 + 7, v43, v40);
      if ( (char *)v44 != v43 )
      {
        v47 = v44 - (_QWORD)v42;
        if ( v47 != -1 )
        {
          v48 = v47 + 1;
          v135 = 0;
          v136 = 0;
          if ( v133 < v47 + 1 )
            sub_1E5DCC20E30(v48, v45, v46);
          v49 = -1;
          if ( v133 - v48 != -1 )
            v49 = v133 - v48;
          v50 = &v132;
          if ( v134 > 0xF )
            v50 = (__int128 *)v132;
          sub_1E5DCC0CA90((__int64 *)&v135, (__int64)v50 + v48, v49);
          sub_1E5DCC1EB30((__int64)&v132, (__int64)&v135);
          sub_1E5DCC10CE0((__int64)&v135);
        }
      }
      v34 = v133;
    }
  }
  v51 = v34;
  if ( v34 < 0xA )
  {
LABEL_82:
    if ( v51 < 4 )
      goto LABEL_94;
    goto LABEL_83;
  }
  v52 = &v132;
  if ( v134 > 0xF )
    v52 = (__int128 *)v132;
  if ( !(unsigned int)sub_1E5DD16BBF0(v52, "gamemodes/", 10, v41) )
  {
    v53 = &v132;
    if ( v134 > 0xF )
      v53 = (__int128 *)v132;
    v34 -= 10LL;
    sub_1E5DD16B4D0(v53, (char *)v53 + 10, v34 + 1);
    v133 = v34;
    v51 = v34;
    goto LABEL_82;
  }
  v51 = v34;
LABEL_83:
  v54 = &v132;
  if ( v134 > 0xF )
    v54 = (__int128 *)v132;
  v55 = 0;
  v41 = "lua/";
  while ( 1 )
  {
    v56 = *((_BYTE *)v54 + v55++);
    if ( v56 != aLua_0[v55 - 1] )
      break;
    if ( v55 == 4 )
    {
      v57 = 0;
      goto LABEL_90;
    }
  }
  v57 = v56 < (unsigned __int8)aLua_0[v55 - 1] ? -1 : 1;
LABEL_90:
  if ( !v57 )
  {
    v58 = &v132;
    if ( v134 > 0xF )
      v58 = (__int128 *)v132;
    v34 = v51 - 4;
    sub_1E5DD16B4D0(v58, (char *)v58 + 4, v51 - 4 + 1);
    v133 = v34;
  }
LABEL_94:
  if ( v34 )
  {
    v59 = sub_1E5DCC2E3F0((_QWORD *)v137, *((_QWORD **)&v137 + 1), &v132, (__int64)v41);
    if ( v59 == *((_QWORD **)&v137 + 1) )
      sub_1E5DCC2A090(&v137, (__int64)&v132);
  }
  *(_OWORD *)v129 = 0;
  v130 = 0;
  v131 = 0;
  v60 = v139;
  if ( v141 > 0xF )
    v60 = (_OWORD *)v139[0];
  if ( v29 > 0xF )
  {
    v62 = v29 | 0xF;
    if ( (v29 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v62 < 0x16 )
        v62 = 22;
    }
    else
    {
      v62 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v129[0] = (LPVOID)sub_1E5DCC108E0(v62 + 1);
    v130 = v29;
    v131 = v62;
    sub_1E5DD16B4D0(v129[0], v60, v29 + 1);
    v61 = v131;
  }
  else
  {
    v130 = v29;
    v61 = 15;
    v131 = 15;
    *(_OWORD *)v129 = *v60;
  }
  v63 = 7;
  if ( v29 < 7 )
    v63 = v29;
  v64 = v129;
  v65 = (LPVOID *)v129[0];
  if ( v61 > 0xF )
    v64 = (LPVOID *)v129[0];
  if ( !(unsigned int)sub_1E5DD16BBF0(v64, "addons/", v63, v41) && v63 == 7 )
  {
    v68 = v129;
    if ( v61 > 0xF )
      v68 = v65;
    if ( v29 > 7 )
    {
      LOBYTE(v66) = 47;
      v69 = sub_1E5DD09F690((char *)v68 + 7, (char *)v68 + v29, v66);
      if ( (LPVOID *)v69 != (LPVOID *)((char *)v68 + v29) )
      {
        v72 = v69 - (_QWORD)v68;
        if ( v72 != -1 )
        {
          v73 = v72 + 1;
          v135 = 0;
          v136 = 0;
          if ( v130 < v72 + 1 )
            goto LABEL_261;
          v74 = -1;
          if ( v130 - v73 != -1 )
            v74 = v130 - v73;
          v75 = v129;
          if ( v131 > 0xF )
            v75 = (LPVOID *)v129[0];
          sub_1E5DCC0CA90((__int64 *)&v135, (__int64)v75 + v73, v74);
          sub_1E5DCC1EB30((__int64)v129, (__int64)&v135);
          sub_1E5DCC10CE0((__int64)&v135);
        }
      }
      v65 = (LPVOID *)v129[0];
      v29 = v130;
      v61 = v131;
    }
  }
  v76 = 10;
  if ( v29 < 0xA )
    v76 = v29;
  v77 = v129;
  if ( v61 > 0xF )
    v77 = v65;
  if ( (unsigned int)sub_1E5DD16BBF0(v77, "gamemodes/", v76, v67) || v76 != 10 )
    goto LABEL_162;
  v80 = v129;
  if ( v61 > 0xF )
    v80 = v65;
  v81 = v29 < 0xA;
  if ( v29 > 0xA )
  {
    LOBYTE(v78) = 47;
    v82 = sub_1E5DD09F690((char *)v80 + 10, (char *)v80 + v29, v78);
    if ( (LPVOID *)v82 == (LPVOID *)((char *)v80 + v29) || (v83 = v82 - (_QWORD)v80, v82 - (_QWORD)v80 == -1) )
    {
      v61 = v131;
      v29 = v130;
      v65 = (LPVOID *)v129[0];
    }
    else
    {
      v73 = v83 + 1;
      v29 = v130;
      if ( v130 < v83 + 1 )
        goto LABEL_261;
      v84 = 9;
      if ( v130 - v73 < 9 )
        v84 = v130 - v73;
      v85 = v129;
      v65 = (LPVOID *)v129[0];
      v61 = v131;
      if ( v131 > 0xF )
        v85 = (LPVOID *)v129[0];
      v86 = v84;
      if ( v84 > 9 )
        v86 = 9;
      if ( !(unsigned int)sub_1E5DD16BBF0((char *)v85 + v73, "entities/", v86, v79) && v84 == 9 )
      {
        v87 = v83 + 1;
        v135 = 0;
        v136 = 0;
        if ( v29 >= v87 )
        {
          v88 = v29 - v87;
          if ( v88 != -1 )
            v6 = v88;
          v89 = v129;
          if ( v61 > 0xF )
            v89 = v65;
          sub_1E5DCC0CA90((__int64 *)&v135, (__int64)v89 + v87, v6);
          sub_1E5DCC1EB30((__int64)v129, (__int64)&v135);
          if ( *((_QWORD *)&v136 + 1) > 0xFu )
            sub_1E5DCC11830((__int64)&v135, (void *)v135, *((__int64 *)&v136 + 1));
          v29 = v130;
          goto LABEL_161;
        }
LABEL_261:
        sub_1E5DCC20E30(v73, v70, v71);
      }
    }
    v81 = v29 < 0xA;
  }
  if ( v81 )
    goto LABEL_162;
  v90 = v129;
  if ( v61 > 0xF )
    v90 = v65;
  if ( (unsigned int)sub_1E5DD16BBF0(v90, "gamemodes/", 10, v79) )
    goto LABEL_162;
  v91 = v129;
  if ( v61 > 0xF )
    v91 = v65;
  v29 -= 10LL;
  sub_1E5DD16B4D0(v91, (char *)v91 + 10, v29 + 1);
  v130 = v29;
LABEL_161:
  v61 = v131;
  v65 = (LPVOID *)v129[0];
LABEL_162:
  if ( v29 >= 4 )
  {
    v92 = v129;
    if ( v61 > 0xF )
      v92 = v65;
    if ( !(unsigned int)sub_1E5DD16BBF0(v92, "lua/", 4, v79) )
    {
      v93 = v129;
      if ( v61 > 0xF )
        v93 = v65;
      v29 -= 4LL;
      sub_1E5DD16B4D0(v93, (char *)v93 + 4, v29 + 1);
      v130 = v29;
      v61 = v131;
      v65 = (LPVOID *)v129[0];
    }
  }
  if ( v29 )
  {
    v94 = sub_1E5DCC2E3F0((_QWORD *)v137, *((_QWORD **)&v137 + 1), v129, v79);
    if ( v94 == *((_QWORD **)&v137 + 1) )
    {
      sub_1E5DCC2A090(&v137, (__int64)v129);
      v61 = v131;
      v65 = (LPVOID *)v129[0];
    }
  }
  __SET_PAIR__((unsigned __int64)v142, (unsigned __int64)v95, v137);
  v143 = (_QWORD *)v137;
  if ( (_QWORD)v137 == *((_QWORD *)&v137 + 1) )
  {
LABEL_218:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    if ( v61 > 0xF )
    {
      v119 = v65;
      if ( v61 + 1 >= 0x1000 )
      {
        v65 = (LPVOID *)*(v65 - 1);
        if ( (unsigned __int64)((char *)v119 - (char *)v65 - 8) > 0x1F )
          goto LABEL_262;
      }
      sub_1E5DD09C290(v65);
    }
    v130 = 0;
    v131 = 15;
    LOBYTE(v129[0]) = 0;
    if ( v134 > 0xF )
    {
      v120 = (void *)v132;
      if ( v134 + 1 >= 0x1000 )
      {
        v120 = *(void **)(v132 - 8);
        if ( (unsigned __int64)(v132 - (_QWORD)v120 - 8) > 0x1F )
          goto LABEL_267;
      }
      sub_1E5DD09C290(v120);
    }
    v133 = 0;
    v134 = 15;
    LOBYTE(v132) = 0;
    if ( v141 > 0xF )
    {
      v121 = (void *)v139[0];
      if ( v141 + 1 < 0x1000
        || (v121 = *(void **)(v139[0] - 8LL), (unsigned __int64)(v139[0] - (_QWORD)v121 - 8LL) <= 0x1F) )
      {
        sub_1E5DD09C290(v121);
        goto LABEL_230;
      }
      goto LABEL_258;
    }
    goto LABEL_230;
  }
  v96 = *((_QWORD **)&v137 + 1);
  while ( 1 )
  {
    v97 = v95[2];
    if ( v97 )
      break;
LABEL_216:
    v95 += 4;
    v143 = v95;
    if ( v95 == v96 )
    {
      v61 = v131;
      v65 = (LPVOID *)v129[0];
      goto LABEL_218;
    }
  }
  v98 = a3[2];
  if ( 0x7FFFFFFFFFFFFFFFLL - v98 < v97 )
    sub_1E5DCC05CE0();
  v99 = a3;
  if ( a3[3] > 0xFu )
    v99 = (_QWORD *)*a3;
  v100 = v95;
  if ( v95[3] > 0xFu )
    v100 = (_QWORD *)*v95;
  v135 = 0;
  v101 = v97 + v98;
  v102 = 15;
  v103 = &v135;
  if ( v97 + v98 > 0xF )
  {
    v102 = v101 | 0xF;
    if ( (v101 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( v102 < 0x16 )
        v102 = 22;
    }
    else
    {
      v102 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v103 = (__int128 *)sub_1E5DCC108E0(v102 + 1);
    *(_QWORD *)&v135 = v103;
  }
  *(_QWORD *)&v136 = v97 + v98;
  *((_QWORD *)&v136 + 1) = v102;
  sub_1E5DD16B4D0(v103, v99, v98);
  sub_1E5DD16B4D0((char *)v103 + v98, v100, v97);
  *((_BYTE *)v103 + v101) = 0;
  sub_1E5DCD270F0((__int64)lpMem, (__int64 **)&v135);
  if ( *((_QWORD *)&v136 + 1) > 0xFu )
  {
    v105 = (void *)v135;
    if ( (unsigned __int64)(*((_QWORD *)&v136 + 1) + 1LL) >= 0x1000 )
    {
      v105 = *(void **)(v135 - 8);
      if ( (unsigned __int64)(v135 - (_QWORD)v105 - 8) > 0x1F )
        goto LABEL_263;
    }
    sub_1E5DD09C290(v105);
  }
  v106 = lpMem;
  v107 = (LPVOID *)lpMem[0];
  v108 = v146;
  if ( v146 > 0xF )
    v106 = (LPVOID *)lpMem[0];
  v109 = 0xCBF29CE484222325uLL;
  v110 = 0;
  v111 = v145;
  if ( v145 )
  {
    do
      v109 = 0x100000001B3LL * (*((unsigned __int8 *)v106 + v110++) ^ (unsigned __int64)v109);
    while ( v110 < v145 );
    v108 = v146;
  }
  v112 = a2;
  v113 = a2[3];
  v114 = *(_QWORD **)(v113 + 16 * (v109 & a2[6]) + 8);
  if ( v114 != (_QWORD *)a2[1] )
  {
    v115 = *(_QWORD **)(v113 + 16 * (v109 & a2[6]));
    while ( 1 )
    {
      v116 = v114 + 2;
      if ( v114[5] > 0xFu )
        v116 = (_QWORD *)*v116;
      v117 = lpMem;
      if ( v108 > 0xF )
        v117 = v107;
      if ( v111 == v114[4] && (!v111 || !(unsigned int)sub_1E5DD16BBF0(v117, v116, v111, v104)) )
      {
        v112 = a2;
        goto LABEL_209;
      }
      if ( v114 == v115 )
        break;
      v114 = (_QWORD *)v114[1];
    }
    v112 = a2;
  }
  v114 = nullptr;
LABEL_209:
  if ( !v114 || v114 == (_QWORD *)v112[1] )
  {
    if ( v108 > 0xF )
    {
      v118 = v107;
      if ( v108 + 1 >= 0x1000 )
      {
        v107 = (LPVOID *)*(v107 - 1);
        if ( (unsigned __int64)((char *)v118 - (char *)v107 - 8) > 0x1F )
          goto LABEL_265;
      }
      sub_1E5DD09C290(v107);
    }
    v96 = v142;
    v95 = v143;
    goto LABEL_216;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  v122 = lpMem;
  if ( v108 > 0xF )
    v122 = v107;
  v123 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v111 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( v111 > 0xF )
  {
    if ( (v111 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v123 = v111 | 0xF;
      if ( (v111 | 0xF) < 0x16 )
        v123 = 22;
    }
    v124 = sub_1E5DCC108E0(v123 + 1);
    *(_QWORD *)a1 = v124;
    *(_QWORD *)(a1 + 16) = v111;
    *(_QWORD *)(a1 + 24) = v123;
    sub_1E5DD16B4D0(v124, v122, v111 + 1);
  }
  else
  {
    *(_QWORD *)(a1 + 16) = v111;
    *(_QWORD *)(a1 + 24) = 15;
    *(_OWORD *)a1 = *(_OWORD *)v122;
  }
  if ( v108 > 0xF )
  {
    v125 = v107;
    if ( v108 + 1 >= 0x1000 )
    {
      v107 = (LPVOID *)*(v107 - 1);
      if ( (unsigned __int64)((char *)v125 - (char *)v107 - 8) > 0x1F )
      {
LABEL_265:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v107);
  }
  if ( v131 > 0xF )
  {
    v126 = v129[0];
    if ( v131 + 1 < 0x1000
      || (v126 = *((void **)v129[0] - 1), (unsigned __int64)((char *)v129[0] - (char *)v126 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v126);
      goto LABEL_248;
    }
LABEL_262:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_263:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_248:
  v130 = 0;
  v131 = 15;
  LOBYTE(v129[0]) = 0;
  if ( v134 > 0xF )
  {
    v127 = (void *)v132;
    if ( v134 + 1 < 0x1000 || (v127 = *(void **)(v132 - 8), (unsigned __int64)(v132 - (_QWORD)v127 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v127);
      goto LABEL_252;
    }
LABEL_267:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCD2A0AELL);
  }
LABEL_252:
  v133 = 0;
  v134 = 15;
  LOBYTE(v132) = 0;
  if ( v141 > 0xF )
  {
    v128 = (void *)v139[0];
    if ( v141 + 1 < 0x1000
      || (v128 = *(void **)(v139[0] - 8LL), (unsigned __int64)(v139[0] - (_QWORD)v128 - 8LL) <= 0x1F) )
    {
      sub_1E5DD09C290(v128);
      goto LABEL_230;
    }
LABEL_258:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_259:
    sub_1E5DCC05CE0();
  }
LABEL_230:
  sub_1E5DCC2A450((__int64 *)&v137);
  return a1;
}

