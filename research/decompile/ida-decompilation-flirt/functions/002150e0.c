// RVA 0x2150E0  EA 0x1E5DCE150E0  size 13429
// name sub_1E5DCE150E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE150E0(
        unsigned __int8 *a1,
        char *a2,
        char *a3,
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
  char *v87; // rax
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
  int v118; // esi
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
  char *v139; // r15
  int v140; // r14d
  char *v141; // rsi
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
  char *v178; // r8
  __int64 v179; // r9
  void *v180; // rcx
  int v181; // esi
  char *v182; // r15
  int v183; // ebx
  signed __int64 v184; // r8
  char *v185; // r11
  int v186; // r10d
  char *v187; // rax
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
  char *v227; // rsi
  __int64 v228; // r9
  __int64 v229; // rax
  int v230; // ecx
  char *v231; // rsi
  char j; // dl
  int v233; // eax
  __int64 v234; // rax
  int v235; // eax
  __int64 v236; // r11
  __int64 v237; // r8
  unsigned __int8 *v238; // rcx
  float v239; // xmm2_4
  __int64 v240; // r10
  __int16 *v241; // r15
  float v242; // xmm6_4
  float v243; // xmm8_4
  __int16 *v244; // r10
  __int16 *v245; // r14
  int v246; // r8d
  int v247; // r9d
  int v248; // edx
  int v249; // ecx
  int v250; // edx
  int v251; // r11d
  __int16 *v252; // rax
  __int16 v253; // cx
  int v254; // r11d
  int v255; // ebx
  int v256; // r12d
  unsigned __int64 v257; // rax
  __int64 v258; // r8
  float v259; // xmm1_4
  float v260; // xmm11_4
  __int64 v261; // rcx
  float v262; // xmm0_4
  float v263; // xmm11_4
  float v264; // xmm0_4
  float v265; // xmm12_4
  unsigned __int64 v266; // rax
  float v267; // xmm2_4
  float v268; // xmm1_4
  float v269; // xmm6_4
  __int64 v270; // rcx
  float v271; // xmm0_4
  float v272; // xmm2_4
  float v273; // xmm3_4
  float v274; // xmm1_4
  float v275; // xmm0_4
  float v276; // xmm0_4
  float v277; // xmm3_4
  float v278; // xmm2_4
  float v279; // xmm2_4
  float v280; // xmm10_4
  int v281; // edx
  int v282; // ecx
  int v283; // eax
  unsigned __int16 *v284; // rbx
  unsigned __int16 *v285; // r14
  float v286; // xmm1_4
  int v287; // r15d
  float v288; // xmm9_4
  float v289; // xmm7_4
  float v290; // xmm6_4
  float v291; // xmm8_4
  __int16 v292; // ax
  float v293; // xmm3_4
  float v294; // xmm1_4
  __int64 v295; // rcx
  float v296; // xmm0_4
  float v297; // xmm1_4
  float v298; // xmm0_4
  float v299; // xmm2_4
  float v300; // xmm3_4
  float v301; // xmm1_4
  int v302; // r9d
  unsigned __int64 v303; // rbx
  unsigned __int8 *v304; // rcx
  float v305; // xmm2_4
  __int64 v306; // r10
  __int64 v307; // rax
  float v308; // xmm0_4
  bool v309; // cl
  float v310; // xmm6_4
  float v311; // xmm7_4
  float v312; // xmm0_4
  __m128 v313; // xmm8
  int v314; // eax
  float v315; // xmm0_4
  int v316; // ebx
  __int64 v317; // rdx
  __int64 v318; // rcx
  __int64 v319; // r8
  int v320; // ebx
  __int64 v321; // rdi
  __int64 v322; // r14
  _BYTE *v323; // rax
  float v324; // xmm0_4
  float v325; // xmm1_4
  int v326; // eax
  int v327; // ecx
  int v328; // r14d
  char *v329; // rax
  __int64 v330; // r9
  char *v331; // rbx
  int v332; // edx
  __m128 v333; // xmm1
  __int64 v334; // rax
  int v335; // ecx
  unsigned __int8 v336; // [rsp+58h] [rbp-B0h]
  char v337; // [rsp+59h] [rbp-AFh]
  bool v338; // [rsp+5Ah] [rbp-AEh]
  char v339; // [rsp+5Bh] [rbp-ADh]
  char v340; // [rsp+5Bh] [rbp-ADh]
  char v341; // [rsp+5Ch] [rbp-ACh]
  char v342; // [rsp+5Ch] [rbp-ACh]
  char v343; // [rsp+5Dh] [rbp-ABh]
  char v344; // [rsp+5Eh] [rbp-AAh]
  char v345; // [rsp+5Fh] [rbp-A9h]
  char v346; // [rsp+5Fh] [rbp-A9h]
  unsigned int v347; // [rsp+60h] [rbp-A8h]
  unsigned __int8 v348; // [rsp+64h] [rbp-A4h]
  unsigned int v349; // [rsp+68h] [rbp-A0h]
  bool v350; // [rsp+70h] [rbp-98h]
  char v351; // [rsp+70h] [rbp-98h]
  char v352; // [rsp+71h] [rbp-97h]
  char *v353; // [rsp+78h] [rbp-90h] BYREF
  char v354; // [rsp+80h] [rbp-88h]
  __m128 v355; // [rsp+88h] [rbp-80h] BYREF
  __m128 v356; // [rsp+98h] [rbp-70h] BYREF
  int v357; // [rsp+A8h] [rbp-60h]
  char v358; // [rsp+ACh] [rbp-5Ch]
  unsigned __int8 v359; // [rsp+ADh] [rbp-5Bh]
  bool v360; // [rsp+AEh] [rbp-5Ah]
  float v361; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v362; // [rsp+B8h] [rbp-50h] BYREF
  float v363; // [rsp+C0h] [rbp-48h]
  __m128 v364; // [rsp+C8h] [rbp-40h] BYREF
  int v365; // [rsp+D8h] [rbp-30h]
  __int64 v366; // [rsp+E0h] [rbp-28h] BYREF
  char *Source[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v368; // [rsp+F8h] [rbp-10h] BYREF
  float v369; // [rsp+100h] [rbp-8h]
  unsigned __int64 v370; // [rsp+104h] [rbp-4h]
  float v371; // [rsp+10Ch] [rbp+4h]
  unsigned __int64 v372; // [rsp+110h] [rbp+8h]
  float v373; // [rsp+118h] [rbp+10h]
  float v374; // [rsp+11Ch] [rbp+14h]
  __int128 v375; // [rsp+120h] [rbp+18h] BYREF
  __int64 v376; // [rsp+130h] [rbp+28h]
  unsigned __int32 v377; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int32 v378; // [rsp+13Ch] [rbp+34h]
  float v379; // [rsp+140h] [rbp+38h]
  float v380; // [rsp+144h] [rbp+3Ch]
  __int64 v381; // [rsp+148h] [rbp+40h] BYREF
  int v382; // [rsp+150h] [rbp+48h]
  int v383; // [rsp+154h] [rbp+4Ch]
  __int64 v384; // [rsp+158h] [rbp+50h]
  int v385; // [rsp+160h] [rbp+58h]
  int v386; // [rsp+164h] [rbp+5Ch]
  unsigned __int8 *v387; // [rsp+168h] [rbp+60h]
  int v388; // [rsp+170h] [rbp+68h]
  int v389; // [rsp+174h] [rbp+6Ch]
  char v390; // [rsp+178h] [rbp+70h]
  _BYTE v391[15]; // [rsp+179h] [rbp+71h] BYREF
  __int64 v392; // [rsp+188h] [rbp+80h] BYREF
  int v393; // [rsp+190h] [rbp+88h]
  int v394; // [rsp+194h] [rbp+8Ch]
  __int64 v395; // [rsp+198h] [rbp+90h]
  __int64 v396; // [rsp+1A0h] [rbp+98h]
  char *Destination; // [rsp+1A8h] [rbp+A0h]
  int v398; // [rsp+1B0h] [rbp+A8h]
  int v399; // [rsp+1B4h] [rbp+ACh]
  __int128 v400; // [rsp+1B8h] [rbp+B0h]
  __int128 v401; // [rsp+1C8h] [rbp+C0h]
  __int128 v402; // [rsp+1D8h] [rbp+D0h]
  __int128 v403; // [rsp+1E8h] [rbp+E0h]
  __int64 v404; // [rsp+1F8h] [rbp+F0h]
  int v405; // [rsp+200h] [rbp+F8h]

  v9 = qword_1E5DD3EA8C8;
  v356.m128_u64[0] = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v10 = *(_QWORD *)(v9 + 16456);
  v366 = v10;
  if ( *(_BYTE *)(v10 + 187) )
    return 0;
  v11 = a6 & 0x4000000;
  v347 = a6 & 0x4000000;
  v365 = a6 & 0x8000;
  LODWORD(Source[0]) = a6 & 0x10000;
  v357 = a6 & 0x40000;
  if ( (a6 & 0x4000000) != 0 )
    sub_1E5DCDD6FA0();
  v12 = sub_1E5DCDC9E60(v10, a1);
  v349 = v12;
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
  v374 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v16 = 0;
  v371 = -1.0;
  if ( a1 == v13 )
  {
    v17 = 0.0;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      v364.m128_f32,
      *(float *)&v15,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v13,
      nullptr);
    v17 = (float)(int)(float)(v364.m128_f32[0] + 0.99998999);
    *(_QWORD *)&v15 = v364.m128_u32[1];
    v374 = v364.m128_f32[1];
  }
  v373 = v17;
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
  sub_1E5DCDD6DA0(&v364, *a5, v18, v20);
  if ( v17 <= 0.0 )
    v21 = 0.0;
  else
    v21 = v17 + *(float *)(v9 + 14660);
  v22 = v364.m128_f32[0];
  v370 = v364.m128_u64[0];
  v23 = v21 + v364.m128_f32[0];
  v24 = (__m128)*(unsigned int *)(v10 + 260);
  v25 = (__m128)*(unsigned int *)(v10 + 256);
  v26 = v364.m128_f32[1];
  v27 = *(float *)(v10 + 256);
  if ( v11 )
  {
    *(float *)&v362 = (float)(v25.m128_f32[0] + v364.m128_f32[0]) + 0.0;
    v28 = (__m128)(unsigned int)dword_1E5DD2FAA50;
    *((float *)&v362 + 1) = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + *(float *)&v15)
                          + (float)(v24.m128_f32[0] + v364.m128_f32[1]);
    v27 = v27 + 0.0;
    v28.m128_f32[0] = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 5.0) + *(float *)&v15) + v24.m128_f32[0];
    v363 = v27;
    v355.m128_f32[0] = v27;
    v29 = v28;
    v355.m128_u64[1] = v362;
    v30 = v23 + v27;
    v31 = v28.m128_f32[0];
  }
  else
  {
    *(float *)&v362 = v25.m128_f32[0] + v364.m128_f32[0];
    *((float *)&v362 + 1) = v24.m128_f32[0] + v364.m128_f32[1];
    v363 = v25.m128_f32[0];
    v28.m128_i32[0] = v24.m128_i32[0];
    v29 = v24;
    v355.m128_i32[0] = v25.m128_i32[0];
    v355.m128_u64[1] = v362;
    v32 = _mm_unpacklo_ps(v25, v24);
    v30 = v23 + v25.m128_f32[0];
    v31 = v24.m128_f32[0];
    v24.m128_f32[0] = _mm_shuffle_ps(v32, v32, 85).m128_f32[0];
    v364.m128_u64[0] = v32.m128_u64[0];
    v25.m128_i32[0] = v32.m128_i32[0];
  }
  v355.m128_i32[1] = v29.m128_i32[0];
  v361 = v29.m128_f32[0];
  v377 = v25.m128_i32[0];
  v378 = v24.m128_i32[0];
  v379 = v30;
  v380 = v31 + v26;
  v364.m128_u64[0] = v10;
  v401 = 0;
  v402 = 0;
  v403 = 0;
  v404 = 0;
  v405 = 0;
  v33 = v30 - v25.m128_f32[0];
  v34 = (float)(v31 + v26) - v24.m128_f32[0];
  if ( v11 )
  {
    v364.m128_u64[0] = __PAIR64__(LODWORD(v34), LODWORD(v33));
    sub_1E5DCDD6540(v364.m128_f32, v19);
    if ( !sub_1E5DCDD66B0((__int64)&v377, v12, (__int128 *)&v355, 1024) )
    {
LABEL_27:
      sub_1E5DCDD70E0();
      return 0;
    }
    v35 = *(_DWORD *)(v9 + 18880);
    v401 = *(_OWORD *)(v9 + 18872);
    v402 = *(_OWORD *)(v9 + 18888);
    v403 = *(_OWORD *)(v9 + 18904);
    v404 = *(_QWORD *)(v9 + 18920);
    v405 = *(_DWORD *)(v9 + 18928);
    *(float *)(v10 + 256) = v27;
    *(_DWORD *)(v10 + 260) = v28.m128_i32[0];
    v36 = *(_DWORD *)(v9 + 19240);
    if ( *(_DWORD *)(v9 + 16552) == v12 )
      *(_DWORD *)(v9 + 19240) = 0;
    sub_1E5DCDC7920(5, (_OWORD *)(v9 + 14980));
    sub_1E5DCDC7A40(7, 3.0);
    sub_1E5DCDC7A40(8, 1.0);
    v364.m128_u64[0] = 0;
    sub_1E5DCDC7AC0(2, &v364);
    v372 = v355.m128_u64[1];
    v37 = v355.m128_f32[0];
    v363 = v355.m128_f32[0];
    v364.m128_f32[0] = v355.m128_f32[2] - v355.m128_f32[0];
    v29 = (__m128)v355.m128_u32[1];
    v361 = v355.m128_f32[1];
    v364.m128_f32[1] = v355.m128_f32[3] - v355.m128_f32[1];
    v38 = sub_1E5DCDCD990((const char *)a1, v12, v364.m128_f32, 1, 4);
    *(_DWORD *)(v9 + 19240) = v36;
    sub_1E5DCDC7B50(3);
    sub_1E5DCDC79E0(1);
    if ( !v38 )
    {
      sub_1E5DCDCDC50(v40, v39, v41);
      goto LABEL_27;
    }
    v10 = *(_QWORD *)(v9 + 16456);
    v364.m128_u64[0] = v10;
    *(_WORD *)(v10 + 350) |= 1 << *(_BYTE *)(v10 + 344);
    *(float *)(v10 + 256) = *(float *)(v9 + 14636) + *(float *)(v10 + 256);
    *(float *)(v10 + 260) = *(float *)(v9 + 14640) + *(float *)(v10 + 260);
    v22 = v22 - *(float *)(v10 + 172);
    *(float *)&v370 = v22;
  }
  else
  {
    v362 = __PAIR64__(LODWORD(v34), LODWORD(v33));
    sub_1E5DCDD6540((float *)&v362, v19);
    if ( (a6 & 0x10000000) != 0 )
    {
      v37 = v363;
    }
    else
    {
      if ( !sub_1E5DCDD66B0((__int64)&v377, v12, (__int128 *)&v355, 1024) )
        return 0;
      v29 = (__m128)v355.m128_u32[1];
      v361 = v355.m128_f32[1];
      v37 = v355.m128_f32[0];
      v363 = v355.m128_f32[0];
    }
    v35 = *(_DWORD *)(v9 + 18880);
    v372 = v355.m128_u64[1];
  }
  v43 = sub_1E5DCDCA670((__int64)&v355, v12, *(unsigned int *)(v9 + 18876));
  v44 = v43;
  v350 = v43;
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
  v339 = v16;
  v48 = (_BYTE)v44 && *(_BYTE *)(v9 + 14440);
  v49 = a6 & 0x4000000;
  if ( v347 && v45 && !v47 )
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
    v51 = v364.m128_u64[0];
    goto LABEL_60;
  }
