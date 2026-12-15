// RVA 0x3628E0  EA 0x1E5DCF628E0  size 2950
// name sub_1E5DCF628E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF628E0(__int64 *a1, _QWORD *a2, __int128 *a3, __int128 *a4)
{
  __int128 *v4; // r15
  __int64 *v6; // r13
  __int64 v7; // rax
  int v8; // r12d
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  __int128 *v11; // rdx
  __int64 v12; // r9
  LPVOID *v13; // rcx
  __int64 v14; // rsi
  bool v15; // r14
  char *v16; // rbx
  bool v17; // di
  char *v18; // rax
  unsigned __int8 *v19; // rbx
  unsigned __int64 v20; // r14
  bool v21; // r12
  __int128 *v22; // r15
  unsigned __int64 v23; // rsi
  char *v24; // rcx
  __int64 v25; // rcx
  unsigned __int8 *v26; // rcx
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int128 *v30; // rax
  unsigned __int64 v31; // rdi
  __int128 *v32; // rbx
  char *v33; // rbx
  __int128 *v34; // rdx
  unsigned __int8 *v35; // rbx
  bool v36; // r15
  unsigned __int8 *v37; // r14
  unsigned __int64 v38; // rdi
  char *v39; // rcx
  unsigned __int8 *v40; // rcx
  signed __int64 v41; // rcx
  unsigned __int64 v42; // rsi
  unsigned __int8 *v43; // rbx
  char *v44; // rcx
  unsigned __int8 *v45; // rcx
  signed __int64 v46; // rcx
  unsigned __int64 v47; // rax
  unsigned __int8 *v48; // rcx
  unsigned __int64 v49; // rdi
  __int128 *v50; // rdx
  _QWORD *v51; // rbx
  unsigned __int64 v52; // rbx
  __int128 *v53; // rdi
  bool v54; // r15
  __int128 *v55; // rsi
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  unsigned __int64 v59; // r14
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // r8
  __int128 *v63; // rdx
  unsigned __int8 *v64; // rbx
  bool v65; // r15
  __int128 *v66; // rdi
  unsigned __int64 v67; // rsi
  char *v68; // rcx
  unsigned __int8 *v69; // rdx
  unsigned __int64 v70; // rdx
  __int128 *v71; // rcx
  unsigned __int64 v72; // rsi
  unsigned __int8 *v73; // rbx
  unsigned __int64 v74; // r15
  bool v75; // r13
  __int128 *v76; // r12
  char *v77; // rcx
  unsigned __int8 *v78; // rcx
  __int64 v79; // rcx
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // rcx
  __int128 *v82; // rax
  unsigned __int64 v83; // rdi
  __int128 *v84; // rbx
  char *v85; // rbx
  __int128 *v86; // rdx
  __int64 v87; // rdi
  __int64 v88; // rbx
  __int64 v89; // rbx
  __int64 v90; // rax
  __int128 *v91; // rdx
  void *v92; // rcx
  void *v93; // rcx
  __int64 v94; // rax
  void *v95; // rcx
  int v97; // [rsp+30h] [rbp-D0h]
  int v98; // [rsp+30h] [rbp-D0h]
  __int64 v102; // [rsp+50h] [rbp-B0h] BYREF
  int v103; // [rsp+58h] [rbp-A8h]
  __int64 *v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h]
  _QWORD v106[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v107[15]; // [rsp+90h] [rbp-70h] BYREF
  int v108; // [rsp+10Ch] [rbp+Ch]
  _QWORD v109[3]; // [rsp+110h] [rbp+10h] BYREF
  int v110; // [rsp+128h] [rbp+28h]
  __int128 v111; // [rsp+130h] [rbp+30h]
  __int128 v112; // [rsp+140h] [rbp+40h]
  __int128 v113; // [rsp+150h] [rbp+50h]
  __int64 v114; // [rsp+160h] [rbp+60h]
  char v115; // [rsp+168h] [rbp+68h]
  __int64 *v116; // [rsp+170h] [rbp+70h]
  __int128 v117; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v118; // [rsp+188h] [rbp+88h]
  unsigned __int64 v119; // [rsp+190h] [rbp+90h]
  __int128 v120; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int64 v121; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v122; // [rsp+1B0h] [rbp+B0h]
  LPVOID lpMem[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v124; // [rsp+1C8h] [rbp+C8h]
  _BYTE v125[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = a3;
  v6 = a1;
  v116 = a1;
  *a1 = 0;
  a1[1] = 0;
  v7 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v7 = v7;
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)(v7 + 16) = v7;
  *(_WORD *)(v7 + 24) = 257;
  *v6 = v7;
  v106[0] = &unk_1E5DD2629D0;
  v109[1] = 0;
  v109[2] = 0;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v115 = 0;
  v8 = 17;
  v109[0] = &std::istream::`vftable';
  v108 = 120;
  v106[1] = 0;
  sub_1E5DCC3B850((__int64)v109, (__int64)v107, 0);
  *(_QWORD *)((char *)v106 + unk_1E5DD2629D4) = &std::istringstream::`vftable';
  *(_DWORD *)((char *)&v105 + *(int *)(v106[0] + 4LL) + 4) = *(_DWORD *)(v106[0] + 4LL) - 144;
  sub_1E5DCC6B310((__int64)v107, a2, 1);
  v117 = 0;
  v118 = 0;
  v119 = 15;
  LOBYTE(v117) = 0;
  v9 = sub_1E5DCC86AB0((__int64)v106, (unsigned __int64 *)&v117, 0xAu);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v9 + 4LL) + v9 + 16) & 6) == 0 )
  {
    while ( 1 )
    {
      *(_OWORD *)lpMem = 0;
      v124 = 0u;
      v10 = 5;
      if ( v118 < 5 )
        v10 = v118;
      v11 = &v117;
      if ( v119 > 0xF )
        v11 = (__int128 *)v117;
      sub_1E5DCC0CA90((__int64 *)lpMem, (__int64)v11, v10);
      v8 |= 2u;
      v97 = v8;
      v13 = lpMem;
      v14 = *((_QWORD *)&v124 + 1);
      v15 = *((_QWORD *)&v124 + 1) > 0xFu;
      v16 = (char *)lpMem[0];
      if ( *((_QWORD *)&v124 + 1) > 0xFu )
        v13 = (LPVOID *)lpMem[0];
      v17 = (_QWORD)v124 == 5 && !(unsigned int)sub_1E5DD16BBF0(v13, "HTTP/", 5, v12);
      if ( v15 )
      {
        v18 = v16;
        if ( (unsigned __int64)(v14 + 1) >= 0x1000 )
        {
          v16 = *((char **)v16 - 1);
          if ( (unsigned __int64)(v18 - v16 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v13, v14 + 40);
        }
        sub_1E5DD09C290(v16);
      }
      if ( v17 )
        break;
LABEL_78:
      v52 = v118;
      if ( v118 )
      {
        v53 = &v117;
        v54 = v119 > 0xF;
        v55 = (__int128 *)v117;
        if ( v119 > 0xF )
          v53 = (__int128 *)v117;
        v56 = sub_1E5DD16BB50(v53, 58);
        v59 = v56 ? v56 - (_QWORD)v53 : -1LL;
        if ( v59 != -1 )
        {
          v60 = v59 + 1;
          v120 = 0;
          v121 = 0;
          v122 = 0;
          if ( v52 < v59 + 1 )
            sub_1E5DCC20E30(v60, v57, v58);
          v61 = v52 - v60;
          v62 = -1;
          if ( v61 != -1 )
            v62 = v61;
          v63 = &v117;
          if ( v54 )
            v63 = v55;
          sub_1E5DCC0CA90((__int64 *)&v120, (__int64)v63 + v60, v62);
          v98 = v8 | 4;
          v64 = (unsigned __int8 *)&v120;
          v65 = v122 > 0xF;
          v66 = (__int128 *)v120;
          if ( v122 > 0xF )
            v64 = (unsigned __int8 *)v120;
          v67 = v121;
          if ( !v121 )
            goto LABEL_98;
          sub_1E5DD16B110(v125, 0, 256);
          v68 = "\t ";
          do
            v125[(unsigned __int8)*v68++] = 1;
          while ( v68 != "" );
          v66 = (__int128 *)v120;
          v69 = v64;
          if ( v64 < &v64[v67] )
          {
            while ( v125[*v69] )
            {
              if ( ++v69 >= &v64[v67] )
                goto LABEL_98;
            }
            v70 = v69 - v64;
          }
          else
          {
LABEL_98:
            v70 = -1;
          }
          if ( v67 < v70 )
            v70 = v67;
          v71 = &v120;
          if ( v65 )
            v71 = v66;
          v72 = v67 - v70;
          sub_1E5DD16B4D0(v71, (char *)v71 + v70, v72 + 1);
          v121 = v72;
          v73 = (unsigned __int8 *)&v120;
          v74 = v122;
          v75 = v122 > 0xF;
          v76 = (__int128 *)v120;
          if ( v122 > 0xF )
            v73 = (unsigned __int8 *)v120;
          if ( v72 )
          {
            sub_1E5DD16B110(v125, 0, 256);
            v77 = "\t\n\r ";
            do
              v125[(unsigned __int8)*v77++] = 1;
            while ( v77 != "" );
            v76 = (__int128 *)v120;
            v78 = &v73[v72 - 1];
            if ( v125[*v78] )
            {
              while ( v78 != v73 )
              {
                if ( !v125[*--v78] )
                  goto LABEL_111;
              }
              goto LABEL_113;
            }
LABEL_111:
            v79 = v78 - v73;
          }
          else
          {
LABEL_113:
            v79 = -1;
          }
          v80 = v79 + 1;
          v81 = v72;
          if ( v80 < v72 )
            v81 = v80;
          if ( v81 > v72 )
          {
            v83 = v81 - v72;
            if ( v81 - v72 > v74 - v72 )
            {
              sub_1E5DCF5DBD0((unsigned __int64 *)&v120, v81 - v72, 0, v81 - v72, 0);
            }
            else
            {
              v121 = v81;
              v84 = &v120;
              if ( v75 )
                v84 = v76;
              v85 = (char *)v84 + v72;
              sub_1E5DD16B110(v85, 0, v81 - v72);
              v85[v83] = 0;
            }
          }
          else
          {
            v121 = v81;
            v82 = &v120;
            if ( v75 )
              v82 = v76;
            *((_BYTE *)v82 + v81) = 0;
          }
          *(_OWORD *)lpMem = 0;
          v124 = 0u;
          if ( v118 < v59 )
            v59 = v118;
          v86 = &v117;
          if ( v119 > 0xF )
            v86 = (__int128 *)v117;
          sub_1E5DCC0CA90((__int64 *)lpMem, (__int64)v86, v59);
          v8 = v98 | 8;
          v6 = a1;
          v87 = *a1;
          v88 = *(_QWORD *)(*a1 + 8);
          v102 = v88;
          v103 = 0;
          while ( !*(_BYTE *)(v88 + 25) )
          {
            v102 = v88;
            if ( sub_1E5DCF60260((__int64)a1, (unsigned __int8 *)(v88 + 32), (unsigned __int8 *)lpMem) )
            {
              v103 = 0;
              v88 = *(_QWORD *)(v88 + 16);
            }
            else
            {
              v103 = 1;
              v87 = v88;
              v88 = *(_QWORD *)v88;
            }
          }
          if ( *(_BYTE *)(v87 + 25)
            || sub_1E5DCF60260((__int64)a1, (unsigned __int8 *)lpMem, (unsigned __int8 *)(v87 + 32)) )
          {
            if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
              sub_1E5DCC2D740();
            v89 = *a1;
            v104 = a1;
            v105 = 0;
            v90 = sub_1E5DD09BEE4(96);
            *(_QWORD *)(v90 + 48) = 0;
            *(_QWORD *)(v90 + 56) = 0;
            *(_OWORD *)(v90 + 32) = *(_OWORD *)lpMem;
            *(_OWORD *)(v90 + 48) = v124;
            *(_QWORD *)&v124 = 0;
            *((_QWORD *)&v124 + 1) = 15;
            LOBYTE(lpMem[0]) = 0;
            *(_OWORD *)(v90 + 64) = 0;
            *(_QWORD *)(v90 + 80) = 0;
            *(_QWORD *)(v90 + 88) = 15;
            *(_BYTE *)(v90 + 64) = 0;
            *(_QWORD *)v90 = v89;
            *(_QWORD *)(v90 + 8) = v89;
            *(_QWORD *)(v90 + 16) = v89;
            *(_WORD *)(v90 + 24) = 0;
            v105 = 0;
            v87 = sub_1E5DCC2E560(a1, (__int64)&v102, v90);
          }
          if ( (__int128 *)(v87 + 64) != &v120 )
          {
            v91 = &v120;
            if ( v122 > 0xF )
              v91 = (__int128 *)v120;
            sub_1E5DCC2A700(v87 + 64, (__int64)v91, v121);
          }
          if ( *((_QWORD *)&v124 + 1) > 0xFu )
          {
            v92 = lpMem[0];
            if ( (unsigned __int64)(*((_QWORD *)&v124 + 1) + 1LL) >= 0x1000 )
            {
              v92 = *((void **)lpMem[0] - 1);
              if ( (unsigned __int64)((char *)lpMem[0] - (char *)v92 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v92, *((_QWORD *)&v124 + 1) + 40LL);
            }
            sub_1E5DD09C290(v92);
          }
          if ( v122 > 0xF )
          {
            v93 = (void *)v120;
            if ( v122 + 1 >= 0x1000 )
            {
              v93 = *(void **)(v120 - 8);
              if ( (unsigned __int64)(v120 - (_QWORD)v93 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v93, v122 + 40);
            }
            sub_1E5DD09C290(v93);
          }
        }
      }
      v94 = sub_1E5DCC86AB0((__int64)v106, (unsigned __int64 *)&v117, 0xAu);
      if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v94 + 4LL) + v94 + 16) & 6) != 0 )
        goto LABEL_152;
      v4 = a3;
    }
    if ( !v4 && !a4 )
    {
LABEL_77:
      v51 = (_QWORD *)*v6;
      sub_1E5DCD0B010((__int64)v6, (__int64)v6, *(_QWORD *)(*v6 + 8));
      v51[1] = v51;
      *v51 = v51;
      v51[2] = v51;
      v6[1] = 0;
      goto LABEL_78;
    }
    v19 = (unsigned __int8 *)&v117;
    v20 = v119;
    v21 = v119 > 0xF;
    v22 = (__int128 *)v117;
    if ( v119 > 0xF )
      v19 = (unsigned __int8 *)v117;
    v23 = v118;
    if ( v118 )
    {
      sub_1E5DD16B110(v125, 0, 256);
      v24 = "\t\n\r ";
      do
        v125[(unsigned __int8)*v24++] = 1;
      while ( v24 != "" );
      v6 = a1;
      v25 = -1;
      if ( v23 )
        v25 = v23 - 1;
      v26 = &v19[v25];
      if ( !v125[*v26] )
      {
LABEL_29:
        v27 = v26 - v19;
LABEL_31:
        v28 = v27 + 1;
        v29 = v23;
        if ( v28 < v23 )
          v29 = v28;
        if ( v29 > v23 )
        {
          v31 = v29 - v23;
          if ( v29 - v23 > v20 - v23 )
          {
            sub_1E5DCF5DBD0((unsigned __int64 *)&v117, v29 - v23, 0, v29 - v23, 0);
          }
          else
          {
            v118 = v29;
            v32 = &v117;
            if ( v21 )
              v32 = v22;
            v33 = (char *)v32 + v23;
            sub_1E5DD16B110(v33, 0, v29 - v23);
            v33[v31] = 0;
          }
        }
        else
        {
          v118 = v29;
          v30 = &v117;
          if ( v21 )
            v30 = v22;
          *((_BYTE *)v30 + v29) = 0;
        }
        if ( a3 && a3 != &v117 )
        {
          v34 = &v117;
          if ( v119 > 0xF )
            v34 = (__int128 *)v117;
          sub_1E5DCC2A700((__int64)a3, (__int64)v34, v118);
        }
        if ( a4 )
        {
          v35 = (unsigned __int8 *)&v117;
          v36 = v119 > 0xF;
          v37 = (unsigned __int8 *)v117;
          if ( v119 > 0xF )
            v35 = (unsigned __int8 *)v117;
          v38 = v118;
          if ( v118 )
          {
            sub_1E5DD16B110(v125, 0, 256);
            v39 = "\t ";
            do
              v125[(unsigned __int8)*v39++] = 1;
            while ( v39 != "" );
            v6 = a1;
            v40 = v35;
            if ( v35 < &v35[v38] )
            {
              while ( !v125[*v40] )
              {
                if ( ++v40 >= &v35[v38] )
                  goto LABEL_76;
              }
              v41 = v40 - v35;
              if ( v41 != -1 )
              {
                v42 = v41 + 1;
                v43 = (unsigned __int8 *)&v117;
                if ( v36 )
                  v43 = v37;
                if ( v42 < v38 )
                {
                  sub_1E5DD16B110(v125, 0, 256);
                  v44 = "\t ";
                  do
                    v125[(unsigned __int8)*v44++] = 1;
                  while ( v44 != "" );
                  v6 = a1;
                  v45 = &v43[v42];
                  if ( &v43[v42] < &v43[v38] )
                  {
                    while ( !v125[*v45] )
                    {
                      if ( ++v45 >= &v43[v38] )
                        goto LABEL_76;
                    }
                    v46 = v45 - v43;
                    if ( v46 != -1 )
                    {
                      v47 = v46 + 1;
                      if ( v38 < v46 + 1 )
                        v47 = v38;
                      v48 = (unsigned __int8 *)&v117;
                      if ( v36 )
                        v48 = v37;
                      v49 = v38 - v47;
                      sub_1E5DD16B4D0(v48, &v48[v47], v49 + 1);
                      v118 = v49;
                      if ( a4 != &v117 )
                      {
                        v50 = &v117;
                        if ( v119 > 0xF )
                          v50 = (__int128 *)v117;
                        sub_1E5DCC2A700((__int64)a4, (__int64)v50, v49);
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_76:
        v8 = v97;
        goto LABEL_77;
      }
      while ( v26 != v19 )
      {
        if ( !v125[*--v26] )
          goto LABEL_29;
      }
    }
    v27 = -1;
    goto LABEL_31;
  }
LABEL_152:
  if ( v119 > 0xF )
  {
    v95 = (void *)v117;
    if ( v119 + 1 >= 0x1000 )
    {
      v95 = *(void **)(v117 - 8);
      if ( (unsigned __int64)(v117 - (_QWORD)v95 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v95, v119 + 40);
    }
    sub_1E5DD09C290(v95);
  }
  v118 = 0;
  v119 = 15;
  LOBYTE(v117) = 0;
  *(_QWORD *)((char *)v106 + *(int *)(v106[0] + 4LL)) = &std::istringstream::`vftable';
  *(_DWORD *)((char *)&v105 + *(int *)(v106[0] + 4LL) + 4) = *(_DWORD *)(v106[0] + 4LL) - 144;
  sub_1E5DCC37310(v107);
  *(_QWORD *)((char *)v106 + *(int *)(v106[0] + 4LL)) = &std::istream::`vftable';
  *(_DWORD *)((char *)&v105 + *(int *)(v106[0] + 4LL) + 4) = *(_DWORD *)(v106[0] + 4LL) - 24;
  v109[0] = &std::ios_base::`vftable';
  sub_1E5DD0A07C4(v109);
  return v6;
}

