// RVA 0x1944E0  EA 0x1E5DCD944E0  size 10846
// name sub_1E5DCD944E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD944E0(__int64 a1)
{
  int v2; // r13d
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  char v6; // bl
  __int64 v7; // rdx
  void *v8; // rcx
  __int64 v9; // xmm0_8
  int v10; // eax
  int v11; // xmm7_4
  __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rsi
  float v16; // xmm6_4
  int v17; // ebx
  __int64 v18; // xmm11_8
  int v19; // xmm8_4
  int v20; // xmm9_4
  float v21; // xmm1_4
  double v22; // xmm0_8
  __int64 v23; // rax
  float *v24; // rax
  float v25; // xmm1_4
  float v26; // xmm8_4
  double v27; // xmm0_8
  int v28; // xmm9_4
  int v29; // xmm10_4
  float v30; // xmm1_4
  double v31; // xmm0_8
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rbx
  float *v39; // rax
  __int64 v40; // rcx
  float v41; // xmm2_4
  double v42; // xmm0_8
  int v43; // esi
  unsigned int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rbx
  int v47; // r15d
  int v48; // edi
  float v49; // xmm1_4
  unsigned int v50; // eax
  __int64 v51; // rax
  __int64 v52; // rbx
  int v53; // edi
  float v54; // xmm1_4
  unsigned int v55; // eax
  __int64 v56; // rax
  unsigned int v57; // eax
  __int64 v58; // rax
  unsigned int v59; // eax
  __int64 v60; // rax
  float *v61; // rax
  __int64 v62; // rcx
  float v63; // xmm1_4
  double v64; // xmm0_8
  __int64 *v65; // rbx
  unsigned __int64 v66; // rdi
  __int64 v67; // rsi
  char v68; // al
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // xmm1_8
  float v76; // edi
  float *v77; // r8
  float *v78; // rax
  float v79; // xmm8_4
  int *v80; // rax
  __int64 *v81; // r9
  __int64 *v82; // rcx
  char v83; // al
  int v84; // esi
  __int64 *v85; // r9
  __int64 *v86; // rcx
  float v87; // xmm12_4
  float v88; // xmm8_4
  float *v89; // r8
  float *v90; // rax
  float v91; // xmm9_4
  float v92; // xmm10_4
  int *v93; // rax
  float v94; // xmm11_4
  float v95; // xmm6_4
  unsigned int v96; // edi
  int v97; // esi
  __int64 v98; // rax
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // xmm0_8
  float v103; // xmm0_4
  unsigned int v104; // eax
  __int64 v105; // rax
  __int64 v106; // rbx
  __int64 v107; // rax
  float v108; // ebx
  __int64 v109; // rcx
  float v110; // xmm2_4
  double v111; // xmm0_8
  bool v112; // bl
  float v113; // xmm6_4
  int v114; // esi
  unsigned int v115; // edi
  float v116; // xmm8_4
  float v117; // xmm9_4
  float v118; // xmm10_4
  __int64 v119; // rax
  __int64 v120; // rbx
  __int64 v121; // rax
  float *v122; // rax
  __int64 v123; // rcx
  float v124; // xmm2_4
  double v125; // xmm0_8
  unsigned int v126; // eax
  __int64 v127; // rax
  __int64 v128; // rax
  __int64 v129; // xmm5_8
  float v130; // xmm6_4
  float v131; // xmm8_4
  float v132; // xmm3_4
  float v133; // xmm9_4
  float v134; // xmm4_4
  float v135; // xmm0_4
  unsigned int v136; // eax
  __int64 v137; // rax
  __int64 v138; // rax
  __int64 v139; // xmm5_8
  float v140; // xmm6_4
  float v141; // xmm8_4
  float v142; // xmm3_4
  float v143; // xmm9_4
  float v144; // xmm4_4
  float v145; // xmm0_4
  __int64 v146; // rdx
  __int64 v147; // rcx
  unsigned int v148; // eax
  __int64 v149; // rax
  float *v150; // rax
  float v151; // xmm9_4
  float v152; // xmm6_4
  int v153; // xmm10_4
  float v154; // xmm8_4
  float v155; // xmm2_4
  float v156; // xmm3_4
  float v157; // xmm0_4
  float v158; // xmm2_4
  double v159; // xmm0_8
  __int64 v160; // rdx
  __int64 v161; // rcx
  unsigned int v162; // eax
  __int64 v163; // rax
  __int64 v164; // rax
  char v165; // si
  float v166; // xmm8_4
  float v167; // xmm0_4
  float v168; // xmm8_4
  __int64 v169; // xmm2_8
  int v170; // eax
  __int64 v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // xmm2_8
  int v174; // eax
  __int64 v175; // xmm2_8
  int v176; // eax
  __int64 v177; // rdx
  __int64 v178; // rcx
  int v179; // xmm0_4
  __int16 v180; // ax
  __int64 v181; // r8
  __int64 v182; // r9
  __int64 v183; // rdx
  __int64 v184; // rcx
  signed int v185; // esi
  signed int v186; // ecx
  __int64 v187; // rbx
  __int64 v188; // rdi
  _BYTE *v189; // rcx
  _QWORD *i; // rax
  _QWORD *v191; // rdx
  _QWORD *v192; // rax
  __int64 v193; // rbx
  _QWORD *v194; // rdx
  __int64 v195; // rcx
  _BYTE *v196; // rcx
  _QWORD *j; // rax
  __int64 v198; // rsi
  __int128 *v199; // rdx
  __int128 *v200; // rdx
  __int64 v201; // rcx
  unsigned __int8 v202; // al
  int v203; // eax
  char v204; // si
  __int128 *v205; // rdx
  __int128 *v206; // rdx
  __int64 v207; // rax
  __int64 v208; // r8
  __int64 v209; // r9
  __int64 v210; // rcx
  int v211; // eax
  int v212; // r12d
  __int64 v213; // rax
  __int64 v214; // r15
  float *v215; // rax
  __int64 v216; // rcx
  double v217; // xmm0_8
  float v218; // xmm6_4
  int *v219; // rcx
  int *v220; // rax
  __m128 v221; // xmm6
  float v222; // xmm0_4
  int *v223; // rcx
  int *v224; // rax
  __m128 v225; // xmm2
  __m128i v226; // xmm3
  float v227; // xmm0_4
  float v228; // xmm7_4
  float v229; // xmm7_4
  unsigned __int64 v230; // xmm1_8
  int v231; // eax
  __int64 v232; // rdx
  __int64 v233; // rcx
  __int64 v234; // r8
  unsigned __int64 v235; // [rsp+30h] [rbp-D0h] BYREF
  float v236; // [rsp+38h] [rbp-C8h]
  __int64 v237; // [rsp+40h] [rbp-C0h] BYREF
  float v238; // [rsp+48h] [rbp-B8h]
  __int64 v239; // [rsp+50h] [rbp-B0h] BYREF
  int v240; // [rsp+58h] [rbp-A8h]
  __int128 v241; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  __int128 v243; // [rsp+80h] [rbp-80h] BYREF
  __m128i v244; // [rsp+90h] [rbp-70h]
  __int128 v245; // [rsp+A0h] [rbp-60h]
  __int128 v246; // [rsp+B0h] [rbp-50h]
  __int128 v247; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v248; // [rsp+D0h] [rbp-30h]
  __int128 v249; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v250[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v251; // [rsp+100h] [rbp+0h]
  float v252[4]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v253; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v254[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v255[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v256[52]; // [rsp+150h] [rbp+50h] BYREF
  int v257; // [rsp+330h] [rbp+230h] BYREF
  _QWORD *v258; // [rsp+338h] [rbp+238h] BYREF
  int v259; // [rsp+340h] [rbp+240h] BYREF

  if ( !a1 )
    return;
  v2 = 0;
  v257 = 0;
  if ( !qword_1E5DD3EA8B8 )
    return;
  v241 = 0;
  *(_QWORD *)&v241 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v241, "misc_pathfinder_enable");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v249, &v241);
  v5 = *(_QWORD *)v3;
  v6 = *(_BYTE *)(*(_QWORD *)v3 + 48LL);
  v7 = si128.m128i_i64[1];
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v241;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v241 - 8);
      if ( (unsigned __int64)(v241 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        sub_1E5DCC20E30(v233, v232, v234);
      }
    }
    sub_1E5DD09C290(v8);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v241) = 0;
  if ( !v6 )
    return;
  if ( !byte_1E5DD76967B )
  {
    if ( byte_1E5DD7693EE && !byte_1E5DD769708 )
    {
      v9 = qword_1E5DD76B6A8;
      if ( byte_1E5DD76967E )
      {
        v10 = dword_1E5DD76B6B0;
        qword_1E5DD3D4A68 = qword_1E5DD76B6A8;
        dword_1E5DD3D4A70 = dword_1E5DD76B6B0;
      }
      else
      {
        *(_QWORD *)(a1 + 8) = qword_1E5DD76B6A8;
        *(_DWORD *)(a1 + 16) = dword_1E5DD76B6B0;
        v9 = qword_1E5DD76B6A8;
        v10 = dword_1E5DD76B6B0;
        qword_1E5DD3D4A74 = qword_1E5DD76B6A8;
        dword_1E5DD3D4A7C = dword_1E5DD76B6B0;
      }
      dword_1E5DD3CE994 = v10;
      qword_1E5DD3CE98C = v9;
      qword_1E5DD76B688 = v9;
      dword_1E5DD76B690 = v10;
    }
    return;
  }
  *(float *)&v11 = *(double *)(qword_1E5DD3EA8B8 + 16);
  if ( !byte_1E5DD76970A )
    goto LABEL_56;
  v5 = dword_1E5DD2FA908;
  if ( dword_1E5DD2FA908 < 0 )
    goto LABEL_56;
  v7 = qword_1E5DD76B590;
  if ( dword_1E5DD2FA908 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
    goto LABEL_56;
  v12 = qword_1E5DD76B590 + 416LL * dword_1E5DD2FA908;
  if ( !qword_1E5DD3EA8A8 || !qword_1E5DD3EA8A0 )
  {
    v14 = -1;
LABEL_24:
    v15 = 0;
    goto LABEL_25;
  }
  v13 = (*(__int64 (**)(void))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))();
  v14 = v13;
  if ( v13 < 0 || !qword_1E5DD3EA8A0 )
    goto LABEL_24;
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
          qword_1E5DD3EA8A0,
          (unsigned int)v13);
