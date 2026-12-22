// RVA 0x2def30  size 10316 B  kind function
// class -
// symbol sub_1E5DCEDEF30  category imgui
// body is Hex-Rays output, unmodified: 002def30.c
// RVA 0x2DEF30  EA 0x1E5DCEDEF30  size 10316
// name sub_1E5DCEDEF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDEF30(unsigned __int64 a1)
{
  __int64 v1; // rdx
  __m128 v2; // xmm2
  unsigned int *v3; // rcx
  __m128 v4; // xmm1
  __m128i si128; // xmm8
  __int64 v6; // rax
  float v7; // xmm6_4
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __m128i v12; // xmm13
  float v13; // xmm6_4
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  float *v21; // rcx
  __int64 v22; // rbx
  unsigned int v23; // eax
  int v24; // edi
  unsigned int v25; // eax
  __int64 v26; // r8
  char v27; // cl
  __int64 v28; // r10
  float v29; // xmm12_4
  __int64 v30; // r15
  float v31; // xmm15_4
  __int64 v32; // rax
  float v33; // xmm9_4
  float v34; // xmm6_4
  float *v35; // rax
  float v36; // xmm8_4
  __int64 v37; // rbx
  __int64 v38; // rdi
  float v39; // xmm7_4
  float v40; // xmm10_4
  int v41; // r8d
  float v42; // xmm2_4
  __int64 v43; // rcx
  int v44; // r8d
  float v45; // xmm2_4
  __int64 v46; // rcx
  __int64 v47; // rsi
  float v48; // xmm6_4
  float *v49; // rax
  float v50; // xmm8_4
  int v51; // r8d
  float v52; // xmm2_4
  __int64 v53; // rcx
  int v54; // r8d
  float v55; // xmm2_4
  __int64 v56; // rcx
  unsigned int v57; // eax
  __int64 v58; // r8
  char v59; // cl
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  int v63; // r9d
  __int64 v64; // r13
  __int64 v65; // r12
  __int64 v66; // rdi
  __int64 v67; // rdx
  char v68; // r15
  double v69; // xmm6_8
  unsigned __int64 v70; // rbx
  _QWORD *v71; // rax
  _BYTE *i; // rcx
  __int64 v73; // rcx
  __int64 v74; // rax
  double v75; // xmm6_8
  unsigned __int64 v76; // rbx
  LPVOID v77; // rdi
  __int64 v78; // rax
  _BYTE *j; // rcx
  __int64 v80; // rax
  unsigned __int64 v81; // rbx
  _QWORD *v82; // rax
  _BYTE *k; // rcx
  char v84; // bl
  _QWORD *v85; // rdx
  size_t v86; // r8
  size_t v87; // r8
  __int128 *v88; // rdx
  __int64 v89; // r8
  unsigned __int64 m; // rdi
  __int128 *v91; // rsi
  unsigned __int64 v92; // rbx
  char *v93; // rbx
  __int64 v94; // rax
  unsigned __int64 v95; // rdi
  unsigned __int64 v96; // rdi
  __int128 *v97; // rsi
  char *v98; // rbx
  __int64 v99; // rax
  unsigned __int64 v100; // rdi
  __int128 v101; // rdi
  void *v102; // rbx
  char *v103; // rsi
  unsigned __int64 v104; // r8
  __int128 *v105; // r14
  char *v106; // r14
  char *v107; // rdi
  signed __int64 v108; // rsi
  __int128 *v109; // rsi
  unsigned __int64 v110; // rcx
  unsigned __int64 v111; // rdi
  LPVOID *v112; // rsi
  LPVOID *v113; // r9
  LPVOID *v114; // r14
  LPVOID *v115; // r14
  LPVOID *v116; // rdi
  signed __int64 v117; // rsi
  __int128 *v118; // rdx
  LPVOID *v119; // rdi
  char *v120; // rbx
  __int64 v121; // rax
  LPVOID *v122; // rax
  void *v123; // rcx
  void *v124; // rcx
  void *v125; // rcx
  void *v126; // rbx
  char v127; // r13
  __int64 v128; // rdx
  float v129; // xmm2_4
  float v130; // xmm0_4
  __int64 v131; // rax
  __int64 v132; // rax
  float v133; // xmm13_4
  float *v134; // rax
  float v135; // xmm11_4
  unsigned int v136; // eax
  bool v137; // r12
  __int64 v138; // rdx
  __int64 v139; // rbx
  float v140; // xmm1_4
  int v141; // r9d
  float v142; // xmm10_4
  float v143; // xmm7_4
  float v144; // xmm12_4
  float v145; // xmm9_4
  __int64 v146; // rsi
  float v147; // xmm0_4
  int v148; // edi
  float v149; // xmm0_4
  float *v150; // r8
  float *v151; // rdx
  float v152; // xmm11_4
  __int64 v153; // r8
  float v154; // xmm1_4
  unsigned int v155; // r15d
  unsigned int v156; // ecx
  float v157; // xmm2_4
  __int64 v158; // rdi
  __int64 v159; // r10
  __int64 v160; // rax
  float v161; // xmm6_4
  float v162; // xmm3_4
  __int64 v163; // r14
  float v164; // xmm0_4
  int v165; // edi
  float v166; // xmm0_4
  __int64 v167; // rsi
  __int64 v168; // rcx
  __int64 v169; // rax
  float v170; // xmm8_4
  unsigned __int64 v171; // r14
  __int128 *v172; // rsi
  __int64 v173; // rax
  float v174; // xmm0_4
  float v175; // xmm9_4
  float v176; // xmm7_4
  __int64 v177; // rax
  float v178; // xmm6_4
  unsigned int v179; // edi
  int v180; // r9d
  __int64 v181; // rax
  float v182; // xmm7_4
  unsigned __int8 *v183; // rcx
  __int64 v184; // r9
  float v185; // xmm1_4
  int v186; // r8d
  unsigned __int64 v187; // rdx
  float v188; // xmm2_4
  __int64 v189; // rsi
  __int64 v190; // r10
  __int64 v191; // rax
  float v192; // xmm1_4
  float v193; // xmm2_4
  __int64 v194; // rcx
  __int64 v195; // rax
  float v196; // xmm1_4
  float v197; // xmm2_4
  __int64 v198; // rcx
  __int64 v199; // rax
  __int64 v200; // rcx
  void *v201; // rcx
  void *v202; // rcx
  void *v203; // rcx
  void *v204; // rcx
  __int64 v205; // r9
  __int64 v206; // rax
  __int64 v207; // rdx
  __int64 v208; // rcx
  __int64 v209; // r8
  __int64 v210; // rdx
  __int64 v211; // rcx
  __int64 v212; // r8
  __m128 v214; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v215; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v216; // [rsp+78h] [rbp-90h]
  __int128 v217; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v218; // [rsp+98h] [rbp-70h]
  unsigned __int64 v219; // [rsp+A0h] [rbp-68h]
  unsigned int v220; // [rsp+A8h] [rbp-60h] BYREF
  float v221; // [rsp+ACh] [rbp-5Ch]
  __int64 v222; // [rsp+B0h] [rbp-58h]
  __int128 v223; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v224; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v225; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v226; // [rsp+E8h] [rbp-20h]
  LPVOID lpMem[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v228; // [rsp+108h] [rbp+0h]
  int v229; // [rsp+118h] [rbp+10h]
  float v230; // [rsp+11Ch] [rbp+14h]
  __int64 v231; // [rsp+120h] [rbp+18h]
  int v232[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v233; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int8 v234[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v235; // [rsp+148h] [rbp+40h] BYREF
  int v236[2]; // [rsp+150h] [rbp+48h] BYREF
  float v237; // [rsp+158h] [rbp+50h] BYREF
  float v238; // [rsp+15Ch] [rbp+54h]
  __int64 v239; // [rsp+168h] [rbp+60h] BYREF
  int v240; // [rsp+170h] [rbp+68h]
  __int64 v241; // [rsp+188h] [rbp+80h]
  __int128 v242; // [rsp+190h] [rbp+88h] BYREF
  __m128i v243; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 v244[24]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v245; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v246; // [rsp+1D0h] [rbp+C8h] BYREF
  float v247[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  float v248[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  float v249[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  float v250[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  float v251[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  float v252[2]; // [rsp+200h] [rbp+F8h] BYREF
  float v253[2]; // [rsp+208h] [rbp+100h] BYREF
  float v254[2]; // [rsp+210h] [rbp+108h] BYREF
  __int128 v255; // [rsp+218h] [rbp+110h] BYREF
  __m128i v256; // [rsp+228h] [rbp+120h]
  __int64 v257; // [rsp+250h] [rbp+148h]
  unsigned __int8 v258[24]; // [rsp+258h] [rbp+150h] BYREF
  float v259[6]; // [rsp+270h] [rbp+168h] BYREF
  char v260[128]; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v261; // [rsp+308h] [rbp+200h]
  char v262; // [rsp+3B4h] [rbp+2ACh]
  __int128 *v263; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v264; // [rsp+4D0h] [rbp+3C8h]
  void *v265; // [rsp+4E0h] [rbp+3D8h] BYREF

  v263 = (__int128 *)a1;
  v229 = 0;
  v215 = 0;
  v216.m128i_i64[0] = 4;
  v216.m128i_i64[1] = 15;
  strcpy((char *)&v215, "none");
  v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v2 = (__m128)*(unsigned int *)(v1 + 40);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v1 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v3 = (unsigned int *)(v1 + 548);
  else
    v3 = (unsigned int *)(v1 + 596);
  v4 = (__m128)*v3;
  v4.m128_f32[0] = v4.m128_f32[0] - *(float *)(v1 + 260);
  sub_1E5DCE93ED0("players", _mm_unpacklo_ps(v2, v4).m128_i64[0], 0, (const void **)&v215);
  if ( sub_1E5DCDD8710("PlayerListPopup") )
  {
    v263 = &v255;
    v257 = 0;
    v215 = 0;
    v216 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    v216 = si128;
    strcpy((char *)v215, "playerlist_show_steam_name");
    v6 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v224, &v215);
    sub_1E5DCE0A810("display steam name", (bool *)(*(_QWORD *)v6 + 48LL), 0, 0, (__int64)&v255, 0, 0);
    std::string::_Tidy_deallocate((__int64)&v215);
    v7 = (float)((float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 256LL)
                       - *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 32LL))
               + *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 132LL))
       + (float)(*(float *)&dword_1E5DD2FAA50 * 90.0);
    v263 = &v255;
    v257 = 0;
    v215 = 0;
    v216 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    v216 = si128;
    strcpy((char *)v215, "playerlist_highlight_staff");
    v8 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v224, &v215);
    sub_1E5DCE0A810("highlight staff", (bool *)(*(_QWORD *)v8 + 48LL), 0, 0, (__int64)&v255, 0, 0);
    std::string::_Tidy_deallocate((__int64)&v215);
    sub_1E5DCDD6870(v7, -1.0);
    v215 = 0;
    v216 = 0;
    *(_QWORD *)&v215 = operator_new(0x30u);
    v216 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
    strcpy((char *)v215, "playerlist_highlight_staff_color");
    v10 = sub_1E5DCC200C0(v9, (__int64)&v224, (size_t *)&v215);
    sub_1E5DCE18620("##staff color", (float *)(*(_QWORD *)v10 + 48LL), 0xB0006E2u);
    if ( v216.m128i_i64[1] > 0xFuLL )
    {
      v11 = (void *)v215;
      if ( (unsigned __int64)(v216.m128i_i64[1] + 1) >= 0x1000 )
      {
        v11 = *(void **)(v215 - 8);
        if ( (unsigned __int64)(v215 - (_QWORD)v11 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v11);
    }
    v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v216 = v12;
    LOBYTE(v215) = 0;
    v13 = (float)((float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 256LL)
                        - *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 32LL))
                + *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 132LL))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 90.0);
    v215 = 0;
    v216 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    v216 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v215, "playerlist_secretservice");
    v14 = (_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v224, &v215);
    sub_1E5DCE08800("secretservice user", *v14 + 48LL);
    std::string::_Tidy_deallocate((__int64)&v215);
    sub_1E5DCDD6870(v13, -1.0);
    v215 = 0;
    v216 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    v216 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
    strcpy((char *)v215, "playerlist_secretservice_color");
    v15 = sub_1E5DCC200C0(*(unsigned int *)"_color", (__int64)&v224, (size_t *)&v215);
    sub_1E5DCE18620("##playerlist color", (float *)(*(_QWORD *)v15 + 48LL), 0xB0006E2u);
    if ( v216.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v215, (void *)v215, v216.m128i_i64[1]);
    sub_1E5DCDD8650();
  }
  else
  {
    v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
    sub_1E5DCDD7E80("PlayerListPopup");
  *(float *)&v263 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v263 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v263);
  *(float *)&v263 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v263 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v263);
  sub_1E5DCDC7A40(12, *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998);
  v263 = nullptr;
  sub_1E5DCE150E0("##playerlist_filter", "search...", byte_1E5DD76EF48, 24, (unsigned __int64 *)&v263, 0, nullptr, 0);
  sub_1E5DCDC7B50(3);
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v16);
  v214 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.12);
  v18 = sub_1E5DCDC7170(v214.m128_f32);
  sub_1E5DCDC77F0(5, v18);
  *(float *)&v263 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v263 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v263);
  v19 = qword_1E5DD3EA8C8;
  v20 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v20 + 424) || (v21 = (float *)(v20 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v21 = (float *)(v20 + 548);
  LODWORD(v263) = 0;
  *((float *)&v263 + 1) = *v21 - *(float *)(v20 + 260);
  *(_BYTE *)(v20 + 184) = 1;
  v22 = *(_QWORD *)(v19 + 16456);
  v23 = sub_1E5DCDC6740("playerlist", 0, *(_DWORD *)(*(_QWORD *)(v22 + 248) + 4LL * *(int *)(v22 + 240) - 4));
  v24 = v23;
  if ( *(_DWORD *)(*(_QWORD *)v22 + 16528LL) == v23 )
    sub_1E5DCDDE8A0(v23, 11, (__int64)"playerlist");
  sub_1E5DCDCD990("playerlist", v24, (float *)&v263, 1, 128);
  sub_1E5DCDC7B50(1);
  sub_1E5DCE88660();
  sub_1E5DCE88F50();
  v214 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.40000001);
  v25 = sub_1E5DCDC7170(v214.m128_f32);
  sub_1E5DCDC77F0(31, v25);
  v26 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v26 + 187) )
  {
    v27 = 2 - (*(_DWORD *)(v26 + 436) != 0);
    if ( *(_QWORD *)(v26 + 424) )
      v27 = 6 - (*(_DWORD *)(v26 + 436) != 0);
    sub_1E5DCE0CC40(v27, 1.0);
  }
  sub_1E5DCDC79E0(1);
  v230 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 24.0) + 0.5);
  v29 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 7.0) + 0.5);
  v221 = v29;
  v30 = *(_QWORD *)(v28 + 15736);
  v222 = v30;
  v31 = (float)(int)(float)(*(float *)(v28 + 15744) + 0.5);
  v32 = *(_QWORD *)(v28 + 16456);
  v33 = *(float *)(v32 + 256);
  v34 = *(float *)(v32 + 260);
  if ( *(_QWORD *)(v32 + 424) || *(_QWORD *)(v28 + 19944) )
    v35 = (float *)(v32 + 544);
  else
    v35 = (float *)(v32 + 592);
  v36 = *v35 - v33;
  *(float *)&v263 = v36;
  *((float *)&v263 + 1) = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + 0.5) + v31;
  sub_1E5DCE0CA60((float *)&v263);
  v37 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v38 = *(_QWORD *)(*(_QWORD *)(v37 + 16456) + 664LL);
  v39 = *(float *)&dword_1E5DD2FAA50;
  v40 = (float)(int)(float)((float)((float)(int)(float)(*(float *)&dword_1E5DD2FAA50 + 0.5) + v34) + 0.5);
  v214 = *(__m128 *)(v37 + 14836);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(v37 + 14576) * 0.88);
  v41 = sub_1E5DCDC7170(v214.m128_f32);
  *(float *)&v263 = (float)(int)(float)((float)(v33 + v29) + 0.5);
  *((float *)&v263 + 1) = v40;
  v42 = v31;
  v43 = v30;
  if ( (v41 & 0xFF000000) != 0 )
  {
    if ( !v30 )
      v43 = *(_QWORD *)(*(_QWORD *)(v38 + 56) + 8LL);
    if ( v31 == 0.0 )
      v42 = *(float *)(*(_QWORD *)(v38 + 56) + 16LL);
    v224 = *(_OWORD *)(v38 + 136);
    sub_1E5DCDFF2D0(v43, (int *)v38, v42, (float *)&v263, v41, (float *)&v224, "user id", (unsigned __int64)"", 0.0, 0);
    v39 = *(float *)&dword_1E5DD2FAA50;
    v37 = qword_1E5DD3EA8C8;
  }
  v214 = *(__m128 *)(v37 + 14836);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(v37 + 14576) * 0.88);
  v44 = sub_1E5DCDC7170(v214.m128_f32);
  *(float *)&v263 = (float)(int)(float)((float)((float)(int)(float)((float)(v39 * 52.0) + 0.5) + v33) + 0.5);
  *((float *)&v263 + 1) = v40;
  v45 = v31;
  v46 = v30;
  if ( (v44 & 0xFF000000) != 0 )
  {
    if ( !v30 )
      v46 = *(_QWORD *)(*(_QWORD *)(v38 + 56) + 8LL);
    if ( v31 == 0.0 )
      v45 = *(float *)(*(_QWORD *)(v38 + 56) + 16LL);
    v224 = *(_OWORD *)(v38 + 136);
    sub_1E5DCDFF2D0(v46, (int *)v38, v45, (float *)&v263, v44, (float *)&v224, "name", (unsigned __int64)"", 0.0, 0);
    v39 = *(float *)&dword_1E5DD2FAA50;
    v37 = qword_1E5DD3EA8C8;
  }
  v47 = v222;
  v48 = (float)(int)(float)(*sub_1E5DCDFF070(
                               v222,
                               (float *)&v263,
                               v31,
                               3.4028235e38,
                               0.0,
                               "net",
                               (unsigned __int64)"",
                               nullptr)
                          + 0.5);
  v49 = sub_1E5DCDFF070(v47, (float *)&v263, v31, 3.4028235e38, 0.0, "hp", (unsigned __int64)"", nullptr);
  v50 = (float)(int)(float)((float)((float)((float)(v36 + v33) - (float)(int)(float)(*v49 + 0.5)) - v221) + 0.5);
  v214 = *(__m128 *)(v37 + 14836);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(v37 + 14576) * 0.88);
  v51 = sub_1E5DCDC7170(v214.m128_f32);
  *(float *)&v263 = (float)(int)(float)((float)((float)(v50 - (float)(int)(float)((float)(v39 * 12.0) + 0.5)) - v48)
                                      + 0.5);
  *((float *)&v263 + 1) = v40;
  v52 = v31;
  v53 = v47;
  if ( (v51 & 0xFF000000) != 0 )
  {
    if ( !v47 )
      v53 = *(_QWORD *)(*(_QWORD *)(v38 + 56) + 8LL);
    if ( v31 == 0.0 )
      v52 = *(float *)(*(_QWORD *)(v38 + 56) + 16LL);
    v224 = *(_OWORD *)(v38 + 136);
    sub_1E5DCDFF2D0(v53, (int *)v38, v52, (float *)&v263, v51, (float *)&v224, "net", (unsigned __int64)"", 0.0, 0);
    v37 = qword_1E5DD3EA8C8;
  }
  v214 = *(__m128 *)(v37 + 14836);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(v37 + 14576) * 0.88);
  v54 = sub_1E5DCDC7170(v214.m128_f32);
  v263 = (__int128 *)__PAIR64__(LODWORD(v40), LODWORD(v50));
  v55 = v31;
  v56 = v47;
  if ( (v54 & 0xFF000000) != 0 )
  {
    if ( !v47 )
      v56 = *(_QWORD *)(*(_QWORD *)(v38 + 56) + 8LL);
    if ( v31 == 0.0 )
      v55 = *(float *)(*(_QWORD *)(v38 + 56) + 16LL);
    v224 = *(_OWORD *)(v38 + 136);
    sub_1E5DCDFF2D0(v56, (int *)v38, v55, (float *)&v263, v54, (float *)&v224, "hp", (unsigned __int64)"", 0.0, 0);
    v37 = qword_1E5DD3EA8C8;
  }
  v214 = *(__m128 *)(v37 + 14948);
  v214.m128_f32[3] = _mm_shuffle_ps(v214, v214, 255).m128_f32[0] * (float)(*(float *)(v37 + 14576) * 0.25);
  v57 = sub_1E5DCDC7170(v214.m128_f32);
  sub_1E5DCDC77F0(31, v57);
  v58 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v58 + 187) )
  {
    v59 = 2 - (*(_DWORD *)(v58 + 436) != 0);
    if ( *(_QWORD *)(v58 + 424) )
      v59 = 6 - (*(_DWORD *)(v58 + 436) != 0);
    sub_1E5DCE0CC40(v59, 1.0);
  }
  sub_1E5DCDC79E0(1);
  if ( qword_1E5DD3EA8A0
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
    && v17
    && qword_1E5DD43E2B0
    && qword_1E5DD3EA8B8 )
  {
    v63 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    LODWORD(v62) = 0;
    v264 = 0;
    v61 = v63;
    v231 = v63;
    while ( 1 )
    {
      LODWORD(v263) = 0;
      v64 = 0;
      v241 = 0;
      if ( *(int *)(qword_1E5DD3EA8B8 + 28) >= 0 )
        break;
LABEL_337:
      v62 = (unsigned int)(v62 + 1);
      v264 = v62;
      if ( (int)v62 >= 2 )
        goto LABEL_340;
    }
    LODWORD(v60) = 0;
    while ( 1 )
    {
      if ( (_DWORD)v62 )
      {
        if ( v64 != v61 )
        {
LABEL_70:
          if ( (unsigned int)v60 >= 0x100 )
            sub_1E5DCC15010();
          v65 = v64 << 8;
          *(_QWORD *)&v223 = v64 << 8;
          v66 = 0x1E5DCC00000LL + (v64 << 8) + 8753920;
          v245 = v66;
          v67 = *((unsigned int *)&unk_1E5DD4593D4 + 64 * v64);
          if ( (int)v67 > 0 )
          {
            v68 = byte_1E5DD4593D8[v65 + 3] || (_DWORD)v67 == v63;
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
                   qword_1E5DD3EA8A8,
                   v67,
                   v260) )
            {
              v69 = *(double *)(qword_1E5DD3EA8B8 + 16);
              v70 = *(_QWORD *)&byte_1E5DD4593D8[v65 + 4];
              sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
              v71 = *((_QWORD **)qword_1E5DD769DA0 + 1);
              for ( i = qword_1E5DD769DA0; !*((_BYTE *)v71 + 25); v71 = (_QWORD *)*v71 )
              {
                if ( v71[4] >= v70 )
                  i = v71;
                else
                  v71 += 2;
              }
              if ( i[25] || v70 < *((_QWORD *)i + 4) )
                i = qword_1E5DD769DA0;
              if ( i == qword_1E5DD769DA0 || v69 >= *((double *)i + 5) )
              {
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
                v74 = sub_1E5DCDEE550(v73);
                sub_1E5DCE91B10(*(_QWORD *)&byte_1E5DD4593D8[v65 + 4], v74);
                v75 = *(double *)(qword_1E5DD3EA8B8 + 16) + 2.0;
                v76 = *(_QWORD *)&byte_1E5DD4593D8[v65 + 4];
                v265 = &unk_1E5DD2FA9F0;
                sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
                v77 = qword_1E5DD769DA0;
                v78 = *((_QWORD *)qword_1E5DD769DA0 + 1);
                v239 = v78;
                v240 = 0;
                for ( j = qword_1E5DD769DA0; !*(_BYTE *)(v78 + 25); v78 = *(_QWORD *)v78 )
                {
                  v239 = v78;
                  if ( *(_QWORD *)(v78 + 32) >= v76 )
                  {
                    v240 = 1;
                    j = (_BYTE *)v78;
                  }
                  else
                  {
                    v240 = 0;
                    v78 += 16;
                  }
                }
                if ( j[25] || v76 < *((_QWORD *)j + 4) )
                {
                  if ( qword_1E5DD769DA8 == 0x555555555555555LL )
                    sub_1E5DCC2D740();
                  *(_QWORD *)&v224 = &qword_1E5DD769DA0;
                  *((_QWORD *)&v224 + 1) = 0;
                  v80 = sub_1E5DD09BEE4(48);
                  *(_QWORD *)(v80 + 32) = v76;
                  *(_QWORD *)(v80 + 40) = 0;
                  *(_QWORD *)v80 = v77;
                  *(_QWORD *)(v80 + 8) = v77;
                  *(_QWORD *)(v80 + 16) = v77;
                  *(_WORD *)(v80 + 24) = 0;
                  *((_QWORD *)&v224 + 1) = 0;
                  j = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD769DA0, (__int64)&v239, v80);
                }
                *((double *)j + 5) = v75;
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
                v66 = v245;
              }
              else
              {
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
              }
              v81 = *(_QWORD *)&byte_1E5DD4593D8[v65 + 4];
              sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
              v82 = *((_QWORD **)qword_1E5DD769DB0 + 1);
              for ( k = qword_1E5DD769DB0; !*((_BYTE *)v82 + 25); v82 = (_QWORD *)*v82 )
              {
                if ( v82[4] >= v81 )
                  k = v82;
                else
                  v82 += 2;
              }
              if ( k[25] || v81 < *((_QWORD *)k + 4) )
                k = qword_1E5DD769DB0;
              if ( k == qword_1E5DD769DB0 )
                v239 = 0;
              else
                v239 = *((_QWORD *)k + 5);
              sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
              v242 = 0;
              v243 = v12;
              LOBYTE(v242) = 0;
              v255 = 0;
              v256 = 0;
              *(_QWORD *)&v255 = operator_new(0x20u);
              v256 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
              strcpy((char *)v255, "playerlist_show_steam_name");
              v84 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v215, &v255) + 48LL);
              if ( v256.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v255, (void *)v255, v256.m128i_i64[1]);
              if ( v84 )
              {
                if ( &v242 != (__int128 *)v66 )
                {
                  v85 = (_QWORD *)v66;
                  if ( *(_QWORD *)((char *)&unk_1E5DD459318 + v65) > 0xFu )
                    v85 = *(_QWORD **)v66;
                  v86 = *(_QWORD *)(v66 + 16);
                  goto LABEL_119;
                }
              }
              else
              {
                v85 = (_QWORD *)(v66 + 32);
                if ( &v242 != (__int128 *)(v66 + 32) )
                {
                  v86 = *(_QWORD *)(v66 + 48);
                  if ( *(_QWORD *)(v66 + 56) > 0xFu )
                    v85 = (_QWORD *)*v85;
LABEL_119:
                  sub_1E5DCC2A700((__int64)&v242, v85, v86);
                }
              }
              if ( v68 )
                sub_1E5DCC2A7F0((void **)&v242, " (you)", 6u);
              v217 = 0;
              v218 = 0;
              v219 = 0;
              v87 = 28;
              if ( v243.m128i_i64[0] < 0x1CuLL )
                v87 = v243.m128i_i64[0];
              v88 = &v242;
              if ( v243.m128i_i64[1] > 0xFuLL )
                v88 = (__int128 *)v242;
              std::string::string(&v217, v88, v87);
              v229 |= 1u;
              for ( m = 0; ; m = v95 + 2 )
              {
                v91 = &v217;
                if ( v219 > 0xF )
                  v91 = (__int128 *)v217;
                v92 = v218;
                if ( m >= v218 )
                  break;
                v93 = (char *)v91 + v218;
                LOBYTE(v89) = 10;
                v94 = sub_1E5DD09F690((char *)v91 + m, (char *)v91 + v218, v89);
                if ( (char *)v94 == v93 || (v95 = v94 - (_QWORD)v91, v94 - (_QWORD)v91 == -1) )
                {
                  v92 = v218;
                  break;
                }
                sub_1E5DCD2CAA0(&v217, v95, 1u, "/n", 2u);
              }
              v96 = 0;
              while ( 1 )
              {
                v97 = &v217;
                if ( v219 > 0xF )
                  v97 = (__int128 *)v217;
                if ( v96 >= v92 )
                  break;
                v98 = (char *)v97 + v92;
                LOBYTE(v89) = 9;
                v99 = sub_1E5DD09F690((char *)v97 + v96, v98, v89);
                if ( (char *)v99 == v98 || (v100 = v99 - (_QWORD)v97, v99 - (_QWORD)v97 == -1) )
                {
                  v92 = v218;
                  break;
                }
                sub_1E5DCD2CAA0(&v217, v100, 1u, "/t", 2u);
                v96 = v100 + 2;
                v92 = v218;
              }
              v225 = 0;
              v226 = 0;
              *(_QWORD *)&v101 = -1;
              do
                *(_QWORD *)&v101 = v101 + 1;
              while ( byte_1E5DD76EF48[v101] );
              if ( (unsigned __int64)v101 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( (unsigned __int64)v101 > 0xF )
              {
                *((_QWORD *)&v101 + 1) = v101 | 0xF;
                if ( ((unsigned __int64)v101 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( *((_QWORD *)&v101 + 1) < 0x16u )
                    *((_QWORD *)&v101 + 1) = 22;
                }
                else
                {
                  *((_QWORD *)&v101 + 1) = 0x7FFFFFFFFFFFFFFFLL;
                }
                v102 = (void *)operator_new(*((_QWORD *)&v101 + 1) + 1LL);
                *(_QWORD *)&v225 = v102;
                v226 = (__m128i)v101;
                memmove(v102, byte_1E5DD76EF48, v101);
                *((_BYTE *)v102 + v101) = 0;
                v92 = v218;
              }
              else
              {
                v226.m128i_i64[0] = v101;
                v226.m128i_i64[1] = 15;
                memmove(&v225, byte_1E5DD76EF48, v101);
                *((_BYTE *)&v225 + v101) = 0;
              }
              v103 = (char *)&v225;
              v104 = v226.m128i_u64[1];
              if ( v226.m128i_i64[1] > 0xFuLL )
                v103 = (char *)v225;
              v105 = &v225;
              if ( v226.m128i_i64[1] > 0xFuLL )
                v105 = (__int128 *)v225;
              v106 = (char *)v105 + v226.m128i_i64[0];
              v107 = (char *)&v225;
              if ( v226.m128i_i64[1] > 0xFuLL )
                v107 = (char *)v225;
              if ( v107 != v106 )
              {
                v108 = v103 - v107;
                do
                {
                  v107[v108] = sub_1E5DD0C718C((unsigned int)*v107);
                  ++v107;
                }
                while ( v107 != v106 );
                v92 = v218;
                v104 = v226.m128i_u64[1];
              }
              *(_OWORD *)lpMem = 0;
              v228 = 0;
              v109 = &v217;
              if ( v219 > 0xF )
                v109 = (__int128 *)v217;
              if ( v92 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v92 > 0xF )
              {
                v111 = v92 | 0xF;
                if ( (v92 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v111 < 0x16 )
                    v111 = 22;
                }
                else
                {
                  v111 = 0x7FFFFFFFFFFFFFFFLL;
                }
                lpMem[0] = (LPVOID)operator_new(v111 + 1);
                v228.m128i_i64[0] = v92;
                v228.m128i_i64[1] = v111;
                memmove(lpMem[0], v109, v92 + 1);
                v104 = v226.m128i_u64[1];
                v110 = v228.m128i_u64[1];
                v92 = v228.m128i_i64[0];
              }
              else
              {
                v228.m128i_i64[0] = v92;
                v110 = 15;
                v228.m128i_i64[1] = 15;
                *(_OWORD *)lpMem = *v109;
              }
              v112 = lpMem;
              v113 = (LPVOID *)lpMem[0];
              if ( v110 > 0xF )
                v112 = (LPVOID *)lpMem[0];
              v114 = lpMem;
              if ( v110 > 0xF )
                v114 = (LPVOID *)lpMem[0];
              v115 = (LPVOID *)((char *)v114 + v92);
              v116 = lpMem;
              if ( v110 > 0xF )
                v116 = (LPVOID *)lpMem[0];
              if ( v116 != v115 )
              {
                v117 = (char *)v112 - (char *)v116;
                do
                {
                  *((_BYTE *)v116 + v117) = sub_1E5DD0C718C((unsigned int)*(char *)v116);
                  v116 = (LPVOID *)((char *)v116 + 1);
                }
                while ( v116 != v115 );
                v104 = v226.m128i_u64[1];
                v110 = v228.m128i_u64[1];
                v92 = v228.m128i_i64[0];
                v113 = (LPVOID *)lpMem[0];
              }
              if ( !v226.m128i_i64[0] )
                goto LABEL_207;
              v118 = &v225;
              if ( v104 > 0xF )
                v118 = (__int128 *)v225;
              v119 = lpMem;
              if ( v110 > 0xF )
                v119 = v113;
              if ( v226.m128i_i64[0] > v92 )
              {
LABEL_191:
                if ( v110 > 0xF )
                {
                  v122 = v113;
                  if ( v110 + 1 >= 0x1000 )
                  {
                    v113 = (LPVOID *)*(v113 - 1);
                    if ( (unsigned __int64)((char *)v122 - (char *)v113 - 8) > 0x1F )
                      goto LABEL_345;
                  }
                  operator_delete(v113);
                  v104 = v226.m128i_u64[1];
                }
                v228 = v12;
                LOBYTE(lpMem[0]) = 0;
                if ( v104 > 0xF )
                {
                  v123 = (void *)v225;
                  if ( v104 + 1 >= 0x1000 )
                  {
                    v123 = *(void **)(v225 - 8);
                    if ( (unsigned __int64)(v225 - (_QWORD)v123 - 8) > 0x1F )
                      goto LABEL_346;
                  }
                  operator_delete(v123);
                }
                v226 = v12;
                LOBYTE(v225) = 0;
                if ( v219 > 0xF )
                {
                  v124 = (void *)v217;
                  if ( v219 + 1 >= 0x1000 )
                  {
                    v124 = *(void **)(v217 - 8);
                    if ( (unsigned __int64)(v217 - (_QWORD)v124 - 8) > 0x1F )
                      goto LABEL_347;
                  }
                  operator_delete(v124);
                }
                v218 = 0;
                v219 = 15;
                LOBYTE(v217) = 0;
                if ( v243.m128i_i64[1] > 0xFuLL )
                {
                  v125 = (void *)v242;
                  if ( (unsigned __int64)(v243.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v125 = *(void **)(v242 - 8);
                    if ( (unsigned __int64)(v242 - (_QWORD)v125 - 8) > 0x1F )
                      goto LABEL_348;
                  }
                  operator_delete(v125);
                }
              }
              else
              {
                v120 = (char *)v119 + v92;
                v121 = sub_1E5DD09FBB0(v119, v120, v118, v226.m128i_i64[0]);
                if ( (char *)v121 == v120 || v121 - (_QWORD)v119 == -1 )
                {
                  v104 = v226.m128i_u64[1];
                  v110 = v228.m128i_u64[1];
                  v113 = (LPVOID *)lpMem[0];
                  goto LABEL_191;
                }
LABEL_207:
                if ( !v262 )
                {
                  v126 = *(void **)&byte_1E5DD4593D8[v65 + 4];
                  if ( qword_1E5DD76C700 )
                  {
                    if ( qword_1E5DD3EA8B8 && !sub_1E5DCE885E0(*(_QWORD *)&byte_1E5DD4593D8[v65 + 4]) )
                    {
                      v265 = v126;
                      sub_1E5DCE88C60((__int64 *)&v265);
                    }
                  }
                }
                v127 = sub_1E5DCC291C0((__int64)&qword_1E5DD76CBD0, *(_QWORD *)&byte_1E5DD4593D8[v65 + 4]);
                LODWORD(v265) = 251658239;
                v220 = -659733;
                sub_1E5DCE89950(
                  v68,
                  v127,
                  byte_1E5DD4593D8[v65 + 2],
                  byte_1E5DD4593D8[v65],
                  byte_1E5DD4593D8[v65 + 1],
                  v262,
                  &v265,
                  &v220);
                sub_1E5DCDD3B50(*(_DWORD *)((char *)&unk_1E5DD4593D4 + v65));
                v128 = qword_1E5DD3EA8C8;
                v129 = (float)(int)(float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 260LL) + 0.5);
                v130 = (float)(int)(float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 256LL) + 0.5);
                *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                v131 = *(_QWORD *)(v128 + 16456);
                *(float *)(v131 + 256) = v130;
                *(float *)(v131 + 260) = v129;
                *(_BYTE *)(v131 + 321) = 1;
                v132 = *(_QWORD *)(v128 + 16456);
                v133 = *(float *)(v132 + 256);
                if ( *(_QWORD *)(v132 + 424) || *(_QWORD *)(v128 + 19944) )
                  v134 = (float *)(v132 + 544);
                else
                  v134 = (float *)(v132 + 592);
                *(float *)&v246 = (float)(int)(float)((float)(*v134 - v133) + 0.5);
                v135 = v230;
                *((float *)&v246 + 1) = v230;
                if ( sub_1E5DCE095E0("##plrow", &v246) )
                {
                  v136 = *(_DWORD *)((char *)&unk_1E5DD4593D4 + v65);
                  if ( dword_1E5DD3B5390 == v136 )
                  {
                    dword_1E5DD3B5390 = -1;
                  }
                  else if ( v136 <= 0xFF )
                  {
                    dword_1E5DD3B5390 = *(_DWORD *)((char *)&unk_1E5DD4593D4 + v65);
                  }
                }
                v137 = sub_1E5DCDCA450(0);
                v138 = qword_1E5DD3EA8C8;
                v235 = *(_QWORD *)(qword_1E5DD3EA8C8 + 18884);
                *(_QWORD *)&v255 = *(_QWORD *)(qword_1E5DD3EA8C8 + 18892);
                *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                v139 = *(_QWORD *)(*(_QWORD *)(v138 + 16456) + 664LL);
                v140 = *(float *)(v138 + 14576);
                if ( v140 < 1.0 )
                  v141 = (unsigned int)v265 & 0xFFFFFF | ((int)(float)((float)((unsigned int)v265 >> 24) * v140) << 24);
                else
                  v141 = (int)v265;
                sub_1E5DCDF9FB0(v139, (int *)&v235, (int *)&v255, v141, 3.0, 0);
                v142 = *((float *)&v235 + 1);
                v143 = *(float *)&v235;
                v144 = *((float *)&v255 + 1);
                v145 = *(float *)&v255;
                v146 = v223;
                if ( dword_1E5DD3B5390 == *(_DWORD *)((char *)&unk_1E5DD4593D4 + v223) )
                {
                  v147 = *(float *)(qword_1E5DD3EA8C8 + 14576);
                  if ( v147 >= 1.0 )
                  {
                    v148 = -924067118;
                    goto LABEL_228;
                  }
                  v149 = v147 * 200.0;
                  v148 = ((int)v149 << 24) | 0xEBDAD2;
                  if ( (int)v149 << 24 )
                  {
LABEL_228:
                    if ( (*(_BYTE *)(v139 + 48) & 1) != 0 )
                    {
                      v247[0] = *(float *)&v255 - 0.5;
                      v247[1] = *((float *)&v255 + 1) - 0.5;
                      v248[0] = *(float *)&v235 + 0.5;
                      v248[1] = *((float *)&v235 + 1) + 0.5;
                      v150 = v247;
                      v151 = v248;
                    }
                    else
                    {
                      v249[0] = *(float *)&v255 - 0.49000001;
                      v249[1] = *((float *)&v255 + 1) - 0.49000001;
                      v250[0] = *(float *)&v235 + 0.5;
                      v250[1] = *((float *)&v235 + 1) + 0.5;
                      v150 = v249;
                      v151 = v250;
                    }
                    sub_1E5DCDF9A50(v139, (__int64)v151, (__int64)v150, 3.0, 0);
                    sub_1E5DCDF7B00(v139, *(float **)(v139 + 128), *(_DWORD *)(v139 + 120), v148, 1, 1.25);
                    *(_DWORD *)(v139 + 120) = 0;
                  }
                }
                sub_1E5DCC2B4F0((int)v258, 20, (int)"%d", v261);
                sub_1E5DCC2B4F0(
                  (int)v244,
                  20,
                  (int)"%d",
                  (unsigned int)(int)*(float *)((char *)&unk_1E5DD4593D0 + v146));
                v152 = (float)(int)(float)((float)((float)((float)(v135 - v31) * 0.5) + v142) + 0.5);
                v153 = qword_1E5DD3EA8C8;
                v154 = *(float *)(qword_1E5DD3EA8C8 + 14576);
                v155 = v220;
                if ( v154 < 1.0 )
                  v156 = v220 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v220) * v154) << 24);
                else
                  v156 = v220;
                v251[0] = (float)(int)(float)((float)(v143 + v221) + 0.5);
                v251[1] = v152;
                v157 = v31;
                v158 = v222;
                v159 = v222;
                if ( (v156 & 0xFF000000) != 0 )
                {
                  v160 = -1;
                  do
                    ++v160;
                  while ( v258[v160] );
                  if ( v258 != &v258[v160] )
                  {
                    if ( !v222 )
                      v159 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v31 == 0.0 )
                      v157 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v255 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v159,
                      (int *)v139,
                      v157,
                      v251,
                      v156,
                      (float *)&v255,
                      v258,
                      (unsigned __int64)&v258[v160],
                      0.0,
                      0);
                    v153 = qword_1E5DD3EA8C8;
                  }
                }
                v161 = *(float *)&dword_1E5DD2FAA50;
                v162 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 18.0) + 0.5);
                v237 = (float)(int)(float)((float)((float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 46.0) + 0.5)
                                                 + v143)
                                         + 0.5);
                v238 = (float)(int)(float)((float)((float)((float)(v230 - v162) * 0.5) + v142) + 0.5);
                *(float *)v236 = v237 + v162;
                *(float *)&v236[1] = v238 + v162;
                v163 = v239;
                v164 = *(float *)(v153 + 14576);
                if ( v239 )
                {
                  v232[0] = 1065353216;
                  v232[1] = 1065353216;
                  v233 = 0;
                  if ( v164 >= 1.0 )
                  {
                    v165 = -1;
                    goto LABEL_248;
                  }
                  v166 = v164 * 255.0;
                  v165 = ((int)v166 << 24) | 0xFFFFFF;
                  if ( (int)v166 << 24 )
                  {
LABEL_248:
                    v167 = *(_QWORD *)(v139 + 152);
                    if ( v239 != v167 )
                      sub_1E5DCDF77D0(v139, v239);
                    sub_1E5DCDF7890((int *)v139, 6, 4);
                    sub_1E5DCDF79B0(v139, (int *)&v237, v236, (int *)&v233, v232, v165);
                    if ( v163 != v167 )
                    {
                      v168 = *(int *)(v139 + 104);
                      *(_DWORD *)(v139 + 104) = v168 - 1;
                      if ( (_DWORD)v168 == 1 )
                        v169 = 0;
                      else
                        v169 = *(_QWORD *)(*(_QWORD *)(v139 + 112) + 8 * v168 - 16);
                      *(_QWORD *)(v139 + 152) = v169;
                      sub_1E5DCDF7510((int *)v139);
                    }
                    v161 = *(float *)&dword_1E5DD2FAA50;
                  }
                  v158 = v222;
                }
                else
                {
                  if ( v164 < 1.0 )
                    v180 = ((int)(float)(v164 * 255.0) << 24) | 0x3A3230;
                  else
                    v180 = -12963280;
                  sub_1E5DCDF9FB0(v139, (int *)&v237, v236, v180, 2.0, 0);
                  v161 = *(float *)&dword_1E5DD2FAA50;
                }
                v170 = (float)(int)(float)((float)((float)(int)(float)((float)(v161 * 70.0) + 0.5) + v143) + 0.5);
                v171 = v218;
                v172 = &v217;
                if ( v219 > 0xF )
                  v172 = (__int128 *)v217;
                v173 = -1;
                do
                  ++v173;
                while ( v244[v173] );
                v174 = *sub_1E5DCDFF070(
                          v158,
                          v259,
                          v31,
                          3.4028235e38,
                          0.0,
                          v244,
                          (unsigned __int64)&v244[v173],
                          nullptr)
                     + 0.5;
                v175 = (float)(int)(float)((float)((float)(v145 - (float)(int)v174) - v221) + 0.5);
                v176 = (float)(int)(float)((float)(v161 * 12.0) + 0.5);
                v177 = *(int *)((char *)&unk_1E5DD4593D4 + v223);
                if ( (unsigned int)v177 > 0x7F
                  || (v178 = flt_1E5DD43C680[14 * v177], SLODWORD(flt_1E5DD43C680[14 * v177 + 1]) < 64) )
                {
                  sub_1E5DD16BCD0(v234, "-", 16);
                  v234[15] = 0;
                  v179 = -7701386;
                }
                else
                {
                  sub_1E5DCC2B4F0((int)v234, 16, (int)"%.1f", v178);
                  if ( v178 >= 2.0 )
                  {
                    if ( v178 >= 8.0 )
                    {
                      v179 = -10987265;
                      if ( v178 < 18.0 )
                        v179 = -11494401;
                    }
                    else
                    {
                      v179 = -10499866;
                    }
                  }
                  else
                  {
                    v179 = -4280664;
                  }
                }
                v181 = -1;
                do
                  ++v181;
                while ( v234[v181] );
                v182 = (float)(int)(float)((float)((float)(v175 - v176)
                                                 - (float)(int)(float)(*sub_1E5DCDFF070(
                                                                          v222,
                                                                          v214.m128_f32,
                                                                          v31,
                                                                          3.4028235e38,
                                                                          0.0,
                                                                          v234,
                                                                          (unsigned __int64)&v234[v181],
                                                                          nullptr)
                                                                     + 0.5))
                                         + 0.5);
                v183 = (unsigned __int8 *)&v217;
                if ( v219 > 0xF )
                  v183 = (unsigned __int8 *)v217;
                v184 = qword_1E5DD3EA8C8;
                v185 = *(float *)(qword_1E5DD3EA8C8 + 14576);
                if ( v185 < 1.0 )
                  v186 = v155 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v155) * v185) << 24);
                else
                  v186 = v155;
                v252[0] = v170;
                v252[1] = v152;
                v187 = (unsigned __int64)v172 + v171;
                v188 = v31;
                v189 = v222;
                v190 = v222;
                if ( (v186 & 0xFF000000) != 0 )
                {
                  if ( !v187 )
                  {
                    v191 = -1;
                    do
                      ++v191;
                    while ( v183[v191] );
                    v187 = (unsigned __int64)&v183[v191];
                  }
                  if ( v183 != (unsigned __int8 *)v187 )
                  {
                    if ( !v222 )
                      v190 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v31 == 0.0 )
                      v188 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v223 = *(_OWORD *)(v139 + 136);
                    *(_QWORD *)&v223 = __PAIR64__(
                                         COERCE_UNSIGNED_INT(fmaxf(*((float *)&v223 + 1), (float)(int)(float)(v142 + 0.5))),
                                         COERCE_UNSIGNED_INT(fmaxf(*(float *)&v223, (float)(int)(float)(v170 + 0.5))));
                    *((_QWORD *)&v223 + 1) = __PAIR64__(
                                               COERCE_UNSIGNED_INT(fminf(*((float *)&v223 + 3), (float)(int)(float)(v144 + 0.5))),
                                               COERCE_UNSIGNED_INT(
                                                 fminf(
                                                   *((float *)&v223 + 2),
                                                   (float)(int)(float)((float)(v182
                                                                             - (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 6.0)
                                                                                                 + 0.5))
                                                                     + 0.5))));
                    sub_1E5DCDFF2D0(v190, (int *)v139, v188, v252, v186, (float *)&v223, v183, v187, 0.0, 1);
                    v184 = qword_1E5DD3EA8C8;
                  }
                }
                v192 = *(float *)(v184 + 14576);
                if ( v192 < 1.0 )
                  v179 = v179 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v179) * v192) << 24);
                v253[0] = v182;
                v253[1] = v152;
                v193 = v31;
                v194 = v189;
                if ( (v179 & 0xFF000000) != 0 )
                {
                  v195 = -1;
                  do
                    ++v195;
                  while ( v234[v195] );
                  if ( v234 != &v234[v195] )
                  {
                    if ( !v189 )
                      v194 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v31 == 0.0 )
                      v193 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v223 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v194,
                      (int *)v139,
                      v193,
                      v253,
                      v179,
                      (float *)&v223,
                      v234,
                      (unsigned __int64)&v234[v195],
                      0.0,
                      0);
                    v184 = qword_1E5DD3EA8C8;
                  }
                }
                v196 = *(float *)(v184 + 14576);
                if ( v196 < 1.0 )
                  v155 = v155 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v155) * v196) << 24);
                v254[0] = v175;
                v254[1] = v152;
                v197 = v31;
                v198 = v189;
                if ( (v155 & 0xFF000000) != 0 )
                {
                  v199 = -1;
                  do
                    ++v199;
                  while ( v244[v199] );
                  if ( v244 != &v244[v199] )
                  {
                    if ( !v189 )
                      v198 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v31 == 0.0 )
                      v197 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v223 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v198,
                      (int *)v139,
                      v197,
                      v254,
                      v155,
                      (float *)&v223,
                      v244,
                      (unsigned __int64)&v244[v199],
                      0.0,
                      0);
                    v184 = qword_1E5DD3EA8C8;
                  }
                }
                if ( v137 )
                {
                  sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 5.0);
                  sub_1E5DCDD7B70(0);
                  sub_1E5DCE89E00(v245, v260, v239, v127);
                  sub_1E5DCDD2910();
                  sub_1E5DCDC7B50(1);
                  v184 = qword_1E5DD3EA8C8;
                }
                --*(_DWORD *)(*(_QWORD *)(v184 + 16456) + 240LL);
                *(_BYTE *)(*(_QWORD *)(v184 + 16456) + 184LL) = 1;
                v200 = *(_QWORD *)(v184 + 16456);
                *(float *)(v200 + 256) = (float)(int)(float)(v133 + 0.5);
                *(float *)(v200 + 260) = (float)(int)(float)((float)((float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50
                                                                                               * 2.0)
                                                                                       + 0.5)
                                                                   + v144)
                                                           + 0.5);
                *(_BYTE *)(v200 + 321) = 1;
                if ( v228.m128i_i64[1] > 0xFuLL )
                {
                  v201 = lpMem[0];
                  if ( (unsigned __int64)(v228.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v201 = *((void **)lpMem[0] - 1);
                    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v201 - 8) > 0x1F )
LABEL_345:
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v201);
                }
                v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                v228 = v12;
                LOBYTE(lpMem[0]) = 0;
                if ( v226.m128i_i64[1] > 0xFuLL )
                {
                  v202 = (void *)v225;
                  if ( (unsigned __int64)(v226.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v202 = *(void **)(v225 - 8);
                    if ( (unsigned __int64)(v225 - (_QWORD)v202 - 8) > 0x1F )
LABEL_346:
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v202);
                }
                v226 = v12;
                LOBYTE(v225) = 0;
                if ( v219 > 0xF )
                {
                  v203 = (void *)v217;
                  if ( v219 + 1 >= 0x1000 )
                  {
                    v203 = *(void **)(v217 - 8);
                    if ( (unsigned __int64)(v217 - (_QWORD)v203 - 8) > 0x1F )
LABEL_347:
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v203);
                }
                v218 = 0;
                v219 = 15;
                LOBYTE(v217) = 0;
                if ( v243.m128i_i64[1] > 0xFuLL )
                {
                  v204 = (void *)v242;
                  if ( (unsigned __int64)(v243.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v204 = *(void **)(v242 - 8);
                    if ( (unsigned __int64)(v242 - (_QWORD)v204 - 8) > 0x1F )
LABEL_348:
                      invalid_parameter_noinfo_noreturn();
                  }
                  operator_delete(v204);
                }
                v64 = v241;
              }
            }
            v61 = v231;
            LODWORD(v62) = v264;
            v63 = v231;
          }
          LODWORD(v60) = (_DWORD)v263;
        }
      }
      else if ( v64 == v61 )
      {
        goto LABEL_70;
      }
      v60 = (unsigned int)(v60 + 1);
      LODWORD(v263) = v60;
      v241 = ++v64;
      if ( (int)v60 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
        goto LABEL_337;
    }
  }
  dword_1E5DD3B5390 = -1;
LABEL_340:
  sub_1E5DCDCDC50(v61, v60, v62);
  v205 = qword_1E5DD3EA8C8;
  v206 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v206 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v206 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v206 - 16);
    --*(_DWORD *)(v205 + 19056);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v208, v207, v209);
  return sub_1E5DCDCDC50(v211, v210, v212);
}

