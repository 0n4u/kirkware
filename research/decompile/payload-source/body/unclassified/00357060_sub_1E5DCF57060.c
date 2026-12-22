// RVA 0x357060  size 10356 B  kind function
// class -
// symbol sub_1E5DCF57060  category unclassified
// body is Hex-Rays output, unmodified: 00357060.c
// RVA 0x357060  EA 0x1E5DCF57060  size 10356
// name sub_1E5DCF57060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF57060(__int64 a1)
{
  int v1; // r14d
  _QWORD *v2; // r15
  int v4; // edx
  __int64 v5; // r10
  __int64 v6; // r8
  int v7; // r11d
  int v8; // r12d
  int v9; // ebp
  int v10; // r13d
  int v11; // edi
  int ii; // esi
  __int64 v13; // rdx
  int v14; // r9d
  _QWORD *v15; // r8
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  int v19; // r11d
  int v20; // r9d
  _QWORD *v21; // r8
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  int v25; // r9d
  _QWORD *v26; // r8
  int v27; // edx
  int v28; // ecx
  int v29; // eax
  int v30; // r9d
  _QWORD *v31; // r8
  int v32; // edx
  int v33; // ecx
  int v34; // edx
  int v35; // edx
  bool v36; // zf
  __int64 v37; // rcx
  __int64 (__fastcall *v38)(__int64, _QWORD, __int64); // rax
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // r9d
  _QWORD *v44; // r8
  int v45; // edx
  int v46; // ecx
  int v47; // eax
  int v48; // r9d
  _QWORD *v49; // r8
  int v50; // edx
  int v51; // ecx
  int v52; // eax
  int v53; // r9d
  _QWORD *v54; // r8
  int v55; // edx
  int v56; // ecx
  int v57; // eax
  int v58; // r9d
  _QWORD *v59; // r8
  int v60; // edx
  int v61; // ecx
  int v62; // eax
  int v63; // r9d
  _QWORD *v64; // r8
  int v65; // edx
  int v66; // ecx
  int v67; // eax
  int v68; // r9d
  _QWORD *v69; // r8
  int v70; // edx
  int v71; // ecx
  int v72; // eax
  unsigned int v73; // r14d
  bool v74; // cc
  int v75; // eax
  int v76; // r9d
  _QWORD *v77; // r8
  int v78; // edx
  int v79; // ecx
  int v80; // eax
  int v81; // r9d
  _QWORD *v82; // r8
  int v83; // edx
  int v84; // ecx
  int v85; // eax
  int v86; // r9d
  _QWORD *v87; // r8
  int v88; // edx
  int v89; // ecx
  int v90; // eax
  int v91; // r9d
  _QWORD *v92; // r8
  int v93; // edx
  int v94; // ecx
  int v95; // eax
  int v96; // r9d
  _QWORD *v97; // r8
  int v98; // edx
  int v99; // ecx
  char v100; // al
  int v101; // r9d
  _QWORD *v102; // r8
  int v103; // edx
  int v104; // ecx
  int v105; // eax
  int v106; // r9d
  _QWORD *v107; // r8
  int v108; // edx
  int v109; // ecx
  int v110; // eax
  int v111; // r9d
  _QWORD *v112; // r8
  int v113; // edx
  int v114; // ecx
  int v115; // eax
  int v116; // ecx
  int v117; // r10d
  int v118; // r9d
  _QWORD *v119; // r8
  int v120; // edx
  int v121; // ecx
  __int64 v122; // rax
  char v123; // dl
  _OWORD *v124; // rax
  __int64 v125; // rcx
  int jj; // r8d
  int v127; // r9d
  int v128; // r10d
  _QWORD *v129; // r8
  int v130; // edx
  int v131; // ecx
  int v132; // eax
  int v133; // eax
  _BYTE *v134; // rdx
  int i; // ecx
  int v136; // eax
  int v137; // r9d
  _QWORD *v138; // r8
  int v139; // edx
  int v140; // ecx
  int v141; // eax
  int v142; // r9d
  _QWORD *v143; // r8
  int v144; // edx
  int v145; // ecx
  int v146; // edx
  int v147; // r14d
  int v148; // r10d
  int v149; // r15d
  int v150; // r9d
  _QWORD *v151; // r8
  int v152; // edx
  int v153; // ecx
  int v154; // eax
  int v155; // r14d
  unsigned __int8 v156; // cl
  _BYTE *v157; // r8
  __int64 v158; // r10
  __int64 v159; // rdx
  _BYTE *v160; // rcx
  char k; // r9
  int v162; // eax
  int m; // r9d
  int v164; // r9d
  _QWORD *v165; // r8
  int v166; // edx
  int v167; // ecx
  int v168; // eax
  int v169; // r10d
  int v170; // r9d
  _QWORD *v171; // r8
  int v172; // edx
  int v173; // ecx
  int v174; // eax
  int v175; // r9d
  int v176; // r9d
  _QWORD *v177; // r8
  int v178; // edx
  int v179; // ecx
  int v180; // ecx
  __int64 v181; // r13
  int *v182; // r12
  int v183; // ebp
  unsigned __int8 *v184; // r15
  int v185; // r14d
  unsigned __int8 *v186; // rdx
  __int64 v187; // r8
  int v188; // ecx
  int v189; // eax
  __int64 v190; // rcx
  _OWORD *v191; // rax
  int v192; // r9d
  _BYTE *v193; // r14
  int v194; // r10d
  int *v195; // r11
  _BYTE *v196; // rdx
  int n; // ecx
  char v198; // al
  int v199; // r14d
  __int64 v200; // r9
  __int64 v201; // r15
  int v202; // r8d
  _QWORD *v203; // r9
  int v204; // edx
  int v205; // ecx
  unsigned int v206; // esi
  int v207; // r8d
  int v208; // r9d
  _QWORD *v209; // r8
  int v210; // edx
  int v211; // ecx
  __int64 v212; // rax
  unsigned int v213; // ecx
  __int64 v214; // r14
  unsigned int v215; // r10d
  int v216; // r9d
  _QWORD *v217; // r8
  int v218; // edx
  int v219; // ecx
  __int64 v220; // rcx
  unsigned int v221; // eax
  int v222; // r15d
  int v223; // edx
  __int64 v224; // rax
  int v225; // r8d
  _QWORD *v226; // r9
  int v227; // edx
  int v228; // ecx
  unsigned int v229; // esi
  int v230; // r8d
  __int64 v231; // rax
  int v232; // r8d
  _QWORD *v233; // r9
  int v234; // edx
  int v235; // ecx
  unsigned int v236; // ecx
  __int64 v237; // rdx
  __int64 v238; // r8
  unsigned int v239; // edx
  __int64 v240; // r10
  __int64 v241; // r8
  unsigned __int8 kk; // r11
  __int64 v243; // r9
  _BYTE *v244; // rcx
  __int64 v245; // rcx
  __int64 v246; // r8
  __int64 v247; // rax
  int v248; // r8d
  int v249; // ecx
  int v250; // edx
  unsigned __int8 *v251; // r9
  int *v252; // rdx
  __int64 v253; // rcx
  __int64 v254; // rcx
  int v255; // r8d
  int *v256; // rdx
  __int64 v257; // r10
  __int64 v258; // r9
  __int64 v259; // rax
  __int64 v260; // rax
  int v261; // eax
  int v262; // r15d
  __int64 v263; // rax
  int v264; // edx
  int v265; // r8d
  _QWORD *v266; // r9
  int v267; // edx
  int v268; // ecx
  int v269; // r8d
  int v270; // esi
  int v271; // eax
  int v272; // ecx
  _DWORD *v273; // r8
  __int64 v274; // r14
  int *v275; // rdx
  _DWORD *v276; // rcx
  __int64 v277; // r9
  int v278; // eax
  __int64 v279; // rcx
  int v280; // ecx
  int v281; // eax
  int *v282; // rcx
  int *v283; // rdx
  int v284; // eax
  int v285; // r9d
  __int64 v286; // r10
  _WORD *v287; // rcx
  __int64 v288; // r8
  char *v289; // rdx
  int v290; // eax
  char v291; // cl
  char v292; // al
  __int64 v293; // r11
  unsigned int v294; // r14d
  unsigned __int64 v295; // r9
  _WORD *v296; // rdx
  int v297; // eax
  int v298; // r10d
  __int64 v299; // rdx
  int v300; // r10d
  char v301; // cl
  char v302; // r11
  unsigned int v303; // ecx
  unsigned int v304; // eax
  int v305; // eax
  __int64 v306; // r8
  int v307; // edx
  int v308; // ecx
  int v309; // edx
  __int64 v310; // rcx
  int v311; // eax
  __int64 v312; // r8
  int v313; // edx
  int v314; // r9d
  __int64 v315; // r8
  __int64 v316; // rcx
  __int64 v317; // rdx
  _DWORD *v318; // rcx
  int v319; // eax
  __int64 v320; // rdx
  unsigned int v321; // eax
  __int64 v322; // rcx
  unsigned int v323; // ecx
  int v324; // eax
  unsigned int v326; // ecx
  int v327; // r9d
  _QWORD *v328; // r8
  int v329; // edx
  int v330; // ecx
  int v331; // eax
  int v332; // r9d
  _QWORD *v333; // r8
  int v334; // edx
  int v335; // ecx
  int v336; // eax
  int v337; // r9d
  _QWORD *v338; // r8
  int v339; // edx
  int v340; // ecx
  int v341; // eax
  int v342; // r9d
  _QWORD *v343; // r8
  int v344; // edx
  int v345; // ecx
  int v346; // eax
  int v347; // r9d
  _QWORD *v348; // r8
  int v349; // edx
  int v350; // ecx
  int v351; // eax
  int v352; // r9d
  _QWORD *v353; // r8
  int v354; // edx
  int v355; // ecx
  int v356; // eax
  int v357; // r9d
  _QWORD *v358; // r8
  int v359; // edx
  int v360; // ecx
  int v361; // eax
  int v362; // r9d
  _QWORD *v363; // r8
  int v364; // edx
  int v365; // ecx
  int v366; // eax
  int v367; // r9d
  _QWORD *v368; // r8
  int v369; // edx
  int v370; // ecx
  int v371; // eax
  int v372; // ecx
  int v373; // ecx
  int v374; // [rsp+40h] [rbp-98h]
  int v375; // [rsp+44h] [rbp-94h]
  __int64 v376; // [rsp+48h] [rbp-90h]
  int v377; // [rsp+50h] [rbp-88h]
  int j; // [rsp+54h] [rbp-84h]
  int v379; // [rsp+58h] [rbp-80h]
  int v380; // [rsp+5Ch] [rbp-7Ch]
  int v381; // [rsp+60h] [rbp-78h]
  int v382; // [rsp+64h] [rbp-74h]
  int v383; // [rsp+68h] [rbp-70h]
  int v384; // [rsp+6Ch] [rbp-6Ch]
  __int64 v385; // [rsp+70h] [rbp-68h]
  unsigned int v386; // [rsp+78h] [rbp-60h]
  int v387; // [rsp+7Ch] [rbp-5Ch]
  int v388; // [rsp+80h] [rbp-58h]
  int v389; // [rsp+84h] [rbp-54h]
  __int64 v390; // [rsp+88h] [rbp-50h]
  int v391; // [rsp+90h] [rbp-48h]
  int v392; // [rsp+94h] [rbp-44h]
  int v393; // [rsp+98h] [rbp-40h]
  _DWORD v394[3]; // [rsp+9Ch] [rbp-3Ch] BYREF

  v1 = *(_DWORD *)(a1 + 8);
  v2 = *(_QWORD **)a1;
  if ( v1 == 10 )
  {
    *(_QWORD *)(a1 + 64036) = 0;
    *(_QWORD *)(a1 + 64044) = 0;
    *(_QWORD *)(a1 + 64052) = 0;
    *(_QWORD *)(a1 + 64060) = 0;
    *(_QWORD *)(a1 + 64068) = 0;
    *(_QWORD *)(a1 + 64076) = 0;
    *(_QWORD *)(a1 + 64084) = 0;
    *(_QWORD *)(a1 + 64092) = 0;
    *(_QWORD *)(a1 + 64100) = 0;
    *(_QWORD *)(a1 + 64108) = 0;
    *(_DWORD *)(a1 + 64116) = 0;
    *(_QWORD *)(a1 + 64120) = 0;
    *(_QWORD *)(a1 + 64128) = 0;
    *(_QWORD *)(a1 + 64136) = 0;
  }
  v4 = *(_DWORD *)(a1 + 64080);
  v5 = *(_QWORD *)(a1 + 64120);
  v6 = *(_QWORD *)(a1 + 64128);
  v7 = *(_DWORD *)(a1 + 64064);
  v8 = *(_DWORD *)(a1 + 64084);
  v9 = *(_DWORD *)(a1 + 64108);
  v10 = *(_DWORD *)(a1 + 64068);
  v11 = *(_DWORD *)(a1 + 64100);
  ii = *(_DWORD *)(a1 + 64104);
  v374 = *(_DWORD *)(a1 + 64036);
  v377 = *(_DWORD *)(a1 + 64040);
  v394[0] = *(_DWORD *)(a1 + 64044);
  v380 = *(_DWORD *)(a1 + 64048);
  v381 = *(_DWORD *)(a1 + 64052);
  j = *(_DWORD *)(a1 + 64056);
  v389 = *(_DWORD *)(a1 + 64060);
  v386 = *(_DWORD *)(a1 + 64072);
  v387 = *(_DWORD *)(a1 + 64076);
  v384 = *(_DWORD *)(a1 + 64088);
  v379 = *(_DWORD *)(a1 + 64092);
  v393 = *(_DWORD *)(a1 + 64096);
  v375 = v4;
  v13 = *(_QWORD *)(a1 + 64136);
  v388 = *(_DWORD *)(a1 + 64112);
  v383 = *(_DWORD *)(a1 + 64116);
  v382 = v7;
  v392 = v8;
  v391 = v9;
  v390 = v5;
  v376 = v6;
  v385 = v13;
  switch ( v1 )
  {
    case 10:
      v14 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 8) = 10;
      if ( v14 >= 8 )
        goto LABEL_9;
      break;
    case 11:
      goto LABEL_11;
    case 12:
      goto LABEL_17;
    case 13:
      goto LABEL_23;
    case 14:
      goto LABEL_35;
    case 15:
      goto LABEL_43;
    case 16:
      goto LABEL_49;
    case 17:
      goto LABEL_55;
    case 18:
      goto LABEL_61;
    case 19:
      goto LABEL_67;
    case 20:
      v19 = 0;
      goto LABEL_77;
    case 21:
      goto LABEL_83;
    case 22:
      goto LABEL_89;
    case 23:
      goto LABEL_95;
    case 24:
      goto LABEL_101;
    case 25:
      v19 = 0;
      goto LABEL_108;
    case 26:
      goto LABEL_114;
    case 27:
      goto LABEL_120;
    case 28:
      v117 = v374;
      goto LABEL_129;
    case 29:
      jj = v374;
      v19 = 0;
      goto LABEL_140;
    case 30:
      v19 = 0;
      goto LABEL_162;
    case 31:
      goto LABEL_168;
    case 32:
      v148 = v374;
      v19 = 0;
      v147 = v381;
      v149 = v377;
      goto LABEL_176;
    case 33:
      goto LABEL_221;
    case 34:
      v169 = v379;
      goto LABEL_211;
    case 35:
      goto LABEL_199;
    case 36:
      v199 = v375;
      v201 = v6;
      goto LABEL_249;
    case 37:
      v199 = v375;
      v201 = v6;
      goto LABEL_257;
    case 38:
      v214 = *(_QWORD *)(a1 + 64136);
      goto LABEL_294;
    case 39:
      v214 = *(_QWORD *)(a1 + 64136);
      goto LABEL_304;
    case 40:
      goto LABEL_346;
    case 41:
      goto LABEL_269;
    case 42:
      goto LABEL_406;
    case 43:
      goto LABEL_412;
    case 44:
      goto LABEL_418;
    case 45:
      goto LABEL_424;
    case 46:
      goto LABEL_430;
    case 47:
      v19 = 0;
      goto LABEL_438;
    case 48:
      goto LABEL_444;
    case 49:
      goto LABEL_450;
    case 50:
      goto LABEL_456;
    default:
      sub_1E5DCF51780(0xFA1u);
  }
  do
  {
    v15 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v16 = *(_DWORD *)(a1 + 32) << 8;
    v17 = *(unsigned __int8 *)*v15;
    *(_DWORD *)(a1 + 36) = v14 + 8;
    *(_DWORD *)(a1 + 32) = v17 | v16;
    ++*v15;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    v14 = *(_DWORD *)(a1 + 36);
  }
  while ( v14 < 8 );
