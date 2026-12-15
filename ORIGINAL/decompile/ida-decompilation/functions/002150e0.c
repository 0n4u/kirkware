// RVA 0x2150E0  EA 0x1E5DCE150E0  size 13429
// name sub_1E5DCE150E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE150E0(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        int a4,
        unsigned __int64 *a5,
        int a6,
        unsigned int (__fastcall *a7)(__int64 *),
        __int64 a8)
{
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // edi
  int v12; // r14d
  unsigned __int8 *v13; // rdx
  _BYTE *v14; // rcx
  double v15; // xmm10_8
  char v16; // r13
  float v17; // xmm6_4
  double v18; // xmm0_8
  float v19; // xmm8_4
  float v20; // xmm3_4
  float v21; // xmm3_4
  float v22; // xmm11_4
  float v23; // xmm3_4
  __m128 v24; // xmm5
  __m128 v25; // xmm4
  float v26; // xmm12_4
  float v27; // xmm7_4
  __m128 v28; // xmm6
  __m128 v29; // xmm15
  float v30; // xmm3_4
  float v31; // xmm1_4
  __m128 v32; // xmm2
  float v33; // xmm3_4
  float v34; // xmm1_4
  int v35; // r15d
  int v36; // edi
  float v37; // xmm8_4
  char v38; // bl
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  char result; // al
  bool v43; // al
  unsigned __int64 v44; // rdx
  __int64 v45; // rdi
  int v46; // r15d
  int v47; // eax
  bool v48; // r12
  int v49; // r8d
  char v50; // bl
  unsigned __int64 v51; // r14
  int v52; // eax
  char v53; // si
  float v54; // xmm7_4
  bool v55; // r14
  unsigned __int64 v56; // rax
  __int64 v57; // rsi
  char v58; // bl
  int v59; // ecx
  int v60; // ecx
  int v61; // edx
  int v62; // eax
  int v63; // r8d
  int v64; // ecx
  char v65; // r14
  int v66; // eax
  unsigned __int64 v67; // rbx
  char v68; // r15
  unsigned int v69; // eax
  bool v70; // zf
  unsigned int v71; // r12d
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rax
  _WORD *v75; // rax
  unsigned int v76; // ecx
  char v77; // cl
  char v78; // si
  bool v79; // r13
  int v80; // eax
  signed int v81; // eax
  int v82; // r8d
  int v83; // ecx
  bool v84; // cl
  __int64 v85; // r13
  char v86; // al
  unsigned __int8 *v87; // rax
  bool v88; // al
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // rcx
  int v92; // ebx
  float v93; // xmm6_4
  float v94; // xmm2_4
  int v95; // eax
  bool v96; // cl
  int v97; // eax
  int v98; // eax
  int v99; // ecx
  int v100; // eax
  __int16 v101; // bx
  int v102; // ecx
  int v103; // eax
  int v104; // eax
  bool v105; // al
  int v106; // ecx
  __int64 v107; // r12
  bool v108; // al
  int v109; // esi
  __int64 v110; // rbx
  char v111; // si
  int v112; // ecx
  int v113; // ebx
  int v114; // r14d
  int v115; // r13d
  int v116; // esi
  bool v117; // al
  __int32 v118; // esi
  bool v119; // r12
  bool v120; // r13
  bool v121; // si
  char v122; // r14
  bool v123; // r15
  bool v124; // si
  int v125; // eax
  int v126; // ebx
  int v127; // ecx
  unsigned __int64 v128; // r8
  int v129; // r8d
  int v130; // r8d
  unsigned __int64 v131; // rdx
  int v132; // eax
  int v133; // ebx
  __int64 v134; // r12
  char v135; // cl
  int v136; // eax
  unsigned __int8 *v137; // rbx
  __int64 v138; // rax
  unsigned __int16 *v139; // r15
  int v140; // r14d
  unsigned __int16 *v141; // rsi
  int v142; // eax
  int v143; // edx
  int v144; // ecx
  int v145; // eax
  int v146; // r14d
  int v147; // r15d
  __int64 v148; // rcx
  unsigned __int64 v149; // r8
  unsigned __int16 *v150; // rdx
  int v151; // ebx
  unsigned __int16 v152; // ax
  int v153; // ebx
  _BYTE *v154; // rsi
  void (__fastcall *v155)(_QWORD, _BYTE *); // rax
  int v156; // eax
  signed int *v157; // rbx
  int v158; // eax
  signed int v159; // ecx
  signed int v160; // r8d
  signed int v161; // eax
  signed int v162; // edx
  signed int v163; // r9d
  __int64 v164; // rdx
  signed int v165; // eax
  signed int v166; // eax
  int v167; // eax
  int v168; // eax
  int v169; // ebx
  int v170; // r14d
  __int64 v171; // rbx
  __int64 v172; // r9
  __int64 i; // rdx
  unsigned __int8 *v174; // rsi
  int v175; // eax
  unsigned __int64 v176; // rbx
  int v177; // eax
  unsigned __int16 *v178; // r8
  __int64 v179; // r9
  void *v180; // rcx
  int v181; // esi
  unsigned __int8 *v182; // r15
  int v183; // ebx
  __int64 v184; // r8
  unsigned __int64 v185; // r11
  int v186; // r10d
  unsigned __int8 *v187; // rax
  int v188; // ecx
  int v189; // eax
  unsigned __int8 *v190; // rax
  unsigned __int16 *v191; // rdx
  unsigned __int16 *v192; // r8
  unsigned __int16 *v193; // rcx
  int v194; // r15d
  unsigned __int16 v195; // ax
  unsigned __int16 *v196; // r8
  unsigned __int16 *v197; // rcx
  int v198; // esi
  unsigned __int16 v199; // ax
  unsigned __int16 *v200; // rcx
  int v201; // ebx
  unsigned __int16 v202; // ax
  unsigned __int8 *v203; // r14
  char v204; // r13
  int v205; // r12d
  int v206; // r15d
  int v207; // eax
  int v208; // eax
  unsigned __int8 *v209; // rax
  int v210; // ecx
  int v211; // eax
  int v212; // ecx
  __int64 v213; // rbx
  int v214; // r12d
  float v215; // xmm7_4
  int v216; // eax
  __int64 v217; // r8
  int v218; // eax
  float v219; // xmm8_4
  float v220; // xmm13_4
  __m128 v221; // xmm6
  float v222; // xmm0_4
  __m128 v223; // xmm1
  __m128 *v224; // r8
  float v225; // xmm14_4
  float v226; // xmm7_4
  unsigned __int8 *v227; // rsi
  __int64 v228; // r9
  __int64 v229; // rax
  int v230; // ecx
  unsigned __int8 *v231; // rsi
  unsigned __int8 j; // dl
  int v233; // eax
  __int64 v234; // rax
  int v235; // eax
  __int64 v236; // r11
  __int64 v237; // r8
  unsigned __int64 v238; // rcx
  float v239; // xmm2_4
  __int64 v240; // r10
  unsigned __int16 *v241; // r15
  float v242; // xmm6_4
  float v243; // xmm8_4
  unsigned __int16 *v244; // r10
  unsigned __int16 *v245; // r14
  int v246; // r8d
  int v247; // r9d
  int v248; // edx
  int v249; // ecx
  int v250; // edx
  int v251; // r11d
  unsigned __int16 *v252; // rax
  unsigned __int64 k; // rcx
  int v254; // r11d
  int v255; // ebx
  int v256; // r12d
  unsigned __int64 v257; // rax
  __int64 v258; // r8
  float v259; // xmm1_4
  float v260; // xmm11_4
  float v261; // xmm0_4
  float v262; // xmm11_4
  float v263; // xmm0_4
  float v264; // xmm12_4
  unsigned __int64 v265; // rax
  float v266; // xmm2_4
  float v267; // xmm1_4
  float v268; // xmm6_4
  float v269; // xmm0_4
  float v270; // xmm2_4
  float v271; // xmm3_4
  float v272; // xmm1_4
  float v273; // xmm0_4
  float v274; // xmm0_4
  float v275; // xmm3_4
  float v276; // xmm2_4
  float v277; // xmm2_4
  float v278; // xmm10_4
  int v279; // edx
  int v280; // ecx
  int v281; // eax
  unsigned __int16 *v282; // rbx
  unsigned __int16 *v283; // r14
  float v284; // xmm1_4
  int v285; // r15d
  float v286; // xmm9_4
  float v287; // xmm7_4
  float v288; // xmm6_4
  float v289; // xmm8_4
  __int16 v290; // ax
  float v291; // xmm3_4
  float v292; // xmm1_4
  float v293; // xmm0_4
  float v294; // xmm1_4
  float v295; // xmm0_4
  float v296; // xmm2_4
  float v297; // xmm3_4
  float v298; // xmm1_4
  int v299; // r9d
  unsigned __int64 v300; // rbx
  float v301; // xmm2_4
  __int64 v302; // r10
  __int64 v303; // rax
  float v304; // xmm0_4
  bool v305; // cl
  float v306; // xmm6_4
  float v307; // xmm7_4
  float v308; // xmm0_4
  __m128 v309; // xmm8
  int v310; // eax
  float v311; // xmm0_4
  int v312; // ebx
  __int64 v313; // rdx
  __int64 v314; // rcx
  __int64 v315; // r8
  int v316; // ebx
  __int64 v317; // rdi
  __int64 v318; // r14
  _BYTE *v319; // rax
  float v320; // xmm0_4
  float v321; // xmm1_4
  int v322; // eax
  int v323; // ecx
  int v324; // r14d
  __int64 v325; // rax
  __int64 v326; // r9
  unsigned __int8 *v327; // rbx
  int v328; // edx
  __m128 v329; // xmm1
  __int64 v330; // rax
  int v331; // ecx
  unsigned __int8 v332; // [rsp+58h] [rbp-B0h]
  char v333; // [rsp+59h] [rbp-AFh]
  bool v334; // [rsp+5Ah] [rbp-AEh]
  char v335; // [rsp+5Bh] [rbp-ADh]
  char v336; // [rsp+5Bh] [rbp-ADh]
  char v337; // [rsp+5Ch] [rbp-ACh]
  char v338; // [rsp+5Ch] [rbp-ACh]
  char v339; // [rsp+5Dh] [rbp-ABh]
  char v340; // [rsp+5Eh] [rbp-AAh]
  char v341; // [rsp+5Fh] [rbp-A9h]
  char v342; // [rsp+5Fh] [rbp-A9h]
  unsigned int v343; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v344; // [rsp+64h] [rbp-A4h]
  unsigned int v345; // [rsp+68h] [rbp-A0h]
  bool v346; // [rsp+70h] [rbp-98h]
  char v347; // [rsp+70h] [rbp-98h]
  char v348; // [rsp+71h] [rbp-97h]
  unsigned __int16 *v349; // [rsp+78h] [rbp-90h] BYREF
  char v350; // [rsp+80h] [rbp-88h]
  __m128 v351; // [rsp+88h] [rbp-80h] BYREF
  __m128 v352; // [rsp+98h] [rbp-70h] BYREF
  int v353; // [rsp+A8h] [rbp-60h]
  char v354; // [rsp+ACh] [rbp-5Ch]
  unsigned __int8 v355; // [rsp+ADh] [rbp-5Bh]
  bool v356; // [rsp+AEh] [rbp-5Ah]
  float v357; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v358; // [rsp+B8h] [rbp-50h] BYREF
  float v359; // [rsp+C0h] [rbp-48h]
  __m128 v360; // [rsp+C8h] [rbp-40h] BYREF
  int v361; // [rsp+D8h] [rbp-30h]
  __int64 v362; // [rsp+E0h] [rbp-28h] BYREF
  __m128 v363; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v364; // [rsp+F8h] [rbp-10h] BYREF
  float v365; // [rsp+100h] [rbp-8h]
  unsigned __int64 v366; // [rsp+104h] [rbp-4h]
  float v367; // [rsp+10Ch] [rbp+4h]
  unsigned __int64 v368; // [rsp+110h] [rbp+8h]
  float v369; // [rsp+118h] [rbp+10h]
  float v370; // [rsp+11Ch] [rbp+14h]
  __int128 v371; // [rsp+120h] [rbp+18h] BYREF
  __int64 v372; // [rsp+130h] [rbp+28h]
  unsigned __int32 v373; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int32 v374; // [rsp+13Ch] [rbp+34h]
  float v375; // [rsp+140h] [rbp+38h]
  float v376; // [rsp+144h] [rbp+3Ch]
  __int64 v377; // [rsp+148h] [rbp+40h] BYREF
  int v378; // [rsp+150h] [rbp+48h]
  int v379; // [rsp+154h] [rbp+4Ch]
  __int64 v380; // [rsp+158h] [rbp+50h]
  int v381; // [rsp+160h] [rbp+58h]
  int v382; // [rsp+164h] [rbp+5Ch]
  unsigned __int8 *v383; // [rsp+168h] [rbp+60h]
  int v384; // [rsp+170h] [rbp+68h]
  int v385; // [rsp+174h] [rbp+6Ch]
  char v386; // [rsp+178h] [rbp+70h]
  _BYTE v387[15]; // [rsp+179h] [rbp+71h] BYREF
  __int64 v388; // [rsp+188h] [rbp+80h] BYREF
  int v389; // [rsp+190h] [rbp+88h]
  int v390; // [rsp+194h] [rbp+8Ch]
  __int64 v391; // [rsp+198h] [rbp+90h]
  __int64 v392; // [rsp+1A0h] [rbp+98h]
  unsigned __int8 *v393; // [rsp+1A8h] [rbp+A0h]
  int v394; // [rsp+1B0h] [rbp+A8h]
  int v395; // [rsp+1B4h] [rbp+ACh]
  __int128 v396; // [rsp+1B8h] [rbp+B0h]
  __int128 v397; // [rsp+1C8h] [rbp+C0h]
  __int128 v398; // [rsp+1D8h] [rbp+D0h]
  __int128 v399; // [rsp+1E8h] [rbp+E0h]
  __int64 v400; // [rsp+1F8h] [rbp+F0h]
  int v401; // [rsp+200h] [rbp+F8h]

  v9 = qword_1E5DD3EA8C8;
  v352.m128_u64[0] = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v9 + 16456);
  v362 = v10;
  if ( *(_BYTE *)(v10 + 187) )
    return 0;
  v11 = a6 & 0x4000000;
  v343 = a6 & 0x4000000;
  v361 = a6 & 0x8000;
  v363.m128_i32[0] = a6 & 0x10000;
  v353 = a6 & 0x40000;
  if ( (a6 & 0x4000000) != 0 )
    sub_1E5DCDD6FA0();
  v12 = sub_1E5DCDC9E60(v10, a1);
  v345 = v12;
  v13 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v13 )
        break;
      v14 = v13 + 1;
      if ( *v13 == 35 && *v14 == 35 )
        break;
      ++v13;
    }
    while ( v14 != (_BYTE *)-1LL );
  }
  *(_QWORD *)&v15 = *(unsigned int *)(qword_1E5DD3EA8C8 + 15744);
  v370 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v16 = 0;
  v367 = -1.0;
  if ( a1 == v13 )
  {
    v17 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      v360.m128_f32,
      *(float *)&v15,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v13,
      nullptr);
    v17 = (float)(int)(float)(v360.m128_f32[0] + 0.99998999);
    *(_QWORD *)&v15 = v360.m128_u32[1];
    v370 = v360.m128_f32[1];
  }
  v369 = v17;
  if ( v11 )
  {
    *(_QWORD *)&v18 = *(unsigned int *)(v9 + 15744);
    *(float *)&v18 = *(float *)&v18 * 8.0;
  }
  else
  {
    v18 = v15;
  }
  v19 = *(float *)(v9 + 14640);
  v20 = (float)(v19 + v19) + *(float *)&v18;
  *(float *)&v18 = sub_1E5DCDD6D20();
  sub_1E5DCDD6DA0(&v360, *a5, v18, v20);
  if ( v17 <= 0.0 )
    v21 = 0.0;
  else
    v21 = v17 + *(float *)(v9 + 14660);
  v22 = v360.m128_f32[0];
  v366 = v360.m128_u64[0];
  v23 = v21 + v360.m128_f32[0];
  v24 = (__m128)*(unsigned int *)(v10 + 260);
  v25 = (__m128)*(unsigned int *)(v10 + 256);
  v26 = v360.m128_f32[1];
  v27 = *(float *)(v10 + 256);
  if ( v11 )
  {
    *(float *)&v358 = (float)(v25.m128_f32[0] + v360.m128_f32[0]) + 0.0;
    v28 = (__m128)(unsigned int)dword_1E5DD2FAA50;
    *((float *)&v358 + 1) = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + *(float *)&v15)
                          + (float)(v24.m128_f32[0] + v360.m128_f32[1]);
    v27 = v27 + 0.0;
    v28.m128_f32[0] = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + *(float *)&v15) + v24.m128_f32[0];
    v359 = v27;
    v351.m128_f32[0] = v27;
    v29 = v28;
    v351.m128_u64[1] = v358;
    v30 = v23 + v27;
    v31 = v28.m128_f32[0];
  }
  else
  {
    *(float *)&v358 = v25.m128_f32[0] + v360.m128_f32[0];
    *((float *)&v358 + 1) = v24.m128_f32[0] + v360.m128_f32[1];
    v359 = v25.m128_f32[0];
    v28.m128_i32[0] = v24.m128_i32[0];
    v29 = v24;
    v351.m128_i32[0] = v25.m128_i32[0];
    v351.m128_u64[1] = v358;
    v32 = _mm_unpacklo_ps(v25, v24);
    v30 = v23 + v25.m128_f32[0];
    v31 = v24.m128_f32[0];
    v24.m128_f32[0] = _mm_shuffle_ps(v32, v32, 85).m128_f32[0];
    v360.m128_u64[0] = v32.m128_u64[0];
    v25.m128_i32[0] = v32.m128_i32[0];
  }
  v351.m128_i32[1] = v29.m128_i32[0];
  v357 = v29.m128_f32[0];
  v373 = v25.m128_i32[0];
  v374 = v24.m128_i32[0];
  v375 = v30;
  v376 = v31 + v26;
  v360.m128_u64[0] = v10;
  v397 = 0;
  v398 = 0;
  v399 = 0;
  v400 = 0;
  v401 = 0;
  v33 = v30 - v25.m128_f32[0];
  v34 = (float)(v31 + v26) - v24.m128_f32[0];
  if ( v11 )
  {
    v360.m128_u64[0] = __PAIR64__(LODWORD(v34), LODWORD(v33));
    sub_1E5DCDD6540(v360.m128_f32, v19);
    if ( !sub_1E5DCDD66B0((__int64)&v373, v12, (__int128 *)&v351, 1024) )
    {
LABEL_27:
      sub_1E5DCDD70E0();
      return 0;
    }
    v35 = *(_DWORD *)(v9 + 18880);
    v397 = *(_OWORD *)(v9 + 18872);
    v398 = *(_OWORD *)(v9 + 18888);
    v399 = *(_OWORD *)(v9 + 18904);
    v400 = *(_QWORD *)(v9 + 18920);
    v401 = *(_DWORD *)(v9 + 18928);
    *(float *)(v10 + 256) = v27;
    *(_DWORD *)(v10 + 260) = v28.m128_i32[0];
    v36 = *(_DWORD *)(v9 + 19240);
    if ( *(_DWORD *)(v9 + 16552) == v12 )
      *(_DWORD *)(v9 + 19240) = 0;
    sub_1E5DCDC7920(5, (_OWORD *)(v9 + 14980));
    sub_1E5DCDC7A40(7, 3.0);
    sub_1E5DCDC7A40(8, 1.0);
    v360.m128_u64[0] = 0;
    sub_1E5DCDC7AC0(2, &v360);
    v368 = v351.m128_u64[1];
    v37 = v351.m128_f32[0];
    v359 = v351.m128_f32[0];
    v360.m128_f32[0] = v351.m128_f32[2] - v351.m128_f32[0];
    v29 = (__m128)v351.m128_u32[1];
    v357 = v351.m128_f32[1];
    v360.m128_f32[1] = v351.m128_f32[3] - v351.m128_f32[1];
    v38 = sub_1E5DCDCD990((const char *)a1, v12, v360.m128_f32, 1, 4);
    *(_DWORD *)(v9 + 19240) = v36;
    sub_1E5DCDC7B50(3);
    sub_1E5DCDC79E0(1);
    if ( !v38 )
    {
      sub_1E5DCDCDC50(v40, v39, v41);
      goto LABEL_27;
    }
    v10 = *(_QWORD *)(v9 + 16456);
    v360.m128_u64[0] = v10;
    *(_WORD *)(v10 + 350) |= 1 << *(_BYTE *)(v10 + 344);
    *(float *)(v10 + 256) = *(float *)(v9 + 14636) + *(float *)(v10 + 256);
    *(float *)(v10 + 260) = *(float *)(v9 + 14640) + *(float *)(v10 + 260);
    v22 = v22 - *(float *)(v10 + 172);
    *(float *)&v366 = v22;
  }
  else
  {
    v358 = __PAIR64__(LODWORD(v34), LODWORD(v33));
    sub_1E5DCDD6540((float *)&v358, v19);
    if ( (a6 & 0x10000000) != 0 )
    {
      v37 = v359;
    }
    else
    {
      if ( !sub_1E5DCDD66B0((__int64)&v373, v12, (__int128 *)&v351, 1024) )
        return 0;
      v29 = (__m128)v351.m128_u32[1];
      v357 = v351.m128_f32[1];
      v37 = v351.m128_f32[0];
      v359 = v351.m128_f32[0];
    }
    v35 = *(_DWORD *)(v9 + 18880);
    v368 = v351.m128_u64[1];
  }
  v43 = sub_1E5DCDCA670((__int64)&v351, v12, *(unsigned int *)(v9 + 18876));
  v44 = v43;
  v346 = v43;
  if ( v43 )
    *(_DWORD *)(v9 + 20152) = 1;
  if ( !v12 || (v45 = qword_1E5DD3EA8C8 + 20168, *(_DWORD *)(qword_1E5DD3EA8C8 + 20176) != v12) )
    v45 = 0;
  v46 = v35 & 0x100;
  v47 = *(_DWORD *)(v9 + 16552);
  if ( v47 != v12
    && *(_DWORD *)(v9 + 19240) == v12
    && ((*(_BYTE *)(v9 + 19252) & 1) != 0 || *(_DWORD *)(v9 + 19276) == 2) )
  {
    v16 = 1;
  }
  v335 = v16;
  v48 = (_BYTE)v44 && *(_BYTE *)(v9 + 14440);
  v49 = a6 & 0x4000000;
  if ( v343 && v45 && !v47 )
  {
    if ( *(_DWORD *)(v9 + 16600) == (unsigned int)sub_1E5DCDC9E60(v10, "#SCROLLY") )
    {
      v50 = 1;
      goto LABEL_57;
    }
    v49 = a6 & 0x4000000;
  }
  v50 = 0;
  if ( !v49 || !v45 )
  {
    v51 = v360.m128_u64[0];
    goto LABEL_60;
  }
