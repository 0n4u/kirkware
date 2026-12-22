// RVA 0x3628e0  size 2950 B  kind function
// class -
// symbol sub_1E5DCF628E0  category unclassified
// body is Hex-Rays output, unmodified: 003628e0.c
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
  size_t v10; // r8
  __int128 *v11; // rdx
  LPVOID *v12; // rcx
  __int64 v13; // rsi
  bool v14; // r14
  char *v15; // rbx
  bool v16; // di
  char *v17; // rax
  unsigned __int8 *v18; // rbx
  unsigned __int64 v19; // r14
  bool v20; // r12
  __int128 *v21; // r15
  size_t v22; // rsi
  char *v23; // rcx
  __int64 v24; // rcx
  unsigned __int8 *v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  size_t v28; // rcx
  __int128 *v29; // rax
  size_t v30; // rdi
  __int128 *v31; // rbx
  char *v32; // rbx
  __int128 *v33; // rdx
  unsigned __int8 *v34; // rbx
  bool v35; // r15
  unsigned __int8 *v36; // r14
  unsigned __int64 v37; // rdi
  char *v38; // rcx
  unsigned __int8 *v39; // rcx
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rsi
  unsigned __int8 *v42; // rbx
  char *v43; // rcx
  unsigned __int8 *v44; // rcx
  signed __int64 v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int8 *v47; // rcx
  size_t v48; // rdi
  __int128 *v49; // rdx
  _QWORD *v50; // rbx
  unsigned __int64 v51; // rbx
  __int128 *v52; // rdi
  bool v53; // r15
  __int128 *v54; // rsi
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  size_t v58; // r14
  size_t v59; // rcx
  size_t v60; // rbx
  size_t v61; // r8
  __int128 *v62; // rdx
  unsigned __int8 *v63; // rbx
  bool v64; // r15
  __int128 *v65; // rdi
  size_t v66; // rsi
  char *v67; // rcx
  unsigned __int8 *v68; // rdx
  unsigned __int64 v69; // rdx
  __int128 *v70; // rcx
  size_t v71; // rsi
  unsigned __int8 *v72; // rbx
  unsigned __int64 v73; // r15
  bool v74; // r13
  __int128 *v75; // r12
  char *v76; // rcx
  unsigned __int8 *v77; // rcx
  __int64 v78; // rcx
  unsigned __int64 v79; // rax
  size_t v80; // rcx
  __int128 *v81; // rax
  size_t v82; // rdi
  __int128 *v83; // rbx
  char *v84; // rbx
  __int128 *v85; // rdx
  __int64 v86; // rdi
  __int64 v87; // rbx
  __int64 v88; // rbx
  __int64 v89; // rax
  __int128 *v90; // rdx
  void *v91; // rcx
  void *v92; // rcx
  __int64 v93; // rax
  void *v94; // rcx
  int v96; // [rsp+30h] [rbp-D0h]
  int v97; // [rsp+30h] [rbp-D0h]
  __int64 v101; // [rsp+50h] [rbp-B0h] BYREF
  int v102; // [rsp+58h] [rbp-A8h]
  __int64 *v103; // [rsp+70h] [rbp-90h]
  __int64 v104; // [rsp+78h] [rbp-88h]
  _QWORD v105[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v106[15]; // [rsp+90h] [rbp-70h] BYREF
  int v107; // [rsp+10Ch] [rbp+Ch]
  _QWORD v108[3]; // [rsp+110h] [rbp+10h] BYREF
  int v109; // [rsp+128h] [rbp+28h]
  __int128 v110; // [rsp+130h] [rbp+30h]
  __int128 v111; // [rsp+140h] [rbp+40h]
  __int128 v112; // [rsp+150h] [rbp+50h]
  __int64 v113; // [rsp+160h] [rbp+60h]
  char v114; // [rsp+168h] [rbp+68h]
  __int64 *v115; // [rsp+170h] [rbp+70h]
  __int128 v116; // [rsp+178h] [rbp+78h] BYREF
  size_t v117; // [rsp+188h] [rbp+88h]
  unsigned __int64 v118; // [rsp+190h] [rbp+90h]
  __int128 v119; // [rsp+198h] [rbp+98h] BYREF
  size_t v120; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v121; // [rsp+1B0h] [rbp+B0h]
  LPVOID lpMem[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v123; // [rsp+1C8h] [rbp+C8h]
  _BYTE v124[256]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = a3;
  v6 = a1;
  v115 = a1;
  *a1 = 0;
  a1[1] = 0;
  v7 = sub_1E5DD09BEE4(96);
  *(_QWORD *)v7 = v7;
  *(_QWORD *)(v7 + 8) = v7;
  *(_QWORD *)(v7 + 16) = v7;
  *(_WORD *)(v7 + 24) = 257;
  *v6 = v7;
  v105[0] = &unk_1E5DD2629D0;
  v108[1] = 0;
  v108[2] = 0;
  v109 = 0;
  v110 = 0;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v114 = 0;
  v8 = 17;
  v108[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  v107 = 120;
  v105[1] = 0;
  InitStream((__int64)v108, (__int64)v106, 0);
  *(_QWORD *)((char *)v105 + unk_1E5DD2629D4) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v104 + *(int *)(v105[0] + 4LL) + 4) = *(_DWORD *)(v105[0] + 4LL) - 144;
  sub_1E5DCC6B310((__int64)v106, a2, 1);
  v116 = 0;
  v117 = 0;
  v118 = 15;
  LOBYTE(v116) = 0;
  v9 = sub_1E5DCC86AB0((__int64)v105, (__int64)&v116, 0xAu);
  if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v9 + 4LL) + v9 + 16) & 6) == 0 )
  {
    while ( 1 )
    {
      *(_OWORD *)lpMem = 0;
      v123 = 0u;
      v10 = 5;
      if ( v117 < 5 )
        v10 = v117;
      v11 = &v116;
      if ( v118 > 0xF )
        v11 = (__int128 *)v116;
      std::string::string(lpMem, v11, v10);
      v8 |= 2u;
      v96 = v8;
      v12 = lpMem;
      v13 = *((_QWORD *)&v123 + 1);
      v14 = *((_QWORD *)&v123 + 1) > 0xFu;
      v15 = (char *)lpMem[0];
      if ( *((_QWORD *)&v123 + 1) > 0xFu )
        v12 = (LPVOID *)lpMem[0];
      v16 = (_QWORD)v123 == 5 && !memcmp(v12, "HTTP/", 5u);
      if ( v14 )
      {
        v17 = v15;
        if ( (unsigned __int64)(v13 + 1) >= 0x1000 )
        {
          v15 = *((char **)v15 - 1);
          if ( (unsigned __int64)(v17 - v15 - 8) > 0x1F )
            sub_1E5DD0C1FF4(v12, v13 + 40);
        }
        operator_delete(v15);
      }
      if ( v16 )
        break;
LABEL_78:
      v51 = v117;
      if ( v117 )
      {
        v52 = &v116;
        v53 = v118 > 0xF;
        v54 = (__int128 *)v116;
        if ( v118 > 0xF )
          v52 = (__int128 *)v116;
        v55 = sub_1E5DD16BB50(v52, 58);
        v58 = v55 ? v55 - (_QWORD)v52 : -1LL;
        if ( v58 != -1 )
        {
          v59 = v58 + 1;
          v119 = 0;
          v120 = 0;
          v121 = 0;
          if ( v51 < v58 + 1 )
            sub_1E5DCC20E30(v59, v56, v57);
          v60 = v51 - v59;
          v61 = -1;
          if ( v60 != -1 )
            v61 = v60;
          v62 = &v116;
          if ( v53 )
            v62 = v54;
          std::string::string(&v119, (char *)v62 + v59, v61);
          v97 = v8 | 4;
          v63 = (unsigned __int8 *)&v119;
          v64 = v121 > 0xF;
          v65 = (__int128 *)v119;
          if ( v121 > 0xF )
            v63 = (unsigned __int8 *)v119;
          v66 = v120;
          if ( !v120 )
            goto LABEL_98;
          memset(v124, 0, sizeof(v124));
          v67 = "\t ";
          do
            v124[(unsigned __int8)*v67++] = 1;
          while ( v67 != "" );
          v65 = (__int128 *)v119;
          v68 = v63;
          if ( v63 < &v63[v66] )
          {
            while ( v124[*v68] )
            {
              if ( ++v68 >= &v63[v66] )
                goto LABEL_98;
            }
            v69 = v68 - v63;
          }
          else
          {
LABEL_98:
            v69 = -1;
          }
          if ( v66 < v69 )
            v69 = v66;
          v70 = &v119;
          if ( v64 )
            v70 = v65;
          v71 = v66 - v69;
          memmove(v70, (char *)v70 + v69, v71 + 1);
          v120 = v71;
          v72 = (unsigned __int8 *)&v119;
          v73 = v121;
          v74 = v121 > 0xF;
          v75 = (__int128 *)v119;
          if ( v121 > 0xF )
            v72 = (unsigned __int8 *)v119;
          if ( v71 )
          {
            memset(v124, 0, sizeof(v124));
            v76 = "\t\n\r ";
            do
              v124[(unsigned __int8)*v76++] = 1;
            while ( v76 != "" );
            v75 = (__int128 *)v119;
            v77 = &v72[v71 - 1];
            if ( v124[*v77] )
            {
              while ( v77 != v72 )
              {
                if ( !v124[*--v77] )
                  goto LABEL_111;
              }
              goto LABEL_113;
            }
LABEL_111:
            v78 = v77 - v72;
          }
          else
          {
LABEL_113:
            v78 = -1;
          }
          v79 = v78 + 1;
          v80 = v71;
          if ( v79 < v71 )
            v80 = v79;
          if ( v80 > v71 )
          {
            v82 = v80 - v71;
            if ( v80 - v71 > v73 - v71 )
            {
              sub_1E5DCF5DBD0((void **)&v119, v80 - v71, 0, v80 - v71, 0);
            }
            else
            {
              v120 = v80;
              v83 = &v119;
              if ( v74 )
                v83 = v75;
              v84 = (char *)v83 + v71;
              memset(v84, 0, v80 - v71);
              v84[v82] = 0;
            }
          }
          else
          {
            v120 = v80;
            v81 = &v119;
            if ( v74 )
              v81 = v75;
            *((_BYTE *)v81 + v80) = 0;
          }
          *(_OWORD *)lpMem = 0;
          v123 = 0u;
          if ( v117 < v58 )
            v58 = v117;
          v85 = &v116;
          if ( v118 > 0xF )
            v85 = (__int128 *)v116;
          std::string::string(lpMem, v85, v58);
          v8 = v97 | 8;
          v6 = a1;
          v86 = *a1;
          v87 = *(_QWORD *)(*a1 + 8);
          v101 = v87;
          v102 = 0;
          while ( !*(_BYTE *)(v87 + 25) )
          {
            v101 = v87;
            if ( sub_1E5DCF60260((__int64)a1, (unsigned __int8 *)(v87 + 32), (unsigned __int8 *)lpMem) )
            {
              v102 = 0;
              v87 = *(_QWORD *)(v87 + 16);
            }
            else
            {
              v102 = 1;
              v86 = v87;
              v87 = *(_QWORD *)v87;
            }
          }
          if ( *(_BYTE *)(v86 + 25)
            || sub_1E5DCF60260((__int64)a1, (unsigned __int8 *)lpMem, (unsigned __int8 *)(v86 + 32)) )
          {
            if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
              sub_1E5DCC2D740();
            v88 = *a1;
            v103 = a1;
            v104 = 0;
            v89 = sub_1E5DD09BEE4(96);
            *(_QWORD *)(v89 + 48) = 0;
            *(_QWORD *)(v89 + 56) = 0;
            *(_OWORD *)(v89 + 32) = *(_OWORD *)lpMem;
            *(_OWORD *)(v89 + 48) = v123;
            *(_QWORD *)&v123 = 0;
            *((_QWORD *)&v123 + 1) = 15;
            LOBYTE(lpMem[0]) = 0;
            *(_OWORD *)(v89 + 64) = 0;
            *(_QWORD *)(v89 + 80) = 0;
            *(_QWORD *)(v89 + 88) = 15;
            *(_BYTE *)(v89 + 64) = 0;
            *(_QWORD *)v89 = v88;
            *(_QWORD *)(v89 + 8) = v88;
            *(_QWORD *)(v89 + 16) = v88;
            *(_WORD *)(v89 + 24) = 0;
            v104 = 0;
            v86 = sub_1E5DCC2E560(a1, (__int64)&v101, v89);
          }
          if ( (__int128 *)(v86 + 64) != &v119 )
          {
            v90 = &v119;
            if ( v121 > 0xF )
              v90 = (__int128 *)v119;
            sub_1E5DCC2A700(v86 + 64, v90, v120);
          }
          if ( *((_QWORD *)&v123 + 1) > 0xFu )
          {
            v91 = lpMem[0];
            if ( (unsigned __int64)(*((_QWORD *)&v123 + 1) + 1LL) >= 0x1000 )
            {
              v91 = *((void **)lpMem[0] - 1);
              if ( (unsigned __int64)((char *)lpMem[0] - (char *)v91 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v91, *((_QWORD *)&v123 + 1) + 40LL);
            }
            operator_delete(v91);
          }
          if ( v121 > 0xF )
          {
            v92 = (void *)v119;
            if ( v121 + 1 >= 0x1000 )
            {
              v92 = *(void **)(v119 - 8);
              if ( (unsigned __int64)(v119 - (_QWORD)v92 - 8) > 0x1F )
                sub_1E5DD0C1FF4(v92, v121 + 40);
            }
            operator_delete(v92);
          }
        }
      }
      v93 = sub_1E5DCC86AB0((__int64)v105, (__int64)&v116, 0xAu);
      if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v93 + 4LL) + v93 + 16) & 6) != 0 )
        goto LABEL_152;
      v4 = a3;
    }
    if ( !v4 && !a4 )
    {
LABEL_77:
      v50 = (_QWORD *)*v6;
      sub_1E5DCD0B010((__int64)v6, (__int64)v6, *(_QWORD *)(*v6 + 8));
      v50[1] = v50;
      *v50 = v50;
      v50[2] = v50;
      v6[1] = 0;
      goto LABEL_78;
    }
    v18 = (unsigned __int8 *)&v116;
    v19 = v118;
    v20 = v118 > 0xF;
    v21 = (__int128 *)v116;
    if ( v118 > 0xF )
      v18 = (unsigned __int8 *)v116;
    v22 = v117;
    if ( v117 )
    {
      memset(v124, 0, sizeof(v124));
      v23 = "\t\n\r ";
      do
        v124[(unsigned __int8)*v23++] = 1;
      while ( v23 != "" );
      v6 = a1;
      v24 = -1;
      if ( v22 )
        v24 = v22 - 1;
      v25 = &v18[v24];
      if ( !v124[*v25] )
      {
LABEL_29:
        v26 = v25 - v18;
LABEL_31:
        v27 = v26 + 1;
        v28 = v22;
        if ( v27 < v22 )
          v28 = v27;
        if ( v28 > v22 )
        {
          v30 = v28 - v22;
          if ( v28 - v22 > v19 - v22 )
          {
            sub_1E5DCF5DBD0((void **)&v116, v28 - v22, 0, v28 - v22, 0);
          }
          else
          {
            v117 = v28;
            v31 = &v116;
            if ( v20 )
              v31 = v21;
            v32 = (char *)v31 + v22;
            memset(v32, 0, v28 - v22);
            v32[v30] = 0;
          }
        }
        else
        {
          v117 = v28;
          v29 = &v116;
          if ( v20 )
            v29 = v21;
          *((_BYTE *)v29 + v28) = 0;
        }
        if ( a3 && a3 != &v116 )
        {
          v33 = &v116;
          if ( v118 > 0xF )
            v33 = (__int128 *)v116;
          sub_1E5DCC2A700((__int64)a3, v33, v117);
        }
        if ( a4 )
        {
          v34 = (unsigned __int8 *)&v116;
          v35 = v118 > 0xF;
          v36 = (unsigned __int8 *)v116;
          if ( v118 > 0xF )
            v34 = (unsigned __int8 *)v116;
          v37 = v117;
          if ( v117 )
          {
            memset(v124, 0, sizeof(v124));
            v38 = "\t ";
            do
              v124[(unsigned __int8)*v38++] = 1;
            while ( v38 != "" );
            v6 = a1;
            v39 = v34;
            if ( v34 < &v34[v37] )
            {
              while ( !v124[*v39] )
              {
                if ( ++v39 >= &v34[v37] )
                  goto LABEL_76;
              }
              v40 = v39 - v34;
              if ( v40 != -1 )
              {
                v41 = v40 + 1;
                v42 = (unsigned __int8 *)&v116;
                if ( v35 )
                  v42 = v36;
                if ( v41 < v37 )
                {
                  memset(v124, 0, sizeof(v124));
                  v43 = "\t ";
                  do
                    v124[(unsigned __int8)*v43++] = 1;
                  while ( v43 != "" );
                  v6 = a1;
                  v44 = &v42[v41];
                  if ( &v42[v41] < &v42[v37] )
                  {
                    while ( !v124[*v44] )
                    {
                      if ( ++v44 >= &v42[v37] )
                        goto LABEL_76;
                    }
                    v45 = v44 - v42;
                    if ( v45 != -1 )
                    {
                      v46 = v45 + 1;
                      if ( v37 < v45 + 1 )
                        v46 = v37;
                      v47 = (unsigned __int8 *)&v116;
                      if ( v35 )
                        v47 = v36;
                      v48 = v37 - v46;
                      memmove(v47, &v47[v46], v48 + 1);
                      v117 = v48;
                      if ( a4 != &v116 )
                      {
                        v49 = &v116;
                        if ( v118 > 0xF )
                          v49 = (__int128 *)v116;
                        sub_1E5DCC2A700((__int64)a4, v49, v48);
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_76:
        v8 = v96;
        goto LABEL_77;
      }
      while ( v25 != v18 )
      {
        if ( !v124[*--v25] )
          goto LABEL_29;
      }
    }
    v26 = -1;
    goto LABEL_31;
  }
LABEL_152:
  if ( v118 > 0xF )
  {
    v94 = (void *)v116;
    if ( v118 + 1 >= 0x1000 )
    {
      v94 = *(void **)(v116 - 8);
      if ( (unsigned __int64)(v116 - (_QWORD)v94 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v94, v118 + 40);
    }
    operator_delete(v94);
  }
  v117 = 0;
  v118 = 15;
  LOBYTE(v116) = 0;
  *(_QWORD *)((char *)v105 + *(int *)(v105[0] + 4LL)) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(_DWORD *)((char *)&v104 + *(int *)(v105[0] + 4LL) + 4) = *(_DWORD *)(v105[0] + 4LL) - 144;
  sub_1E5DCC37310(v106);
  *(_QWORD *)((char *)v105 + *(int *)(v105[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v104 + *(int *)(v105[0] + 4LL) + 4) = *(_DWORD *)(v105[0] + 4LL) - 24;
  v108[0] = &std::ios_base::vtable;
  sub_1E5DD0A07C4(v108);
  return v6;
}

