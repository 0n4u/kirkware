// RVA 0x182850  size 7702 B  kind function
// class -
// symbol sub_1E5DCD82850  category unclassified
// body is Hex-Rays output, unmodified: 00182850.c
// RVA 0x182850  EA 0x1E5DCD82850  size 7702
// name sub_1E5DCD82850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD82850(__int64 a1)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r9
  _QWORD *v25; // rdi
  _QWORD *v26; // rbx
  void **v27; // rax
  void **v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD *v32; // rdi
  _QWORD *v33; // rbx
  void **v34; // rax
  void **v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r12
  size_t *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rdi
  _QWORD *v47; // rbx
  unsigned __int64 v48; // r14
  _QWORD *v49; // r15
  unsigned __int64 v50; // rsi
  _QWORD *v51; // r15
  unsigned __int64 v52; // r14
  unsigned __int64 v53; // rsi
  _QWORD *v54; // rdi
  _QWORD *v55; // rbx
  unsigned __int64 v56; // r14
  _QWORD *v57; // r15
  unsigned __int64 v58; // rsi
  _QWORD *v59; // r15
  unsigned __int64 v60; // r14
  unsigned __int64 v61; // rsi
  __int128 *v62; // r15
  __int64 v63; // r12
  unsigned __int64 v64; // rdi
  __int128 *v65; // rsi
  unsigned __int64 v66; // rbx
  __int128 *v67; // rdi
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // rbx
  _QWORD *v70; // rax
  _QWORD *v71; // rax
  __int128 *v72; // rdi
  unsigned __int64 v73; // rsi
  unsigned __int64 v74; // rbx
  _QWORD *v75; // rdi
  _QWORD *v76; // rbx
  unsigned __int64 v77; // r14
  _QWORD *v78; // r15
  unsigned __int64 v79; // rsi
  _QWORD *v80; // r15
  unsigned __int64 v81; // r14
  unsigned __int64 v82; // rsi
  _QWORD *v83; // rdi
  _QWORD *v84; // rbx
  unsigned __int64 v85; // r14
  _QWORD *v86; // r15
  unsigned __int64 v87; // rsi
  _QWORD *v88; // r15
  unsigned __int64 v89; // r14
  unsigned __int64 v90; // rsi
  unsigned int v91; // ebx
  unsigned int v92; // ebx
  __int64 v93; // rax
  __int64 v94; // r14
  unsigned __int64 v95; // rdi
  __int128 *v96; // rsi
  unsigned __int64 v97; // rbx
  __int128 *v98; // rdi
  unsigned __int64 v99; // rsi
  unsigned __int64 v100; // rbx
  __int128 *v101; // rdi
  unsigned __int64 v102; // rsi
  unsigned __int64 v103; // rbx
  __int128 *v104; // rdi
  unsigned __int64 v105; // rsi
  unsigned __int64 v106; // rbx
  __int128 *v107; // rdi
  unsigned __int64 v108; // rsi
  unsigned __int64 v109; // rbx
  _QWORD *v110; // rdi
  _QWORD *v111; // rbx
  unsigned __int64 v112; // r15
  _QWORD *v113; // r12
  unsigned __int64 v114; // rsi
  _QWORD *v115; // r12
  unsigned __int64 v116; // r15
  unsigned __int64 v117; // rsi
  _QWORD *v118; // rdi
  _QWORD *v119; // rbx
  unsigned __int64 v120; // r15
  _QWORD *v121; // r12
  unsigned __int64 v122; // rsi
  _QWORD *v123; // r12
  unsigned __int64 v124; // r15
  unsigned __int64 v125; // rsi
  unsigned int v126; // ebx
  _QWORD *v127; // rax
  _QWORD *v128; // rax
  _QWORD *v129; // rax
  _QWORD *v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rcx
  void *v133; // rcx
  __int128 v134; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v135; // [rsp+40h] [rbp-C0h]
  __int64 v136; // [rsp+48h] [rbp-B8h]
  __int128 v137; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v138; // [rsp+60h] [rbp-A0h]
  __int64 v139; // [rsp+68h] [rbp-98h]
  __int128 v140; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v141; // [rsp+80h] [rbp-80h]
  __int64 v142; // [rsp+88h] [rbp-78h]
  __int128 v143; // [rsp+90h] [rbp-70h] BYREF
  __int64 v144; // [rsp+A0h] [rbp-60h]
  __int64 v145; // [rsp+A8h] [rbp-58h]
  __int128 v146; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v147; // [rsp+C0h] [rbp-40h]
  __int64 v148; // [rsp+C8h] [rbp-38h]
  _QWORD v149[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v150; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v151; // [rsp+E8h] [rbp-18h]
  _QWORD v152[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v153; // [rsp+100h] [rbp+0h]
  unsigned __int64 v154; // [rsp+108h] [rbp+8h]
  _QWORD v155[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v156; // [rsp+120h] [rbp+20h]
  unsigned __int64 v157; // [rsp+128h] [rbp+28h]
  __int64 v158; // [rsp+130h] [rbp+30h] BYREF
  __int64 v159; // [rsp+138h] [rbp+38h]
  _QWORD v160[2]; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v161; // [rsp+158h] [rbp+58h]
  unsigned __int64 v162; // [rsp+160h] [rbp+60h]
  _QWORD v163[2]; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v164; // [rsp+178h] [rbp+78h]
  unsigned __int64 v165; // [rsp+180h] [rbp+80h]
  _BYTE v166[8]; // [rsp+190h] [rbp+90h] BYREF
  LPVOID lpMem; // [rsp+198h] [rbp+98h]
  __int64 v168; // [rsp+1A0h] [rbp+A0h]
  _BYTE v169[40]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v170[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  LPVOID v171; // [rsp+1D8h] [rbp+D8h]
  __int64 v172; // [rsp+1E0h] [rbp+E0h]
  _BYTE v173[40]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v174[32]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v175[4]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v176[4]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v177[4]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v178[4]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v179[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v180[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v181[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v182[80]; // [rsp+310h] [rbp+210h] BYREF
  __int64 v183; // [rsp+378h] [rbp+278h]
  __int64 v184; // [rsp+378h] [rbp+278h]
  __int64 v185; // [rsp+380h] [rbp+280h]
  __int64 v186; // [rsp+380h] [rbp+280h]

  if ( !sub_1E5DCC55CA0(a1, 1u) )
    return qword_1E5DD3EA680(a1);
  sub_1E5DCC0CA20((__int64)v152, (__int64)&qword_1E5DD243FA0);
  sub_1E5DCC559B0(a1, 1, (__int64)"url");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v3 = sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v152, (__int64)v3);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v163, (__int64)"get");
  sub_1E5DCC559B0(a1, 1, (__int64)"method");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v4 = sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v163, (__int64)v4);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v160, (__int64)byte_1E5DD243C45);
  sub_1E5DCC559B0(a1, 1, (__int64)"body");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v5 = sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v160, (__int64)v5);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v149, (__int64)byte_1E5DD243C45);
  sub_1E5DCC559B0(a1, 1, (__int64)"type");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v6 = sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v149, (__int64)v6);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0EEA0((__int64)v170);
  sub_1E5DCC559B0(a1, 1, (__int64)"headers");
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
    {
      if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
      {
        sub_1E5DCC557E0(&v146, a1, 0xFFFFFFFE);
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) || (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
        {
          sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
          v7 = (_QWORD *)sub_1E5DCCCF560((__int64)v170, (__int64)&v146);
          sub_1E5DCC2A060(v7, &v143, v8, v9);
          std::string::_Tidy_deallocate((__int64)&v143);
        }
        std::string::_Tidy_deallocate((__int64)&v146);
      }
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0EEA0((__int64)v166);
  sub_1E5DCC559B0(a1, 1, (__int64)"parameters");
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
    {
      if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
      {
        sub_1E5DCC557E0(&v146, a1, 0xFFFFFFFE);
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) || (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
        {
          sub_1E5DCC557E0(&v143, a1, 0xFFFFFFFF);
          v10 = (_QWORD *)sub_1E5DCCCF560((__int64)v166, (__int64)&v146);
          sub_1E5DCC2A060(v10, &v143, v11, v12);
          std::string::_Tidy_deallocate((__int64)&v143);
        }
        std::string::_Tidy_deallocate((__int64)&v146);
      }
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC52A80((__int64)v155, a1, 1u);
  sub_1E5DCD84670(v174);
  sub_1E5DCC2A060(v175, v152, v13, v14);
  sub_1E5DCC2A060(v176, v163, v15, v16);
  sub_1E5DCC2A060(v177, v160, v17, v18);
  sub_1E5DCC2A060(v178, v149, v19, v20);
  if ( v172 )
  {
    sub_1E5DCC0F4C0((__int64)&v143);
    v25 = v171;
    v26 = *(_QWORD **)v171;
    if ( *(LPVOID *)v171 != v171 )
    {
      do
      {
        v27 = (void **)sub_1E5DCC0E560((__int64)&v137, v26 + 2, (__int64)": ");
        v28 = (void **)sub_1E5DCC5F9F0((__int64)&v134, v27, v26 + 6);
        v29 = (_QWORD *)sub_1E5DCC35A60((__int64)&v146, v28, "\n");
        sub_1E5DCC2A040((__int64)&v143, v29);
        std::string::_Tidy_deallocate((__int64)&v146);
        std::string::_Tidy_deallocate((__int64)&v134);
        std::string::_Tidy_deallocate((__int64)&v137);
        v26 = (_QWORD *)*v26;
      }
      while ( v26 != v25 );
    }
    sub_1E5DCC2A060(v180, &v143, v23, v24);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  if ( v168 )
  {
    sub_1E5DCC0F4C0((__int64)&v143);
    v32 = lpMem;
    v33 = *(_QWORD **)lpMem;
    if ( *(LPVOID *)lpMem != lpMem )
    {
      do
      {
        v34 = (void **)sub_1E5DCC0E560((__int64)&v137, v33 + 2, (__int64)": ");
        v35 = (void **)sub_1E5DCC5F9F0((__int64)&v134, v34, v33 + 6);
        v36 = (_QWORD *)sub_1E5DCC35A60((__int64)&v146, v35, "\n");
        sub_1E5DCC2A040((__int64)&v143, v36);
        std::string::_Tidy_deallocate((__int64)&v146);
        std::string::_Tidy_deallocate((__int64)&v134);
        std::string::_Tidy_deallocate((__int64)&v137);
        v33 = (_QWORD *)*v33;
      }
      while ( v33 != v32 );
    }
    sub_1E5DCC2A060(v179, &v143, v30, v31);
    std::string::_Tidy_deallocate((__int64)&v143);
  }
  sub_1E5DCC2A060(v181, v155, v21, v22);
  sub_1E5DCF2C9F0(v174);
  sub_1E5DCC57020(&v158);
  v37 = v158;
  v183 = v158;
  v38 = v159;
  v185 = v159;
  if ( v158 != v159 )
  {
    do
    {
      v39 = *(_QWORD *)(v37 + 32);
      v40 = (size_t *)sub_1E5DCC0CA20((__int64)v182, (__int64)"HTTP");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v39, v40) )
      {
        v41 = (_QWORD *)sub_1E5DCC0F400((__int64)&v143, (__int64)v155);
        sub_1E5DCC55850(v39, v41);
        sub_1E5DCC55E50(v39);
        v42 = (_QWORD *)sub_1E5DCC0F400((__int64)&v143, (__int64)v152);
        sub_1E5DCC55850(v39, v42);
        qword_1E5DD3EA158(v39, 4294967294LL, "url");
        v43 = (_QWORD *)sub_1E5DCC0F400((__int64)&v143, (__int64)v163);
        sub_1E5DCC55850(v39, v43);
        qword_1E5DD3EA158(v39, 4294967294LL, "method");
        v44 = (_QWORD *)sub_1E5DCC0F400((__int64)&v143, (__int64)v160);
        sub_1E5DCC55850(v39, v44);
        qword_1E5DD3EA158(v39, 4294967294LL, "body");
        v45 = (_QWORD *)sub_1E5DCC0F400((__int64)&v143, (__int64)v149);
        sub_1E5DCC55850(v39, v45);
        qword_1E5DD3EA158(v39, 4294967294LL, "type");
        sub_1E5DCC55E50(v39);
        v46 = v171;
        v47 = *(_QWORD **)v171;
        if ( *(LPVOID *)v171 != v171 )
        {
          do
          {
            v140 = 0;
            v141 = 0;
            v142 = 0;
            v48 = v47[4];
            v49 = v47 + 2;
            if ( v47[5] > 0xFu )
              v49 = (_QWORD *)*v49;
            if ( v48 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v48 > 0xF )
            {
              v50 = v48 | 0xF;
              if ( (v48 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v50 < 0x16 )
                  v50 = 22;
              }
              else
              {
                v50 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v140 = operator_new(v50 + 1);
              v141 = v48;
              v142 = v50;
              memmove((void *)v140, v49, v48 + 1);
            }
            else
            {
              v141 = v47[4];
              v142 = 15;
              v140 = *(_OWORD *)v49;
            }
            sub_1E5DCC55850(v39, &v140);
            v51 = v47 + 6;
            v140 = 0;
            v141 = 0;
            v142 = 0;
            v52 = v47[8];
            if ( v47[9] > 0xFu )
              v51 = (_QWORD *)*v51;
            if ( v52 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v52 > 0xF )
            {
              v53 = v52 | 0xF;
              if ( (v52 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v53 < 0x16 )
                  v53 = 22;
              }
              else
              {
                v53 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v140 = operator_new(v53 + 1);
              v141 = v52;
              v142 = v53;
              memmove((void *)v140, v51, v52 + 1);
            }
            else
            {
              v141 = v47[8];
              v142 = 15;
              v140 = *(_OWORD *)v51;
            }
            sub_1E5DCC55A20(v39, -2, &v140);
            v47 = (_QWORD *)*v47;
          }
          while ( v47 != v46 );
        }
        qword_1E5DD3EA158(v39, 4294967294LL, "headers");
        sub_1E5DCC55E50(v39);
        v54 = lpMem;
        v55 = *(_QWORD **)lpMem;
        if ( *(LPVOID *)lpMem != lpMem )
        {
          do
          {
            v137 = 0;
            v138 = 0;
            v139 = 0;
            v56 = v55[4];
            v57 = v55 + 2;
            if ( v55[5] > 0xFu )
              v57 = (_QWORD *)*v57;
            if ( v56 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v56 > 0xF )
            {
              v58 = v56 | 0xF;
              if ( (v56 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v58 < 0x16 )
                  v58 = 22;
              }
              else
              {
                v58 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v137 = operator_new(v58 + 1);
              v138 = v56;
              v139 = v58;
              memmove((void *)v137, v57, v56 + 1);
            }
            else
            {
              v138 = v55[4];
              v139 = 15;
              v137 = *(_OWORD *)v57;
            }
            sub_1E5DCC55850(v39, &v137);
            v59 = v55 + 6;
            v137 = 0;
            v138 = 0;
            v139 = 0;
            v60 = v55[8];
            if ( v55[9] > 0xFu )
              v59 = (_QWORD *)*v59;
            if ( v60 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v60 > 0xF )
            {
              v61 = v60 | 0xF;
              if ( (v60 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v61 < 0x16 )
                  v61 = 22;
              }
              else
              {
                v61 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v137 = operator_new(v61 + 1);
              v138 = v60;
              v139 = v61;
              memmove((void *)v137, v59, v60 + 1);
            }
            else
            {
              v138 = v55[8];
              v139 = 15;
              v137 = *(_OWORD *)v59;
            }
            sub_1E5DCC55A20(v39, -2, &v137);
            v55 = (_QWORD *)*v55;
          }
          while ( v55 != v54 );
        }
        qword_1E5DD3EA158(v39, 4294967294LL, "parameters");
        v146 = 0;
        v147 = 4;
        v148 = 15;
        strcpy((char *)&v146, "HTTP");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v39, (size_t *)&v146, 2u);
      }
      v37 = v183 + 40;
      v183 = v37;
    }
    while ( v37 != v185 );
    v38 = v159;
    v185 = v159;
    v37 = v158;
    v183 = v158;
  }
  v62 = (__int128 *)v149[0];
  if ( v37 != v38 )
  {
    do
    {
      v63 = *(_QWORD *)(v37 + 32);
      v143 = 0;
      v144 = 4;
      v145 = 15;
      strcpy((char *)&v143, "HTTP");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v63, (size_t *)&v143) )
      {
        v137 = 0;
        v138 = 0;
        v139 = 0;
        v64 = v156;
        v65 = (__int128 *)v155;
        if ( v157 > 0xF )
          v65 = (__int128 *)v155[0];
        if ( v156 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v156 > 0xF )
        {
          v66 = v156 | 0xF;
          if ( (v156 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v66 < 0x16 )
              v66 = 22;
          }
          else
          {
            v66 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v137 = operator_new(v66 + 1);
          v138 = v64;
          v139 = v66;
          memmove((void *)v137, v65, v64 + 1);
        }
        else
        {
          v138 = v156;
          v139 = 15;
          v137 = *v65;
        }
        sub_1E5DCC55850(v63, &v137);
        sub_1E5DCC55E50(v63);
        v137 = 0;
        v138 = 0;
        v139 = 0;
        v67 = (__int128 *)v152;
        if ( v154 > 0xF )
          v67 = (__int128 *)v152[0];
        v68 = v153;
        if ( v153 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v153 > 0xF )
        {
          v69 = v153 | 0xF;
          if ( (v153 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v69 < 0x16 )
              v69 = 22;
          }
          else
          {
            v69 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v137 = operator_new(v69 + 1);
          v138 = v68;
          v139 = v69;
          memmove((void *)v137, v67, v68 + 1);
        }
        else
        {
          v138 = v153;
          v139 = 15;
          v137 = *v67;
        }
        sub_1E5DCC55850(v63, &v137);
        qword_1E5DD3EA158(v63, 4294967294LL, "url");
        v70 = (_QWORD *)sub_1E5DCC0F400((__int64)&v137, (__int64)v163);
        sub_1E5DCC55850(v63, v70);
        qword_1E5DD3EA158(v63, 4294967294LL, "method");
        v71 = (_QWORD *)sub_1E5DCC0F400((__int64)&v137, (__int64)v160);
        sub_1E5DCC55850(v63, v71);
        qword_1E5DD3EA158(v63, 4294967294LL, "body");
        v137 = 0;
        v138 = 0;
        v139 = 0;
        v72 = (__int128 *)v149;
        if ( v151 > 0xF )
          v72 = v62;
        v73 = v150;
        if ( v150 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( v150 > 0xF )
        {
          v74 = v150 | 0xF;
          if ( (v150 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v74 < 0x16 )
              v74 = 22;
          }
          else
          {
            v74 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v137 = operator_new(v74 + 1);
          v138 = v73;
          v139 = v74;
          memmove((void *)v137, v72, v73 + 1);
        }
        else
        {
          v138 = v150;
          v139 = 15;
          v137 = *v72;
        }
        sub_1E5DCC55850(v63, &v137);
        qword_1E5DD3EA158(v63, 4294967294LL, "type");
        sub_1E5DCC55E50(v63);
        v75 = v171;
        v76 = *(_QWORD **)v171;
        if ( *(LPVOID *)v171 != v171 )
        {
          do
          {
            v137 = 0;
            v138 = 0;
            v139 = 0;
            v77 = v76[4];
            v78 = v76 + 2;
            if ( v76[5] > 0xFu )
              v78 = (_QWORD *)*v78;
            if ( v77 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v77 > 0xF )
            {
              v79 = v77 | 0xF;
              if ( (v77 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v79 < 0x16 )
                  v79 = 22;
              }
              else
              {
                v79 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v137 = operator_new(v79 + 1);
              v138 = v77;
              v139 = v79;
              memmove((void *)v137, v78, v77 + 1);
            }
            else
            {
              v138 = v76[4];
              v139 = 15;
              v137 = *(_OWORD *)v78;
            }
            sub_1E5DCC55850(v63, &v137);
            v80 = v76 + 6;
            v140 = 0;
            v141 = 0;
            v142 = 0;
            v81 = v76[8];
            if ( v76[9] > 0xFu )
              v80 = (_QWORD *)*v80;
            if ( v81 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v81 > 0xF )
            {
              v82 = v81 | 0xF;
              if ( (v81 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v82 < 0x16 )
                  v82 = 22;
              }
              else
              {
                v82 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v140 = operator_new(v82 + 1);
              v141 = v81;
              v142 = v82;
              memmove((void *)v140, v80, v81 + 1);
            }
            else
            {
              v141 = v76[8];
              v142 = 15;
              v140 = *(_OWORD *)v80;
            }
            sub_1E5DCC55A20(v63, -2, &v140);
            v76 = (_QWORD *)*v76;
          }
          while ( v76 != v75 );
        }
        qword_1E5DD3EA158(v63, 4294967294LL, "headers");
        sub_1E5DCC55E50(v63);
        v83 = lpMem;
        v84 = *(_QWORD **)lpMem;
        if ( *(LPVOID *)lpMem != lpMem )
        {
          do
          {
            v137 = 0;
            v138 = 0;
            v139 = 0;
            v85 = v84[4];
            v86 = v84 + 2;
            if ( v84[5] > 0xFu )
              v86 = (_QWORD *)*v86;
            if ( v85 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v85 > 0xF )
            {
              v87 = v85 | 0xF;
              if ( (v85 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v87 < 0x16 )
                  v87 = 22;
              }
              else
              {
                v87 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v137 = operator_new(v87 + 1);
              v138 = v85;
              v139 = v87;
              memmove((void *)v137, v86, v85 + 1);
            }
            else
            {
              v138 = v84[4];
              v139 = 15;
              v137 = *(_OWORD *)v86;
            }
            sub_1E5DCC55850(v63, &v137);
            v88 = v84 + 6;
            v134 = 0;
            v135 = 0;
            v136 = 0;
            v89 = v84[8];
            if ( v84[9] > 0xFu )
              v88 = (_QWORD *)*v88;
            if ( v89 > 0x7FFFFFFFFFFFFFFFLL )
              std::_Xlength_error();
            if ( v89 > 0xF )
            {
              v90 = v89 | 0xF;
              if ( (v89 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v90 < 0x16 )
                  v90 = 22;
              }
              else
              {
                v90 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v134 = operator_new(v90 + 1);
              v135 = v89;
              v136 = v90;
              memmove((void *)v134, v88, v89 + 1);
            }
            else
            {
              v135 = v84[8];
              v136 = 15;
              v134 = *(_OWORD *)v88;
            }
            sub_1E5DCC55A20(v63, -2, &v134);
            v84 = (_QWORD *)*v84;
          }
          while ( v84 != v83 );
        }
        qword_1E5DD3EA158(v63, 4294967294LL, "parameters");
        v137 = 0;
        v138 = 4;
        v139 = 15;
        strcpy((char *)&v137, "HTTP");
        v91 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v63, (__int64)&v137, 2u, 1);
        if ( sub_1E5DCC55C00(v63, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v63, 0xFFFFFFFFLL) == 1 )
        {
          sub_1E5DCC55E80(v63, v91);
          qword_1E5DD3EA120(a1, 1, "url");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "method");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "body");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "type");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "headers");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "parameters");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "success");
          sub_1E5DCC55E80(a1, 1u);
          qword_1E5DD3EA120(a1, 1, "failed");
          sub_1E5DCC55E80(a1, 1u);
          v92 = 0;
          goto LABEL_276;
        }
        sub_1E5DCC55E80(v63, v91);
        v62 = (__int128 *)v149[0];
      }
      v37 = v183 + 40;
      v183 = v37;
    }
    while ( v37 != v185 );
    v186 = v159;
    v93 = v158;
    v184 = v158;
    if ( v158 != v159 )
    {
      while ( 1 )
      {
        v94 = *(_QWORD *)(v93 + 32);
        v134 = 0;
        v135 = 4;
        v136 = 15;
        strcpy((char *)&v134, "HTTP");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v94, (size_t *)&v134) )
        {
          v134 = 0;
          v135 = 0;
          v136 = 0;
          v95 = v156;
          v96 = (__int128 *)v155;
          if ( v157 > 0xF )
            v96 = (__int128 *)v155[0];
          if ( v156 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v156 > 0xF )
          {
            v97 = v156 | 0xF;
            if ( (v156 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v97 < 0x16 )
                v97 = 22;
            }
            else
            {
              v97 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v134 = operator_new(v97 + 1);
            v135 = v95;
            v136 = v97;
            memmove((void *)v134, v96, v95 + 1);
          }
          else
          {
            v135 = v156;
            v136 = 15;
            v134 = *v96;
          }
          sub_1E5DCC55850(v94, &v134);
          sub_1E5DCC55E50(v94);
          v134 = 0;
          v135 = 0;
          v136 = 0;
          v98 = (__int128 *)v152;
          if ( v154 > 0xF )
            v98 = (__int128 *)v152[0];
          v99 = v153;
          if ( v153 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v153 > 0xF )
          {
            v100 = v153 | 0xF;
            if ( (v153 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v100 < 0x16 )
                v100 = 22;
            }
            else
            {
              v100 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v134 = operator_new(v100 + 1);
            v135 = v99;
            v136 = v100;
            memmove((void *)v134, v98, v99 + 1);
          }
          else
          {
            v135 = v153;
            v136 = 15;
            v134 = *v98;
          }
          sub_1E5DCC55850(v94, &v134);
          qword_1E5DD3EA158(v94, 4294967294LL, "url");
          v134 = 0;
          v135 = 0;
          v136 = 0;
          v101 = (__int128 *)v163;
          if ( v165 > 0xF )
            v101 = (__int128 *)v163[0];
          v102 = v164;
          if ( v164 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v164 > 0xF )
          {
            v103 = v164 | 0xF;
            if ( (v164 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v103 < 0x16 )
                v103 = 22;
            }
            else
            {
              v103 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v134 = operator_new(v103 + 1);
            v135 = v102;
            v136 = v103;
            memmove((void *)v134, v101, v102 + 1);
          }
          else
          {
            v135 = v164;
            v136 = 15;
            v134 = *v101;
          }
          sub_1E5DCC55850(v94, &v134);
          qword_1E5DD3EA158(v94, 4294967294LL, "method");
          v134 = 0;
          v135 = 0;
          v136 = 0;
          v104 = (__int128 *)v160;
          if ( v162 > 0xF )
            v104 = (__int128 *)v160[0];
          v105 = v161;
          if ( v161 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v161 > 0xF )
          {
            v106 = v161 | 0xF;
            if ( (v161 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v106 < 0x16 )
                v106 = 22;
            }
            else
            {
              v106 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v134 = operator_new(v106 + 1);
            v135 = v105;
            v136 = v106;
            memmove((void *)v134, v104, v105 + 1);
          }
          else
          {
            v135 = v161;
            v136 = 15;
            v134 = *v104;
          }
          sub_1E5DCC55850(v94, &v134);
          qword_1E5DD3EA158(v94, 4294967294LL, "body");
          v134 = 0;
          v135 = 0;
          v136 = 0;
          v107 = (__int128 *)v149;
          if ( v151 > 0xF )
            v107 = v62;
          v108 = v150;
          if ( v150 > 0x7FFFFFFFFFFFFFFFLL )
            std::_Xlength_error();
          if ( v150 > 0xF )
          {
            v109 = v150 | 0xF;
            if ( (v150 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v109 < 0x16 )
                v109 = 22;
            }
            else
            {
              v109 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v134 = operator_new(v109 + 1);
            v135 = v108;
            v136 = v109;
            memmove((void *)v134, v107, v108 + 1);
          }
          else
          {
            v135 = v150;
            v136 = 15;
            v134 = *v107;
          }
          sub_1E5DCC55850(v94, &v134);
          qword_1E5DD3EA158(v94, 4294967294LL, "type");
          sub_1E5DCC55E50(v94);
          v110 = v171;
          v111 = *(_QWORD **)v171;
          if ( *(LPVOID *)v171 != v171 )
          {
            do
            {
              v134 = 0;
              v135 = 0;
              v136 = 0;
              v112 = v111[4];
              v113 = v111 + 2;
              if ( v111[5] > 0xFu )
                v113 = (_QWORD *)*v113;
              if ( v112 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v112 > 0xF )
              {
                v114 = v112 | 0xF;
                if ( (v112 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v114 < 0x16 )
                    v114 = 22;
                }
                else
                {
                  v114 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v134 = operator_new(v114 + 1);
                v135 = v112;
                v136 = v114;
                memmove((void *)v134, v113, v112 + 1);
              }
              else
              {
                v135 = v111[4];
                v136 = 15;
                v134 = *(_OWORD *)v113;
              }
              sub_1E5DCC55850(v94, &v134);
              v115 = v111 + 6;
              v137 = 0;
              v138 = 0;
              v139 = 0;
              v116 = v111[8];
              if ( v111[9] > 0xFu )
                v115 = (_QWORD *)*v115;
              if ( v116 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v116 > 0xF )
              {
                v117 = v116 | 0xF;
                if ( (v116 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v117 < 0x16 )
                    v117 = 22;
                }
                else
                {
                  v117 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v137 = operator_new(v117 + 1);
                v138 = v116;
                v139 = v117;
                memmove((void *)v137, v115, v116 + 1);
              }
              else
              {
                v138 = v111[8];
                v139 = 15;
                v137 = *(_OWORD *)v115;
              }
              sub_1E5DCC55A20(v94, -2, &v137);
              v111 = (_QWORD *)*v111;
            }
            while ( v111 != v110 );
          }
          qword_1E5DD3EA158(v94, 4294967294LL, "headers");
          sub_1E5DCC55E50(v94);
          v118 = lpMem;
          v119 = *(_QWORD **)lpMem;
          if ( *(LPVOID *)lpMem != lpMem )
          {
            do
            {
              v134 = 0;
              v135 = 0;
              v136 = 0;
              v120 = v119[4];
              v121 = v119 + 2;
              if ( v119[5] > 0xFu )
                v121 = (_QWORD *)*v121;
              if ( v120 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v120 > 0xF )
              {
                v122 = v120 | 0xF;
                if ( (v120 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v122 < 0x16 )
                    v122 = 22;
                }
                else
                {
                  v122 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v134 = operator_new(v122 + 1);
                v135 = v120;
                v136 = v122;
                memmove((void *)v134, v121, v120 + 1);
              }
              else
              {
                v135 = v119[4];
                v136 = 15;
                v134 = *(_OWORD *)v121;
              }
              sub_1E5DCC55850(v94, &v134);
              v123 = v119 + 6;
              v140 = 0;
              v141 = 0;
              v142 = 0;
              v124 = v119[8];
              if ( v119[9] > 0xFu )
                v123 = (_QWORD *)*v123;
              if ( v124 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v124 > 0xF )
              {
                v125 = v124 | 0xF;
                if ( (v124 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v125 < 0x16 )
                    v125 = 22;
                }
                else
                {
                  v125 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v140 = operator_new(v125 + 1);
                v141 = v124;
                v142 = v125;
                memmove((void *)v140, v123, v124 + 1);
              }
              else
              {
                v141 = v119[8];
                v142 = 15;
                v140 = *(_OWORD *)v123;
              }
              sub_1E5DCC55A20(v94, -2, &v140);
              v119 = (_QWORD *)*v119;
            }
            while ( v119 != v118 );
          }
          qword_1E5DD3EA158(v94, 4294967294LL, "parameters");
          v134 = 0;
          v135 = 4;
          v136 = 15;
          strcpy((char *)&v134, "HTTP");
          v126 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v94, (__int64)&v134, 2u, 1);
          if ( sub_1E5DCC55CA0(v94, 0xFFFFFFFF) )
          {
            qword_1E5DD3EA120(v94, 0xFFFFFFFFLL, "url");
            if ( (unsigned int)qword_1E5DD3EA118(v94, 0xFFFFFFFFLL) )
            {
              v127 = sub_1E5DCC557E0(&v134, v94, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v127);
              sub_1E5DCC55AD0(a1, 1, (__int64)"url");
            }
            sub_1E5DCC55E80(v94, 1u);
            qword_1E5DD3EA120(v94, 0xFFFFFFFFLL, "method");
            if ( (unsigned int)qword_1E5DD3EA118(v94, 0xFFFFFFFFLL) )
            {
              v128 = sub_1E5DCC557E0(&v134, v94, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v128);
              sub_1E5DCC55AD0(a1, 1, (__int64)"method");
            }
            sub_1E5DCC55E80(v94, 1u);
            qword_1E5DD3EA120(v94, 0xFFFFFFFFLL, "body");
            if ( (unsigned int)qword_1E5DD3EA118(v94, 0xFFFFFFFFLL) )
            {
              v129 = sub_1E5DCC557E0(&v134, v94, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v129);
              sub_1E5DCC55AD0(a1, 1, (__int64)"body");
            }
            sub_1E5DCC55E80(v94, 1u);
            qword_1E5DD3EA120(v94, 0xFFFFFFFFLL, "type");
            if ( (unsigned int)qword_1E5DD3EA118(v94, 0xFFFFFFFFLL) )
            {
              v130 = sub_1E5DCC557E0(&v134, v94, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v130);
              sub_1E5DCC55AD0(a1, 1, (__int64)"type");
            }
            sub_1E5DCC55E80(v94, 1u);
          }
          sub_1E5DCC55E80(v94, v126);
        }
        v93 = v184 + 40;
        v184 = v93;
        if ( v93 == v186 )
          break;
        v62 = (__int128 *)v149[0];
      }
    }
  }
  v92 = qword_1E5DD3EA680(a1);
LABEL_276:
  sub_1E5DCC0EAC0(&v158);
  std::string::_Tidy_deallocate((__int64)v181);
  std::string::_Tidy_deallocate((__int64)v180);
  std::string::_Tidy_deallocate((__int64)v179);
  std::string::_Tidy_deallocate((__int64)v178);
  std::string::_Tidy_deallocate((__int64)v177);
  std::string::_Tidy_deallocate((__int64)v176);
  std::string::_Tidy_deallocate((__int64)v175);
  std::string::_Tidy_deallocate((__int64)v174);
  std::string::_Tidy_deallocate((__int64)v155);
  sub_1E5DCC0E9C0((__int64)v169);
  sub_1E5DCC11080(v131, (__int64)lpMem);
  operator_delete(lpMem);
  sub_1E5DCC0E9C0((__int64)v173);
  sub_1E5DCC11080(v132, (__int64)v171);
  operator_delete(v171);
  if ( v151 > 0xF )
  {
    v133 = (void *)v149[0];
    if ( v151 + 1 >= 0x1000 )
    {
      v133 = *(void **)(v149[0] - 8LL);
      if ( (unsigned __int64)(v149[0] - (_QWORD)v133 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v133);
  }
  std::string::_Tidy_deallocate((__int64)v160);
  std::string::_Tidy_deallocate((__int64)v163);
  std::string::_Tidy_deallocate((__int64)v152);
  return v92;
}