LABEL_9:
  v18 = *(_DWORD *)(a1 + 32) >> (v14 - 8);
  *(_DWORD *)(a1 + 36) = v14 - 8;
  if ( (_BYTE)v18 != 66 )
  {
LABEL_10:
    v19 = -5;
    goto LABEL_464;
  }
LABEL_11:
  v20 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 11; v20 < 8; v20 = *(_DWORD *)(a1 + 36) )
  {
    v21 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v22 = *(_DWORD *)(a1 + 32) << 8;
    v23 = *(unsigned __int8 *)*v21;
    *(_DWORD *)(a1 + 36) = v20 + 8;
    *(_DWORD *)(a1 + 32) = v23 | v22;
    ++*v21;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v24 = *(_DWORD *)(a1 + 32) >> (v20 - 8);
  *(_DWORD *)(a1 + 36) = v20 - 8;
  if ( (_BYTE)v24 != 90 )
    goto LABEL_10;
LABEL_17:
  v25 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 12; v25 < 8; v25 = *(_DWORD *)(a1 + 36) )
  {
    v26 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v27 = *(_DWORD *)(a1 + 32) << 8;
    v28 = *(unsigned __int8 *)*v26;
    *(_DWORD *)(a1 + 36) = v25 + 8;
    *(_DWORD *)(a1 + 32) = v28 | v27;
    ++*v26;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v29 = *(_DWORD *)(a1 + 32) >> (v25 - 8);
  *(_DWORD *)(a1 + 36) = v25 - 8;
  if ( (_BYTE)v29 != 104 )
    goto LABEL_10;
LABEL_23:
  v30 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 13; v30 < 8; v30 = *(_DWORD *)(a1 + 36) )
  {
    v31 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v32 = *(_DWORD *)(a1 + 32) << 8;
    v33 = *(unsigned __int8 *)*v31;
    *(_DWORD *)(a1 + 36) = v30 + 8;
    *(_DWORD *)(a1 + 32) = v33 | v32;
    ++*v31;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v34 = (unsigned __int8)(*(_DWORD *)(a1 + 32) >> (v30 - 8));
  *(_DWORD *)(a1 + 36) = v30 - 8;
  *(_DWORD *)(a1 + 40) = v34;
  if ( (unsigned int)(v34 - 49) > 8 )
    goto LABEL_10;
  v35 = v34 - 48;
  v36 = *(_BYTE *)(a1 + 44) == 0;
  *(_DWORD *)(a1 + 40) = v35;
  v37 = v2[9];
  v38 = (__int64 (__fastcall *)(__int64, _QWORD, __int64))v2[7];
  if ( v36 )
  {
    v42 = v38(v37, (unsigned int)(400000 * v35), 1);
    *(_QWORD *)(a1 + 3152) = v42;
    if ( !v42 )
    {
      v19 = -3;
      goto LABEL_464;
    }
  }
  else
  {
    v39 = v38(v37, (unsigned int)(200000 * v35), 1);
    v40 = 100000 * *(_DWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 3160) = v39;
    v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v2[7])(v2[9], (unsigned int)(v40 >> 1), 1);
    v36 = *(_QWORD *)(a1 + 3160) == 0;
    *(_QWORD *)(a1 + 3168) = v41;
    if ( v36 || !v41 )
    {
      v19 = -3;
      goto LABEL_464;
    }
  }