LABEL_57:
  v51 = v360.m128_u64[0];
  v52 = sub_1E5DCDC9E60(v360.m128_i64[0], "#SCROLLY");
  v49 = a6 & 0x4000000;
  if ( *(_DWORD *)(v9 + 16552) == v52 )
  {
    v53 = 1;
    v337 = 1;
    v340 = 0;
    LOBYTE(v349) = 0;
    v54 = *(float *)(v51 + 136);
    goto LABEL_63;
  }
LABEL_60:
  v340 = 0;
  LOBYTE(v349) = 0;
  v53 = 0;
  v337 = 0;
  if ( v49 )
  {
    v54 = *(float *)(v51 + 136);
  }
  else
  {
    v54 = 3.4028235e38;
    v337 = 0;
  }
LABEL_63:
  v365 = v54;
  v55 = false;
  if ( v45 )
  {
    v44 = 0;
    if ( *(_BYTE *)(v45 + 107) != (v49 == 0) )
      v55 = true;
  }
  if ( v48 || v50 || v16 || v46 )
  {
    v16 = 1;
LABEL_74:
    v341 = 1;
    v56 = v352.m128_u64[0];
    v44 = v345;
    if ( *(_DWORD *)(v352.m128_u64[0] + 16552) != v345 )
      goto LABEL_76;
    goto LABEL_75;
  }
  if ( v53 )
    goto LABEL_74;
  v341 = 0;
  v56 = v352.m128_u64[0];