LABEL_25:
  v235 = 0;
  v236 = 0.0;
  if ( sub_1E5DCD92730(*(_DWORD *)(v12 + 400), (_QWORD *)(v12 + 368), (__int64)&v235, v14, *(_BYTE *)(v12 + 328))
    && *(_BYTE *)(v12 + 320) )
  {
    v16 = *(float *)(v12 + 316);
    if ( v16 <= 0.0 )
      v16 = 40.0;
    v17 = LODWORD(v236);
    v18 = v235;
    if ( byte_1E5DD76942D )
    {
      v19 = HIDWORD(v235);
      v20 = v235;
      v21 = (float)((float)(*(float *)&v235 - *(float *)&qword_1E5DD76B5E0)
                  * (float)(*(float *)&v235 - *(float *)&qword_1E5DD76B5E0))
          + (float)((float)(*((float *)&v235 + 1) - *((float *)&qword_1E5DD76B5E0 + 1))
                  * (float)(*((float *)&v235 + 1) - *((float *)&qword_1E5DD76B5E0 + 1)));
      if ( v21 < 0.0 )
        v22 = sub_1E5DD1695E0(v5);
      else
        *(float *)&v22 = fsqrt(v21);
      if ( *(float *)&v22 > v16 )
      {
        byte_1E5DD76942D = 0;
        LODWORD(qword_1E5DD76B6B8) = v20;
        HIDWORD(qword_1E5DD76B6B8) = v19;
        dword_1E5DD76B6C0 = v17;
        LODWORD(qword_1E5DD769BA0) = v20;
        HIDWORD(qword_1E5DD769BA0) = v19;
        dword_1E5DD769BA8 = v17;
        v23 = xmmword_1E5DD769BB0;
        if ( (_QWORD)xmmword_1E5DD769BB0 == *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
        {
          sub_1E5DCD4A740((__int64 *)&xmmword_1E5DD769BB0, (__int64)&v235);
        }
        else
        {
          *(_QWORD *)xmmword_1E5DD769BB0 = v18;
          *(_DWORD *)(v23 + 8) = v17;
        }
        goto LABEL_52;
      }
    }
    else
    {
      if ( v15 )
      {
        v24 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
        v25 = (float)((float)(*v24 - *(float *)&qword_1E5DD769BA0) * (float)(*v24 - *(float *)&qword_1E5DD769BA0))
            + (float)((float)(v24[1] - *((float *)&qword_1E5DD769BA0 + 1))
                    * (float)(v24[1] - *((float *)&qword_1E5DD769BA0 + 1)));
        if ( v25 < 0.0 )
        {
          v27 = sub_1E5DD1695E0(v5);
          v26 = *(float *)&v27;
        }
        else
        {
          v26 = fsqrt(v25);
        }
      }
      else
      {
        v26 = 99999.0;
      }
      v28 = HIDWORD(v235);
      v29 = v235;
      v30 = (float)((float)(*(float *)&v235 - *(float *)&qword_1E5DD76B6B8)
                  * (float)(*(float *)&v235 - *(float *)&qword_1E5DD76B6B8))
          + (float)((float)(*((float *)&v235 + 1) - *((float *)&qword_1E5DD76B6B8 + 1))
                  * (float)(*((float *)&v235 + 1) - *((float *)&qword_1E5DD76B6B8 + 1)));
      if ( v30 < 0.0 )
        v31 = sub_1E5DD1695E0(v5);
      else
        *(float *)&v31 = fsqrt(v30);
      if ( *(float *)&dword_1E5DD769C94 < v26 || *(float *)&v31 > v16 )
      {
        LODWORD(qword_1E5DD769BA0) = v29;
        HIDWORD(qword_1E5DD769BA0) = v28;
        dword_1E5DD769BA8 = v17;
        v32 = xmmword_1E5DD769BB0;
        if ( (_QWORD)xmmword_1E5DD769BB0 == *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
        {
          sub_1E5DCD4A740((__int64 *)&xmmword_1E5DD769BB0, (__int64)&v235);
        }
        else
        {
          *(_QWORD *)xmmword_1E5DD769BB0 = v18;
          *(_DWORD *)(v32 + 8) = v17;
        }
        if ( *(float *)&v31 > v16 )
        {
          LODWORD(qword_1E5DD76B6B8) = v29;
          HIDWORD(qword_1E5DD76B6B8) = v28;
          dword_1E5DD76B6C0 = v17;
LABEL_52:
          LOBYTE(word_1E5DD769B5C) = 0;
          if ( *((_QWORD *)&xmmword_1E5DD769BC0 + 1) != (_QWORD)xmmword_1E5DD769BD0 )
            *(_QWORD *)&xmmword_1E5DD769BD0 = *((_QWORD *)&xmmword_1E5DD769BC0 + 1);
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                  qword_1E5DD3EA8A0,
                  v14);
          sub_1E5DCDA4D20(v33);
        }
      }
    }
    qword_1E5DD76B720 = v18;
    dword_1E5DD76B728 = v17;
  }
LABEL_56:
  if ( *(float *)&dword_1E5DD76B5CC > 0.0 && *(float *)&v11 >= *(float *)&dword_1E5DD76B5CC )
  {
    dword_1E5DD76B5CC = 0;
    v5 = (unsigned int)dword_1E5DD2FA7F4;
    if ( dword_1E5DD2FA7F4 >= 0
      && dword_1E5DD2FA7F4 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
    {
      byte_1E5DD76942B = 1;
      dword_1E5DD76A2F8 = dword_1E5DD2FA7F4;
      sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA7F4, v7);
    }
  }
  if ( byte_1E5DD76942E && *(float *)&dword_1E5DD76B178 > 0.0 && *(float *)&v11 >= *(float *)&dword_1E5DD76B178 )
  {
    dword_1E5DD76B178 = 0;
    byte_1E5DD76942E = 0;
    sub_1E5DCD92AB0();
    sub_1E5DCD92C60(v35, v34);
  }
  if ( byte_1E5DD769709 )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v36);
        v38 = v37;
        if ( v37 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v37 + 1048LL))(v37) )
          {
            v39 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 72LL))(v38);
            v41 = (float)((float)((float)(*v39 - *(float *)&qword_1E5DD76B6D8)
                                * (float)(*v39 - *(float *)&qword_1E5DD76B6D8))
                        + (float)((float)(v39[1] - *((float *)&qword_1E5DD76B6D8 + 1))
                                * (float)(v39[1] - *((float *)&qword_1E5DD76B6D8 + 1))))
                + (float)((float)(v39[2] - *(float *)&dword_1E5DD76B6E0) * (float)(v39[2] - *(float *)&dword_1E5DD76B6E0));
            if ( v41 < 0.0 )
              v42 = sub_1E5DD1695E0(v40);
            else
              *(float *)&v42 = fsqrt(v41);
            if ( *(float *)&dword_1E5DD76B648 < *(float *)&v42 )
            {
              v5 = (unsigned int)dword_1E5DD2FA774;
              if ( dword_1E5DD2FA774 >= 0
                && dword_1E5DD2FA774 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                  && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
                {
                  return;
                }
                dword_1E5DD2FABA0 = v11;
                byte_1E5DD769709 = 0;
                goto LABEL_90;
              }
            }
            else
            {
              dword_1E5DD2FABA0 = -1082130432;
              byte_1E5DD769709 = 0;
              v5 = (unsigned int)dword_1E5DD2FA778;
              if ( dword_1E5DD2FA778 >= 0
                && dword_1E5DD2FA778 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                byte_1E5DD76942B = 1;
                dword_1E5DD76A2F8 = dword_1E5DD2FA778;
                sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA778, v7);
              }
            }
          }
        }
      }
    }
  }
  v43 = 100;
  if ( byte_1E5DD43C64E )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v44 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v45 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v44);
        v46 = v45;
        if ( v45 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v45 + 1048LL))(v45) )
          {
            v47 = sub_1E5DCC073D0(v46);
            v48 = 100;
            if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v46 + 880LL))(v46) <= 0
              || (v48 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 880LL))(v46), v48 > 0) )
            {
              v49 = (float)((float)v47 * 100.0) / (float)v48;
            }
            else
            {
              v49 = 0.0;
            }
            if ( *(float *)&dword_1E5DD76B6D4 <= v49 )
            {
              v5 = (unsigned int)dword_1E5DD2FA780;
              if ( dword_1E5DD2FA780 >= 0
                && dword_1E5DD2FA780 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                  && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
                {
                  return;
                }
                dword_1E5DD2FABA0 = v11;
                byte_1E5DD43C64E = 0;
                goto LABEL_90;
              }
            }
            else
            {
              dword_1E5DD2FABA0 = -1082130432;
              byte_1E5DD43C64E = 0;
              v5 = (unsigned int)dword_1E5DD2FA7F8;
              if ( dword_1E5DD2FA7F8 >= 0
                && dword_1E5DD2FA7F8 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                byte_1E5DD76942B = 1;
                dword_1E5DD76A2F8 = dword_1E5DD2FA7F8;
                sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA7F8, v7);
              }
            }
          }
        }
      }
    }
  }
  if ( byte_1E5DD769428 )
  {
    if ( *(float *)&dword_1E5DD2FA7C8 < (float)(fabs(sub_1E5DCC05C10())
                                              + fabs(*(float *)&qword_1E5DD3D4A74 - *(float *)&qword_1E5DD76B5F0)) )
    {
      v5 = (unsigned int)dword_1E5DD2FA9A0;
      if ( dword_1E5DD2FA9A0 >= 0
        && dword_1E5DD2FA9A0 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
      {
        if ( *(float *)&dword_1E5DD2FABA0 >= 0.0 && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
          return;
        dword_1E5DD2FABA0 = v11;
        byte_1E5DD769428 = 0;
        goto LABEL_90;
      }
    }
    else
    {
      dword_1E5DD2FABA0 = -1082130432;
      byte_1E5DD769428 = 0;
      v5 = (unsigned int)dword_1E5DD2FA960;
      if ( dword_1E5DD2FA960 >= 0
        && dword_1E5DD2FA960 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
      {
        byte_1E5DD76942B = 1;
        dword_1E5DD76A2F8 = dword_1E5DD2FA960;
        sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA960, v7);
      }
    }
  }
  if ( byte_1E5DD76967A )
  {
    if ( (*(_DWORD *)(a1 + 32) & dword_1E5DD76B644) != 0 )
    {
      dword_1E5DD2FABA0 = -1082130432;
      byte_1E5DD76967A = 0;
      v5 = (unsigned int)dword_1E5DD2FA994;
      if ( dword_1E5DD2FA994 >= 0
        && dword_1E5DD2FA994 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
      {
        byte_1E5DD76942B = 1;
        dword_1E5DD76A2F8 = dword_1E5DD2FA994;
        sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA994, v7);
      }
    }
    else
    {
      v5 = (unsigned int)dword_1E5DD2FA988;
      if ( dword_1E5DD2FA988 >= 0
        && dword_1E5DD2FA988 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
      {
        if ( *(float *)&dword_1E5DD2FABA0 >= 0.0 && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
          return;
        dword_1E5DD2FABA0 = v11;
        byte_1E5DD76967A = 0;
        goto LABEL_90;
      }
    }
  }
  if ( byte_1E5DD76967D )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v50 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v50);
        v52 = v51;
        if ( v51 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v51 + 1048LL))(v51) )
          {
            v53 = sub_1E5DCC073D0(v52);
            if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v52 + 880LL))(v52) <= 0
              || (v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v52 + 880LL))(v52), v43 > 0) )
            {
              v54 = (float)((float)v53 * 100.0) / (float)v43;
            }
            else
            {
              v54 = 0.0;
            }
            if ( v54 < *(float *)&dword_1E5DD2FA790 )
            {
              v5 = (unsigned int)dword_1E5DD2FA99C;
              if ( dword_1E5DD2FA99C >= 0
                && dword_1E5DD2FA99C < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                  && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
                {
                  return;
                }
                dword_1E5DD2FABA0 = v11;
                byte_1E5DD76967D = 0;
                goto LABEL_90;
              }
            }
            else
            {
              dword_1E5DD2FABA0 = -1082130432;
              byte_1E5DD76967D = 0;
              v5 = (unsigned int)dword_1E5DD2FA784;
              if ( dword_1E5DD2FA784 >= 0
                && dword_1E5DD2FA784 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                byte_1E5DD76942B = 1;
                dword_1E5DD76A2F8 = dword_1E5DD2FA784;
                sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA784, v7);
              }
            }
          }
        }
      }
    }
  }
  if ( byte_1E5DD7693EF )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v55 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v56 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v55);
        if ( v56 )
        {
          if ( (sub_1E5DCC07430(v56) & 1) != 0 )
          {
            dword_1E5DD2FABA0 = -1082130432;
            byte_1E5DD7693EF = 0;
            v5 = (unsigned int)dword_1E5DD2FA90C;
            if ( dword_1E5DD2FA90C >= 0
              && dword_1E5DD2FA90C < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              byte_1E5DD76942B = 1;
              dword_1E5DD76A2F8 = dword_1E5DD2FA90C;
              sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA90C, v7);
            }
          }
          else
          {
            v5 = (unsigned int)dword_1E5DD2FA8FC;
            if ( dword_1E5DD2FA8FC >= 0
              && dword_1E5DD2FA8FC < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
              {
                return;
              }
              dword_1E5DD2FABA0 = v11;
              byte_1E5DD7693EF = 0;
              goto LABEL_90;
            }
          }
        }
      }
    }
  }
  if ( byte_1E5DD769429 )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v57 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v58 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v57);
        if ( v58 )
        {
          if ( (sub_1E5DCC07430(v58) & 1) != 0 )
          {
            v5 = (unsigned int)dword_1E5DD2FA7FC;
            if ( dword_1E5DD2FA7FC >= 0
              && dword_1E5DD2FA7FC < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
              {
                return;
              }
              dword_1E5DD2FABA0 = v11;
              byte_1E5DD769429 = 0;
              goto LABEL_90;
            }
          }
          else
          {
            dword_1E5DD2FABA0 = -1082130432;
            byte_1E5DD769429 = 0;
            v5 = (unsigned int)dword_1E5DD2FA9AC;
            if ( dword_1E5DD2FA9AC >= 0
              && dword_1E5DD2FA9AC < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              byte_1E5DD76942B = 1;
              dword_1E5DD76A2F8 = dword_1E5DD2FA9AC;
              sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA9AC, v7);
            }
          }
        }
      }
    }
  }
  if ( byte_1E5DD43C64F )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v59);
        if ( v60 )
        {
          v61 = (float *)sub_1E5DCC2F990(v60, (__int64)v252);
          v63 = (float)(v61[1] * v61[1]) + (float)(*v61 * *v61);
          if ( v63 < 0.0 )
            v64 = sub_1E5DD1695E0(v62);
          else
            *(float *)&v64 = fsqrt(v63);
          if ( *(float *)&dword_1E5DD2FA794 <= *(float *)&v64 )
          {
            v5 = (unsigned int)dword_1E5DD2FA798;
            if ( dword_1E5DD2FA798 >= 0
              && dword_1E5DD2FA798 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              if ( *(float *)&dword_1E5DD2FABA0 >= 0.0
                && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
              {
                return;
              }
              dword_1E5DD2FABA0 = v11;
              byte_1E5DD43C64F = 0;
              goto LABEL_90;
            }
          }
          else
          {
            dword_1E5DD2FABA0 = -1082130432;
            byte_1E5DD43C64F = 0;
            v5 = (unsigned int)dword_1E5DD2FA904;
            if ( dword_1E5DD2FA904 >= 0
              && dword_1E5DD2FA904 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
            {
              byte_1E5DD76942B = 1;
              dword_1E5DD76A2F8 = dword_1E5DD2FA904;
              sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA904, v7);
            }
          }
        }
      }
    }
  }
  if ( byte_1E5DD769678 )
  {
    if ( !byte_1E5DD7693EA )
      return;
    v65 = &qword_1E5DD2FA968;
    v66 = *((_QWORD *)&xmmword_1E5DD2FA978 + 1);
    v67 = qword_1E5DD2FA968;
    if ( !(_QWORD)xmmword_1E5DD2FA978 )
      goto LABEL_192;
    v7 = (__int64)&qword_1E5DD2FA8D8;
    if ( *((_QWORD *)&xmmword_1E5DD2FA8E8 + 1) > 0xFu )
      v7 = qword_1E5DD2FA8D8;
    v5 = (__int64)&qword_1E5DD2FA968;
    if ( *((_QWORD *)&xmmword_1E5DD2FA978 + 1) > 0xFu )
      v5 = qword_1E5DD2FA968;
    if ( (_QWORD)xmmword_1E5DD2FA978 != (_QWORD)xmmword_1E5DD2FA8E8
      || (unsigned int)sub_1E5DD16BBF0(v5, v7, xmmword_1E5DD2FA978, v4) )
    {
      v68 = 0;
    }
    else
    {
LABEL_192:
      v68 = 1;
    }
    byte_1E5DD7693EA = 0;
    *(_QWORD *)&xmmword_1E5DD2FA978 = 0;
    if ( v66 > 0xF )
      v65 = (__int64 *)v67;
    *(_BYTE *)v65 = 0;
    byte_1E5DD769678 = 0;
    if ( v68 )
    {
      v69 = qword_1E5DD76B598;
      v70 = (unsigned int)dword_1E5DD2FA964;
      if ( dword_1E5DD2FA964 < 0
        || dword_1E5DD2FA964 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
      {
        if ( dword_1E5DD2FA788 < 0
          || (v69 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5), dword_1E5DD2FA788 >= (int)v69) )
        {
          sub_1E5DCD92AB0();
        }
        else
        {
          dword_1E5DD76A2F8 = dword_1E5DD2FA788;
        }
      }
      else
      {
        byte_1E5DD76942B = 1;
        dword_1E5DD76A2F8 = dword_1E5DD2FA964;
      }
      sub_1E5DCD92C60(v69, v70);
    }
  }
  if ( !byte_1E5DD7693EB )
    goto LABEL_262;
  v7 = (unsigned int)dword_1E5DD2FA7CC;
  if ( dword_1E5DD2FA7CC < 0 )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v84 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0);
      v85 = &qword_1E5DD76B5B0;
      v86 = &qword_1E5DD76B5B0;
      if ( *(float *)&qword_1E5DD76B5B0 > *(float *)&qword_1E5DD76B698 )
        v86 = &qword_1E5DD76B698;
      v87 = *(float *)v86;
      if ( *(float *)&qword_1E5DD76B698 > *(float *)&qword_1E5DD76B5B0 )
        v85 = &qword_1E5DD76B698;
      v88 = *(float *)v85;
      v89 = (float *)&qword_1E5DD76B5B0 + 1;
      v90 = (float *)&qword_1E5DD76B5B0 + 1;
      if ( *((float *)&qword_1E5DD76B5B0 + 1) > *((float *)&qword_1E5DD76B698 + 1) )
        v90 = (float *)&qword_1E5DD76B698 + 1;
      v91 = *v90;
      if ( *((float *)&qword_1E5DD76B698 + 1) > *((float *)&qword_1E5DD76B5B0 + 1) )
        v89 = (float *)&qword_1E5DD76B698 + 1;
      v92 = *v89;
      v7 = (__int64)&dword_1E5DD76B5B8;
      v93 = &dword_1E5DD76B5B8;
      if ( *(float *)&dword_1E5DD76B5B8 > *(float *)&dword_1E5DD76B6A0 )
        v93 = &dword_1E5DD76B6A0;
      v94 = *(float *)v93;
      if ( *(float *)&dword_1E5DD76B6A0 > *(float *)&dword_1E5DD76B5B8 )
        v7 = (__int64)&dword_1E5DD76B6A0;
      v95 = *(float *)v7;
      v96 = 0;
      v97 = v84 + 1;
      if ( v97 >= 0 )
      {
        do
        {
          v98 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                  qword_1E5DD3EA8A0,
                  v96);
          v99 = v98;
          if ( v98 )
          {
            v100 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v98 + 32LL))(v98);
            if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v100 + 64LL))(v100) )
            {
              v101 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 72LL))(v99);
              v102 = *(_QWORD *)v101;
              v239 = v102;
              if ( *(float *)&v102 >= v87
                && v88 >= *(float *)&v102
                && *((float *)&v239 + 1) >= v91
                && v92 >= *((float *)&v239 + 1) )
              {
                v103 = *(float *)(v101 + 8);
                if ( v103 >= v94 && v95 >= v103 && sub_1E5DCD925B0(v99, &qword_1E5DD2FA7D0) )
                  goto LABEL_227;
              }
            }
          }
        }
        while ( (int)++v96 <= v97 );
      }
    }