LABEL_35:
  v43 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 14; v43 < 8; v43 = *(_DWORD *)(a1 + 36) )
  {
    v44 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v45 = *(_DWORD *)(a1 + 32) << 8;
    v46 = *(unsigned __int8 *)*v44;
    *(_DWORD *)(a1 + 36) = v43 + 8;
    *(_DWORD *)(a1 + 32) = v46 | v45;
    ++*v44;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v47 = *(_DWORD *)(a1 + 32) >> (v43 - 8);
  *(_DWORD *)(a1 + 36) = v43 - 8;
  if ( (_BYTE)v47 == 23 )
  {
LABEL_406:
    v327 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 42; v327 < 8; v327 = *(_DWORD *)(a1 + 36) )
    {
      v328 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v329 = *(_DWORD *)(a1 + 32) << 8;
      v330 = *(unsigned __int8 *)*v328;
      *(_DWORD *)(a1 + 36) = v327 + 8;
      *(_DWORD *)(a1 + 32) = v330 | v329;
      ++*v328;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v331 = *(_DWORD *)(a1 + 32) >> (v327 - 8);
    *(_DWORD *)(a1 + 36) = v327 - 8;
    if ( (_BYTE)v331 != 114 )
      goto LABEL_42;
LABEL_412:
    v332 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 43; v332 < 8; v332 = *(_DWORD *)(a1 + 36) )
    {
      v333 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v334 = *(_DWORD *)(a1 + 32) << 8;
      v335 = *(unsigned __int8 *)*v333;
      *(_DWORD *)(a1 + 36) = v332 + 8;
      *(_DWORD *)(a1 + 32) = v335 | v334;
      ++*v333;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v336 = *(_DWORD *)(a1 + 32) >> (v332 - 8);
    *(_DWORD *)(a1 + 36) = v332 - 8;
    if ( (_BYTE)v336 != 69 )
      goto LABEL_42;
LABEL_418:
    v337 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 44; v337 < 8; v337 = *(_DWORD *)(a1 + 36) )
    {
      v338 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v339 = *(_DWORD *)(a1 + 32) << 8;
      v340 = *(unsigned __int8 *)*v338;
      *(_DWORD *)(a1 + 36) = v337 + 8;
      *(_DWORD *)(a1 + 32) = v340 | v339;
      ++*v338;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v341 = *(_DWORD *)(a1 + 32) >> (v337 - 8);
    *(_DWORD *)(a1 + 36) = v337 - 8;
    if ( (_BYTE)v341 != 56 )
      goto LABEL_42;
LABEL_424:
    v342 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 45; v342 < 8; v342 = *(_DWORD *)(a1 + 36) )
    {
      v343 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v344 = *(_DWORD *)(a1 + 32) << 8;
      v345 = *(unsigned __int8 *)*v343;
      *(_DWORD *)(a1 + 36) = v342 + 8;
      *(_DWORD *)(a1 + 32) = v345 | v344;
      ++*v343;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v346 = *(_DWORD *)(a1 + 32) >> (v342 - 8);
    *(_DWORD *)(a1 + 36) = v342 - 8;
    if ( (_BYTE)v346 != 80 )
      goto LABEL_42;
LABEL_430:
    v347 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 46; v347 < 8; v347 = *(_DWORD *)(a1 + 36) )
    {
      v348 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v349 = *(_DWORD *)(a1 + 32) << 8;
      v350 = *(unsigned __int8 *)*v348;
      *(_DWORD *)(a1 + 36) = v347 + 8;
      *(_DWORD *)(a1 + 32) = v350 | v349;
      ++*v348;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v351 = *(_DWORD *)(a1 + 32) >> (v347 - 8);
    *(_DWORD *)(a1 + 36) = v347 - 8;
    if ( (_BYTE)v351 != 0x90 )
      goto LABEL_42;
    v19 = 0;
    *(_DWORD *)(a1 + 3180) = 0;
LABEL_438:
    v352 = *(_DWORD *)(a1 + 36);
    *(_DWORD *)(a1 + 8) = 47;
    if ( v352 >= 8 )
    {
LABEL_443:
      v356 = *(_DWORD *)(a1 + 32) >> (v352 - 8);
      *(_DWORD *)(a1 + 36) = v352 - 8;
      *(_DWORD *)(a1 + 3180) = (*(_DWORD *)(a1 + 3180) << 8) | (unsigned __int8)v356;
LABEL_444:
      v357 = *(_DWORD *)(a1 + 36);
      for ( *(_DWORD *)(a1 + 8) = 48; v357 < 8; v357 = *(_DWORD *)(a1 + 36) )
      {
        v358 = *(_QWORD **)a1;
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
          goto LABEL_463;
        v359 = *(_DWORD *)(a1 + 32) << 8;
        v360 = *(unsigned __int8 *)*v358;
        *(_DWORD *)(a1 + 36) = v357 + 8;
        *(_DWORD *)(a1 + 32) = v360 | v359;
        ++*v358;
        --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
      }
      v361 = *(_DWORD *)(a1 + 32) >> (v357 - 8);
      *(_DWORD *)(a1 + 36) = v357 - 8;
      *(_DWORD *)(a1 + 3180) = (*(_DWORD *)(a1 + 3180) << 8) | (unsigned __int8)v361;
LABEL_450:
      v362 = *(_DWORD *)(a1 + 36);
      for ( *(_DWORD *)(a1 + 8) = 49; v362 < 8; v362 = *(_DWORD *)(a1 + 36) )
      {
        v363 = *(_QWORD **)a1;
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
          goto LABEL_463;
        v364 = *(_DWORD *)(a1 + 32) << 8;
        v365 = *(unsigned __int8 *)*v363;
        *(_DWORD *)(a1 + 36) = v362 + 8;
        *(_DWORD *)(a1 + 32) = v365 | v364;
        ++*v363;
        --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
      }
      v366 = *(_DWORD *)(a1 + 32) >> (v362 - 8);
      *(_DWORD *)(a1 + 36) = v362 - 8;
      *(_DWORD *)(a1 + 3180) = (*(_DWORD *)(a1 + 3180) << 8) | (unsigned __int8)v366;
LABEL_456:
      v367 = *(_DWORD *)(a1 + 36);
      for ( *(_DWORD *)(a1 + 8) = 50; v367 < 8; v367 = *(_DWORD *)(a1 + 36) )
      {
        v368 = *(_QWORD **)a1;
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
          goto LABEL_463;
        v369 = *(_DWORD *)(a1 + 32) << 8;
        v370 = *(unsigned __int8 *)*v368;
        *(_DWORD *)(a1 + 36) = v367 + 8;
        *(_DWORD *)(a1 + 32) = v370 | v369;
        ++*v368;
        --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
      }
      v371 = *(_DWORD *)(a1 + 32) >> (v367 - 8);
      v19 = 4;
      *(_DWORD *)(a1 + 36) = v367 - 8;
      v372 = (*(_DWORD *)(a1 + 3180) << 8) | (unsigned __int8)v371;
      *(_DWORD *)(a1 + 8) = 1;
      *(_DWORD *)(a1 + 3180) = v372;
    }
    else
    {
      while ( 1 )
      {
        v353 = *(_QWORD **)a1;
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
          break;
        v354 = *(_DWORD *)(a1 + 32) << 8;
        v355 = *(unsigned __int8 *)*v353;
        *(_DWORD *)(a1 + 36) = v352 + 8;
        *(_DWORD *)(a1 + 32) = v355 | v354;
        ++*v353;
        --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
        v352 = *(_DWORD *)(a1 + 36);
        if ( v352 >= 8 )
          goto LABEL_443;
      }
    }
LABEL_464:
    jj = v374;
    goto LABEL_465;
  }
  if ( (_BYTE)v47 != 49 )
  {
LABEL_42:
    v19 = -4;
    goto LABEL_464;
  }
LABEL_43:
  v48 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 15; v48 < 8; v48 = *(_DWORD *)(a1 + 36) )
  {
    v49 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v50 = *(_DWORD *)(a1 + 32) << 8;
    v51 = *(unsigned __int8 *)*v49;
    *(_DWORD *)(a1 + 36) = v48 + 8;
    *(_DWORD *)(a1 + 32) = v51 | v50;
    ++*v49;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v52 = *(_DWORD *)(a1 + 32) >> (v48 - 8);
  *(_DWORD *)(a1 + 36) = v48 - 8;
  if ( (_BYTE)v52 != 65 )
    goto LABEL_42;
LABEL_49:
  v53 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 16; v53 < 8; v53 = *(_DWORD *)(a1 + 36) )
  {
    v54 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v55 = *(_DWORD *)(a1 + 32) << 8;
    v56 = *(unsigned __int8 *)*v54;
    *(_DWORD *)(a1 + 36) = v53 + 8;
    *(_DWORD *)(a1 + 32) = v56 | v55;
    ++*v54;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v57 = *(_DWORD *)(a1 + 32) >> (v53 - 8);
  *(_DWORD *)(a1 + 36) = v53 - 8;
  if ( (_BYTE)v57 != 89 )
    goto LABEL_42;
LABEL_55:
  v58 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 17; v58 < 8; v58 = *(_DWORD *)(a1 + 36) )
  {
    v59 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v60 = *(_DWORD *)(a1 + 32) << 8;
    v61 = *(unsigned __int8 *)*v59;
    *(_DWORD *)(a1 + 36) = v58 + 8;
    *(_DWORD *)(a1 + 32) = v61 | v60;
    ++*v59;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v62 = *(_DWORD *)(a1 + 32) >> (v58 - 8);
  *(_DWORD *)(a1 + 36) = v58 - 8;
  if ( (_BYTE)v62 != 38 )
    goto LABEL_42;
LABEL_61:
  v63 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 18; v63 < 8; v63 = *(_DWORD *)(a1 + 36) )
  {
    v64 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v65 = *(_DWORD *)(a1 + 32) << 8;
    v66 = *(unsigned __int8 *)*v64;
    *(_DWORD *)(a1 + 36) = v63 + 8;
    *(_DWORD *)(a1 + 32) = v66 | v65;
    ++*v64;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v67 = *(_DWORD *)(a1 + 32) >> (v63 - 8);
  *(_DWORD *)(a1 + 36) = v63 - 8;
  if ( (_BYTE)v67 != 83 )
    goto LABEL_42;
LABEL_67:
  v68 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 19; v68 < 8; v68 = *(_DWORD *)(a1 + 36) )
  {
    v69 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v70 = *(_DWORD *)(a1 + 32) << 8;
    v71 = *(unsigned __int8 *)*v69;
    *(_DWORD *)(a1 + 36) = v68 + 8;
    *(_DWORD *)(a1 + 32) = v71 | v70;
    ++*v69;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v72 = *(_DWORD *)(a1 + 32) >> (v68 - 8);
  *(_DWORD *)(a1 + 36) = v68 - 8;
  if ( (_BYTE)v72 != 89 )
    goto LABEL_42;
  v73 = *(_DWORD *)(a1 + 48) + 1;
  v74 = *(_DWORD *)(a1 + 52) < 2;
  *(_DWORD *)(a1 + 48) = v73;
  if ( !v74 )
  {
    v75 = sub_1E5DD0CBFC0(2);
    sub_1E5DCDC43C0(v75, (int)"\n    [%d: huff+mtf ", v73);
  }
  v19 = 0;
  *(_DWORD *)(a1 + 3176) = 0;
LABEL_77:
  v76 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 20; v76 < 8; v76 = *(_DWORD *)(a1 + 36) )
  {
    v77 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_464;
    v78 = *(_DWORD *)(a1 + 32) << 8;
    v79 = *(unsigned __int8 *)*v77;
    *(_DWORD *)(a1 + 36) = v76 + 8;
    *(_DWORD *)(a1 + 32) = v79 | v78;
    ++*v77;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v80 = *(_DWORD *)(a1 + 32) >> (v76 - 8);
  *(_DWORD *)(a1 + 36) = v76 - 8;
  *(_DWORD *)(a1 + 3176) = (*(_DWORD *)(a1 + 3176) << 8) | (unsigned __int8)v80;
LABEL_83:
  v81 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 21; v81 < 8; v81 = *(_DWORD *)(a1 + 36) )
  {
    v82 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v83 = *(_DWORD *)(a1 + 32) << 8;
    v84 = *(unsigned __int8 *)*v82;
    *(_DWORD *)(a1 + 36) = v81 + 8;
    *(_DWORD *)(a1 + 32) = v84 | v83;
    ++*v82;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v85 = *(_DWORD *)(a1 + 32) >> (v81 - 8);
  *(_DWORD *)(a1 + 36) = v81 - 8;
  *(_DWORD *)(a1 + 3176) = (*(_DWORD *)(a1 + 3176) << 8) | (unsigned __int8)v85;
LABEL_89:
  v86 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 22; v86 < 8; v86 = *(_DWORD *)(a1 + 36) )
  {
    v87 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v88 = *(_DWORD *)(a1 + 32) << 8;
    v89 = *(unsigned __int8 *)*v87;
    *(_DWORD *)(a1 + 36) = v86 + 8;
    *(_DWORD *)(a1 + 32) = v89 | v88;
    ++*v87;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v90 = *(_DWORD *)(a1 + 32) >> (v86 - 8);
  *(_DWORD *)(a1 + 36) = v86 - 8;
  *(_DWORD *)(a1 + 3176) = (*(_DWORD *)(a1 + 3176) << 8) | (unsigned __int8)v90;
LABEL_95:
  v91 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 23; v91 < 8; v91 = *(_DWORD *)(a1 + 36) )
  {
    v92 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v93 = *(_DWORD *)(a1 + 32) << 8;
    v94 = *(unsigned __int8 *)*v92;
    *(_DWORD *)(a1 + 36) = v91 + 8;
    *(_DWORD *)(a1 + 32) = v94 | v93;
    ++*v92;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v95 = *(_DWORD *)(a1 + 32) >> (v91 - 8);
  *(_DWORD *)(a1 + 36) = v91 - 8;
  *(_DWORD *)(a1 + 3176) = (*(_DWORD *)(a1 + 3176) << 8) | (unsigned __int8)v95;
LABEL_101:
  v96 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 24; v96 < 1; v96 = *(_DWORD *)(a1 + 36) )
  {
    v97 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v98 = *(_DWORD *)(a1 + 32) << 8;
    v99 = *(unsigned __int8 *)*v97;
    *(_DWORD *)(a1 + 36) = v96 + 8;
    *(_DWORD *)(a1 + 32) = v99 | v98;
    ++*v97;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v100 = (*(_DWORD *)(a1 + 32) >> (v96 - 1)) & 1;
  *(_DWORD *)(a1 + 36) = v96 - 1;
  v19 = 0;
  *(_BYTE *)(a1 + 20) = v100;
  *(_DWORD *)(a1 + 56) = 0;
LABEL_108:
  v101 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 25; v101 < 8; v101 = *(_DWORD *)(a1 + 36) )
  {
    v102 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_464;
    v103 = *(_DWORD *)(a1 + 32) << 8;
    v104 = *(unsigned __int8 *)*v102;
    *(_DWORD *)(a1 + 36) = v101 + 8;
    *(_DWORD *)(a1 + 32) = v104 | v103;
    ++*v102;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v105 = *(_DWORD *)(a1 + 32) >> (v101 - 8);
  *(_DWORD *)(a1 + 36) = v101 - 8;
  *(_DWORD *)(a1 + 56) = (*(_DWORD *)(a1 + 56) << 8) | (unsigned __int8)v105;
LABEL_114:
  v106 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 26; v106 < 8; v106 = *(_DWORD *)(a1 + 36) )
  {
    v107 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v108 = *(_DWORD *)(a1 + 32) << 8;
    v109 = *(unsigned __int8 *)*v107;
    *(_DWORD *)(a1 + 36) = v106 + 8;
    *(_DWORD *)(a1 + 32) = v109 | v108;
    ++*v107;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v110 = *(_DWORD *)(a1 + 32) >> (v106 - 8);
  *(_DWORD *)(a1 + 36) = v106 - 8;
  *(_DWORD *)(a1 + 56) = (*(_DWORD *)(a1 + 56) << 8) | (unsigned __int8)v110;
LABEL_120:
  v111 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 27; v111 < 8; v111 = *(_DWORD *)(a1 + 36) )
  {
    v112 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v113 = *(_DWORD *)(a1 + 32) << 8;
    v114 = *(unsigned __int8 *)*v112;
    *(_DWORD *)(a1 + 36) = v111 + 8;
    *(_DWORD *)(a1 + 32) = v114 | v113;
    ++*v112;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v115 = *(_DWORD *)(a1 + 32) >> (v111 - 8);
  *(_DWORD *)(a1 + 36) = v111 - 8;
  v116 = (*(_DWORD *)(a1 + 56) << 8) | (unsigned __int8)v115;
  *(_DWORD *)(a1 + 56) = v116;
  if ( v116 < 0 || v116 > 100000 * *(_DWORD *)(a1 + 40) + 10 )
    goto LABEL_42;
  v117 = 0;
  v374 = 0;
  while ( v117 < 16 )
  {
LABEL_129:
    v118 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 28; v118 < 1; v118 = *(_DWORD *)(a1 + 36) )
    {
      v119 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v120 = *(_DWORD *)(a1 + 32) << 8;
      v121 = *(unsigned __int8 *)*v119;
      *(_DWORD *)(a1 + 36) = v118 + 8;
      *(_DWORD *)(a1 + 32) = v121 | v120;
      ++*v119;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v122 = v117;
    v123 = (*(_DWORD *)(a1 + 32) >> (v118 - 1)) & 1;
    ++v117;
    *(_DWORD *)(a1 + 36) = v118 - 1;
    v374 = v117;
    *(_BYTE *)(v122 + a1 + 3452) = v123;
  }
  v124 = (_OWORD *)(a1 + 3196);
  v125 = 2;
  do
  {
    *v124 = 0;
    v124[1] = 0;
    v124[2] = 0;
    v124[3] = 0;
    v124[4] = 0;
    v124[5] = 0;
    v124[6] = 0;
    v124 += 8;
    *(v124 - 1) = 0;
    --v125;
  }
  while ( v125 );
  jj = 0;
  v374 = 0;
  while ( jj < 16 )
  {
    if ( *(_BYTE *)(jj + a1 + 3452) )
    {
      v19 = 0;
      v377 = 0;
LABEL_140:
      while ( 1 )
      {
        v127 = *(_DWORD *)(a1 + 36);
        v128 = jj;
        *(_DWORD *)(a1 + 8) = 29;
        if ( v127 < 1 )
          break;
LABEL_146:
        v132 = *(_DWORD *)(a1 + 32) >> (v127 - 1);
        *(_DWORD *)(a1 + 36) = v127 - 1;
        if ( (v132 & 1) != 0 )
          *(_BYTE *)(16 * jj + v377 + a1 + 3196) = 1;
        jj = v128;
        v133 = v377 + 1;
        v374 = v128;
        v377 = v133;
        if ( v133 >= 16 )
        {
          v377 = v133;
          goto LABEL_150;
        }
      }
      while ( 1 )
      {
        v129 = *(_QWORD **)a1;
        if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
          goto LABEL_464;
        v130 = *(_DWORD *)(a1 + 32) << 8;
        v131 = *(unsigned __int8 *)*v129;
        *(_DWORD *)(a1 + 36) = v127 + 8;
        *(_DWORD *)(a1 + 32) = v131 | v130;
        ++*v129;
        --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
        if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
          ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
        v127 = *(_DWORD *)(a1 + 36);
        if ( v127 >= 1 )
        {
          jj = v374;
          goto LABEL_146;
        }
      }
    }
LABEL_150:
    v374 = ++jj;
  }
  v19 = 0;
  v134 = (_BYTE *)(a1 + 3196);
  *(_DWORD *)(a1 + 3192) = 0;
  for ( i = 0; i < 256; ++i )
  {
    if ( *v134 )
      *(_BYTE *)((int)(*(_DWORD *)(a1 + 3192))++ + a1 + 3468) = i;
    ++v134;
  }
  v136 = *(_DWORD *)(a1 + 3192);
  if ( !v136 )
    goto LABEL_159;
  v380 = v136 + 2;
LABEL_162:
  v137 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 30; v137 < 3; v137 = *(_DWORD *)(a1 + 36) )
  {
    v138 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_464;
    v139 = *(_DWORD *)(a1 + 32) << 8;
    v140 = *(unsigned __int8 *)*v138;
    *(_DWORD *)(a1 + 36) = v137 + 8;
    *(_DWORD *)(a1 + 32) = v140 | v139;
    ++*v138;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v141 = (*(_DWORD *)(a1 + 32) >> (v137 - 3)) & 7;
  *(_DWORD *)(a1 + 36) = v137 - 3;
  v381 = v141;
  if ( (unsigned int)(v141 - 2) > 4 )
    goto LABEL_42;
LABEL_168:
  v142 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 31; v142 < 15; v142 = *(_DWORD *)(a1 + 36) )
  {
    v143 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_463;
    v144 = *(_DWORD *)(a1 + 32) << 8;
    v145 = *(unsigned __int8 *)*v143;
    *(_DWORD *)(a1 + 36) = v142 + 8;
    *(_DWORD *)(a1 + 32) = v145 | v144;
    ++*v143;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v146 = (*(_DWORD *)(a1 + 32) >> (v142 - 15)) & 0x7FFF;
  *(_DWORD *)(a1 + 36) = v142 - 15;
  j = v146;
  if ( !v146 )
    goto LABEL_42;
  v147 = v381;
  v19 = 0;
  v148 = 0;
  v374 = 0;
LABEL_185:
  if ( v148 < v146 )
  {
    v149 = 0;
    v377 = 0;
LABEL_176:
    while ( 1 )
    {
      v150 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 8) = 32;
      if ( v150 < 1 )
        break;
LABEL_181:
      v154 = *(_DWORD *)(a1 + 32) >> (v150 - 1);
      *(_DWORD *)(a1 + 36) = v150 - 1;
      if ( (v154 & 1) == 0 )
      {
        if ( v148 < 18002 )
          *(_BYTE *)(v148 + a1 + 25886) = v149;
        v146 = j;
        v374 = ++v148;
        goto LABEL_185;
      }
      v377 = ++v149;
      if ( v149 >= v147 )
      {
        v19 = -4;
        goto LABEL_464;
      }
    }
    while ( 1 )
    {
      v151 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_464;
      v152 = *(_DWORD *)(a1 + 32) << 8;
      v153 = *(unsigned __int8 *)*v151;
      *(_DWORD *)(a1 + 36) = v150 + 8;
      *(_DWORD *)(a1 + 32) = v153 | v152;
      ++*v151;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
      v150 = *(_DWORD *)(a1 + 36);
      if ( v150 >= 1 )
        goto LABEL_181;
    }
  }
  v155 = v381;
  if ( v146 > 18002 )
    v146 = 18002;
  v156 = 0;
  for ( j = v146; v156 < v381; ++v156 )
    *((_BYTE *)v394 + v156) = v156;
  v374 = 0;
  if ( v146 > 0 )
  {
    v157 = (_BYTE *)(a1 + 7884);
    v158 = (unsigned int)v146;
    v374 = v146;
    do
    {
      v159 = (unsigned __int8)v157[18002];
      v160 = (char *)v394 + v159;
      for ( k = *((_BYTE *)v394 + v159); (_BYTE)v159; LOBYTE(v159) = v159 - 1 )
      {
        *v160 = *(v160 - 1);
        --v160;
      }
      *v157++ = k;
      LOBYTE(v394[0]) = k;
      --v158;
    }
    while ( v158 );
  }
  v162 = v380;
  for ( m = 0; ; m = v175 + 1 )
  {
    v394[0] = m;
    if ( m >= v155 )
      break;
LABEL_221:
    v176 = *(_DWORD *)(a1 + 36);
    for ( *(_DWORD *)(a1 + 8) = 33; v176 < 5; v176 = *(_DWORD *)(a1 + 36) )
    {
      v177 = *(_QWORD **)a1;
      if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
        goto LABEL_463;
      v178 = *(_DWORD *)(a1 + 32) << 8;
      v179 = *(unsigned __int8 *)*v177;
      *(_DWORD *)(a1 + 36) = v176 + 8;
      *(_DWORD *)(a1 + 32) = v179 | v178;
      ++*v177;
      --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
      if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
        ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    }
    v180 = v176 - 5;
    v175 = v394[0];
    v169 = (*(_DWORD *)(a1 + 32) >> v180) & 0x1F;
    *(_DWORD *)(a1 + 36) = v180;
    v19 = 0;
    v379 = v169;
    jj = 0;
    v374 = 0;
LABEL_218:
    v162 = v380;
    if ( jj < v380 )
    {
      while ( (unsigned int)(v169 - 1) <= 0x13 )
      {
LABEL_211:
        v170 = *(_DWORD *)(a1 + 36);
        for ( *(_DWORD *)(a1 + 8) = 34; v170 < 1; v170 = *(_DWORD *)(a1 + 36) )
        {
          v171 = *(_QWORD **)a1;
          if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
            goto LABEL_463;
          v172 = *(_DWORD *)(a1 + 32) << 8;
          v173 = *(unsigned __int8 *)*v171;
          *(_DWORD *)(a1 + 36) = v170 + 8;
          *(_DWORD *)(a1 + 32) = v173 | v172;
          ++*v171;
          --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
          if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
            ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
        }
        v174 = *(_DWORD *)(a1 + 32) >> (v170 - 1);
        *(_DWORD *)(a1 + 36) = v170 - 1;
        if ( (v174 & 1) == 0 )
        {
          v175 = v394[0];
          *(_BYTE *)(v374 + a1 + 258LL * v394[0] + 43888) = v169;
          jj = ++v374;
          v19 = 0;
          goto LABEL_218;
        }
LABEL_199:
        v164 = *(_DWORD *)(a1 + 36);
        for ( *(_DWORD *)(a1 + 8) = 35; v164 < 1; v164 = *(_DWORD *)(a1 + 36) )
        {
          v165 = *(_QWORD **)a1;
          if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
            goto LABEL_463;
          v166 = *(_DWORD *)(a1 + 32) << 8;
          v167 = *(unsigned __int8 *)*v165;
          *(_DWORD *)(a1 + 36) = v164 + 8;
          *(_DWORD *)(a1 + 32) = v167 | v166;
          ++*v165;
          --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
          if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
            ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
        }
        jj = v374;
        v168 = *(_DWORD *)(a1 + 32) >> (v164 - 1);
        *(_DWORD *)(a1 + 36) = v164 - 1;
        if ( (v168 & 1) != 0 )
          v169 = v379 - 1;
        else
          v169 = v379 + 1;
        v379 = v169;
      }
LABEL_159:
      v19 = -4;
LABEL_465:
      v199 = v375;
LABEL_466:
      v201 = v376;
      goto LABEL_467;
    }
    v155 = v381;
  }
  v394[0] = 0;
  v181 = v155;
  if ( v155 > 0 )
  {
    v182 = (int *)(a1 + 64012);
    v183 = 0;
    v184 = (unsigned __int8 *)(a1 + 43888);
    while ( 1 )
    {
      v185 = 32;
      if ( v162 > 0 )
      {
        v186 = v184;
        v187 = (unsigned int)v162;
        do
        {
          v188 = v185;
          v185 = *v186++;
          v189 = v185;
          if ( v185 <= v19 )
            v189 = v19;
          v19 = v189;
          if ( v185 >= v188 )
            v185 = v188;
          --v187;
        }
        while ( v187 );
      }
      sub_1E5DCF5BC50(
        1032 * v183 + a1 + 45436,
        1032 * v183 + a1 + 51628,
        1032 * v183 + a1 + 57820,
        a1 + 258 * v183 + 43888,
        v185,
        v19,
        v380);
      *v182 = v185;
      ++v183;
      ++v182;
      v184 += 258;
      v19 = 0;
      if ( !--v181 )
        break;
      v162 = v380;
    }
    v8 = v392;
    v394[0] = v183;
    v9 = v391;
  }
  v10 = 0;
  v389 = *(_DWORD *)(a1 + 3192) + 1;
  v190 = 8;
  v387 = 100000 * *(_DWORD *)(a1 + 40);
  v191 = (_OWORD *)(a1 + 68);
  do
  {
    *v191 = 0;
    v191[1] = 0;
    v191[2] = 0;
    v191[3] = 0;
    v191[4] = 0;
    v191[5] = 0;
    v191[6] = 0;
    v191 += 8;
    *(v191 - 1) = 0;
    --v190;
  }
  while ( v190 );
  v192 = 15;
  v374 = 256;
  v193 = (_BYTE *)(a1 + 7819);
  v194 = 4096;
  v195 = (int *)(a1 + 7880);
  do
  {
    v194 -= 16;
    v196 = v193;
    v193 -= 16;
    for ( n = 15; n >= 0; --n )
    {
      v198 = n + 16 * v192;
      *v196-- = v198;
    }
    *v195-- = v194;
    --v192;
  }
  while ( v192 >= 0 );
  v7 = 0;
  v199 = 0;
  v375 = 0;
  v382 = 0;
  if ( j <= 0 )
  {
    jj = 256;
    v19 = -4;
    goto LABEL_466;
  }
  v200 = *(unsigned __int8 *)(a1 + 7884);
  v388 = *(unsigned __int8 *)(a1 + 7884);
  v5 = 1032 * v200 + a1 + 45436;
  v383 = *(_DWORD *)(a1 + 4 * v200 + 64012);
  v390 = v5;
  v201 = 1032 * v200 + a1 + 51628;
  v385 = 1032 * v200 + a1 + 57820;
  v376 = v201;
  v10 = 49;
  v11 = v383;