LABEL_75:
  if ( !v55 )
  {
    v65 = v335;
    goto LABEL_111;
  }
LABEL_76:
  v45 = v56 + 20168;
  *(_DWORD *)(v56 + 23880) = -1097229926;
  sub_1E5DCE15070(*(_DWORD *)(v56 + 20176));
  v57 = -1;
  do
    ++v57;
  while ( a3[v57] );
  sub_1E5DCDDF4A0((int *)(v45 + 56), v57 + 1);
  sub_1E5DD16B4D0(*(_QWORD *)(v45 + 64), a3, (int)v57 + 1);
  if ( *(_DWORD *)(v45 + 8) != v345
    || v55
    || (v58 = 1, *(_DWORD *)(v45 + 16) != (_DWORD)v57)
    || *(_BYTE *)(v45 + 72) && (unsigned int)sub_1E5DD16BE50(*(_QWORD *)(v45 + 48), a3, (int)v57) )
  {
    v58 = 0;
  }
  v358 = 0;
  *(_DWORD *)(v45 + 8) = v345;
  sub_1E5DCDDF580((int *)(v45 + 24), a4 + 1);
  v59 = *(_DWORD *)(v45 + 44);
  if ( v59 < 0 )
  {
    v60 = v59 / 2 + v59;
    v61 = 0;
    if ( v60 > 0 )
      v61 = v60;
    sub_1E5DCDDF410((int *)(v45 + 40), v61);
  }
  *(_DWORD *)(v45 + 40) = 0;
  *(_BYTE *)(v45 + 72) = 0;
  v62 = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), a4, a3, 0, &v358);
  v63 = v62;
  *(_DWORD *)(v45 + 12) = v62;
  *(_DWORD *)(v45 + 16) = v358 - (_DWORD)a3;
  if ( v58 )
  {
    v64 = v62;
    if ( *(_DWORD *)(v45 + 84) < v62 )
      v64 = *(_DWORD *)(v45 + 84);
    *(_DWORD *)(v45 + 84) = v64;
    if ( *(_DWORD *)(v45 + 88) < v62 )
      v62 = *(_DWORD *)(v45 + 88);
    *(_DWORD *)(v45 + 88) = v62;
    if ( *(_DWORD *)(v45 + 92) < v63 )
      v63 = *(_DWORD *)(v45 + 92);
    *(_DWORD *)(v45 + 92) = v63;
    v49 = a6 & 0x4000000;
  }
  else
  {
    *(_QWORD *)(v45 + 80) = 0;
    *(_DWORD *)(v45 + 3698) = 6488064;
    *(_DWORD *)(v45 + 3704) = 0;
    *(_DWORD *)(v45 + 3708) = 999;
    *(_QWORD *)(v45 + 88) = 0;
    *(_WORD *)(v45 + 105) = 1;
    *(_DWORD *)(v45 + 112) = 0;
    *(_BYTE *)(v45 + 104) = 0;
    v49 = a6 & 0x4000000;
    *(_BYTE *)(v45 + 107) = v343 == 0;
    *(_BYTE *)(v45 + 96) = 0;
    *(_DWORD *)(v45 + 100) = 0;
  }
  v65 = v335;
  if ( !v49 )
  {
    v66 = (unsigned __int8)v349;
    if ( (a6 & 0x10) != 0 )
      v66 = 1;
    LODWORD(v349) = v66;
    if ( v335 && (!v58 || (*(_BYTE *)(v352.m128_u64[0] + 19252) & 4) == 0) )
      LOBYTE(v349) = 1;
    if ( v46 || v48 && *(_BYTE *)(v352.m128_u64[0] + 3684) )
      LOBYTE(v349) = 1;
  }
  v53 = v337;
  if ( (a6 & 0x2000) != 0 )
    *(_BYTE *)(v45 + 96) = 1;
LABEL_111:
  v67 = v352.m128_u64[0];
  v68 = *(_BYTE *)(v352.m128_u64[0] + 89);
  v354 = v68;
  v69 = v345;
  if ( *(_DWORD *)(v352.m128_u64[0] + 16552) == v345 )
    goto LABEL_115;
  if ( v16 )
  {
    sub_1E5DCDCA250(v345, v362);
    sub_1E5DCDD8F90(v345, v362);
    sub_1E5DCDD2B30(v362, 0);
    v69 = v345;
    v49 = a6 & 0x4000000;
  }
  if ( *(_DWORD *)(v67 + 16552) == v69 )
  {
LABEL_115:
    v70 = !v48;
    v71 = v345;
    if ( !v70 )
    {
      v72 = qword_1E5DD3EA8C8;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18344) = v345;
      *(_DWORD *)(v72 + 18340) = v345;
      *(_WORD *)(v72 + 18348) = 0;
    }
    v73 = *(_DWORD *)(v67 + 18816) | 3;
    *(_DWORD *)(v67 + 18816) = v73;
    if ( v49 || (a6 & 0x80u) != 0 )
      *(_DWORD *)(v67 + 18816) = v73 | 0xC;
    v74 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16712) = v345;
    *(_DWORD *)(v74 + 16708) = v345;
    *(_WORD *)(v74 + 16716) = 0;
    *(_DWORD *)(v74 + 16724) = v345;
    *(_DWORD *)(v74 + 16720) = v345;
    *(_WORD *)(v74 + 16728) = 0;
    if ( v49 )
    {
      *(_DWORD *)(v74 + 16688) = v345;
      *(_DWORD *)(v74 + 16684) = v345;
      *(_WORD *)(v74 + 16692) = 0;
      *(_DWORD *)(v74 + 16700) = v345;
      *(_DWORD *)(v74 + 16696) = v345;
      *(_WORD *)(v74 + 16704) = 0;
    }
    if ( v68 )
    {
      *(_DWORD *)(v74 + 18452) = v345;
      *(_DWORD *)(v74 + 18448) = v345;
      *(_WORD *)(v74 + 18456) = 0;
    }
    if ( (a6 & 0x440) != 0 )
    {
      v75 = sub_1E5DCDD3FD0(0x200u);
      v44 = qword_1E5DD3EA8C8;
      v76 = v345;
      if ( v345 - 1 > 0xFFFFFFFD )
        v76 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18828);
      if ( *((_BYTE *)v75 + 4) )
      {
        *((_DWORD *)v75 + 3) = v76;
        *((_BYTE *)v75 + 4) = 0;
      }
    }
  }
  else
  {
    v71 = v345;
  }
  if ( *(_DWORD *)(v67 + 16552) == v71 )
  {
    if ( !v45 )
      sub_1E5DCDCA250(0, 0);
    if ( *(_DWORD *)(v67 + 16552) == v71 )
    {
      if ( *(_BYTE *)(v67 + 14440) && !v341 && !v16 )
      {
        v340 = 1;
        v77 = 1;
        goto LABEL_142;
      }
      goto LABEL_140;
    }
  }
  if ( v45 && v53 )
  {
LABEL_140:
    v77 = 1;
    goto LABEL_142;
  }
  v77 = 0;
LABEL_142:
  v332 = v77;
  v78 = (char)v349;
  v79 = v45 && (*(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92) || (_BYTE)v349) && v77;
  v333 = v79;
  v338 = 0;
  v342 = 0;
  v80 = a6 & 0x4000;
  if ( (a6 & 0x4000) != 0 && v45 )
  {
    if ( !v77 && !v79 )
    {
LABEL_163:
      v85 = v67;
      if ( *(_DWORD *)(v67 + 16552) != v71 )
        goto LABEL_164;
      goto LABEL_169;
    }
    v358 = 0;
    sub_1E5DCDDF580((int *)(v45 + 24), a4 + 1);
    v81 = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), *(_DWORD *)(v45 + 24), a3, 0, &v358);
    v82 = v81;
    *(_DWORD *)(v45 + 12) = v81;
    *(_DWORD *)(v45 + 16) = v358 - (_DWORD)a3;
    v83 = v81;
    if ( *(_DWORD *)(v45 + 84) < v81 )
      v83 = *(_DWORD *)(v45 + 84);
    *(_DWORD *)(v45 + 84) = v83;
    v44 = (unsigned int)v81;
    if ( *(_DWORD *)(v45 + 88) < v81 )
      v44 = *(unsigned int *)(v45 + 88);
    *(_DWORD *)(v45 + 88) = v44;
    if ( *(_DWORD *)(v45 + 92) < v81 )
      v82 = *(_DWORD *)(v45 + 92);
    *(_DWORD *)(v45 + 92) = v82;
    v84 = 0;
    if ( (_DWORD)v44 != v82 )
      v84 = v79;
    v79 = v84;
    v333 = v84;
    v71 = v345;
    v77 = v332;
    v80 = a6 & 0x4000;
  }
  if ( !v77 && !v79 )
    goto LABEL_163;
  v85 = v67;
LABEL_169:
  if ( !v80 && v45 && *(_BYTE *)(v45 + 72) )
  {
    v86 = 1;
    goto LABEL_165;
  }
LABEL_164:
  v86 = 0;