LABEL_252:
    v83 = 0;
    goto LABEL_253;
  }
  if ( !qword_1E5DD3EA8A0 )
    goto LABEL_252;
  v71 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0);
  v72 = v71;
  if ( !v71 )
    goto LABEL_252;
  v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 32LL))(v71);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v73 + 64LL))(v73) )
    goto LABEL_252;
  v74 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 72LL))(v72);
  v75 = *(_QWORD *)v74;
  v76 = *(float *)(v74 + 8);
  v77 = (float *)&qword_1E5DD76B5B0 + 1;
  v78 = (float *)&qword_1E5DD76B5B0 + 1;
  if ( *((float *)&qword_1E5DD76B698 + 1) > *((float *)&qword_1E5DD76B5B0 + 1) )
    v78 = (float *)&qword_1E5DD76B698 + 1;
  v79 = *v78;
  v7 = (__int64)&dword_1E5DD76B5B8;
  v80 = &dword_1E5DD76B5B8;
  if ( *(float *)&dword_1E5DD76B5B8 > *(float *)&dword_1E5DD76B6A0 )
    v80 = &dword_1E5DD76B6A0;
  v81 = &qword_1E5DD76B5B0;
  v82 = &qword_1E5DD76B5B0;
  if ( *(float *)&qword_1E5DD76B5B0 > *(float *)&qword_1E5DD76B698 )
    v82 = &qword_1E5DD76B698;
  v239 = v75;
  if ( *(float *)&v75 < *(float *)v82 )
    goto LABEL_252;
  if ( *(float *)&qword_1E5DD76B698 > *(float *)&qword_1E5DD76B5B0 )
    v81 = &qword_1E5DD76B698;
  if ( *(float *)v81 < *(float *)&v75 )
    goto LABEL_252;
  if ( *((float *)&qword_1E5DD76B5B0 + 1) > *((float *)&qword_1E5DD76B698 + 1) )
    v77 = (float *)&qword_1E5DD76B698 + 1;
  if ( *((float *)&v239 + 1) < *v77 || v79 < *((float *)&v239 + 1) || v76 < *(float *)v80 )
    goto LABEL_252;
  if ( *(float *)&dword_1E5DD76B6A0 > *(float *)&dword_1E5DD76B5B8 )
    v7 = (__int64)&dword_1E5DD76B6A0;
  if ( *(float *)v7 < v76 )
    goto LABEL_252;
