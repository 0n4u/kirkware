// RVA 0x17E800  EA 0x1E5DCD7E800  size 8637
// name sub_1E5DCD7E800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD7E800(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  void **v4; // r12
  __int64 *v6; // rax
  unsigned __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 traits; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  size_t v21; // r9
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  unsigned __int64 v24; // r8
  size_t v25; // rbx
  unsigned __int64 v26; // r14
  unsigned __int64 *v27; // rsi
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  char v30; // r13
  unsigned __int64 v31; // rcx
  _QWORD *v32; // rax
  char v33; // r15
  unsigned __int64 *v34; // rax
  size_t v35; // r12
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // rcx
  _QWORD *v38; // r15
  unsigned __int64 v39; // rdx
  unsigned __int64 *v40; // rax
  unsigned __int64 *v41; // rax
  size_t v42; // r13
  unsigned __int64 v43; // r12
  unsigned __int64 v44; // rcx
  unsigned __int64 *v45; // rax
  size_t v46; // r13
  unsigned __int64 v47; // r12
  unsigned __int64 v48; // rcx
  unsigned __int64 *v49; // rax
  size_t v50; // r12
  unsigned __int64 v51; // rcx
  unsigned __int64 *v52; // rax
  size_t v53; // r13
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
  _QWORD *v64; // r12
  unsigned __int64 v65; // rax
  unsigned __int64 *v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // rcx
  size_t v69; // rax
  size_t v70; // rax
  unsigned __int64 *v71; // rax
  unsigned __int64 v72; // r12
  unsigned __int64 v73; // rcx
  size_t v74; // rax
  size_t v75; // rax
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
  unsigned __int64 v90; // rbx
  size_t v91; // rdi
  __int64 v92; // r14
  __int64 v93; // r10
  __int64 v94; // rax
  __int64 v95; // r9
  _QWORD *v96; // rcx
  int v97; // eax
  unsigned __int64 v98; // r15
  unsigned __int64 v99; // r14
  _QWORD *v100; // rax
  _QWORD *v101; // r12
  unsigned __int64 v102; // r13
  size_t v103; // r8
  double v104; // rsi
  unsigned int v105; // ebx
  size_t v106; // rbx
  _QWORD *v107; // rax
  size_t v108; // r8
  char *v109; // rdx
  void **v110; // rcx
  _QWORD *v111; // rdi
  __int64 v112; // rax
  unsigned __int64 v113; // rbx
  _QWORD *v114; // rax
  _QWORD *v115; // rax
  __int64 (__fastcall *v116)(_QWORD); // rdx
  _QWORD *v117; // rdi
  __int64 v118; // rax
  size_t v119; // rbx
  _QWORD *v120; // rax
  _QWORD *v121; // rax
  size_t v122; // rbx
  _QWORD *v123; // rax
  _QWORD *v124; // rax
  _QWORD *v125; // rdi
  __int64 v126; // rax
  size_t v127; // rbx
  _QWORD *v128; // rax
  _QWORD *v129; // rax
  size_t v130; // rbx
  _QWORD *v131; // rax
  _QWORD *v132; // rax
  _QWORD *v133; // rdi
  __int64 v134; // rax
  unsigned __int64 v135; // rbx
  _QWORD *v136; // rax
  _QWORD *v137; // rax
  unsigned __int64 *v138; // rdx
  _QWORD *v139; // r14
  __int64 v140; // rax
  unsigned __int64 v141; // rbx
  _QWORD *v142; // rax
  _QWORD *v143; // rax
  _QWORD *v144; // rdi
  __int64 v145; // rax
  unsigned __int64 v146; // rbx
  _QWORD *v147; // rax
  _QWORD *v148; // rax
  _QWORD *v149; // rdi
  __int64 v150; // rax
  size_t v151; // rbx
  _QWORD *v152; // rax
  _QWORD *v153; // rax
  size_t v154; // rbx
  _QWORD *v155; // rax
  _QWORD *v156; // rax
  size_t v157; // rbx
  _QWORD *v158; // rax
  _QWORD *v159; // rax
  _QWORD *v160; // rdx
  unsigned __int64 v161; // r8
  size_t v162; // rbx
  size_t v163; // rax
  size_t v164; // r9
  _QWORD *v165; // rcx
  _QWORD *v166; // rax
  float v167; // xmm0_4
  _QWORD *v168; // rdi
  __int64 v169; // rax
  size_t v170; // rbx
  _QWORD *v171; // rax
  _QWORD *v172; // rax
  size_t v173; // rbx
  _QWORD *v174; // rax
  _QWORD *v175; // rax
  size_t v176; // rbx
  _QWORD *v177; // rax
  _QWORD *v178; // rax
  _QWORD *v179; // rdx
  unsigned __int64 v180; // r8
  size_t v181; // rbx
  size_t v182; // rax
  size_t v183; // r9
  _QWORD *v184; // rcx
  _QWORD *v185; // rax
  float v186; // xmm0_4
  _QWORD *v187; // r14
  unsigned __int64 v188; // rdi
  __int64 v189; // rax
  __int64 v190; // rsi
  unsigned __int64 v191; // rax
  size_t v192; // rcx
  _QWORD *v193; // rax
  _QWORD *v194; // rax
  __int64 i; // rdi
  size_t v196; // rbx
  _QWORD *v197; // rax
  _QWORD *v198; // rax
  _QWORD *v199; // rax
  _QWORD *v200; // rax
  size_t v201; // rdx
  _QWORD *v202; // rcx
  _QWORD *v203; // rax
  _QWORD *v204; // rax
  _QWORD *v205; // rax
  _QWORD *v206; // rdx
  unsigned __int64 v207; // r8
  size_t v208; // rdi
  size_t v209; // rax
  size_t v210; // r9
  _QWORD *v211; // rcx
  _QWORD *v212; // rax
  _QWORD *v213; // rdx
  unsigned __int64 v214; // r8
  size_t v215; // rdi
  size_t v216; // rax
  size_t v217; // r9
  _QWORD *v218; // rcx
  _QWORD *v219; // rax
  _QWORD *v220; // rdi
  __int64 v221; // rax
  size_t v222; // rbx
  _QWORD *v223; // rax
  _QWORD *v224; // rax
  size_t v225; // rbx
  _QWORD *v226; // rax
  _QWORD *v227; // rax
  unsigned __int64 *v228; // rdx
  _BYTE *v229; // rcx
  _QWORD *v231; // [rsp+38h] [rbp-D0h] BYREF
  size_t v232; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v233; // [rsp+50h] [rbp-B8h]
  size_t Size; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v235; // [rsp+60h] [rbp-A8h] BYREF
  double v236; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 lpMem[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  unsigned __int64 v239; // [rsp+98h] [rbp-70h] BYREF
  float v240; // [rsp+A0h] [rbp-68h] BYREF
  float v241; // [rsp+A4h] [rbp-64h]
  float v242; // [rsp+A8h] [rbp-60h]
  _QWORD v243[3]; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v244[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v245; // [rsp+158h] [rbp+50h] BYREF
  void **v246; // [rsp+170h] [rbp+68h]

  v246 = a4;
  v245 = a1;
  v4 = a4;
  v6 = (__int64 *)sub_1E5DCC0F400((__int64)&lpMem[1], a3);
  sub_1E5DCD7DEC0((__int64)&v231, v6);
  v7 = v232;
  if ( !v232 )
    goto LABEL_590;
  v8 = &v231;
  v9 = v231;
  v10 = v233;
  if ( v233 > 0xF )
    v8 = v231;
  if ( v232 >= 2 )
  {
    traits = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v8,
               (char *)v8 + 2,
               "--");
    if ( (_QWORD *)traits == (_QWORD *)((char *)v8 + 2) || (_QWORD *)traits != v8 )
    {
      v10 = v233;
      v7 = v232;
      v9 = v231;
      goto LABEL_8;
    }
LABEL_590:
    v79 = 1;
    goto LABEL_591;
  }
LABEL_8:
  v12 = &v231;
  if ( v10 > 0xF )
    v12 = v9;
  if ( v7 >= 2 )
  {
    v13 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v12,
            (char *)v12 + 2,
            "//");
    if ( (_QWORD *)v13 != (_QWORD *)((char *)v12 + 2) && (_QWORD *)v13 == v12 )
      goto LABEL_590;
  }
  qword_1E5DD3EA140(v245);
  LODWORD(v235) = v14;
  v243[0] = &v245;
  v243[1] = v4;
  v243[2] = &v235;
  v15 = &v231;
  v16 = v231;
  v17 = v233;
  if ( v233 > 0xF )
    v15 = v231;
  v18 = v232;
  if ( v232 < 0xA )
  {
LABEL_183:
    v81 = &v231;
    if ( v17 > 0xF )
      v81 = v16;
    if ( v18 == 18 && *v81 == 0x646E65532E74656ELL && v81[1] == 0x7265767265536F54LL && *((_WORD *)v81 + 8) == 10536 )
      goto LABEL_194;
    v82 = &v231;
    if ( v17 > 0xF )
      v82 = v16;
    if ( v18 >= 0x11 )
    {
      v83 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              v82,
              (char *)v82 + 17,
              "net.SendToServer(");
      if ( (_QWORD *)v83 != (_QWORD *)((char *)v82 + 17) && (_QWORD *)v83 == v82 )
      {
LABEL_194:
        v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA710, 0);
        goto LABEL_591;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v84 = &v231;
    if ( v17 > 0xF )
      v84 = v16;
    v85 = 14;
    if ( v18 >= 0xE )
    {
      v86 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
              v84,
              (char *)v84 + 14,
              "net.WriteBool(");
      if ( (_QWORD *)v86 != (_QWORD *)((char *)v84 + 14) && (_QWORD *)v86 == v84 )
      {
        v90 = 14;
        v91 = v232;
        if ( v232 > 0xE )
        {
          v92 = 14;
          v87 = 14;
          v93 = 14;
          v89 = 14;
          v94 = 14;
          v95 = 14;
          do
          {
            v96 = &v231;
            v90 = v93;
            if ( v233 > 0xF )
            {
              v96 = v231;
              v92 = v87;
              v90 = v89;
              v94 = v95;
            }
            v97 = isspace(*((unsigned __int8 *)v96 + v94));
            v91 = v232;
            if ( !v97 )
              break;
            v85 = v92 + 1;
            v92 = v85;
            v87 = v85;
            v93 = v85;
            v89 = v85;
            v90 = v85;
            v94 = v85;
            v95 = v85;
          }
          while ( v85 < v232 );
        }
        if ( v91 >= v90 )
        {
          v98 = v91 - v90;
          v99 = 4;
          if ( v91 - v90 < 4 )
            v99 = v91 - v90;
          v100 = &v231;
          v101 = v231;
          v102 = v233;
          if ( v233 > 0xF )
            v100 = v231;
          v103 = v99;
          if ( v99 > 4 )
            v103 = 4;
          if ( !memcmp((char *)v100 + v90, dword_1E5DD243C40, v103) && v99 == 4 )
          {
            *(_QWORD *)&v104 = v85 + 4;
            v105 = 1;
LABEL_225:
            v236 = v104;
            if ( !sub_1E5DCD7E580(&v231, (__int64 *)&v236, 41) )
            {
LABEL_226:
              v108 = 17;
              v109 = "bad net.WriteBool";
              v110 = v246;
LABEL_480:
              sub_1E5DCC2A700(v110, v109, v108);
              qword_1E5DD3EA148(v245, (unsigned int)v235);
              v79 = 0;
              goto LABEL_591;
            }
            qword_1E5DD3EA598(v245, v105);
            goto LABEL_246;
          }
          if ( v91 >= v85 )
          {
            v106 = 5;
            if ( v98 < 5 )
              v106 = v98;
            v107 = &v231;
            if ( v102 > 0xF )
              v107 = v101;
            if ( memcmp((char *)v107 + v85, &dword_1E5DD243C38, v106) || v106 != 5 )
              goto LABEL_226;
            *(_QWORD *)&v104 = v85 + 5;
            v105 = 0;
            goto LABEL_225;
          }
        }
        unknown_libname_68(v88, v87, v89);
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v111 = &v231;
    if ( v17 > 0xF )
      v111 = v16;
    if ( v18 >= 0xD )
    {
      v112 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v111,
               (char *)v111 + 13,
               "net.WriteBit(");
      if ( (_QWORD *)v112 != (_QWORD *)((char *)v111 + 13) && (_QWORD *)v112 == v111 )
      {
        lpMem[0] = 13;
        Size = 0;
        if ( !sub_1E5DCD7E2D0(&v231, lpMem, (double *)&Size) )
          goto LABEL_240;
        v113 = lpMem[0];
        if ( lpMem[0] >= v232 )
          goto LABEL_240;
        while ( 1 )
        {
          v114 = &v231;
          if ( v233 > 0xF )
            v114 = v231;
          if ( !isspace(*((unsigned __int8 *)v114 + v113)) )
            break;
          if ( ++v113 >= v232 )
            goto LABEL_240;
        }
        if ( v113 >= v232 )
          goto LABEL_240;
        v115 = &v231;
        if ( v233 > 0xF )
          v115 = v231;
        if ( *((_BYTE *)v115 + v113) != 41 )
        {
LABEL_240:
          v108 = 16;
          v109 = "bad net.WriteBit";
          goto LABEL_479;
        }
        qword_1E5DD3EA590(v245);
LABEL_246:
        v116 = qword_1E5DD3EA6C0;
        goto LABEL_247;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v117 = &v231;
    if ( v17 > 0xF )
      v117 = v16;
    if ( v18 >= 0xE )
    {
      v118 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v117,
               (char *)v117 + 14,
               "net.WriteUInt(");
      if ( (_QWORD *)v118 != (_QWORD *)((char *)v117 + 14) && (_QWORD *)v118 == v117 )
      {
        Size = 14;
        lpMem[0] = 0;
        *(double *)&v239 = 0.0;
        if ( sub_1E5DCD7E2D0(&v231, &Size, (double *)lpMem) )
        {
          v119 = Size;
          if ( Size < v232 )
          {
            while ( 1 )
            {
              v120 = &v231;
              if ( v233 > 0xF )
                v120 = v231;
              if ( !isspace(*((unsigned __int8 *)v120 + v119)) )
                break;
              if ( ++v119 >= v232 )
                goto LABEL_260;
            }
            if ( v119 < v232 )
            {
              v121 = &v231;
              if ( v233 > 0xF )
                v121 = v231;
              if ( *((_BYTE *)v121 + v119) == 44 )
              {
                Size = v119 + 1;
                if ( sub_1E5DCD7E2D0(&v231, &Size, (double *)&v239) )
                {
                  v122 = Size;
                  if ( Size < v232 )
                  {
                    while ( 1 )
                    {
                      v123 = &v231;
                      if ( v233 > 0xF )
                        v123 = v231;
                      if ( !isspace(*((unsigned __int8 *)v123 + v122)) )
                        break;
                      if ( ++v122 >= v232 )
                      {
                        v108 = 17;
                        v109 = "bad net.WriteUInt";
                        goto LABEL_479;
                      }
                    }
                    if ( v122 < v232 )
                    {
                      v124 = &v231;
                      if ( v233 > 0xF )
                        v124 = v231;
                      if ( *((_BYTE *)v124 + v122) == 41 )
                      {
                        qword_1E5DD3EA590(v245);
                        qword_1E5DD3EA590(v245);
                        v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA6B0, 2);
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
        v108 = 17;
        v109 = "bad net.WriteUInt";
        goto LABEL_479;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v125 = &v231;
    if ( v17 > 0xF )
      v125 = v16;
    if ( v18 >= 0xD )
    {
      v126 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v125,
               (char *)v125 + 13,
               "net.WriteInt(");
      if ( (_QWORD *)v126 != (_QWORD *)((char *)v125 + 13) && (_QWORD *)v126 == v125 )
      {
        Size = 13;
        *(double *)&v239 = 0.0;
        lpMem[0] = 0;
        if ( sub_1E5DCD7E2D0(&v231, &Size, (double *)&v239) )
        {
          v127 = Size;
          if ( Size < v232 )
          {
            while ( 1 )
            {
              v128 = &v231;
              if ( v233 > 0xF )
                v128 = v231;
              if ( !isspace(*((unsigned __int8 *)v128 + v127)) )
                break;
              if ( ++v127 >= v232 )
                goto LABEL_289;
            }
            if ( v127 < v232 )
            {
              v129 = &v231;
              if ( v233 > 0xF )
                v129 = v231;
              if ( *((_BYTE *)v129 + v127) == 44 )
              {
                Size = v127 + 1;
                if ( sub_1E5DCD7E2D0(&v231, &Size, (double *)lpMem) )
                {
                  v130 = Size;
                  if ( Size < v232 )
                  {
                    while ( 1 )
                    {
                      v131 = &v231;
                      if ( v233 > 0xF )
                        v131 = v231;
                      if ( !isspace(*((unsigned __int8 *)v131 + v130)) )
                        break;
                      if ( ++v130 >= v232 )
                      {
                        v108 = 16;
                        v109 = "bad net.WriteInt";
                        goto LABEL_479;
                      }
                    }
                    if ( v130 < v232 )
                    {
                      v132 = &v231;
                      if ( v233 > 0xF )
                        v132 = v231;
                      if ( *((_BYTE *)v132 + v130) == 41 )
                      {
                        qword_1E5DD3EA590(v245);
                        qword_1E5DD3EA590(v245);
                        v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA708, 2);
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
        v108 = 16;
        v109 = "bad net.WriteInt";
        goto LABEL_479;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v133 = &v231;
    if ( v17 > 0xF )
      v133 = v16;
    if ( v18 >= 0x10 )
    {
      v134 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v133,
               v133 + 2,
               "net.WriteString(");
      if ( (_QWORD *)v134 != v133 + 2 && (_QWORD *)v134 == v133 )
      {
        v239 = 16;
        *(_OWORD *)&lpMem[1] = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(lpMem[1]) = 0;
        if ( !sub_1E5DCD7DFF0(&v231, (__int64 *)&v239, (__int64)&lpMem[1]) )
          goto LABEL_318;
        v135 = v239;
        if ( v239 >= v232 )
          goto LABEL_318;
        while ( 1 )
        {
          v136 = &v231;
          if ( v233 > 0xF )
            v136 = v231;
          if ( !isspace(*((unsigned __int8 *)v136 + v135)) )
            break;
          if ( ++v135 >= v232 )
            goto LABEL_318;
        }
        if ( v135 >= v232 )
          goto LABEL_318;
        v137 = &v231;
        if ( v233 > 0xF )
          v137 = v231;
        if ( *((_BYTE *)v137 + v135) == 41 )
        {
          v138 = &lpMem[1];
          if ( si128.m128i_i64[1] > 0xFuLL )
            v138 = (unsigned __int64 *)lpMem[1];
          qword_1E5DD3EA558(v245, v138, si128.m128i_i64[0]);
          v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA6A0, 1);
        }
        else
        {
LABEL_318:
          sub_1E5DCC2A700(v4, "bad net.WriteString", 0x13u);
          qword_1E5DD3EA148(v245, (unsigned int)v235);
          v79 = 0;
        }
        sub_1E5DCC10CE0((__int64)&lpMem[1]);
        goto LABEL_591;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v139 = &v231;
    if ( v17 > 0xF )
      v139 = v16;
    if ( v18 >= 0xF )
    {
      v140 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v139,
               (char *)v139 + 15,
               "net.WriteFloat(");
      if ( (_QWORD *)v140 != (_QWORD *)((char *)v139 + 15) && (_QWORD *)v140 == v139 )
      {
        v239 = 15;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v231, &v239, (double *)lpMem) )
          goto LABEL_339;
        v141 = v239;
        if ( v239 >= v232 )
          goto LABEL_339;
        while ( 1 )
        {
          v142 = &v231;
          if ( v233 > 0xF )
            v142 = v231;
          if ( !isspace(*((unsigned __int8 *)v142 + v141)) )
            break;
          if ( ++v141 >= v232 )
            goto LABEL_339;
        }
        if ( v141 >= v232 )
          goto LABEL_339;
        v143 = &v231;
        if ( v233 > 0xF )
          v143 = v231;
        if ( *((_BYTE *)v143 + v141) != 41 )
        {
LABEL_339:
          v108 = 18;
          v109 = "bad net.WriteFloat";
          goto LABEL_479;
        }
        qword_1E5DD3EA590(v245);
        v116 = qword_1E5DD3EA6F0;
        goto LABEL_247;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v144 = &v231;
    if ( v17 > 0xF )
      v144 = v16;
    if ( v18 >= 0x10 )
    {
      v145 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v144,
               v144 + 2,
               "net.WriteDouble(");
      if ( (_QWORD *)v145 != v144 + 2 && (_QWORD *)v145 == v144 )
      {
        v239 = 16;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v231, &v239, (double *)lpMem) )
          goto LABEL_357;
        v146 = v239;
        if ( v239 >= v232 )
          goto LABEL_357;
        while ( 1 )
        {
          v147 = &v231;
          if ( v233 > 0xF )
            v147 = v231;
          if ( !isspace(*((unsigned __int8 *)v147 + v146)) )
            break;
          if ( ++v146 >= v232 )
            goto LABEL_357;
        }
        if ( v146 >= v232 )
          goto LABEL_357;
        v148 = &v231;
        if ( v233 > 0xF )
          v148 = v231;
        if ( *((_BYTE *)v148 + v146) != 41 )
        {
LABEL_357:
          v109 = "bad net.WriteDouble";
          goto LABEL_478;
        }
        qword_1E5DD3EA590(v245);
        v116 = qword_1E5DD3EA728;
        goto LABEL_247;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v149 = &v231;
    if ( v17 > 0xF )
      v149 = v16;
    if ( v18 >= 0x17 )
    {
      v150 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v149,
               (char *)v149 + 23,
               "net.WriteVector(Vector(");
      if ( (_QWORD *)v150 != (_QWORD *)((char *)v149 + 23) && (_QWORD *)v150 == v149 )
      {
        Size = 23;
        *(double *)&v239 = 0.0;
        lpMem[0] = 0;
        v236 = 0.0;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, (double *)&v239) )
          goto LABEL_375;
        v151 = Size;
        if ( Size >= v232 )
          goto LABEL_375;
        while ( 1 )
        {
          v152 = &v231;
          if ( v233 > 0xF )
            v152 = v231;
          if ( !isspace(*((unsigned __int8 *)v152 + v151)) )
            break;
          if ( ++v151 >= v232 )
            goto LABEL_375;
        }
        if ( v151 >= v232 )
          goto LABEL_375;
        v153 = &v231;
        if ( v233 > 0xF )
          v153 = v231;
        if ( *((_BYTE *)v153 + v151) != 44 )
          goto LABEL_375;
        Size = v151 + 1;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, (double *)lpMem) )
          goto LABEL_375;
        v154 = Size;
        if ( Size >= v232 )
          goto LABEL_375;
        while ( 1 )
        {
          v155 = &v231;
          if ( v233 > 0xF )
            v155 = v231;
          if ( !isspace(*((unsigned __int8 *)v155 + v154)) )
            break;
          if ( ++v154 >= v232 )
          {
            v109 = "bad net.WriteVector";
            goto LABEL_478;
          }
        }
        if ( v154 >= v232 )
          goto LABEL_375;
        v156 = &v231;
        if ( v233 > 0xF )
          v156 = v231;
        if ( *((_BYTE *)v156 + v154) != 44 )
          goto LABEL_375;
        Size = v154 + 1;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, &v236) )
          goto LABEL_375;
        v157 = Size;
        if ( Size >= v232 )
          goto LABEL_375;
        while ( 1 )
        {
          v158 = &v231;
          if ( v233 > 0xF )
            v158 = v231;
          if ( !isspace(*((unsigned __int8 *)v158 + v157)) )
            break;
          if ( ++v157 >= v232 )
          {
            v109 = "bad net.WriteVector";
            goto LABEL_478;
          }
        }
        if ( v157 >= v232 )
          goto LABEL_375;
        v159 = &v231;
        v160 = v231;
        v161 = v233;
        if ( v233 > 0xF )
          v159 = v231;
        if ( *((_BYTE *)v159 + v157) != 41 )
          goto LABEL_375;
        v162 = v157 + 1;
        if ( v162 >= v232 )
          goto LABEL_375;
        v163 = v162;
        v164 = v162;
        while ( 1 )
        {
          v165 = &v231;
          if ( v161 > 0xF )
          {
            v165 = v160;
            v163 = v164;
          }
          if ( !isspace(*((unsigned __int8 *)v165 + v163)) )
            break;
          v163 = ++v162;
          v164 = v162;
          if ( v162 >= v232 )
            goto LABEL_375;
          v161 = v233;
          v160 = v231;
        }
        if ( v162 >= v232 )
          goto LABEL_375;
        v166 = &v231;
        if ( v233 > 0xF )
          v166 = v231;
        if ( *((_BYTE *)v166 + v162) != 41 )
        {
LABEL_375:
          v109 = "bad net.WriteVector";
          goto LABEL_478;
        }
        v167 = *(double *)&v239;
        v240 = v167;
        v241 = *(double *)lpMem;
        v242 = v236;
        (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 392LL))(a2, &v240);
        v116 = qword_1E5DD3EA730;
        goto LABEL_247;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v168 = &v231;
    if ( v17 > 0xF )
      v168 = v16;
    if ( v18 >= 0x15 )
    {
      v169 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v168,
               (char *)v168 + 21,
               "net.WriteAngle(Angle(");
      if ( (_QWORD *)v169 != (_QWORD *)((char *)v168 + 21) && (_QWORD *)v169 == v168 )
      {
        Size = 21;
        v236 = 0.0;
        *(double *)&v239 = 0.0;
        lpMem[0] = 0;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, &v236) )
          goto LABEL_426;
        v170 = Size;
        if ( Size >= v232 )
          goto LABEL_426;
        while ( 1 )
        {
          v171 = &v231;
          if ( v233 > 0xF )
            v171 = v231;
          if ( !isspace(*((unsigned __int8 *)v171 + v170)) )
            break;
          if ( ++v170 >= v232 )
            goto LABEL_426;
        }
        if ( v170 >= v232 )
          goto LABEL_426;
        v172 = &v231;
        if ( v233 > 0xF )
          v172 = v231;
        if ( *((_BYTE *)v172 + v170) != 44 )
          goto LABEL_426;
        Size = v170 + 1;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, (double *)&v239) )
          goto LABEL_426;
        v173 = Size;
        if ( Size >= v232 )
          goto LABEL_426;
        while ( 1 )
        {
          v174 = &v231;
          if ( v233 > 0xF )
            v174 = v231;
          if ( !isspace(*((unsigned __int8 *)v174 + v173)) )
            break;
          if ( ++v173 >= v232 )
          {
            v108 = 18;
            v109 = "bad net.WriteAngle";
            goto LABEL_479;
          }
        }
        if ( v173 >= v232 )
          goto LABEL_426;
        v175 = &v231;
        if ( v233 > 0xF )
          v175 = v231;
        if ( *((_BYTE *)v175 + v173) != 44 )
          goto LABEL_426;
        Size = v173 + 1;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, (double *)lpMem) )
          goto LABEL_426;
        v176 = Size;
        if ( Size >= v232 )
          goto LABEL_426;
        while ( 1 )
        {
          v177 = &v231;
          if ( v233 > 0xF )
            v177 = v231;
          if ( !isspace(*((unsigned __int8 *)v177 + v176)) )
            break;
          if ( ++v176 >= v232 )
          {
            v108 = 18;
            v109 = "bad net.WriteAngle";
            goto LABEL_479;
          }
        }
        if ( v176 >= v232 )
          goto LABEL_426;
        v178 = &v231;
        v179 = v231;
        v180 = v233;
        if ( v233 > 0xF )
          v178 = v231;
        if ( *((_BYTE *)v178 + v176) != 41 )
          goto LABEL_426;
        v181 = v176 + 1;
        if ( v181 >= v232 )
          goto LABEL_426;
        v182 = v181;
        v183 = v181;
        while ( 1 )
        {
          v184 = &v231;
          if ( v180 > 0xF )
          {
            v184 = v179;
            v182 = v183;
          }
          if ( !isspace(*((unsigned __int8 *)v184 + v182)) )
            break;
          v182 = ++v181;
          v183 = v181;
          if ( v181 >= v232 )
            goto LABEL_426;
          v180 = v233;
          v179 = v231;
        }
        if ( v181 >= v232 )
          goto LABEL_426;
        v185 = &v231;
        if ( v233 > 0xF )
          v185 = v231;
        if ( *((_BYTE *)v185 + v181) != 41 )
        {
LABEL_426:
          v108 = 18;
          v109 = "bad net.WriteAngle";
          goto LABEL_479;
        }
        v186 = v236;
        v240 = v186;
        v241 = *(double *)&v239;
        v242 = *(double *)lpMem;
        (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)a2 + 384LL))(a2, &v240);
        v116 = qword_1E5DD3EA6A8;
LABEL_247:
        v79 = sub_1E5DCD809C0(v243, v116, 1);
        goto LABEL_591;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v187 = &v231;
    if ( v17 > 0xF )
      v187 = v16;
    if ( v18 >= 0x18 )
    {
      v188 = 24;
      v189 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v187,
               v187 + 3,
               "net.WriteMatrix(Matrix({");
      if ( (_QWORD *)v189 != v187 + 3 && (_QWORD *)v189 == v187 )
      {
        memset(v244, 0, 64);
        v190 = 0;
        v191 = 24;
        v192 = v232;
        do
        {
          if ( v191 >= v192 )
            goto LABEL_477;
          while ( 1 )
          {
            v193 = &v231;
            if ( v233 > 0xF )
              v193 = v231;
            if ( !isspace(*((unsigned __int8 *)v193 + v188)) )
              break;
            if ( ++v188 >= v232 )
              goto LABEL_477;
          }
          if ( v188 >= v232 )
            goto LABEL_477;
          v194 = &v231;
          if ( v233 > 0xF )
            v194 = v231;
          if ( *((_BYTE *)v194 + v188) != 123 )
            goto LABEL_477;
          Size = v188 + 1;
          for ( i = 0; i < 4; ++i )
          {
            v236 = 0.0;
            if ( !sub_1E5DCD7E2D0(&v231, &Size, &v236) )
              goto LABEL_477;
            *((float *)&v244[v190] + i) = v236;
            v196 = Size;
            if ( i != 3 )
            {
              if ( Size >= v232 )
                goto LABEL_477;
              while ( 1 )
              {
                v197 = &v231;
                if ( v233 > 0xF )
                  v197 = v231;
                if ( !isspace(*((unsigned __int8 *)v197 + v196)) )
                  break;
                if ( ++v196 >= v232 )
                  goto LABEL_477;
              }
              if ( v196 >= v232 )
                goto LABEL_477;
              v198 = &v231;
              if ( v233 > 0xF )
                v198 = v231;
              if ( *((_BYTE *)v198 + v196) != 44 )
                goto LABEL_477;
              Size = ++v196;
            }
          }
          if ( v196 >= v232 )
            goto LABEL_477;
          while ( 1 )
          {
            v199 = &v231;
            if ( v233 > 0xF )
              v199 = v231;
            if ( !isspace(*((unsigned __int8 *)v199 + v196)) )
              break;
            if ( ++v196 >= v232 )
              goto LABEL_477;
          }
          v192 = v232;
          if ( v196 >= v232 )
            goto LABEL_477;
          v200 = &v231;
          if ( v233 > 0xF )
            v200 = v231;
          if ( *((_BYTE *)v200 + v196) != 125 )
            goto LABEL_477;
          v188 = v196 + 1;
          v191 = v196 + 1;
          v201 = v196 + 1;
          if ( v190 != 3 )
          {
            if ( v188 >= v232 )
              goto LABEL_477;
            while ( 1 )
            {
              v202 = &v231;
              if ( v233 > 0xF )
              {
                v202 = v231;
                v191 = v201;
              }
              if ( !isspace(*((unsigned __int8 *)v202 + v191)) )
                break;
              v191 = ++v188;
              if ( v188 >= v232 )
                goto LABEL_477;
              v201 = v188;
            }
            v192 = v232;
            if ( v188 >= v232 )
              goto LABEL_477;
            v203 = &v231;
            if ( v233 > 0xF )
              v203 = v231;
            if ( *((_BYTE *)v203 + v188) != 44 )
              goto LABEL_477;
            v191 = ++v188;
            v201 = v188;
          }
          ++v190;
        }
        while ( v190 < 4 );
        if ( v201 < v192 )
        {
          while ( 1 )
          {
            v204 = &v231;
            if ( v233 > 0xF )
              v204 = v231;
            if ( !isspace(*((unsigned __int8 *)v204 + v188)) )
              break;
            if ( ++v188 >= v232 )
              goto LABEL_477;
          }
          if ( v188 < v232 )
          {
            v205 = &v231;
            v206 = v231;
            v207 = v233;
            if ( v233 > 0xF )
              v205 = v231;
            if ( *((_BYTE *)v205 + v188) == 125 )
            {
              v208 = v188 + 1;
              if ( v208 < v232 )
              {
                v209 = v208;
                v210 = v208;
                while ( 1 )
                {
                  v211 = &v231;
                  if ( v207 > 0xF )
                  {
                    v211 = v206;
                    v209 = v210;
                  }
                  if ( !isspace(*((unsigned __int8 *)v211 + v209)) )
                    break;
                  v209 = ++v208;
                  v210 = v208;
                  if ( v208 >= v232 )
                    goto LABEL_477;
                  v207 = v233;
                  v206 = v231;
                }
                if ( v208 < v232 )
                {
                  v212 = &v231;
                  v213 = v231;
                  v214 = v233;
                  if ( v233 > 0xF )
                    v212 = v231;
                  if ( *((_BYTE *)v212 + v208) == 41 )
                  {
                    v215 = v208 + 1;
                    if ( v215 < v232 )
                    {
                      v216 = v215;
                      v217 = v215;
                      while ( 1 )
                      {
                        v218 = &v231;
                        if ( v214 > 0xF )
                        {
                          v218 = v213;
                          v216 = v217;
                        }
                        if ( !isspace(*((unsigned __int8 *)v218 + v216)) )
                          break;
                        v216 = ++v215;
                        v217 = v215;
                        if ( v215 >= v232 )
                          goto LABEL_477;
                        v214 = v233;
                        v213 = v231;
                      }
                      if ( v215 < v232 )
                      {
                        v219 = &v231;
                        if ( v233 > 0xF )
                          v219 = v231;
                        if ( *((_BYTE *)v219 + v215) == 41 )
                        {
                          (*(void (__fastcall **)(__int64, _OWORD *, __int64))(*(_QWORD *)a2 + 424LL))(a2, v244, 29);
                          v116 = qword_1E5DD3EA698;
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
        v109 = "bad net.WriteMatrix";
LABEL_478:
        v108 = 19;
LABEL_479:
        v110 = v4;
        goto LABEL_480;
      }
      v17 = v233;
      v18 = v232;
      v16 = v231;
    }
    v220 = &v231;
    if ( v17 > 0xF )
      v220 = v16;
    if ( v18 >= 0xE )
    {
      v221 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
               v220,
               (char *)v220 + 14,
               "net.WriteData(");
      if ( (_QWORD *)v221 != (_QWORD *)((char *)v220 + 14) && (_QWORD *)v221 == v220 )
      {
        Size = 14;
        *(_OWORD *)&lpMem[1] = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(lpMem[1]) = 0;
        v236 = 0.0;
        if ( !sub_1E5DCD7DFF0(&v231, (__int64 *)&Size, (__int64)&lpMem[1]) )
          goto LABEL_568;
        v222 = Size;
        if ( Size >= v232 )
          goto LABEL_568;
        while ( 1 )
        {
          v223 = &v231;
          if ( v233 > 0xF )
            v223 = v231;
          if ( !isspace(*((unsigned __int8 *)v223 + v222)) )
            break;
          if ( ++v222 >= v232 )
            goto LABEL_568;
        }
        if ( v222 >= v232 )
          goto LABEL_568;
        v224 = &v231;
        if ( v233 > 0xF )
          v224 = v231;
        if ( *((_BYTE *)v224 + v222) != 44 )
          goto LABEL_568;
        Size = v222 + 1;
        if ( !sub_1E5DCD7E2D0(&v231, &Size, &v236) )
          goto LABEL_568;
        v225 = Size;
        if ( Size >= v232 )
          goto LABEL_568;
        while ( 1 )
        {
          v226 = &v231;
          if ( v233 > 0xF )
            v226 = v231;
          if ( !isspace(*((unsigned __int8 *)v226 + v225)) )
            break;
          if ( ++v225 >= v232 )
            goto LABEL_568;
        }
        if ( v225 >= v232 )
          goto LABEL_568;
        v227 = &v231;
        if ( v233 > 0xF )
          v227 = v231;
        if ( *((_BYTE *)v227 + v225) == 41 )
        {
          v228 = &lpMem[1];
          if ( si128.m128i_i64[1] > 0xFuLL )
            v228 = (unsigned __int64 *)lpMem[1];
          qword_1E5DD3EA558(v245, v228, si128.m128i_i64[0]);
          qword_1E5DD3EA590(v245);
          v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA6D0, 2);
        }
        else
        {
LABEL_568:
          sub_1E5DCC2A700(v4, "bad net.WriteData", 0x11u);
          qword_1E5DD3EA148(v245, (unsigned int)v235);
          v79 = 0;
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&lpMem[1], (void *)lpMem[1], si128.m128i_i64[1]);
        goto LABEL_591;
      }
    }
    v108 = 20;
    v109 = "unsupported net line";
    goto LABEL_479;
  }
  v19 = `anonymous namespace'::__std_find_end_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
          v15,
          (char *)v15 + 10,
          "net.Start(");
  if ( (_QWORD *)v19 == (_QWORD *)((char *)v15 + 10) || (_QWORD *)v19 != v15 )
  {
    v17 = v233;
    v18 = v232;
    v16 = v231;
    goto LABEL_183;
  }
  *(_OWORD *)&lpMem[1] = 0;
  si128.m128i_i64[0] = 0;
  v20 = 15;
  si128.m128i_i64[1] = 15;
  LOBYTE(lpMem[1]) = 0;
  v21 = v232;
  if ( v232 <= 0xA )
    goto LABEL_175;
  v22 = &v231;
  v23 = v231;
  v24 = v233;
  if ( v233 > 0xF )
    v22 = v231;
  if ( *((_BYTE *)v22 + 10) != 34 || (v25 = 0, v26 = 11, si128.m128i_i64[0] = 0, LOBYTE(lpMem[1]) = 0, v232 <= 0xB) )
  {
LABEL_175:
    v27 = (unsigned __int64 *)lpMem[1];
LABEL_177:
    sub_1E5DCC2A700(v4, "bad net.Start", 0xDu);
    qword_1E5DD3EA148(v245, (unsigned int)v235);
    v79 = 0;
    goto LABEL_178;
  }
  v27 = (unsigned __int64 *)lpMem[1];
  while ( 1 )
  {
    v28 = v26++;
    v29 = &v231;
    if ( v24 > 0xF )
      v29 = v23;
    v30 = *((_BYTE *)v29 + v28);
    if ( v30 != 92 )
      break;
    if ( v26 >= v21 )
      goto LABEL_147;
    v31 = v26++;
    v32 = &v231;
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
          memcpy(v38, &lpMem[1], v35);
          *(_WORD *)((char *)v38 + v35) = 10;
          goto LABEL_161;
        }
        memcpy(v38, v27, v35);
        *(_WORD *)((char *)v38 + v35) = 10;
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
        j_j_j__free_base(v27);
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
            memcpy(v38, &lpMem[1], v42);
            *(_WORD *)((char *)v38 + v42) = 9;
            goto LABEL_161;
          }
          memcpy(v38, v27, v42);
          *(_WORD *)((char *)v38 + v42) = 9;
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
            memcpy(v38, &lpMem[1], v46);
            *(_WORD *)((char *)v38 + v46) = 13;
            goto LABEL_161;
          }
          memcpy(v38, v27, v46);
          *(_WORD *)((char *)v38 + v46) = 13;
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
            memcpy(v38, &lpMem[1], v50);
            *(_WORD *)((char *)v38 + v50) = 34;
            goto LABEL_161;
          }
          memcpy(v38, v27, v50);
          *(_WORD *)((char *)v38 + v50) = 34;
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
            memcpy(v38, &lpMem[1], v53);
            *(_WORD *)((char *)v38 + v53) = 92;
            goto LABEL_161;
          }
          memcpy(v38, v27, v53);
          *(_WORD *)((char *)v38 + v53) = 92;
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
        if ( isdigit(*((unsigned __int8 *)v32 + v31)) )
        {
          v33 -= 48;
          v56 = 1;
          v57 = v233;
          v58 = v231;
          do
          {
            if ( v26 >= v232 )
              break;
            v59 = &v231;
            if ( v57 > 0xF )
              v59 = v58;
            if ( !isdigit(*((unsigned __int8 *)v59 + v26)) )
              break;
            v60 = &v231;
            v58 = v231;
            v57 = v233;
            if ( v233 > 0xF )
              v60 = v231;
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
          Size = v25;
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
            memcpy(v64, &lpMem[1], Size);
            v67 = lpMem[0];
            *((_BYTE *)v64 + lpMem[0]) = v33;
            *((_BYTE *)v64 + v67 + 1) = 0;
            v27 = v64;
            lpMem[1] = (unsigned __int64)v64;
            break;
          }
          memcpy(v64, v27, Size);
          v65 = lpMem[0];
          *((_BYTE *)v64 + lpMem[0]) = v33;
          *((_BYTE *)v64 + v65 + 1) = 0;
        }
        else
        {
          if ( v25 < v20 )
            goto LABEL_119;
          lpMem[0] = v25;
          Size = v25;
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
            memcpy(v64, &lpMem[1], lpMem[0]);
            v70 = Size;
            *((_BYTE *)v64 + Size) = v33;
            *((_BYTE *)v64 + v70 + 1) = 0;
            v27 = v64;
            lpMem[1] = (unsigned __int64)v64;
            break;
          }
          memcpy(v64, v27, lpMem[0]);
          v69 = Size;
          *((_BYTE *)v64 + Size) = v33;
          *((_BYTE *)v64 + v69 + 1) = 0;
        }
        v66 = v27;
        if ( v62 + 1 >= 0x1000 )
        {
          v27 = (unsigned __int64 *)*(v27 - 1);
          if ( (unsigned __int64)((char *)v66 - (char *)v27 - 8) > 0x1F )
LABEL_597:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v27);
        v27 = v64;
        lpMem[1] = (unsigned __int64)v64;
        break;
    }
LABEL_162:
    v21 = v232;
    if ( v26 >= v232 )
      goto LABEL_176;
    v24 = v233;
    v23 = v231;
  }
  if ( v30 != 34 )
  {
LABEL_147:
    if ( v25 >= v20 )
    {
      lpMem[0] = v25;
      Size = v25;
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
        memcpy(v38, v27, lpMem[0]);
        v74 = Size;
        *((_BYTE *)v38 + Size) = v30;
        *((_BYTE *)v38 + v74 + 1) = 0;
        v39 = v72 + 1;
        goto LABEL_45;
      }
      memcpy(v38, &lpMem[1], lpMem[0]);
      v75 = Size;
      *((_BYTE *)v38 + Size) = v30;
      *((_BYTE *)v38 + v75 + 1) = 0;
LABEL_161:
      lpMem[1] = (unsigned __int64)v38;
      v27 = v38;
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
    v76 = &v231;
    if ( v24 > 0xF )
      v76 = v23;
    if ( !isspace(*((unsigned __int8 *)v76 + v26)) )
      break;
    if ( ++v26 >= v232 )
      goto LABEL_176;
    v24 = v233;
    v23 = v231;
  }
  if ( v26 >= v232 )
    goto LABEL_176;
  v77 = &v231;
  if ( v233 > 0xF )
    v77 = v231;
  if ( *((_BYTE *)v77 + v26) != 41 )
  {
LABEL_176:
    v4 = v246;
    goto LABEL_177;
  }
  v78 = (_QWORD *)sub_1E5DCC0F400((__int64)v244, (__int64)&lpMem[1]);
  sub_1E5DCC55850(v245, v78);
  v79 = sub_1E5DCD809C0(v243, qword_1E5DD3EA740, 1);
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
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v27);
  }
LABEL_591:
  if ( v233 > 0xF )
  {
    v229 = v231;
    if ( v233 + 1 >= 0x1000 )
    {
      v229 = (_BYTE *)*(v231 - 1);
      if ( (unsigned __int64)((char *)v231 - v229 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v229);
  }
  return v79;
}

