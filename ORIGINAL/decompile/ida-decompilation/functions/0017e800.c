// RVA 0x17E800  EA 0x1E5DCD7E800  size 8637
// name sub_1E5DCD7E800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7E800(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int8 *v6; // rax
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // r14
  unsigned __int64 *v27; // rsi
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  char v30; // r13
  unsigned __int64 v31; // rcx
  _QWORD *v32; // rax
  char v33; // r15
  unsigned __int64 *v34; // rax
  unsigned __int64 v35; // r12
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // rdx
  unsigned __int64 *v40; // rax
  unsigned __int64 *v41; // rax
  unsigned __int64 v42; // r13
  unsigned __int64 v43; // r12
  unsigned __int64 v44; // rcx
  unsigned __int64 *v45; // rax
  unsigned __int64 v46; // r13
  unsigned __int64 v47; // r12
  unsigned __int64 v48; // rcx
  unsigned __int64 *v49; // rax
  unsigned __int64 v50; // r12
  unsigned __int64 v51; // rcx
  unsigned __int64 *v52; // rax
  unsigned __int64 v53; // r13
  unsigned __int64 v54; // r12
  unsigned __int64 v55; // rcx
  int v56; // r12d
  unsigned __int64 v57; // rdx
  _QWORD *v58; // r8
  _QWORD *v59; // rax
  _QWORD *v60; // rax
  unsigned __int64 *v61; // rax
  unsigned __int64 v62; // r13
  unsigned __int64 v63; // rcx
  unsigned __int64 v64; // r12
  unsigned __int64 v65; // rax
  unsigned __int64 *v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // rax
  unsigned __int64 *v71; // rax
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  _QWORD *v76; // rax
  _QWORD *v77; // rax
  _QWORD *v78; // rax
  unsigned __int8 v79; // bl
  unsigned __int64 *v80; // rax
  _QWORD *v81; // r8
  _QWORD *v82; // rdi
  __int64 v83; // rax
  _QWORD *v84; // rdi
  unsigned __int64 v85; // rsi
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  unsigned __int64 v91; // rbx
  unsigned __int64 v92; // rdi
  __int64 v93; // r14
  __int64 v94; // r10
  __int64 v95; // rax
  _QWORD *v96; // rcx
  int v97; // eax
  unsigned __int64 v98; // r15
  unsigned __int64 v99; // r14
  _QWORD *v100; // rax
  _QWORD *v101; // r12
  unsigned __int64 v102; // r13
  __int64 v103; // r8
  __int64 v104; // r9
  double v105; // rsi
  unsigned int v106; // ebx
  __int64 v107; // rbx
  _QWORD *v108; // rax
  unsigned __int64 v109; // r8
  const char *v110; // rdx
  __int64 v111; // rcx
  _QWORD *v112; // rdi
  __int64 v113; // rax
  unsigned __int64 v114; // rbx
  _QWORD *v115; // rax
  _QWORD *v116; // rax
  __int64 (__fastcall *v117)(_QWORD); // rdx
  _QWORD *v118; // rdi
  __int64 v119; // rax
  unsigned __int64 v120; // rbx
  _QWORD *v121; // rax
  _QWORD *v122; // rax
  unsigned __int64 v123; // rbx
  _QWORD *v124; // rax
  _QWORD *v125; // rax
  _QWORD *v126; // rdi
  __int64 v127; // rax
  unsigned __int64 v128; // rbx
  _QWORD *v129; // rax
  _QWORD *v130; // rax
  unsigned __int64 v131; // rbx
  _QWORD *v132; // rax
  _QWORD *v133; // rax
  _QWORD *v134; // rdi
  __int64 v135; // rax
  unsigned __int64 v136; // rbx
  _QWORD *v137; // rax
  _QWORD *v138; // rax
  unsigned __int64 *v139; // rdx
  _QWORD *v140; // r14
  __int64 v141; // rax
  unsigned __int64 v142; // rbx
  _QWORD *v143; // rax
  _QWORD *v144; // rax
  _QWORD *v145; // rdi
  __int64 v146; // rax
  unsigned __int64 v147; // rbx
  _QWORD *v148; // rax
  _QWORD *v149; // rax
  _QWORD *v150; // rdi
  __int64 v151; // rax
  unsigned __int64 v152; // rbx
  _QWORD *v153; // rax
  _QWORD *v154; // rax
  unsigned __int64 v155; // rbx
  _QWORD *v156; // rax
  _QWORD *v157; // rax
  unsigned __int64 v158; // rbx
  _QWORD *v159; // rax
  _QWORD *v160; // rax
  _QWORD *v161; // rdx
  unsigned __int64 v162; // r8
  unsigned __int64 v163; // rbx
  unsigned __int64 v164; // rax
  unsigned __int64 v165; // r9
  _QWORD *v166; // rcx
  _QWORD *v167; // rax
  float v168; // xmm0_4
  _QWORD *v169; // rdi
  __int64 v170; // rax
  unsigned __int64 v171; // rbx
  _QWORD *v172; // rax
  _QWORD *v173; // rax
  unsigned __int64 v174; // rbx
  _QWORD *v175; // rax
  _QWORD *v176; // rax
  unsigned __int64 v177; // rbx
  _QWORD *v178; // rax
  _QWORD *v179; // rax
  _QWORD *v180; // rdx
  unsigned __int64 v181; // r8
  unsigned __int64 v182; // rbx
  unsigned __int64 v183; // rax
  unsigned __int64 v184; // r9
  _QWORD *v185; // rcx
  _QWORD *v186; // rax
  float v187; // xmm0_4
  _QWORD *v188; // r14
  unsigned __int64 v189; // rdi
  __int64 v190; // rax
  __int64 v191; // rsi
  unsigned __int64 v192; // rax
  unsigned __int64 v193; // rcx
  _QWORD *v194; // rax
  _QWORD *v195; // rax
  __int64 i; // rdi
  unsigned __int64 v197; // rbx
  _QWORD *v198; // rax
  _QWORD *v199; // rax
  _QWORD *v200; // rax
  _QWORD *v201; // rax
  unsigned __int64 v202; // rdx
  _QWORD *v203; // rcx
  _QWORD *v204; // rax
  _QWORD *v205; // rax
  _QWORD *v206; // rax
  _QWORD *v207; // rdx
  unsigned __int64 v208; // r8
  unsigned __int64 v209; // rdi
  unsigned __int64 v210; // rax
  unsigned __int64 v211; // r9
  _QWORD *v212; // rcx
  _QWORD *v213; // rax
  _QWORD *v214; // rdx
  unsigned __int64 v215; // r8
  unsigned __int64 v216; // rdi
  unsigned __int64 v217; // rax
  unsigned __int64 v218; // r9
  _QWORD *v219; // rcx
  _QWORD *v220; // rax
  _QWORD *v221; // rdi
  __int64 v222; // rax
  unsigned __int64 v223; // rbx
  _QWORD *v224; // rax
  _QWORD *v225; // rax
  unsigned __int64 v226; // rbx
  _QWORD *v227; // rax
  _QWORD *v228; // rax
  unsigned __int64 *v229; // rdx
  _BYTE *v230; // rcx
  _QWORD *v232; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v233; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v234; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v235; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v236; // [rsp+60h] [rbp-A8h] BYREF
  double v237; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 lpMem[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  unsigned __int64 v240; // [rsp+98h] [rbp-70h] BYREF
  float v241; // [rsp+A0h] [rbp-68h] BYREF
  float v242; // [rsp+A4h] [rbp-64h]
  float v243; // [rsp+A8h] [rbp-60h]
  _QWORD v244[3]; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v245[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v246; // [rsp+158h] [rbp+50h] BYREF
  __int64 v247; // [rsp+170h] [rbp+68h]

  v247 = a4;
  v246 = a1;
  v4 = a4;
  v6 = (unsigned __int8 *)sub_1E5DCC0F400((__int64)&lpMem[1], a3);
  sub_1E5DCD7DEC0((__int64)&v232, v6);
  v7 = v233;
  if ( !v233 )
    goto LABEL_590;
  v8 = &v232;
  v9 = v232;
  v10 = v234;
  if ( v234 > 0xF )
    v8 = v232;
  if ( v233 >= 2 )
  {
    v11 = sub_1E5DD09F5C0(v8, (char *)v8 + 2, "--");
    if ( (_QWORD *)v11 == (_QWORD *)((char *)v8 + 2) || (_QWORD *)v11 != v8 )
    {
      v10 = v234;
      v7 = v233;
      v9 = v232;
      goto LABEL_8;
    }
LABEL_590:
    v79 = 1;
    goto LABEL_591;
  }
LABEL_8:
  v12 = &v232;
  if ( v10 > 0xF )
    v12 = v9;
  if ( v7 >= 2 )
  {
    v13 = sub_1E5DD09F5C0(v12, (char *)v12 + 2, &unk_1E5DD2692EC);
    if ( (_QWORD *)v13 != (_QWORD *)((char *)v12 + 2) && (_QWORD *)v13 == v12 )
      goto LABEL_590;
  }
  qword_1E5DD3EA140(v246);
  LODWORD(v236) = v14;
  v244[0] = &v246;
  v244[1] = v4;
  v244[2] = &v236;
  v15 = &v232;
  v16 = v232;
  v17 = v234;
  if ( v234 > 0xF )
    v15 = v232;
  v18 = v233;
  if ( v233 < 0xA )
  {
LABEL_183:
    v81 = &v232;
    if ( v17 > 0xF )
      v81 = v16;
    if ( v18 == 18 && *v81 == 0x646E65532E74656ELL && v81[1] == 0x7265767265536F54LL && *((_WORD *)v81 + 8) == 10536 )
      goto LABEL_194;
    v82 = &v232;
    if ( v17 > 0xF )
      v82 = v16;
    if ( v18 >= 0x11 )
    {
      v83 = sub_1E5DD09F5C0(v82, (char *)v82 + 17, "net.SendToServer(");
      if ( (_QWORD *)v83 != (_QWORD *)((char *)v82 + 17) && (_QWORD *)v83 == v82 )
      {
LABEL_194:
        v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA710, 0);
        goto LABEL_591;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v84 = &v232;
    if ( v17 > 0xF )
      v84 = v16;
    v85 = 14;
    if ( v18 >= 0xE )
    {
      v86 = sub_1E5DD09F5C0(v84, (char *)v84 + 14, "net.WriteBool(");
      if ( (_QWORD *)v86 != (_QWORD *)((char *)v84 + 14) && (_QWORD *)v86 == v84 )
      {
        v91 = 14;
        v92 = v233;
        if ( v233 > 0xE )
        {
          v93 = 14;
          v87 = 14;
          v94 = 14;
          v89 = 14;
          v95 = 14;
          v90 = 14;
          do
          {
            v96 = &v232;
            v91 = v94;
            if ( v234 > 0xF )
            {
              v96 = v232;
              v93 = v87;
              v91 = v89;
              v95 = v90;
            }
            v97 = sub_1E5DD0CB390(*((unsigned __int8 *)v96 + v95));
            v92 = v233;
            if ( !v97 )
              break;
            v85 = v93 + 1;
            v93 = v85;
            v87 = v85;
            v94 = v85;
            v89 = v85;
            v91 = v85;
            v95 = v85;
            v90 = v85;
          }
          while ( v85 < v233 );
        }
        if ( v92 >= v91 )
        {
          v98 = v92 - v91;
          v99 = 4;
          if ( v92 - v91 < 4 )
            v99 = v92 - v91;
          v100 = &v232;
          v101 = v232;
          v102 = v234;
          if ( v234 > 0xF )
            v100 = v232;
          v103 = v99;
          if ( v99 > 4 )
            v103 = 4;
          if ( !(unsigned int)sub_1E5DD16BBF0((char *)v100 + v91, &dword_1E5DD243C40, v103, v90) && v99 == 4 )
          {
            *(_QWORD *)&v105 = v85 + 4;
            v106 = 1;
LABEL_225:
            v237 = v105;
            if ( !sub_1E5DCD7E580(&v232, (__int64 *)&v237, 41) )
            {
LABEL_226:
              v109 = 17;
              v110 = "bad net.WriteBool";
              v111 = v247;
LABEL_480:
              sub_1E5DCC2A700(v111, (__int64)v110, v109);
              qword_1E5DD3EA148(v246, (unsigned int)v236);
              v79 = 0;
              goto LABEL_591;
            }
            qword_1E5DD3EA598(v246, v106);
            goto LABEL_246;
          }
          if ( v92 >= v85 )
          {
            v107 = 5;
            if ( v98 < 5 )
              v107 = v98;
            v108 = &v232;
            if ( v102 > 0xF )
              v108 = v101;
            if ( (unsigned int)sub_1E5DD16BBF0((char *)v108 + v85, &dword_1E5DD243C38, v107, v104) || v107 != 5 )
              goto LABEL_226;
            *(_QWORD *)&v105 = v85 + 5;
            v106 = 0;
            goto LABEL_225;
          }
        }
        sub_1E5DCC20E30(v88, v87, v89);
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v112 = &v232;
    if ( v17 > 0xF )
      v112 = v16;
    if ( v18 >= 0xD )
    {
      v113 = sub_1E5DD09F5C0(v112, (char *)v112 + 13, "net.WriteBit(");
      if ( (_QWORD *)v113 != (_QWORD *)((char *)v112 + 13) && (_QWORD *)v113 == v112 )
      {
        lpMem[0] = 13;
        v235 = 0;
        if ( !sub_1E5DCD7E2D0(&v232, lpMem, (double *)&v235) )
          goto LABEL_240;
        v114 = lpMem[0];
        if ( lpMem[0] >= v233 )
          goto LABEL_240;
        while ( 1 )
        {
          v115 = &v232;
          if ( v234 > 0xF )
            v115 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v115 + v114)) )
            break;
          if ( ++v114 >= v233 )
            goto LABEL_240;
        }
        if ( v114 >= v233 )
          goto LABEL_240;
        v116 = &v232;
        if ( v234 > 0xF )
          v116 = v232;
        if ( *((_BYTE *)v116 + v114) != 41 )
        {
LABEL_240:
          v109 = 16;
          v110 = "bad net.WriteBit";
          goto LABEL_479;
        }
        qword_1E5DD3EA590(v246);
LABEL_246:
        v117 = qword_1E5DD3EA6C0;
        goto LABEL_247;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v118 = &v232;
    if ( v17 > 0xF )
      v118 = v16;
    if ( v18 >= 0xE )
    {
      v119 = sub_1E5DD09F5C0(v118, (char *)v118 + 14, "net.WriteUInt(");
      if ( (_QWORD *)v119 != (_QWORD *)((char *)v118 + 14) && (_QWORD *)v119 == v118 )
      {
        v235 = 14;
        lpMem[0] = 0;
        *(double *)&v240 = 0.0;
        if ( sub_1E5DCD7E2D0(&v232, &v235, (double *)lpMem) )
        {
          v120 = v235;
          if ( v235 < v233 )
          {
            while ( 1 )
            {
              v121 = &v232;
              if ( v234 > 0xF )
                v121 = v232;
              if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v121 + v120)) )
                break;
              if ( ++v120 >= v233 )
                goto LABEL_260;
            }
            if ( v120 < v233 )
            {
              v122 = &v232;
              if ( v234 > 0xF )
                v122 = v232;
              if ( *((_BYTE *)v122 + v120) == 44 )
              {
                v235 = v120 + 1;
                if ( sub_1E5DCD7E2D0(&v232, &v235, (double *)&v240) )
                {
                  v123 = v235;
                  if ( v235 < v233 )
                  {
                    while ( 1 )
                    {
                      v124 = &v232;
                      if ( v234 > 0xF )
                        v124 = v232;
                      if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v124 + v123)) )
                        break;
                      if ( ++v123 >= v233 )
                      {
                        v109 = 17;
                        v110 = "bad net.WriteUInt";
                        goto LABEL_479;
                      }
                    }
                    if ( v123 < v233 )
                    {
                      v125 = &v232;
                      if ( v234 > 0xF )
                        v125 = v232;
                      if ( *((_BYTE *)v125 + v123) == 41 )
                      {
                        qword_1E5DD3EA590(v246);
                        qword_1E5DD3EA590(v246);
                        v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA6B0, 2);
                        goto LABEL_591;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_260:
        v109 = 17;
        v110 = "bad net.WriteUInt";
        goto LABEL_479;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v126 = &v232;
    if ( v17 > 0xF )
      v126 = v16;
    if ( v18 >= 0xD )
    {
      v127 = sub_1E5DD09F5C0(v126, (char *)v126 + 13, "net.WriteInt(");
      if ( (_QWORD *)v127 != (_QWORD *)((char *)v126 + 13) && (_QWORD *)v127 == v126 )
      {
        v235 = 13;
        *(double *)&v240 = 0.0;
        lpMem[0] = 0;
        if ( sub_1E5DCD7E2D0(&v232, &v235, (double *)&v240) )
        {
          v128 = v235;
          if ( v235 < v233 )
          {
            while ( 1 )
            {
              v129 = &v232;
              if ( v234 > 0xF )
                v129 = v232;
              if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v129 + v128)) )
                break;
              if ( ++v128 >= v233 )
                goto LABEL_289;
            }
            if ( v128 < v233 )
            {
              v130 = &v232;
              if ( v234 > 0xF )
                v130 = v232;
              if ( *((_BYTE *)v130 + v128) == 44 )
              {
                v235 = v128 + 1;
                if ( sub_1E5DCD7E2D0(&v232, &v235, (double *)lpMem) )
                {
                  v131 = v235;
                  if ( v235 < v233 )
                  {
                    while ( 1 )
                    {
                      v132 = &v232;
                      if ( v234 > 0xF )
                        v132 = v232;
                      if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v132 + v131)) )
                        break;
                      if ( ++v131 >= v233 )
                      {
                        v109 = 16;
                        v110 = "bad net.WriteInt";
                        goto LABEL_479;
                      }
                    }
                    if ( v131 < v233 )
                    {
                      v133 = &v232;
                      if ( v234 > 0xF )
                        v133 = v232;
                      if ( *((_BYTE *)v133 + v131) == 41 )
                      {
                        qword_1E5DD3EA590(v246);
                        qword_1E5DD3EA590(v246);
                        v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA708, 2);
                        goto LABEL_591;
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_289:
        v109 = 16;
        v110 = "bad net.WriteInt";
        goto LABEL_479;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v134 = &v232;
    if ( v17 > 0xF )
      v134 = v16;
    if ( v18 >= 0x10 )
    {
      v135 = sub_1E5DD09F5C0(v134, v134 + 2, "net.WriteString(");
      if ( (_QWORD *)v135 != v134 + 2 && (_QWORD *)v135 == v134 )
      {
        v240 = 16;
        *(_OWORD *)&lpMem[1] = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(lpMem[1]) = 0;
        if ( !sub_1E5DCD7DFF0(&v232, (__int64 *)&v240, &lpMem[1]) )
          goto LABEL_318;
        v136 = v240;
        if ( v240 >= v233 )
          goto LABEL_318;
        while ( 1 )
        {
          v137 = &v232;
          if ( v234 > 0xF )
            v137 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v137 + v136)) )
            break;
          if ( ++v136 >= v233 )
            goto LABEL_318;
        }
        if ( v136 >= v233 )
          goto LABEL_318;
        v138 = &v232;
        if ( v234 > 0xF )
          v138 = v232;
        if ( *((_BYTE *)v138 + v136) == 41 )
        {
          v139 = &lpMem[1];
          if ( si128.m128i_i64[1] > 0xFuLL )
            v139 = (unsigned __int64 *)lpMem[1];
          qword_1E5DD3EA558(v246, v139, si128.m128i_i64[0]);
          v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA6A0, 1);
        }
        else
        {
LABEL_318:
          sub_1E5DCC2A700(v4, (__int64)"bad net.WriteString", 0x13u);
          qword_1E5DD3EA148(v246, (unsigned int)v236);
          v79 = 0;
        }
        sub_1E5DCC10CE0((__int64)&lpMem[1]);
        goto LABEL_591;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v140 = &v232;
    if ( v17 > 0xF )
      v140 = v16;
    if ( v18 >= 0xF )
    {
      v141 = sub_1E5DD09F5C0(v140, (char *)v140 + 15, "net.WriteFloat(");
      if ( (_QWORD *)v141 != (_QWORD *)((char *)v140 + 15) && (_QWORD *)v141 == v140 )
      {
        v240 = 15;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v232, &v240, (double *)lpMem) )
          goto LABEL_339;
        v142 = v240;
        if ( v240 >= v233 )
          goto LABEL_339;
        while ( 1 )
        {
          v143 = &v232;
          if ( v234 > 0xF )
            v143 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v143 + v142)) )
            break;
          if ( ++v142 >= v233 )
            goto LABEL_339;
        }
        if ( v142 >= v233 )
          goto LABEL_339;
        v144 = &v232;
        if ( v234 > 0xF )
          v144 = v232;
        if ( *((_BYTE *)v144 + v142) != 41 )
        {
LABEL_339:
          v109 = 18;
          v110 = "bad net.WriteFloat";
          goto LABEL_479;
        }
        qword_1E5DD3EA590(v246);
        v117 = qword_1E5DD3EA6F0;
        goto LABEL_247;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v145 = &v232;
    if ( v17 > 0xF )
      v145 = v16;
    if ( v18 >= 0x10 )
    {
      v146 = sub_1E5DD09F5C0(v145, v145 + 2, "net.WriteDouble(");
      if ( (_QWORD *)v146 != v145 + 2 && (_QWORD *)v146 == v145 )
      {
        v240 = 16;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v232, &v240, (double *)lpMem) )
          goto LABEL_357;
        v147 = v240;
        if ( v240 >= v233 )
          goto LABEL_357;
        while ( 1 )
        {
          v148 = &v232;
          if ( v234 > 0xF )
            v148 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v148 + v147)) )
            break;
          if ( ++v147 >= v233 )
            goto LABEL_357;
        }
        if ( v147 >= v233 )
          goto LABEL_357;
        v149 = &v232;
        if ( v234 > 0xF )
          v149 = v232;
        if ( *((_BYTE *)v149 + v147) != 41 )
        {
LABEL_357:
          v110 = "bad net.WriteDouble";
          goto LABEL_478;
        }
        qword_1E5DD3EA590(v246);
        v117 = qword_1E5DD3EA728;
        goto LABEL_247;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v150 = &v232;
    if ( v17 > 0xF )
      v150 = v16;
    if ( v18 >= 0x17 )
    {
      v151 = sub_1E5DD09F5C0(v150, (char *)v150 + 23, "net.WriteVector(Vector(");
      if ( (_QWORD *)v151 != (_QWORD *)((char *)v150 + 23) && (_QWORD *)v151 == v150 )
      {
        v235 = 23;
        *(double *)&v240 = 0.0;
        lpMem[0] = 0;
        v237 = 0.0;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, (double *)&v240) )
          goto LABEL_375;
        v152 = v235;
        if ( v235 >= v233 )
          goto LABEL_375;
        while ( 1 )
        {
          v153 = &v232;
          if ( v234 > 0xF )
            v153 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v153 + v152)) )
            break;
          if ( ++v152 >= v233 )
            goto LABEL_375;
        }
        if ( v152 >= v233 )
          goto LABEL_375;
        v154 = &v232;
        if ( v234 > 0xF )
          v154 = v232;
        if ( *((_BYTE *)v154 + v152) != 44 )
          goto LABEL_375;
        v235 = v152 + 1;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, (double *)lpMem) )
          goto LABEL_375;
        v155 = v235;
        if ( v235 >= v233 )
          goto LABEL_375;
        while ( 1 )
        {
          v156 = &v232;
          if ( v234 > 0xF )
            v156 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v156 + v155)) )
            break;
          if ( ++v155 >= v233 )
          {
            v110 = "bad net.WriteVector";
            goto LABEL_478;
          }
        }
        if ( v155 >= v233 )
          goto LABEL_375;
        v157 = &v232;
        if ( v234 > 0xF )
          v157 = v232;
        if ( *((_BYTE *)v157 + v155) != 44 )
          goto LABEL_375;
        v235 = v155 + 1;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, &v237) )
          goto LABEL_375;
        v158 = v235;
        if ( v235 >= v233 )
          goto LABEL_375;
        while ( 1 )
        {
          v159 = &v232;
          if ( v234 > 0xF )
            v159 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v159 + v158)) )
            break;
          if ( ++v158 >= v233 )
          {
            v110 = "bad net.WriteVector";
            goto LABEL_478;
          }
        }
        if ( v158 >= v233 )
          goto LABEL_375;
        v160 = &v232;
        v161 = v232;
        v162 = v234;
        if ( v234 > 0xF )
          v160 = v232;
        if ( *((_BYTE *)v160 + v158) != 41 )
          goto LABEL_375;
        v163 = v158 + 1;
        if ( v163 >= v233 )
          goto LABEL_375;
        v164 = v163;
        v165 = v163;
        while ( 1 )
        {
          v166 = &v232;
          if ( v162 > 0xF )
          {
            v166 = v161;
            v164 = v165;
          }
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v166 + v164)) )
            break;
          v164 = ++v163;
          v165 = v163;
          if ( v163 >= v233 )
            goto LABEL_375;
          v162 = v234;
          v161 = v232;
        }
        if ( v163 >= v233 )
          goto LABEL_375;
        v167 = &v232;
        if ( v234 > 0xF )
          v167 = v232;
        if ( *((_BYTE *)v167 + v163) != 41 )
        {
LABEL_375:
          v110 = "bad net.WriteVector";
          goto LABEL_478;
        }
        v168 = *(double *)&v240;
        v241 = v168;
        v242 = *(double *)lpMem;
        v243 = v237;
        (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 392LL))(a2, &v241);
        v117 = qword_1E5DD3EA730;
        goto LABEL_247;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v169 = &v232;
    if ( v17 > 0xF )
      v169 = v16;
    if ( v18 >= 0x15 )
    {
      v170 = sub_1E5DD09F5C0(v169, (char *)v169 + 21, "net.WriteAngle(Angle(");
      if ( (_QWORD *)v170 != (_QWORD *)((char *)v169 + 21) && (_QWORD *)v170 == v169 )
      {
        v235 = 21;
        v237 = 0.0;
        *(double *)&v240 = 0.0;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, &v237) )
          goto LABEL_426;
        v171 = v235;
        if ( v235 >= v233 )
          goto LABEL_426;
        while ( 1 )
        {
          v172 = &v232;
          if ( v234 > 0xF )
            v172 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v172 + v171)) )
            break;
          if ( ++v171 >= v233 )
            goto LABEL_426;
        }
        if ( v171 >= v233 )
          goto LABEL_426;
        v173 = &v232;
        if ( v234 > 0xF )
          v173 = v232;
        if ( *((_BYTE *)v173 + v171) != 44 )
          goto LABEL_426;
        v235 = v171 + 1;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, (double *)&v240) )
          goto LABEL_426;
        v174 = v235;
        if ( v235 >= v233 )
          goto LABEL_426;
        while ( 1 )
        {
          v175 = &v232;
          if ( v234 > 0xF )
            v175 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v175 + v174)) )
            break;
          if ( ++v174 >= v233 )
          {
            v109 = 18;
            v110 = "bad net.WriteAngle";
            goto LABEL_479;
          }
        }
        if ( v174 >= v233 )
          goto LABEL_426;
        v176 = &v232;
        if ( v234 > 0xF )
          v176 = v232;
        if ( *((_BYTE *)v176 + v174) != 44 )
          goto LABEL_426;
        v235 = v174 + 1;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, (double *)lpMem) )
          goto LABEL_426;
        v177 = v235;
        if ( v235 >= v233 )
          goto LABEL_426;
        while ( 1 )
        {
          v178 = &v232;
          if ( v234 > 0xF )
            v178 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v178 + v177)) )
            break;
          if ( ++v177 >= v233 )
          {
            v109 = 18;
            v110 = "bad net.WriteAngle";
            goto LABEL_479;
          }
        }
        if ( v177 >= v233 )
          goto LABEL_426;
        v179 = &v232;
        v180 = v232;
        v181 = v234;
        if ( v234 > 0xF )
          v179 = v232;
        if ( *((_BYTE *)v179 + v177) != 41 )
          goto LABEL_426;
        v182 = v177 + 1;
        if ( v182 >= v233 )
          goto LABEL_426;
        v183 = v182;
        v184 = v182;
        while ( 1 )
        {
          v185 = &v232;
          if ( v181 > 0xF )
          {
            v185 = v180;
            v183 = v184;
          }
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v185 + v183)) )
            break;
          v183 = ++v182;
          v184 = v182;
          if ( v182 >= v233 )
            goto LABEL_426;
          v181 = v234;
          v180 = v232;
        }
        if ( v182 >= v233 )
          goto LABEL_426;
        v186 = &v232;
        if ( v234 > 0xF )
          v186 = v232;
        if ( *((_BYTE *)v186 + v182) != 41 )
        {
LABEL_426:
          v109 = 18;
          v110 = "bad net.WriteAngle";
          goto LABEL_479;
        }
        v187 = v237;
        v241 = v187;
        v242 = *(double *)&v240;
        v243 = *(double *)lpMem;
        (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 384LL))(a2, &v241);
        v117 = qword_1E5DD3EA6A8;
