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
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r12
  size_t *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  _QWORD *v29; // rbx
  unsigned __int64 v30; // r14
  _QWORD *v31; // r15
  unsigned __int64 v32; // rsi
  _QWORD *v33; // r15
  unsigned __int64 v34; // r14
  unsigned __int64 v35; // rsi
  _QWORD *v36; // rdi
  _QWORD *v37; // rbx
  unsigned __int64 v38; // r14
  _QWORD *v39; // r15
  unsigned __int64 v40; // rsi
  _QWORD *v41; // r15
  unsigned __int64 v42; // r14
  unsigned __int64 v43; // rsi
  void **v44; // r15
  __int64 v45; // r12
  unsigned __int64 v46; // rdi
  void **v47; // rsi
  unsigned __int64 v48; // rbx
  void **v49; // rdi
  unsigned __int64 v50; // rsi
  unsigned __int64 v51; // rbx
  _QWORD *v52; // rax
  _QWORD *v53; // rax
  void **v54; // rdi
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rbx
  _QWORD *v57; // rdi
  _QWORD *v58; // rbx
  unsigned __int64 v59; // r14
  _QWORD *v60; // r15
  unsigned __int64 v61; // rsi
  _QWORD *v62; // r15
  unsigned __int64 v63; // r14
  unsigned __int64 v64; // rsi
  _QWORD *v65; // rdi
  _QWORD *v66; // rbx
  unsigned __int64 v67; // r14
  _QWORD *v68; // r15
  unsigned __int64 v69; // rsi
  _QWORD *v70; // r15
  unsigned __int64 v71; // r14
  unsigned __int64 v72; // rsi
  unsigned int v73; // ebx
  unsigned int v74; // ebx
  __int64 v75; // rax
  __int64 v76; // r14
  unsigned __int64 v77; // rdi
  void **v78; // rsi
  unsigned __int64 v79; // rbx
  void **v80; // rdi
  unsigned __int64 v81; // rsi
  unsigned __int64 v82; // rbx
  void **v83; // rdi
  unsigned __int64 v84; // rsi
  unsigned __int64 v85; // rbx
  void **v86; // rdi
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // rbx
  void **v89; // rdi
  unsigned __int64 v90; // rsi
  unsigned __int64 v91; // rbx
  _QWORD *v92; // rdi
  _QWORD *v93; // rbx
  unsigned __int64 v94; // r15
  _QWORD *v95; // r12
  unsigned __int64 v96; // rsi
  _QWORD *v97; // r12
  unsigned __int64 v98; // r15
  unsigned __int64 v99; // rsi
  _QWORD *v100; // rdi
  _QWORD *v101; // rbx
  unsigned __int64 v102; // r15
  _QWORD *v103; // r12
  unsigned __int64 v104; // rsi
  _QWORD *v105; // r12
  unsigned __int64 v106; // r15
  unsigned __int64 v107; // rsi
  unsigned int v108; // ebx
  _QWORD *v109; // rax
  _QWORD *v110; // rax
  _QWORD *v111; // rax
  _QWORD *v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rcx
  void *v115; // rcx
  __int128 v116; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v117; // [rsp+40h] [rbp-C0h]
  __int64 v118; // [rsp+48h] [rbp-B8h]
  __int128 v119; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v120; // [rsp+60h] [rbp-A0h]
  __int64 v121; // [rsp+68h] [rbp-98h]
  __int128 v122; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v123; // [rsp+80h] [rbp-80h]
  __int64 v124; // [rsp+88h] [rbp-78h]
  __int128 v125; // [rsp+90h] [rbp-70h] BYREF
  __int64 v126; // [rsp+A0h] [rbp-60h]
  __int64 v127; // [rsp+A8h] [rbp-58h]
  __int128 v128; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-40h]
  __int64 v130; // [rsp+C8h] [rbp-38h]
  void *v131[2]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v132; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v133; // [rsp+E8h] [rbp-18h]
  void *v134[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v135; // [rsp+100h] [rbp+0h]
  unsigned __int64 v136; // [rsp+108h] [rbp+8h]
  void *Src[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v138; // [rsp+120h] [rbp+20h]
  unsigned __int64 v139; // [rsp+128h] [rbp+28h]
  __int64 v140; // [rsp+130h] [rbp+30h] BYREF
  __int64 v141; // [rsp+138h] [rbp+38h]
  void *v142[2]; // [rsp+148h] [rbp+48h] BYREF
  unsigned __int64 v143; // [rsp+158h] [rbp+58h]
  unsigned __int64 v144; // [rsp+160h] [rbp+60h]
  void *v145[2]; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 v146; // [rsp+178h] [rbp+78h]
  unsigned __int64 v147; // [rsp+180h] [rbp+80h]
  _BYTE v148[8]; // [rsp+190h] [rbp+90h] BYREF
  LPVOID lpMem; // [rsp+198h] [rbp+98h]
  __int64 v150; // [rsp+1A0h] [rbp+A0h]
  _BYTE v151[40]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v152[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  LPVOID v153; // [rsp+1D8h] [rbp+D8h]
  __int64 v154; // [rsp+1E0h] [rbp+E0h]
  _BYTE v155[40]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v156[32]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v157[4]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v158[4]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v159[4]; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v160[4]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v161[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v162[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v163[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v164[80]; // [rsp+310h] [rbp+210h] BYREF
  __int64 v165; // [rsp+378h] [rbp+278h]
  __int64 v166; // [rsp+378h] [rbp+278h]
  __int64 v167; // [rsp+380h] [rbp+280h]
  __int64 v168; // [rsp+380h] [rbp+280h]

  if ( !sub_1E5DCC55CA0(a1, 1u) )
    return qword_1E5DD3EA680(a1);
  sub_1E5DCC0CA20((__int64)v134, (__int64)&qword_1E5DD243FA0);
  sub_1E5DCC559B0(a1, 1, (__int64)"url");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v3 = sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v134, (__int64)v3);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v145, (__int64)"get");
  sub_1E5DCC559B0(a1, 1, (__int64)"method");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v4 = sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v145, (__int64)v4);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v142, (__int64)Source);
  sub_1E5DCC559B0(a1, 1, (__int64)"body");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v5 = sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v142, (__int64)v5);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0CA20((__int64)v131, (__int64)Source);
  sub_1E5DCC559B0(a1, 1, (__int64)"type");
  if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
  {
    v6 = sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
    sub_1E5DCC1EB30((__int64)v131, (__int64)v6);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0EEA0((__int64)v152);
  sub_1E5DCC559B0(a1, 1, (__int64)"headers");
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
    {
      if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
      {
        sub_1E5DCC557E0(&v128, a1, 0xFFFFFFFE);
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) || (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
        {
          sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
          v7 = (_QWORD *)sub_1E5DCCCF560((__int64)v152, (__int64)&v128);
          sub_1E5DCC2A060(v7, &v125);
          sub_1E5DCC10CE0((__int64)&v125);
        }
        sub_1E5DCC10CE0((__int64)&v128);
      }
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC0EEA0((__int64)v148);
  sub_1E5DCC559B0(a1, 1, (__int64)"parameters");
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    qword_1E5DD3EA458(a1);
    while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
    {
      if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
      {
        sub_1E5DCC557E0(&v128, a1, 0xFFFFFFFE);
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) || (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
        {
          sub_1E5DCC557E0(&v125, a1, 0xFFFFFFFF);
          v8 = (_QWORD *)sub_1E5DCCCF560((__int64)v148, (__int64)&v128);
          sub_1E5DCC2A060(v8, &v125);
          sub_1E5DCC10CE0((__int64)&v125);
        }
        sub_1E5DCC10CE0((__int64)&v128);
      }
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC55E80(a1, 1u);
  sub_1E5DCC52A80((__int64)Src, a1, 1u);
  sub_1E5DCD84670(v156);
  sub_1E5DCC2A060(v157, v134);
  sub_1E5DCC2A060(v158, v145);
  sub_1E5DCC2A060(v159, v142);
  sub_1E5DCC2A060(v160, v131);
  if ( v154 )
  {
    unknown_libname_65((__int64)&v125);
    v9 = v153;
    v10 = *(_QWORD **)v153;
    if ( *(LPVOID *)v153 != v153 )
    {
      do
      {
        v11 = sub_1E5DCC0E560(&v119, (__int64)(v10 + 2), ": ");
        v12 = (_QWORD *)sub_1E5DCC5F9F0((__int64)&v116, v11, v10 + 6);
        v13 = (_QWORD *)sub_1E5DCC35A60((__int64)&v128, v12, "\n");
        unknown_libname_72(&v125, v13);
        sub_1E5DCC10CE0((__int64)&v128);
        sub_1E5DCC10CE0((__int64)&v116);
        sub_1E5DCC10CE0((__int64)&v119);
        v10 = (_QWORD *)*v10;
      }
      while ( v10 != v9 );
    }
    sub_1E5DCC2A060(v162, &v125);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  if ( v150 )
  {
    unknown_libname_65((__int64)&v125);
    v14 = lpMem;
    v15 = *(_QWORD **)lpMem;
    if ( *(LPVOID *)lpMem != lpMem )
    {
      do
      {
        v16 = sub_1E5DCC0E560(&v119, (__int64)(v15 + 2), ": ");
        v17 = (_QWORD *)sub_1E5DCC5F9F0((__int64)&v116, v16, v15 + 6);
        v18 = (_QWORD *)sub_1E5DCC35A60((__int64)&v128, v17, "\n");
        unknown_libname_72(&v125, v18);
        sub_1E5DCC10CE0((__int64)&v128);
        sub_1E5DCC10CE0((__int64)&v116);
        sub_1E5DCC10CE0((__int64)&v119);
        v15 = (_QWORD *)*v15;
      }
      while ( v15 != v14 );
    }
    sub_1E5DCC2A060(v161, &v125);
    sub_1E5DCC10CE0((__int64)&v125);
  }
  sub_1E5DCC2A060(v163, Src);
  sub_1E5DCF2C9F0(v156);
  sub_1E5DCC57020(&v140);
  v19 = v140;
  v165 = v140;
  v20 = v141;
  v167 = v141;
  if ( v140 != v141 )
  {
    do
    {
      v21 = *(_QWORD *)(v19 + 32);
      v22 = (size_t *)sub_1E5DCC0CA20((__int64)v164, (__int64)"HTTP");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769608, v21, v22) )
      {
        v23 = (_QWORD *)sub_1E5DCC0F400((__int64)&v125, (__int64)Src);
        sub_1E5DCC55850(v21, v23);
        sub_1E5DCC55E50(v21);
        v24 = (_QWORD *)sub_1E5DCC0F400((__int64)&v125, (__int64)v134);
        sub_1E5DCC55850(v21, v24);
        qword_1E5DD3EA158(v21, 4294967294LL, "url");
        v25 = (_QWORD *)sub_1E5DCC0F400((__int64)&v125, (__int64)v145);
        sub_1E5DCC55850(v21, v25);
        qword_1E5DD3EA158(v21, 4294967294LL, "method");
        v26 = (_QWORD *)sub_1E5DCC0F400((__int64)&v125, (__int64)v142);
        sub_1E5DCC55850(v21, v26);
        qword_1E5DD3EA158(v21, 4294967294LL, "body");
        v27 = (_QWORD *)sub_1E5DCC0F400((__int64)&v125, (__int64)v131);
        sub_1E5DCC55850(v21, v27);
        qword_1E5DD3EA158(v21, 4294967294LL, "type");
        sub_1E5DCC55E50(v21);
        v28 = v153;
        v29 = *(_QWORD **)v153;
        if ( *(LPVOID *)v153 != v153 )
        {
          do
          {
            v122 = 0;
            v123 = 0;
            v124 = 0;
            v30 = v29[4];
            v31 = v29 + 2;
            if ( v29[5] > 0xFu )
              v31 = (_QWORD *)*v31;
            if ( v30 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v30 > 0xF )
            {
              v32 = v30 | 0xF;
              if ( (v30 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v32 < 0x16 )
                  v32 = 22;
              }
              else
              {
                v32 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v122 = sub_1E5DCC108E0(v32 + 1);
              v123 = v30;
              v124 = v32;
              memcpy((void *)v122, v31, v30 + 1);
            }
            else
            {
              v123 = v29[4];
              v124 = 15;
              v122 = *(_OWORD *)v31;
            }
            sub_1E5DCC55850(v21, &v122);
            v33 = v29 + 6;
            v122 = 0;
            v123 = 0;
            v124 = 0;
            v34 = v29[8];
            if ( v29[9] > 0xFu )
              v33 = (_QWORD *)*v33;
            if ( v34 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v34 > 0xF )
            {
              v35 = v34 | 0xF;
              if ( (v34 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v35 < 0x16 )
                  v35 = 22;
              }
              else
              {
                v35 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v122 = sub_1E5DCC108E0(v35 + 1);
              v123 = v34;
              v124 = v35;
              memcpy((void *)v122, v33, v34 + 1);
            }
            else
            {
              v123 = v29[8];
              v124 = 15;
              v122 = *(_OWORD *)v33;
            }
            sub_1E5DCC55A20(v21, -2, &v122);
            v29 = (_QWORD *)*v29;
          }
          while ( v29 != v28 );
        }
        qword_1E5DD3EA158(v21, 4294967294LL, "headers");
        sub_1E5DCC55E50(v21);
        v36 = lpMem;
        v37 = *(_QWORD **)lpMem;
        if ( *(LPVOID *)lpMem != lpMem )
        {
          do
          {
            v119 = 0;
            v120 = 0;
            v121 = 0;
            v38 = v37[4];
            v39 = v37 + 2;
            if ( v37[5] > 0xFu )
              v39 = (_QWORD *)*v39;
            if ( v38 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v38 > 0xF )
            {
              v40 = v38 | 0xF;
              if ( (v38 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v40 < 0x16 )
                  v40 = 22;
              }
              else
              {
                v40 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v119 = sub_1E5DCC108E0(v40 + 1);
              v120 = v38;
              v121 = v40;
              memcpy((void *)v119, v39, v38 + 1);
            }
            else
            {
              v120 = v37[4];
              v121 = 15;
              v119 = *(_OWORD *)v39;
            }
            sub_1E5DCC55850(v21, &v119);
            v41 = v37 + 6;
            v119 = 0;
            v120 = 0;
            v121 = 0;
            v42 = v37[8];
            if ( v37[9] > 0xFu )
              v41 = (_QWORD *)*v41;
            if ( v42 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v42 > 0xF )
            {
              v43 = v42 | 0xF;
              if ( (v42 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v43 < 0x16 )
                  v43 = 22;
              }
              else
              {
                v43 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v119 = sub_1E5DCC108E0(v43 + 1);
              v120 = v42;
              v121 = v43;
              memcpy((void *)v119, v41, v42 + 1);
            }
            else
            {
              v120 = v37[8];
              v121 = 15;
              v119 = *(_OWORD *)v41;
            }
            sub_1E5DCC55A20(v21, -2, &v119);
            v37 = (_QWORD *)*v37;
          }
          while ( v37 != v36 );
        }
        qword_1E5DD3EA158(v21, 4294967294LL, "parameters");
        v128 = 0;
        v129 = 4;
        v130 = 15;
        strcpy((char *)&v128, "HTTP");
        sub_1E5DCD4CE20((_QWORD *)qword_1E5DD769608, v21, (size_t *)&v128, 2u);
      }
      v19 = v165 + 40;
      v165 = v19;
    }
    while ( v19 != v167 );
    v20 = v141;
    v167 = v141;
    v19 = v140;
    v165 = v140;
  }
  v44 = (void **)v131[0];
  if ( v19 != v20 )
  {
    do
    {
      v45 = *(_QWORD *)(v19 + 32);
      v125 = 0;
      v126 = 4;
      v127 = 15;
      strcpy((char *)&v125, "HTTP");
      if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD769600, v45, (size_t *)&v125) )
      {
        v119 = 0;
        v120 = 0;
        v121 = 0;
        v46 = v138;
        v47 = Src;
        if ( v139 > 0xF )
          v47 = (void **)Src[0];
        if ( v138 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v138 > 0xF )
        {
          v48 = v138 | 0xF;
          if ( (v138 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v48 < 0x16 )
              v48 = 22;
          }
          else
          {
            v48 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v119 = sub_1E5DCC108E0(v48 + 1);
          v120 = v46;
          v121 = v48;
          memcpy((void *)v119, v47, v46 + 1);
        }
        else
        {
          v120 = v138;
          v121 = 15;
          v119 = *(_OWORD *)v47;
        }
        sub_1E5DCC55850(v45, &v119);
        sub_1E5DCC55E50(v45);
        v119 = 0;
        v120 = 0;
        v121 = 0;
        v49 = v134;
        if ( v136 > 0xF )
          v49 = (void **)v134[0];
        v50 = v135;
        if ( v135 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v135 > 0xF )
        {
          v51 = v135 | 0xF;
          if ( (v135 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v51 < 0x16 )
              v51 = 22;
          }
          else
          {
            v51 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v119 = sub_1E5DCC108E0(v51 + 1);
          v120 = v50;
          v121 = v51;
          memcpy((void *)v119, v49, v50 + 1);
        }
        else
        {
          v120 = v135;
          v121 = 15;
          v119 = *(_OWORD *)v49;
        }
        sub_1E5DCC55850(v45, &v119);
        qword_1E5DD3EA158(v45, 4294967294LL, "url");
        v52 = (_QWORD *)sub_1E5DCC0F400((__int64)&v119, (__int64)v145);
        sub_1E5DCC55850(v45, v52);
        qword_1E5DD3EA158(v45, 4294967294LL, "method");
        v53 = (_QWORD *)sub_1E5DCC0F400((__int64)&v119, (__int64)v142);
        sub_1E5DCC55850(v45, v53);
        qword_1E5DD3EA158(v45, 4294967294LL, "body");
        v119 = 0;
        v120 = 0;
        v121 = 0;
        v54 = v131;
        if ( v133 > 0xF )
          v54 = v44;
        v55 = v132;
        if ( v132 > 0x7FFFFFFFFFFFFFFFLL )
          sub_1E5DCC05CE0();
        if ( v132 > 0xF )
        {
          v56 = v132 | 0xF;
          if ( (v132 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v56 < 0x16 )
              v56 = 22;
          }
          else
          {
            v56 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)&v119 = sub_1E5DCC108E0(v56 + 1);
          v120 = v55;
          v121 = v56;
          memcpy((void *)v119, v54, v55 + 1);
        }
        else
        {
          v120 = v132;
          v121 = 15;
          v119 = *(_OWORD *)v54;
        }
        sub_1E5DCC55850(v45, &v119);
        qword_1E5DD3EA158(v45, 4294967294LL, "type");
        sub_1E5DCC55E50(v45);
        v57 = v153;
        v58 = *(_QWORD **)v153;
        if ( *(LPVOID *)v153 != v153 )
        {
          do
          {
            v119 = 0;
            v120 = 0;
            v121 = 0;
            v59 = v58[4];
            v60 = v58 + 2;
            if ( v58[5] > 0xFu )
              v60 = (_QWORD *)*v60;
            if ( v59 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v59 > 0xF )
            {
              v61 = v59 | 0xF;
              if ( (v59 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v61 < 0x16 )
                  v61 = 22;
              }
              else
              {
                v61 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v119 = sub_1E5DCC108E0(v61 + 1);
              v120 = v59;
              v121 = v61;
              memcpy((void *)v119, v60, v59 + 1);
            }
            else
            {
              v120 = v58[4];
              v121 = 15;
              v119 = *(_OWORD *)v60;
            }
            sub_1E5DCC55850(v45, &v119);
            v62 = v58 + 6;
            v122 = 0;
            v123 = 0;
            v124 = 0;
            v63 = v58[8];
            if ( v58[9] > 0xFu )
              v62 = (_QWORD *)*v62;
            if ( v63 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v63 > 0xF )
            {
              v64 = v63 | 0xF;
              if ( (v63 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v64 < 0x16 )
                  v64 = 22;
              }
              else
              {
                v64 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v122 = sub_1E5DCC108E0(v64 + 1);
              v123 = v63;
              v124 = v64;
              memcpy((void *)v122, v62, v63 + 1);
            }
            else
            {
              v123 = v58[8];
              v124 = 15;
              v122 = *(_OWORD *)v62;
            }
            sub_1E5DCC55A20(v45, -2, &v122);
            v58 = (_QWORD *)*v58;
          }
          while ( v58 != v57 );
        }
        qword_1E5DD3EA158(v45, 4294967294LL, "headers");
        sub_1E5DCC55E50(v45);
        v65 = lpMem;
        v66 = *(_QWORD **)lpMem;
        if ( *(LPVOID *)lpMem != lpMem )
        {
          do
          {
            v119 = 0;
            v120 = 0;
            v121 = 0;
            v67 = v66[4];
            v68 = v66 + 2;
            if ( v66[5] > 0xFu )
              v68 = (_QWORD *)*v68;
            if ( v67 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v67 > 0xF )
            {
              v69 = v67 | 0xF;
              if ( (v67 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v69 < 0x16 )
                  v69 = 22;
              }
              else
              {
                v69 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v119 = sub_1E5DCC108E0(v69 + 1);
              v120 = v67;
              v121 = v69;
              memcpy((void *)v119, v68, v67 + 1);
            }
            else
            {
              v120 = v66[4];
              v121 = 15;
              v119 = *(_OWORD *)v68;
            }
            sub_1E5DCC55850(v45, &v119);
            v70 = v66 + 6;
            v116 = 0;
            v117 = 0;
            v118 = 0;
            v71 = v66[8];
            if ( v66[9] > 0xFu )
              v70 = (_QWORD *)*v70;
            if ( v71 > 0x7FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05CE0();
            if ( v71 > 0xF )
            {
              v72 = v71 | 0xF;
              if ( (v71 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( v72 < 0x16 )
                  v72 = 22;
              }
              else
              {
                v72 = 0x7FFFFFFFFFFFFFFFLL;
              }
              *(_QWORD *)&v116 = sub_1E5DCC108E0(v72 + 1);
              v117 = v71;
              v118 = v72;
              memcpy((void *)v116, v70, v71 + 1);
            }
            else
            {
              v117 = v66[8];
              v118 = 15;
              v116 = *(_OWORD *)v70;
            }
            sub_1E5DCC55A20(v45, -2, &v116);
            v66 = (_QWORD *)*v66;
          }
          while ( v66 != v65 );
        }
        qword_1E5DD3EA158(v45, 4294967294LL, "parameters");
        v119 = 0;
        v120 = 4;
        v121 = 15;
        strcpy((char *)&v119, "HTTP");
        v73 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD769600, v45, &v119, 2u, 1);
        if ( sub_1E5DCC55C00(v45, 0xFFFFFFFF) && (unsigned int)qword_1E5DD3EA160(v45, 0xFFFFFFFFLL) == 1 )
        {
          sub_1E5DCC55E80(v45, v73);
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
          v74 = 0;
          goto LABEL_276;
        }
        sub_1E5DCC55E80(v45, v73);
        v44 = (void **)v131[0];
      }
      v19 = v165 + 40;
      v165 = v19;
    }
    while ( v19 != v167 );
    v168 = v141;
    v75 = v140;
    v166 = v140;
    if ( v140 != v141 )
    {
      while ( 1 )
      {
        v76 = *(_QWORD *)(v75 + 32);
        v116 = 0;
        v117 = 4;
        v118 = 15;
        strcpy((char *)&v116, "HTTP");
        if ( sub_1E5DCD4CB00((_QWORD *)qword_1E5DD7696C8, v76, (size_t *)&v116) )
        {
          v116 = 0;
          v117 = 0;
          v118 = 0;
          v77 = v138;
          v78 = Src;
          if ( v139 > 0xF )
            v78 = (void **)Src[0];
          if ( v138 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v138 > 0xF )
          {
            v79 = v138 | 0xF;
            if ( (v138 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v79 < 0x16 )
                v79 = 22;
            }
            else
            {
              v79 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v116 = sub_1E5DCC108E0(v79 + 1);
            v117 = v77;
            v118 = v79;
            memcpy((void *)v116, v78, v77 + 1);
          }
          else
          {
            v117 = v138;
            v118 = 15;
            v116 = *(_OWORD *)v78;
          }
          sub_1E5DCC55850(v76, &v116);
          sub_1E5DCC55E50(v76);
          v116 = 0;
          v117 = 0;
          v118 = 0;
          v80 = v134;
          if ( v136 > 0xF )
            v80 = (void **)v134[0];
          v81 = v135;
          if ( v135 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v135 > 0xF )
          {
            v82 = v135 | 0xF;
            if ( (v135 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v82 < 0x16 )
                v82 = 22;
            }
            else
            {
              v82 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v116 = sub_1E5DCC108E0(v82 + 1);
            v117 = v81;
            v118 = v82;
            memcpy((void *)v116, v80, v81 + 1);
          }
          else
          {
            v117 = v135;
            v118 = 15;
            v116 = *(_OWORD *)v80;
          }
          sub_1E5DCC55850(v76, &v116);
          qword_1E5DD3EA158(v76, 4294967294LL, "url");
          v116 = 0;
          v117 = 0;
          v118 = 0;
          v83 = v145;
          if ( v147 > 0xF )
            v83 = (void **)v145[0];
          v84 = v146;
          if ( v146 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v146 > 0xF )
          {
            v85 = v146 | 0xF;
            if ( (v146 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v85 < 0x16 )
                v85 = 22;
            }
            else
            {
              v85 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v116 = sub_1E5DCC108E0(v85 + 1);
            v117 = v84;
            v118 = v85;
            memcpy((void *)v116, v83, v84 + 1);
          }
          else
          {
            v117 = v146;
            v118 = 15;
            v116 = *(_OWORD *)v83;
          }
          sub_1E5DCC55850(v76, &v116);
          qword_1E5DD3EA158(v76, 4294967294LL, "method");
          v116 = 0;
          v117 = 0;
          v118 = 0;
          v86 = v142;
          if ( v144 > 0xF )
            v86 = (void **)v142[0];
          v87 = v143;
          if ( v143 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v143 > 0xF )
          {
            v88 = v143 | 0xF;
            if ( (v143 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v88 < 0x16 )
                v88 = 22;
            }
            else
            {
              v88 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v116 = sub_1E5DCC108E0(v88 + 1);
            v117 = v87;
            v118 = v88;
            memcpy((void *)v116, v86, v87 + 1);
          }
          else
          {
            v117 = v143;
            v118 = 15;
            v116 = *(_OWORD *)v86;
          }
          sub_1E5DCC55850(v76, &v116);
          qword_1E5DD3EA158(v76, 4294967294LL, "body");
          v116 = 0;
          v117 = 0;
          v118 = 0;
          v89 = v131;
          if ( v133 > 0xF )
            v89 = v44;
          v90 = v132;
          if ( v132 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v132 > 0xF )
          {
            v91 = v132 | 0xF;
            if ( (v132 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v91 < 0x16 )
                v91 = 22;
            }
            else
            {
              v91 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)&v116 = sub_1E5DCC108E0(v91 + 1);
            v117 = v90;
            v118 = v91;
            memcpy((void *)v116, v89, v90 + 1);
          }
          else
          {
            v117 = v132;
            v118 = 15;
            v116 = *(_OWORD *)v89;
          }
          sub_1E5DCC55850(v76, &v116);
          qword_1E5DD3EA158(v76, 4294967294LL, "type");
          sub_1E5DCC55E50(v76);
          v92 = v153;
          v93 = *(_QWORD **)v153;
          if ( *(LPVOID *)v153 != v153 )
          {
            do
            {
              v116 = 0;
              v117 = 0;
              v118 = 0;
              v94 = v93[4];
              v95 = v93 + 2;
              if ( v93[5] > 0xFu )
                v95 = (_QWORD *)*v95;
              if ( v94 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v94 > 0xF )
              {
                v96 = v94 | 0xF;
                if ( (v94 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v96 < 0x16 )
                    v96 = 22;
                }
                else
                {
                  v96 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v116 = sub_1E5DCC108E0(v96 + 1);
                v117 = v94;
                v118 = v96;
                memcpy((void *)v116, v95, v94 + 1);
              }
              else
              {
                v117 = v93[4];
                v118 = 15;
                v116 = *(_OWORD *)v95;
              }
              sub_1E5DCC55850(v76, &v116);
              v97 = v93 + 6;
              v119 = 0;
              v120 = 0;
              v121 = 0;
              v98 = v93[8];
              if ( v93[9] > 0xFu )
                v97 = (_QWORD *)*v97;
              if ( v98 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v98 > 0xF )
              {
                v99 = v98 | 0xF;
                if ( (v98 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v99 < 0x16 )
                    v99 = 22;
                }
                else
                {
                  v99 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v119 = sub_1E5DCC108E0(v99 + 1);
                v120 = v98;
                v121 = v99;
                memcpy((void *)v119, v97, v98 + 1);
              }
              else
              {
                v120 = v93[8];
                v121 = 15;
                v119 = *(_OWORD *)v97;
              }
              sub_1E5DCC55A20(v76, -2, &v119);
              v93 = (_QWORD *)*v93;
            }
            while ( v93 != v92 );
          }
          qword_1E5DD3EA158(v76, 4294967294LL, "headers");
          sub_1E5DCC55E50(v76);
          v100 = lpMem;
          v101 = *(_QWORD **)lpMem;
          if ( *(LPVOID *)lpMem != lpMem )
          {
            do
            {
              v116 = 0;
              v117 = 0;
              v118 = 0;
              v102 = v101[4];
              v103 = v101 + 2;
              if ( v101[5] > 0xFu )
                v103 = (_QWORD *)*v103;
              if ( v102 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v102 > 0xF )
              {
                v104 = v102 | 0xF;
                if ( (v102 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v104 < 0x16 )
                    v104 = 22;
                }
                else
                {
                  v104 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v116 = sub_1E5DCC108E0(v104 + 1);
                v117 = v102;
                v118 = v104;
                memcpy((void *)v116, v103, v102 + 1);
              }
              else
              {
                v117 = v101[4];
                v118 = 15;
                v116 = *(_OWORD *)v103;
              }
              sub_1E5DCC55850(v76, &v116);
              v105 = v101 + 6;
              v122 = 0;
              v123 = 0;
              v124 = 0;
              v106 = v101[8];
              if ( v101[9] > 0xFu )
                v105 = (_QWORD *)*v105;
              if ( v106 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v106 > 0xF )
              {
                v107 = v106 | 0xF;
                if ( (v106 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v107 < 0x16 )
                    v107 = 22;
                }
                else
                {
                  v107 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v122 = sub_1E5DCC108E0(v107 + 1);
                v123 = v106;
                v124 = v107;
                memcpy((void *)v122, v105, v106 + 1);
              }
              else
              {
                v123 = v101[8];
                v124 = 15;
                v122 = *(_OWORD *)v105;
              }
              sub_1E5DCC55A20(v76, -2, &v122);
              v101 = (_QWORD *)*v101;
            }
            while ( v101 != v100 );
          }
          qword_1E5DD3EA158(v76, 4294967294LL, "parameters");
          v116 = 0;
          v117 = 4;
          v118 = 15;
          strcpy((char *)&v116, "HTTP");
          v108 = sub_1E5DCD4D410((_QWORD *)qword_1E5DD7696C8, v76, &v116, 2u, 1);
          if ( sub_1E5DCC55CA0(v76, 0xFFFFFFFF) )
          {
            qword_1E5DD3EA120(v76, 0xFFFFFFFFLL, "url");
            if ( (unsigned int)qword_1E5DD3EA118(v76, 0xFFFFFFFFLL) )
            {
              v109 = sub_1E5DCC557E0(&v116, v76, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v109);
              sub_1E5DCC55AD0(a1, 1, (__int64)"url");
            }
            sub_1E5DCC55E80(v76, 1u);
            qword_1E5DD3EA120(v76, 0xFFFFFFFFLL, "method");
            if ( (unsigned int)qword_1E5DD3EA118(v76, 0xFFFFFFFFLL) )
            {
              v110 = sub_1E5DCC557E0(&v116, v76, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v110);
              sub_1E5DCC55AD0(a1, 1, (__int64)"method");
            }
            sub_1E5DCC55E80(v76, 1u);
            qword_1E5DD3EA120(v76, 0xFFFFFFFFLL, "body");
            if ( (unsigned int)qword_1E5DD3EA118(v76, 0xFFFFFFFFLL) )
            {
              v111 = sub_1E5DCC557E0(&v116, v76, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v111);
              sub_1E5DCC55AD0(a1, 1, (__int64)"body");
            }
            sub_1E5DCC55E80(v76, 1u);
            qword_1E5DD3EA120(v76, 0xFFFFFFFFLL, "type");
            if ( (unsigned int)qword_1E5DD3EA118(v76, 0xFFFFFFFFLL) )
            {
              v112 = sub_1E5DCC557E0(&v116, v76, 0xFFFFFFFF);
              sub_1E5DCC55850(a1, v112);
              sub_1E5DCC55AD0(a1, 1, (__int64)"type");
            }
            sub_1E5DCC55E80(v76, 1u);
          }
          sub_1E5DCC55E80(v76, v108);
        }
        v75 = v166 + 40;
        v166 = v75;
        if ( v75 == v168 )
          break;
        v44 = (void **)v131[0];
      }
    }
  }
  v74 = qword_1E5DD3EA680(a1);
LABEL_276:
  sub_1E5DCC0EAC0(&v140);
  sub_1E5DCC10CE0((__int64)v163);
  sub_1E5DCC10CE0((__int64)v162);
  sub_1E5DCC10CE0((__int64)v161);
  sub_1E5DCC10CE0((__int64)v160);
  sub_1E5DCC10CE0((__int64)v159);
  sub_1E5DCC10CE0((__int64)v158);
  sub_1E5DCC10CE0((__int64)v157);
  sub_1E5DCC10CE0((__int64)v156);
  sub_1E5DCC10CE0((__int64)Src);
  sub_1E5DCC0E9C0((__int64)v151);
  sub_1E5DCC11080(v113, (__int64)lpMem);
  j_j_j__free_base(lpMem);
  sub_1E5DCC0E9C0((__int64)v155);
  sub_1E5DCC11080(v114, (__int64)v153);
  j_j_j__free_base(v153);
  if ( v133 > 0xF )
  {
    v115 = v131[0];
    if ( v133 + 1 >= 0x1000 )
    {
      v115 = *((void **)v131[0] - 1);
      if ( (unsigned __int64)((char *)v131[0] - (char *)v115 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v115);
  }
  sub_1E5DCC10CE0((__int64)v142);
  sub_1E5DCC10CE0((__int64)v145);
  sub_1E5DCC10CE0((__int64)v134);
  return v74;
}

