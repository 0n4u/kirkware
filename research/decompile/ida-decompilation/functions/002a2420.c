// RVA 0x2A2420  EA 0x1E5DCEA2420  size 12831
// name sub_1E5DCEA2420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEA2420(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  float v9; // xmm1_4
  float v10; // xmm6_4
  float v11; // xmm9_4
  float v12; // xmm15_4
  float v13; // xmm8_4
  float v14; // xmm7_4
  float v15; // xmm13_4
  unsigned int v16; // xmm6_4
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  float v23; // xmm6_4
  int v24; // r13d
  char *v25; // r8
  __int64 v26; // r9
  float v27; // xmm7_4
  __int64 v28; // rsi
  __int64 v29; // r15
  __int64 v30; // r14
  unsigned __int8 *v31; // rbx
  _BYTE *v32; // rax
  unsigned __int8 *v33; // rdi
  __int64 v34; // r8
  int v35; // r12d
  __int64 v36; // r11
  __int64 v37; // r9
  unsigned __int8 *v38; // rcx
  unsigned __int64 v39; // r10
  float v40; // xmm2_4
  __int64 v41; // rax
  __int64 v42; // r12
  __m128i si128; // xmm6
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned __int64 v46; // rdi
  __int64 v47; // rax
  unsigned __int64 v48; // rsi
  _DWORD *v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // r14
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rdx
  __int64 v55; // r8
  unsigned __int64 v56; // rcx
  int v57; // r15d
  __int64 v58; // rdx
  __int64 v59; // r10
  __int64 v60; // r14
  _QWORD *v61; // rcx
  _QWORD *v62; // rcx
  __int64 v63; // rsi
  __int64 v64; // rcx
  __int64 v65; // rbx
  unsigned __int64 v66; // r12
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // rcx
  unsigned __int64 v70; // rax
  __int64 v71; // r13
  unsigned __int64 v72; // rdi
  __int64 v73; // rdx
  unsigned __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r8
  int v77; // ebx
  __int64 v78; // r11
  __int64 v79; // r8
  float v80; // xmm4_4
  float v81; // xmm4_4
  float v82; // xmm3_4
  unsigned int v83; // eax
  __int64 v84; // rdx
  __int64 v85; // r9
  __int64 v86; // r8
  __int64 v87; // r11
  float v88; // xmm6_4
  unsigned int v89; // eax
  __int64 v90; // r11
  unsigned int v91; // eax
  float *v92; // r12
  char *v93; // r15
  int v94; // esi
  __int64 v95; // rcx
  __int64 v96; // rdx
  __m128 *v97; // r13
  float v98; // xmm7_4
  float v99; // xmm9_4
  __int64 v100; // r9
  unsigned __int8 v101; // bl
  unsigned __int8 v102; // di
  float v103; // xmm6_4
  int v104; // eax
  float v105; // xmm13_4
  float v106; // xmm7_4
  __int64 v107; // rsi
  __int16 v108; // r8
  int v109; // r8d
  __int64 v110; // r9
  unsigned int v111; // r8d
  __int64 v112; // r12
  unsigned __int8 *v113; // rsi
  _BYTE *v114; // rax
  unsigned __int8 *v115; // r14
  __int64 v116; // r13
  unsigned __int8 *v117; // r9
  int v118; // r15d
  unsigned __int8 *v119; // r8
  unsigned __int64 v120; // r10
  unsigned __int8 *v121; // rcx
  _BYTE *v122; // rax
  float v123; // xmm2_4
  float v124; // xmm0_4
  float v125; // xmm7_4
  float v126; // xmm6_4
  __int64 v127; // rax
  __int64 v128; // rcx
  float v129; // xmm15_4
  _QWORD *v130; // r15
  unsigned __int64 v131; // r14
  unsigned __int64 v132; // r11
  unsigned __int64 v133; // rsi
  float v134; // xmm7_4
  unsigned __int8 *v135; // rax
  float v136; // xmm0_4
  __int32 i; // r15d
  float v138; // xmm6_4
  unsigned __int64 v139; // r14
  __int128 *v140; // r12
  unsigned __int64 v141; // r15
  unsigned __int64 v142; // rsi
  int v143; // r14d
  __m128 *v144; // rax
  char *v145; // rcx
  unsigned __int64 v146; // rdx
  float v147; // xmm0_4
  char *v148; // rax
  __int32 v149; // eax
  unsigned __int64 v150; // r8
  __int128 *v151; // rdx
  unsigned __int64 *v152; // rax
  __int128 v153; // xmm6
  __m128i v154; // xmm7
  __int64 v155; // r12
  unsigned __int8 *v156; // rsi
  _BYTE *v157; // rax
  unsigned __int8 *v158; // r14
  unsigned __int8 *v159; // r9
  unsigned __int64 v160; // r11
  int v161; // r15d
  unsigned __int8 *v162; // r8
  unsigned __int8 *j; // rax
  float v164; // xmm1_4
  float v165; // xmm7_4
  __int64 v166; // rax
  __int64 v167; // rcx
  float v168; // xmm7_4
  unsigned __int8 *v169; // r8
  unsigned __int8 *v170; // rsi
  unsigned __int8 *v171; // rcx
  _BYTE *v172; // rax
  float v173; // xmm0_4
  float v174; // xmm6_4
  unsigned __int8 *v175; // r8
  unsigned __int8 *v176; // rcx
  _BYTE *v177; // rax
  float v178; // xmm0_4
  float *v179; // rax
  float v180; // xmm1_4
  float v181; // xmm6_4
  float v182; // xmm7_4
  float v183; // xmm2_4
  float v184; // xmm4_4
  float v185; // xmm0_4
  float v186; // xmm3_4
  unsigned __int64 v187; // r11
  unsigned __int8 *v188; // rdx
  void (__fastcall *v189)(_QWORD, unsigned __int8 *); // rax
  float v190; // xmm15_4
  _QWORD *v191; // r15
  unsigned __int64 v192; // r14
  unsigned __int64 v193; // r8
  unsigned __int64 v194; // rsi
  __int64 v195; // r12
  unsigned __int8 *v196; // rsi
  _BYTE *v197; // rax
  unsigned __int8 *v198; // r14
  __int128 *v199; // r9
  int v200; // r15d
  __int128 *v201; // rdx
  unsigned __int64 v202; // r8
  float v203; // xmm7_4
  float v204; // xmm6_4
  __int64 v205; // rax
  __int64 v206; // rcx
  float v207; // xmm7_4
  __int128 *v208; // rdx
  float *v209; // rax
  float v210; // xmm6_4
  unsigned __int8 *v211; // r8
  unsigned __int64 v212; // rsi
  unsigned __int8 *v213; // rcx
  _BYTE *v214; // rax
  float v215; // xmm0_4
  float *v216; // rax
  float v217; // xmm1_4
  float v218; // xmm6_4
  float v219; // xmm7_4
  float v220; // xmm2_4
  float v221; // xmm4_4
  float v222; // xmm0_4
  float v223; // xmm3_4
  __int128 *v224; // r11
  __int128 *v225; // rdx
  void (__fastcall *v226)(_QWORD, __int128 *); // rax
  float v227; // xmm15_4
  float v228; // xmm8_4
  float v229; // xmm14_4
  float v230; // xmm7_4
  float v231; // xmm13_4
  float *v232; // rax
  float v233; // xmm1_4
  float v234; // xmm5_4
  float v235; // xmm4_4
  float v236; // xmm2_4
  float v237; // xmm6_4
  float v238; // xmm0_4
  float v239; // xmm3_4
  char v240; // r12
  __int64 v241; // rax
  float v242; // xmm6_4
  int v243; // eax
  __int64 v244; // r13
  __int64 v245; // rsi
  float v246; // xmm6_4
  __int64 v247; // r14
  int v248; // r15d
  float *v249; // r8
  float *v250; // rdx
  __int64 v251; // rsi
  int v252; // r15d
  __int64 v253; // rcx
  float *v254; // rax
  __int64 v255; // r8
  float v256; // xmm2_4
  bool v257; // al
  __m128 *v258; // r13
  __int64 *v259; // r8
  __int64 v260; // rax
  _BYTE *v261; // rcx
  __int64 *v262; // r8
  __int64 v263; // rax
  __m128 *v264; // r15
  unsigned __int64 v265; // r14
  unsigned __int64 v266; // r9
  unsigned __int64 v267; // rsi
  __m128 *v268; // rdx
  float v269; // xmm8_4
  float v270; // xmm12_4
  float v271; // xmm7_4
  float v272; // xmm9_4
  float *v273; // rax
  float v274; // xmm3_4
  float v275; // xmm2_4
  float v276; // xmm1_4
  float v277; // xmm5_4
  float v278; // xmm6_4
  float v279; // xmm0_4
  float v280; // xmm4_4
  char v281; // r12
  __int64 v282; // rax
  float v283; // xmm6_4
  int v284; // eax
  __int64 v285; // rsi
  __int64 v286; // rsi
  float v287; // xmm6_4
  __int64 v288; // r14
  int v289; // r15d
  float *v290; // r8
  float *v291; // rdx
  __int64 v292; // rsi
  int v293; // r15d
  __int64 v294; // rcx
  float *v295; // rax
  __int64 v296; // r8
  float v297; // xmm2_4
  __int64 v298; // r8
  char v299; // r9
  __int64 v300; // rdx
  __int64 v301; // rcx
  float v302; // xmm10_4
  float v303; // xmm11_4
  float v304; // xmm9_4
  float v305; // xmm8_4
  float v306; // xmm7_4
  float v307; // xmm15_4
  float *v308; // rax
  float v309; // xmm1_4
  float v310; // xmm6_4
  float v311; // xmm4_4
  float v312; // xmm2_4
  float v313; // xmm5_4
  float v314; // xmm0_4
  float v315; // xmm3_4
  char v316; // r15
  __int64 v317; // rax
  int v318; // eax
  __int64 v319; // r12
  __int64 v320; // rsi
  float v321; // xmm6_4
  int v322; // r14d
  float *v323; // r8
  float *v324; // rdx
  __int64 v325; // rsi
  __int64 v326; // r14
  int v327; // r12d
  __int64 v328; // rcx
  float *v329; // rax
  __int64 v330; // r8
  float v331; // xmm2_4
  __int64 v332; // r14
  __int64 v333; // r15
  __int64 v334; // rsi
  __int64 v335; // rdx
  __int64 v336; // rcx
  __int64 v337; // r8
  char v338; // r9
  int v339; // esi
  void *v340; // rcx
  __m128i v341; // xmm6
  void *v342; // rcx
  void *v343; // rcx
  __int64 v344; // rbx
  float v345; // xmm6_4
  int v346; // edi
  float v347; // xmm0_4
  float *v348; // rax
  void *v349; // rcx
  __m128 v350; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v351; // [rsp+68h] [rbp-A0h]
  __m128 v352; // [rsp+78h] [rbp-90h] BYREF
  float v353; // [rsp+88h] [rbp-80h]
  __int128 v354; // [rsp+90h] [rbp-78h] BYREF
  __m128i v355; // [rsp+A0h] [rbp-68h]
  __int64 v356; // [rsp+B0h] [rbp-58h]
  __m128 *v357; // [rsp+B8h] [rbp-50h]
  float v358; // [rsp+C0h] [rbp-48h]
  float v359; // [rsp+C4h] [rbp-44h]
  unsigned int v360; // [rsp+C8h] [rbp-40h]
  __int128 v361; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v362; // [rsp+E0h] [rbp-28h]
  __int64 v363; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v364; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v365; // [rsp+100h] [rbp-8h]
  __int128 v366; // [rsp+108h] [rbp+0h] BYREF
  __m128i v367; // [rsp+118h] [rbp+10h]
  float v368; // [rsp+128h] [rbp+20h]
  __int32 v369; // [rsp+12Ch] [rbp+24h]
  float v370; // [rsp+130h] [rbp+28h]
  float v371; // [rsp+134h] [rbp+2Ch]
  float v372; // [rsp+138h] [rbp+30h]
  float v373; // [rsp+140h] [rbp+38h] BYREF
  float v374; // [rsp+144h] [rbp+3Ch]
  float v375; // [rsp+148h] [rbp+40h] BYREF
  float v376; // [rsp+14Ch] [rbp+44h]
  _BYTE v377[40]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v378; // [rsp+178h] [rbp+70h]
  char v379; // [rsp+180h] [rbp+78h]
  float v380[2]; // [rsp+188h] [rbp+80h] BYREF
  float v381[2]; // [rsp+190h] [rbp+88h] BYREF
  float v382[2]; // [rsp+198h] [rbp+90h] BYREF
  float v383[2]; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v384; // [rsp+1A8h] [rbp+A0h] BYREF
  float v385[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  float v386[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  float v387[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  float v388[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  float v389[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  float v390[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  float v391[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  float v392[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  float v393[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v394; // [rsp+1F8h] [rbp+F0h]
  float v395[2]; // [rsp+200h] [rbp+F8h] BYREF
  float v396[2]; // [rsp+208h] [rbp+100h] BYREF
  float v397[2]; // [rsp+210h] [rbp+108h] BYREF
  float v398[2]; // [rsp+218h] [rbp+110h] BYREF
  float v399[2]; // [rsp+220h] [rbp+118h] BYREF
  float v400[2]; // [rsp+228h] [rbp+120h] BYREF
  __int64 v401; // [rsp+230h] [rbp+128h]
  int v402[2]; // [rsp+238h] [rbp+130h] BYREF
  int v403[2]; // [rsp+240h] [rbp+138h] BYREF
  int v404[2]; // [rsp+248h] [rbp+140h] BYREF
  int v405[2]; // [rsp+250h] [rbp+148h] BYREF
  float v406[2]; // [rsp+258h] [rbp+150h] BYREF
  float v407; // [rsp+260h] [rbp+158h] BYREF
  float v408; // [rsp+268h] [rbp+160h] BYREF
  float v409; // [rsp+270h] [rbp+168h] BYREF
  int v410[2]; // [rsp+278h] [rbp+170h] BYREF
  int v411[2]; // [rsp+280h] [rbp+178h] BYREF
  float v412[2]; // [rsp+288h] [rbp+180h] BYREF
  __int128 v413; // [rsp+290h] [rbp+188h] BYREF
  __m128i v414; // [rsp+2A0h] [rbp+198h]
  float v415[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  float v416[8]; // [rsp+2B8h] [rbp+1B0h] BYREF
  float *v417; // [rsp+2D8h] [rbp+1D0h]
  char *v418; // [rsp+2E0h] [rbp+1D8h]
  char *v419; // [rsp+2E8h] [rbp+1E0h]
  _BYTE v420[3]; // [rsp+305h] [rbp+1FDh] BYREF
  _QWORD v421[2]; // [rsp+308h] [rbp+200h] BYREF
  unsigned __int64 v422; // [rsp+318h] [rbp+210h]
  unsigned __int64 v423; // [rsp+320h] [rbp+218h]
  _OWORD v424[2]; // [rsp+328h] [rbp+220h] BYREF
  float v425; // [rsp+348h] [rbp+240h] BYREF
  float v426; // [rsp+350h] [rbp+248h] BYREF
  int v427; // [rsp+358h] [rbp+250h] BYREF
  int v428; // [rsp+360h] [rbp+258h] BYREF
  __int128 v429; // [rsp+368h] [rbp+260h] BYREF
  __int64 v430; // [rsp+378h] [rbp+270h]
  __int128 v431; // [rsp+380h] [rbp+278h]
  __int64 v432; // [rsp+390h] [rbp+288h]
  char v433; // [rsp+398h] [rbp+290h]
  int v434; // [rsp+498h] [rbp+390h]
  __int64 v435; // [rsp+4A0h] [rbp+398h] BYREF
  __int64 v436; // [rsp+4A8h] [rbp+3A0h] BYREF

  v436 = a3;
  v435 = a2;
  v401 = a4;
  v434 = 0;
  v360 = 0;
  if ( qword_1E5DD76F058 == (LPVOID)qword_1E5DD76F060 )
    return 0xFFFFFFFFLL;
  v6 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v6 + 16456);
  v356 = v7;
  v8 = sub_1E5DCDC9E60(v7, (unsigned __int8 *)&dword_1E5DD26BC80);
  v9 = *(float *)(v7 + 260);
  v373 = *(float *)(v7 + 256);
  v374 = v9;
  v375 = v373 + *(float *)&v401;
  v376 = v9 + *((float *)&v401 + 1);
  sub_1E5DCDD66B0((__int64)&v373, v8, nullptr, 0);
  v10 = v375;
  v359 = v375;
  v11 = v373;
  *(float *)&v435 = v373;
  *(float *)&v436 = v375 - v373;
  v372 = v376;
  v12 = v374;
  v353 = v374;
  *((float *)&v436 + 1) = v376 - v374;
  sub_1E5DCDD6540((float *)&v436, -1.0);
  v13 = *(float *)&dword_1E5DD2FAA50 * 10.0;
  v368 = *(float *)&dword_1E5DD2FAA50 * 10.0;
  v14 = *(float *)&dword_1E5DD2FAA50 * 35.0;
  *(float *)&v436 = *(float *)&dword_1E5DD2FAA50 * 35.0;
  v370 = *(float *)&dword_1E5DD2FAA50 * 30.0;
  v358 = *(float *)&dword_1E5DD2FAA50 * 19.0;
  v15 = *(float *)qword_1E5DD76F058;
  v352 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  *(float *)&a5 = v10;
  *(float *)&v16 = (float)(*(float *)&dword_1E5DD2FAA50 * 35.0) + v12;
  *((float *)&a5 + 1) = *(float *)&v16;
  v17 = sub_1E5DCDC7170(v352.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v7 + 664), (int *)&v373, (int *)&a5, v17, *(float *)(v18 + 14620), 48);
  v352 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
  v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  a5 = __PAIR64__(v16, LODWORD(v11));
  v19 = sub_1E5DCDC7170(v352.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v7 + 664), (int *)&a5, (int *)&v375, v19, *(float *)(v20 + 14620), 192);
  v23 = v13;
  v24 = 0;
  v25 = (char *)qword_1E5DD76F058;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76F060 - (__int64)qword_1E5DD76F058) >> 3) )
  {
    v26 = 0;
    v27 = (float)(v14 * 0.5) + v12;
    v28 = 0;
    v29 = qword_1E5DD3EA8C8;
    do
    {
      v30 = *(_QWORD *)(v7 + 664);
      v31 = (unsigned __int8 *)&v25[32 * v26 + 8 + 8 * v26];
      if ( *(_QWORD *)&v25[v28 + 32] > 0xFu )
        v31 = *(unsigned __int8 **)&v25[v28 + 8];
      if ( v31 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v31 )
            break;
          v32 = v31 + 1;
          if ( *v31 == 35 && *v32 == 35 )
            break;
          ++v31;
        }
        while ( v32 != (_BYTE *)-1LL );
      }
      v33 = (unsigned __int8 *)&v25[32 * v26 + 8 + 8 * v26];
      if ( *(_QWORD *)&v25[v28 + 32] > 0xFu )
        v33 = *(unsigned __int8 **)&v25[v28 + 8];
      v352 = *(__m128 *)(v29 + 14836);
      v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * *(float *)(v29 + 14576);
      v35 = sub_1E5DCDC7170(v352.m128_f32);
      v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 56) + 96LL) + 8LL);
      v38 = (unsigned __int8 *)(v34 + 8 * (v37 + 4 * v37 + 1));
      if ( v39 > 0xF )
        v38 = *(unsigned __int8 **)(v28 + v34 + 8);
      *(float *)&a5 = v23 + v11;
      *((float *)&a5 + 1) = v27
                          - (float)(sub_1E5DCDFF070(
                                      v36,
                                      (float *)&v384,
                                      *(float *)(v36 + 20),
                                      3.4028235e38,
                                      0.0,
                                      v38,
                                      0,
                                      nullptr)[1]
                                  * 0.5);
      v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 56) + 96LL) + 8LL);
      v40 = *(float *)(v22 + 20);
      if ( (v35 & 0xFF000000) != 0 )
      {
        if ( !v31 )
        {
          v41 = -1;
          do
            ++v41;
          while ( v33[v41] );
          v31 = &v33[v41];
        }
        if ( v33 != v31 )
        {
          if ( !v22 )
            v22 = *(_QWORD *)(*(_QWORD *)(v30 + 56) + 8LL);
          if ( v40 == 0.0 )
            v40 = *(float *)(*(_QWORD *)(v30 + 56) + 16LL);
          v350 = *(__m128 *)(v30 + 136);
          sub_1E5DCDFF2D0(v22, (int *)v30, v40, (float *)&a5, v35, v350.m128_f32, v33, (unsigned __int64)v31, 0.0, 0);
          v29 = qword_1E5DD3EA8C8;
        }
      }
      v25 = (char *)qword_1E5DD76F058;
      v23 = v23 + *(float *)((char *)qword_1E5DD76F058 + v28);
      ++v24;
      v28 += 40;
      v26 = v24;
      v7 = v356;
    }
    while ( v24 < 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76F060 - (__int64)qword_1E5DD76F058) >> 3) );
  }
  if ( qword_1E5DD76B8A0 == qword_1E5DD76B8A8 )
    return 0;
  v379 = 0;
  memset(v377, 0, sizeof(v377));
  v429 = 0;
  v430 = 0;
  v378 = 0;
  v431 = 0;
  v432 = 0;
  v433 = 0;
  v42 = sub_1E5DCEE37C0(v22, v21, &v429);
  v394 = v42;
  sub_1E5DCC20360((__int64)&v377[24]);
  sub_1E5DCC2E490((__int64)v377);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( !*(_BYTE *)(v42 + 48) )
  {
    *(float *)v377 = *(float *)&dword_1E5DD2FAA50 * 50.0;
    memset(&v377[8], 0, 32);
    sub_1E5DCC0CA90((__int64 *)&v377[8], (__int64)"options", 7u);
    v45 = qword_1E5DD76F060;
    if ( qword_1E5DD76F060 == qword_1E5DD76F068 )
    {
      sub_1E5DCEEB910(v44, qword_1E5DD76F060, v377);
    }
    else
    {
      *(_DWORD *)qword_1E5DD76F060 = *(_DWORD *)v377;
      *(_OWORD *)(v45 + 8) = *(_OWORD *)&v377[8];
      *(_OWORD *)(v45 + 24) = *(_OWORD *)&v377[24];
      *(__m128i *)&v377[24] = si128;
      v377[8] = 0;
      qword_1E5DD76F060 += 40;
    }
    sub_1E5DCC10CE0((__int64)&v377[8]);
    LODWORD(a5) = 0;
    v46 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
    v47 = *(_QWORD *)v42;
    v48 = (__int64)(*(_QWORD *)(v42 + 8) - *(_QWORD *)v42) >> 2;
    if ( v46 >= v48 )
    {
      if ( v46 <= v48 )
      {
LABEL_48:
        v352 = 0;
        v54 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
        v55 = *(_QWORD *)(v42 + 24);
        v56 = (*(_QWORD *)(v42 + 32) - v55) >> 4;
        if ( v54 >= v56 )
        {
          if ( v54 > v56 )
          {
            if ( v54 <= (*(_QWORD *)(v42 + 40) - v55) >> 4 )
              *(_QWORD *)(v42 + 32) = sub_1E5DCEEAED0(*(_QWORD *)(v42 + 32), v54 - v56, &v352);
            else
              sub_1E5DCEEAD70(v42 + 24, v54, &v352);
          }
        }
        else
        {
          *(_QWORD *)(v42 + 32) = v55 - 0x3333333333333330LL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
        }
        *(_BYTE *)(v42 + 48) = 1;
        goto LABEL_55;
      }
      v50 = (*(_QWORD *)(v42 + 16) - v47) >> 2;
      if ( v46 > v50 )
      {
        if ( v46 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v51 = v50 >> 1;
        if ( v50 <= 0x3FFFFFFFFFFFFFFFLL - (v50 >> 1) )
        {
          v52 = v50 + v51;
          if ( v50 + v51 >= v46 )
          {
            if ( v52 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v50, v51);
          }
          else
          {
            v52 = 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4);
          }
        }
        else
        {
          v52 = 0x3FFFFFFFFFFFFFFFLL;
        }
        v53 = sub_1E5DCC108E0(4 * v52);
        *(_QWORD *)v377 = v42;
        *(_QWORD *)&v377[16] = v52;
        *(_QWORD *)&v377[24] = v53 + 4 * v48;
        *(_QWORD *)&v377[32] = sub_1E5DCDB0020(*(_DWORD **)&v377[24], v46 - v48, &a5);
        sub_1E5DD16B4D0(v53, *(_QWORD *)v42, *(_QWORD *)(v42 + 8) - *(_QWORD *)v42);
        *(_QWORD *)&v377[8] = 0;
        sub_1E5DCC2E860(v42, v53, v46, v52);
        sub_1E5DCDB1480((__int64)v377);
        goto LABEL_48;
      }
      v49 = sub_1E5DCDB0020(*(_DWORD **)(v42 + 8), v46 - v48, &a5);
    }
    else
    {
      v49 = (_DWORD *)(v47 + 0x3333333333333334LL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4));
    }
    *(_QWORD *)(v42 + 8) = v49;
    goto LABEL_48;
  }