LABEL_165:
  v350 = v86;
  v88 = false;
  if ( a2 )
  {
    v87 = v86 ? *(unsigned __int8 **)(v45 + 48) : a3;
    if ( !*v87 )
      v88 = true;
  }
  v334 = v88;
  if ( v361 && !v88 )
  {
    v89 = *(_QWORD *)(v85 + 15736);
    if ( *(_DWORD *)(v89 + 24) > 0x2Au )
    {
      v91 = *(unsigned __int16 *)(*(_QWORD *)(v89 + 32) + 84LL);
      if ( (_WORD)v91 == 0xFFFF )
        v90 = *(_QWORD *)(v89 + 56);
      else
        v90 = *(_QWORD *)(v89 + 48) + 40 * v91;
    }
    else
    {
      v90 = *(_QWORD *)(v89 + 56);
    }
    *(_DWORD *)(v85 + 23940) = *(_DWORD *)(v89 + 20);
    *(_DWORD *)(v85 + 24020) = *(_DWORD *)(*(_QWORD *)(v85 + 15736) + 100LL);
    *(_DWORD *)(v85 + 24024) = *(_DWORD *)(*(_QWORD *)(v85 + 15736) + 104LL);
    *(_DWORD *)(v85 + 24028) = *(_DWORD *)(*(_QWORD *)(v85 + 15736) + 108LL);
    *(_QWORD *)(v85 + 23984) = *(_QWORD *)(*(_QWORD *)(v85 + 15736) + 64LL);
    *(_QWORD *)(v85 + 23976) = v90;
    *(_DWORD *)(v85 + 23936) = *(_DWORD *)(v90 + 4);
    sub_1E5DCDD3070(v85 + 23920);
  }
  LODWORD(v358) = 0;
  if ( *(_DWORD *)(v85 + 16552) == v71 )
  {
    LODWORD(v358) = *(_DWORD *)(v45 + 16);
    *(_BYTE *)(v45 + 3718) = 0;
    *(_DWORD *)(v45 + 76) = a4;
    v92 = a6;
    *(_DWORD *)(v45 + 3720) = a6;
    *(_BYTE *)(v85 + 16565) = *(_BYTE *)(v85 + 3664) == 0;
    v93 = (float)((float)(*(float *)(v85 + 3656) - v37) - *(float *)(v85 + 14636)) + *(float *)(v45 + 80);
    if ( v343 )
      v94 = *(float *)(v85 + 3660) - *(float *)(v360.m128_u64[0] + 260);
    else
      v94 = *(float *)(v85 + 15744) * 0.5;
    if ( v78 )
    {
      *(_DWORD *)(v45 + 88) = 0;
      v95 = *(_DWORD *)(v45 + 12);
      *(_DWORD *)(v45 + 92) = v95;
      *(_DWORD *)(v45 + 84) = v95;
      *(_BYTE *)(v45 + 106) = 0;
      *(_BYTE *)(v45 + 3717) = 1;
      goto LABEL_237;
    }
    if ( !v346 || *(_WORD *)(v85 + 14450) < 2u || *(_BYTE *)(v85 + 3685) )
    {
      if ( !*(_BYTE *)(v85 + 14440) || *(_BYTE *)(v45 + 3717) )
      {
        if ( !*(_BYTE *)(v85 + 3664)
          || *(_BYTE *)(v45 + 3717)
          || *(float *)(v85 + 232) == 0.0 && *(float *)(v85 + 236) == 0.0 )
        {
LABEL_237:
          if ( *(_BYTE *)(v45 + 3717) && !*(_BYTE *)(v85 + 3664) )
            *(_BYTE *)(v45 + 3717) = 0;
          if ( (v92 & 0x400) != 0 )
          {
            v105 = sub_1E5DCDD6480(0x200u, v71, 0);
            v106 = a6 & 0x4000;
            v107 = a8;
            if ( !v105 || (a6 & 0x4000) != 0 )
            {
LABEL_247:
              v108 = *(_BYTE *)(v85 + 3684) && !*(_BYTE *)(v85 + 3686) || v68 && *(_BYTE *)(v85 + 3687);
              if ( *(int *)(v85 + 14560) > 0 )
              {
                if ( !v108 && !v106 && !v65 )
                {
                  v109 = 0;
                  v110 = 0;
                  do
                  {
                    LODWORD(v349) = *(unsigned __int16 *)(v110 + *(_QWORD *)(v85 + 14568));
                    if ( (_DWORD)v349 != 9 && sub_1E5DCE14C50(v85, &v349, a6, a7, v107, 2) )
                    {
                      sub_1E5DCE137C0(v45, v45 + 84, (int)v349);
                      *(_BYTE *)(v45 + 3716) = 1;
                      *(_DWORD *)(v45 + 3712) = -1097229926;
                    }
                    ++v109;
                    v110 += 2;
                  }
                  while ( v109 < *(_DWORD *)(v85 + 14560) );
                  v68 = v354;
                }
                sub_1E5DCDDF580((int *)(v85 + 14560), 0);
              }
              v71 = v345;
              goto LABEL_265;
            }
            LODWORD(v349) = 9;
            if ( sub_1E5DCE14C50(v85, &v349, v92, a7, a8, 2) )
            {
              sub_1E5DCE137C0(v45, v45 + 84, (int)v349);
              *(_BYTE *)(v45 + 3716) = 1;
              *(_DWORD *)(v45 + 3712) = -1097229926;
            }
          }
          else
          {
            v107 = a8;
          }
          v106 = a6 & 0x4000;
          goto LABEL_247;
        }
        if ( *(_BYTE *)(v45 + 107) )
        {
          sub_1E5DCE12C70((__int64)&v371, v45, 0);
          v94 = *((float *)&v371 + 3);
        }
        if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) )
          *(_DWORD *)(v45 + 88) = *(_DWORD *)(v45 + 84);
        v104 = sub_1E5DCE13360(v45, v93, v94);
        *(_DWORD *)(v45 + 92) = v104;
        *(_DWORD *)(v45 + 84) = v104;
        *(_BYTE *)(v45 + 3716) = 1;
      }
      else
      {
        if ( !v346 )
          goto LABEL_237;
        if ( *(_BYTE *)(v85 + 3685) )
        {
          if ( *(_BYTE *)(v45 + 107) )
          {
            sub_1E5DCE12C70((__int64)&v371, v45, 0);
            v94 = *((float *)&v371 + 3);
          }
          if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) )
            *(_DWORD *)(v45 + 88) = *(_DWORD *)(v45 + 84);
          v103 = sub_1E5DCE13360(v45, v93, v94);
          *(_DWORD *)(v45 + 92) = v103;
          *(_DWORD *)(v45 + 84) = v103;
          v92 = a6;
        }
        else
        {
          sub_1E5DCE134B0(v45, v45 + 84, v93, v94);
          v92 = a6;
        }
      }
    }
    else
    {
      sub_1E5DCE134B0(v45, v45 + 84, v93, v94);
      if ( (*(_BYTE *)(v85 + 14450) & 1) != 0 )
      {
        v101 = *(_WORD *)(*(_QWORD *)(v45 + 32) + 2LL * *(int *)(v45 + 84));
        sub_1E5DCE137C0(v45, v45 + 84, 2097156);
        *(_BYTE *)(v45 + 3716) = 1;
        *(_DWORD *)(v45 + 3712) = -1097229926;
        sub_1E5DCE137C0(v45, v45 + 84, 6291461);
        *(_BYTE *)(v45 + 3716) = 1;
        *(_DWORD *)(v45 + 3712) = -1097229926;
        sub_1E5DCE137C0(v45, v45 + 84, 6291457);
        if ( v101 != 10 && v343 )
        {
          v102 = *(_DWORD *)(v45 + 88);
          *(_DWORD *)(v45 + 88) = *(_DWORD *)(v45 + 92);
          *(_DWORD *)(v45 + 92) = v102;
          *(_DWORD *)(v45 + 84) = v102;
        }
        *(_BYTE *)(v45 + 3716) = 0;
        v92 = a6;
      }
      else
      {
        v96 = !*(_DWORD *)(v45 + 84) || *(_WORD *)(*(_QWORD *)(v45 + 32) + 2LL * *(int *)(v45 + 84) - 2) == 10;
        if ( *(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92) || !v96 )
        {
          sub_1E5DCE137C0(v45, v45 + 84, 2097164);
          *(_BYTE *)(v45 + 3716) = 1;
          *(_DWORD *)(v45 + 3712) = -1097229926;
        }
        if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) )
        {
          v97 = *(_DWORD *)(v45 + 84);
          *(_DWORD *)(v45 + 92) = v97;
          *(_DWORD *)(v45 + 88) = v97;
        }
        v98 = sub_1E5DCE12F80(v45, *(_DWORD *)(v45 + 84));
        *(_DWORD *)(v45 + 84) = v98;
        *(_DWORD *)(v45 + 92) = v98;
        v99 = *(_DWORD *)(v45 + 12);
        v44 = *(unsigned int *)(v45 + 88);
        if ( (_DWORD)v44 != v98 )
        {
          if ( (int)v44 > v99 )
          {
            *(_DWORD *)(v45 + 88) = v99;
            v44 = (unsigned int)v99;
          }
          v100 = *(_DWORD *)(v45 + 92);
          if ( v100 > v99 )
          {
            *(_DWORD *)(v45 + 92) = v99;
            v100 = v99;
          }
          if ( (_DWORD)v44 == v100 )
            *(_DWORD *)(v45 + 84) = v44;
        }
        if ( *(_DWORD *)(v45 + 84) > v99 )
          *(_DWORD *)(v45 + 84) = v99;
      }
    }
    *(_DWORD *)(v45 + 3712) = -1097229926;
    goto LABEL_237;
  }
LABEL_265:
  v111 = 0;
  v336 = 0;
  if ( *(_DWORD *)(v85 + 16552) != v71 || *(_BYTE *)(v85 + 16564) || v340 )
  {
    v134 = a8;
    goto LABEL_476;
  }
  v112 = 1;
  if ( (int)(float)((float)(v26 - *(float *)(v85 + 14640)) / *(float *)(v85 + 15744)) >= 1 )
    v112 = (int)(float)((float)(v26 - *(float *)(v85 + 14640)) / *(float *)(v85 + 15744));
  LODWORD(v349) = v112;
  *(_DWORD *)(v45 + 100) = v112;
  v113 = *(_BYTE *)(v85 + 3685) != 0 ? 0x400000 : 0;
  if ( !v68 )
  {
    v339 = *(_BYTE *)(v85 + 3684);
LABEL_276:
    v344 = 0;
    goto LABEL_277;
  }
  v339 = *(_BYTE *)(v85 + 3686);
  if ( !*(_BYTE *)(v85 + 3687) )
    goto LABEL_276;
  v339 = *(_BYTE *)(v85 + 3686);
  if ( *(_BYTE *)(v85 + 3684) )
    goto LABEL_276;
  v339 = *(_BYTE *)(v85 + 3686);
  if ( v339 )
    goto LABEL_276;
  v344 = 1;
  v339 = 0;
LABEL_277:
  if ( sub_1E5DCDD6480(0xA39u, v71, 1) || sub_1E5DCDD6480(0x220Au, v71, 1) )
  {
    v114 = a6 & 0x4000;
    v115 = v361;
    v116 = a6 & 0x4000000;
    if ( (a6 & 0x4000) == 0 && !v361 && (!v343 || *(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92)) )
    {
      v348 = 1;
      goto LABEL_286;
    }
  }
  else
  {
    v116 = a6 & 0x4000000;
    v114 = a6 & 0x4000;
    v115 = v361;
  }
  v348 = 0;
LABEL_286:
  v356 = (sub_1E5DCDD6480(0xA24u, v71, 0) || sub_1E5DCDD6480(0x1209u, v71, 0))
      && !v115
      && (!v116 || *(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92));
  if ( !sub_1E5DCDD6480(0xA37u, v71, 1) && !sub_1E5DCDD6480(0x2209u, v71, 1) || (v347 = 1, v114) )
    v347 = 0;
  v117 = sub_1E5DCDD6480(0xA3Bu, v71, 1);
  v118 = v363.m128_i32[0];
  if ( !v117 || v114 || (v355 = 1, v363.m128_i32[0]) )
    v355 = 0;
  v119 = (sub_1E5DCDD6480(0xA3Au, v71, 1) || v68 && sub_1E5DCDD6480(0x2A3Bu, v71, 1)) && !v114 && !v118;
  v120 = sub_1E5DCDD6480(0xA22u, v345, 0);
  v121 = (*(_BYTE *)(v352.m128_u64[0] + 8) & 2) != 0 && (*(_BYTE *)(v352.m128_u64[0] + 12) & 1) != 0;
  v122 = 1;
  v123 = sub_1E5DCDD4290(0x20Du, 0, 1) || sub_1E5DCDD4290(0x273u, 0, 1);
  if ( !v121 || !sub_1E5DCDD4290(0x27Cu, 0, 0) && !sub_1E5DCDD4290(0x27Bu, 0, 0) )
    v122 = 0;
  v124 = sub_1E5DCDD6480(0x20Eu, v345, 1) || v121 && sub_1E5DCDD6480(0x27Au, v345, 1);
  if ( sub_1E5DCDD4290(0x201u, 0, 1) )
  {
    if ( v344 )
    {
      v125 = 2097156;
    }
    else
    {
      v125 = 0x200000;
      if ( v339 )
        v125 = 2097164;
    }
    v126 = v125 | v113;
LABEL_331:
    sub_1E5DCE137C0(v45, v45 + 84, v126);
    goto LABEL_332;
  }
  if ( sub_1E5DCDD4290(0x202u, 0, 1) )
  {
    if ( v344 )
    {
      v126 = v113 | 0x200005;
    }
    else
    {
      v127 = 2097153;
      if ( v339 )
        v127 = 2097165;
      v126 = v127 | v113;
    }
    goto LABEL_331;
  }
  if ( sub_1E5DCDD4290(0x203u, 0, 1) && v343 )
  {
    v85 = v352.m128_u64[0];
    if ( *(_BYTE *)(v352.m128_u64[0] + 3684) )
    {
      v128 = v360.m128_u64[0];
      *(float *)(v360.m128_u64[0] + 152) = fmaxf(
                                             *(float *)(v360.m128_u64[0] + 136) - *(float *)(v352.m128_u64[0] + 15744),
                                             0.0);
      *(_DWORD *)(v128 + 160) = 0;
      *(_DWORD *)(v128 + 168) = 0;
      goto LABEL_468;
    }
    v129 = 4 * v344 + 2097154;
    goto LABEL_345;
  }
  if ( sub_1E5DCDD4290(0x204u, 0, 1) && v343 )
  {
    v85 = v352.m128_u64[0];
    if ( *(_BYTE *)(v352.m128_u64[0] + 3684) )
    {
      v131 = v360.m128_u64[0];
      *(float *)(v360.m128_u64[0] + 152) = fminf(
                                             *(float *)(v352.m128_u64[0] + 15744) + *(float *)(v360.m128_u64[0] + 136),
                                             *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 144LL));
      *(_DWORD *)(v131 + 160) = 0;
      *(_DWORD *)(v131 + 168) = 0;
      goto LABEL_468;
    }
    v129 = 4 * v344 + 2097155;