LABEL_227:
  v83 = 1;
LABEL_253:
  if ( v83 )
  {
    v5 = (unsigned int)dword_1E5DD2FA7F0;
    if ( dword_1E5DD2FA7F0 < 0
      || dword_1E5DD2FA7F0 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
    {
      byte_1E5DD7693EB = 0;
      sub_1E5DCD92AB0();
LABEL_261:
      sub_1E5DCD92C60(v5, v7);
      goto LABEL_262;
    }
    byte_1E5DD76942B = 1;
LABEL_260:
    byte_1E5DD7693EB = 0;
    dword_1E5DD76A2F8 = v5;
    goto LABEL_261;
  }
  v5 = (unsigned int)dword_1E5DD2FA7A4;
  if ( dword_1E5DD2FA7A4 >= 0 && dword_1E5DD2FA7A4 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
    goto LABEL_260;
LABEL_262:
  if ( !byte_1E5DD7693E9 )
    goto LABEL_293;
  if ( !qword_1E5DD3EA8A0 )
    goto LABEL_293;
  v5 = qword_1E5DD3EA8A8;
  if ( !qword_1E5DD3EA8A8 )
    goto LABEL_293;
  v104 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v105 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v104);
  v106 = v105;
  if ( !v105 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v105 + 1048LL))(v105) )
    goto LABEL_293;
  v107 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v106 + 72LL))(v106);
  v235 = *(_QWORD *)v107;
  v108 = *(float *)(v107 + 8);
  v236 = v108;
  if ( dword_1E5DD2FA78C < 0 )
  {
    v113 = *(float *)&dword_1E5DD2FA7A0;
    if ( qword_1E5DD3EA8A0
      && (v114 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0) + 1,
          v115 = 0,
          v114 >= 0) )
    {
      v116 = v236;
      v117 = *((float *)&v235 + 1);
      v118 = *(float *)&v235;
      while ( 1 )
      {
        v119 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                 qword_1E5DD3EA8A0,
                 v115);
        v120 = v119;
        if ( v119 )
        {
          v121 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v119 + 32LL))(v119);
          if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v121 + 64LL))(v121) )
          {
            v122 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v120 + 72LL))(v120);
            v124 = (float)((float)((float)(v122[1] - v117) * (float)(v122[1] - v117))
                         + (float)((float)(*v122 - v118) * (float)(*v122 - v118)))
                 + (float)((float)(v122[2] - v116) * (float)(v122[2] - v116));
            if ( v124 < 0.0 )
              v125 = sub_1E5DD1695E0(v123);
            else
              *(float *)&v125 = fsqrt(v124);
            if ( v113 >= *(float *)&v125 && sub_1E5DCD925B0(v120, &qword_1E5DD2FA7A8) )
              break;
          }
        }
        if ( (int)++v115 > v114 )
          goto LABEL_288;
      }
      v112 = 1;
    }
    else
    {
LABEL_288:
      v112 = 0;
    }
  }
  else
  {
    v237 = 0;
    v238 = 0.0;
    v243 = 0;
    v244 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v243) = 0;
    v257 = 1;
    v112 = false;
    if ( sub_1E5DCD92730(dword_1E5DD2FA78C, &v243, (__int64)&v237, -1, 0) )
    {
      v110 = (float)((float)((float)(*(float *)&v235 - *(float *)&v237) * (float)(*(float *)&v235 - *(float *)&v237))
                   + (float)((float)(*((float *)&v235 + 1) - *((float *)&v237 + 1))
                           * (float)(*((float *)&v235 + 1) - *((float *)&v237 + 1))))
           + (float)((float)(v108 - v238) * (float)(v108 - v238));
      if ( v110 < 0.0 )
        v111 = sub_1E5DD1695E0(v109);
      else
        *(float *)&v111 = fsqrt(v110);
      if ( *(float *)&dword_1E5DD2FA7A0 >= *(float *)&v111 )
        v112 = true;
    }
    v2 = 0;
    if ( v244.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v243, (void *)v243, v244.m128i_i64[1]);
  }
  if ( !v112 )
  {
    v5 = (unsigned int)dword_1E5DD2FA9A4;
    if ( dword_1E5DD2FA9A4 < 0
      || dword_1E5DD2FA9A4 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
    {
      goto LABEL_293;
    }
    if ( *(float *)&dword_1E5DD2FABA0 >= 0.0 && (float)(*(float *)&v11 - *(float *)&dword_1E5DD2FABA0) < 0.050000001 )
      return;
    dword_1E5DD2FABA0 = v11;
    byte_1E5DD7693E9 = 0;
LABEL_90:
    dword_1E5DD76A2F8 = v5;
    sub_1E5DCD92C60(v5, v7);
    return;
  }
  dword_1E5DD2FABA0 = -1082130432;
  byte_1E5DD7693E9 = 0;
  v5 = (unsigned int)dword_1E5DD2FA900;
  if ( dword_1E5DD2FA900 >= 0 && dword_1E5DD2FA900 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
  {
    byte_1E5DD76942B = 1;
    dword_1E5DD76A2F8 = dword_1E5DD2FA900;
    sub_1E5DCD92C60((unsigned int)dword_1E5DD2FA900, v7);
  }
LABEL_293:
  if ( byte_1E5DD7693ED )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v126 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v127 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                 qword_1E5DD3EA8A0,
                 v126);
        if ( v127 )
        {
          v128 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v127 + 72LL))(v127);
          v129 = *(_QWORD *)v128;
          v130 = fmaxf(*(float *)&qword_1E5DD76B6C8, *(float *)&qword_1E5DD76B730);
          v131 = fminf(*((float *)&qword_1E5DD76B6C8 + 1), *((float *)&qword_1E5DD76B730 + 1));
          v132 = fmaxf(*((float *)&qword_1E5DD76B6C8 + 1), *((float *)&qword_1E5DD76B730 + 1));
          v133 = fminf(*(float *)&dword_1E5DD76B6D0, *(float *)&dword_1E5DD76B738);
          v134 = fmaxf(*(float *)&dword_1E5DD76B6D0, *(float *)&dword_1E5DD76B738);
          v239 = v129;
          if ( *(float *)&v129 >= fminf(*(float *)&qword_1E5DD76B6C8, *(float *)&qword_1E5DD76B730)
            && v130 >= *(float *)&v129
            && *((float *)&v239 + 1) >= v131
            && v132 >= *((float *)&v239 + 1) )
          {
            v135 = *(float *)(v128 + 8);
            if ( v135 >= v133 && v134 >= v135 )
            {
              dword_1E5DD2FABA0 = -1082130432;
              byte_1E5DD76942B = 1;
              byte_1E5DD7693ED = 0;
              v5 = (unsigned int)dword_1E5DD76B5A8;
              if ( dword_1E5DD76B5A8 < 0
                || dword_1E5DD76B5A8 >= (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
              {
                return;
              }
              goto LABEL_90;
            }
          }
          v5 = (unsigned int)dword_1E5DD2FA998;
          if ( dword_1E5DD2FA998 >= 0
            && dword_1E5DD2FA998 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
          {
            byte_1E5DD7693ED = 0;
            goto LABEL_90;
          }
        }
      }
    }
  }
  if ( byte_1E5DD76967F )
  {
    if ( qword_1E5DD3EA8A0 )
    {
      v5 = qword_1E5DD3EA8A8;
      if ( qword_1E5DD3EA8A8 )
      {
        v136 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v137 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                 qword_1E5DD3EA8A0,
                 v136);
        if ( v137 )
        {
          v138 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v137 + 72LL))(v137);
          v139 = *(_QWORD *)v138;
          v140 = fmaxf(*(float *)&qword_1E5DD76B6E8, *(float *)&qword_1E5DD76B638);
          v141 = fminf(*((float *)&qword_1E5DD76B6E8 + 1), *((float *)&qword_1E5DD76B638 + 1));
          v142 = fmaxf(*((float *)&qword_1E5DD76B6E8 + 1), *((float *)&qword_1E5DD76B638 + 1));
          v143 = fminf(*(float *)&dword_1E5DD76B6F0, *(float *)&dword_1E5DD76B640);
          v144 = fmaxf(*(float *)&dword_1E5DD76B6F0, *(float *)&dword_1E5DD76B640);
          v239 = v139;
          if ( *(float *)&v139 >= fminf(*(float *)&qword_1E5DD76B6E8, *(float *)&qword_1E5DD76B638)
            && v140 >= *(float *)&v139
            && *((float *)&v239 + 1) >= v141
            && v142 >= *((float *)&v239 + 1) )
          {
            v145 = *(float *)(v138 + 8);
            if ( v145 >= v143 && v144 >= v145 )
            {
              byte_1E5DD76967F = 0;
              if ( !sub_1E5DCD92AB0() )
                return;
              sub_1E5DCD92C60(v147, v146);
            }
          }
        }
      }
    }
  }
  if ( !byte_1E5DD76942C )
    goto LABEL_519;
  if ( qword_1E5DD3EA8A0 )
  {
    v5 = qword_1E5DD3EA8A8;
    if ( qword_1E5DD3EA8A8 )
    {
      v148 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v149 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v148);
      if ( v149 )
      {
        v150 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v149 + 72LL))(v149);
        v151 = v150[2];
        v152 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v150, (__m128)*(unsigned __int64 *)v150, 85).m128_f32[0];
        v239 = *(_QWORD *)v150;
        v153 = v239;
        v154 = *(float *)&dword_1E5DD769DE8;
        if ( *(float *)&dword_1E5DD769DE8 == 0.0 )
        {
          v155 = *(float *)&v239;
          LODWORD(qword_1E5DD76B628) = v239;
          v156 = v152;
          *((float *)&qword_1E5DD76B628 + 1) = v152;
          v157 = v151;
          dword_1E5DD76B630 = LODWORD(v151);
          v154 = *(float *)&v11;
          dword_1E5DD769DE8 = v11;
        }
        else
        {
          v157 = *(float *)&dword_1E5DD76B630;
          v156 = *((float *)&qword_1E5DD76B628 + 1);
          v155 = *(float *)&qword_1E5DD76B628;
        }
        v158 = (float)((float)((float)(v152 - v156) * (float)(v152 - v156))
                     + (float)((float)(*(float *)&v239 - v155) * (float)(*(float *)&v239 - v155)))
             + (float)((float)(v151 - v157) * (float)(v151 - v157));
        if ( v158 < 0.0 )
          v159 = sub_1E5DD1695E0(v5);
        else
          *(float *)&v159 = fsqrt(v158);
        if ( *(float *)&v159 <= 15.0 )
        {
          if ( (float)(*(float *)&v11 - v154) >= (float)(*(float *)&dword_1E5DD2FA8F8 / 1000.0) )
          {
            byte_1E5DD76942C = 0;
            dword_1E5DD769DE8 = 0;
            if ( !sub_1E5DCD92AB0() )
              return;
            sub_1E5DCD92C60(v161, v160);
          }
        }
        else
        {
          LODWORD(qword_1E5DD76B628) = v153;
          *((float *)&qword_1E5DD76B628 + 1) = v152;
          dword_1E5DD76B630 = LODWORD(v151);
          dword_1E5DD769DE8 = v11;
        }
      }
    }
  }
  if ( !byte_1E5DD76942C )
  {
LABEL_519:
    if ( byte_1E5DD76967B )
    {
      if ( qword_1E5DD3EA8A0 )
      {
        v5 = qword_1E5DD3EA8A8;
        if ( qword_1E5DD3EA8A8 )
        {
          v162 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
          v163 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                   qword_1E5DD3EA8A0,
                   v162);
          if ( v163 )
          {
            v164 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v163 + 72LL))(v163);
            qword_1E5DD76B628 = *(_QWORD *)v164;
            dword_1E5DD76B630 = *(_DWORD *)(v164 + 8);
          }
          dword_1E5DD769DE8 = v11;
        }
      }
    }
  }
  if ( *(float *)&dword_1E5DD76B5AC > 0.0 )
  {
    if ( *(float *)&dword_1E5DD76B5AC > *(float *)&v11 )
      return;
    dword_1E5DD76B5AC = 0;
    sub_1E5DCD92C60(v5, v7);
  }
  v165 = byte_1E5DD769708;
  if ( byte_1E5DD769708 )
  {
    v166 = *(float *)qword_1E5DD3EA8B8;
    if ( *(float *)qword_1E5DD3EA8B8 <= 0.0 )
      v166 = *(float *)&v11;
    if ( byte_1E5DD76942F )
    {
      v167 = *(float *)&dword_1E5DD769A78;
    }
    else
    {
      qword_1E5DD76B760 = *(_QWORD *)(a1 + 8);
      dword_1E5DD76B768 = *(_DWORD *)(a1 + 16);
      v167 = v166;
      dword_1E5DD769A78 = LODWORD(v166);
      byte_1E5DD76942F = 1;
    }
    v168 = (float)(v166 - v167) / *(float *)&dword_1E5DD2FA990;
    if ( v168 < 1.0 )
    {
      *(float *)&v235 = (float)((float)(*(float *)&qword_1E5DD76B5C0 - *(float *)&qword_1E5DD76B760) * v168)
                      + *(float *)&qword_1E5DD76B760;
      *((float *)&v235 + 1) = (float)(sub_1E5DCC05C10() * v168) + *((float *)&qword_1E5DD76B760 + 1);
      v236 = (float)((float)(*(float *)&dword_1E5DD76B5C8 - *(float *)&dword_1E5DD76B768) * v168)
           + *(float *)&dword_1E5DD76B768;
      sub_1E5DCC05C50((__int64)&v235);
      v173 = v235;
      v174 = LODWORD(v236);
      if ( byte_1E5DD76967E )
      {
        qword_1E5DD3D4A68 = v235;
        dword_1E5DD3D4A70 = LODWORD(v236);
      }
      else
      {
        *(_QWORD *)(a1 + 8) = v235;
        *(_DWORD *)(a1 + 16) = v174;
        qword_1E5DD3D4A74 = v235;
        dword_1E5DD3D4A7C = v174;
      }
      dword_1E5DD3CE994 = v174;
      qword_1E5DD3CE98C = v173;
      qword_1E5DD76B688 = v173;
      dword_1E5DD76B690 = v174;
    }
    else
    {
      if ( byte_1E5DD76967E )
      {
        v169 = qword_1E5DD76B5C0;
        v170 = dword_1E5DD76B5C8;
        qword_1E5DD3D4A68 = qword_1E5DD76B5C0;
        dword_1E5DD3D4A70 = dword_1E5DD76B5C8;
      }
      else
      {
        *(_QWORD *)(a1 + 8) = qword_1E5DD76B5C0;
        *(_DWORD *)(a1 + 16) = dword_1E5DD76B5C8;
        v169 = qword_1E5DD76B5C0;
        v170 = dword_1E5DD76B5C8;
        qword_1E5DD3D4A74 = qword_1E5DD76B5C0;
        dword_1E5DD3D4A7C = dword_1E5DD76B5C8;
      }
      dword_1E5DD3CE994 = v170;
      qword_1E5DD3CE98C = v169;
      qword_1E5DD76B688 = v169;
      dword_1E5DD76B690 = v170;
      byte_1E5DD769708 = 0;
      byte_1E5DD76942F = 0;
      if ( !sub_1E5DCD92AB0() )
        return;
      sub_1E5DCD92C60(v172, v171);
      v165 = byte_1E5DD769708;
    }
  }
  if ( byte_1E5DD7693EE && !v165 )
  {
    if ( byte_1E5DD76967E )
    {
      v175 = qword_1E5DD76B6A8;
      v176 = dword_1E5DD76B6B0;
      qword_1E5DD3D4A68 = qword_1E5DD76B6A8;
      dword_1E5DD3D4A70 = dword_1E5DD76B6B0;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = qword_1E5DD76B6A8;
      *(_DWORD *)(a1 + 16) = dword_1E5DD76B6B0;
      v175 = qword_1E5DD76B6A8;
      v176 = dword_1E5DD76B6B0;
      qword_1E5DD3D4A74 = qword_1E5DD76B6A8;
      dword_1E5DD3D4A7C = dword_1E5DD76B6B0;
    }
    dword_1E5DD3CE994 = v176;
    qword_1E5DD3CE98C = v175;
    qword_1E5DD76B688 = v175;
    dword_1E5DD76B690 = v176;
    if ( byte_1E5DD76967C )
    {
      byte_1E5DD76967C = 0;
      byte_1E5DD7693EE = 0;
      if ( sub_1E5DCD92AB0() )
        sub_1E5DCD92C60(v178, v177);
    }
  }
  if ( byte_1E5DD7693EC )
  {
    *(_DWORD *)(a1 + 32) |= dword_1E5DD76B6F4;
    byte_1E5DD7693EC = 0;
  }
  else
  {
    if ( *(float *)&dword_1E5DD76B5D8 > 0.0 && *(float *)&dword_1E5DD76B5D8 > *(float *)&v11 )
    {
      *(_DWORD *)(a1 + 32) |= dword_1E5DD76B6F4;
      goto LABEL_383;
    }
    dword_1E5DD76B5D8 = 0;
  }
  dword_1E5DD76B6F4 = 0;