LABEL_247:
        v79 = sub_1E5DCD809C0(v244, v117, 1);
        goto LABEL_591;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v188 = &v232;
    if ( v17 > 0xF )
      v188 = v16;
    if ( v18 >= 0x18 )
    {
      v189 = 24;
      v190 = sub_1E5DD09F5C0(v188, v188 + 3, "net.WriteMatrix(Matrix({");
      if ( (_QWORD *)v190 != v188 + 3 && (_QWORD *)v190 == v188 )
      {
        memset(v245, 0, 64);
        v191 = 0;
        v192 = 24;
        v193 = v233;
        do
        {
          if ( v192 >= v193 )
            goto LABEL_477;
          while ( 1 )
          {
            v194 = &v232;
            if ( v234 > 0xF )
              v194 = v232;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v194 + v189)) )
              break;
            if ( ++v189 >= v233 )
              goto LABEL_477;
          }
          if ( v189 >= v233 )
            goto LABEL_477;
          v195 = &v232;
          if ( v234 > 0xF )
            v195 = v232;
          if ( *((_BYTE *)v195 + v189) != 123 )
            goto LABEL_477;
          v235 = v189 + 1;
          for ( i = 0; i < 4; ++i )
          {
            v237 = 0.0;
            if ( !sub_1E5DCD7E2D0(&v232, &v235, &v237) )
              goto LABEL_477;
            *((float *)&v245[v191] + i) = v237;
            v197 = v235;
            if ( i != 3 )
            {
              if ( v235 >= v233 )
                goto LABEL_477;
              while ( 1 )
              {
                v198 = &v232;
                if ( v234 > 0xF )
                  v198 = v232;
                if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v198 + v197)) )
                  break;
                if ( ++v197 >= v233 )
                  goto LABEL_477;
              }
              if ( v197 >= v233 )
                goto LABEL_477;
              v199 = &v232;
              if ( v234 > 0xF )
                v199 = v232;
              if ( *((_BYTE *)v199 + v197) != 44 )
                goto LABEL_477;
              v235 = ++v197;
            }
          }
          if ( v197 >= v233 )
            goto LABEL_477;
          while ( 1 )
          {
            v200 = &v232;
            if ( v234 > 0xF )
              v200 = v232;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v200 + v197)) )
              break;
            if ( ++v197 >= v233 )
              goto LABEL_477;
          }
          v193 = v233;
          if ( v197 >= v233 )
            goto LABEL_477;
          v201 = &v232;
          if ( v234 > 0xF )
            v201 = v232;
          if ( *((_BYTE *)v201 + v197) != 125 )
            goto LABEL_477;
          v189 = v197 + 1;
          v192 = v197 + 1;
          v202 = v197 + 1;
          if ( v191 != 3 )
          {
            if ( v189 >= v233 )
              goto LABEL_477;
            while ( 1 )
            {
              v203 = &v232;
              if ( v234 > 0xF )
              {
                v203 = v232;
                v192 = v202;
              }
              if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v203 + v192)) )
                break;
              v192 = ++v189;
              if ( v189 >= v233 )
                goto LABEL_477;
              v202 = v189;
            }
            v193 = v233;
            if ( v189 >= v233 )
              goto LABEL_477;
            v204 = &v232;
            if ( v234 > 0xF )
              v204 = v232;
            if ( *((_BYTE *)v204 + v189) != 44 )
              goto LABEL_477;
            v192 = ++v189;
            v202 = v189;
          }
          ++v191;
        }
        while ( v191 < 4 );
        if ( v202 < v193 )
        {
          while ( 1 )
          {
            v205 = &v232;
            if ( v234 > 0xF )
              v205 = v232;
            if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v205 + v189)) )
              break;
            if ( ++v189 >= v233 )
              goto LABEL_477;
          }
          if ( v189 < v233 )
          {
            v206 = &v232;
            v207 = v232;
            v208 = v234;
            if ( v234 > 0xF )
              v206 = v232;
            if ( *((_BYTE *)v206 + v189) == 125 )
            {
              v209 = v189 + 1;
              if ( v209 < v233 )
              {
                v210 = v209;
                v211 = v209;
                while ( 1 )
                {
                  v212 = &v232;
                  if ( v208 > 0xF )
                  {
                    v212 = v207;
                    v210 = v211;
                  }
                  if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v212 + v210)) )
                    break;
                  v210 = ++v209;
                  v211 = v209;
                  if ( v209 >= v233 )
                    goto LABEL_477;
                  v208 = v234;
                  v207 = v232;
                }
                if ( v209 < v233 )
                {
                  v213 = &v232;
                  v214 = v232;
                  v215 = v234;
                  if ( v234 > 0xF )
                    v213 = v232;
                  if ( *((_BYTE *)v213 + v209) == 41 )
                  {
                    v216 = v209 + 1;
                    if ( v216 < v233 )
                    {
                      v217 = v216;
                      v218 = v216;
                      while ( 1 )
                      {
                        v219 = &v232;
                        if ( v215 > 0xF )
                        {
                          v219 = v214;
                          v217 = v218;
                        }
                        if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v219 + v217)) )
                          break;
                        v217 = ++v216;
                        v218 = v216;
                        if ( v216 >= v233 )
                          goto LABEL_477;
                        v215 = v234;
                        v214 = v232;
                      }
                      if ( v216 < v233 )
                      {
                        v220 = &v232;
                        if ( v234 > 0xF )
                          v220 = v232;
                        if ( *((_BYTE *)v220 + v216) == 41 )
                        {
                          (*(void (__fastcall **)(__int64, _OWORD *, __int64))(*(_QWORD *)a2 + 424LL))(a2, v245, 29);
                          v117 = qword_1E5DD3EA698;
                          goto LABEL_247;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_477:
        v110 = "bad net.WriteMatrix";
LABEL_478:
        v109 = 19;
LABEL_479:
        v111 = v4;
        goto LABEL_480;
      }
      v17 = v234;
      v18 = v233;
      v16 = v232;
    }
    v221 = &v232;
    if ( v17 > 0xF )
      v221 = v16;
    if ( v18 >= 0xE )
    {
      v222 = sub_1E5DD09F5C0(v221, (char *)v221 + 14, "net.WriteData(");
      if ( (_QWORD *)v222 != (_QWORD *)((char *)v221 + 14) && (_QWORD *)v222 == v221 )
      {
        v235 = 14;
        *(_OWORD *)&lpMem[1] = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(lpMem[1]) = 0;
        v237 = 0.0;
        if ( !sub_1E5DCD7DFF0(&v232, (__int64 *)&v235, &lpMem[1]) )
          goto LABEL_568;
        v223 = v235;
        if ( v235 >= v233 )
          goto LABEL_568;
        while ( 1 )
        {
          v224 = &v232;
          if ( v234 > 0xF )
            v224 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v224 + v223)) )
            break;
          if ( ++v223 >= v233 )
            goto LABEL_568;
        }
        if ( v223 >= v233 )
          goto LABEL_568;
        v225 = &v232;
        if ( v234 > 0xF )
          v225 = v232;
        if ( *((_BYTE *)v225 + v223) != 44 )
          goto LABEL_568;
        v235 = v223 + 1;
        if ( !sub_1E5DCD7E2D0(&v232, &v235, &v237) )
          goto LABEL_568;
        v226 = v235;
        if ( v235 >= v233 )
          goto LABEL_568;
        while ( 1 )
        {
          v227 = &v232;
          if ( v234 > 0xF )
            v227 = v232;
          if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v227 + v226)) )
            break;
          if ( ++v226 >= v233 )
            goto LABEL_568;
        }
        if ( v226 >= v233 )
          goto LABEL_568;
        v228 = &v232;
        if ( v234 > 0xF )
          v228 = v232;
        if ( *((_BYTE *)v228 + v226) == 41 )
        {
          v229 = &lpMem[1];
          if ( si128.m128i_i64[1] > 0xFuLL )
            v229 = (unsigned __int64 *)lpMem[1];
          qword_1E5DD3EA558(v246, v229, si128.m128i_i64[0]);
          qword_1E5DD3EA590(v246);
          v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA6D0, 2);
        }
        else
        {
LABEL_568:
          sub_1E5DCC2A700(v4, (__int64)"bad net.WriteData", 0x11u);
          qword_1E5DD3EA148(v246, (unsigned int)v236);
          v79 = 0;
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&lpMem[1], (void *)lpMem[1], si128.m128i_i64[1]);
        goto LABEL_591;
      }
    }
    v109 = 20;
    v110 = "unsupported net line";
    goto LABEL_479;
  }
  v19 = sub_1E5DD09F5C0(v15, (char *)v15 + 10, "net.Start(");
  if ( (_QWORD *)v19 == (_QWORD *)((char *)v15 + 10) || (_QWORD *)v19 != v15 )
  {
    v17 = v234;
    v18 = v233;
    v16 = v232;
    goto LABEL_183;
  }
  *(_OWORD *)&lpMem[1] = 0;
  si128.m128i_i64[0] = 0;
  v20 = 15;
  si128.m128i_i64[1] = 15;
  LOBYTE(lpMem[1]) = 0;
  v21 = v233;
  if ( v233 <= 0xA )
    goto LABEL_175;
  v22 = &v232;
  v23 = v232;
  v24 = v234;
  if ( v234 > 0xF )
    v22 = v232;
  if ( *((_BYTE *)v22 + 10) != 34 || (v25 = 0, v26 = 11, si128.m128i_i64[0] = 0, LOBYTE(lpMem[1]) = 0, v233 <= 0xB) )
  {
LABEL_175:
    v27 = (unsigned __int64 *)lpMem[1];
LABEL_177:
    sub_1E5DCC2A700(v4, (__int64)"bad net.Start", 0xDu);
    qword_1E5DD3EA148(v246, (unsigned int)v236);
    v79 = 0;
    goto LABEL_178;
  }
  v27 = (unsigned __int64 *)lpMem[1];
  while ( 1 )
  {
    v28 = v26++;
    v29 = &v232;
    if ( v24 > 0xF )
      v29 = v23;
    v30 = *((_BYTE *)v29 + v28);
    if ( v30 != 92 )
      break;
    if ( v26 >= v21 )
      goto LABEL_147;
    v31 = v26++;
    v32 = &v232;
    if ( v24 > 0xF )
      v32 = v23;
    v33 = *((_BYTE *)v32 + v31);
    switch ( v33 )
    {
      case 'n':
        if ( v25 < v20 )
        {
          si128.m128i_i64[0] = v25 + 1;
          v34 = &lpMem[1];
          if ( v20 > 0xF )
            v34 = v27;
          *(_WORD *)((char *)v34 + v25) = 10;
          v20 = si128.m128i_u64[1];
          v25 = si128.m128i_i64[0];
          v27 = (unsigned __int64 *)lpMem[1];
          break;
        }
        v35 = v25;
        if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_598;
        ++v25;
        v36 = v20;
        v20 = v25 | 0xF;
        if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v37 = v36 >> 1;
          if ( v36 <= 0x7FFFFFFFFFFFFFFFLL - (v36 >> 1) )
          {
            if ( v20 < v37 + v36 )
              v20 = v37 + v36;
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v38 = sub_1E5DCC108E0(v20 + 1);
        si128.m128i_i64[0] = v25;
        si128.m128i_i64[1] = v20;
        if ( v36 <= 0xF )
        {
          sub_1E5DD16B4D0(v38, &lpMem[1], v35);
          *(_WORD *)(v38 + v35) = 10;
          goto LABEL_161;
        }
        sub_1E5DD16B4D0(v38, v27, v35);
        *(_WORD *)(v38 + v35) = 10;
LABEL_44:
        v39 = v36 + 1;
LABEL_45:
        v40 = v27;
        if ( v39 >= 0x1000 )
        {
          v27 = (unsigned __int64 *)*(v27 - 1);
          if ( (unsigned __int64)((char *)v40 - (char *)v27 - 8) > 0x1F )
            goto LABEL_597;
        }
        sub_1E5DD09C290(v27);
        goto LABEL_161;
      case 't':
        if ( v25 >= v20 )
        {
          v42 = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v43 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v44 = v43 >> 1;
            if ( v43 <= 0x7FFFFFFFFFFFFFFFLL - (v43 >> 1) )
            {
              if ( v20 < v43 + v44 )
                v20 = v43 + v44;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v38 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v43 <= 0xF )
          {
            sub_1E5DD16B4D0(v38, &lpMem[1], v42);
            *(_WORD *)(v38 + v42) = 9;
            goto LABEL_161;
          }
          sub_1E5DD16B4D0(v38, v27, v42);
          *(_WORD *)(v38 + v42) = 9;
          v39 = v43 + 1;
          goto LABEL_45;
        }
        si128.m128i_i64[0] = v25 + 1;
        v41 = &lpMem[1];
        if ( v20 > 0xF )
          v41 = v27;
        *(_WORD *)((char *)v41 + v25) = 9;
        v20 = si128.m128i_u64[1];
        v25 = si128.m128i_i64[0];
        v27 = (unsigned __int64 *)lpMem[1];
        break;
      case 'r':
        if ( v25 >= v20 )
        {
          v46 = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v47 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v48 = v47 >> 1;
            if ( v47 <= 0x7FFFFFFFFFFFFFFFLL - (v47 >> 1) )
            {
              if ( v20 < v47 + v48 )
                v20 = v47 + v48;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v38 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v47 <= 0xF )
          {
            sub_1E5DD16B4D0(v38, &lpMem[1], v46);
            *(_WORD *)(v38 + v46) = 13;
            goto LABEL_161;
          }
          sub_1E5DD16B4D0(v38, v27, v46);
          *(_WORD *)(v38 + v46) = 13;
          v39 = v47 + 1;
          goto LABEL_45;
        }
        si128.m128i_i64[0] = v25 + 1;
        v45 = &lpMem[1];
        if ( v20 > 0xF )
          v45 = v27;
        *(_WORD *)((char *)v45 + v25) = 13;
        v20 = si128.m128i_u64[1];
        v25 = si128.m128i_i64[0];
        v27 = (unsigned __int64 *)lpMem[1];
        break;
      case '"':
        if ( v25 >= v20 )
        {
          v50 = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v36 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v51 = v36 >> 1;
            if ( v36 <= 0x7FFFFFFFFFFFFFFFLL - (v36 >> 1) )
            {
              if ( v20 < v51 + v36 )
                v20 = v51 + v36;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v38 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v36 <= 0xF )
          {
            sub_1E5DD16B4D0(v38, &lpMem[1], v50);
            *(_WORD *)(v50 + v38) = 34;
            goto LABEL_161;
          }
          sub_1E5DD16B4D0(v38, v27, v50);
          *(_WORD *)(v50 + v38) = 34;
          goto LABEL_44;
        }
        si128.m128i_i64[0] = v25 + 1;
        v49 = &lpMem[1];
        if ( v20 > 0xF )
          v49 = v27;
        *(_WORD *)((char *)v49 + v25) = 34;
        v20 = si128.m128i_u64[1];
        v25 = si128.m128i_i64[0];
        v27 = (unsigned __int64 *)lpMem[1];
        break;
      case '\\':
        if ( v25 >= v20 )
        {
          v53 = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v54 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v55 = v54 >> 1;
            if ( v54 <= 0x7FFFFFFFFFFFFFFFLL - (v54 >> 1) )
            {
              if ( v20 < v54 + v55 )
                v20 = v54 + v55;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v38 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v54 <= 0xF )
          {
            sub_1E5DD16B4D0(v38, &lpMem[1], v53);
            *(_WORD *)(v38 + v53) = 92;
            goto LABEL_161;
          }
          sub_1E5DD16B4D0(v38, v27, v53);
          *(_WORD *)(v38 + v53) = 92;
          v39 = v54 + 1;
          goto LABEL_45;
        }
        si128.m128i_i64[0] = v25 + 1;
        v52 = &lpMem[1];
        if ( v20 > 0xF )
          v52 = v27;
        *(_WORD *)((char *)v52 + v25) = 92;
        v20 = si128.m128i_u64[1];
        v25 = si128.m128i_i64[0];
        v27 = (unsigned __int64 *)lpMem[1];
        break;
      default:
        if ( (unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v32 + v31), v23) )
        {
          v33 -= 48;
          v56 = 1;
          v57 = v234;
          v58 = v232;
          do
          {
            if ( v26 >= v233 )
              break;
            v59 = &v232;
            if ( v57 > 0xF )
              v59 = v58;
            if ( !(unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v59 + v26), v57) )
              break;
            v60 = &v232;
            v58 = v232;
            v57 = v234;
            if ( v234 > 0xF )
              v60 = v232;
            v33 = *((_BYTE *)v60 + v26++) + 2 * (5 * v33 - 24);
            ++v56;
          }
          while ( v56 < 3 );
          if ( v25 < v20 )
          {
LABEL_119:
            si128.m128i_i64[0] = v25 + 1;
            v61 = &lpMem[1];
            if ( v20 > 0xF )
              v61 = v27;
            *((_BYTE *)v61 + v25) = v33;
            *((_BYTE *)v61 + v25 + 1) = 0;
            v20 = si128.m128i_u64[1];
            v25 = si128.m128i_i64[0];
            v27 = (unsigned __int64 *)lpMem[1];
            break;
          }
          v235 = v25;
          lpMem[0] = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v62 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v63 = v62 >> 1;
            if ( v62 <= 0x7FFFFFFFFFFFFFFFLL - (v62 >> 1) )
            {
              if ( v20 < v63 + v62 )
                v20 = v63 + v62;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v64 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v62 <= 0xF )
          {
            sub_1E5DD16B4D0(v64, &lpMem[1], v235);
            v67 = lpMem[0];
            *(_BYTE *)(v64 + lpMem[0]) = v33;
            *(_BYTE *)(v64 + v67 + 1) = 0;
            v27 = (unsigned __int64 *)v64;
            lpMem[1] = v64;
            break;
          }
          sub_1E5DD16B4D0(v64, v27, v235);
          v65 = lpMem[0];
          *(_BYTE *)(v64 + lpMem[0]) = v33;
          *(_BYTE *)(v64 + v65 + 1) = 0;
        }
        else
        {
          if ( v25 < v20 )
            goto LABEL_119;
          lpMem[0] = v25;
          v235 = v25;
          if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_598;
          ++v25;
          v62 = v20;
          v20 = v25 | 0xF;
          if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v68 = v62 >> 1;
            if ( v62 <= 0x7FFFFFFFFFFFFFFFLL - (v62 >> 1) )
            {
              if ( v20 < v68 + v62 )
                v20 = v68 + v62;
            }
            else
            {
              v20 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v20 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v64 = sub_1E5DCC108E0(v20 + 1);
          si128.m128i_i64[0] = v25;
          si128.m128i_i64[1] = v20;
          if ( v62 <= 0xF )
          {
            sub_1E5DD16B4D0(v64, &lpMem[1], lpMem[0]);
            v70 = v235;
            *(_BYTE *)(v235 + v64) = v33;
            *(_BYTE *)(v70 + v64 + 1) = 0;
            v27 = (unsigned __int64 *)v64;
            lpMem[1] = v64;
            break;
          }
          sub_1E5DD16B4D0(v64, v27, lpMem[0]);
          v69 = v235;
          *(_BYTE *)(v235 + v64) = v33;
          *(_BYTE *)(v69 + v64 + 1) = 0;
        }
        v66 = v27;
        if ( v62 + 1 >= 0x1000 )
        {
          v27 = (unsigned __int64 *)*(v27 - 1);
          if ( (unsigned __int64)((char *)v66 - (char *)v27 - 8) > 0x1F )
            goto LABEL_597;
        }
        sub_1E5DD09C290(v27);
        v27 = (unsigned __int64 *)v64;
        lpMem[1] = v64;
        break;
    }
LABEL_162:
    v21 = v233;
    if ( v26 >= v233 )
      goto LABEL_176;
    v24 = v234;
    v23 = v232;
  }
  if ( v30 != 34 )
  {
LABEL_147:
    if ( v25 >= v20 )
    {
      lpMem[0] = v25;
      v235 = v25;
      if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_598:
        sub_1E5DCC05CE0();
      ++v25;
      v72 = v20;
      v20 = v25 | 0xF;
      if ( (v25 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v73 = v72 >> 1;
        if ( v72 <= 0x7FFFFFFFFFFFFFFFLL - (v72 >> 1) )
        {
          if ( v20 < v72 + v73 )
            v20 = v72 + v73;
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v20 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v38 = sub_1E5DCC108E0(v20 + 1);
      si128.m128i_i64[0] = v25;
      si128.m128i_i64[1] = v20;
      if ( v72 > 0xF )
      {
        sub_1E5DD16B4D0(v38, v27, lpMem[0]);
        v74 = v235;
        *(_BYTE *)(v38 + v235) = v30;
        *(_BYTE *)(v38 + v74 + 1) = 0;
        v39 = v72 + 1;
        goto LABEL_45;
      }
      sub_1E5DD16B4D0(v38, &lpMem[1], lpMem[0]);
      v75 = v235;
      *(_BYTE *)(v38 + v235) = v30;
      *(_BYTE *)(v38 + v75 + 1) = 0;
LABEL_161:
      lpMem[1] = v38;
      v27 = (unsigned __int64 *)v38;
      goto LABEL_162;
    }
    si128.m128i_i64[0] = v25 + 1;
    v71 = &lpMem[1];
    if ( v20 > 0xF )
      v71 = v27;
    *((_BYTE *)v71 + v25) = v30;
    *((_BYTE *)v71 + v25 + 1) = 0;
    v20 = si128.m128i_u64[1];
    v25 = si128.m128i_i64[0];
    v27 = (unsigned __int64 *)lpMem[1];
    goto LABEL_162;
  }
  if ( v26 >= v21 )
    goto LABEL_176;
  while ( 1 )
  {
    v76 = &v232;
    if ( v24 > 0xF )
      v76 = v23;
    if ( !(unsigned int)sub_1E5DD0CB390(*((unsigned __int8 *)v76 + v26)) )
      break;
    if ( ++v26 >= v233 )
      goto LABEL_176;
    v24 = v234;
    v23 = v232;
  }
  if ( v26 >= v233 )
    goto LABEL_176;
  v77 = &v232;
  if ( v234 > 0xF )
    v77 = v232;
  if ( *((_BYTE *)v77 + v26) != 41 )
  {
LABEL_176:
    v4 = v247;
    goto LABEL_177;
  }
  v78 = (_QWORD *)sub_1E5DCC0F400((__int64)v245, (__int64)&lpMem[1]);
  sub_1E5DCC55850(v246, v78);
  v79 = sub_1E5DCD809C0(v244, qword_1E5DD3EA740, 1);
  v20 = si128.m128i_u64[1];
  v27 = (unsigned __int64 *)lpMem[1];
LABEL_178:
  if ( v20 > 0xF )
  {
    v80 = v27;
    if ( v20 + 1 >= 0x1000 )
    {
      v27 = (unsigned __int64 *)*(v27 - 1);
      if ( (unsigned __int64)((char *)v80 - (char *)v27 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v27);
  }
LABEL_591:
  if ( v234 > 0xF )
  {
    v230 = v232;
    if ( v234 + 1 >= 0x1000 )
    {
      v230 = (_BYTE *)*(v232 - 1);
      if ( (unsigned __int64)((char *)v232 - v230 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_597:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v230);
  }
  return v79;
}

