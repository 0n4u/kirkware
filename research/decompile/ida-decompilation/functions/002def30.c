// RVA 0x2DEF30  EA 0x1E5DCEDEF30  size 10316
// name sub_1E5DCEDEF30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEDEF30(unsigned __int64 a1)
{
  LPVOID *v1; // r14
  __int64 v2; // rdx
  __m128 v3; // xmm2
  unsigned int *v4; // rcx
  __m128 v5; // xmm1
  __m128i si128; // xmm8
  __int64 v7; // rax
  float v8; // xmm6_4
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __m128i v13; // xmm13
  float v14; // xmm6_4
  _QWORD *v15; // rax
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // r14
  unsigned int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rdx
  float *v22; // rcx
  __int64 v23; // rbx
  unsigned int v24; // eax
  int v25; // edi
  unsigned int v26; // eax
  __int64 v27; // r8
  char v28; // cl
  __int64 v29; // r10
  float v30; // xmm12_4
  __int64 v31; // r15
  float v32; // xmm15_4
  __int64 v33; // rax
  float v34; // xmm9_4
  float v35; // xmm6_4
  float *v36; // rax
  float v37; // xmm8_4
  __int64 v38; // rbx
  __int64 v39; // rdi
  float v40; // xmm7_4
  float v41; // xmm10_4
  int v42; // r8d
  float v43; // xmm2_4
  __int64 v44; // rcx
  int v45; // r8d
  float v46; // xmm2_4
  __int64 v47; // rcx
  __int64 v48; // rsi
  float v49; // xmm6_4
  float *v50; // rax
  float v51; // xmm8_4
  int v52; // r8d
  float v53; // xmm2_4
  __int64 v54; // rcx
  int v55; // r8d
  float v56; // xmm2_4
  __int64 v57; // rcx
  unsigned int v58; // eax
  __int64 v59; // r8
  char v60; // cl
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  int v64; // r9d
  __int64 v65; // r13
  __int64 v66; // r12
  __int64 v67; // rdi
  __int64 v68; // rdx
  char v69; // r15
  double v70; // xmm6_8
  unsigned __int64 v71; // rbx
  _QWORD *v72; // rax
  _BYTE *i; // rcx
  __int64 v74; // rcx
  __int64 v75; // rax
  double v76; // xmm6_8
  unsigned __int64 v77; // rbx
  LPVOID v78; // rdi
  __int64 v79; // rax
  _BYTE *j; // rcx
  __int64 v81; // rax
  unsigned __int64 v82; // rbx
  _QWORD *v83; // rax
  _BYTE *k; // rcx
  char v85; // bl
  _QWORD *v86; // rdx
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // r8
  __int128 *v89; // rdx
  __int64 v90; // r8
  unsigned __int64 m; // rdi
  __int128 *v92; // rsi
  unsigned __int64 v93; // rbx
  char *v94; // rbx
  __int64 v95; // rax
  unsigned __int64 v96; // rdi
  unsigned __int64 v97; // rdi
  __int128 *v98; // rsi
  char *v99; // rbx
  __int64 v100; // rax
  unsigned __int64 v101; // rdi
  __m128i v102; // rdi
  unsigned __int64 v103; // rbx
  char *v104; // rsi
  unsigned __int64 v105; // r8
  __int128 *v106; // r14
  char *v107; // r14
  char *v108; // rdi
  signed __int64 v109; // rsi
  __int128 *v110; // rsi
  unsigned __int64 v111; // rcx
  unsigned __int64 v112; // rdi
  LPVOID *v113; // rsi
  LPVOID *v114; // r9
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
  __int64 v168; // rdx
  __int64 v169; // r8
  __int64 v170; // r9
  __int64 v171; // rcx
  __int64 v172; // rax
  float v173; // xmm8_4
  __int128 *v174; // rsi
  __int64 v175; // rax
  float v176; // xmm0_4
  float v177; // xmm9_4
  float v178; // xmm7_4
  __int64 v179; // rax
  float v180; // xmm6_4
  unsigned int v181; // edi
  int v182; // r9d
  __int64 v183; // rax
  float v184; // xmm7_4
  unsigned __int8 *v185; // rcx
  __int64 v186; // r9
  float v187; // xmm1_4
  int v188; // r8d
  unsigned __int64 v189; // rdx
  float v190; // xmm2_4
  __int64 v191; // rsi
  __int64 v192; // r10
  __int64 v193; // rax
  float v194; // xmm1_4
  float v195; // xmm2_4
  __int64 v196; // rcx
  __int64 v197; // rax
  float v198; // xmm1_4
  float v199; // xmm2_4
  __int64 v200; // rcx
  __int64 v201; // rax
  __int64 v202; // rcx
  void *v203; // rcx
  void *v204; // rcx
  void *v205; // rcx
  void *v206; // rcx
  __int64 v207; // r9
  __int64 v208; // rax
  __int64 v209; // rdx
  __int64 v210; // rcx
  __int64 v211; // r8
  __int64 v212; // rdx
  __int64 v213; // rcx
  __int64 v214; // r8
  __m128 v216; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v217; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v218; // [rsp+78h] [rbp-90h]
  __int128 v219; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v220; // [rsp+98h] [rbp-70h]
  unsigned __int64 v221; // [rsp+A0h] [rbp-68h]
  unsigned int v222; // [rsp+A8h] [rbp-60h] BYREF
  float v223; // [rsp+ACh] [rbp-5Ch]
  __int64 v224; // [rsp+B0h] [rbp-58h]
  __int128 v225; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v226; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v227; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v228; // [rsp+E8h] [rbp-20h]
  LPVOID lpMem[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v230; // [rsp+108h] [rbp+0h]
  int v231; // [rsp+118h] [rbp+10h]
  float v232; // [rsp+11Ch] [rbp+14h]
  __int64 v233; // [rsp+120h] [rbp+18h]
  int v234[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v235; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int8 v236[16]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v237; // [rsp+148h] [rbp+40h] BYREF
  int v238[2]; // [rsp+150h] [rbp+48h] BYREF
  float v239; // [rsp+158h] [rbp+50h] BYREF
  float v240; // [rsp+15Ch] [rbp+54h]
  __int64 v241; // [rsp+168h] [rbp+60h] BYREF
  int v242; // [rsp+170h] [rbp+68h]
  __int64 v243; // [rsp+188h] [rbp+80h]
  __int128 v244; // [rsp+190h] [rbp+88h] BYREF
  __m128i v245; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 v246[24]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v247; // [rsp+1C8h] [rbp+C0h]
  unsigned __int64 v248; // [rsp+1D0h] [rbp+C8h] BYREF
  float v249[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  float v250[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  float v251[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  float v252[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  float v253[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  float v254[2]; // [rsp+200h] [rbp+F8h] BYREF
  float v255[2]; // [rsp+208h] [rbp+100h] BYREF
  float v256[2]; // [rsp+210h] [rbp+108h] BYREF
  __int128 v257; // [rsp+218h] [rbp+110h] BYREF
  __m128i v258; // [rsp+228h] [rbp+120h]
  __int64 v259; // [rsp+250h] [rbp+148h]
  unsigned __int8 v260[24]; // [rsp+258h] [rbp+150h] BYREF
  float v261[6]; // [rsp+270h] [rbp+168h] BYREF
  char v262[128]; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v263; // [rsp+308h] [rbp+200h]
  char v264; // [rsp+3B4h] [rbp+2ACh]
  __int128 *v265; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v266; // [rsp+4D0h] [rbp+3C8h]
  void *v267; // [rsp+4E0h] [rbp+3D8h] BYREF

  v265 = (__int128 *)a1;
  v231 = 0;
  v217 = 0;
  v218.m128i_i64[0] = 4;
  v218.m128i_i64[1] = 15;
  strcpy((char *)&v217, "none");
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v3 = (__m128)*(unsigned int *)(v2 + 40);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v2 + 424) || *(_QWORD *)(qword_1E5DD3EA8C8 + 19944) )
    v4 = (unsigned int *)(v2 + 548);
  else
    v4 = (unsigned int *)(v2 + 596);
  v5 = (__m128)*v4;
  v5.m128_f32[0] = v5.m128_f32[0] - *(float *)(v2 + 260);
  sub_1E5DCE93ED0("players", _mm_unpacklo_ps(v3, v5).m128_i64[0], 0, (__int64 *)&v217);
  if ( sub_1E5DCDD8710("PlayerListPopup") )
  {
    v265 = &v257;
    v259 = 0;
    v217 = 0;
    v218 = 0;
    *(_QWORD *)&v217 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    v218 = si128;
    strcpy((char *)v217, "playerlist_show_steam_name");
    v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v226, &v217);
    sub_1E5DCE0A810("display steam name", (bool *)(*(_QWORD *)v7 + 48LL), 0, 0, (__int64)&v257, 0, 0);
    sub_1E5DCC10CE0((__int64)&v217);
    v8 = (float)((float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 256LL)
                       - *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 32LL))
               + *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 132LL))
       + (float)(*(float *)&dword_1E5DD2FAA50 * 90.0);
    v265 = &v257;
    v259 = 0;
    v217 = 0;
    v218 = 0;
    *(_QWORD *)&v217 = sub_1E5DCC108E0(0x20u);
    v218 = si128;
    strcpy((char *)v217, "playerlist_highlight_staff");
    v9 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v226, &v217);
    sub_1E5DCE0A810("highlight staff", (bool *)(*(_QWORD *)v9 + 48LL), 0, 0, (__int64)&v257, 0, 0);
    sub_1E5DCC10CE0((__int64)&v217);
    sub_1E5DCDD6870(v8, -1.0);
    v217 = 0;
    v218 = 0;
    *(_QWORD *)&v217 = sub_1E5DCC108E0(0x30u);
    v218 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
    strcpy((char *)v217, "playerlist_highlight_staff_color");
    v11 = sub_1E5DCC200C0(v10, (__int64)&v226, &v217);
    sub_1E5DCE18620("##staff color", (float *)(*(_QWORD *)v11 + 48LL), 0xB0006E2u);
    if ( v218.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v217;
      if ( (unsigned __int64)(v218.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v217 - 8);
        if ( (unsigned __int64)(v217 - (_QWORD)v12 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_345:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_346:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_347:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_348:
          sub_1E5DD0C2024(0, 0, 0, 0, v1);
LABEL_349:
          sub_1E5DCC05CE0();
        }
      }
      sub_1E5DD09C290(v12);
    }
    v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v218 = v13;
    LOBYTE(v217) = 0;
    v14 = (float)((float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 256LL)
                        - *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 32LL))
                + *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 132LL))
        + (float)(*(float *)&dword_1E5DD2FAA50 * 90.0);
    v217 = 0;
    v218 = 0;
    *(_QWORD *)&v217 = sub_1E5DCC108E0(0x20u);
    v218 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    strcpy((char *)v217, "playerlist_secretservice");
    v15 = (_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v226, &v217);
    sub_1E5DCE08800("secretservice user", *v15 + 48LL);
    sub_1E5DCC10CE0((__int64)&v217);
    sub_1E5DCDD6870(v14, -1.0);
    v217 = 0;
    v218 = 0;
    *(_QWORD *)&v217 = sub_1E5DCC108E0(0x20u);
    v218 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
    strcpy((char *)v217, "playerlist_secretservice_color");
    v16 = sub_1E5DCC200C0(*(unsigned int *)"_color", (__int64)&v226, &v217);
    sub_1E5DCE18620("##playerlist color", (float *)(*(_QWORD *)v16 + 48LL), 0xB0006E2u);
    if ( v218.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v217, (void *)v217, v218.m128i_i64[1]);
    sub_1E5DCDD8650();
  }
  else
  {
    v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  if ( sub_1E5DCDD4530(1) && sub_1E5DCDD3420(1) )
    sub_1E5DCDD7E80("PlayerListPopup");
  *(float *)&v265 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v265 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(14, &v265);
  *(float *)&v265 = *(float *)&dword_1E5DD2FAA50 * 7.0;
  *((float *)&v265 + 1) = *(float *)&dword_1E5DD2FAA50 * 4.0;
  sub_1E5DCDC7AC0(11, &v265);
  sub_1E5DCDC7A40(12, *(float *)(qword_1E5DD3EA8C8 + 14644) * 0.89999998);
  v265 = nullptr;
  sub_1E5DCE150E0("##playerlist_filter", "search...", byte_1E5DD76EF48, 24, (unsigned __int64 *)&v265, 0, nullptr, 0);
  sub_1E5DCDC7B50(3);
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v17);
  v216 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.12);
  v19 = sub_1E5DCDC7170(v216.m128_f32);
  sub_1E5DCDC77F0(5, v19);
  *(float *)&v265 = *(float *)&dword_1E5DD2FAA50 * 6.0;
  *((float *)&v265 + 1) = *(float *)&dword_1E5DD2FAA50 * 5.0;
  sub_1E5DCDC7AC0(2, &v265);
  v20 = qword_1E5DD3EA8C8;
  v21 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( *(_QWORD *)(v21 + 424) || (v22 = (float *)(v21 + 596), *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v22 = (float *)(v21 + 548);
  LODWORD(v265) = 0;
  *((float *)&v265 + 1) = *v22 - *(float *)(v21 + 260);
  *(_BYTE *)(v21 + 184) = 1;
  v23 = *(_QWORD *)(v20 + 16456);
  v24 = sub_1E5DCDC6740("playerlist", 0, *(_DWORD *)(*(_QWORD *)(v23 + 248) + 4LL * *(int *)(v23 + 240) - 4));
  v25 = v24;
  if ( *(_DWORD *)(*(_QWORD *)v23 + 16528LL) == v24 )
    sub_1E5DCDDE8A0(v24, 11, (__int64)"playerlist");
  sub_1E5DCDCD990("playerlist", v25, (float *)&v265, 1, 128);
  sub_1E5DCDC7B50(1);
  sub_1E5DCE88660();
  sub_1E5DCE88F50();
  v216 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0]
                   * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.40000001);
  v26 = sub_1E5DCDC7170(v216.m128_f32);
  sub_1E5DCDC77F0(31, v26);
  v27 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v27 + 187) )
  {
    v28 = 2 - (*(_DWORD *)(v27 + 436) != 0);
    if ( *(_QWORD *)(v27 + 424) )
      v28 = 6 - (*(_DWORD *)(v27 + 436) != 0);
    sub_1E5DCE0CC40(v28, 1.0);
  }
  sub_1E5DCDC79E0(1);
  v232 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 24.0) + 0.5);
  v30 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 7.0) + 0.5);
  v223 = v30;
  v31 = *(_QWORD *)(v29 + 15736);
  v224 = v31;
  v32 = (float)(int)(float)(*(float *)(v29 + 15744) + 0.5);
  v33 = *(_QWORD *)(v29 + 16456);
  v34 = *(float *)(v33 + 256);
  v35 = *(float *)(v33 + 260);
  if ( *(_QWORD *)(v33 + 424) || *(_QWORD *)(v29 + 19944) )
    v36 = (float *)(v33 + 544);
  else
    v36 = (float *)(v33 + 592);
  v37 = *v36 - v34;
  *(float *)&v265 = v37;
  *((float *)&v265 + 1) = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + 0.5) + v32;
  sub_1E5DCE0CA60((float *)&v265);
  v38 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v39 = *(_QWORD *)(*(_QWORD *)(v38 + 16456) + 664LL);
  v40 = *(float *)&dword_1E5DD2FAA50;
  v41 = (float)(int)(float)((float)((float)(int)(float)(*(float *)&dword_1E5DD2FAA50 + 0.5) + v35) + 0.5);
  v216 = *(__m128 *)(v38 + 14836);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(v38 + 14576) * 0.88);
  v42 = sub_1E5DCDC7170(v216.m128_f32);
  *(float *)&v265 = (float)(int)(float)((float)(v34 + v30) + 0.5);
  *((float *)&v265 + 1) = v41;
  v43 = v32;
  v44 = v31;
  if ( (v42 & 0xFF000000) != 0 )
  {
    if ( !v31 )
      v44 = *(_QWORD *)(*(_QWORD *)(v39 + 56) + 8LL);
    if ( v32 == 0.0 )
      v43 = *(float *)(*(_QWORD *)(v39 + 56) + 16LL);
    v226 = *(_OWORD *)(v39 + 136);
    sub_1E5DCDFF2D0(v44, (int *)v39, v43, (float *)&v265, v42, (float *)&v226, "user id", (unsigned __int64)"", 0.0, 0);
    v40 = *(float *)&dword_1E5DD2FAA50;
    v38 = qword_1E5DD3EA8C8;
  }
  v216 = *(__m128 *)(v38 + 14836);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(v38 + 14576) * 0.88);
  v45 = sub_1E5DCDC7170(v216.m128_f32);
  *(float *)&v265 = (float)(int)(float)((float)((float)(int)(float)((float)(v40 * 52.0) + 0.5) + v34) + 0.5);
  *((float *)&v265 + 1) = v41;
  v46 = v32;
  v47 = v31;
  if ( (v45 & 0xFF000000) != 0 )
  {
    if ( !v31 )
      v47 = *(_QWORD *)(*(_QWORD *)(v39 + 56) + 8LL);
    if ( v32 == 0.0 )
      v46 = *(float *)(*(_QWORD *)(v39 + 56) + 16LL);
    v226 = *(_OWORD *)(v39 + 136);
    sub_1E5DCDFF2D0(v47, (int *)v39, v46, (float *)&v265, v45, (float *)&v226, "name", (unsigned __int64)"", 0.0, 0);
    v40 = *(float *)&dword_1E5DD2FAA50;
    v38 = qword_1E5DD3EA8C8;
  }
  v48 = v224;
  v49 = (float)(int)(float)(*sub_1E5DCDFF070(
                               v224,
                               (float *)&v265,
                               v32,
                               3.4028235e38,
                               0.0,
                               "net",
                               (unsigned __int64)"",
                               nullptr)
                          + 0.5);
  v50 = sub_1E5DCDFF070(v48, (float *)&v265, v32, 3.4028235e38, 0.0, "hp", (unsigned __int64)"", nullptr);
  v51 = (float)(int)(float)((float)((float)((float)(v37 + v34) - (float)(int)(float)(*v50 + 0.5)) - v223) + 0.5);
  v216 = *(__m128 *)(v38 + 14836);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(v38 + 14576) * 0.88);
  v52 = sub_1E5DCDC7170(v216.m128_f32);
  *(float *)&v265 = (float)(int)(float)((float)((float)(v51 - (float)(int)(float)((float)(v40 * 12.0) + 0.5)) - v49)
                                      + 0.5);
  *((float *)&v265 + 1) = v41;
  v53 = v32;
  v54 = v48;
  if ( (v52 & 0xFF000000) != 0 )
  {
    if ( !v48 )
      v54 = *(_QWORD *)(*(_QWORD *)(v39 + 56) + 8LL);
    if ( v32 == 0.0 )
      v53 = *(float *)(*(_QWORD *)(v39 + 56) + 16LL);
    v226 = *(_OWORD *)(v39 + 136);
    sub_1E5DCDFF2D0(v54, (int *)v39, v53, (float *)&v265, v52, (float *)&v226, "net", (unsigned __int64)"", 0.0, 0);
    v38 = qword_1E5DD3EA8C8;
  }
  v216 = *(__m128 *)(v38 + 14836);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(v38 + 14576) * 0.88);
  v55 = sub_1E5DCDC7170(v216.m128_f32);
  v265 = (__int128 *)__PAIR64__(LODWORD(v41), LODWORD(v51));
  v56 = v32;
  v57 = v48;
  if ( (v55 & 0xFF000000) != 0 )
  {
    if ( !v48 )
      v57 = *(_QWORD *)(*(_QWORD *)(v39 + 56) + 8LL);
    if ( v32 == 0.0 )
      v56 = *(float *)(*(_QWORD *)(v39 + 56) + 16LL);
    v226 = *(_OWORD *)(v39 + 136);
    sub_1E5DCDFF2D0(v57, (int *)v39, v56, (float *)&v265, v55, (float *)&v226, "hp", (unsigned __int64)"", 0.0, 0);
    v38 = qword_1E5DD3EA8C8;
  }
  v216 = *(__m128 *)(v38 + 14948);
  v216.m128_f32[3] = _mm_shuffle_ps(v216, v216, 255).m128_f32[0] * (float)(*(float *)(v38 + 14576) * 0.25);
  v58 = sub_1E5DCDC7170(v216.m128_f32);
  sub_1E5DCDC77F0(31, v58);
  v59 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  if ( !*(_BYTE *)(v59 + 187) )
  {
    v60 = 2 - (*(_DWORD *)(v59 + 436) != 0);
    if ( *(_QWORD *)(v59 + 424) )
      v60 = 6 - (*(_DWORD *)(v59 + 436) != 0);
    sub_1E5DCE0CC40(v60, 1.0);
  }
  sub_1E5DCDC79E0(1);
  if ( qword_1E5DD3EA8A0
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
    && v18
    && qword_1E5DD43E2B0
    && qword_1E5DD3EA8B8 )
  {
    v64 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    LODWORD(v63) = 0;
    v266 = 0;
    v62 = v64;
    v233 = v64;
    while ( 1 )
    {
      LODWORD(v265) = 0;
      v65 = 0;
      v243 = 0;
      if ( *(int *)(qword_1E5DD3EA8B8 + 28) >= 0 )
        break;
LABEL_337:
      v63 = (unsigned int)(v63 + 1);
      v266 = v63;
      if ( (int)v63 >= 2 )
        goto LABEL_340;
    }
    LODWORD(v61) = 0;
    while ( 1 )
    {
      if ( (_DWORD)v63 )
      {
        if ( v65 != v62 )
        {
LABEL_70:
          if ( (unsigned int)v61 >= 0x100 )
            sub_1E5DCC15010();
          v66 = v65 << 8;
          *(_QWORD *)&v225 = v65 << 8;
          v67 = 0x1E5DCC00000LL + (v65 << 8) + 8753920;
          v247 = v67;
          v68 = *((unsigned int *)&unk_1E5DD4593D4 + 64 * v65);
          if ( (int)v68 > 0 )
          {
            v69 = byte_1E5DD4593D8[v66 + 3] || (_DWORD)v68 == v64;
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
                   qword_1E5DD3EA8A8,
                   v68,
                   v262) )
            {
              v70 = *(double *)(qword_1E5DD3EA8B8 + 16);
              v71 = *(_QWORD *)&byte_1E5DD4593D8[v66 + 4];
              sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
              v72 = *((_QWORD **)qword_1E5DD769DA0 + 1);
              for ( i = qword_1E5DD769DA0; !*((_BYTE *)v72 + 25); v72 = (_QWORD *)*v72 )
              {
                if ( v72[4] >= v71 )
                  i = v72;
                else
                  v72 += 2;
              }
              if ( i[25] || v71 < *((_QWORD *)i + 4) )
                i = qword_1E5DD769DA0;
              if ( i == qword_1E5DD769DA0 || v70 >= *((double *)i + 5) )
              {
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
                v75 = sub_1E5DCDEE550(v74);
                sub_1E5DCE91B10(*(_QWORD *)&byte_1E5DD4593D8[v66 + 4], v75);
                v76 = *(double *)(qword_1E5DD3EA8B8 + 16) + 2.0;
                v77 = *(_QWORD *)&byte_1E5DD4593D8[v66 + 4];
                v267 = &unk_1E5DD2FA9F0;
                sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
                v78 = qword_1E5DD769DA0;
                v79 = *((_QWORD *)qword_1E5DD769DA0 + 1);
                v241 = v79;
                v242 = 0;
                for ( j = qword_1E5DD769DA0; !*(_BYTE *)(v79 + 25); v79 = *(_QWORD *)v79 )
                {
                  v241 = v79;
                  if ( *(_QWORD *)(v79 + 32) >= v77 )
                  {
                    v242 = 1;
                    j = (_BYTE *)v79;
                  }
                  else
                  {
                    v242 = 0;
                    v79 += 16;
                  }
                }
                if ( j[25] || v77 < *((_QWORD *)j + 4) )
                {
                  if ( qword_1E5DD769DA8 == 0x555555555555555LL )
                    sub_1E5DCC2D740();
                  *(_QWORD *)&v226 = &qword_1E5DD769DA0;
                  *((_QWORD *)&v226 + 1) = 0;
                  v81 = sub_1E5DD09BEE4(48);
                  *(_QWORD *)(v81 + 32) = v77;
                  *(_QWORD *)(v81 + 40) = 0;
                  *(_QWORD *)v81 = v78;
                  *(_QWORD *)(v81 + 8) = v78;
                  *(_QWORD *)(v81 + 16) = v78;
                  *(_WORD *)(v81 + 24) = 0;
                  *((_QWORD *)&v226 + 1) = 0;
                  j = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD769DA0, (__int64)&v241, v81);
                }
                *((double *)j + 5) = v76;
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
                v67 = v247;
              }
              else
              {
                sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
              }
              v82 = *(_QWORD *)&byte_1E5DD4593D8[v66 + 4];
              sub_1E5DCC29070((__int64)&unk_1E5DD2FA9F0);
              v83 = *((_QWORD **)qword_1E5DD769DB0 + 1);
              for ( k = qword_1E5DD769DB0; !*((_BYTE *)v83 + 25); v83 = (_QWORD *)*v83 )
              {
                if ( v83[4] >= v82 )
                  k = v83;
                else
                  v83 += 2;
              }
              if ( k[25] || v82 < *((_QWORD *)k + 4) )
                k = qword_1E5DD769DB0;
              if ( k == qword_1E5DD769DB0 )
                v241 = 0;
              else
                v241 = *((_QWORD *)k + 5);
              sub_1E5DD0A02D0(&unk_1E5DD2FA9F0);
              v244 = 0;
              v245 = v13;
              LOBYTE(v244) = 0;
              v257 = 0;
              v258 = 0;
              *(_QWORD *)&v257 = sub_1E5DCC108E0(0x20u);
              v258 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
              strcpy((char *)v257, "playerlist_show_steam_name");
              v85 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v217, &v257) + 48LL);
              if ( v258.m128i_i64[1] > 0xFuLL )
                sub_1E5DCC11830((__int64)&v257, (void *)v257, v258.m128i_i64[1]);
              if ( v85 )
              {
                if ( &v244 != (__int128 *)v67 )
                {
                  v86 = (_QWORD *)v67;
                  if ( *(_QWORD *)((char *)&unk_1E5DD459318 + v66) > 0xFu )
                    v86 = *(_QWORD **)v67;
                  v87 = *(_QWORD *)(v67 + 16);
                  goto LABEL_119;
                }
              }
              else
              {
                v86 = (_QWORD *)(v67 + 32);
                if ( &v244 != (__int128 *)(v67 + 32) )
                {
                  v87 = *(_QWORD *)(v67 + 48);
                  if ( *(_QWORD *)(v67 + 56) > 0xFu )
                    v86 = (_QWORD *)*v86;
LABEL_119:
                  sub_1E5DCC2A700((__int64)&v244, (__int64)v86, v87);
                }
              }
              if ( v69 )
                sub_1E5DCC2A7F0((unsigned __int64 *)&v244, (__int64)" (you)", 6u);
              v219 = 0;
              v220 = 0;
              v221 = 0;
              v88 = 28;
              if ( v245.m128i_i64[0] < 0x1CuLL )
                v88 = v245.m128i_i64[0];
              v89 = &v244;
              if ( v245.m128i_i64[1] > 0xFuLL )
                v89 = (__int128 *)v244;
              sub_1E5DCC0CA90((__int64 *)&v219, (__int64)v89, v88);
              v231 |= 1u;
              for ( m = 0; ; m = v96 + 2 )
              {
                v92 = &v219;
                if ( v221 > 0xF )
                  v92 = (__int128 *)v219;
                v93 = v220;
                if ( m >= v220 )
                  break;
                v94 = (char *)v92 + v220;
                LOBYTE(v90) = 10;
                v95 = sub_1E5DD09F690((char *)v92 + m, (char *)v92 + v220, v90);
                if ( (char *)v95 == v94 || (v96 = v95 - (_QWORD)v92, v95 - (_QWORD)v92 == -1) )
                {
                  v93 = v220;
                  break;
                }
                sub_1E5DCD2CAA0(&v219, v96, 1u, (unsigned __int64)"/n", 2u);
              }
              v97 = 0;
              while ( 1 )
              {
                v98 = &v219;
                if ( v221 > 0xF )
                  v98 = (__int128 *)v219;
                if ( v97 >= v93 )
                  break;
                v99 = (char *)v98 + v93;
                LOBYTE(v90) = 9;
                v100 = sub_1E5DD09F690((char *)v98 + v97, v99, v90);
                if ( (char *)v100 == v99 || (v101 = v100 - (_QWORD)v98, v100 - (_QWORD)v98 == -1) )
                {
                  v93 = v220;
                  break;
                }
                sub_1E5DCD2CAA0(&v219, v101, 1u, (unsigned __int64)"/t", 2u);
                v97 = v101 + 2;
                v93 = v220;
              }
              v227 = 0;
              v228 = 0;
              v102.m128i_i64[0] = -1;
              do
                ++v102.m128i_i64[0];
              while ( byte_1E5DD76EF48[v102.m128i_i64[0]] );
              if ( v102.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
                sub_1E5DCC05CE0();
              if ( v102.m128i_i64[0] > 0xFuLL )
              {
                v102.m128i_i64[1] = v102.m128i_i64[0] | 0xF;
                if ( (v102.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v102.m128i_i64[1] < 0x16uLL )
                    v102.m128i_i64[1] = 22;
                }
                else
                {
                  v102.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
                }
                v103 = sub_1E5DCC108E0(v102.m128i_i64[1] + 1);
                *(_QWORD *)&v227 = v103;
                v228 = v102;
                sub_1E5DD16B4D0(v103, byte_1E5DD76EF48, v102.m128i_i64[0]);
                *(_BYTE *)(v103 + v102.m128i_i64[0]) = 0;
                v93 = v220;
              }
              else
              {
                v228.m128i_i64[0] = v102.m128i_i64[0];
                v228.m128i_i64[1] = 15;
                sub_1E5DD16B4D0(&v227, byte_1E5DD76EF48, v102.m128i_i64[0]);
                *((_BYTE *)&v227 + v102.m128i_i64[0]) = 0;
              }
              v104 = (char *)&v227;
              v105 = v228.m128i_u64[1];
              if ( v228.m128i_i64[1] > 0xFuLL )
                v104 = (char *)v227;
              v106 = &v227;
              if ( v228.m128i_i64[1] > 0xFuLL )
                v106 = (__int128 *)v227;
              v107 = (char *)v106 + v228.m128i_i64[0];
              v108 = (char *)&v227;
              if ( v228.m128i_i64[1] > 0xFuLL )
                v108 = (char *)v227;
              if ( v108 != v107 )
              {
                v109 = v104 - v108;
                do
                {
                  v108[v109] = sub_1E5DD0C718C((unsigned int)*v108);
                  ++v108;
                }
                while ( v108 != v107 );
                v93 = v220;
                v105 = v228.m128i_u64[1];
              }
              *(_OWORD *)lpMem = 0;
              v230 = 0;
              v110 = &v219;
              if ( v221 > 0xF )
                v110 = (__int128 *)v219;
              if ( v93 > 0x7FFFFFFFFFFFFFFFLL )
                goto LABEL_349;
              if ( v93 > 0xF )
              {
                v112 = v93 | 0xF;
                if ( (v93 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v112 < 0x16 )
                    v112 = 22;
                }
                else
                {
                  v112 = 0x7FFFFFFFFFFFFFFFLL;
                }
                lpMem[0] = (LPVOID)sub_1E5DCC108E0(v112 + 1);
                v230.m128i_i64[0] = v93;
                v230.m128i_i64[1] = v112;
                sub_1E5DD16B4D0(lpMem[0], v110, v93 + 1);
                v105 = v228.m128i_u64[1];
                v111 = v230.m128i_u64[1];
                v93 = v230.m128i_i64[0];
              }
              else
              {
                v230.m128i_i64[0] = v93;
                v111 = 15;
                v230.m128i_i64[1] = 15;
                *(_OWORD *)lpMem = *v110;
              }
              v113 = lpMem;
              v114 = (LPVOID *)lpMem[0];
              if ( v111 > 0xF )
                v113 = (LPVOID *)lpMem[0];
              v115 = lpMem;
              if ( v111 > 0xF )
                v115 = (LPVOID *)lpMem[0];
              v1 = (LPVOID *)((char *)v115 + v93);
              v116 = lpMem;
              if ( v111 > 0xF )
                v116 = (LPVOID *)lpMem[0];
              if ( v116 != v1 )
              {
                v117 = (char *)v113 - (char *)v116;
                do
                {
                  *((_BYTE *)v116 + v117) = sub_1E5DD0C718C((unsigned int)*(char *)v116);
                  v116 = (LPVOID *)((char *)v116 + 1);
                }
                while ( v116 != v1 );
                v105 = v228.m128i_u64[1];
                v111 = v230.m128i_u64[1];
                v93 = v230.m128i_i64[0];
                v114 = (LPVOID *)lpMem[0];
              }
              if ( !v228.m128i_i64[0] )
                goto LABEL_207;
              v118 = &v227;
              if ( v105 > 0xF )
                v118 = (__int128 *)v227;
              v119 = lpMem;
              if ( v111 > 0xF )
                v119 = v114;
              if ( v228.m128i_i64[0] > v93 )
              {
LABEL_191:
                if ( v111 > 0xF )
                {
                  v122 = v114;
                  if ( v111 + 1 >= 0x1000 )
                  {
                    v114 = (LPVOID *)*(v114 - 1);
                    if ( (unsigned __int64)((char *)v122 - (char *)v114 - 8) > 0x1F )
                      goto LABEL_345;
                  }
                  sub_1E5DD09C290(v114);
                  v105 = v228.m128i_u64[1];
                }
                v230 = v13;
                LOBYTE(lpMem[0]) = 0;
                if ( v105 > 0xF )
                {
                  v123 = (void *)v227;
                  if ( v105 + 1 >= 0x1000 )
                  {
                    v123 = *(void **)(v227 - 8);
                    if ( (unsigned __int64)(v227 - (_QWORD)v123 - 8) > 0x1F )
                      goto LABEL_346;
                  }
                  sub_1E5DD09C290(v123);
                }
                v228 = v13;
                LOBYTE(v227) = 0;
                if ( v221 > 0xF )
                {
                  v124 = (void *)v219;
                  if ( v221 + 1 >= 0x1000 )
                  {
                    v124 = *(void **)(v219 - 8);
                    if ( (unsigned __int64)(v219 - (_QWORD)v124 - 8) > 0x1F )
                      goto LABEL_347;
                  }
                  sub_1E5DD09C290(v124);
                }
                v1 = nullptr;
                v220 = 0;
                v221 = 15;
                LOBYTE(v219) = 0;
                if ( v245.m128i_i64[1] > 0xFuLL )
                {
                  v125 = (void *)v244;
                  if ( (unsigned __int64)(v245.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v125 = *(void **)(v244 - 8);
                    if ( (unsigned __int64)(v244 - (_QWORD)v125 - 8) > 0x1F )
                      goto LABEL_348;
                  }
                  sub_1E5DD09C290(v125);
                }
              }
              else
              {
                v120 = (char *)v119 + v93;
                v121 = sub_1E5DD09FBB0(v119, v120, v118, v228.m128i_i64[0]);
                if ( (char *)v121 == v120 || v121 - (_QWORD)v119 == -1 )
                {
                  v105 = v228.m128i_u64[1];
                  v111 = v230.m128i_u64[1];
                  v114 = (LPVOID *)lpMem[0];
                  goto LABEL_191;
                }
LABEL_207:
                if ( !v264 )
                {
                  v126 = *(void **)&byte_1E5DD4593D8[v66 + 4];
                  if ( qword_1E5DD76C700 )
                  {
                    if ( qword_1E5DD3EA8B8 && !sub_1E5DCE885E0(*(_QWORD *)&byte_1E5DD4593D8[v66 + 4]) )
                    {
                      v267 = v126;
                      sub_1E5DCE88C60((__int64 *)&v267);
                    }
                  }
                }
                v127 = sub_1E5DCC291C0((__int64)&qword_1E5DD76CBD0, *(_QWORD *)&byte_1E5DD4593D8[v66 + 4]);
                LODWORD(v267) = 251658239;
                v222 = -659733;
                sub_1E5DCE89950(
                  v69,
                  v127,
                  byte_1E5DD4593D8[v66 + 2],
                  byte_1E5DD4593D8[v66],
                  byte_1E5DD4593D8[v66 + 1],
                  v264,
                  &v267,
                  &v222);
                sub_1E5DCDD3B50(*(_DWORD *)((char *)&unk_1E5DD4593D4 + v66));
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
                *(float *)&v248 = (float)(int)(float)((float)(*v134 - v133) + 0.5);
                v135 = v232;
                *((float *)&v248 + 1) = v232;
                if ( sub_1E5DCE095E0("##plrow", &v248) )
                {
                  v136 = *(_DWORD *)((char *)&unk_1E5DD4593D4 + v66);
                  if ( dword_1E5DD3B5390 == v136 )
                  {
                    dword_1E5DD3B5390 = -1;
                  }
                  else if ( v136 <= 0xFF )
                  {
                    dword_1E5DD3B5390 = *(_DWORD *)((char *)&unk_1E5DD4593D4 + v66);
                  }
                }
                v137 = sub_1E5DCDCA450(0);
                v138 = qword_1E5DD3EA8C8;
                v237 = *(_QWORD *)(qword_1E5DD3EA8C8 + 18884);
                *(_QWORD *)&v257 = *(_QWORD *)(qword_1E5DD3EA8C8 + 18892);
                *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
                v139 = *(_QWORD *)(*(_QWORD *)(v138 + 16456) + 664LL);
                v140 = *(float *)(v138 + 14576);
                if ( v140 < 1.0 )
                  v141 = (unsigned int)v267 & 0xFFFFFF | ((int)(float)((float)((unsigned int)v267 >> 24) * v140) << 24);
                else
                  v141 = (int)v267;
                sub_1E5DCDF9FB0(v139, (int *)&v237, (int *)&v257, v141, 3.0, 0);
                v142 = *((float *)&v237 + 1);
                v143 = *(float *)&v237;
                v144 = *((float *)&v257 + 1);
                v145 = *(float *)&v257;
                v146 = v225;
                if ( dword_1E5DD3B5390 == *(_DWORD *)((char *)&unk_1E5DD4593D4 + v225) )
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
                      v249[0] = *(float *)&v257 - 0.5;
                      v249[1] = *((float *)&v257 + 1) - 0.5;
                      v250[0] = *(float *)&v237 + 0.5;
                      v250[1] = *((float *)&v237 + 1) + 0.5;
                      v150 = v249;
                      v151 = v250;
                    }
                    else
                    {
                      v251[0] = *(float *)&v257 - 0.49000001;
                      v251[1] = *((float *)&v257 + 1) - 0.49000001;
                      v252[0] = *(float *)&v237 + 0.5;
                      v252[1] = *((float *)&v237 + 1) + 0.5;
                      v150 = v251;
                      v151 = v252;
                    }
                    sub_1E5DCDF9A50(v139, (__int64)v151, (__int64)v150, 3.0, 0);
                    sub_1E5DCDF7B00(v139, *(float **)(v139 + 128), *(_DWORD *)(v139 + 120), v148, 1, 1.25);
                    *(_DWORD *)(v139 + 120) = 0;
                  }
                }
                sub_1E5DCC2B4F0((int)v260, 20, (int)"%d", v263);
                sub_1E5DCC2B4F0(
                  (int)v246,
                  20,
                  (int)"%d",
                  (unsigned int)(int)*(float *)((char *)&unk_1E5DD4593D0 + v146));
                v152 = (float)(int)(float)((float)((float)((float)(v135 - v32) * 0.5) + v142) + 0.5);
                v153 = qword_1E5DD3EA8C8;
                v154 = *(float *)(qword_1E5DD3EA8C8 + 14576);
                v155 = v222;
                if ( v154 < 1.0 )
                  v156 = v222 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v222) * v154) << 24);
                else
                  v156 = v222;
                v253[0] = (float)(int)(float)((float)(v143 + v223) + 0.5);
                v253[1] = v152;
                v157 = v32;
                v158 = v224;
                v159 = v224;
                if ( (v156 & 0xFF000000) != 0 )
                {
                  v160 = -1;
                  do
                    ++v160;
                  while ( v260[v160] );
                  if ( v260 != &v260[v160] )
                  {
                    if ( !v224 )
                      v159 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v32 == 0.0 )
                      v157 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v257 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v159,
                      (int *)v139,
                      v157,
                      v253,
                      v156,
                      (float *)&v257,
                      v260,
                      (unsigned __int64)&v260[v160],
                      0.0,
                      0);
                    v153 = qword_1E5DD3EA8C8;
                  }
                }
                v161 = *(float *)&dword_1E5DD2FAA50;
                v162 = (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 18.0) + 0.5);
                v239 = (float)(int)(float)((float)((float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 46.0) + 0.5)
                                                 + v143)
                                         + 0.5);
                v240 = (float)(int)(float)((float)((float)((float)(v232 - v162) * 0.5) + v142) + 0.5);
                *(float *)v238 = v239 + v162;
                *(float *)&v238[1] = v240 + v162;
                v163 = v241;
                v164 = *(float *)(v153 + 14576);
                if ( v241 )
                {
                  v234[0] = 1065353216;
                  v234[1] = 1065353216;
                  v235 = 0;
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
                    if ( v241 != v167 )
                      sub_1E5DCDF77D0(v139, v241);
                    sub_1E5DCDF7890((int *)v139, 6, 4);
                    sub_1E5DCDF79B0(v139, (int *)&v239, v238, (int *)&v235, v234, v165);
                    if ( v163 != v167 )
                    {
                      v171 = *(int *)(v139 + 104);
                      *(_DWORD *)(v139 + 104) = v171 - 1;
                      if ( (_DWORD)v171 == 1 )
                        v172 = 0;
                      else
                        v172 = *(_QWORD *)(*(_QWORD *)(v139 + 112) + 8 * v171 - 16);
                      *(_QWORD *)(v139 + 152) = v172;
                      sub_1E5DCDF7510((int *)v139, v168, v169, v170);
                    }
                    v161 = *(float *)&dword_1E5DD2FAA50;
                  }
                  v158 = v224;
                }
                else
                {
                  if ( v164 < 1.0 )
                    v182 = ((int)(float)(v164 * 255.0) << 24) | 0x3A3230;
                  else
                    v182 = -12963280;
                  sub_1E5DCDF9FB0(v139, (int *)&v239, v238, v182, 2.0, 0);
                  v161 = *(float *)&dword_1E5DD2FAA50;
                }
                v173 = (float)(int)(float)((float)((float)(int)(float)((float)(v161 * 70.0) + 0.5) + v143) + 0.5);
                v1 = (LPVOID *)v220;
                v174 = &v219;
                if ( v221 > 0xF )
                  v174 = (__int128 *)v219;
                v175 = -1;
                do
                  ++v175;
                while ( v246[v175] );
                v176 = *sub_1E5DCDFF070(
                          v158,
                          v261,
                          v32,
                          3.4028235e38,
                          0.0,
                          v246,
                          (unsigned __int64)&v246[v175],
                          nullptr)
                     + 0.5;
                v177 = (float)(int)(float)((float)((float)(v145 - (float)(int)v176) - v223) + 0.5);
                v178 = (float)(int)(float)((float)(v161 * 12.0) + 0.5);
                v179 = *(int *)((char *)&unk_1E5DD4593D4 + v225);
                if ( (unsigned int)v179 > 0x7F
                  || (v180 = flt_1E5DD43C680[14 * v179], SLODWORD(flt_1E5DD43C680[14 * v179 + 1]) < 64) )
                {
                  sub_1E5DD16BCD0(v236, "-", 16);
                  v236[15] = 0;
                  v181 = -7701386;
                }
                else
                {
                  sub_1E5DCC2B4F0((int)v236, 16, (int)"%.1f", v180);
                  if ( v180 >= 2.0 )
                  {
                    if ( v180 >= 8.0 )
                    {
                      v181 = -10987265;
                      if ( v180 < 18.0 )
                        v181 = -11494401;
                    }
                    else
                    {
                      v181 = -10499866;
                    }
                  }
                  else
                  {
                    v181 = -4280664;
                  }
                }
                v183 = -1;
                do
                  ++v183;
                while ( v236[v183] );
                v184 = (float)(int)(float)((float)((float)(v177 - v178)
                                                 - (float)(int)(float)(*sub_1E5DCDFF070(
                                                                          v224,
                                                                          v216.m128_f32,
                                                                          v32,
                                                                          3.4028235e38,
                                                                          0.0,
                                                                          v236,
                                                                          (unsigned __int64)&v236[v183],
                                                                          nullptr)
                                                                     + 0.5))
                                         + 0.5);
                v185 = (unsigned __int8 *)&v219;
                if ( v221 > 0xF )
                  v185 = (unsigned __int8 *)v219;
                v186 = qword_1E5DD3EA8C8;
                v187 = *(float *)(qword_1E5DD3EA8C8 + 14576);
                if ( v187 < 1.0 )
                  v188 = v155 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v155) * v187) << 24);
                else
                  v188 = v155;
                v254[0] = v173;
                v254[1] = v152;
                v189 = (unsigned __int64)v1 + (_QWORD)v174;
                v190 = v32;
                v191 = v224;
                v192 = v224;
                if ( (v188 & 0xFF000000) != 0 )
                {
                  if ( !v189 )
                  {
                    v193 = -1;
                    do
                      ++v193;
                    while ( v185[v193] );
                    v189 = (unsigned __int64)&v185[v193];
                  }
                  if ( v185 != (unsigned __int8 *)v189 )
                  {
                    if ( !v224 )
                      v192 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v32 == 0.0 )
                      v190 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v225 = *(_OWORD *)(v139 + 136);
                    *(_QWORD *)&v225 = __PAIR64__(
                                         COERCE_UNSIGNED_INT(fmaxf(*((float *)&v225 + 1), (float)(int)(float)(v142 + 0.5))),
                                         COERCE_UNSIGNED_INT(fmaxf(*(float *)&v225, (float)(int)(float)(v173 + 0.5))));
                    *((_QWORD *)&v225 + 1) = __PAIR64__(
                                               COERCE_UNSIGNED_INT(fminf(*((float *)&v225 + 3), (float)(int)(float)(v144 + 0.5))),
                                               COERCE_UNSIGNED_INT(
                                                 fminf(
                                                   *((float *)&v225 + 2),
                                                   (float)(int)(float)((float)(v184
                                                                             - (float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 6.0)
                                                                                                 + 0.5))
                                                                     + 0.5))));
                    sub_1E5DCDFF2D0(v192, (int *)v139, v190, v254, v188, (float *)&v225, v185, v189, 0.0, 1);
                    v186 = qword_1E5DD3EA8C8;
                  }
                }
                v194 = *(float *)(v186 + 14576);
                if ( v194 < 1.0 )
                  v181 = v181 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v181) * v194) << 24);
                v255[0] = v184;
                v255[1] = v152;
                v195 = v32;
                v196 = v191;
                if ( (v181 & 0xFF000000) != 0 )
                {
                  v197 = -1;
                  do
                    ++v197;
                  while ( v236[v197] );
                  if ( v236 != &v236[v197] )
                  {
                    if ( !v191 )
                      v196 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v32 == 0.0 )
                      v195 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v225 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v196,
                      (int *)v139,
                      v195,
                      v255,
                      v181,
                      (float *)&v225,
                      v236,
                      (unsigned __int64)&v236[v197],
                      0.0,
                      0);
                    v186 = qword_1E5DD3EA8C8;
                  }
                }
                v198 = *(float *)(v186 + 14576);
                if ( v198 < 1.0 )
                  v155 = v155 & 0xFFFFFF | ((int)(float)((float)HIBYTE(v155) * v198) << 24);
                v256[0] = v177;
                v256[1] = v152;
                v199 = v32;
                v200 = v191;
                if ( (v155 & 0xFF000000) != 0 )
                {
                  v201 = -1;
                  do
                    ++v201;
                  while ( v246[v201] );
                  if ( v246 != &v246[v201] )
                  {
                    if ( !v191 )
                      v200 = *(_QWORD *)(*(_QWORD *)(v139 + 56) + 8LL);
                    if ( v32 == 0.0 )
                      v199 = *(float *)(*(_QWORD *)(v139 + 56) + 16LL);
                    v225 = *(_OWORD *)(v139 + 136);
                    sub_1E5DCDFF2D0(
                      v200,
                      (int *)v139,
                      v199,
                      v256,
                      v155,
                      (float *)&v225,
                      v246,
                      (unsigned __int64)&v246[v201],
                      0.0,
                      0);
                    v186 = qword_1E5DD3EA8C8;
                  }
                }
                if ( v137 )
                {
                  sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 5.0);
                  sub_1E5DCDD7B70(0);
                  sub_1E5DCE89E00(v247, v262, v241, v127);
                  sub_1E5DCDD2910();
                  sub_1E5DCDC7B50(1);
                  v186 = qword_1E5DD3EA8C8;
                }
                --*(_DWORD *)(*(_QWORD *)(v186 + 16456) + 240LL);
                *(_BYTE *)(*(_QWORD *)(v186 + 16456) + 184LL) = 1;
                v202 = *(_QWORD *)(v186 + 16456);
                *(float *)(v202 + 256) = (float)(int)(float)(v133 + 0.5);
                *(float *)(v202 + 260) = (float)(int)(float)((float)((float)(int)(float)((float)(*(float *)&dword_1E5DD2FAA50
                                                                                               * 2.0)
                                                                                       + 0.5)
                                                                   + v144)
                                                           + 0.5);
                *(_BYTE *)(v202 + 321) = 1;
                if ( v230.m128i_i64[1] > 0xFuLL )
                {
                  v203 = lpMem[0];
                  if ( (unsigned __int64)(v230.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v203 = *((void **)lpMem[0] - 1);
                    if ( (unsigned __int64)((char *)lpMem[0] - (char *)v203 - 8) > 0x1F )
                      goto LABEL_345;
                  }
                  sub_1E5DD09C290(v203);
                }
                v13 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                v230 = v13;
                LOBYTE(lpMem[0]) = 0;
                if ( v228.m128i_i64[1] > 0xFuLL )
                {
                  v204 = (void *)v227;
                  if ( (unsigned __int64)(v228.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v204 = *(void **)(v227 - 8);
                    if ( (unsigned __int64)(v227 - (_QWORD)v204 - 8) > 0x1F )
                      goto LABEL_346;
                  }
                  sub_1E5DD09C290(v204);
                }
                v228 = v13;
                LOBYTE(v227) = 0;
                if ( v221 > 0xF )
                {
                  v205 = (void *)v219;
                  if ( v221 + 1 >= 0x1000 )
                  {
                    v205 = *(void **)(v219 - 8);
                    if ( (unsigned __int64)(v219 - (_QWORD)v205 - 8) > 0x1F )
                      goto LABEL_347;
                  }
                  sub_1E5DD09C290(v205);
                }
                v1 = nullptr;
                v220 = 0;
                v221 = 15;
                LOBYTE(v219) = 0;
                if ( v245.m128i_i64[1] > 0xFuLL )
                {
                  v206 = (void *)v244;
                  if ( (unsigned __int64)(v245.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v206 = *(void **)(v244 - 8);
                    if ( (unsigned __int64)(v244 - (_QWORD)v206 - 8) > 0x1F )
                      goto LABEL_348;
                  }
                  sub_1E5DD09C290(v206);
                }
                v65 = v243;
              }
            }
            v62 = v233;
            LODWORD(v63) = v266;
            v64 = v233;
          }
          LODWORD(v61) = (_DWORD)v265;
        }
      }
      else if ( v65 == v62 )
      {
        goto LABEL_70;
      }
      v61 = (unsigned int)(v61 + 1);
      LODWORD(v265) = v61;
      v243 = ++v65;
      if ( (int)v61 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
        goto LABEL_337;
    }
  }
  dword_1E5DD3B5390 = -1;
LABEL_340:
  sub_1E5DCDCDC50(v62, v61, v63);
  v207 = qword_1E5DD3EA8C8;
  v208 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v208 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v208 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v208 - 16);
    --*(_DWORD *)(v207 + 19056);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v210, v209, v211);
  return sub_1E5DCDCDC50(v213, v212, v214);
}