LABEL_383:
  v179 = dword_1E5DD76B5BC;
  if ( *(float *)&dword_1E5DD76B6B4 != 0.0 || *(float *)&dword_1E5DD76B5BC != 0.0 )
  {
    *(_DWORD *)(a1 + 20) = dword_1E5DD76B6B4;
    *(_DWORD *)(a1 + 24) = v179;
  }
  sub_1E5DCDA55B0(a1);
  v180 = word_1E5DD769788;
  if ( word_1E5DD769818 || word_1E5DD769788 )
  {
    *(_WORD *)(a1 + 48) = word_1E5DD769818;
    *(_WORD *)(a1 + 50) = v180;
  }
  sub_1E5DCD94350(a1);
  if ( byte_1E5DD769679 )
  {
    while ( 1 )
    {
      byte_1E5DD769679 = 0;
      byte_1E5DD76942E = 0;
      dword_1E5DD76B178 = 0;
      if ( !sub_1E5DCD92AB0() )
        break;
      sub_1E5DCD92C60(v184, v183);
      sub_1E5DCD94350(a1);
      if ( !byte_1E5DD769679 )
        goto LABEL_394;
    }
    byte_1E5DD76967B = 0;
  }
LABEL_394:
  if ( dword_1E5DD76A2F8 >= 0 && dword_1E5DD76A2F8 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) )
  {
    if ( dword_1E5DD2FA9A8 != dword_1E5DD76A2F8 )
    {
      dword_1E5DD2FA9A8 = dword_1E5DD76A2F8;
      sub_1E5DCDAD980();
    }
    v185 = 0;
    v257 = 0;
    if ( (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) > 0 )
    {
      v186 = 0;
      do
      {
        v187 = 416LL * v186;
        v188 = qword_1E5DD76B590;
        if ( *(_DWORD *)(v187 + qword_1E5DD76B590 + 332) == dword_1E5DD76A2F8 )
        {
          switch ( *(_DWORD *)(v187 + qword_1E5DD76B590) )
          {
            case 1:
              *(_QWORD *)(a1 + 8) = *(_QWORD *)(v187 + qword_1E5DD76B590 + 16);
              *(_DWORD *)(a1 + 16) = *(_DWORD *)(v187 + v188 + 24);
              qword_1E5DD3CE98C = *(_QWORD *)(v187 + v188 + 16);
              dword_1E5DD3CE994 = *(_DWORD *)(v187 + v188 + 24);
              qword_1E5DD3D4A74 = *(_QWORD *)(v187 + v188 + 16);
              dword_1E5DD3D4A7C = *(_DWORD *)(v187 + v188 + 24);
              qword_1E5DD76B688 = *(_QWORD *)(v187 + v188 + 16);
              dword_1E5DD76B690 = *(_DWORD *)(v187 + v188 + 24);
              break;
            case 2:
              *(_DWORD *)(a1 + 32) |= *(_DWORD *)(v187 + qword_1E5DD76B590 + 28);
              break;
            case 3:
              v189 = qword_1E5DD769A68;
              for ( i = *((_QWORD **)qword_1E5DD769A68 + 1); !*((_BYTE *)i + 25); i = (_QWORD *)*i )
              {
                if ( *((_DWORD *)i + 7) >= v185 )
                  v189 = i;
                else
                  i += 2;
              }
              if ( v189[25] || v185 < *((_DWORD *)v189 + 7) )
                v189 = qword_1E5DD769A68;
              if ( v189 == qword_1E5DD769A68 && qword_1E5DD3EA8A8 && *(_QWORD *)(v187 + qword_1E5DD76B590 + 64) )
              {
                v191 = (_QWORD *)(v187 + qword_1E5DD76B590 + 48);
                if ( *(_QWORD *)(v187 + qword_1E5DD76B590 + 72) > 0xFu )
                  v191 = (_QWORD *)*v191;
                v192 = (_QWORD *)sub_1E5DCC0CA20((__int64)v250, (__int64)v191);
                v193 = (__int64)v192;
                v258 = v192;
                v194 = v192;
                if ( v192[3] > 0xFu )
                  v194 = (_QWORD *)*v192;
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(
                  qword_1E5DD3EA8A8,
                  v194);
                sub_1E5DCC10CE0(v193);
                sub_1E5DCDACB90(v195, v254, &v257);
                v185 = v257;
              }
              break;
            case 5:
              v196 = qword_1E5DD769A68;
              for ( j = *((_QWORD **)qword_1E5DD769A68 + 1); !*((_BYTE *)j + 25); j = (_QWORD *)*j )
              {
                if ( *((_DWORD *)j + 7) >= v185 )
                  v196 = j;
                else
                  j += 2;
              }
              if ( v196[25] || v185 < *((_DWORD *)v196 + 7) )
                v196 = qword_1E5DD769A68;
              if ( v196 == qword_1E5DD769A68 )
              {
                v198 = v187 + qword_1E5DD76B590;
                if ( *(_QWORD *)(v187 + qword_1E5DD76B590 + 128) )
                {
                  v243 = 0;
                  v244 = 0;
                  *(_QWORD *)&v243 = sub_1E5DCC108E0(0x20u);
                  v244 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
                  strcpy((char *)v243, "C:/secretservice/luas/");
                  sub_1E5DCC0F400((__int64)&v241, v198 + 112);
                  if ( si128.m128i_i64[0] < 4uLL )
                    goto LABEL_467;
                  v247 = 0;
                  v248 = 0;
                  v199 = &v241;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    v199 = (__int128 *)v241;
                  sub_1E5DCC0CA90((__int64 *)&v247, (__int64)v199 + si128.m128i_i64[0] - 4, 4u);
                  v2 |= 0x102u;
                  v200 = &v247;
                  if ( *((_QWORD *)&v248 + 1) > 0xFu )
                    v200 = (__int128 *)v247;
                  if ( (_QWORD)v248 != 4 )
                    goto LABEL_467;
                  v201 = 0;
                  while ( 1 )
                  {
                    v202 = *((_BYTE *)v200 + v201++);
                    if ( v202 != aLua_2[v201 - 1] )
                      break;
                    if ( v201 == 4 )
                    {
                      v203 = 0;
                      goto LABEL_465;
                    }
                  }
                  v203 = v202 < (unsigned __int8)aLua_2[v201 - 1] ? -1 : 1;
LABEL_465:
                  if ( v203 )
LABEL_467:
                    v204 = 1;
                  else
                    v204 = 0;
                  if ( (v2 & 2) != 0 )
                  {
                    v2 &= ~2u;
                    sub_1E5DCC10CE0((__int64)&v247);
                  }
                  if ( v204 )
                    sub_1E5DCC2A7F0((unsigned __int64 *)&v241, (__int64)".lua", 4u);
                  v205 = &v241;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    v205 = (__int128 *)v241;
                  sub_1E5DCC2A7F0((unsigned __int64 *)&v243, (__int64)v205, si128.m128i_u64[0]);
                  v206 = &v243;
                  if ( v244.m128i_i64[1] > 0xFuLL )
                    v206 = (__int128 *)v243;
                  sub_1E5DCC87BD0((__int64)v256, (__int64)v206, 1, 0x40u, 1);
                  *(_QWORD *)((char *)v256 + *(int *)(v256[0] + 4LL)) = &std::ifstream::`vftable';
                  *(_DWORD *)&v255[*(int *)(v256[0] + 4LL) + 12] = *(_DWORD *)(v256[0] + 4LL) - 176;
                  v207 = *(int *)(v256[0] + 4LL);
                  if ( (*((_BYTE *)&v256[2] + v207) & 6) == 0 )
                  {
                    *(_QWORD *)&v245 = 0;
                    WORD4(v245) = 1;
                    *(_QWORD *)&v246 = *(_QWORD *)((char *)&v256[9] + v207);
                    BYTE8(v246) = (_QWORD)v246 == 0;
                    BYTE9(v246) = 0;
                    v253 = v245;
                    v249 = v246;
                    sub_1E5DCC84D60((__int64)v250, &v249, &v253);
                    sub_1E5DCCCF900((__int64)v256);
                    if ( v251 )
                      sub_1E5DCD97C30(v250, *(unsigned __int8 *)(v187 + v188 + 144), v208, v209);
                    sub_1E5DCC10CE0((__int64)v250);
                  }
                  sub_1E5DCC80DA0(v256);
                  sub_1E5DCC10CE0((__int64)&v241);
                  sub_1E5DCC10CE0((__int64)&v243);
                }
                else
                {
                  v210 = v187 + qword_1E5DD76B590 + 80;
                  if ( *(_QWORD *)(v210 + 16) )
                    sub_1E5DCD97C30(v210, *(unsigned __int8 *)(v187 + qword_1E5DD76B590 + 144), v181, v182);
                }
                sub_1E5DCDACB90(v210, v255, &v257);
                v185 = v257;
              }
              break;
            case 8:
              *(_DWORD *)(a1 + 20) = *(_DWORD *)(v187 + qword_1E5DD76B590 + 176);
              *(_DWORD *)(a1 + 24) = *(_DWORD *)(v187 + v188 + 180);
              sub_1E5DCDA55B0(a1);
              break;
            case 9:
              *(_WORD *)(a1 + 48) = *(_WORD *)(v187 + qword_1E5DD76B590 + 184);
              *(_WORD *)(a1 + 50) = *(_WORD *)(v187 + v188 + 186);
              break;
            case 0xA:
              if ( *(_BYTE *)(v187 + qword_1E5DD76B590 + 188) )
              {
                *(_QWORD *)(a1 + 8) = *(_QWORD *)(v187 + qword_1E5DD76B590 + 192);
                *(_DWORD *)(a1 + 16) = *(_DWORD *)(v187 + v188 + 200);
                qword_1E5DD3CE98C = *(_QWORD *)(v187 + v188 + 192);
                dword_1E5DD3CE994 = *(_DWORD *)(v187 + v188 + 200);
                qword_1E5DD3D4A74 = *(_QWORD *)(v187 + v188 + 192);
                dword_1E5DD3D4A7C = *(_DWORD *)(v187 + v188 + 200);
                qword_1E5DD76B688 = *(_QWORD *)(v187 + v188 + 192);
                dword_1E5DD76B690 = *(_DWORD *)(v187 + v188 + 200);
              }
              if ( *(_BYTE *)(v187 + v188 + 204) )
              {
                *(_QWORD *)(a1 + 20) = *(_QWORD *)(v187 + v188 + 208);
                *(_DWORD *)(a1 + 28) = *(_DWORD *)(v187 + v188 + 216);
              }
              sub_1E5DCDA55B0(a1);
              if ( *(_BYTE *)(v187 + v188 + 220) )
                *(_DWORD *)(a1 + 32) = *(_DWORD *)(v187 + v188 + 224);
              if ( *(_BYTE *)(v187 + v188 + 228) )
                *(_BYTE *)(a1 + 53) = *(_BYTE *)(v187 + v188 + 229);
              if ( *(_BYTE *)(v187 + v188 + 230) )
                *(_DWORD *)(a1 + 36) = *(_DWORD *)(v187 + v188 + 232);
              if ( *(_BYTE *)(v187 + v188 + 236) )
                *(_DWORD *)(a1 + 40) = *(_DWORD *)(v187 + v188 + 240);
              if ( *(_BYTE *)(v187 + v188 + 244) )
              {
                *(_WORD *)(a1 + 48) = *(_WORD *)(v187 + v188 + 246);
                *(_WORD *)(a1 + 50) = *(_WORD *)(v187 + v188 + 248);
              }
              if ( *(_BYTE *)(v187 + v188 + 250) )
                *(_BYTE *)(a1 + 61) = *(_BYTE *)(v187 + v188 + 251);
              if ( *(_BYTE *)(v187 + v188 + 252) )
              {
                *(_BYTE *)(a1 + 62) = *(_BYTE *)(v187 + v188 + 253);
                *(_QWORD *)(a1 + 64) = *(_QWORD *)(v187 + v188 + 256);
                *(_DWORD *)(a1 + 72) = *(_DWORD *)(v187 + v188 + 264);
                qword_1E5DD2FA9B0 = *(_QWORD *)(v187 + v188 + 256);
                dword_1E5DD2FA9B8 = *(_DWORD *)(v187 + v188 + 264);
              }
              if ( *(_BYTE *)(v187 + v188 + 268) )
                *(_BYTE *)(a1 + 54) = *(_BYTE *)(v187 + v188 + 269);
              if ( *(_BYTE *)(v187 + v188 + 270) )
                *(_BYTE *)(a1 + 55) = *(_BYTE *)(v187 + v188 + 271);
              break;
            case 0x1E:
              if ( qword_1E5DD3EA8A8
                && qword_1E5DD3EA8A0
                && (v211 = (*(__int64 (**)(void))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(), v212 = v211, v211 >= 0)
                && qword_1E5DD3EA8A0 )
              {
                v213 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                         qword_1E5DD3EA8A0,
                         (unsigned int)v211);
                v214 = v213;
                v237 = 0;
                v238 = 0.0;
                if ( v213
                  && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v213 + 1048LL))(v213)
                  && sub_1E5DCD92730(
                       *(_DWORD *)(v187 + v188 + 400),
                       (_QWORD *)(v187 + v188 + 368),
                       (__int64)&v237,
                       v212,
                       *(_BYTE *)(v187 + v188 + 328)) )
                {
                  v240 = 0;
                  v215 = sub_1E5DCC07470(v214, v252);
                  if ( (float)((float)((float)(*((float *)&v237 + 1) - v215[1])
                                     * (float)(*((float *)&v237 + 1) - v215[1]))
                             + (float)((float)(*(float *)&v237 - *v215) * (float)(*(float *)&v237 - *v215))) < 0.0 )
                    sub_1E5DD1695E0(v216);
                  v217 = ((double (*)(void))sub_1E5DD166610)();
                  v218 = *(float *)&v217 * 57.295776;
                  *(float *)&v239 = *(float *)&v217 * 57.295776;
                  *((float *)&v239 + 1) = sub_1E5DD166610() * 57.295776;
                  LODWORD(v258) = 1118961664;
                  v257 = -1028521984;
                  v219 = &v257;
                  if ( v218 >= -89.0 )
                    v219 = (int *)&v239;
                  v220 = (int *)&v258;
                  if ( v218 <= 89.0 )
                    v220 = v219;
                  v221 = (__m128)(unsigned int)*v220;
                  v259 = 1127481344;
                  v257 = -1020002304;
                  v222 = sub_1E5DD0C2070(v219);
                  *(float *)&v258 = v222;
                  v223 = &v257;
                  if ( v222 >= -180.0 )
                    v223 = (int *)&v258;
                  v224 = &v259;
                  if ( v222 <= 180.0 )
                    v224 = v223;
                  v225 = (__m128)(unsigned int)*v224;
                  v235 = __PAIR64__(v225.m128_u32[0], v221.m128_u32[0]);
                  v226 = 0;
                  v236 = 0.0;
                  if ( *(_BYTE *)(v187 + v188 + 292) )
                  {
                    v227 = *(float *)(v187 + v188 + 296);
                    if ( v227 > 0.0 )
                    {
                      if ( qword_1E5DD3EA8B8 )
                      {
                        v228 = *(float *)(qword_1E5DD3EA8B8 + 24);
                        if ( v228 > 0.0 )
                        {
                          v229 = v228 / (float)(v227 / 1000.0);
                          if ( v229 > 1.0 )
                            v229 = 1.0;
                          *(float *)&v235 = (float)((float)(v221.m128_f32[0] - *(float *)(a1 + 8)) * v229)
                                          + *(float *)(a1 + 8);
                          *((float *)&v235 + 1) = (float)(sub_1E5DCC05C10() * v229) + *(float *)(a1 + 12);
                          sub_1E5DCC05C50((__int64)&v235);
                          v226 = (__m128i)LODWORD(v236);
                          v225 = (__m128)HIDWORD(v235);
                          v221 = (__m128)(unsigned int)v235;
                        }
                      }
                    }
                  }
                  if ( *(_BYTE *)(v187 + v188 + 300) )
                  {
                    v230 = v235;
                    qword_1E5DD3CE98C = v235;
                    v231 = LODWORD(v236);
                    qword_1E5DD3D4A68 = v235;
                    dword_1E5DD3D4A70 = LODWORD(v236);
                  }
                  else
                  {
                    v230 = _mm_unpacklo_ps(v221, v225).m128_u64[0];
                    v235 = v230;
                    *(_QWORD *)(a1 + 8) = v230;
                    v231 = _mm_cvtsi128_si32(v226);
                    *(_DWORD *)(a1 + 16) = v231;
                    qword_1E5DD3CE98C = v230;
                    LODWORD(qword_1E5DD3D4A74) = v221.m128_i32[0];
                    HIDWORD(qword_1E5DD3D4A74) = v225.m128_i32[0];
                    dword_1E5DD3D4A7C = v226.m128i_i32[0];
                  }
                  dword_1E5DD3CE994 = v231;
                  qword_1E5DD76B688 = v230;
                  dword_1E5DD76B690 = v231;
                }
              }
              else
              {
                v237 = 0;
                v238 = 0.0;
              }
              break;
            default:
              break;
          }
        }
        v186 = ++v185;
        v257 = v185;
      }
      while ( v185 < (int)(-991146299 * ((qword_1E5DD76B598 - qword_1E5DD76B590) >> 5)) );
    }
  }
}