LABEL_345:
    v130 = v113 | v129;
LABEL_346:
    sub_1E5DCE137C0(v45, v45 + 84, v130);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x205u, 0, 1) && v343 )
  {
    sub_1E5DCE137C0(v45, v45 + 84, v113 | 0x20000E);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    v85 = v352.m128_u64[0];
    v365 = v54 - (float)((float)(int)v349 * *(float *)(v352.m128_u64[0] + 15744));
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x206u, 0, 1) && v343 )
  {
    sub_1E5DCE137C0(v45, v45 + 84, v113 | 0x20000F);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    v85 = v352.m128_u64[0];
    v365 = v54 + (float)((float)(int)v349 * *(float *)(v352.m128_u64[0] + 15744));
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x207u, 0, 1) )
  {
    v132 = v113 | 0x200006;
    v133 = v113 | 0x200004;
LABEL_360:
    v85 = v352.m128_u64[0];
    if ( *(_BYTE *)(v352.m128_u64[0] + 3684) )
      v133 = v132;
    v130 = v133;
    goto LABEL_346;
  }
  if ( sub_1E5DCDD4290(0x208u, 0, 1) )
  {
    v132 = v113 | 0x200007;
    v133 = v113 | 0x200005;
    goto LABEL_360;
  }
  if ( sub_1E5DCDD4290(0x20Au, 0, 1) && (a6 & 0x4000) == 0 && !v348 )
  {
    if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) && v339 )
    {
      sub_1E5DCE137C0(v45, v45 + 84, 6291469);
      *(_BYTE *)(v45 + 3716) = 1;
      *(_DWORD *)(v45 + 3712) = -1097229926;
    }
    v126 = v113 | 0x200008;
    goto LABEL_331;
  }
  if ( sub_1E5DCDD4290(0x20Bu, 0, 1) && (a6 & 0x4000) == 0 )
  {
    if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) )
    {
      if ( v339 )
      {
        sub_1E5DCE137C0(v45, v45 + 84, 6291468);
        *(_BYTE *)(v45 + 3716) = 1;
        *(_DWORD *)(v45 + 3712) = -1097229926;
      }
      else if ( v354 )
      {
        v85 = v352.m128_u64[0];
        if ( *(_BYTE *)(v352.m128_u64[0] + 3687)
          && !*(_BYTE *)(v352.m128_u64[0] + 3686)
          && !*(_BYTE *)(v352.m128_u64[0] + 3684) )
        {
          sub_1E5DCE14C20(v45, 6291460);
          v130 = v113 | 0x200009;
          goto LABEL_346;
        }
        goto LABEL_378;
      }
    }
    v85 = v352.m128_u64[0];
LABEL_378:
    v130 = v113 | 0x200009;
    goto LABEL_346;
  }
  if ( v123 || v122 )
  {
    v85 = v352.m128_u64[0];
    if ( v343 && !v122 )
    {
      if ( (a6 & 0x800) != 0 )
      {
        if ( !*(_BYTE *)(v352.m128_u64[0] + 3684) )
          goto LABEL_460;
      }
      else if ( *(_BYTE *)(v352.m128_u64[0] + 3684) )
      {
        goto LABEL_460;
      }
      v134 = a8;
      if ( (a6 & 0x4000) == 0 )
      {
        v363.m128_i32[0] = 10;
        if ( sub_1E5DCE14C50(v352.m128_i64[0], &v363, a6, a7, a8, 2) )
        {
          sub_1E5DCE137C0(v45, v45 + 84, v363.m128_i32[0]);
          *(_BYTE *)(v45 + 3716) = 1;
          *(_DWORD *)(v45 + 3712) = -1097229926;
        }
      }
      goto LABEL_469;
    }
LABEL_460:
    v342 = 1;
    if ( !*(_BYTE *)(v352.m128_u64[0] + 92) || v343 )
    {
      v340 = 1;
    }
    else
    {
      *(_DWORD *)(v45 + 88) = 0;
      v168 = *(_DWORD *)(v45 + 12);
      *(_DWORD *)(v45 + 92) = v168;
      *(_DWORD *)(v45 + 84) = v168;
      *(_BYTE *)(v45 + 106) = 0;
    }
    goto LABEL_468;
  }
  if ( !v124 )
  {
    if ( !v355 && !v119 )
    {
      if ( v120 )
      {
        *(_DWORD *)(v45 + 88) = 0;
        v136 = *(_DWORD *)(v45 + 12);
        *(_DWORD *)(v45 + 92) = v136;
        *(_DWORD *)(v45 + 84) = v136;
        *(_BYTE *)(v45 + 106) = 0;
        *(_BYTE *)(v45 + 3716) = 1;
        v85 = v352.m128_u64[0];
        goto LABEL_468;
      }
      if ( v348 || v356 )
      {
        v85 = v352.m128_u64[0];
        if ( *(_QWORD *)(v352.m128_u64[0] + 176) )
        {
          v145 = *(_DWORD *)(v45 + 88);
          v146 = *(_DWORD *)(v45 + 92);
          if ( v145 == v146 )
          {
            v146 = 0;
            v147 = *(_DWORD *)(v45 + 12);
          }
          else
          {
            v147 = *(_DWORD *)(v45 + 92);
            if ( v145 < v146 )
              v146 = *(_DWORD *)(v45 + 88);
            else
              v147 = *(_DWORD *)(v45 + 88);
          }
          v148 = *(_QWORD *)(v45 + 32);
          v149 = v148 + 2LL * v147;
          v150 = (unsigned __int16 *)(v148 + 2LL * v146);
          v151 = 0;
          while ( !v149 || (unsigned __int64)v150 < v149 )
          {
            v152 = *v150;
            if ( !*v150 )
              break;
            ++v150;
            if ( v152 >= 0x80u )
              v151 += 3 - (v152 < 0x800u);
            else
              ++v151;
          }
          v153 = v151 + 1;
          v154 = (_BYTE *)sub_1E5DCDCA8D0(v153);
          sub_1E5DCDC6FD0(
            v154,
            v153,
            (unsigned __int16 *)(*(_QWORD *)(v45 + 32) + 2LL * v146),
            *(_QWORD *)(v45 + 32) + 2LL * v147);
          v155 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
          if ( v155 )
            v155(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v154);
          sub_1E5DCDCA910(v154);
        }
        if ( !v348 )
          goto LABEL_468;
        v156 = *(_DWORD *)(v45 + 92);
        *(_BYTE *)(v45 + 3716) = 1;
        v157 = (signed int *)(v45 + 84);
        if ( *(_DWORD *)(v45 + 88) == v156 )
        {
          *(_DWORD *)(v45 + 88) = 0;
          v158 = *(_DWORD *)(v45 + 12);
          *(_DWORD *)(v45 + 92) = v158;
          *(_DWORD *)(v45 + 84) = v158;
          *(_BYTE *)(v45 + 106) = 0;
          if ( !v158 )
            goto LABEL_468;
        }
        v159 = *(_DWORD *)(v45 + 12);
        v160 = *(_DWORD *)(v45 + 92);
        v161 = *(_DWORD *)(v45 + 88);
        if ( v161 != v160 )
        {
          v162 = *(_DWORD *)(v45 + 88);
          if ( v161 > v159 )
          {
            *(_DWORD *)(v45 + 88) = v159;
            v162 = v159;
          }
          v163 = v160;
          if ( v160 > v159 )
          {
            *(_DWORD *)(v45 + 92) = v159;
            v163 = v159;
          }
          v160 = v163;
          v161 = v162;
          if ( v162 == v163 )
            *v157 = v162;
        }
        if ( *v157 > v159 )
          *v157 = v159;
        if ( v161 != v160 )
        {
          v164 = v45 + 84;
          if ( v161 < v160 )
          {
            sub_1E5DCE136A0(v45, v164, v161, v160 - v161);
            v165 = *(_DWORD *)(v45 + 88);
            *(_DWORD *)(v45 + 92) = v165;
            *v157 = v165;
            *(_BYTE *)(v45 + 106) = 0;
            goto LABEL_468;
          }
          sub_1E5DCE136A0(v45, v164, v160, v161 - v160);
          v166 = *(_DWORD *)(v45 + 92);
          *(_DWORD *)(v45 + 88) = v166;
          *v157 = v166;
        }
        *(_BYTE *)(v45 + 106) = 0;
        goto LABEL_468;
      }
      if ( v347 != v348 )
      {
        v137 = (unsigned __int8 *)sub_1E5DCDCAA00();
        if ( v137 )
        {
          v138 = -1;
          do
            ++v138;
          while ( v137[v138] );
          v139 = (unsigned __int16 *)sub_1E5DCDCA8D0(2LL * (int)v138 + 2);
          v349 = v139;
          v140 = 0;
          v85 = v352.m128_u64[0];
          v134 = a8;
          if ( *v137 )
          {
            v141 = v139;
            do
            {
              v137 += (int)sub_1E5DCDC6A00((unsigned int *)&v363, v137, 0);
              if ( sub_1E5DCE14C50(v85, &v363, a6, a7, a8, 4) )
              {
                *v141 = v363.m128_i16[0];
                ++v140;
                ++v141;
              }
            }
            while ( *v137 );
            v139 = v349;
          }
          v139[v140] = 0;
          if ( v140 > 0 )
          {
            v142 = *(_DWORD *)(v45 + 12);
            v143 = *(_DWORD *)(v45 + 92);
            v144 = *(_DWORD *)(v45 + 88);
            if ( v144 != v143 )
            {
              if ( v144 > v142 )
              {
                *(_DWORD *)(v45 + 88) = v142;
                v144 = v142;
              }
              if ( v143 > v142 )
              {
                *(_DWORD *)(v45 + 92) = v142;
                v143 = v142;
              }
              if ( v144 == v143 )
                *(_DWORD *)(v45 + 84) = v144;
            }
            if ( *(_DWORD *)(v45 + 84) > v142 )
              *(_DWORD *)(v45 + 84) = v142;
            sub_1E5DCE13730(v45, v45 + 84);
            if ( sub_1E5DCE13200(v45, *(_DWORD *)(v45 + 84), v139, v140) )
            {
              sub_1E5DCE14AB0(v45 + 84, *(_DWORD *)(v45 + 84), v140);
              *(_DWORD *)(v45 + 84) += v140;
              *(_BYTE *)(v45 + 106) = 0;
            }
            *(_BYTE *)(v45 + 3716) = 1;
          }
          sub_1E5DCDCA910(v139);
          goto LABEL_469;
        }
      }
      goto LABEL_333;
    }
    sub_1E5DCE137C0(v45, v45 + 84, (v355 ^ 1) + 2097162);
    v167 = *(_DWORD *)(v45 + 84);
    *(_DWORD *)(v45 + 92) = v167;
    *(_DWORD *)(v45 + 88) = v167;
LABEL_332:
    *(_DWORD *)(v45 + 3712) = -1097229926;
    *(_BYTE *)(v45 + 3716) = 1;
LABEL_333:
    v85 = v352.m128_u64[0];
LABEL_468:
    v134 = a8;
LABEL_469:
    v111 = 0;
    goto LABEL_470;
  }
  v85 = v352.m128_u64[0];
  v134 = a8;
  if ( (a6 & 0x100000) != 0 )
  {
    if ( *a3 )
    {
      v111 = 1;
      v336 = 1;
LABEL_470:
      v135 = v333;
      v44 = v332;
      goto LABEL_471;
    }
    v135 = 0;
    LOBYTE(v44) = 0;
    v332 = 0;
    v340 = 1;
    v111 = 0;
  }
  else
  {
    v111 = 1;
    v336 = 1;
    v340 = 1;
    v135 = 0;
    LOBYTE(v44) = 0;
    v332 = 0;
  }