LABEL_57:
  v51 = v364.m128_u64[0];
  v52 = sub_1E5DCDC9E60(v364.m128_i64[0], "#SCROLLY");
  v49 = a6 & 0x4000000;
  if ( *(_DWORD *)(v9 + 16552) == v52 )
  {
    v53 = 1;
    v341 = 1;
    v344 = 0;
    LOBYTE(v353) = 0;
    v54 = *(float *)(v51 + 136);
    goto LABEL_63;
  }
LABEL_60:
  v344 = 0;
  LOBYTE(v353) = 0;
  v53 = 0;
  v341 = 0;
  if ( v49 )
  {
    v54 = *(float *)(v51 + 136);
  }
  else
  {
    v54 = 3.4028235e38;
    v341 = 0;
  }
LABEL_63:
  v369 = v54;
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
    v345 = 1;
    v56 = v356.m128_u64[0];
    v44 = v349;
    if ( *(_DWORD *)(v356.m128_u64[0] + 16552) != v349 )
      goto LABEL_76;
    goto LABEL_75;
  }
  if ( v53 )
    goto LABEL_74;
  v345 = 0;
  v56 = v356.m128_u64[0];
LABEL_75:
  if ( !v55 )
  {
    v65 = v339;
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
  memcpy(*(void **)(v45 + 64), a3, (int)v57 + 1);
  if ( *(_DWORD *)(v45 + 8) != v349
    || v55
    || (v58 = 1, *(_DWORD *)(v45 + 16) != (_DWORD)v57)
    || *(_BYTE *)(v45 + 72) && strncmp(*(const char **)(v45 + 48), a3, (int)v57) )
  {
    v58 = 0;
  }
  v362 = 0;
  *(_DWORD *)(v45 + 8) = v349;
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
  v62 = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), a4, (unsigned __int8 *)a3, 0, &v362);
  v63 = v62;
  *(_DWORD *)(v45 + 12) = v62;
  *(_DWORD *)(v45 + 16) = v362 - (_DWORD)a3;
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
    *(_BYTE *)(v45 + 107) = v347 == 0;
    *(_BYTE *)(v45 + 96) = 0;
    *(_DWORD *)(v45 + 100) = 0;
  }
  v65 = v339;
  if ( !v49 )
  {
    v66 = (unsigned __int8)v353;
    if ( (a6 & 0x10) != 0 )
      v66 = 1;
    LODWORD(v353) = v66;
    if ( v339 && (!v58 || (*(_BYTE *)(v356.m128_u64[0] + 19252) & 4) == 0) )
      LOBYTE(v353) = 1;
    if ( v46 || v48 && *(_BYTE *)(v356.m128_u64[0] + 3684) )
      LOBYTE(v353) = 1;
  }
  v53 = v341;
  if ( (a6 & 0x2000) != 0 )
    *(_BYTE *)(v45 + 96) = 1;