LABEL_249:
  v202 = *(_DWORD *)(a1 + 36);
  for ( *(_DWORD *)(a1 + 8) = 36; v202 < v11; v202 = *(_DWORD *)(a1 + 36) )
  {
    v203 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      goto LABEL_255;
    v204 = *(_DWORD *)(a1 + 32) << 8;
    v205 = *(unsigned __int8 *)*v203;
    *(_DWORD *)(a1 + 36) = v202 + 8;
    *(_DWORD *)(a1 + 32) = v205 | v204;
    ++*v203;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
  }
  v206 = *(_DWORD *)(a1 + 32);
  v207 = v202 - v11;
  *(_DWORD *)(a1 + 36) = v207;
  for ( ii = ((1 << v11) - 1) & (v206 >> v207); ; ii = v9 | (2 * ii) )
  {
    if ( v11 > 20 )
      goto LABEL_268;
    v212 = 4LL * v11;
    if ( ii <= *(_DWORD *)(v212 + v5) )
    {
      v213 = ii - *(_DWORD *)(v212 + v201);
      if ( v213 > 0x101 )
      {
LABEL_268:
        jj = v374;
        v19 = -4;
        goto LABEL_467;
      }
      v214 = v385;
      v215 = *(_DWORD *)(v385 + 4LL * (int)v213);
LABEL_280:
      v222 = v375;
      v386 = v215;
LABEL_281:
      if ( v215 == v389 )
      {
        v271 = *(_DWORD *)(a1 + 56);
        if ( v271 >= 0 && v271 < v222 )
        {
          v19 = 0;
          for ( jj = 0; jj <= 255; ++jj )
          {
            v272 = *(_DWORD *)(a1 + 4LL * jj + 68);
            if ( v272 < 0 || v272 > v222 )
              goto LABEL_159;
          }
          v273 = (_DWORD *)(a1 + 1100);
          *(_DWORD *)(a1 + 1096) = 0;
          v274 = 64;
          v275 = (int *)(a1 + 68);
          v276 = (_DWORD *)(a1 + 1100);
          v277 = 64;
          do
          {
            v278 = *v275;
            v275 += 4;
            *v276 = v278;
            v276 += 4;
            *(v276 - 3) = *(v275 - 3);
            *(v276 - 2) = *(v275 - 2);
            *(v276 - 1) = *(v275 - 1);
            --v277;
          }
          while ( v277 );
          v279 = 256;
          do
          {
            *v273 += *(v273 - 1);
            ++v273;
            --v279;
          }
          while ( v279 );
          for ( jj = 0; jj <= 256; ++jj )
          {
            v280 = *(_DWORD *)(a1 + 4LL * jj + 1096);
            if ( v280 < 0 || v280 > v222 )
              goto LABEL_159;
          }
          for ( jj = 1; jj <= 256; ++jj )
          {
            if ( *(_DWORD *)(a1 + 4LL * jj + 1092) > *(_DWORD *)(a1 + 4LL * jj + 1096) )
              goto LABEL_159;
          }
          v74 = *(_DWORD *)(a1 + 52) < 2;
          *(_DWORD *)(a1 + 16) = 0;
          *(_BYTE *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 3184) = -1;
          *(_DWORD *)(a1 + 8) = 2;
          if ( !v74 )
          {
            v281 = sub_1E5DD0CBFC0(2);
            sub_1E5DCDC43C0(v281, (int)"rt+rld");
            v19 = 0;
          }
          if ( *(_BYTE *)(a1 + 44) )
          {
            v282 = (int *)(a1 + 2124);
            v283 = (int *)(a1 + 1096);
            do
            {
              v284 = *v283;
              v283 += 4;
              *v282 = v284;
              v282 += 4;
              *(v282 - 3) = *(v283 - 3);
              *(v282 - 2) = *(v283 - 2);
              *(v282 - 1) = *(v283 - 1);
              --v274;
            }
            while ( v274 );
            v285 = 0;
            *v282 = *v283;
            if ( v222 > 0 )
            {
              v286 = 0;
              do
              {
                v287 = (_WORD *)(*(_QWORD *)(a1 + 3160) + 2 * v286);
                v288 = a1 + 4LL * *(unsigned __int8 *)v287;
                *v287 = *(_WORD *)(v288 + 2124);
                v289 = (char *)(*(_QWORD *)(a1 + 3168) + (v286 >> 1));
                v290 = *(_DWORD *)(v288 + 2124);
                v291 = *v289;
                if ( (v285 & 1) != 0 )
                  v292 = ((v290 >> 12) ^ v291) & 0xF ^ (v290 >> 12);
                else
                  v292 = v291 & 0xF0 | BYTE2(v290);
                *v289 = v292;
                ++v285;
                ++*(_DWORD *)(v288 + 2124);
                ++v286;
              }
              while ( v285 < v222 );
            }
            v293 = *(int *)(a1 + 56);
            v294 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 3160) + 2 * v293)
                 | (((*(unsigned __int8 *)((v293 >> 1) + *(_QWORD *)(a1 + 3168)) >> (4 * (*(_DWORD *)(a1 + 56) & 1)))
                   & 0xF) << 16);
            do
            {
              v295 = (unsigned __int64)v294 >> 1;
              v296 = (_WORD *)(*(_QWORD *)(a1 + 3160) + 2LL * v294);
              v297 = (unsigned __int16)*v296;
              v298 = (*(unsigned __int8 *)(v295 + *(_QWORD *)(a1 + 3168)) >> (4 * (v294 & 1))) & 0xF;
              *v296 = v293;
              v299 = *(_QWORD *)(a1 + 3168);
              v300 = v297 | (v298 << 16);
              v301 = *(_BYTE *)(v299 + v295);
              if ( (v294 & 1) != 0 )
                v302 = (v301 ^ ((int)v293 >> 12)) & 0xF ^ ((int)v293 >> 12);
              else
                v302 = v301 & 0xF0 | BYTE2(v293);
              *(_BYTE *)(v299 + v295) = v302;
              LODWORD(v293) = v294;
              v303 = *(_DWORD *)(a1 + 56);
              v294 = v300;
            }
            while ( (_DWORD)v293 != v303 );
            v304 = 100000 * *(_DWORD *)(a1 + 40);
            v374 = v293;
            v377 = v300;
            *(_DWORD *)(a1 + 60) = v303;
            *(_DWORD *)(a1 + 1092) = 0;
            if ( *(_BYTE *)(a1 + 20) )
            {
              *(_QWORD *)(a1 + 24) = 0;
              if ( v303 < v304 )
              {
                v305 = sub_1E5DCF517F0(v303, a1 + 1096);
                v306 = *(unsigned int *)(a1 + 60);
                *(_DWORD *)(a1 + 64) = v305;
                v19 = 0;
                v307 = (*(unsigned __int8 *)(((unsigned __int64)(unsigned int)v306 >> 1) + *(_QWORD *)(a1 + 3168)) >> (4 * (v306 & 1)))
                     & 0xF;
                v308 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 3160) + 2 * v306);
                ++*(_DWORD *)(a1 + 1092);
                *(_DWORD *)(a1 + 60) = v308 | (v307 << 16);
                v309 = *(_DWORD *)(a1 + 24);
                if ( !v309 )
                {
                  v310 = *(int *)(a1 + 28);
                  v309 = dword_1E5DD2F6080[v310];
                  *(_DWORD *)(a1 + 28) = v310 + 1;
                  if ( (_DWORD)v310 == 511 )
                    *(_DWORD *)(a1 + 28) = 0;
                }
                *(_DWORD *)(a1 + 24) = v309 - 1;
                *(_DWORD *)(a1 + 64) = v305 ^ (v309 == 2);
                goto LABEL_464;
              }
            }
            else if ( v303 < v304 )
            {
              v311 = sub_1E5DCF517F0(v303, a1 + 1096);
              v312 = *(unsigned int *)(a1 + 60);
              *(_DWORD *)(a1 + 64) = v311;
              v313 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 3160) + 2 * v312)
                   | (((*(unsigned __int8 *)(((unsigned __int64)(unsigned int)v312 >> 1) + *(_QWORD *)(a1 + 3168)) >> (4 * (v312 & 1)))
                     & 0xF) << 16);
              ++*(_DWORD *)(a1 + 1092);
              *(_DWORD *)(a1 + 60) = v313;
              goto LABEL_463;
            }
          }
          else
          {
            v374 = 0;
            v314 = 0;
            if ( v222 > 0 )
            {
              v315 = 0;
              do
              {
                v316 = *(_QWORD *)(a1 + 3152);
                v315 += 4;
                v317 = a1 + 4LL * *(unsigned __int8 *)(v315 + v316 - 4);
                v318 = (_DWORD *)(v316 + 4LL * *(int *)(v317 + 1096));
                v319 = v314++ << 8;
                *v318 |= v319;
                ++*(_DWORD *)(v317 + 1096);
              }
              while ( v314 < v222 );
              v374 = v314;
            }
            v320 = *(_QWORD *)(a1 + 3152);
            v321 = 100000 * *(_DWORD *)(a1 + 40);
            v322 = *(_DWORD *)(v320 + 4LL * *(int *)(a1 + 56)) >> 8;
            v36 = *(_BYTE *)(a1 + 20) == 0;
            *(_DWORD *)(a1 + 60) = v322;
            *(_DWORD *)(a1 + 1092) = 0;
            if ( v36 )
            {
              if ( (unsigned int)v322 < v321 )
              {
                v326 = *(_DWORD *)(v320 + 4 * v322);
                *(_DWORD *)(a1 + 60) = v326 >> 8;
                *(_DWORD *)(a1 + 64) = (unsigned __int8)v326;
                *(_DWORD *)(a1 + 1092) = 1;
                goto LABEL_464;
              }
            }
            else
            {
              *(_QWORD *)(a1 + 24) = 0;
              if ( (unsigned int)v322 < v321 )
              {
                v323 = *(_DWORD *)(v320 + 4 * v322);
                *(_DWORD *)(a1 + 60) = v323 >> 8;
                *(_DWORD *)(a1 + 64) = (unsigned __int8)v323;
                *(_DWORD *)(a1 + 1092) = 1;
                v324 = dword_1E5DD2F6080[0] - 1;
                *(_DWORD *)(a1 + 28) = 1;
                *(_DWORD *)(a1 + 24) = v324;
                *(_DWORD *)(a1 + 64) = (unsigned __int8)v323 ^ (v324 == 1);
                goto LABEL_464;
              }
            }
          }
          return 1;
        }
        goto LABEL_42;
      }
      if ( v215 > 1 )
      {
        if ( v222 >= v387 )
          goto LABEL_42;
        v239 = v215 - 1;
        if ( v215 - 1 >= 0x10 )
        {
          v247 = v239 >> 4;
          v248 = v239 >> 4;
          v249 = *(_DWORD *)(a1 + 4 * v247 + 7820);
          v250 = v249 + (v239 & 0xF);
          v251 = (unsigned __int8 *)(a1 + v250 + 3724LL);
          for ( kk = *v251; v250 > v249; v249 = *(_DWORD *)(a1 + 4LL * (unsigned int)v247 + 7820) )
          {
            --v250;
            *v251 = *(v251 - 1);
            --v251;
          }
          *(_DWORD *)(a1 + 4LL * (unsigned int)v247 + 7820) = v249 + 1;
          if ( (_DWORD)v247 )
          {
            v252 = (int *)(a1 + 7820 + 4LL * (unsigned int)v247);
            do
            {
              v253 = *v252--;
              --v248;
              v252[1] = v253 - 1;
              *(_BYTE *)(v253 + a1 + 3723) = *(_BYTE *)(*v252 + a1 + 3739);
            }
            while ( v248 > 0 );
          }
          v254 = *(int *)(a1 + 7820);
          *(_DWORD *)(a1 + 7820) = v254 - 1;
          *(_BYTE *)(v254 + a1 + 3723) = kk;
          if ( !*(_DWORD *)(a1 + 7820) )
          {
            v255 = 4095;
            v256 = (int *)(a1 + 7880);
            v257 = 4095;
            v258 = 15;
            do
            {
              --v258;
              v259 = *v256;
              v255 -= 16;
              --v256;
              v257 -= 16;
              *(_BYTE *)(a1 + v257 + 3740) = *(_BYTE *)(v259 + a1 + 3739);
              *(_BYTE *)(a1 + v257 + 3739) = *(_BYTE *)(v256[1] + a1 + 3738);
              *(_BYTE *)(a1 + v257 + 3738) = *(_BYTE *)(v256[1] + a1 + 3737);
              *(_BYTE *)(a1 + v257 + 3737) = *(_BYTE *)(v256[1] + a1 + 3736);
              *(_BYTE *)(a1 + v257 + 3736) = *(_BYTE *)(v256[1] + a1 + 3735);
              *(_BYTE *)(a1 + v257 + 3735) = *(_BYTE *)(v256[1] + a1 + 3734);
              *(_BYTE *)(a1 + v257 + 3734) = *(_BYTE *)(v256[1] + a1 + 3733);
              *(_BYTE *)(a1 + v257 + 3733) = *(_BYTE *)(v256[1] + a1 + 3732);
              *(_BYTE *)(a1 + v257 + 3732) = *(_BYTE *)(v256[1] + a1 + 3731);
              *(_BYTE *)(a1 + v257 + 3731) = *(_BYTE *)(v256[1] + a1 + 3730);
              *(_BYTE *)(a1 + v257 + 3730) = *(_BYTE *)(v256[1] + a1 + 3729);
              *(_BYTE *)(a1 + v257 + 3729) = *(_BYTE *)(v256[1] + a1 + 3728);
              *(_BYTE *)(a1 + v257 + 3728) = *(_BYTE *)(v256[1] + a1 + 3727);
              *(_BYTE *)(a1 + v257 + 3727) = *(_BYTE *)(v256[1] + a1 + 3726);
              *(_BYTE *)(a1 + v257 + 3726) = *(_BYTE *)(v256[1] + a1 + 3725);
              *(_BYTE *)(a1 + v257 + 3725) = *(_BYTE *)(v256[1] + a1 + 3724);
              v256[1] = v255 + 1;
            }
            while ( v258 >= 0 );
          }
        }
        else
        {
          v240 = *(int *)(a1 + 7820);
          v241 = (unsigned int)v240 + v239;
          kk = *(_BYTE *)(v241 + a1 + 3724);
          if ( v239 > 3 )
          {
            v243 = ((v239 - 4) >> 2) + 1;
            do
            {
              v239 -= 4;
              v244 = (_BYTE *)(a1 + (int)v241);
              LODWORD(v241) = v241 - 4;
              v244[3724] = v244[3723];
              v244[3723] = v244[3722];
              v244[3722] = v244[3721];
              v244[3721] = v244[3720];
              --v243;
            }
            while ( v243 );
          }
          if ( v239 )
          {
            v245 = (unsigned int)v240 + v239;
            v246 = v239;
            do
            {
              *(_BYTE *)(v245 + a1 + 3724) = *(_BYTE *)((unsigned int)(v245 - 1) + a1 + 3724);
              v245 = (unsigned int)(v245 - 1);
              --v246;
            }
            while ( v246 );
          }
          *(_BYTE *)(a1 + v240 + 3724) = kk;
        }
        v260 = *(unsigned __int8 *)(kk + a1 + 3468);
        ++*(_DWORD *)(a1 + 4 * v260 + 68);
        v261 = *(unsigned __int8 *)(kk + a1 + 3468);
        if ( *(_BYTE *)(a1 + 44) )
          *(_WORD *)(*(_QWORD *)(a1 + 3160) + 2LL * v222) = v261;
        else
          *(_DWORD *)(*(_QWORD *)(a1 + 3152) + 4LL * v222) = v261;
        v7 = v382;
        v262 = v222 + 1;
        v375 = v262;
        if ( v10 )
        {
          v5 = v390;
          v264 = v383;
        }
        else
        {
          v7 = v382 + 1;
          v382 = v7;
          if ( v7 >= j )
          {
            jj = v374;
            v19 = -4;
            v199 = v262;
            goto LABEL_466;
          }
          v10 = 50;
          v263 = *(unsigned __int8 *)(v7 + a1 + 7884);
          v388 = *(unsigned __int8 *)(v7 + a1 + 7884);
          v264 = *(_DWORD *)(a1 + 4 * v263 + 64012);
          v263 *= 1032;
          v383 = v264;
          v5 = v263 + a1 + 45436;
          v385 = v263 + a1 + 57820;
          v390 = v5;
          v376 = v263 + a1 + 51628;
        }
        --v10;
        v11 = v264;
LABEL_346:
        v265 = *(_DWORD *)(a1 + 36);
        *(_DWORD *)(a1 + 8) = 40;
        if ( v265 >= v11 )
        {
LABEL_351:
          v269 = v265 - v11;
          v13 = v385;
          v270 = *(_DWORD *)(a1 + 32) >> v269;
          *(_DWORD *)(a1 + 36) = v269;
          v6 = v376;
          ii = ((1 << v11) - 1) & v270;
          while ( v11 <= 20 )
          {
            v220 = 4LL * v11;
            if ( ii <= *(_DWORD *)(v220 + v5) )
            {
              v221 = ii - *(_DWORD *)(v220 + v6);
              if ( v221 > 0x101 )
                goto LABEL_42;
              v214 = v385;
              v215 = *(_DWORD *)(v13 + 4LL * (int)v221);
              goto LABEL_280;
            }
            ++v11;
LABEL_269:
            v216 = *(_DWORD *)(a1 + 36);
            *(_DWORD *)(a1 + 8) = 41;
            if ( v216 < 1 )
            {
              while ( 1 )
              {
                v217 = *(_QWORD **)a1;
                if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
                  goto LABEL_463;
                v218 = *(_DWORD *)(a1 + 32) << 8;
                v219 = *(unsigned __int8 *)*v217;
                *(_DWORD *)(a1 + 36) = v216 + 8;
                *(_DWORD *)(a1 + 32) = v219 | v218;
                ++*v217;
                --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
                if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
                  ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
                v216 = *(_DWORD *)(a1 + 36);
                if ( v216 >= 1 )
                {
                  v13 = v385;
                  v6 = v376;
                  break;
                }
              }
            }
            v9 = (*(_DWORD *)(a1 + 32) >> (v216 - 1)) & 1;
            *(_DWORD *)(a1 + 36) = v216 - 1;
            ii = v9 | (2 * ii);
          }
          goto LABEL_42;
        }
        while ( 1 )
        {
          v266 = *(_QWORD **)a1;
          if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
            break;
          v267 = *(_DWORD *)(a1 + 32) << 8;
          v268 = *(unsigned __int8 *)*v266;
          *(_DWORD *)(a1 + 36) = v265 + 8;
          *(_DWORD *)(a1 + 32) = v268 | v267;
          ++*v266;
          --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
          if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
            ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
          v265 = *(_DWORD *)(a1 + 36);
          if ( v265 >= v11 )
            goto LABEL_351;
        }
      }
      else
      {
        v223 = 1;
        v384 = 1;
        v8 = -1;
LABEL_285:
        if ( v223 >= 0x200000 )
          goto LABEL_42;
        if ( v215 )
          v8 += 2 * v223;
        else
          v8 += v223;
        v384 = 2 * v223;
        if ( v10 )
        {
          --v10;
          v5 = v390;
          v11 = v383;
        }
        else
        {
          v382 = ++v7;
          if ( v7 >= j )
            goto LABEL_42;
          v224 = *(unsigned __int8 *)(v7 + a1 + 7884);
          v388 = *(unsigned __int8 *)(v7 + a1 + 7884);
          v11 = *(_DWORD *)(a1 + 4 * v224 + 64012);
          v224 *= 1032;
          v383 = v11;
          v5 = v224 + a1 + 45436;
          v214 = v224 + a1 + 57820;
          v390 = v5;
          v385 = v214;
          v10 = 49;
          v376 = v224 + a1 + 51628;
        }
LABEL_294:
        v225 = *(_DWORD *)(a1 + 36);
        *(_DWORD *)(a1 + 8) = 38;
        if ( v225 >= v11 )
        {
LABEL_299:
          v229 = *(_DWORD *)(a1 + 32);
          v230 = v225 - v11;
          *(_DWORD *)(a1 + 36) = v230;
          ii = ((1 << v11) - 1) & (v229 >> v230);
          while ( v11 <= 20 )
          {
            v231 = 4LL * v11;
            if ( ii <= *(_DWORD *)(v231 + v5) )
            {
              v236 = ii - *(_DWORD *)(v231 + v376);
              if ( v236 > 0x101 )
              {
                v199 = v375;
                v201 = v376;
                jj = v374;
                v19 = -4;
                goto LABEL_467;
              }
              v215 = *(_DWORD *)(v214 + 4LL * (int)v236);
              v386 = v215;
              if ( v215 < 2 )
              {
                v223 = v384;
                goto LABEL_285;
              }
              ++v8;
              v222 = v375;
              v237 = v375;
              v238 = *(unsigned __int8 *)(*(unsigned __int8 *)(*(int *)(a1 + 7820) + a1 + 3724) + a1 + 3468);
              *(_DWORD *)(a1 + 4 * v238 + 68) += v8;
              if ( *(_BYTE *)(a1 + 44) )
              {
                if ( v8 <= 0 )
                  goto LABEL_281;
                while ( v237 < v387 )
                {
                  ++v222;
                  --v8;
                  v375 = v222;
                  *(_WORD *)(*(_QWORD *)(a1 + 3160) + 2 * v237++) = v238;
                  if ( v8 <= 0 )
                    goto LABEL_281;
                }
              }
              else
              {
                if ( v8 <= 0 )
                  goto LABEL_281;
                while ( v237 < v387 )
                {
                  ++v222;
                  --v8;
                  v375 = v222;
                  *(_DWORD *)(*(_QWORD *)(a1 + 3152) + 4 * v237++) = v238;
                  if ( v8 <= 0 )
                    goto LABEL_281;
                }
              }
              goto LABEL_42;
            }
            ++v11;
LABEL_304:
            v232 = *(_DWORD *)(a1 + 36);
            for ( *(_DWORD *)(a1 + 8) = 39; v232 < 1; v232 = *(_DWORD *)(a1 + 36) )
            {
              v233 = *(_QWORD **)a1;
              if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
                goto LABEL_463;
              v234 = *(_DWORD *)(a1 + 32) << 8;
              v235 = *(unsigned __int8 *)*v233;
              *(_DWORD *)(a1 + 36) = v232 + 8;
              *(_DWORD *)(a1 + 32) = v235 | v234;
              ++*v233;
              --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
              if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
                ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
            }
            v9 = (*(_DWORD *)(a1 + 32) >> (v232 - 1)) & 1;
            *(_DWORD *)(a1 + 36) = v232 - 1;
            ii = v9 | (2 * ii);
          }
          goto LABEL_42;
        }
        while ( 1 )
        {
          v226 = *(_QWORD **)a1;
          if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
            break;
          v227 = *(_DWORD *)(a1 + 32) << 8;
          v228 = *(unsigned __int8 *)*v226;
          *(_DWORD *)(a1 + 36) = v225 + 8;
          *(_DWORD *)(a1 + 32) = v228 | v227;
          ++*v226;
          --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
          if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
            ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
          v225 = *(_DWORD *)(a1 + 36);
          if ( v225 >= v11 )
            goto LABEL_299;
        }
      }