LABEL_471:
  if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) || !(_BYTE)v44 )
    v333 = v135;
  else
    v333 = v135 | 1;
LABEL_476:
  v169 = 0;
  v363.m128_u64[0] = 0;
  LODWORD(v349) = 0;
  v170 = v345;
  if ( *(_DWORD *)(v85 + 16552) != v345 )
  {
    v186 = 0;
    v185 = 0;
    v182 = a3;
    v183 = v353;
    v184 = a6 & 0x4000;
    goto LABEL_500;
  }
  if ( (a6 & 0x4000) == 0 )
  {
    if ( v111 )
    {
      if ( (a6 & 0x100000) != 0 )
      {
        v363.m128_u64[0] = (unsigned __int64)byte_1E5DD243C45;
        LODWORD(v349) = 0;
        v338 = 1;
        v171 = *(int *)(v45 + 12);
        v172 = sub_1E5DCE147B0(v45 + 116, 0, *(_DWORD *)(v45 + 12), 0);
        if ( v172 && (int)v171 > 0 )
        {
          for ( i = 0; i < v171; ++i )
            *(_WORD *)(v172 + 2 * i) = *(_WORD *)(*(_QWORD *)(v45 + 32) + 2 * i);
        }
        sub_1E5DCE13130(v45, 0, *(_DWORD *)(v45 + 12));
        *(_QWORD *)(v45 + 88) = 0;
        *(_DWORD *)(v45 + 84) = 0;
      }
      else
      {
        v174 = *(unsigned __int8 **)(v45 + 64);
        if ( strcmp((const char *)a3, (const char *)v174) )
        {
          v363.m128_u64[0] = *(_QWORD *)(v45 + 64);
          v175 = *(_DWORD *)(v45 + 56) - 1;
          LODWORD(v349) = v175;
          v338 = 1;
          v371 = 0;
          v372 = 0;
          if ( v175 <= 0 )
          {
            LODWORD(v179) = 0;
            v178 = (unsigned __int16 *)v371;
          }
          else
          {
            v176 = (unsigned __int64)&v174[v175];
            v177 = sub_1E5DCDC6DF0(v174, v176);
            sub_1E5DCE26820(&v371, v177 + 1);
            sub_1E5DCDC6BB0((_WORD *)v371, (__int64)(*((_QWORD *)&v371 + 1) - v371) >> 1, v174, v176, nullptr);
            v178 = (unsigned __int16 *)v371;
            v179 = ((__int64)(*((_QWORD *)&v371 + 1) - v371) >> 1) - 1;
          }
          sub_1E5DCE14B60(v45, v45 + 84, v178, v179);
          v180 = (void *)v371;
          if ( (_QWORD)v371 )
          {
            if ( (unsigned __int64)(2 * ((v372 - (__int64)v371) >> 1)) >= 0x1000 )
            {
              v180 = *(void **)(v371 - 8);
              if ( (unsigned __int64)(v371 - (_QWORD)v180 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCE18554LL);
              }
            }
            sub_1E5DD09C290(v180);
            v371 = 0;
            v372 = 0;
          }
        }
        v111 = v336;
      }
    }
    *(_BYTE *)(v45 + 72) = 1;
    sub_1E5DCDDF4A0((int *)(v45 + 40), 4 * *(_DWORD *)(v45 + 24) + 1);
    sub_1E5DCDC6FD0(*(_BYTE **)(v45 + 48), *(_DWORD *)(v45 + 40), *(unsigned __int16 **)(v45 + 32), 0);
    v169 = 0;
  }
  if ( v111 )
  {
    if ( !v342 || (v181 = a6, (a6 & 0x20) == 0) )
    {
      v182 = a3;
      v183 = v353;
      v184 = a6 & 0x4000;
LABEL_499:
      v185 = v363.m128_u64[0];
      v186 = (int)v349;
      goto LABEL_500;
    }
  }
  else
  {
    v181 = a6;
  }
  if ( (v181 & 0x801C0) == 0 )
    goto LABEL_567;
  if ( (v181 & 0x40) != 0 && sub_1E5DCDD6480(0x200u, v345, 0) )
  {
    v189 = 64;
    v169 = 512;
  }
  else
  {
    if ( (v181 & 0x80u) != 0 )
    {
      if ( sub_1E5DCDD4290(0x203u, 0, 1) )
      {
        v189 = 128;
        v169 = 515;
        goto LABEL_524;
      }
      if ( sub_1E5DCDD4290(0x204u, 0, 1) )
      {
        v189 = 128;
        v169 = 516;
        goto LABEL_524;
      }
    }
    v189 = 0x80000;
    if ( (v181 & 0x80000) == 0 || !*(_BYTE *)(v45 + 3718) )
    {
      if ( (v181 & 0x100) == 0 )
        goto LABEL_567;
      v189 = 256;
    }
  }
LABEL_524:
  v381 = 0;
  memset(v387, 0, sizeof(v387));
  v377 = v85;
  v378 = v189;
  v379 = v181;
  v380 = v134;
  v190 = a3;
  if ( (a6 & 0x4000) == 0 )
    v190 = *(unsigned __int8 **)(v45 + 48);
  v382 = v169;
  v383 = v190;
  v384 = *(_DWORD *)(v45 + 16);
  v385 = *(_DWORD *)(v45 + 76);
  v386 = 0;
  v191 = *(unsigned __int16 **)(v45 + 32);
  v192 = &v191[*(int *)(v45 + 84)];
  v193 = v191;
  v194 = 0;
  while ( !v192 || v193 < v192 )
  {
    v195 = *v193;
    if ( !*v193 )
      break;
    ++v193;
    if ( v195 >= 0x80u )
      v194 += 3 - (v195 < 0x800u);
    else
      ++v194;
  }
  *(_DWORD *)&v387[3] = v194;
  v196 = &v191[*(int *)(v45 + 88)];
  v197 = v191;
  v198 = 0;
  while ( !v196 || v197 < v196 )
  {
    v199 = *v197;
    if ( !*v197 )
      break;
    ++v197;
    if ( v199 >= 0x80u )
      v198 += 3 - (v199 < 0x800u);
    else
      ++v198;
  }
  *(_DWORD *)&v387[7] = v198;
  v200 = &v191[*(int *)(v45 + 92)];
  v201 = 0;
  while ( !v200 || v191 < v200 )
  {
    v202 = *v191;
    if ( !*v191 )
      break;
    ++v191;
    if ( v202 >= 0x80u )
      v201 += 3 - (v202 < 0x800u);
    else
      ++v201;
  }
  *(_DWORD *)&v387[11] = v201;
  ((void (__fastcall *)(__int64 *, unsigned __int16 *, unsigned __int16 *, __int64))a7)(&v377, v191, v196, 2048);
  v203 = v383;
  v204 = v386;
  v205 = *(_DWORD *)&v387[3];
  if ( *(_DWORD *)&v387[3] != v194 || v386 )
  {
    *(_DWORD *)(v45 + 84) = sub_1E5DCDC6DF0(v383, (unsigned __int64)&v383[*(int *)&v387[3]]);
    *(_BYTE *)(v45 + 3716) = 1;
  }
  v206 = *(_DWORD *)&v387[7];
  if ( *(_DWORD *)&v387[7] != v198 || v204 )
  {
    if ( *(_DWORD *)&v387[7] == v205 )
      v207 = *(_DWORD *)(v45 + 84);
    else
      v207 = sub_1E5DCDC6DF0(v203, (unsigned __int64)&v203[*(int *)&v387[7]]);
    *(_DWORD *)(v45 + 88) = v207;
  }
  if ( *(_DWORD *)&v387[11] != v201 || v204 )
  {
    v208 = *(_DWORD *)&v387[11] == v206
         ? *(_DWORD *)(v45 + 88)
         : sub_1E5DCDC6DF0(v203, (unsigned __int64)&v203[*(int *)&v387[11]]);
    *(_DWORD *)(v45 + 92) = v208;
    if ( v204 )
    {
      sub_1E5DCE14E60(v45, v203, v384);
      v183 = v353;
      if ( v384 > (int)v358 && *(float *)&v353 != 0.0 )
        sub_1E5DCDDF580((int *)(v45 + 24), *(_DWORD *)(v45 + 24) + v384 - v358);
      *(_DWORD *)(v45 + 12) = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), *(_DWORD *)(v45 + 24), v383, 0, nullptr);
      *(_DWORD *)(v45 + 16) = v384;
      *(_DWORD *)(v45 + 3712) = -1097229926;
      v85 = v352.m128_u64[0];
      v170 = v345;
      goto LABEL_568;
    }
  }
  v170 = v345;
  v85 = v352.m128_u64[0];
LABEL_567:
  v183 = v353;
LABEL_568:
  v184 = a6 & 0x4000;
  v182 = a3;
  if ( (a6 & 0x4000) != 0 )
    goto LABEL_499;
  v209 = *(unsigned __int8 **)(v45 + 48);
  do
  {
    v210 = a3[(_QWORD)v209 - *(_QWORD *)(v45 + 48)];
    v44 = (unsigned int)*v209 - v210;
    if ( (_DWORD)v44 )
      break;
    ++v209;
  }
  while ( v210 );
  v184 = 0;
  if ( !(_DWORD)v44 )
    goto LABEL_499;
  v185 = *(_QWORD *)(v45 + 48);
  v363.m128_u64[0] = v185;
  v186 = *(_DWORD *)(v45 + 16);
  v338 = 1;