LABEL_111:
  v67 = v356.m128_u64[0];
  v68 = *(_BYTE *)(v356.m128_u64[0] + 89);
  v358 = v68;
  v69 = v349;
  if ( *(_DWORD *)(v356.m128_u64[0] + 16552) == v349 )
    goto LABEL_115;
  if ( v16 )
  {
    sub_1E5DCDCA250(v349, v366);
    sub_1E5DCDD8F90(v349, v366);
    sub_1E5DCDD2B30(v366, 0);
    v69 = v349;
    v49 = a6 & 0x4000000;
  }
  if ( *(_DWORD *)(v67 + 16552) == v69 )
  {
LABEL_115:
    v70 = !v48;
    v71 = v349;
    if ( !v70 )
    {
      v72 = qword_1E5DD3EA8C8;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18344) = v349;
      *(_DWORD *)(v72 + 18340) = v349;
      *(_WORD *)(v72 + 18348) = 0;
    }
    v73 = *(_DWORD *)(v67 + 18816) | 3;
    *(_DWORD *)(v67 + 18816) = v73;
    if ( v49 || (a6 & 0x80u) != 0 )
      *(_DWORD *)(v67 + 18816) = v73 | 0xC;
    v74 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16712) = v349;
    *(_DWORD *)(v74 + 16708) = v349;
    *(_WORD *)(v74 + 16716) = 0;
    *(_DWORD *)(v74 + 16724) = v349;
    *(_DWORD *)(v74 + 16720) = v349;
    *(_WORD *)(v74 + 16728) = 0;
    if ( v49 )
    {
      *(_DWORD *)(v74 + 16688) = v349;
      *(_DWORD *)(v74 + 16684) = v349;
      *(_WORD *)(v74 + 16692) = 0;
      *(_DWORD *)(v74 + 16700) = v349;
      *(_DWORD *)(v74 + 16696) = v349;
      *(_WORD *)(v74 + 16704) = 0;
    }
    if ( v68 )
    {
      *(_DWORD *)(v74 + 18452) = v349;
      *(_DWORD *)(v74 + 18448) = v349;
      *(_WORD *)(v74 + 18456) = 0;
    }
    if ( (a6 & 0x440) != 0 )
    {
      v75 = sub_1E5DCDD3FD0(0x200u);
      v44 = qword_1E5DD3EA8C8;
      v76 = v349;
      if ( v349 - 1 > 0xFFFFFFFD )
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
    v71 = v349;
  }
  if ( *(_DWORD *)(v67 + 16552) == v71 )
  {
    if ( !v45 )
      sub_1E5DCDCA250(0, 0);
    if ( *(_DWORD *)(v67 + 16552) == v71 )
    {
      if ( *(_BYTE *)(v67 + 14440) && !v345 && !v16 )
      {
        v344 = 1;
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
  v336 = v77;
  v78 = (char)v353;
  v79 = v45 && (*(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92) || (_BYTE)v353) && v77;
  v337 = v79;
  v342 = 0;
  v346 = 0;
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
    v362 = 0;
    sub_1E5DCDDF580((int *)(v45 + 24), a4 + 1);
    v81 = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), *(_DWORD *)(v45 + 24), (unsigned __int8 *)a3, 0, &v362);
    v82 = v81;
    *(_DWORD *)(v45 + 12) = v81;
    *(_DWORD *)(v45 + 16) = v362 - (_DWORD)a3;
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
    v337 = v84;
    v71 = v349;
    v77 = v336;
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
  v354 = v86;
  v88 = false;
  if ( a2 )
  {
    v87 = v86 ? *(char **)(v45 + 48) : a3;
    if ( !*v87 )
      v88 = true;
  }
  v338 = v88;
  if ( v365 && !v88 )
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
  LODWORD(v362) = 0;
  if ( *(_DWORD *)(v85 + 16552) == v71 )
  {
    LODWORD(v362) = *(_DWORD *)(v45 + 16);
    *(_BYTE *)(v45 + 3718) = 0;
    *(_DWORD *)(v45 + 76) = a4;
    v92 = a6;
    *(_DWORD *)(v45 + 3720) = a6;
    *(_BYTE *)(v85 + 16565) = *(_BYTE *)(v85 + 3664) == 0;
    v93 = (float)((float)(*(float *)(v85 + 3656) - v37) - *(float *)(v85 + 14636)) + *(float *)(v45 + 80);
    if ( v347 )
      v94 = *(float *)(v85 + 3660) - *(float *)(v364.m128_u64[0] + 260);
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
    if ( !v350 || *(_WORD *)(v85 + 14450) < 2u || *(_BYTE *)(v85 + 3685) )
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
                    LODWORD(v353) = *(unsigned __int16 *)(v110 + *(_QWORD *)(v85 + 14568));
                    if ( (_DWORD)v353 != 9 && sub_1E5DCE14C50(v85, &v353, a6, a7, v107, 2) )
                    {
                      sub_1E5DCE137C0(v45, v45 + 84, (int)v353);
                      *(_BYTE *)(v45 + 3716) = 1;
                      *(_DWORD *)(v45 + 3712) = -1097229926;
                    }
                    ++v109;
                    v110 += 2;
                  }
                  while ( v109 < *(_DWORD *)(v85 + 14560) );
                  v68 = v358;
                }
                sub_1E5DCDDF580((int *)(v85 + 14560), 0);
              }
              v71 = v349;
              goto LABEL_265;
            }
            LODWORD(v353) = 9;
            if ( sub_1E5DCE14C50(v85, &v353, v92, a7, a8, 2) )
            {
              sub_1E5DCE137C0(v45, v45 + 84, (int)v353);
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
          sub_1E5DCE12C70((__int64)&v375, v45, 0);
          v94 = *((float *)&v375 + 3);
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
        if ( !v350 )
          goto LABEL_237;
        if ( *(_BYTE *)(v85 + 3685) )
        {
          if ( *(_BYTE *)(v45 + 107) )
          {
            sub_1E5DCE12C70((__int64)&v375, v45, 0);
            v94 = *((float *)&v375 + 3);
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
        if ( v101 != 10 && v347 )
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
  v340 = 0;
  if ( *(_DWORD *)(v85 + 16552) != v71 || *(_BYTE *)(v85 + 16564) || v344 )
  {
    v134 = a8;
    goto LABEL_476;
  }
  v112 = 1;
  if ( (int)(float)((float)(v26 - *(float *)(v85 + 14640)) / *(float *)(v85 + 15744)) >= 1 )
    v112 = (int)(float)((float)(v26 - *(float *)(v85 + 14640)) / *(float *)(v85 + 15744));
  LODWORD(v353) = v112;
  *(_DWORD *)(v45 + 100) = v112;
  v113 = *(_BYTE *)(v85 + 3685) != 0 ? 0x400000 : 0;
  if ( !v68 )
  {
    v343 = *(_BYTE *)(v85 + 3684);
LABEL_276:
    v348 = 0;
    goto LABEL_277;
  }
  v343 = *(_BYTE *)(v85 + 3686);
  if ( !*(_BYTE *)(v85 + 3687) )
    goto LABEL_276;
  v343 = *(_BYTE *)(v85 + 3686);
  if ( *(_BYTE *)(v85 + 3684) )
    goto LABEL_276;
  v343 = *(_BYTE *)(v85 + 3686);
  if ( v343 )
    goto LABEL_276;
  v348 = 1;
  v343 = 0;
LABEL_277:
  if ( sub_1E5DCDD6480(0xA39u, v71, 1) || sub_1E5DCDD6480(0x220Au, v71, 1) )
  {
    v114 = a6 & 0x4000;
    v115 = v365;
    v116 = a6 & 0x4000000;
    if ( (a6 & 0x4000) == 0 && !v365 && (!v347 || *(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92)) )
    {
      v352 = 1;
      goto LABEL_286;
    }
  }
  else
  {
    v116 = a6 & 0x4000000;
    v114 = a6 & 0x4000;
    v115 = v365;
  }
  v352 = 0;
LABEL_286:
  v360 = (sub_1E5DCDD6480(0xA24u, v71, 0) || sub_1E5DCDD6480(0x1209u, v71, 0))
      && !v115
      && (!v116 || *(_DWORD *)(v45 + 88) != *(_DWORD *)(v45 + 92));
  if ( !sub_1E5DCDD6480(0xA37u, v71, 1) && !sub_1E5DCDD6480(0x2209u, v71, 1) || (v351 = 1, v114) )
    v351 = 0;
  v117 = sub_1E5DCDD6480(0xA3Bu, v71, 1);
  v118 = (int)Source[0];
  if ( !v117 || v114 || (v359 = 1, LODWORD(Source[0])) )
    v359 = 0;
  v119 = (sub_1E5DCDD6480(0xA3Au, v71, 1) || v68 && sub_1E5DCDD6480(0x2A3Bu, v71, 1)) && !v114 && !v118;
  v120 = sub_1E5DCDD6480(0xA22u, v349, 0);
  v121 = (*(_BYTE *)(v356.m128_u64[0] + 8) & 2) != 0 && (*(_BYTE *)(v356.m128_u64[0] + 12) & 1) != 0;
  v122 = 1;
  v123 = sub_1E5DCDD4290(0x20Du, 0, 1) || sub_1E5DCDD4290(0x273u, 0, 1);
  if ( !v121 || !sub_1E5DCDD4290(0x27Cu, 0, 0) && !sub_1E5DCDD4290(0x27Bu, 0, 0) )
    v122 = 0;
  v124 = sub_1E5DCDD6480(0x20Eu, v349, 1) || v121 && sub_1E5DCDD6480(0x27Au, v349, 1);
  if ( sub_1E5DCDD4290(0x201u, 0, 1) )
  {
    if ( v348 )
    {
      v125 = 2097156;
    }
    else
    {
      v125 = 0x200000;
      if ( v343 )
        v125 = 2097164;
    }
    v126 = v125 | v113;
LABEL_331:
    sub_1E5DCE137C0(v45, v45 + 84, v126);
    goto LABEL_332;
  }
  if ( sub_1E5DCDD4290(0x202u, 0, 1) )
  {
    if ( v348 )
    {
      v126 = v113 | 0x200005;
    }
    else
    {
      v127 = 2097153;
      if ( v343 )
        v127 = 2097165;
      v126 = v127 | v113;
    }
    goto LABEL_331;
  }
  if ( sub_1E5DCDD4290(0x203u, 0, 1) && v347 )
  {
    v85 = v356.m128_u64[0];
    if ( *(_BYTE *)(v356.m128_u64[0] + 3684) )
    {
      v128 = v364.m128_u64[0];
      *(float *)(v364.m128_u64[0] + 152) = fmaxf(
                                             *(float *)(v364.m128_u64[0] + 136) - *(float *)(v356.m128_u64[0] + 15744),
                                             0.0);
      *(_DWORD *)(v128 + 160) = 0;
      *(_DWORD *)(v128 + 168) = 0;
      goto LABEL_468;
    }
    v129 = 4 * v348 + 2097154;
    goto LABEL_345;
  }
  if ( sub_1E5DCDD4290(0x204u, 0, 1) && v347 )
  {
    v85 = v356.m128_u64[0];
    if ( *(_BYTE *)(v356.m128_u64[0] + 3684) )
    {
      v131 = v364.m128_u64[0];
      *(float *)(v364.m128_u64[0] + 152) = fminf(
                                             *(float *)(v356.m128_u64[0] + 15744) + *(float *)(v364.m128_u64[0] + 136),
                                             *(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 144LL));
      *(_DWORD *)(v131 + 160) = 0;
      *(_DWORD *)(v131 + 168) = 0;
      goto LABEL_468;
    }
    v129 = 4 * v348 + 2097155;
LABEL_345:
    v130 = v113 | v129;
LABEL_346:
    sub_1E5DCE137C0(v45, v45 + 84, v130);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x205u, 0, 1) && v347 )
  {
    sub_1E5DCE137C0(v45, v45 + 84, v113 | 0x20000E);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    v85 = v356.m128_u64[0];
    v369 = v54 - (float)((float)(int)v353 * *(float *)(v356.m128_u64[0] + 15744));
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x206u, 0, 1) && v347 )
  {
    sub_1E5DCE137C0(v45, v45 + 84, v113 | 0x20000F);
    *(_BYTE *)(v45 + 3716) = 1;
    *(_DWORD *)(v45 + 3712) = -1097229926;
    v85 = v356.m128_u64[0];
    v369 = v54 + (float)((float)(int)v353 * *(float *)(v356.m128_u64[0] + 15744));
    goto LABEL_468;
  }
  if ( sub_1E5DCDD4290(0x207u, 0, 1) )
  {
    v132 = v113 | 0x200006;
    v133 = v113 | 0x200004;
LABEL_360:
    v85 = v356.m128_u64[0];
    if ( *(_BYTE *)(v356.m128_u64[0] + 3684) )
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
  if ( sub_1E5DCDD4290(0x20Au, 0, 1) && (a6 & 0x4000) == 0 && !v352 )
  {
    if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) && v343 )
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
      if ( v343 )
      {
        sub_1E5DCE137C0(v45, v45 + 84, 6291468);
        *(_BYTE *)(v45 + 3716) = 1;
        *(_DWORD *)(v45 + 3712) = -1097229926;
      }
      else if ( v358 )
      {
        v85 = v356.m128_u64[0];
        if ( *(_BYTE *)(v356.m128_u64[0] + 3687)
          && !*(_BYTE *)(v356.m128_u64[0] + 3686)
          && !*(_BYTE *)(v356.m128_u64[0] + 3684) )
        {
          sub_1E5DCE14C20(v45, 6291460);
          v130 = v113 | 0x200009;
          goto LABEL_346;
        }
        goto LABEL_378;
      }
    }
    v85 = v356.m128_u64[0];