LABEL_463:
      v19 = 0;
      goto LABEL_464;
    }
    ++v11;
LABEL_257:
    v208 = *(_DWORD *)(a1 + 36);
    *(_DWORD *)(a1 + 8) = 37;
    if ( v208 < 1 )
      break;
LABEL_262:
    v9 = (*(_DWORD *)(a1 + 32) >> (v208 - 1)) & 1;
    *(_DWORD *)(a1 + 36) = v208 - 1;
  }
  while ( 1 )
  {
    v209 = *(_QWORD **)a1;
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
      break;
    v210 = *(_DWORD *)(a1 + 32) << 8;
    v211 = *(unsigned __int8 *)*v209;
    *(_DWORD *)(a1 + 36) = v208 + 8;
    *(_DWORD *)(a1 + 32) = v211 | v210;
    ++*v209;
    --*(_DWORD *)(*(_QWORD *)a1 + 8LL);
    if ( !++*(_DWORD *)(*(_QWORD *)a1 + 12LL) )
      ++*(_DWORD *)(*(_QWORD *)a1 + 16LL);
    v208 = *(_DWORD *)(a1 + 36);
    if ( v208 >= 1 )
      goto LABEL_262;
  }
LABEL_255:
  jj = v374;
  v19 = 0;
LABEL_467:
  *(_DWORD *)(a1 + 64040) = v377;
  *(_DWORD *)(a1 + 64044) = v394[0];
  *(_DWORD *)(a1 + 64048) = v380;
  *(_DWORD *)(a1 + 64052) = v381;
  *(_DWORD *)(a1 + 64088) = v384;
  *(_DWORD *)(a1 + 64060) = v389;
  *(_DWORD *)(a1 + 64092) = v379;
  v373 = v393;
  *(_DWORD *)(a1 + 64064) = v382;
  *(_DWORD *)(a1 + 64096) = v373;
  *(_DWORD *)(a1 + 64072) = v386;
  *(_DWORD *)(a1 + 64112) = v388;
  *(_DWORD *)(a1 + 64076) = v387;
  *(_DWORD *)(a1 + 64116) = v383;
  *(_DWORD *)(a1 + 64036) = jj;
  *(_QWORD *)(a1 + 64136) = v385;
  *(_DWORD *)(a1 + 64056) = j;
  *(_DWORD *)(a1 + 64068) = v10;
  *(_DWORD *)(a1 + 64080) = v199;
  *(_DWORD *)(a1 + 64084) = v8;
  *(_DWORD *)(a1 + 64100) = v11;
  *(_DWORD *)(a1 + 64104) = ii;
  *(_DWORD *)(a1 + 64108) = v9;
  *(_QWORD *)(a1 + 64120) = v390;
  *(_QWORD *)(a1 + 64128) = v201;
  return (unsigned int)v19;
}