LABEL_500:
  if ( *(_DWORD *)(v85 + 23896) == v170 )
  {
    if ( *(_DWORD *)(v85 + 16552) != v170 && sub_1E5DCDCD8F0() && !(_DWORD)v184 )
    {
      v187 = *(unsigned __int8 **)(v85 + 23912);
      v184 = v182 - v187;
      do
      {
        v188 = v187[v184];
        v44 = (unsigned int)*v187 - v188;
        if ( (_DWORD)v44 )
          break;
        ++v187;
      }
      while ( v188 );
      if ( (_DWORD)v44 )
      {
        v185 = *(_QWORD *)(v85 + 23912);
        v363.m128_u64[0] = v185;
        v186 = *(_DWORD *)(v85 + 23904) - 1;
        v338 = 1;
      }
    }
    *(_DWORD *)(v85 + 23896) = 0;
  }
  if ( v185 )
  {
    if ( v183 )
    {
      v392 = 0;
      v396 = 0;
      v388 = v85;
      v389 = 0x40000;
      v390 = a6;
      v393 = v182;
      v394 = v186;
      v211 = v186 + 1;
      if ( a4 >= v186 + 1 )
        v211 = a4;
      v395 = v211;
      v391 = a8;
      ((void (__fastcall *)(__int64 *, unsigned __int64, __int64))a7)(&v388, v44, v184);
      v182 = v393;
      a3 = v393;
      v212 = v395;
      v186 = v395 - 1;
      if ( v394 < v395 - 1 )
        v186 = v394;
      v185 = v363.m128_u64[0];
    }
    else
    {
      v212 = a4;
    }
    if ( v186 + 1 < v212 )
      v212 = v186 + 1;
    v213 = v212;
    if ( v212 )
    {
      if ( (unsigned __int64)v212 > 1 )
        sub_1E5DD16BCD0(v182, v185, v212 - 1LL);
      v182[v213 - 1] = 0;
    }
  }
  if ( *(_DWORD *)(v85 + 16552) == v170 )
  {
    if ( v340 )
      sub_1E5DCDCA250(0, 0);
    else
      *(_DWORD *)(v85 + 25000) = 1;
  }
  v214 = a6 & 0x4000000;
  if ( v343 )
  {
    v352.m128_u64[0] = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v219 = v22 + v359;
    *(float *)&v353 = v22 + v359;
    v352.m128_f32[2] = v22 + v359;
    v220 = v29.m128_f32[0] + v26;
    v352.m128_f32[3] = v29.m128_f32[0] + v26;
    v224 = (__m128 *)v360.m128_u64[0];
    v221 = (__m128)*(unsigned int *)(v360.m128_u64[0] + 256);
    v223 = (__m128)*(unsigned int *)(v360.m128_u64[0] + 260);
  }
  else
  {
    sub_1E5DCDC8B00(&v351, v170, 1);
    v363 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
    v363.m128_f32[3] = _mm_shuffle_ps(v363, v363, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v352.m128_u64[0] = v368;
    v215 = *((float *)&v368 + 1);
    v358 = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v216 = sub_1E5DCDC7170(v363.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v217 + 16456) + 664LL), (int *)&v358, (int *)&v352, v216, 3.0, 0);
    v352 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v352.m128_f32[3] = _mm_shuffle_ps(v352, v352, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v218 = sub_1E5DCDC7170(v352.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v362 + 664), v351.m128_f32, &v351.m128_f32[2], v218, 3.0, 0, 1.0);
    v352.m128_u64[0] = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v219 = v22 + v359;
    *(float *)&v353 = v22 + v359;
    v352.m128_f32[2] = v22 + v359;
    v220 = v29.m128_f32[0] + v26;
    v352.m128_f32[3] = v29.m128_f32[0] + v26;
    v221 = (__m128)LODWORD(v359);
    v221.m128_f32[0] = v359 + *(float *)(v85 + 14636);
    v222 = *(float *)(qword_1E5DD3EA8C8 + 15744);
    if ( v182 )
    {
      sub_1E5DCDFF070(
        *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
        (float *)&v362,
        v222,
        3.4028235e38,
        v367,
        v182,
        0,
        nullptr);
      v222 = *((float *)&v362 + 1);
    }
    v223 = v29;
    v223.m128_f32[0] = (float)((float)(v29.m128_f32[0] + v215) * 0.5) - (float)(v222 * 0.5);
    v224 = (__m128 *)v360.m128_u64[0];
  }
  *(float *)&v358 = v220;
  v225 = v219;
  v364 = _mm_unpacklo_ps(v221, v223).m128_u64[0];
  v363.m128_i32[0] = 0;
  v226 = 0.0;
  LODWORD(v349) = 0;
  if ( v350 )
  {
    v182 = *(unsigned __int8 **)(v45 + 48);
    a3 = v182;
  }
  v227 = nullptr;
  v228 = v334;
  if ( v334 )
  {
    v182 = a2;
    a3 = a2;
    v229 = -1;
    do
      ++v229;
    while ( a2[v229] );
    v227 = &a2[v229];
  }
  if ( !v332 && !v333 )
  {
    if ( v343 )
    {
      v230 = 0;
      v231 = v182 + 1;
      for ( j = *v182; j; ++v231 )
      {
        v233 = v230 + 1;
        if ( j != 10 )
          v233 = v230;
        v230 = v233;
        j = *v231;
      }
      v227 = v231 - 1;
      if ( *v227 != 10 && *v227 != 13 )
        ++v230;
      v363.m128_f32[0] = v22;
      *(float *)&v349 = (float)v230 * *(float *)(v85 + 15744);
    }
    else
    {
      if ( !v334 )
      {
        if ( *(_DWORD *)(v85 + 16552) == v170 )
        {
          v227 = &v182[*(int *)(v45 + 16)];
        }
        else
        {
          v234 = -1;
          do
            ++v234;
          while ( v182[v234] );
          v227 = &v182[v234];
        }
      }
      if ( v227 - v182 >= 0x200000 )
      {
        v309 = (__m128)LODWORD(v357);
        goto LABEL_781;
      }
    }
    v351 = *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * v334 + 14820);
    v351.m128_f32[3] = _mm_shuffle_ps(v351, v351, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v235 = sub_1E5DCDC7170(v351.m128_f32);
    v44 = *(_QWORD *)(v237 + 664);
    v224 = &v352;
    if ( v343 )
      v224 = nullptr;
    v238 = (unsigned __int64)v227;
    v239 = *(float *)(v85 + 15744);
    v240 = *(_QWORD *)(v85 + 15736);
    if ( (v235 & 0xFF000000) != 0 )
    {
      if ( !v227 )
      {
        do
          ++v236;
        while ( v182[v236] );
        v238 = (unsigned __int64)&v182[v236];
      }
      if ( v182 != (unsigned __int8 *)v238 )
      {
        if ( !v240 )
          v240 = *(_QWORD *)(*(_QWORD *)(v44 + 56) + 8LL);
        if ( v239 == 0.0 )
          v239 = *(float *)(*(_QWORD *)(v44 + 56) + 16LL);
        v351 = *(__m128 *)(v44 + 136);
        if ( v224 )
        {
          v351.m128_i32[0] = fmaxf(v351.m128_f32[0], v224->m128_f32[0]);
          v351.m128_i32[1] = fmaxf(v351.m128_f32[1], v224->m128_f32[1]);
          v351.m128_i32[2] = fminf(v351.m128_f32[2], v224->m128_f32[2]);
          v351.m128_i32[3] = fminf(v351.m128_f32[3], v224->m128_f32[3]);
        }
        sub_1E5DCDFF2D0(v240, (int *)v44, v239, (float *)&v364, v235, v351.m128_f32, v182, v238, 0.0, v224 != nullptr);
      }
    }
    goto LABEL_779;
  }
  if ( !v334 )
    v227 = &v182[*(int *)(v45 + 16)];
  v241 = *(unsigned __int16 **)(v45 + 32);
  v242 = 0.0;
  v243 = 0.0;
  v244 = nullptr;
  v245 = nullptr;
  v246 = -1000;
  v247 = -1000;
  v248 = 0;
  if ( v332 )
  {
    v244 = &v241[*(int *)(v45 + 84)];
    v246 = -1;
    v248 = 1;
  }
  if ( v333 )
  {
    v249 = *(_DWORD *)(v45 + 92);
    if ( *(_DWORD *)(v45 + 88) < v249 )
      v249 = *(_DWORD *)(v45 + 88);
    v245 = &v241[v249];
    v247 = -1;
    ++v248;
  }
  v250 = (v343 != 0) + v248;
  v251 = 0;
  v252 = *(unsigned __int16 **)(v45 + 32);
  for ( k = *v241; (_WORD)k; k = *v252 )
  {
    if ( (_WORD)k == 10 )
    {
      ++v251;
      if ( v246 == -1 && v252 >= v244 )
      {
        v246 = v251;
        if ( --v250 <= 0 )
          break;
      }
      if ( v247 == -1 && v252 >= v245 )
      {
        v247 = v251;
        if ( --v250 <= 0 )
          break;
      }
    }
    ++v252;
  }
  v254 = v251 + 1;
  v255 = v254;
  if ( v246 != -1 )
    v255 = v246;
  v256 = v254;
  if ( v247 != -1 )
    v256 = v247;
  v44 = (unsigned __int64)v244;
  if ( v244 > v241 )
  {
    do
    {
      v257 = v44 - 2;
      if ( *(_WORD *)(v44 - 2) == 10 )
        break;
      v44 -= 2LL;
    }
    while ( v257 > (unsigned __int64)v241 );
  }
  v258 = *(_QWORD *)(v85 + 15736);
  v259 = 0.0;
  v260 = 0.0;
  while ( v44 < (unsigned __int64)v244 )
  {
    k = *(unsigned __int16 *)v44;
    v44 += 2LL;
    if ( (_DWORD)k == 10 )
    {
      v259 = fmaxf(v259, v260);
      v260 = 0.0;
    }
    else if ( (_DWORD)k != 13 )
    {
      if ( (int)k >= *(_DWORD *)v258 )
        v261 = *(float *)(v258 + 16);
      else
        v261 = *(float *)(*(_QWORD *)(v258 + 8) + 4 * k);
      v260 = v260 + (float)(v261 * (float)(*(float *)(v85 + 15744) / *(float *)(v258 + 20)));
    }
  }
  v262 = fmaxf(v260, v259);
  v263 = *(float *)(v85 + 15744);
  v264 = (float)v255 * v263;
  if ( v256 >= 0 )
  {
    v44 = (unsigned __int64)v245;
    if ( v245 > v241 )
    {
      do
      {
        v265 = v44 - 2;
        if ( *(_WORD *)(v44 - 2) == 10 )
          break;
        v44 -= 2LL;
      }
      while ( v265 > (unsigned __int64)v241 );
    }
    v266 = v263 / *(float *)(v258 + 20);
    v267 = 0.0;
    v268 = 0.0;
    while ( v44 < (unsigned __int64)v245 )
    {
      k = *(unsigned __int16 *)v44;
      v44 += 2LL;
      if ( (_DWORD)k == 10 )
      {
        v267 = fmaxf(v267, v268);
        v268 = 0.0;
      }
      else if ( (_DWORD)k != 13 )
      {
        if ( (int)k >= *(_DWORD *)v258 )
          v269 = *(float *)(v258 + 16);
        else
          v269 = *(float *)(*(_QWORD *)(v258 + 8) + 4 * k);
        v268 = v268 + (float)(v269 * v266);
      }
    }
    v263 = *(float *)(v85 + 15744);
    v243 = (float)v256 * v263;
    v242 = fmaxf(v268, v267);
  }
  v224 = (__m128 *)v343;
  if ( v343 )
  {
    v363.m128_i32[0] = v366;
    v226 = (float)v254 * v263;
    *(float *)&v349 = v226;
  }
  if ( v332 && *(_BYTE *)(v45 + 3716) )
  {
    if ( (a6 & 0x1000) != 0 )
    {
      *(_DWORD *)(v45 + 80) = 0;
      goto LABEL_694;
    }
    v270 = *(float *)&v366 * 0.25;
    v271 = *(float *)&v366 - *(float *)(v85 + 14636);
    v272 = *(float *)(v45 + 80);
    if ( v272 <= v262 )
    {
      if ( (float)(v262 - v271) < v272 )
      {
LABEL_694:
        if ( v343 )
        {
          v274 = v264 - *(float *)(v85 + 15744);
          v275 = v365;
          if ( v365 <= v274 )
          {
            v276 = *(float *)(v85 + 14640) + *(float *)(v85 + 14640);
            if ( (float)(v264 - (float)(*((float *)&v366 + 1) - v276)) >= v365 )
              v275 = (float)(v264 - *((float *)&v366 + 1)) + v276;
          }
          else
          {
            v275 = fmaxf(0.0, v274);
          }
          if ( v275 >= 0.0 )
            v277 = fminf(
                     fmaxf(
                       (float)((float)(*(float *)(v85 + 14640) + *(float *)(v85 + 14640)) + v226)
                     - *((float *)&v366 + 1),
                       0.0),
                     v275);
          else
            v277 = 0.0;
          *((float *)&v364 + 1) = *((float *)&v364 + 1) + (float)(*(float *)(v360.m128_u64[0] + 136) - v277);
          *(float *)(v360.m128_u64[0] + 136) = v277;
        }
        *(_BYTE *)(v45 + 3716) = 0;
        goto LABEL_704;
      }
      v273 = (float)(v262 - v271) + v270;
    }
    else
    {
      v273 = fmaxf(0.0, v262 - v270);
    }
    *(float *)(v45 + 80) = (float)(int)v273;
    goto LABEL_694;
  }