LABEL_378:
    v130 = v113 | 0x200009;
    goto LABEL_346;
  }
  if ( v123 || v122 )
  {
    v85 = v356.m128_u64[0];
    if ( v347 && !v122 )
    {
      if ( (a6 & 0x800) != 0 )
      {
        if ( !*(_BYTE *)(v356.m128_u64[0] + 3684) )
          goto LABEL_460;
      }
      else if ( *(_BYTE *)(v356.m128_u64[0] + 3684) )
      {
        goto LABEL_460;
      }
      v134 = a8;
      if ( (a6 & 0x4000) == 0 )
      {
        LODWORD(Source[0]) = 10;
        if ( sub_1E5DCE14C50(v356.m128_i64[0], Source, a6, a7, a8, 2) )
        {
          sub_1E5DCE137C0(v45, v45 + 84, (int)Source[0]);
          *(_BYTE *)(v45 + 3716) = 1;
          *(_DWORD *)(v45 + 3712) = -1097229926;
        }
      }
      goto LABEL_469;
    }
LABEL_460:
    v346 = 1;
    if ( !*(_BYTE *)(v356.m128_u64[0] + 92) || v347 )
    {
      v344 = 1;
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
    if ( !v359 && !v119 )
    {
      if ( v120 )
      {
        *(_DWORD *)(v45 + 88) = 0;
        v136 = *(_DWORD *)(v45 + 12);
        *(_DWORD *)(v45 + 92) = v136;
        *(_DWORD *)(v45 + 84) = v136;
        *(_BYTE *)(v45 + 106) = 0;
        *(_BYTE *)(v45 + 3716) = 1;
        v85 = v356.m128_u64[0];
        goto LABEL_468;
      }
      if ( v352 || v360 )
      {
        v85 = v356.m128_u64[0];
        if ( *(_QWORD *)(v356.m128_u64[0] + 176) )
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
          v154 = sub_1E5DCDCA8D0(v153);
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
        if ( !v352 )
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
      if ( v351 != v352 )
      {
        v137 = (unsigned __int8 *)sub_1E5DCDCAA00();
        if ( v137 )
        {
          v138 = -1;
          do
            ++v138;
          while ( v137[v138] );
          v139 = (char *)sub_1E5DCDCA8D0(2LL * (int)v138 + 2);
          v353 = v139;
          v140 = 0;
          v85 = v356.m128_u64[0];
          v134 = a8;
          if ( *v137 )
          {
            v141 = v139;
            do
            {
              v137 += (int)sub_1E5DCDC6A00((unsigned int *)Source, v137, 0);
              if ( sub_1E5DCE14C50(v85, Source, a6, a7, a8, 4) )
              {
                *(_WORD *)v141 = Source[0];
                ++v140;
                v141 += 2;
              }
            }
            while ( *v137 );
            v139 = v353;
          }
          *(_WORD *)&v139[2 * v140] = 0;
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
    sub_1E5DCE137C0(v45, v45 + 84, (v359 ^ 1) + 2097162);
    v167 = *(_DWORD *)(v45 + 84);
    *(_DWORD *)(v45 + 92) = v167;
    *(_DWORD *)(v45 + 88) = v167;
LABEL_332:
    *(_DWORD *)(v45 + 3712) = -1097229926;
    *(_BYTE *)(v45 + 3716) = 1;
LABEL_333:
    v85 = v356.m128_u64[0];
LABEL_468:
    v134 = a8;
LABEL_469:
    v111 = 0;
    goto LABEL_470;
  }
  v85 = v356.m128_u64[0];
  v134 = a8;
  if ( (a6 & 0x100000) != 0 )
  {
    if ( *a3 )
    {
      v111 = 1;
      v340 = 1;
LABEL_470:
      v135 = v337;
      v44 = v336;
      goto LABEL_471;
    }
    v135 = 0;
    LOBYTE(v44) = 0;
    v336 = 0;
    v344 = 1;
    v111 = 0;
  }
  else
  {
    v111 = 1;
    v340 = 1;
    v344 = 1;
    v135 = 0;
    LOBYTE(v44) = 0;
    v336 = 0;
  }
LABEL_471:
  if ( *(_DWORD *)(v45 + 88) == *(_DWORD *)(v45 + 92) || !(_BYTE)v44 )
    v337 = v135;
  else
    v337 = v135 | 1;
LABEL_476:
  v169 = 0;
  Source[0] = nullptr;
  LODWORD(v353) = 0;
  v170 = v349;
  if ( *(_DWORD *)(v85 + 16552) != v349 )
  {
    v186 = 0;
    v185 = nullptr;
    v182 = a3;
    v183 = v357;
    v184 = a6 & 0x4000;
    goto LABEL_500;
  }
  if ( (a6 & 0x4000) == 0 )
  {
    if ( v111 )
    {
      if ( (a6 & 0x100000) != 0 )
      {
        Source[0] = (char *)::Source;
        LODWORD(v353) = 0;
        v342 = 1;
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
        if ( strcmp(a3, (const char *)v174) )
        {
          Source[0] = *(char **)(v45 + 64);
          v175 = *(_DWORD *)(v45 + 56) - 1;
          LODWORD(v353) = v175;
          v342 = 1;
          v375 = 0;
          v376 = 0;
          if ( v175 <= 0 )
          {
            LODWORD(v179) = 0;
            v178 = (char *)v375;
          }
          else
          {
            v176 = (unsigned __int64)&v174[v175];
            v177 = sub_1E5DCDC6DF0(v174, v176);
            sub_1E5DCE26820(&v375, v177 + 1);
            sub_1E5DCDC6BB0((_WORD *)v375, (__int64)(*((_QWORD *)&v375 + 1) - v375) >> 1, v174, v176, nullptr);
            v178 = (char *)v375;
            v179 = ((__int64)(*((_QWORD *)&v375 + 1) - v375) >> 1) - 1;
          }
          sub_1E5DCE14B60(v45, v45 + 84, v178, v179);
          v180 = (void *)v375;
          if ( (_QWORD)v375 )
          {
            if ( (unsigned __int64)(2 * ((v376 - (__int64)v375) >> 1)) >= 0x1000 )
            {
              v180 = *(void **)(v375 - 8);
              if ( (unsigned __int64)(v375 - (_QWORD)v180 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v180);
            v375 = 0;
            v376 = 0;
          }
        }
        v111 = v340;
      }
    }
    *(_BYTE *)(v45 + 72) = 1;
    sub_1E5DCDDF4A0((int *)(v45 + 40), 4 * *(_DWORD *)(v45 + 24) + 1);
    sub_1E5DCDC6FD0(*(_BYTE **)(v45 + 48), *(_DWORD *)(v45 + 40), *(unsigned __int16 **)(v45 + 32), 0);
    v169 = 0;
  }
  if ( v111 )
  {
    if ( !v346 || (v181 = a6, (a6 & 0x20) == 0) )
    {
      v182 = a3;
      v183 = v357;
      v184 = a6 & 0x4000;
LABEL_499:
      v185 = Source[0];
      v186 = (int)v353;
      goto LABEL_500;
    }
  }
  else
  {
    v181 = a6;
  }
  if ( (v181 & 0x801C0) == 0 )
    goto LABEL_567;
  if ( (v181 & 0x40) != 0 && sub_1E5DCDD6480(0x200u, v349, 0) )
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
  v385 = 0;
  memset(v391, 0, sizeof(v391));
  v381 = v85;
  v382 = v189;
  v383 = v181;
  v384 = v134;
  v190 = (unsigned __int8 *)a3;
  if ( (a6 & 0x4000) == 0 )
    v190 = *(unsigned __int8 **)(v45 + 48);
  v386 = v169;
  v387 = v190;
  v388 = *(_DWORD *)(v45 + 16);
  v389 = *(_DWORD *)(v45 + 76);
  v390 = 0;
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
  *(_DWORD *)&v391[3] = v194;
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
  *(_DWORD *)&v391[7] = v198;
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
  *(_DWORD *)&v391[11] = v201;
  ((void (__fastcall *)(__int64 *, unsigned __int16 *, unsigned __int16 *, __int64))a7)(&v381, v191, v196, 2048);
  v203 = v387;
  v204 = v390;
  v205 = *(_DWORD *)&v391[3];
  if ( *(_DWORD *)&v391[3] != v194 || v390 )
  {
    *(_DWORD *)(v45 + 84) = sub_1E5DCDC6DF0(v387, (unsigned __int64)&v387[*(int *)&v391[3]]);
    *(_BYTE *)(v45 + 3716) = 1;
  }
  v206 = *(_DWORD *)&v391[7];
  if ( *(_DWORD *)&v391[7] != v198 || v204 )
  {
    if ( *(_DWORD *)&v391[7] == v205 )
      v207 = *(_DWORD *)(v45 + 84);
    else
      v207 = sub_1E5DCDC6DF0(v203, (unsigned __int64)&v203[*(int *)&v391[7]]);
    *(_DWORD *)(v45 + 88) = v207;
  }
  if ( *(_DWORD *)&v391[11] != v201 || v204 )
  {
    v208 = *(_DWORD *)&v391[11] == v206
         ? *(_DWORD *)(v45 + 88)
         : sub_1E5DCDC6DF0(v203, (unsigned __int64)&v203[*(int *)&v391[11]]);
    *(_DWORD *)(v45 + 92) = v208;
    if ( v204 )
    {
      sub_1E5DCE14E60(v45, v203, v388);
      v183 = v357;
      if ( v388 > (int)v362 && *(float *)&v357 != 0.0 )
        sub_1E5DCDDF580((int *)(v45 + 24), *(_DWORD *)(v45 + 24) + v388 - v362);
      *(_DWORD *)(v45 + 12) = sub_1E5DCDC6BB0(*(_WORD **)(v45 + 32), *(_DWORD *)(v45 + 24), v387, 0, nullptr);
      *(_DWORD *)(v45 + 16) = v388;
      *(_DWORD *)(v45 + 3712) = -1097229926;
      v85 = v356.m128_u64[0];
      v170 = v349;
      goto LABEL_568;
    }
  }
  v170 = v349;
  v85 = v356.m128_u64[0];
LABEL_567:
  v183 = v357;
LABEL_568:
  v184 = a6 & 0x4000;
  v182 = a3;
  if ( (a6 & 0x4000) != 0 )
    goto LABEL_499;
  v209 = *(unsigned __int8 **)(v45 + 48);
  do
  {
    v210 = (unsigned __int8)a3[(_QWORD)v209 - *(_QWORD *)(v45 + 48)];
    v44 = (unsigned int)*v209 - v210;
    if ( (_DWORD)v44 )
      break;
    ++v209;
  }
  while ( v210 );
  v184 = 0;
  if ( !(_DWORD)v44 )
    goto LABEL_499;
  v185 = *(char **)(v45 + 48);
  Source[0] = v185;
  v186 = *(_DWORD *)(v45 + 16);
  v342 = 1;
LABEL_500:
  if ( *(_DWORD *)(v85 + 23896) == v170 )
  {
    if ( *(_DWORD *)(v85 + 16552) != v170 && sub_1E5DCDCD8F0() && !(_DWORD)v184 )
    {
      v187 = *(char **)(v85 + 23912);
      v184 = v182 - v187;
      do
      {
        v188 = (unsigned __int8)v187[v184];
        v44 = (unsigned int)(unsigned __int8)*v187 - v188;
        if ( (_DWORD)v44 )
          break;
        ++v187;
      }
      while ( v188 );
      if ( (_DWORD)v44 )
      {
        v185 = *(char **)(v85 + 23912);
        Source[0] = v185;
        v186 = *(_DWORD *)(v85 + 23904) - 1;
        v342 = 1;
      }
    }
    *(_DWORD *)(v85 + 23896) = 0;
  }
  if ( v185 )
  {
    if ( v183 )
    {
      v396 = 0;
      v400 = 0;
      v392 = v85;
      v393 = 0x40000;
      v394 = a6;
      Destination = v182;
      v398 = v186;
      v211 = v186 + 1;
      if ( a4 >= v186 + 1 )
        v211 = a4;
      v399 = v211;
      v395 = a8;
      ((void (__fastcall *)(__int64 *, unsigned __int64, signed __int64))a7)(&v392, v44, v184);
      v182 = Destination;
      a3 = Destination;
      v212 = v399;
      v186 = v399 - 1;
      if ( v398 < v399 - 1 )
        v186 = v398;
      v185 = Source[0];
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
        strncpy(v182, v185, v212 - 1LL);
      v182[v213 - 1] = 0;
    }
  }
  if ( *(_DWORD *)(v85 + 16552) == v170 )
  {
    if ( v344 )
      sub_1E5DCDCA250(0, 0);
    else
      *(_DWORD *)(v85 + 25000) = 1;
  }
  v214 = a6 & 0x4000000;
  if ( v347 )
  {
    v356.m128_u64[0] = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v219 = v22 + v363;
    *(float *)&v357 = v22 + v363;
    v356.m128_f32[2] = v22 + v363;
    v220 = v29.m128_f32[0] + v26;
    v356.m128_f32[3] = v29.m128_f32[0] + v26;
    v224 = (__m128 *)v364.m128_u64[0];
    v221 = (__m128)*(unsigned int *)(v364.m128_u64[0] + 256);
    v223 = (__m128)*(unsigned int *)(v364.m128_u64[0] + 260);
  }
  else
  {
    sub_1E5DCDC8B00(&v355, v170, 1);
    *(_OWORD *)Source = *(_OWORD *)(qword_1E5DD3EA8C8 + 14980);
    *((float *)&Source[1] + 1) = _mm_shuffle_ps(*(__m128 *)Source, *(__m128 *)Source, 255).m128_f32[0]
                               * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v356.m128_u64[0] = v372;
    v215 = *((float *)&v372 + 1);
    v362 = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v216 = sub_1E5DCDC7170((float *)Source);
    sub_1E5DCDF9FB0(*(_QWORD *)(*(_QWORD *)(v217 + 16456) + 664LL), (int *)&v362, (int *)&v356, v216, 3.0, 0);
    v356 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
    v356.m128_f32[3] = _mm_shuffle_ps(v356, v356, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v218 = sub_1E5DCDC7170(v356.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v366 + 664), v355.m128_f32, &v355.m128_f32[2], v218, 3.0, 0, 1.0);
    v356.m128_u64[0] = __PAIR64__(v29.m128_u32[0], LODWORD(v37));
    v219 = v22 + v363;
    *(float *)&v357 = v22 + v363;
    v356.m128_f32[2] = v22 + v363;
    v220 = v29.m128_f32[0] + v26;
    v356.m128_f32[3] = v29.m128_f32[0] + v26;
    v221 = (__m128)LODWORD(v363);
    v221.m128_f32[0] = v363 + *(float *)(v85 + 14636);
    v222 = *(float *)(qword_1E5DD3EA8C8 + 15744);
    if ( v182 )
    {
      sub_1E5DCDFF070(
        *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
        (float *)&v366,
        v222,
        3.4028235e38,
        v371,
        (unsigned __int8 *)v182,
        0,
        nullptr);
      v222 = *((float *)&v366 + 1);
    }
    v223 = v29;
    v223.m128_f32[0] = (float)((float)(v29.m128_f32[0] + v215) * 0.5) - (float)(v222 * 0.5);
    v224 = (__m128 *)v364.m128_u64[0];
  }
  *(float *)&v362 = v220;
  v225 = v219;
  v368 = _mm_unpacklo_ps(v221, v223).m128_u64[0];
  LODWORD(Source[0]) = 0;
  v226 = 0.0;
  LODWORD(v353) = 0;
  if ( v354 )
  {
    v182 = *(char **)(v45 + 48);
    a3 = v182;
  }
  v227 = nullptr;
  v228 = v338;
  if ( v338 )
  {
    v182 = a2;
    a3 = a2;
    v229 = -1;
    do
      ++v229;
    while ( a2[v229] );
    v227 = &a2[v229];
  }
  if ( !v336 && !v337 )
  {
    if ( v347 )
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
      *(float *)Source = v22;
      *(float *)&v353 = (float)v230 * *(float *)(v85 + 15744);
    }
    else
    {
      if ( !v338 )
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
        v313 = (__m128)LODWORD(v361);
        goto LABEL_781;
      }
    }
    v355 = *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * v338 + 14820);
    v355.m128_f32[3] = _mm_shuffle_ps(v355, v355, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v235 = sub_1E5DCDC7170(v355.m128_f32);
    v44 = *(_QWORD *)(v237 + 664);
    v224 = &v356;
    if ( v347 )
      v224 = nullptr;
    v238 = (unsigned __int8 *)v227;
    v239 = *(float *)(v85 + 15744);
    v240 = *(_QWORD *)(v85 + 15736);
    if ( (v235 & 0xFF000000) != 0 )
    {
      if ( !v227 )
      {
        do
          ++v236;
        while ( v182[v236] );
        v238 = (unsigned __int8 *)&v182[v236];
      }
      if ( v182 != (char *)v238 )
      {
        if ( !v240 )
          v240 = *(_QWORD *)(*(_QWORD *)(v44 + 56) + 8LL);
        if ( v239 == 0.0 )
          v239 = *(float *)(*(_QWORD *)(v44 + 56) + 16LL);
        v355 = *(__m128 *)(v44 + 136);
        if ( v224 )
        {
          v355.m128_i32[0] = fmaxf(v355.m128_f32[0], v224->m128_f32[0]);
          v355.m128_i32[1] = fmaxf(v355.m128_f32[1], v224->m128_f32[1]);
          v355.m128_i32[2] = fminf(v355.m128_f32[2], v224->m128_f32[2]);
          v355.m128_i32[3] = fminf(v355.m128_f32[3], v224->m128_f32[3]);
        }
        sub_1E5DCDFF2D0(
          v240,
          (int *)v44,
          v239,
          (float *)&v368,
          v235,
          v355.m128_f32,
          (unsigned __int8 *)v182,
          v238,
          0.0,
          v224 != nullptr);
      }
    }
    goto LABEL_779;
  }
  if ( !v338 )
    v227 = &v182[*(int *)(v45 + 16)];
  v241 = *(__int16 **)(v45 + 32);
  v242 = 0.0;
  v243 = 0.0;
  v244 = nullptr;
  v245 = nullptr;
  v246 = -1000;
  v247 = -1000;
  v248 = 0;
  if ( v336 )
  {
    v244 = &v241[*(int *)(v45 + 84)];
    v246 = -1;
    v248 = 1;
  }
  if ( v337 )
  {
    v249 = *(_DWORD *)(v45 + 92);
    if ( *(_DWORD *)(v45 + 88) < v249 )
      v249 = *(_DWORD *)(v45 + 88);
    v245 = &v241[v249];
    v247 = -1;
    ++v248;
  }
  v250 = (v347 != 0) + v248;
  v251 = 0;
  v252 = *(__int16 **)(v45 + 32);
  v253 = *v241;
  if ( *v241 )
  {
    do
    {
      if ( v253 == 10 )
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
      v253 = *++v252;
    }
    while ( *v252 );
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
    v261 = *(unsigned __int16 *)v44;
    v44 += 2LL;
    if ( (_DWORD)v261 == 10 )
    {
      v259 = fmaxf(v259, v260);
      v260 = 0.0;
    }
    else if ( (_DWORD)v261 != 13 )
    {
      if ( (int)v261 >= *(_DWORD *)v258 )
        v262 = *(float *)(v258 + 16);
      else
        v262 = *(float *)(*(_QWORD *)(v258 + 8) + 4 * v261);
      v260 = v260 + (float)(v262 * (float)(*(float *)(v85 + 15744) / *(float *)(v258 + 20)));
    }
  }
  v263 = fmaxf(v260, v259);
  v264 = *(float *)(v85 + 15744);
  v265 = (float)v255 * v264;
  if ( v256 >= 0 )
  {
    v44 = (unsigned __int64)v245;
    if ( v245 > v241 )
    {
      do
      {
        v266 = v44 - 2;
        if ( *(_WORD *)(v44 - 2) == 10 )
          break;
        v44 -= 2LL;
      }
      while ( v266 > (unsigned __int64)v241 );
    }
    v267 = v264 / *(float *)(v258 + 20);
    v268 = 0.0;
    v269 = 0.0;
    while ( v44 < (unsigned __int64)v245 )
    {
      v270 = *(unsigned __int16 *)v44;
      v44 += 2LL;
      if ( (_DWORD)v270 == 10 )
      {
        v268 = fmaxf(v268, v269);
        v269 = 0.0;
      }
      else if ( (_DWORD)v270 != 13 )
      {
        if ( (int)v270 >= *(_DWORD *)v258 )
          v271 = *(float *)(v258 + 16);
        else
          v271 = *(float *)(*(_QWORD *)(v258 + 8) + 4 * v270);
        v269 = v269 + (float)(v271 * v267);
      }
    }
    v264 = *(float *)(v85 + 15744);
    v243 = (float)v256 * v264;
    v242 = fmaxf(v269, v268);
  }
  v224 = (__m128 *)v347;
  if ( v347 )
  {
    LODWORD(Source[0]) = v370;
    v226 = (float)v254 * v264;
    *(float *)&v353 = v226;
  }
  if ( v336 && *(_BYTE *)(v45 + 3716) )
  {
    if ( (a6 & 0x1000) != 0 )
    {
      *(_DWORD *)(v45 + 80) = 0;
      goto LABEL_694;
    }
    v272 = *(float *)&v370 * 0.25;
    v273 = *(float *)&v370 - *(float *)(v85 + 14636);
    v274 = *(float *)(v45 + 80);
    if ( v274 <= v263 )
    {
      if ( (float)(v263 - v273) < v274 )
      {
LABEL_694:
        if ( v347 )
        {
          v276 = v265 - *(float *)(v85 + 15744);
          v277 = v369;
          if ( v369 <= v276 )
          {
            v278 = *(float *)(v85 + 14640) + *(float *)(v85 + 14640);
            if ( (float)(v265 - (float)(*((float *)&v370 + 1) - v278)) >= v369 )
              v277 = (float)(v265 - *((float *)&v370 + 1)) + v278;
          }
          else
          {
            v277 = fmaxf(0.0, v276);
          }
          if ( v277 >= 0.0 )
            v279 = fminf(
                     fmaxf(
                       (float)((float)(*(float *)(v85 + 14640) + *(float *)(v85 + 14640)) + v226)
                     - *((float *)&v370 + 1),
                       0.0),
                     v277);
          else
            v279 = 0.0;
          *((float *)&v368 + 1) = *((float *)&v368 + 1) + (float)(*(float *)(v364.m128_u64[0] + 136) - v279);
          *(float *)(v364.m128_u64[0] + 136) = v279;
        }
        *(_BYTE *)(v45 + 3716) = 0;
        goto LABEL_704;
      }
      v275 = (float)(v263 - v273) + v272;
    }
    else
    {
      v275 = fmaxf(0.0, v263 - v272);
    }
    *(float *)(v45 + 80) = (float)(int)v275;
    goto LABEL_694;
  }
LABEL_704:
  v280 = *(float *)(v45 + 80);
  if ( v337 )
  {
    v281 = *(_DWORD *)(v45 + 92);
    v282 = *(_DWORD *)(v45 + 88);
    v283 = v281;
    if ( v282 < v281 )
      v283 = *(_DWORD *)(v45 + 88);
    v284 = (unsigned __int16 *)&v241[v283];
    if ( v282 >= v281 )
      v281 = *(_DWORD *)(v45 + 88);
    v285 = (unsigned __int16 *)&v241[v281];
    if ( v336 )
      v286 = 1.0;
    else
      v286 = 0.60000002;
    v355 = *(__m128 *)(qword_1E5DD3EA8C8 + 15620);
    v355.m128_f32[3] = _mm_shuffle_ps(v355, v355, 255).m128_f32[0]
                     * (float)(v286 * *(float *)(qword_1E5DD3EA8C8 + 14576));
    v287 = sub_1E5DCDC7170(v355.m128_f32);
    if ( (_DWORD)v224 )
    {
      v371 = 0.0;
      v288 = 0.0;
    }
    else
    {
      v288 = 2.0;
    }
    v289 = *(float *)&v368;
    v290 = (float)(v242 + *(float *)&v368) - v280;
    v291 = (float)(v243 + *((float *)&v368 + 1)) - 0.0;
    if ( v284 < v285 )
    {
      do
      {
        if ( v291 > (float)(*(float *)(v85 + 15744) + v220) )
          break;
        if ( v361 <= v291 )
        {
          v44 = *(_QWORD *)(v85 + 15736);
          v293 = 0.0;
          v294 = 0.0;
          if ( v284 < v285 )
          {
            while ( 1 )
            {
              v295 = *v284++;
              if ( (_DWORD)v295 == 10 )
                break;
              if ( (_DWORD)v295 != 13 )
              {
                if ( (int)v295 >= *(_DWORD *)v44 )
                  v296 = *(float *)(v44 + 16);
                else
                  v296 = *(float *)(*(_QWORD *)(v44 + 8) + 4 * v295);
                v294 = v294 + (float)(v296 * (float)(*(float *)(v85 + 15744) / *(float *)(v44 + 20)));
              }
              if ( v284 >= v285 )
                goto LABEL_732;
            }
            v293 = fmaxf(0.0, v294);
            v294 = 0.0;
          }
LABEL_732:
          v297 = fmaxf(v294, v293);
          if ( v297 <= 0.0 )
          {
            if ( *(int *)v44 <= 32 )
              v298 = *(float *)(v44 + 16);
            else
              v298 = *(float *)(*(_QWORD *)(v44 + 8) + 128LL);
            v297 = (float)(int)(float)(v298 * 0.5);
          }
          v299 = fmaxf((float)(v371 - *(float *)(v85 + 15744)) + v291, v361);
          v300 = fmaxf(v290 + 0.0, v363);
          v355.m128_u64[0] = __PAIR64__(LODWORD(v299), LODWORD(v300));
          v301 = fminf(v297 + v290, v225);
          v355.m128_u64[1] = __PAIR64__(COERCE_UNSIGNED_INT(fminf(v291 + v288, v220)), LODWORD(v301));
          if ( v355.m128_f32[3] > v361 && v220 > v299 && v301 > v363 && v225 > v300 )
          {
            sub_1E5DCDF9FB0(*(_QWORD *)(v364.m128_u64[0] + 664), (int *)&v355, &v355.m128_i32[2], v287, 0.0, 0);
            v289 = *(float *)&v368;
          }
        }
        else if ( v284 < v285 )
        {
          do
            v292 = *v284++;
          while ( v292 != 10 && v284 < v285 );
        }
        v290 = v289 - v280;
        v291 = v291 + *(float *)(v85 + 15744);
      }
      while ( v284 < v285 );
      v224 = (__m128 *)v347;
    }
  }
  else
  {
    v289 = *(float *)&v368;
  }
  v182 = a3;
  if ( (_DWORD)v224 || v227 - a3 < 0x200000 )
  {
    v355 = *(__m128 *)(qword_1E5DD3EA8C8 + 16LL * v338 + 14820);
    v355.m128_f32[3] = _mm_shuffle_ps(v355, v355, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v302 = sub_1E5DCDC7170(v355.m128_f32);
    v303 = v364.m128_u64[0];
    v44 = *(_QWORD *)(v364.m128_u64[0] + 664);
    v304 = (unsigned __int8 *)v227;
    *(float *)&v366 = v289 - v280;
    *((float *)&v366 + 1) = *((float *)&v368 + 1) - 0.0;
    v305 = *(float *)(v85 + 15744);
    v306 = *(_QWORD *)(v85 + 15736);
    v224 = &v356;
    if ( v347 )
      v224 = nullptr;
    if ( (v302 & 0xFF000000) != 0 )
    {
      if ( !v227 )
      {
        v307 = -1;
        do
          ++v307;
        while ( a3[v307] );
        v304 = (unsigned __int8 *)&a3[v307];
      }
      if ( a3 != (char *)v304 )
      {
        if ( !v306 )
          v306 = *(_QWORD *)(*(_QWORD *)(v44 + 56) + 8LL);
        if ( v305 == 0.0 )
          v305 = *(float *)(*(_QWORD *)(v44 + 56) + 16LL);
        v355 = *(__m128 *)(v44 + 136);
        if ( v224 )
        {
          v355.m128_i32[0] = fmaxf(v355.m128_f32[0], v224->m128_f32[0]);
          v355.m128_i32[1] = fmaxf(v355.m128_f32[1], v224->m128_f32[1]);
          v355.m128_i32[2] = fminf(v355.m128_f32[2], v224->m128_f32[2]);
          v355.m128_i32[3] = fminf(v355.m128_f32[3], v224->m128_f32[3]);
        }
        sub_1E5DCDFF2D0(
          v306,
          (int *)v44,
          v305,
          (float *)&v366,
          v302,
          v355.m128_f32,
          (unsigned __int8 *)a3,
          v304,
          0.0,
          v224 != nullptr);
      }
    }
  }
  else
  {
    v303 = v364.m128_u64[0];
  }
  if ( v336 )
  {
    v308 = *(float *)(v85 + 24) + *(float *)(v45 + 3712);
    *(float *)(v45 + 3712) = v308;
    v309 = !*(_BYTE *)(v85 + 91) || v308 <= 0.0 || fmodf(v308, 1.2) <= 0.80000001;
    v310 = (float)(int)(float)((float)(v263 + *(float *)&v368) - v280);
    v311 = (float)(int)(float)((float)(v265 + *((float *)&v368 + 1)) - 0.0);
    v355.m128_f32[0] = v310;
    v312 = (float)(v311 - *(float *)(v85 + 15744)) + 0.5;
    v355.m128_f32[1] = v312;
    v355.m128_f32[2] = v310 + 1.0;
    v355.m128_f32[3] = v311 - 1.5;
    v313 = (__m128)LODWORD(v361);
    if ( v309
      && (float)(v311 - 1.5) > v361
      && *(float *)&v362 > v312
      && (float)(v310 + 1.0) > v363
      && *(float *)&v357 > v310 )
    {
      v364 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
      v364.m128_f32[3] = _mm_shuffle_ps(v364, v364, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      *(float *)&v366 = (float)(int)(float)((float)(v263 + *(float *)&v368) - v280);
      *((float *)&v366 + 1) = v311 - 1.5;
      v314 = sub_1E5DCDC7170(v364.m128_f32);
      sub_1E5DCDF9D50(*(_QWORD *)(v303 + 664), v355.m128_f32, (float *)&v366, v314, 1.0);
    }
    v170 = v349;
    v214 = a6 & 0x4000000;
    if ( (a6 & 0x4000) == 0 )
    {
      *(_BYTE *)(v85 + 24304) = 1;
      v315 = *(float *)(v85 + 15744);
      *(float *)(v85 + 24308) = v310 - 1.0;
      *(float *)(v85 + 24312) = v311 - v315;
      *(float *)(v85 + 24316) = v315;
    }
    goto LABEL_780;
  }
  v170 = v349;
  v214 = a6 & 0x4000000;
LABEL_779:
  v313 = (__m128)LODWORD(v361);
LABEL_780:
  v228 = v338;
LABEL_781:
  v316 = v365;
  if ( v365 && !(_BYTE)v228 )
    sub_1E5DCDD3120();
  if ( v214 )
  {
    LODWORD(v366) = Source[0];
    *((float *)&v366 + 1) = *(float *)&v353 + *(float *)(v85 + 14640);
    sub_1E5DCE0CA60((float *)&v366);
    *(_DWORD *)(v85 + 18844) |= 0x401u;
    sub_1E5DCDCDC50(v318, v317, v319);
    v320 = *(_DWORD *)(v85 + 18880) & 0x80 | DWORD2(v401);
    sub_1E5DCDD70E0();
    if ( !*(_DWORD *)(v85 + 18872) )
    {
      *(_DWORD *)(v85 + 18872) = v170;
      *(_DWORD *)(v85 + 18876) = DWORD1(v401);
      *(_DWORD *)(v85 + 18880) = v320;
    }
    v316 = v365;
  }
  if ( *(_BYTE *)(v85 + 24496) && (!v316 || v338) )
  {
    v321 = qword_1E5DD3EA8C8;
    v322 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    *(_QWORD *)(qword_1E5DD3EA8C8 + 24536) = 0;
    *(_QWORD *)(v321 + 24528) = 0;
    if ( !v227 )
    {
      v227 = v182;
      if ( v182 != (char *)-1LL )
      {
        do
        {
          if ( !*v227 )
            break;
          v323 = v227 + 1;
          if ( *v227 == 35 && *v323 == 35 )
            break;
          ++v227;
        }
        while ( v323 != (_BYTE *)-1LL );
      }
    }
    v324 = (float)(*(float *)(v321 + 14640) + *(float *)(v321 + 24544)) + 1.0;
    v325 = *((float *)&v368 + 1);
    *(_DWORD *)(v321 + 24544) = HIDWORD(v368);
    if ( v325 > v324 )
    {
      sub_1E5DCDDD5A0("\r\n", v44, v224, v228);
      *(_BYTE *)(v321 + 24548) = 1;
    }
    sub_1E5DCDDD5E0((__int64)&v368, "{", "", v228);
    v326 = *(_DWORD *)(v322 + 392);
    v327 = *(_DWORD *)(v321 + 24552);
    if ( v327 > v326 )
    {
      *(_DWORD *)(v321 + 24552) = v326;
      v327 = v326;
    }
    v328 = *(_DWORD *)(v322 + 392) - v327;
    while ( 1 )
    {
      v329 = (char *)memchr(v182, 10, v227 - v182);
      v331 = v227;
      if ( v329 )
        v331 = v329;
      if ( v182 == v331 && v331 == v227 )
        break;
      v332 = 4 * v328;
      if ( !*(_BYTE *)(v321 + 24548) )
        v332 = 1;
      sub_1E5DCDDD5A0("%*s%.*s", v332, ::Source, (_DWORD)v331 - (_DWORD)v182, v182);
      *(_BYTE *)(v321 + 24548) = 0;
      if ( *v331 == 10 )
      {
        sub_1E5DCDDD5A0("\r\n");
        *(_BYTE *)(v321 + 24548) = 1;
      }
      if ( v331 == v227 )
        break;
      v182 = v331 + 1;
    }
    sub_1E5DCDDD5E0((__int64)&v368, "}", "", v330);
    v214 = a6 & 0x4000000;
  }
  if ( v373 > 0.0 )
  {
    if ( v214 )
    {
      v333 = (__m128)v377;
      v313 = (__m128)v378;
    }
    else
    {
      v333 = (__m128)(unsigned int)v372;
      v333.m128_f32[0] = *(float *)&v372 + *(float *)(v85 + 14660);
      v313.m128_f32[0] = (float)((float)(v313.m128_f32[0] + *((float *)&v372 + 1)) * 0.5) - (float)(v374 * 0.5);
    }
    sub_1E5DCDC7DB0(_mm_unpacklo_ps(v333, v313).m128_i64[0], a1, nullptr, 1);
  }
  if ( v342 )
  {
    if ( (a6 & 0x8000000) == 0 )
    {
      v334 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v335 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v335 == v349 || !v335 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v334 + 18880) |= 4u;
      }
    }
  }
  result = v342;
  if ( (a6 & 0x20) != 0 )
    return v346;
  return result;
}