LABEL_55:
  v361 = 0;
  v362 = 0;
  v364 = 0;
  v365 = 0;
  v57 = 0;
  v58 = qword_1E5DD76B8A8;
  v59 = qword_1E5DD76B8A0;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4) )
  {
    v60 = 0;
    do
    {
      v61 = (_QWORD *)(v60 + v59 + 8);
      if ( *(_QWORD *)(v60 + v59 + 32) > 0xFu )
        v61 = (_QWORD *)*v61;
      if ( sub_1E5DCC10870((__int64)v61, *(_QWORD *)(v60 + v59 + 24), 0, (__int64)byte_1E5DD243C45, 0) != -1 )
        goto LABEL_63;
      v62 = (_QWORD *)(v60 + qword_1E5DD76B8A0 + 40);
      if ( *(_QWORD *)(qword_1E5DD76B8A0 + v60 + 64) > 0xFu )
        v62 = (_QWORD *)*v62;
      if ( sub_1E5DCC10870((__int64)v62, *(_QWORD *)(qword_1E5DD76B8A0 + v60 + 56), 0, (__int64)byte_1E5DD243C45, 0) != -1 )
      {
LABEL_63:
        v63 = *((_QWORD *)&v361 + 1);
        v64 = v362;
        if ( *((_QWORD *)&v361 + 1) == v362 )
        {
          v65 = (__int64)(*((_QWORD *)&v361 + 1) - v361) >> 2;
          if ( v65 == 0x3FFFFFFFFFFFFFFFLL )
            sub_1E5DCC21F50();
          v66 = v65 + 1;
          v67 = (v362 - (__int64)v361) >> 2;
          v68 = v67 >> 1;
          if ( v67 <= 0x3FFFFFFFFFFFFFFFLL - (v67 >> 1) )
          {
            v70 = v68 + v67;
            v69 = v65 + 1;
            if ( v70 >= v66 )
              v69 = v70;
            if ( v69 > 0x3FFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v69, v68);
          }
          else
          {
            v69 = 0x3FFFFFFFFFFFFFFFLL;
          }
          v71 = 4 * v69;
          v72 = sub_1E5DCC108E0(4 * v69);
          *(_DWORD *)(v72 + 4 * v65) = v57;
          v73 = v361;
          v74 = v72;
          if ( v63 == *((_QWORD *)&v361 + 1) )
          {
            v75 = *((_QWORD *)&v361 + 1) - v361;
          }
          else
          {
            sub_1E5DD16B4D0(v72, v361, v63 - v361);
            v75 = *((_QWORD *)&v361 + 1) - v63;
            v74 = v72 + 4 * (v65 + 1);
            v73 = v63;
          }
          sub_1E5DD16B4D0(v74, v73, v75);
          if ( (_QWORD)v361 )
            sub_1E5DCC2E7E0((__int64)&v361, (void *)v361, (v362 - (__int64)v361) >> 2);
          *(_QWORD *)&v361 = v72;
          *((_QWORD *)&v361 + 1) = v72 + 4 * v66;
          v362 = v72 + v71;
        }
        else
        {
          **((_DWORD **)&v361 + 1) = v57;
          *((_QWORD *)&v361 + 1) += 4LL;
        }
        v76 = qword_1E5DD76B8A0 + 80LL * v57;
        if ( *((_QWORD *)&v364 + 1) == v365 )
        {
          sub_1E5DCDF19B0((__int64 *)&v364, *((__int64 *)&v364 + 1), v76);
        }
        else
        {
          sub_1E5DCDF3AF0(v64, *((__int64 *)&v364 + 1), v76);
          *((_QWORD *)&v364 + 1) += 80LL;
        }
      }
      ++v57;
      v60 += 80;
      v58 = qword_1E5DD76B8A8;
      v59 = qword_1E5DD76B8A0;
    }
    while ( v57 < 0xCCCCCCCCCCCCCCCDuLL * ((qword_1E5DD76B8A8 - qword_1E5DD76B8A0) >> 4) );
    v42 = v394;
  }
  sub_1E5DCEE4C40(v59, v58, 0xCCCCCCCCCCCCCCCDuLL * ((v58 - v59) >> 4), (unsigned __int8)v436);
  v77 = 0;
  v78 = qword_1E5DD3EA8C8;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v364 + 1) - v364) >> 4) )
  {
    v79 = 0;
    do
    {
      if ( *(_BYTE *)(qword_1E5DD76B8A0 + 80LL * *(int *)(v79 + v361) + 72) )
        v80 = 1.0;
      else
        v80 = 0.0;
      v81 = (float)((float)(v80 - *(float *)(v79 + *(_QWORD *)v42)) * (float)(*(float *)(v78 + 24) * 14.0))
          + *(float *)(v79 + *(_QWORD *)v42);
      *(float *)(v79 + *(_QWORD *)v42) = v81;
      v82 = (float)(int)(float)(*(float *)(v78 + 14576) * 255.0) * 0.0039215689;
      v352.m128_f32[0] = (float)(v81 * 0.4588235) + 0.5411765;
      v352.m128_f32[1] = (float)(v81 * 0.35294122) + 0.5411765;
      v352.m128_f32[2] = 0.5411765 - (float)(v81 * 0.17254904);
      v352.m128_f32[3] = (float)((float)(v82 - v82) * v81) + v82;
      v83 = sub_1E5DCDC7170(v352.m128_f32);
      v84 = *(_QWORD *)(v42 + 24);
      *(float *)(v85 + v84) = (float)(unsigned __int8)v83 * 0.0039215689;
      *(float *)(v85 + v84 + 4) = (float)BYTE1(v83) * 0.0039215689;
      *(float *)(v85 + v84 + 8) = (float)BYTE2(v83) * 0.0039215689;
      *(float *)(v85 + v84 + 12) = (float)HIBYTE(v83) * 0.0039215689;
      ++v77;
      v79 = v86 + 4;
    }
    while ( v77 < 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v364 + 1) - v364) >> 4) );
    v12 = v353;
    LODWORD(v11) = v435;
  }
  *((float *)&v363 + 1) = v12;
  *((float *)&a5 + 1) = v12 + *(float *)&v436;
  *(float *)&v363 = (float)(v11 + v368) - 6.0;
  *(float *)&a5 = (float)((float)(v11 + v368) + v15) - 15.0;
  if ( sub_1E5DCDD4650(&v363, &a5, 1) && sub_1E5DCDD44B0(0, 0, 0) )
    byte_1E5DD76C840 = byte_1E5DD76C840 == 0;
  v352 = *(__m128 *)(v87 + 14980);
  v88 = *(float *)(v87 + 14576);
  v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * v88;
  v89 = sub_1E5DCDC7170(v352.m128_f32);
  v416[0] = (float)(unsigned __int8)v89 * 0.0039215689;
  v416[1] = (float)BYTE1(v89) * 0.0039215689;
  v416[2] = (float)BYTE2(v89) * 0.0039215689;
  v416[3] = (float)HIBYTE(v89) * 0.0039215689;
  v352 = *(__m128 *)(v90 + 14996);
  v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * v88;
  v91 = sub_1E5DCDC7170(v352.m128_f32);
  v416[4] = (float)(unsigned __int8)v91 * 0.0039215689;
  v416[5] = (float)BYTE1(v91) * 0.0039215689;
  v416[6] = (float)BYTE2(v91) * 0.0039215689;
  v416[7] = (float)HIBYTE(v91) * 0.0039215689;
  v92 = (float *)sub_1E5DCC108E0(0x20u);
  v417 = v92;
  v93 = (char *)(v92 + 8);
  v419 = (char *)(v92 + 8);
  sub_1E5DD16B4D0(v92, v416, 32);
  v418 = (char *)(v92 + 8);
  LOBYTE(v94) = 0;
  LODWORD(a5) = 0;
  v95 = *((_QWORD *)&v364 + 1);
  v96 = v364;
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v364 + 1) - v364) >> 4) )
  {
    v97 = nullptr;
    v357 = nullptr;
    v98 = v370;
    v99 = v370 * 0.5;
    v371 = v370 * 0.5;
    v100 = 0;
    v384 = 0;
    v101 = v436;
    v102 = v436;
    while ( 1 )
    {
      if ( v100 == 0xCCCCCCCCCCCCCCCDuLL * ((v95 - v96) >> 4) - 1 )
        v103 = *(float *)(qword_1E5DD3EA8C8 + 14620);
      else
        v103 = 0.0;
      v104 = sub_1E5DCDC7170(&v92[4 * ((v94 & 1) == 0)]);
      v105 = v353;
      *(float *)v402 = v359 - *(float *)&dword_1E5DD2FAA50;
      *(float *)&v402[1] = (float)(*(float *)&v436 + v353) + v98;
      v106 = *(float *)&v435;
      *(float *)v405 = *(float *)&v435 + *(float *)&dword_1E5DD2FAA50;
      *(float *)&v405[1] = *(float *)&v436 + v353;
      v107 = v356;
      sub_1E5DCDF9FB0(*(_QWORD *)(v356 + 664), v405, v402, v104, v103, v108);
      v109 = *(_DWORD *)(v364 + 80LL * (_QWORD)v97);
      v110 = (__int64)v420;
      if ( v109 >= 0 )
      {
        do
        {
          *(_BYTE *)--v110 = v109 % 0xAu + 48;
          v109 /= 0xAu;
        }
        while ( v109 );
      }
      else
      {
        v111 = -v109;
        do
        {
          *(_BYTE *)--v110 = v111 % 0xA + 48;
          v111 /= 0xAu;
        }
        while ( v111 );
        *(_BYTE *)--v110 = 45;
      }
      v413 = 0;
      v414 = 0;
      if ( (_BYTE *)v110 == v420 )
      {
        v414 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v413) = 0;
      }
      else
      {
        sub_1E5DCC0CA90((__int64 *)&v413, v110, (unsigned __int64)&v420[-v110]);
      }
      v434 |= 6u;
      v112 = *(_QWORD *)(v107 + 664);
      v113 = (unsigned __int8 *)&v413;
      if ( v414.m128i_i64[1] > 0xFuLL )
        v113 = (unsigned __int8 *)v413;
      if ( v113 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v113 )
            break;
          v114 = v113 + 1;
          if ( *v113 == 35 && *v114 == 35 )
            break;
          ++v113;
        }
        while ( v114 != (_BYTE *)-1LL );
      }
      v115 = (unsigned __int8 *)&v413;
      if ( v414.m128i_i64[1] > 0xFuLL )
        v115 = (unsigned __int8 *)v413;
      v116 = qword_1E5DD3EA8C8;
      v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v118 = sub_1E5DCDC7170(v350.m128_f32);
      v119 = (unsigned __int8 *)&v413;
      if ( v120 > 0xF )
        v119 = v117;
      v121 = v119;
      if ( v119 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v121 )
            break;
          v122 = v121 + 1;
          if ( *v121 == 35 && *v122 == 35 )
            break;
          ++v121;
        }
        while ( v122 != (_BYTE *)-1LL );
      }
      v123 = *(float *)(v116 + 15744);
      if ( v119 != v121 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v116 + 15736),
          v380,
          v123,
          3.4028235e38,
          -1.0,
          v119,
          (unsigned __int64)v121,
          nullptr);
        v380[0] = (float)(int)(float)(v380[0] + 0.99998999);
        v123 = v380[1];
      }
      v124 = v106;
      v125 = v368;
      v406[0] = v124 + v368;
      v126 = *(float *)&v436;
      v406[1] = (float)((float)(*(float *)&v436 + v105) + v99) - (float)(v123 * 0.5);
      if ( (v118 & 0xFF000000) != 0 )
      {
        if ( !v113 )
        {
          v127 = -1;
          do
            ++v127;
          while ( v115[v127] );
          v113 = &v115[v127];
        }
        if ( v115 != v113 )
        {
          v128 = *(_QWORD *)(v112 + 56);
          v350 = *(__m128 *)(v112 + 136);
          sub_1E5DCDFF2D0(
            *(_QWORD *)(v128 + 8),
            (int *)v112,
            *(float *)(v128 + 16),
            v406,
            v118,
            v350.m128_f32,
            v115,
            (unsigned __int64)v113,
            0.0,
            0);
          v116 = qword_1E5DD3EA8C8;
        }
      }
      v129 = v125 + *(float *)qword_1E5DD76F058;
      v130 = (_QWORD *)(80LL * (_QWORD)v357 + v364 + 8);
      v354 = 0;
      v355 = 0;
      v131 = v130[2];
      if ( v130[3] > 0xFu )
        v130 = (_QWORD *)*v130;
      if ( v131 > 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      if ( v131 > 0xF )
      {
        v133 = v131 | 0xF;
        if ( (v131 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v133 < 0x16 )
            v133 = 22;
        }
        else
        {
          v133 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v354 = sub_1E5DCC108E0(v133 + 1);
        v355.m128i_i64[0] = v131;
        v355.m128i_i64[1] = v133;
        sub_1E5DD16B4D0(v354, v130, v131 + 1);
        v116 = qword_1E5DD3EA8C8;
        v132 = v355.m128i_u64[1];
      }
      else
      {
        v355.m128i_i64[0] = v131;
        v132 = 15;
        v355.m128i_i64[1] = 15;
        v354 = *(_OWORD *)v130;
      }
      v134 = *((float *)qword_1E5DD76F058 + 10);
      v135 = (unsigned __int8 *)&v354;
      if ( v132 > 0xF )
        v135 = (unsigned __int8 *)v354;
      if ( v135 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v116 + 15736),
          &v407,
          *(float *)(v116 + 15744),
          3.4028235e38,
          -1.0,
          v135,
          0,
          nullptr);
        v136 = (float)(int)(float)(v407 + 0.99998999);
        v407 = v136;
        v132 = v355.m128i_u64[1];
      }
      else
      {
        v136 = 0.0;
      }
      if ( v136 > v134 )
      {
        for ( i = v355.m128i_i32[0]; ; --i )
        {
          v369 = i;
          sub_1E5DCDFF070(
            *(_QWORD *)(v116 + 15736),
            &v408,
            *(float *)(v116 + 15744),
            3.4028235e38,
            -1.0,
            "...",
            0,
            nullptr);
          v408 = (float)(int)(float)(v408 + 0.99998999);
          v138 = v134 - v408;
          v350 = 0;
          v351 = 0;
          v139 = i;
          if ( v355.m128i_i64[0] < (unsigned __int64)i )
            v139 = v355.m128i_i64[0];
          v140 = &v354;
          if ( v355.m128i_i64[1] > 0xFuLL )
            v140 = (__int128 *)v354;
          if ( v139 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v139 > 0xF )
          {
            v141 = v139 | 0xF;
            if ( (v139 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v141 < 0x16 )
                v141 = 22;
            }
            else
            {
              v141 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v142 = sub_1E5DCC108E0(v141 + 1);
            v350.m128_u64[0] = v142;
            *(_QWORD *)&v351 = v139;
            *((_QWORD *)&v351 + 1) = v141;
            sub_1E5DD16B4D0(v142, v140, v139);
            *(_BYTE *)(v139 + v142) = 0;
            v116 = qword_1E5DD3EA8C8;
            i = v369;
          }
          else
          {
            *(_QWORD *)&v351 = v139;
            *((_QWORD *)&v351 + 1) = 15;
            sub_1E5DD16B4D0(&v350, v140, v139);
            v350.m128_i8[v139] = 0;
          }
          v143 = v434 | 1;
          v434 |= 1u;
          v144 = &v350;
          v145 = (char *)v350.m128_u64[0];
          v146 = *((_QWORD *)&v351 + 1);
          if ( *((_QWORD *)&v351 + 1) > 0xFu )
            v144 = (__m128 *)v350.m128_u64[0];
          if ( v144 )
          {
            sub_1E5DCDFF070(
              *(_QWORD *)(v116 + 15736),
              &v409,
              *(float *)(v116 + 15744),
              3.4028235e38,
              -1.0,
              (unsigned __int8 *)v144,
              0,
              nullptr);
            v147 = (float)(int)(float)(v409 + 0.99998999);
            v409 = v147;
            v146 = *((_QWORD *)&v351 + 1);
            v145 = (char *)v350.m128_u64[0];
          }
          else
          {
            v147 = 0.0;
          }
          if ( v146 > 0xF )
          {
            v148 = v145;
            if ( v146 + 1 >= 0x1000 )
            {
              v145 = *((char **)v145 - 1);
              if ( (unsigned __int64)(v148 - v145 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                __debugbreak();
              }
            }
            sub_1E5DD09C290(v145);
            v116 = qword_1E5DD3EA8C8;
          }
          if ( v147 <= v138 )
            break;
        }
        memset(v424, 0, sizeof(v424));
        v149 = 0;
        if ( i - 2 >= 0 )
          v149 = i - 2;
        v150 = v149;
        if ( v355.m128i_i64[0] < (unsigned __int64)v149 )
          v150 = v355.m128i_i64[0];
        v151 = &v354;
        if ( v355.m128i_i64[1] > 0xFuLL )
          v151 = (__int128 *)v354;
        sub_1E5DCC0CA90((__int64 *)v424, (__int64)v151, v150);
        v152 = sub_1E5DCC2A7F0((unsigned __int64 *)v424, (__int64)"...", 3u);
        v153 = *(_OWORD *)v152;
        *(_OWORD *)v377 = *(_OWORD *)v152;
        v154 = *((__m128i *)v152 + 1);
        *(_BYTE *)v152 = 0;
        v152[2] = 0;
        v152[3] = 15;
        v434 = v143 | 0x18;
        if ( v355.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v354, (void *)v354, v355.m128i_i64[1]);
        v354 = v153;
        v355 = v154;
        *(__m128i *)&v377[16] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v377[0] = 0;
        sub_1E5DCC10CE0((__int64)v377);
        sub_1E5DCC10CE0((__int64)v424);
        v116 = qword_1E5DD3EA8C8;
        v132 = v355.m128i_u64[1];
        v126 = *(float *)&v436;
      }
      v155 = *(_QWORD *)(v356 + 664);
      v156 = (unsigned __int8 *)&v354;
      if ( v132 > 0xF )
        v156 = (unsigned __int8 *)v354;
      if ( v156 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v156 )
            break;
          v157 = v156 + 1;
          if ( *v156 == 35 && *v157 == 35 )
            break;
          ++v156;
        }
        while ( v157 != (_BYTE *)-1LL );
      }
      v158 = (unsigned __int8 *)&v354;
      if ( v132 > 0xF )
        v158 = (unsigned __int8 *)v354;
      v350 = *(__m128 *)(v116 + 14820);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v116 + 14576);
      v161 = sub_1E5DCDC7170(v350.m128_f32);
      v162 = (unsigned __int8 *)&v354;
      if ( v160 > 0xF )
        v162 = v159;
      for ( j = v162; j != (unsigned __int8 *)-1LL; ++j )
      {
        if ( !*j || *j == 35 && j[1] == 35 )
          break;
      }
      v164 = *(float *)(v116 + 15744);
      if ( v162 != j )
      {
        sub_1E5DCDFF070(*(_QWORD *)(v116 + 15736), v381, v164, 3.4028235e38, -1.0, v162, (unsigned __int64)j, nullptr);
        v381[0] = (float)(int)(float)(v381[0] + 0.99998999);
        v164 = v381[1];
        v160 = v355.m128i_u64[1];
      }
      v165 = v129 + *(float *)&v435;
      v412[0] = v129 + *(float *)&v435;
      v412[1] = (float)((float)(v126 + v105) + v99) - (float)(v164 * 0.5);
      if ( (v161 & 0xFF000000) != 0 )
      {
        if ( !v156 )
        {
          v166 = -1;
          do
            ++v166;
          while ( v158[v166] );
          v156 = &v158[v166];
        }
        if ( v158 != v156 )
        {
          v167 = *(_QWORD *)(v155 + 56);
          v350 = *(__m128 *)(v155 + 136);
          sub_1E5DCDFF2D0(
            *(_QWORD *)(v167 + 8),
            (int *)v155,
            *(float *)(v167 + 16),
            v412,
            v161,
            v350.m128_f32,
            v158,
            (unsigned __int64)v156,
            0.0,
            0);
          v116 = qword_1E5DD3EA8C8;
          v160 = v355.m128i_u64[1];
        }
      }
      v168 = v165 + *((float *)qword_1E5DD76F058 + 10);
      v169 = (unsigned __int8 *)&v354;
      v170 = (unsigned __int8 *)v354;
      if ( v160 > 0xF )
        v169 = (unsigned __int8 *)v354;
      v171 = v169;
      if ( v169 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v171 )
            break;
          v172 = v171 + 1;
          if ( *v171 == 35 && *v172 == 35 )
            break;
          ++v171;
        }
        while ( v172 != (_BYTE *)-1LL );
      }
      v173 = *(float *)(v116 + 15744);
      if ( v169 != v171 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v116 + 15736),
          v382,
          v173,
          3.4028235e38,
          -1.0,
          v169,
          (unsigned __int64)v171,
          nullptr);
        v382[0] = (float)(int)(float)(v382[0] + 0.99998999);
        v173 = v382[1];
        v160 = v355.m128i_u64[1];
        v170 = (unsigned __int8 *)v354;
      }
      v174 = (float)((float)(v126 + v105) + v99) + (float)(v173 * 0.5);
      v175 = (unsigned __int8 *)&v354;
      if ( v160 > 0xF )
        v175 = v170;
      v176 = v175;
      if ( v175 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v176 )
            break;
          v177 = v176 + 1;
          if ( *v176 == 35 && *v177 == 35 )
            break;
          ++v176;
        }
        while ( v177 != (_BYTE *)-1LL );
      }
      v178 = *(float *)(v116 + 15744);
      if ( v175 != v176 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v116 + 15736),
          v383,
          v178,
          3.4028235e38,
          -1.0,
          v175,
          (unsigned __int64)v176,
          nullptr);
        v383[0] = (float)(int)(float)(v383[0] + 0.99998999);
        v178 = v383[1];
        v170 = (unsigned __int8 *)v354;
      }
      v179 = *(float **)(v116 + 16456);
      v180 = fmaxf((float)((float)(*(float *)&v436 + v105) + v99) - (float)(v178 * 0.5), v179[143]);
      v181 = fminf(v174, v179[145]);
      v182 = fminf(v168, v179[144]);
      v183 = *(float *)(v116 + 14676);
      v184 = *(float *)(v116 + 3656);
      if ( v184 >= (float)(fmaxf(v129 + *(float *)&v435, v179[142]) - v183) )
      {
        v185 = *(float *)(v116 + 14680);
        v186 = *(float *)(v116 + 3660);
        if ( v186 >= (float)(v180 - v185)
          && (float)(v183 + v182) > v184
          && (float)(v185 + v181) > v186
          && sub_1E5DCDD44B0(0, 0, 0) )
        {
          v188 = (unsigned __int8 *)&v354;
          if ( v187 > 0xF )
            v188 = v170;
          v189 = *(void (__fastcall **)(_QWORD, unsigned __int8 *))(v116 + 176);
          if ( v189 )
            v189(*(_QWORD *)(v116 + 184), v188);
          sub_1E5DCE826E0((__int64)"copied server name to clipboard", 0);
          v116 = qword_1E5DD3EA8C8;
        }
      }
      v190 = v129 + *((float *)qword_1E5DD76F058 + 10);
      v191 = (_QWORD *)(80LL * (_QWORD)v357 + v364 + 40);
      v366 = 0;
      v367 = 0;
      v192 = v191[2];
      if ( v191[3] > 0xFu )
        v191 = (_QWORD *)*v191;
      if ( v192 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_408;
      if ( v192 > 0xF )
      {
        v194 = v192 | 0xF;
        if ( (v192 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v194 < 0x16 )
            v194 = 22;
        }
        else
        {
          v194 = 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)&v366 = sub_1E5DCC108E0(v194 + 1);
        v367.m128i_i64[0] = v192;
        v367.m128i_i64[1] = v194;
        sub_1E5DD16B4D0(v366, v191, v192 + 1);
        v116 = qword_1E5DD3EA8C8;
        v193 = v367.m128i_u64[1];
      }
      else
      {
        v367.m128i_i64[0] = v192;
        v193 = 15;
        v367.m128i_i64[1] = 15;
        v366 = *(_OWORD *)v191;
      }
      v195 = *(_QWORD *)(v356 + 664);
      v196 = (unsigned __int8 *)&v366;
      if ( v193 > 0xF )
        v196 = (unsigned __int8 *)v366;
      if ( v196 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v196 )
            break;
          v197 = v196 + 1;
          if ( *v196 == 35 && *v197 == 35 )
            break;
          ++v196;
        }
        while ( v197 != (_BYTE *)-1LL );
      }
      v198 = (unsigned __int8 *)&v366;
      if ( v193 > 0xF )
        v198 = (unsigned __int8 *)v366;
      v350 = *(__m128 *)(v116 + 14820);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v116 + 14576);
      v200 = sub_1E5DCDC7170(v350.m128_f32);
      v201 = &v366;
      if ( v202 > 0xF )
        v201 = v199;
      v203 = v190 + *(float *)&v435;
      v415[0] = v190 + *(float *)&v435;
      v204 = (float)(*(float *)&v436 + v105) + v99;
      v415[1] = v204
              - (float)(*((float *)sub_1E5DCDCD5F0(&v427, (unsigned __int64)v201, nullptr, 1, -1082130432) + 1) * 0.5);
      if ( (v200 & 0xFF000000) != 0 )
      {
        if ( !v196 )
        {
          v205 = -1;
          do
            ++v205;
          while ( v198[v205] );
          v196 = &v198[v205];
        }
        if ( v198 != v196 )
        {
          v206 = *(_QWORD *)(v195 + 56);
          v350 = *(__m128 *)(v195 + 136);
          sub_1E5DCDFF2D0(
            *(_QWORD *)(v206 + 8),
            (int *)v195,
            *(float *)(v206 + 16),
            v415,
            v200,
            v350.m128_f32,
            v198,
            (unsigned __int64)v196,
            0.0,
            0);
          v116 = qword_1E5DD3EA8C8;
        }
      }
      v207 = v203 + *((float *)qword_1E5DD76F058 + 20);
      v208 = &v366;
      if ( v367.m128i_i64[1] > 0xFuLL )
        v208 = (__int128 *)v366;
      v209 = (float *)sub_1E5DCDCD5F0(&v428, (unsigned __int64)v208, nullptr, 1, -1082130432);
      v210 = (float)(v209[1] * 0.5) + (float)((float)(*(float *)&v436 + v105) + v99);
      v211 = (unsigned __int8 *)&v366;
      v212 = v367.m128i_u64[1];
      if ( v367.m128i_i64[1] > 0xFuLL )
        v211 = (unsigned __int8 *)v366;
      v213 = v211;
      if ( v211 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v213 )
            break;
          v214 = v213 + 1;
          if ( *v213 == 35 && *v214 == 35 )
            break;
          ++v213;
        }
        while ( v214 != (_BYTE *)-1LL );
      }
      v215 = *(float *)(v116 + 15744);
      if ( v211 != v213 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(v116 + 15736),
          (float *)&v363,
          v215,
          3.4028235e38,
          -1.0,
          v211,
          (unsigned __int64)v213,
          nullptr);
        *(float *)&v363 = (float)(int)(float)(*(float *)&v363 + 0.99998999);
        v215 = *((float *)&v363 + 1);
        v212 = v367.m128i_u64[1];
      }
      v216 = *(float **)(v116 + 16456);
      v217 = fmaxf((float)((float)(*(float *)&v436 + v105) + v99) - (float)(v215 * 0.5), v216[143]);
      v218 = fminf(v210, v216[145]);
      v219 = fminf(v207, v216[144]);
      v220 = *(float *)(v116 + 14676);
      v221 = *(float *)(v116 + 3656);
      if ( v221 >= (float)(fmaxf(v190 + *(float *)&v435, v216[142]) - v220) )
      {
        v222 = *(float *)(v116 + 14680);
        v223 = *(float *)(v116 + 3660);
        if ( v223 >= (float)(v217 - v222)
          && (float)(v220 + v219) > v221
          && (float)(v222 + v218) > v223
          && sub_1E5DCDD44B0(0, 0, 0) )
        {
          v225 = &v366;
          if ( v212 > 0xF )
            v225 = v224;
          v226 = *(void (__fastcall **)(_QWORD, __int128 *))(v116 + 176);
          if ( v226 )
            v226(*(_QWORD *)(v116 + 184), v225);
          sub_1E5DCE826E0((__int64)"copied server ip to clipboard", 0);
          v116 = qword_1E5DD3EA8C8;
        }
      }
      v227 = v190 + *((float *)qword_1E5DD76F058 + 20);
      v228 = (float)((float)(*(float *)&v436 + v105) + v99) - (float)(v358 * 0.5);
      v229 = v227 + *(float *)&v435;
      v230 = (float)((float)(*(float *)&v436 + v105) + v99) + (float)(v358 * 0.5);
      v231 = (float)(v227 + *(float *)&v435) + v358;
      *(float *)v403 = v227 + *(float *)&v435;
      *(float *)&v403[1] = v228;
      *(float *)v404 = v231;
      *(float *)&v404[1] = v230;
      v232 = *(float **)(v116 + 16456);
      v233 = fmaxf(v228, v232[143]);
      v234 = fminf(v230, v232[145]);
      v235 = fminf(v231, v232[144]);
      v236 = *(float *)(v116 + 14676);
      v237 = *(float *)(v116 + 3656);
      if ( v237 < (float)(fmaxf(v227 + *(float *)&v435, v232[142]) - v236)
        || (v238 = *(float *)(v116 + 14680), v239 = *(float *)(v116 + 3660), v239 < (float)(v233 - v238))
        || (float)(v236 + v235) <= v237
        || (float)(v238 + v234) <= v239 )
      {
        v240 = 0;
        v241 = 14980;
      }
      else
      {
        v240 = 1;
        v241 = 14996;
      }
      v350 = *(__m128 *)(v241 + v116);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v116 + 14576);
      v242 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v243 = sub_1E5DCDC7170(v350.m128_f32);
      v244 = v356;
      sub_1E5DCDF9FB0(*(_QWORD *)(v356 + 664), v403, v404, v243, v242, 0);
      v245 = *(_QWORD *)(v244 + 664);
      v246 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v247 = qword_1E5DD3EA8C8;
      v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v248 = sub_1E5DCDC7170(v350.m128_f32);
      if ( (v248 & 0xFF000000) != 0 )
      {
        if ( (*(_BYTE *)(v245 + 48) & 1) != 0 )
        {
          v385[0] = v231 - 0.5;
          v385[1] = v230 - 0.5;
          v386[0] = v229 + 0.5;
          v386[1] = v228 + 0.5;
          v249 = v385;
          v250 = v386;
        }
        else
        {
          v387[0] = v231 - 0.49000001;
          v387[1] = v230 - 0.49000001;
          v388[0] = v229 + 0.5;
          v388[1] = v228 + 0.5;
          v249 = v387;
          v250 = v388;
        }
        sub_1E5DCDF9A50(v245, (__int64)v250, (__int64)v249, v246, 0);
        sub_1E5DCDF7B00(v245, *(float **)(v245 + 128), *(_DWORD *)(v245 + 120), v248, 1, 1.0);
        *(_DWORD *)(v245 + 120) = 0;
        v247 = qword_1E5DD3EA8C8;
      }
      v251 = *(_QWORD *)(v244 + 664);
      v350 = *(__m128 *)(v247 + 14836);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v247 + 14576);
      v252 = sub_1E5DCDC7170(v350.m128_f32);
      v253 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v247 + 56) + 96LL) + 8LL);
      v254 = sub_1E5DCDFF070(v253, &v425, *(float *)(v253 + 20), 3.4028235e38, 0.0, byte_1E5DD27ABE8, 0, nullptr);
      v389[0] = (float)((float)((float)(v229 + v231) * 0.5) - (float)(*v254 * 0.5)) - -1.0;
      v389[1] = (float)((float)((float)(v230 + v228) * 0.5) - (float)(v254[1] * 0.5)) - 2.0;
      v255 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v247 + 56) + 96LL) + 8LL);
      v256 = *(float *)(v255 + 20);
      if ( (v252 & 0xFF000000) != 0 )
      {
        if ( !v255 )
          v255 = *(_QWORD *)(*(_QWORD *)(v251 + 56) + 8LL);
        if ( v256 == 0.0 )
          v256 = *(float *)(*(_QWORD *)(v251 + 56) + 16LL);
        v350 = *(__m128 *)(v251 + 136);
        sub_1E5DCDFF2D0(
          v255,
          (int *)v251,
          v256,
          v389,
          v252,
          v350.m128_f32,
          byte_1E5DD27ABE8,
          (unsigned __int64)&unk_1E5DD27ABEB,
          0.0,
          0);
        v247 = qword_1E5DD3EA8C8;
      }
      if ( v240 )
      {
        v257 = sub_1E5DCDD44B0(0, 0, 0);
        v258 = v357;
        if ( v257 )
        {
          v259 = (__int64 *)(80LL * (_QWORD)v357 + v364 + 40);
          if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v259[2]) < 0xE )
            sub_1E5DCC05CE0();
          v260 = 80LL * (_QWORD)v357 + v364 + 40;
          if ( (unsigned __int64)v259[3] > 0xF )
            v260 = *v259;
          sub_1E5DCC10D60((unsigned __int64)v377, v102, (__int64)v259, (__int64)"connecting to ", 14, v260, v259[2]);
          v261 = v377;
          if ( *(_QWORD *)&v377[24] > 0xFu )
            v261 = *(_BYTE **)v377;
          sub_1E5DCE826E0((__int64)v261, 0);
          v262 = (__int64 *)(80LL * (_QWORD)v258 + v364 + 40);
          if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v262[2]) < 8 )
            sub_1E5DCC05CE0();
          v263 = 80LL * (_QWORD)v258 + v364 + 40;
          if ( (unsigned __int64)v262[3] > 0xF )
            v263 = *v262;
          sub_1E5DCC10D60((unsigned __int64)v421, v101, (__int64)v262, (__int64)"connect ", 8, v263, v262[2]);
          v434 |= 0x60u;
          v350 = 0;
          v351 = 0u;
          v264 = (__m128 *)v421;
          if ( v423 > 0xF )
            v264 = (__m128 *)v421[0];
          v265 = v422;
          if ( v422 > 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          if ( v422 > 0xF )
          {
            v267 = v422 | 0xF;
            if ( (v422 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( v267 < 0x16 )
                v267 = 22;
            }
            else
            {
              v267 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v350.m128_u64[0] = sub_1E5DCC108E0(v267 + 1);
            *(_QWORD *)&v351 = v265;
            *((_QWORD *)&v351 + 1) = v267;
            sub_1E5DD16B4D0(v350.m128_u64[0], v264, v265 + 1);
            v266 = *((_QWORD *)&v351 + 1);
          }
          else
          {
            *(_QWORD *)&v351 = v422;
            v266 = 15;
            *((_QWORD *)&v351 + 1) = 15;
            v350 = *v264;
          }
          v357 = &v350;
          v268 = &v350;
          if ( v266 > 0xF )
            v268 = (__m128 *)v350.m128_u64[0];
          (*(void (__fastcall **)(__int64, __m128 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 56LL))(qword_1E5DD3EA8A8, v268);
          sub_1E5DCC10CE0((__int64)&v350);
          v360 = a5 + 1;
          sub_1E5DCC10CE0((__int64)v421);
          sub_1E5DCC10CE0((__int64)v377);
          v247 = qword_1E5DD3EA8C8;
        }
      }
      else
      {
        v258 = v357;
      }
      v269 = (float)((float)(*(float *)&v436 + v353) + v99) - (float)(v358 * 0.5);
      v270 = (float)((float)(v227 + *(float *)&v435) + (float)(v231 - v229))
           + (float)(*(float *)&dword_1E5DD2FAA50 * 3.0);
      v271 = (float)((float)(*(float *)&v436 + v353) + v99) + (float)(v358 * 0.5);
      v272 = (float)((float)((float)(v227 + *(float *)&v435) + v358) + (float)(v231 - v229))
           + (float)(*(float *)&dword_1E5DD2FAA50 * 3.0);
      *(float *)v410 = v270;
      *(float *)&v410[1] = v269;
      *(float *)v411 = v272;
      *(float *)&v411[1] = v271;
      v273 = *(float **)(v247 + 16456);
      v274 = fmaxf(v269, v273[143]);
      v275 = fminf(v271, v273[145]);
      v276 = fminf(v272, v273[144]);
      v277 = *(float *)(v247 + 14676);
      v278 = *(float *)(v247 + 3656);
      if ( v278 < (float)(fmaxf(v270, v273[142]) - v277)
        || (v279 = *(float *)(v247 + 14680), v280 = *(float *)(v247 + 3660), v280 < (float)(v274 - v279))
        || (float)(v276 + v277) <= v278
        || (float)(v275 + v279) <= v280 )
      {
        v281 = 0;
        v282 = 14980;
      }
      else
      {
        v281 = 1;
        v282 = 14996;
      }
      v350 = *(__m128 *)(v282 + v247);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v247 + 14576);
      v283 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v284 = sub_1E5DCDC7170(v350.m128_f32);
      v285 = v356;
      sub_1E5DCDF9FB0(*(_QWORD *)(v356 + 664), v410, v411, v284, v283, 0);
      v286 = *(_QWORD *)(v285 + 664);
      v287 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v288 = qword_1E5DD3EA8C8;
      v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v289 = sub_1E5DCDC7170(v350.m128_f32);
      if ( (v289 & 0xFF000000) != 0 )
      {
        if ( (*(_BYTE *)(v286 + 48) & 1) != 0 )
        {
          v390[0] = v272 - 0.5;
          v390[1] = v271 - 0.5;
          v391[0] = v270 + 0.5;
          v391[1] = v269 + 0.5;
          v290 = v390;
          v291 = v391;
        }
        else
        {
          v392[0] = v272 - 0.49000001;
          v392[1] = v271 - 0.49000001;
          v393[0] = v270 + 0.5;
          v393[1] = v269 + 0.5;
          v290 = v392;
          v291 = v393;
        }
        sub_1E5DCDF9A50(v286, (__int64)v291, (__int64)v290, v287, 0);
        sub_1E5DCDF7B00(v286, *(float **)(v286 + 128), *(_DWORD *)(v286 + 120), v289, 1, 1.0);
        *(_DWORD *)(v286 + 120) = 0;
        v288 = qword_1E5DD3EA8C8;
      }
      v292 = *(_QWORD *)(v356 + 664);
      v293 = sub_1E5DCDC7170((float *)(*(_QWORD *)(v394 + 24) + 16 * v384));
      v294 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v288 + 56) + 96LL) + 8LL);
      v295 = sub_1E5DCDFF070(v294, &v426, *(float *)(v294 + 20), 3.4028235e38, 0.0, byte_1E5DD27AB40, 0, nullptr);
      v395[0] = (float)((float)((float)(v270 + v272) * 0.5) - (float)(*v295 * 0.5)) - 0.0;
      v395[1] = (float)((float)((float)(v271 + v269) * 0.5) - (float)(v295[1] * 0.5)) - 2.0;
      v296 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v288 + 56) + 96LL) + 8LL);
      v297 = *(float *)(v296 + 20);
      if ( (v293 & 0xFF000000) != 0 )
      {
        if ( !v296 )
          v296 = *(_QWORD *)(*(_QWORD *)(v292 + 56) + 8LL);
        if ( v297 == 0.0 )
          v297 = *(float *)(*(_QWORD *)(v292 + 56) + 16LL);
        v350 = *(__m128 *)(v292 + 136);
        sub_1E5DCDFF2D0(
          v296,
          (int *)v292,
          v297,
          v395,
          v293,
          v350.m128_f32,
          byte_1E5DD27AB40,
          (unsigned __int64)&unk_1E5DD27AB43,
          0.0,
          0);
        v288 = qword_1E5DD3EA8C8;
      }
      if ( v281 && sub_1E5DCDD44B0(0, 0, 0) )
      {
        v300 = 10LL * *(int *)(v361 + 4LL * (_QWORD)v258);
        v301 = qword_1E5DD76B8A0;
        *(_BYTE *)(qword_1E5DD76B8A0 + 8 * v300 + 72) = *(_BYTE *)(qword_1E5DD76B8A0
                                                                 + 80LL * *(int *)(v361 + 4LL * (_QWORD)v258)
                                                                 + 72) == 0;
        sub_1E5DCDE2EF0(v301, v300, v298, v299);
        v288 = qword_1E5DD3EA8C8;
      }
      v302 = (float)((float)(*(float *)&v436 + v353) + v371) - (float)(v358 * 0.5);
      v303 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v304 = v272 - v270;
      v305 = (float)((float)((float)(v231 - v229) + (float)(v227 + *(float *)&v435)) + v304)
           + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
      v306 = (float)((float)(*(float *)&v436 + v353) + v371) + (float)(v358 * 0.5);
      v307 = (float)((float)((float)((float)(v227 + *(float *)&v435) + v358) + (float)(v231 - v229)) + v304)
           + (float)(*(float *)&dword_1E5DD2FAA50 * 6.0);
      v352.m128_u64[0] = __PAIR64__(LODWORD(v302), LODWORD(v305));
      v352.m128_f32[2] = v307;
      v352.m128_f32[3] = v306;
      v308 = *(float **)(v288 + 16456);
      v309 = fmaxf(v302, v308[143]);
      v310 = fminf(v306, v308[145]);
      v311 = fminf(v307, v308[144]);
      v312 = *(float *)(v288 + 14676);
      v313 = *(float *)(v288 + 3656);
      if ( v313 < (float)(fmaxf(v305, v308[142]) - v312)
        || (v314 = *(float *)(v288 + 14680), v315 = *(float *)(v288 + 3660), v315 < (float)(v309 - v314))
        || (float)(v312 + v311) <= v313
        || (float)(v314 + v310) <= v315 )
      {
        v316 = 0;
        v317 = 14980;
      }
      else
      {
        v316 = 1;
        v317 = 14996;
      }
      v350 = *(__m128 *)(v288 + v317);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(v288 + 14576);
      v318 = sub_1E5DCDC7170(v350.m128_f32);
      v319 = v356;
      sub_1E5DCDF9FB0(*(_QWORD *)(v356 + 664), (int *)&v352, &v352.m128_i32[2], v318, v303, 0);
      v320 = *(_QWORD *)(v319 + 664);
      v321 = *(float *)&dword_1E5DD2FAA50 * 6.0;
      v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v322 = sub_1E5DCDC7170(v350.m128_f32);
      if ( (v322 & 0xFF000000) != 0 )
      {
        if ( (*(_BYTE *)(v320 + 48) & 1) != 0 )
        {
          v396[0] = v307 - 0.5;
          v396[1] = v306 - 0.5;
          v397[0] = v305 + 0.5;
          v397[1] = v302 + 0.5;
          v323 = v396;
          v324 = v397;
        }
        else
        {
          v398[0] = v307 - 0.49000001;
          v398[1] = v306 - 0.49000001;
          v399[0] = v305 + 0.5;
          v399[1] = v302 + 0.5;
          v323 = v398;
          v324 = v399;
        }
        sub_1E5DCDF9A50(v320, (__int64)v324, (__int64)v323, v321, 0);
        sub_1E5DCDF7B00(v320, *(float **)(v320 + 128), *(_DWORD *)(v320 + 120), v322, 1, 1.0);
        *(_DWORD *)(v320 + 120) = 0;
      }
      v325 = *(_QWORD *)(v319 + 664);
      v326 = qword_1E5DD3EA8C8;
      v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14836);
      v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v327 = sub_1E5DCDC7170(v350.m128_f32);
      v328 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v326 + 56) + 96LL) + 8LL);
      v329 = sub_1E5DCDFF070(v328, &v373, *(float *)(v328 + 20), 3.4028235e38, 0.0, byte_1E5DD27A144, 0, nullptr);
      v400[0] = (float)((float)((float)(v305 + v307) * 0.5) - (float)(*v329 * 0.5)) - 0.0;
      v400[1] = (float)((float)((float)(v306 + v302) * 0.5) - (float)(v329[1] * 0.5)) - 1.0;
      v330 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v326 + 56) + 96LL) + 8LL);
      v331 = *(float *)(v330 + 20);
      if ( (v327 & 0xFF000000) != 0 )
      {
        if ( !v330 )
          v330 = *(_QWORD *)(*(_QWORD *)(v325 + 56) + 8LL);
        if ( v331 == 0.0 )
          v331 = *(float *)(*(_QWORD *)(v325 + 56) + 16LL);
        v350 = *(__m128 *)(v325 + 136);
        sub_1E5DCDFF2D0(
          v330,
          (int *)v325,
          v331,
          v400,
          v327,
          v350.m128_f32,
          byte_1E5DD27A144,
          (unsigned __int64)&unk_1E5DD27A147,
          0.0,
          0);
      }
      if ( v316 && sub_1E5DCDD44B0(0, 0, 0) )
      {
        v332 = qword_1E5DD76B8A0 + 80LL * *(int *)(v361 + 4LL * (_QWORD)v258);
        v333 = qword_1E5DD76B8A8;
        v334 = v332 + 80;
        if ( v332 + 80 != qword_1E5DD76B8A8 )
        {
          do
          {
            *(_DWORD *)v332 = *(_DWORD *)v334;
            sub_1E5DCC1EB30(v332 + 8, v334 + 8);
            sub_1E5DCC1EB30(v332 + 40, v334 + 40);
            *(_BYTE *)(v332 + 72) = *(_BYTE *)(v334 + 72);
            v332 += 80;
            v334 += 80;
          }
          while ( v334 != v333 );
          v333 = qword_1E5DD76B8A8;
        }
        sub_1E5DCC10CE0(v333 - 40);
        sub_1E5DCC10CE0(v333 - 72);
        qword_1E5DD76B8A8 -= 80;
        sub_1E5DCDE2EF0(v336, v335, v337, v338);
        v339 = a5;
        v360 = a5 + 2;
      }
      else
      {
        v339 = a5;
      }
      v98 = v370;
      *(float *)&v436 = *(float *)&v436 + v370;
      if ( v367.m128i_i64[1] > 0xFuLL )
      {
        v340 = (void *)v366;
        if ( (unsigned __int64)(v367.m128i_i64[1] + 1) >= 0x1000 )
        {
          v340 = *(void **)(v366 - 8);
          if ( (unsigned __int64)(v366 - (_QWORD)v340 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_406:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_407:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_408:
            sub_1E5DCC05CE0();
          }
        }
        sub_1E5DD09C290(v340);
      }
      v341 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      v367 = v341;
      LOBYTE(v366) = 0;
      if ( v355.m128i_i64[1] > 0xFuLL )
      {
        v342 = (void *)v354;
        if ( (unsigned __int64)(v355.m128i_i64[1] + 1) >= 0x1000 )
        {
          v342 = *(void **)(v354 - 8);
          if ( (unsigned __int64)(v354 - (_QWORD)v342 - 8) > 0x1F )
            goto LABEL_406;
        }
        sub_1E5DD09C290(v342);
      }
      v355 = v341;
      LOBYTE(v354) = 0;
      if ( v414.m128i_i64[1] > 0xFuLL )
      {
        v343 = (void *)v413;
        if ( (unsigned __int64)(v414.m128i_i64[1] + 1) >= 0x1000 )
        {
          v343 = *(void **)(v413 - 8);
          if ( (unsigned __int64)(v413 - (_QWORD)v343 - 8) > 0x1F )
            goto LABEL_407;
        }
        sub_1E5DD09C290(v343);
      }
      v94 = v339 + 1;
      LODWORD(a5) = v94;
      v97 = (__m128 *)((char *)v258->m128_f32 + 1);
      v357 = v97;
      v100 = v94;
      v384 = v94;
      v95 = *((_QWORD *)&v364 + 1);
      v96 = v364;
      v92 = v417;
      if ( v94 >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v364 + 1) - v364) >> 4) )
        break;
      v99 = v371;
    }
    v12 = v353;
    LODWORD(v11) = v435;
    v93 = v419;
  }
  v344 = *(_QWORD *)(v356 + 664);
  v345 = *(float *)(qword_1E5DD3EA8C8 + 14620);
  v350 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v350.m128_f32[3] = _mm_shuffle_ps(v350, v350, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v346 = sub_1E5DCDC7170(v350.m128_f32);
  if ( (v346 & 0xFF000000) != 0 )
  {
    *(float *)&v435 = v11 + 0.5;
    *((float *)&v435 + 1) = v12 + 0.5;
    if ( (*(_BYTE *)(v344 + 48) & 1) != 0 )
    {
      *(float *)&v436 = v359 - 0.5;
      v347 = v372 - 0.5;
    }
    else
    {
      *(float *)&v436 = v359 - 0.49000001;
      v347 = v372 - 0.49000001;
    }
    *((float *)&v436 + 1) = v347;
    sub_1E5DCDF9A50(v344, (__int64)&v435, (__int64)&v436, v345, 0);
    sub_1E5DCDF7B00(v344, *(float **)(v344 + 128), *(_DWORD *)(v344 + 120), v346, 1, 1.0);
    *(_DWORD *)(v344 + 120) = 0;
  }
  if ( v92 )
  {
    v348 = v92;
    if ( ((v93 - (char *)v92) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      v92 = *((float **)v92 - 1);
      if ( (unsigned __int64)((char *)v348 - (char *)v92 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEA563ELL);
      }
    }
    sub_1E5DD09C290(v92);
  }
  sub_1E5DCEE4560(&v364);
  v349 = (void *)v361;
  if ( (_QWORD)v361 )
  {
    if ( ((v362 - (_QWORD)v361) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v349 = *(void **)(v361 - 8);
      if ( (unsigned __int64)(v361 - (_QWORD)v349 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v349);
  }
  return v360;
}