LABEL_704:
  v278 = *(float *)(v45 + 80);
  if ( v333 )
  {
    v279 = *(_DWORD *)(v45 + 92);
    v280 = *(_DWORD *)(v45 + 88);
    v281 = v279;
    if ( v280 < v279 )
      v281 = *(_DWORD *)(v45 + 88);
    v282 = &v241[v281];
    if ( v280 >= v279 )
      v279 = *(_DWORD *)(v45 + 88);
    v283 = &v241[v279];
    if ( v332 )
      v284 = 1.0;
    else
      v284 = 0.60000002;
    v351 = *(__m128 *)(qword_1E5DD3EA8C8 + 15620);
    v351.m128_f32[3] = _mm_shuffle_ps(v351, v351, 255).m128_f32[0]
                     * (float)(v284 * *(float *)(qword_1E5DD3EA8C8 + 14576));
    v285 = sub_1E5DCDC7170(v351.m128_f32);
    if ( (_DWORD)v224 )
    {
      v367 = 0.0;
      v286 = 0.0;
    }
    else
    {
      v286 = 2.0;
    }
    v287 = *(float *)&v364;
    v288 = (float)(v242 + *(float *)&v364) - v278;
    v289 = (float)(v243 + *((float *)&v364 + 1)) - 0.0;
    if ( v282 < v283 )
    {
      do
      {
        if ( v289 > (float)(*(float *)(v85 + 15744) + v220) )
          break;
        if ( v357 <= v289 )
        {
          v44 = *(_QWORD *)(v85 + 15736);
          v291 = 0.0;
          v292 = 0.0;
          if ( v282 < v283 )
          {
            while ( 1 )
            {
              k = *v282++;
              if ( (_DWORD)k == 10 )
                break;
              if ( (_DWORD)k != 13 )
              {
                if ( (int)k >= *(_DWORD *)v44 )
                  v293 = *(float *)(v44 + 16);
                else
                  v293 = *(float *)(*(_QWORD *)(v44 + 8) + 4 * k);
                v292 = v292 + (float)(v293 * (float)(*(float *)(v85 + 15744) / *(float *)(v44 + 20)));
              }
              if ( v282 >= v283 )
                goto LABEL_732;
            }
            v291 = fmaxf(0.0, v292);
            v292 = 0.0;
          }
LABEL_732:
          v294 = fmaxf(v292, v291);
          if ( v294 <= 0.0 )
          {
            if ( *(int *)v44 <= 32 )
              v295 = *(float *)(v44 + 16);
            else
              v295 = *(float *)(*(_QWORD *)(v44 + 8) + 128LL);
            v294 = (float)(int)(float)(v295 * 0.5);
          }
          v296 = fmaxf((float)(v367 - *(float *)(v85 + 15744)) + v289, v357);
          v297 = fmaxf(v288 + 0.0, v359);
          v351.m128_u64[0] = __PAIR64__(LODWORD(v296), LODWORD(v297));
          v298 = fminf(v294 + v288, v225);
          v351.m128_u64[1] = __PAIR64__(COERCE_UNSIGNED_INT(fminf(v289 + v286, v220)), LODWORD(v298));
          if ( v351.m128_f32[3] > v357 && v220 > v296 && v298 > v359 && v225 > v297 )
          {
            sub_1E5DCDF9FB0(*(_QWORD *)(v360.m128_u64[0] + 664), (int *)&v351, &v351.m128_i32[2], v285, 0.0, 0);
            v287 = *(float *)&v364;
          }
        }
        else if ( v282 < v283 )
        {
          do
            v290 = *v282++;
          while ( v290 != 10 && v282 < v283 );
        }
        v288 = v287 - v278;
        v289 = v289 + *(float *)(v85 + 15744);
      }
      while ( v282 < v283 );
      v224 = (__m128 *)v343;
    }
  }
  else
  {
    v287 = *(float *)&v364;
  }
  v182 = a3;
  if ( (_DWORD)v224 || v227 - a3 < 0x200000 )
  {
    v351 = *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * v334 + 14820);
    v351.m128_f32[3] = _mm_shuffle_ps(v351, v351, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v299 = sub_1E5DCDC7170(v351.m128_f32);
    v300 = v360.m128_u64[0];
    v44 = *(_QWORD *)(v360.m128_u64[0] + 664);
    k = (unsigned __int64)v227;
    *(float *)&v362 = v287 - v278;
    *((float *)&v362 + 1) = *((float *)&v364 + 1) - 0.0;
    v301 = *(float *)(v85 + 15744);
    v302 = *(_QWORD *)(v85 + 15736);
    v224 = &v352;
    if ( v343 )
      v224 = nullptr;
    if ( (v299 & 0xFF000000) != 0 )
    {
      if ( !v227 )
      {
        v303 = -1;
        do
          ++v303;
        while ( a3[v303] );
        k = (unsigned __int64)&a3[v303];
      }
      if ( a3 != (unsigned __int8 *)k )
      {
        if ( !v302 )
          v302 = *(_QWORD *)(*(_QWORD *)(v44 + 56) + 8LL);
        if ( v301 == 0.0 )
          v301 = *(float *)(*(_QWORD *)(v44 + 56) + 16LL);
        v351 = *(__m128 *)(v44 + 136);
        if ( v224 )
        {
          v351.m128_i32[0] = fmaxf(v351.m128_f32[0], v224->m128_f32[0]);
          v351.m128_i32[1] = fmaxf(v351.m128_f32[1], v224->m128_f32[1]);
          v351.m128_i32[2] = fminf(v351.m128_f32[2], v224->m128_f32[2]);
          v351.m128_i32[3] = fminf(v351.m128_f32[3], v224->m128_f32[3]);
        }
        sub_1E5DCDFF2D0(v302, (int *)v44, v301, (float *)&v362, v299, v351.m128_f32, a3, k, 0.0, v224 != nullptr);
      }
    }
  }
  else
  {
    v300 = v360.m128_u64[0];
  }
  if ( v332 )
  {
    v304 = *(float *)(v85 + 24) + *(float *)(v45 + 3712);
    *(float *)(v45 + 3712) = v304;
    v305 = !*(_BYTE *)(v85 + 91) || v304 <= 0.0 || sub_1E5DD167440(k, v44) <= 0.80000001;
    v306 = (float)(int)(float)((float)(v262 + *(float *)&v364) - v278);
    v307 = (float)(int)(float)((float)(v264 + *((float *)&v364 + 1)) - 0.0);
    v351.m128_f32[0] = v306;
    v308 = (float)(v307 - *(float *)(v85 + 15744)) + 0.5;
    v351.m128_f32[1] = v308;
    v351.m128_f32[2] = v306 + 1.0;
    v351.m128_f32[3] = v307 - 1.5;
    v309 = (__m128)LODWORD(v357);
    if ( v305
      && (float)(v307 - 1.5) > v357
      && *(float *)&v358 > v308
      && (float)(v306 + 1.0) > v359
      && *(float *)&v353 > v306 )
    {
      v360 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v360.m128_f32[3] = _mm_shuffle_ps(v360, v360, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      *(float *)&v362 = (float)(int)(float)((float)(v262 + *(float *)&v364) - v278);
      *((float *)&v362 + 1) = v307 - 1.5;
      v310 = sub_1E5DCDC7170(v360.m128_f32);
      sub_1E5DCDF9D50(*(_QWORD *)(v300 + 664), v351.m128_f32, (float *)&v362, v310, 1.0);
    }
    v170 = v345;
    v214 = a6 & 0x4000000;
    if ( (a6 & 0x4000) == 0 )
    {
      *(_BYTE *)(v85 + 24304) = 1;
      v311 = *(float *)(v85 + 15744);
      *(float *)(v85 + 24308) = v306 - 1.0;
      *(float *)(v85 + 24312) = v307 - v311;
      *(float *)(v85 + 24316) = v311;
    }
    goto LABEL_780;
  }
  v170 = v345;
  v214 = a6 & 0x4000000;
LABEL_779:
  v309 = (__m128)LODWORD(v357);
LABEL_780:
  v228 = v334;
LABEL_781:
  v312 = v361;
  if ( v361 && !(_BYTE)v228 )
    sub_1E5DCDD3120();
  if ( v214 )
  {
    LODWORD(v362) = v363.m128_i32[0];
    *((float *)&v362 + 1) = *(float *)&v349 + *(float *)(v85 + 14640);
    sub_1E5DCE0CA60((float *)&v362);
    *(_DWORD *)(v85 + 18844) |= 0x401u;
    sub_1E5DCDCDC50(v314, v313, v315);
    v316 = *(_DWORD *)(v85 + 18880) & 0x80 | DWORD2(v397);
    sub_1E5DCDD70E0();
    if ( !*(_DWORD *)(v85 + 18872) )
    {
      *(_DWORD *)(v85 + 18872) = v170;
      *(_DWORD *)(v85 + 18876) = DWORD1(v397);
      *(_DWORD *)(v85 + 18880) = v316;
    }
    v312 = v361;
  }
  if ( *(_BYTE *)(v85 + 24496) && (!v312 || v334) )
  {
    v317 = qword_1E5DD3EA8C8;
    v318 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    *(_QWORD *)(qword_1E5DD3EA8C8 + 24536) = 0;
    *(_QWORD *)(v317 + 24528) = 0;
    if ( !v227 )
    {
      v227 = v182;
      if ( v182 != (unsigned __int8 *)-1LL )
      {
        do
        {
          if ( !*v227 )
            break;
          v319 = v227 + 1;
          if ( *v227 == 35 && *v319 == 35 )
            break;
          ++v227;
        }
        while ( v319 != (_BYTE *)-1LL );
      }
    }
    v320 = (float)(*(float *)(v317 + 14640) + *(float *)(v317 + 24544)) + 1.0;
    v321 = *((float *)&v364 + 1);
    *(_DWORD *)(v317 + 24544) = HIDWORD(v364);
    if ( v321 > v320 )
    {
      sub_1E5DCDDD5A0("\r\n", v44, v224, v228);
      *(_BYTE *)(v317 + 24548) = 1;
    }
    sub_1E5DCDDD5E0((__int64)&v364, "{", "", v228);
    v322 = *(_DWORD *)(v318 + 392);
    v323 = *(_DWORD *)(v317 + 24552);
    if ( v323 > v322 )
    {
      *(_DWORD *)(v317 + 24552) = v322;
      v323 = v322;
    }
    v324 = *(_DWORD *)(v318 + 392) - v323;
    while ( 1 )
    {
      v325 = sub_1E5DD16BB50(v182, 10);
      v327 = v227;
      if ( v325 )
        v327 = (unsigned __int8 *)v325;
      if ( v182 == v327 && v327 == v227 )
        break;
      v328 = 4 * v324;
      if ( !*(_BYTE *)(v317 + 24548) )
        v328 = 1;
      sub_1E5DCDDD5A0("%*s%.*s", v328, byte_1E5DD243C45, (_DWORD)v327 - (_DWORD)v182, (const char *)v182);
      *(_BYTE *)(v317 + 24548) = 0;
      if ( *v327 == 10 )
      {
        sub_1E5DCDDD5A0("\r\n");
        *(_BYTE *)(v317 + 24548) = 1;
      }
      if ( v327 == v227 )
        break;
      v182 = v327 + 1;
    }
    sub_1E5DCDDD5E0((__int64)&v364, "}", "", v326);
    v214 = a6 & 0x4000000;
  }
  if ( v369 > 0.0 )
  {
    if ( v214 )
    {
      v329 = (__m128)v373;
      v309 = (__m128)v374;
    }
    else
    {
      v329 = (__m128)(unsigned int)v368;
      v329.m128_f32[0] = *(float *)&v368 + *(float *)(v85 + 14660);
      v309.m128_f32[0] = (float)((float)(v309.m128_f32[0] + *((float *)&v368 + 1)) * 0.5) - (float)(v370 * 0.5);
    }
    sub_1E5DCDC7DB0(_mm_unpacklo_ps(v329, v309).m128_i64[0], (const char *)a1, nullptr, 1);
  }
  if ( v338 )
  {
    if ( (a6 & 0x8000000) == 0 )
    {
      v330 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v331 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v331 == v345 || !v331 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v330 + 18880) |= 4u;
      }
    }
  }
  result = v338;
  if ( (a6 & 0x20) != 0 )
    return v342;
  return result;
}

