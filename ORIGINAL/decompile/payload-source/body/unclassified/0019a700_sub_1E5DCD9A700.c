// RVA 0x19a700  size 6832 B  kind function
// class -
// symbol sub_1E5DCD9A700  category unclassified
// body is Hex-Rays output, unmodified: 0019a700.c
// RVA 0x19A700  EA 0x1E5DCD9A700  size 6832
// name sub_1E5DCD9A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD9A700(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  unsigned __int8 *v4; // r12
  __int64 *v5; // r15
  __int64 *v6; // rbx
  __int64 *v7; // r14
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rcx
  size_t v10; // r8
  int v11; // eax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rbx
  size_t v14; // r8
  int v15; // eax
  _BYTE *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // r15
  __int64 *v21; // rbx
  __int64 *v22; // r14
  unsigned __int64 v23; // rsi
  _QWORD *v24; // rcx
  size_t v25; // r8
  int v26; // eax
  _QWORD *v27; // rcx
  unsigned __int64 v28; // rbx
  size_t v29; // r8
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  _BYTE *v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // r9
  _BYTE *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // r9
  _BYTE *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 *v53; // rbx
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  _BYTE *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rax
  __int64 v63; // r8
  __int64 v64; // r9
  _BYTE *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 *v69; // rbx
  _BYTE *v70; // rax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 *v74; // rbx
  _BYTE *v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 **v79; // rsi
  __int64 *v80; // rbx
  _BYTE *v81; // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 *v85; // rbx
  _BYTE *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  __int64 **v90; // r14
  __int64 *v91; // rbx
  __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rax
  __int64 **v96; // r15
  __int64 *v97; // rbx
  __int64 v98; // rax
  __int64 v99; // r8
  __int64 v100; // r9
  __int64 v101; // rax
  __int64 **v102; // rsi
  __int64 *v103; // rbx
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rax
  __int64 **v108; // r14
  __int64 v109; // r14
  __int64 *i; // rbx
  unsigned __int64 v111; // rsi
  _QWORD *v112; // rcx
  size_t v113; // r8
  int v114; // eax
  _QWORD *v115; // rcx
  unsigned __int64 v116; // rbx
  size_t v117; // r8
  int v118; // eax
  __int64 v119; // rax
  __int64 *v120; // rbx
  __int64 **v121; // rsi
  __int64 v122; // rax
  __int64 v123; // rax
  __int64 v124; // r8
  __int64 v125; // r9
  _BYTE *v126; // rax
  __int64 v127; // rdx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rax
  __int64 v131; // r8
  __int64 v132; // r9
  _BYTE *v133; // rax
  __int64 v134; // rdx
  __int64 v135; // r8
  __int64 v136; // r9
  __int64 v137; // rax
  __int64 v138; // r8
  __int64 v139; // r9
  _BYTE *v140; // rax
  __int64 v141; // rdx
  __int64 v142; // r8
  __int64 v143; // r9
  __int64 *v144; // rbx
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // r8
  __int64 v148; // r9
  _BYTE *v149; // rax
  __int64 v150; // rdx
  __int64 v151; // r8
  __int64 v152; // r9
  __int64 v153; // rax
  __int64 v154; // r8
  __int64 v155; // r9
  _BYTE *v156; // rax
  __int64 v157; // rdx
  __int64 v158; // r8
  __int64 v159; // r9
  __int64 v160; // rax
  __int64 v161; // r8
  __int64 v162; // r9
  _BYTE *v163; // rax
  __int64 v164; // rdx
  __int64 v165; // r8
  __int64 v166; // r9
  __int64 *v167; // rbx
  _BYTE *v168; // rax
  __int64 v169; // rdx
  __int64 v170; // r8
  __int64 v171; // r9
  __int64 **v172; // r14
  __int64 *v173; // rbx
  _BYTE *v174; // rax
  __int64 v175; // rdx
  __int64 v176; // r8
  __int64 v177; // r9
  __int64 **v178; // rsi
  __int64 *v179; // rbx
  _BYTE *v180; // rax
  __int64 v181; // rdx
  __int64 v182; // r8
  __int64 v183; // r9
  __int64 **v184; // r14
  __int64 *v185; // rbx
  __int64 v186; // rax
  __int64 *v187; // rbx
  __int64 v188; // rax
  __int64 v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rax
  __int64 v192; // rax
  __int64 v193; // r8
  __int64 v194; // r9
  _BYTE *v195; // rax
  __int64 v196; // rdx
  __int64 v197; // r8
  __int64 v198; // r9
  __int64 v199; // rax
  __int64 v200; // r8
  __int64 v201; // r9
  _BYTE *v202; // rax
  __int64 v203; // rdx
  __int64 v204; // r8
  __int64 v205; // r9
  __int64 v206; // rax
  __int64 v207; // r8
  __int64 v208; // r9
  _BYTE *v209; // rax
  __int64 v210; // rdx
  __int64 v211; // r8
  __int64 v212; // r9
  __int64 v213; // rax
  __int64 v214; // rax
  __int64 v215; // rax
  __int64 v216; // r8
  __int64 v217; // r9
  _BYTE *v218; // rax
  __int64 v219; // rdx
  __int64 v220; // r8
  __int64 v221; // r9
  __int64 v222; // rax
  __int64 v223; // r8
  __int64 v224; // r9
  _BYTE *v225; // rax
  __int64 v226; // rdx
  __int64 v227; // r8
  __int64 v228; // r9
  __int64 v229; // rax
  __int64 v230; // r8
  __int64 v231; // r9
  _BYTE *v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r8
  __int64 v235; // r9
  __int64 v236; // rax
  _BYTE *v237; // rax
  __int64 v238; // rdx
  __int64 v239; // r8
  __int64 v240; // r9
  __int64 v241; // rax
  _BYTE *v242; // rax
  __int64 v243; // rdx
  __int64 v244; // r8
  __int64 v245; // r9
  __int64 v246; // rax
  _BYTE *v247; // rax
  __int64 v248; // rdx
  __int64 v249; // r8
  __int64 v250; // r9
  __int64 v251; // rax
  _BYTE *v252; // rax
  __int64 v253; // rdx
  __int64 v254; // r8
  __int64 v255; // r9
  __int64 v256; // rax
  __int64 v257; // rax
  __int64 v258; // rax
  __int64 v259; // rax
  _BYTE *v260; // rax
  __int64 v261; // rdx
  __int64 v262; // r8
  __int64 v263; // r9
  __int64 v264; // rax
  __int64 v265; // rax
  __int64 v266; // rax
  __int64 v267; // rax
  __int64 v268; // r8
  __int64 v269; // r9
  _BYTE *v270; // rax
  __int64 v271; // rdx
  __int64 v272; // r8
  __int64 v273; // r9
  __int64 v274; // rax
  __int64 v275; // r8
  __int64 v276; // r9
  _BYTE *v277; // rax
  __int64 v278; // rdx
  __int64 v279; // r8
  __int64 v280; // r9
  __int64 v281; // rax
  __int64 v282; // r8
  __int64 v283; // r9
  _BYTE *v284; // rax
  __int64 v285; // rdx
  __int64 v286; // r8
  __int64 v287; // r9
  __int64 v288; // rax
  __int64 v289; // rax
  __int64 v290; // rax
  __int64 v291; // rax
  _BYTE *v292; // rax
  __int64 v293; // rdx
  __int64 v294; // r8
  __int64 v295; // r9
  __int64 **v296; // rsi
  __int64 *v297; // rbx
  _BYTE *v298; // rax
  __int64 v299; // rdx
  __int64 v300; // r8
  __int64 v301; // r9
  __int64 *v302; // rbx
  _BYTE *v303; // rax
  __int64 v304; // rdx
  __int64 v305; // r8
  __int64 v306; // r9
  __int64 v307; // r14
  __int64 j; // rbx
  unsigned __int64 v309; // rsi
  _QWORD *v310; // rcx
  size_t v311; // r8
  int v312; // eax
  _QWORD *v313; // rcx
  unsigned __int64 v314; // rbx
  size_t v315; // r8
  int v316; // eax
  _BYTE *v317; // rax
  __int64 v318; // rdx
  __int64 v319; // r8
  __int64 v320; // r9
  _BYTE *v321; // rax
  __int64 v322; // rdx
  __int64 v323; // r8
  __int64 v324; // r9
  __int64 **v325; // rsi
  __int64 *v326; // rbx
  __int64 v327; // rax
  __int64 *v328; // rbx
  _BYTE *v329; // rax
  __int64 v330; // rdx
  __int64 v331; // r8
  __int64 v332; // r9
  __int64 *v333; // rbx
  __int64 v334; // rax
  __int64 v335; // rax
  __int64 **v336; // r15
  __int64 *v337; // rsi
  __int64 *v338; // rbx
  __int64 **v339; // r14
  _QWORD *v340; // rcx
  _QWORD *v341; // rcx
  __int64 **v342; // rbx
  _BYTE *v343; // rax
  __int64 v344; // rdx
  __int64 v345; // r8
  __int64 v346; // r9
  __int64 **v347; // rsi
  __int64 *v348; // rbx
  __int64 v349; // rax
  _BYTE *v350; // rax
  __int64 v351; // rdx
  __int64 v352; // r8
  __int64 v353; // r9
  __int64 *v354; // rsi
  __int64 v355; // r14
  __int64 *v356; // rbx
  unsigned __int64 v357; // rsi
  _QWORD *v358; // rcx
  size_t v359; // r8
  int v360; // eax
  _QWORD *v361; // rcx
  _BYTE *v362; // rax
  __int64 v363; // rdx
  __int64 v364; // r8
  __int64 v365; // r9
  __int64 v366; // r14
  __int64 k; // rbx
  unsigned __int64 v368; // rsi
  _QWORD *v369; // rcx
  size_t v370; // r8
  int v371; // eax
  _QWORD *v372; // rcx
  unsigned __int64 v373; // rbx
  size_t v374; // r8
  int v375; // eax
  _BYTE *v376; // rax
  __int64 v377; // rdx
  __int64 v378; // r8
  __int64 v379; // r9
  __int64 v380; // r14
  __int64 m; // rbx
  unsigned __int64 v382; // rsi
  _QWORD *v383; // rcx
  size_t v384; // r8
  int v385; // eax
  _QWORD *v386; // rcx
  unsigned __int64 v387; // rbx
  size_t v388; // r8
  int v389; // eax
  __int64 v390; // rax
  __int64 v391; // rax
  _BYTE *v392; // rax
  __int64 v393; // rdx
  __int64 v394; // r8
  __int64 v395; // r9
  __int64 *v396; // rbx
  __int64 v397; // rax
  __int64 v398; // r8
  __int64 v399; // r9
  __int64 v400; // rax
  __int64 v401; // rax
  __int64 v402; // r8
  __int64 v403; // r9
  __int64 v404; // rax
  _BYTE *v405; // rax
  __int64 v406; // rdx
  __int64 v407; // r8
  __int64 v408; // r9
  __int64 *v409; // rbx
  _BYTE *v410; // rax
  char v411; // r8
  int v412; // eax
  __int64 *v413; // rbx
  _BYTE *v414; // rax
  __int64 v415; // rdx
  __int64 v416; // r8
  __int64 v417; // r9
  __int64 *v418; // rbx
  _BYTE *v419; // rax
  __int64 v420; // rdx
  __int64 v421; // r8
  __int64 v422; // r9
  __int64 v424; // rax
  __int64 v425; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v426; // [rsp+28h] [rbp-D8h]
  __int64 v427; // [rsp+30h] [rbp-D0h]
  __int64 v428; // [rsp+38h] [rbp-C8h]
  __int64 v429; // [rsp+40h] [rbp-C0h]
  int v430; // [rsp+48h] [rbp-B8h]
  __int128 v431; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  _OWORD v433[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v434[2]; // [rsp+90h] [rbp-70h] BYREF
  char v435; // [rsp+B0h] [rbp-50h]
  __int64 v436; // [rsp+B4h] [rbp-4Ch]
  float v437; // [rsp+BCh] [rbp-44h]
  __m128i v438; // [rsp+C0h] [rbp-40h]
  __int64 v439; // [rsp+D0h] [rbp-30h]
  int v440; // [rsp+D8h] [rbp-28h]
  char v441; // [rsp+DCh] [rbp-24h]
  __int64 v442; // [rsp+E0h] [rbp-20h]
  float v443; // [rsp+E8h] [rbp-18h]
  char v444; // [rsp+ECh] [rbp-14h]
  __int64 v445; // [rsp+F0h] [rbp-10h]
  float v446; // [rsp+F8h] [rbp-8h]
  char v447; // [rsp+FCh] [rbp-4h]
  int v448; // [rsp+100h] [rbp+0h]
  __int16 v449; // [rsp+104h] [rbp+4h]
  char v450; // [rsp+106h] [rbp+6h]
  int v451; // [rsp+108h] [rbp+8h]
  char v452; // [rsp+10Ch] [rbp+Ch]
  int v453; // [rsp+110h] [rbp+10h]
  char v454; // [rsp+114h] [rbp+14h]
  __int64 v455; // [rsp+116h] [rbp+16h]
  __int64 v456; // [rsp+120h] [rbp+20h]
  __int64 v457; // [rsp+128h] [rbp+28h]
  __int64 v458; // [rsp+130h] [rbp+30h]
  int v459; // [rsp+138h] [rbp+38h]
  float v460; // [rsp+13Ch] [rbp+3Ch]
  float v461; // [rsp+140h] [rbp+40h]
  char v462; // [rsp+144h] [rbp+44h]
  float v463; // [rsp+148h] [rbp+48h]
  __int16 v464; // [rsp+14Ch] [rbp+4Ch]
  float v465; // [rsp+150h] [rbp+50h]
  char v466; // [rsp+154h] [rbp+54h]
  __int64 v467; // [rsp+158h] [rbp+58h]
  char v468; // [rsp+160h] [rbp+60h]
  float v469; // [rsp+164h] [rbp+64h]
  char v470; // [rsp+168h] [rbp+68h]
  int v471; // [rsp+16Ch] [rbp+6Ch]
  _OWORD v472[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v473[2]; // [rsp+190h] [rbp+90h] BYREF
  int v474; // [rsp+1B0h] [rbp+B0h]
  __int64 v475; // [rsp+1B4h] [rbp+B4h]
  int v476; // [rsp+1BCh] [rbp+BCh]
  _BYTE v477[40]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v478[104]; // [rsp+1E8h] [rbp+E8h] BYREF
  const char *v480; // [rsp+268h] [rbp+168h] BYREF

  v3 = a1;
  v4 = nullptr;
  v425 = 0;
  v426 = 0;
  v427 = 0;
  v428 = 0;
  v429 = 0;
  v430 = 0;
  v431 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v431) = 0;
  v433[0] = 0;
  v433[1] = si128;
  LOBYTE(v433[0]) = 0;
  v434[0] = 0;
  v434[1] = si128;
  LOBYTE(v434[0]) = 0;
  v435 = 1;
  v436 = 0;
  v437 = 0.0;
  v438 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FE0);
  v439 = 0;
  v440 = 0;
  v441 = 0;
  v442 = 0;
  v443 = 0.0;
  v444 = 0;
  v445 = 0;
  v446 = 0.0;
  v447 = 0;
  v448 = 0;
  v449 = 0;
  v450 = 0;
  v451 = 0;
  v452 = 0;
  v453 = 0;
  v454 = 0;
  v455 = 0;
  v456 = 0;
  v457 = 0;
  v458 = -1;
  v459 = 0;
  v460 = 100.0;
  v461 = 50.0;
  v462 = 0;
  v463 = 500.0;
  v464 = 0;
  v465 = 0.0;
  v466 = 0;
  v467 = 0;
  v468 = 0;
  v469 = 0.0;
  v470 = 0;
  v471 = -1;
  v472[0] = 0;
  v472[1] = si128;
  LOBYTE(v472[0]) = 0;
  v473[0] = 0;
  v473[1] = si128;
  LOBYTE(v473[0]) = 0;
  v474 = -1;
  v475 = 0;
  v476 = 0;
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_25;
  v5 = **(__int64 ***)(a2 + 8);
  v6 = (__int64 *)v5[1];
  v7 = v5;
  if ( *((_BYTE *)v6 + 25) )
    goto LABEL_12;
  do
  {
    v8 = v6[6];
    v9 = v6 + 4;
    if ( (unsigned __int64)v6[7] > 0xF )
      v9 = (_QWORD *)*v9;
    v10 = v6[6];
    if ( v8 > 4 )
      v10 = 4;
    v11 = memcmp(v9, "type", v10);
    if ( v11 )
    {
      if ( v11 >= 0 )
        goto LABEL_9;
    }
    else if ( v8 >= 4 )
    {
LABEL_9:
      v7 = v6;
      goto LABEL_10;
    }
    v6 += 2;
LABEL_10:
    v6 = (__int64 *)*v6;
  }
  while ( !*((_BYTE *)v6 + 25) );
  v3 = a1;
LABEL_12:
  if ( !*((_BYTE *)v7 + 25) )
  {
    v12 = v7 + 4;
    v13 = v7[6];
    if ( (unsigned __int64)v7[7] > 0xF )
      v12 = (_QWORD *)*v12;
    v14 = v7[6];
    if ( v13 > 4 )
      v14 = 4;
    v15 = memcmp(v12, "type", v14);
    if ( v15 )
    {
      if ( v15 < 0 )
        goto LABEL_23;
    }
    else if ( v13 <= 4 )
    {
LABEL_23:
      if ( v7 != v5 )
      {
        v16 = (_BYTE *)sub_1E5DCC42820(a2, "type");
        LODWORD(v425) = sub_1E5DCC41980(v16, v17, v18, v19);
      }
    }
  }
LABEL_25:
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v20 = **(__int64 ***)(a2 + 8);
  v21 = (__int64 *)v20[1];
  v22 = v20;
  if ( *((_BYTE *)v21 + 25) )
    goto LABEL_36;
  while ( 2 )
  {
    v23 = v21[6];
    v24 = v21 + 4;
    if ( (unsigned __int64)v21[7] > 0xF )
      v24 = (_QWORD *)*v24;
    v25 = v21[6];
    if ( v23 > 3 )
      v25 = 3;
    v26 = memcmp(v24, "pos", v25);
    if ( v26 )
    {
      if ( v26 >= 0 )
        goto LABEL_33;
LABEL_45:
      v21 += 2;
    }
    else
    {
      if ( v23 < 3 )
        goto LABEL_45;
LABEL_33:
      v22 = v21;
    }
    v21 = (__int64 *)*v21;
    if ( !*((_BYTE *)v21 + 25) )
      continue;
    break;
  }
  v3 = a1;
LABEL_36:
  if ( !*((_BYTE *)v22 + 25) )
  {
    v27 = v22 + 4;
    v28 = v22[6];
    if ( (unsigned __int64)v22[7] > 0xF )
      v27 = (_QWORD *)*v27;
    v29 = v22[6];
    if ( v28 > 3 )
      v29 = 3;
    v30 = memcmp(v27, "pos", v29);
    if ( v30 )
    {
      if ( v30 < 0 )
      {
LABEL_47:
        if ( v22 != v20 && *(_BYTE *)sub_1E5DCC42820(a2, "pos") == 2 )
        {
          v31 = sub_1E5DCC42820(a2, "pos");
          if ( (unsigned __int64)sub_1E5DCC435A0(v31) >= 3 )
          {
            v32 = sub_1E5DCC42820(a2, "pos");
            v35 = (_BYTE *)sub_1E5DCC43740(v32, 0, v33, v34);
            HIDWORD(v425) = sub_1E5DCC41830(v35, v36, v37, v38);
            v39 = sub_1E5DCC42820(a2, "pos");
            v42 = (_BYTE *)sub_1E5DCC43740(v39, 1, v40, v41);
            LODWORD(v426) = sub_1E5DCC41830(v42, v43, v44, v45);
            v46 = sub_1E5DCC42820(a2, "pos");
            v49 = (_BYTE *)sub_1E5DCC43740(v46, 2, v47, v48);
            HIDWORD(v426) = sub_1E5DCC41830(v49, v50, v51, v52);
          }
        }
      }
    }
    else if ( v28 <= 3 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v53 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v53, &v480, (__int64)"angles") != *v53 && *(_BYTE *)sub_1E5DCC42820(a2, "angles") == 2 )
  {
    v54 = sub_1E5DCC42820(a2, "angles");
    if ( (unsigned __int64)sub_1E5DCC435A0(v54) >= 2 )
    {
      v55 = sub_1E5DCC42820(a2, "angles");
      v58 = (_BYTE *)sub_1E5DCC43740(v55, 0, v56, v57);
      LODWORD(v427) = sub_1E5DCC41830(v58, v59, v60, v61);
      v62 = sub_1E5DCC42820(a2, "angles");
      v65 = (_BYTE *)sub_1E5DCC43740(v62, 1, v63, v64);
      HIDWORD(v427) = sub_1E5DCC41830(v65, v66, v67, v68);
    }
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v69 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v69, &v480, (__int64)&qword_1E5DD26C9D0) != *v69 )
  {
    v70 = (_BYTE *)sub_1E5DCC42820(a2, &qword_1E5DD26C9D0);
    HIDWORD(v428) = sub_1E5DCC41980(v70, v71, v72, v73);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v74 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v74, &v480, (__int64)&dword_1E5DD26C9C4) != *v74 )
  {
    v75 = (_BYTE *)sub_1E5DCC42820(a2, &dword_1E5DD26C9C4);
    LODWORD(v429) = sub_1E5DCC41830(v75, v76, v77, v78);
  }
  if ( *(_BYTE *)a2 != 1 )
  {
LABEL_65:
    v79 = (__int64 **)(a2 + 8);
    goto LABEL_66;
  }
  v79 = (__int64 **)(a2 + 8);
  v80 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v80, &v480, (__int64)&dword_1E5DD26C9BC) != *v80 )
  {
    v81 = (_BYTE *)sub_1E5DCC42820(a2, &dword_1E5DD26C9BC);
    HIDWORD(v429) = sub_1E5DCC41830(v81, v82, v83, v84);
  }
LABEL_66:
  if ( *(_BYTE *)a2 != 1 || (v85 = *v79, *sub_1E5DCC43F50(*v79, &v480, (__int64)"waitUnit") == *v85) )
  {
    v90 = v79;
  }
  else
  {
    v86 = (_BYTE *)sub_1E5DCC42820(a2, "waitUnit");
    v430 = sub_1E5DCC41980(v86, v87, v88, v89);
    v90 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v91 = *v79, *sub_1E5DCC43F50(*v79, &v480, (__int64)"command") == *v91) )
  {
    v96 = v90;
  }
  else
  {
    v92 = sub_1E5DCC42820(a2, "command");
    v95 = sub_1E5DCC43B70(v92, (__int64)v477, v93, v94);
    sub_1E5DCC1EB30((__int64)&v431, v95);
    std::string::_Tidy_deallocate((__int64)v477);
    v96 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v97 = *v90, *sub_1E5DCC43F50(*v90, &v480, (__int64)"luaCode") == *v97) )
  {
    v102 = v96;
  }
  else
  {
    v98 = sub_1E5DCC42820(a2, "luaCode");
    v101 = sub_1E5DCC43B70(v98, (__int64)v477, v99, v100);
    sub_1E5DCC1EB30((__int64)v433, v101);
    std::string::_Tidy_deallocate((__int64)v477);
    v102 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v103 = *v96, *sub_1E5DCC43F50(*v96, &v480, (__int64)"luaFile") == *v103) )
  {
    v108 = v102;
  }
  else
  {
    v104 = sub_1E5DCC42820(a2, "luaFile");
    v107 = sub_1E5DCC43B70(v104, (__int64)v477, v105, v106);
    sub_1E5DCC1EB30((__int64)v434, v107);
    std::string::_Tidy_deallocate((__int64)v477);
    v108 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_110;
  v109 = **v102;
  for ( i = *(__int64 **)(v109 + 8); !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v111 = i[6];
    v112 = i + 4;
    if ( (unsigned __int64)i[7] > 0xF )
      v112 = (_QWORD *)*v112;
    v113 = i[6];
    if ( v111 > 0xC )
      v113 = 12;
    v114 = memcmp(v112, "runLuaInMenu", v113);
    if ( v114 )
    {
      if ( v114 < 0 )
        goto LABEL_101;
    }
    else if ( v111 < 0xC )
    {
LABEL_101:
      i += 2;
      continue;
    }
    v109 = (__int64)i;
  }
  if ( !*(_BYTE *)(v109 + 25) )
  {
    v115 = (_QWORD *)(v109 + 32);
    v116 = *(_QWORD *)(v109 + 48);
    if ( *(_QWORD *)(v109 + 56) > 0xFu )
      v115 = (_QWORD *)*v115;
    v117 = *(_QWORD *)(v109 + 48);
    if ( v116 > 0xC )
      v117 = 12;
    v118 = memcmp(v115, "runLuaInMenu", v117);
    if ( v118 )
    {
      if ( v118 < 0 )
        goto LABEL_103;
    }
    else if ( v116 <= 0xC )
    {
LABEL_103:
      if ( v109 != **(_QWORD **)(a2 + 8) )
      {
        v119 = sub_1E5DCC42820(a2, "runLuaInMenu");
        v435 = sub_1E5DCDAD340(v119);
      }
    }
  }
  v108 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1
    && (v108 = (__int64 **)(a2 + 8),
        v120 = *(__int64 **)(a2 + 8),
        *sub_1E5DCC43F50(v120, &v480, (__int64)"boxMin") != *v120) )
  {
    v121 = (__int64 **)(a2 + 8);
    if ( *(_BYTE *)sub_1E5DCC42820(a2, "boxMin") == 2 )
    {
      v122 = sub_1E5DCC42820(a2, "boxMin");
      if ( (unsigned __int64)sub_1E5DCC435A0(v122) >= 3 )
      {
        v123 = sub_1E5DCC42820(a2, "boxMin");
        v126 = (_BYTE *)sub_1E5DCC43740(v123, 0, v124, v125);
        LODWORD(v436) = sub_1E5DCC41830(v126, v127, v128, v129);
        v130 = sub_1E5DCC42820(a2, "boxMin");
        v133 = (_BYTE *)sub_1E5DCC43740(v130, 1, v131, v132);
        HIDWORD(v436) = sub_1E5DCC41830(v133, v134, v135, v136);
        v137 = sub_1E5DCC42820(a2, "boxMin");
        v140 = (_BYTE *)sub_1E5DCC43740(v137, 2, v138, v139);
        v437 = sub_1E5DCC41830(v140, v141, v142, v143);
      }
    }
  }
  else
  {
LABEL_110:
    v121 = v108;
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_119;
  v144 = *v121;
  if ( *sub_1E5DCC43F50(*v121, &v480, (__int64)"boxMax") != *v144 && *(_BYTE *)sub_1E5DCC42820(a2, "boxMax") == 2 )
  {
    v145 = sub_1E5DCC42820(a2, "boxMax");
    if ( (unsigned __int64)sub_1E5DCC435A0(v145) >= 3 )
    {
      v146 = sub_1E5DCC42820(a2, "boxMax");
      v149 = (_BYTE *)sub_1E5DCC43740(v146, 0, v147, v148);
      v438.m128i_i32[0] = sub_1E5DCC41830(v149, v150, v151, v152);
      v153 = sub_1E5DCC42820(a2, "boxMax");
      v156 = (_BYTE *)sub_1E5DCC43740(v153, 1, v154, v155);
      v438.m128i_i32[1] = sub_1E5DCC41830(v156, v157, v158, v159);
      v160 = sub_1E5DCC42820(a2, "boxMax");
      v163 = (_BYTE *)sub_1E5DCC43740(v160, 2, v161, v162);
      v438.m128i_i32[2] = sub_1E5DCC41830(v163, v164, v165, v166);
      v121 = (__int64 **)(a2 + 8);
    }
  }
  if ( *(_BYTE *)a2 == 1 && (v167 = *v121, *sub_1E5DCC43F50(*v121, &v480, (__int64)"stuckMs") != *v167) )
  {
    v168 = (_BYTE *)sub_1E5DCC42820(a2, "stuckMs");
    v438.m128i_i32[3] = sub_1E5DCC41830(v168, v169, v170, v171);
    v172 = (__int64 **)(a2 + 8);
  }
  else
  {
LABEL_119:
    v172 = v121;
  }
  if ( *(_BYTE *)a2 != 1 || (v173 = *v121, *sub_1E5DCC43F50(*v121, &v480, (__int64)"forwardMove") == *v173) )
  {
    v178 = v172;
  }
  else
  {
    v174 = (_BYTE *)sub_1E5DCC42820(a2, "forwardMove");
    LODWORD(v439) = sub_1E5DCC41830(v174, v175, v176, v177);
    v178 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v179 = *v172, *sub_1E5DCC43F50(*v172, &v480, (__int64)"sideMove") == *v179) )
  {
    v184 = v178;
  }
  else
  {
    v180 = (_BYTE *)sub_1E5DCC42820(a2, "sideMove");
    HIDWORD(v439) = sub_1E5DCC41830(v180, v181, v182, v183);
    v184 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v185 = *v178;
    if ( *sub_1E5DCC43F50(*v178, &v480, (__int64)"mouseDx") != *v185 )
    {
      v186 = sub_1E5DCC42820(a2, "mouseDx");
      LOWORD(v440) = sub_1E5DCDAD3A0(v186);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v187 = *v184;
      if ( *sub_1E5DCC43F50(*v184, &v480, (__int64)"mouseDy") != *v187 )
      {
        v188 = sub_1E5DCC42820(a2, "mouseDy");
        HIWORD(v440) = sub_1E5DCDAD3A0(v188);
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"cmdOverrides") && *(_BYTE *)sub_1E5DCC42820(a2, "cmdOverrides") == 1 )
  {
    v189 = sub_1E5DCC42820(a2, "cmdOverrides");
    if ( sub_1E5DCC43300(v189, (__int64)"applyViewangles") )
    {
      v190 = sub_1E5DCC42820(v189, "applyViewangles");
      v441 = sub_1E5DCDAD340(v190);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"viewangles") && *(_BYTE *)sub_1E5DCC42820(v189, "viewangles") == 2 )
    {
      v191 = sub_1E5DCC42820(v189, "viewangles");
      if ( (unsigned __int64)sub_1E5DCC435A0(v191) >= 3 )
      {
        v192 = sub_1E5DCC42820(v189, "viewangles");
        v195 = (_BYTE *)sub_1E5DCC43740(v192, 0, v193, v194);
        LODWORD(v442) = sub_1E5DCC41830(v195, v196, v197, v198);
        v199 = sub_1E5DCC42820(v189, "viewangles");
        v202 = (_BYTE *)sub_1E5DCC43740(v199, 1, v200, v201);
        HIDWORD(v442) = sub_1E5DCC41830(v202, v203, v204, v205);
        v206 = sub_1E5DCC42820(v189, "viewangles");
        v209 = (_BYTE *)sub_1E5DCC43740(v206, 2, v207, v208);
        v443 = sub_1E5DCC41830(v209, v210, v211, v212);
      }
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"applyMove") )
    {
      v213 = sub_1E5DCC42820(v189, "applyMove");
      v444 = sub_1E5DCDAD340(v213);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"move") && *(_BYTE *)sub_1E5DCC42820(v189, "move") == 2 )
    {
      v214 = sub_1E5DCC42820(v189, "move");
      if ( (unsigned __int64)sub_1E5DCC435A0(v214) >= 3 )
      {
        v215 = sub_1E5DCC42820(v189, "move");
        v218 = (_BYTE *)sub_1E5DCC43740(v215, 0, v216, v217);
        LODWORD(v445) = sub_1E5DCC41830(v218, v219, v220, v221);
        v222 = sub_1E5DCC42820(v189, "move");
        v225 = (_BYTE *)sub_1E5DCC43740(v222, 1, v223, v224);
        HIDWORD(v445) = sub_1E5DCC41830(v225, v226, v227, v228);
        v229 = sub_1E5DCC42820(v189, "move");
        v232 = (_BYTE *)sub_1E5DCC43740(v229, 2, v230, v231);
        v446 = sub_1E5DCC41830(v232, v233, v234, v235);
      }
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyButtons") )
    {
      v236 = sub_1E5DCC42820(v189, "applyButtons");
      v447 = sub_1E5DCDAD340(v236);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"buttons") )
    {
      v237 = (_BYTE *)sub_1E5DCC42820(v189, "buttons");
      v448 = sub_1E5DCC41980(v237, v238, v239, v240);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyImpulse") )
    {
      v241 = sub_1E5DCC42820(v189, "applyImpulse");
      LOBYTE(v449) = sub_1E5DCDAD340(v241);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"impulse") )
    {
      v242 = (_BYTE *)sub_1E5DCC42820(v189, "impulse");
      HIBYTE(v449) = sub_1E5DCC41980(v242, v243, v244, v245);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyWeaponselect") )
    {
      v246 = sub_1E5DCC42820(v189, "applyWeaponselect");
      v450 = sub_1E5DCDAD340(v246);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"weaponselect") )
    {
      v247 = (_BYTE *)sub_1E5DCC42820(v189, "weaponselect");
      v451 = sub_1E5DCC41980(v247, v248, v249, v250);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyWeaponsubtype") )
    {
      v251 = sub_1E5DCC42820(v189, "applyWeaponsubtype");
      v452 = sub_1E5DCDAD340(v251);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"weaponsubtype") )
    {
      v252 = (_BYTE *)sub_1E5DCC42820(v189, "weaponsubtype");
      v453 = sub_1E5DCC41980(v252, v253, v254, v255);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"applyMouse") )
    {
      v256 = sub_1E5DCC42820(v189, "applyMouse");
      v454 = sub_1E5DCDAD340(v256);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"mousex") )
    {
      v257 = sub_1E5DCC42820(v189, "mousex");
      LOWORD(v455) = sub_1E5DCDAD3A0(v257);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"mousey") )
    {
      v258 = sub_1E5DCC42820(v189, "mousey");
      WORD1(v455) = sub_1E5DCDAD3A0(v258);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyScrollWheel") )
    {
      v259 = sub_1E5DCC42820(v189, "applyScrollWheel");
      BYTE4(v455) = sub_1E5DCDAD340(v259);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"scroll_wheel_speed") )
    {
      v260 = (_BYTE *)sub_1E5DCC42820(v189, "scroll_wheel_speed");
      BYTE5(v455) = sub_1E5DCC41980(v260, v261, v262, v263);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"applyWorldClicking") )
    {
      v264 = sub_1E5DCC42820(v189, "applyWorldClicking");
      BYTE6(v455) = sub_1E5DCDAD340(v264);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"world_clicking") )
    {
      v265 = sub_1E5DCC42820(v189, "world_clicking");
      HIBYTE(v455) = sub_1E5DCDAD340(v265);
    }
    if ( sub_1E5DCC43300(v189, (__int64)"world_clicking_normal")
      && *(_BYTE *)sub_1E5DCC42820(v189, "world_clicking_normal") == 2 )
    {
      v266 = sub_1E5DCC42820(v189, "world_clicking_normal");
      if ( (unsigned __int64)sub_1E5DCC435A0(v266) >= 3 )
      {
        v267 = sub_1E5DCC42820(v189, "world_clicking_normal");
        v270 = (_BYTE *)sub_1E5DCC43740(v267, 0, v268, v269);
        LODWORD(v456) = sub_1E5DCC41830(v270, v271, v272, v273);
        v274 = sub_1E5DCC42820(v189, "world_clicking_normal");
        v277 = (_BYTE *)sub_1E5DCC43740(v274, 1, v275, v276);
        HIDWORD(v456) = sub_1E5DCC41830(v277, v278, v279, v280);
        v281 = sub_1E5DCC42820(v189, "world_clicking_normal");
        v284 = (_BYTE *)sub_1E5DCC43740(v281, 2, v282, v283);
        LODWORD(v457) = sub_1E5DCC41830(v284, v285, v286, v287);
      }
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"applyIsTyping") )
    {
      v288 = sub_1E5DCC42820(v189, "applyIsTyping");
      BYTE4(v457) = sub_1E5DCDAD340(v288);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"istyping") )
    {
      v289 = sub_1E5DCC42820(v189, "istyping");
      BYTE5(v457) = sub_1E5DCDAD340(v289);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"applyIsForced") )
    {
      v290 = sub_1E5DCC42820(v189, "applyIsForced");
      BYTE6(v457) = sub_1E5DCDAD340(v290);
    }
    if ( sub_1E5DCC427E0(v189, (__int64)"isforced") )
    {
      v291 = sub_1E5DCC42820(v189, "isforced");
      HIBYTE(v457) = sub_1E5DCDAD340(v291);
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"targetStepIndex") )
  {
    v292 = (_BYTE *)sub_1E5DCC42820(a2, "targetStepIndex");
    LODWORD(v458) = sub_1E5DCC41980(v292, v293, v294, v295);
  }
  v296 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1 )
  {
    v297 = *v296;
    if ( *sub_1E5DCC43F50(*v296, &v480, (__int64)"elseStepIndex") != *v297 )
    {
      v298 = (_BYTE *)sub_1E5DCC42820(a2, "elseStepIndex");
      HIDWORD(v458) = sub_1E5DCC41980(v298, v299, v300, v301);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v302 = *v296;
      if ( *sub_1E5DCC43F50(*v296, &v480, (__int64)"repeatCount") != *v302 )
      {
        v303 = (_BYTE *)sub_1E5DCC42820(a2, "repeatCount");
        v459 = sub_1E5DCC41980(v303, v304, v305, v306);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v307 = **v296;
        for ( j = *(_QWORD *)(v307 + 8); !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
        {
          v309 = *(_QWORD *)(j + 48);
          v310 = (_QWORD *)(j + 32);
          if ( *(_QWORD *)(j + 56) > 0xFu )
            v310 = (_QWORD *)*v310;
          v311 = *(_QWORD *)(j + 48);
          if ( v309 > 0xF )
            v311 = 15;
          v312 = memcmp(v310, "conditionRadius", v311);
          if ( v312 )
          {
            if ( v312 < 0 )
              goto LABEL_217;
          }
          else if ( v309 < 0xF )
          {
LABEL_217:
            j += 16;
            continue;
          }
          v307 = j;
        }
        if ( !*(_BYTE *)(v307 + 25) )
        {
          v313 = (_QWORD *)(v307 + 32);
          v314 = *(_QWORD *)(v307 + 48);
          if ( *(_QWORD *)(v307 + 56) > 0xFu )
            v313 = (_QWORD *)*v313;
          v315 = *(_QWORD *)(v307 + 48);
          if ( v314 > 0xF )
            v315 = 15;
          v316 = memcmp(v313, "conditionRadius", v315);
          if ( v316 )
          {
            if ( v316 < 0 )
              goto LABEL_219;
          }
          else if ( v314 <= 0xF )
          {
LABEL_219:
            if ( v307 != **(_QWORD **)(a2 + 8) )
            {
              v317 = (_BYTE *)sub_1E5DCC42820(a2, "conditionRadius");
              v460 = sub_1E5DCC41830(v317, v318, v319, v320);
            }
          }
        }
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"conditionValue") )
  {
    v321 = (_BYTE *)sub_1E5DCC42820(a2, "conditionValue");
    v461 = sub_1E5DCC41830(v321, v322, v323, v324);
  }
  v325 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1 )
  {
    v326 = *v325;
    if ( *sub_1E5DCC43F50(*v325, &v480, (__int64)"lookLerp") != *v326 )
    {
      v327 = sub_1E5DCC42820(a2, "lookLerp");
      v462 = sub_1E5DCDAD340(v327);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v328 = *v325;
      if ( *sub_1E5DCC43F50(*v325, &v480, (__int64)"lookLerpMs") != *v328 )
      {
        v329 = (_BYTE *)sub_1E5DCC42820(a2, "lookLerpMs");
        v463 = sub_1E5DCC41830(v329, v330, v331, v332);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v333 = *v325;
        if ( *sub_1E5DCC43F50(*v325, &v480, (__int64)"lookSilent") != *v333 )
        {
          v334 = sub_1E5DCC42820(a2, "lookSilent");
          LOBYTE(v464) = sub_1E5DCDAD340(v334);
        }
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"gotoLookAtWaypoint") )
  {
    v335 = sub_1E5DCC42820(a2, "gotoLookAtWaypoint");
    HIBYTE(v464) = sub_1E5DCDAD340(v335);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_253;
  v336 = *(__int64 ***)(a2 + 8);
  v337 = *v336;
  v338 = (__int64 *)(*v336)[1];
  v339 = v336;
  if ( !*((_BYTE *)v338 + 25) )
  {
    do
    {
      v340 = v338 + 4;
      if ( (unsigned __int64)v338[7] > 0xF )
        v340 = (_QWORD *)*v340;
      if ( sub_1E5DCC2E500(v340, v338[6], "gotoLookAtWaypointLerpMs", 0x18u) > -1 )
        v337 = v338;
      else
        v338 += 2;
      v338 = (__int64 *)*v338;
    }
    while ( !*((_BYTE *)v338 + 25) );
    v339 = *(__int64 ***)(a2 + 8);
  }
  if ( *((_BYTE *)v337 + 25) )
    goto LABEL_247;
  v341 = v337 + 4;
  if ( (unsigned __int64)v337[7] > 0xF )
    v341 = (_QWORD *)*v341;
  v342 = v339;
  if ( sub_1E5DCC2E500(v341, v337[6], "gotoLookAtWaypointLerpMs", 0x18u) > 0 )
  {
LABEL_247:
    v342 = v339;
    v337 = *v336;
  }
  if ( v337 != *v342 )
  {
    v343 = (_BYTE *)sub_1E5DCC42820(a2, "gotoLookAtWaypointLerpMs");
    v465 = sub_1E5DCC41830(v343, v344, v345, v346);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v347 = (__int64 **)(a2 + 8);
    v348 = *(__int64 **)(a2 + 8);
    if ( *sub_1E5DCC43F50(v348, &v480, (__int64)"gotoRun") != *v348 )
    {
      v349 = sub_1E5DCC42820(a2, "gotoRun");
      v466 = sub_1E5DCDAD340(v349);
    }
  }
  else
  {
LABEL_253:
    v347 = (__int64 **)(a2 + 8);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"gotoDestinationRadius") )
  {
    v350 = (_BYTE *)sub_1E5DCC42820(a2, "gotoDestinationRadius");
    LODWORD(v467) = sub_1E5DCC41830(v350, v351, v352, v353);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_291;
  v354 = *v347;
  v355 = *v354;
  v356 = *(__int64 **)(*v354 + 8);
  if ( *((_BYTE *)v356 + 25) )
    goto LABEL_267;
  while ( 2 )
  {
    v357 = v356[6];
    v358 = v356 + 4;
    if ( (unsigned __int64)v356[7] > 0xF )
      v358 = (_QWORD *)*v358;
    v359 = v356[6];
    if ( v357 > 0x19 )
      v359 = 25;
    v360 = memcmp(v358, "gotoEntityRepathThreshold", v359);
    if ( v360 )
    {
      if ( v360 >= 0 )
        goto LABEL_264;
LABEL_313:
      v356 += 2;
    }
    else
    {
      if ( v357 < 0x19 )
        goto LABEL_313;
LABEL_264:
      v355 = (__int64)v356;
    }
    v356 = (__int64 *)*v356;
    if ( !*((_BYTE *)v356 + 25) )
      continue;
    break;
  }
  v354 = *(__int64 **)(a2 + 8);
LABEL_267:
  if ( !*(_BYTE *)(v355 + 25) )
  {
    v361 = (_QWORD *)(v355 + 32);
    if ( *(_QWORD *)(v355 + 56) > 0xFu )
      v361 = (_QWORD *)*v361;
    if ( sub_1E5DCC2E500(v361, *(_QWORD *)(v355 + 48), "gotoEntityRepathThreshold", 0x19u) <= 0 && v355 != *v354 )
    {
      v362 = (_BYTE *)sub_1E5DCC42820(a2, "gotoEntityRepathThreshold");
      HIDWORD(v467) = sub_1E5DCC41830(v362, v363, v364, v365);
    }
  }
  v347 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_291;
  v366 = **v347;
  for ( k = *(_QWORD *)(v366 + 8); !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
  {
    v368 = *(_QWORD *)(k + 48);
    v369 = (_QWORD *)(k + 32);
    if ( *(_QWORD *)(k + 56) > 0xFu )
      v369 = (_QWORD *)*v369;
    v370 = *(_QWORD *)(k + 48);
    if ( v368 > 0x17 )
      v370 = 23;
    v371 = memcmp(v369, "gotoEntityRescanOnReach", v370);
    if ( v371 )
    {
      if ( v371 < 0 )
        goto LABEL_315;
    }
    else if ( v368 < 0x17 )
    {
LABEL_315:
      k += 16;
      continue;
    }
    v366 = k;
  }
  if ( *(_BYTE *)(v366 + 25) )
  {
LABEL_290:
    v347 = (__int64 **)(a2 + 8);
LABEL_291:
    v468 = 0;
    goto LABEL_292;
  }
  v372 = (_QWORD *)(v366 + 32);
  v373 = *(_QWORD *)(v366 + 48);
  if ( *(_QWORD *)(v366 + 56) > 0xFu )
    v372 = (_QWORD *)*v372;
  v374 = *(_QWORD *)(v366 + 48);
  if ( v373 > 0x17 )
    v374 = 23;
  v375 = memcmp(v372, "gotoEntityRescanOnReach", v374);
  if ( !v375 )
  {
    if ( v373 <= 0x17 )
      goto LABEL_317;
    goto LABEL_290;
  }
  if ( v375 >= 0 )
    goto LABEL_290;
LABEL_317:
  if ( v366 == **(_QWORD **)(a2 + 8) )
    goto LABEL_290;
  v390 = sub_1E5DCC42820(a2, "gotoEntityRescanOnReach");
  v468 = sub_1E5DCDAD340(v390);
  v347 = (__int64 **)(a2 + 8);
LABEL_292:
  if ( sub_1E5DCC43300(a2, (__int64)"customNodeRadius") )
  {
    v376 = (_BYTE *)sub_1E5DCC42820(a2, "customNodeRadius");
    v469 = sub_1E5DCC41830(v376, v377, v378, v379);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v380 = **v347;
    for ( m = *(_QWORD *)(v380 + 8); !*(_BYTE *)(m + 25); m = *(_QWORD *)m )
    {
      v382 = *(_QWORD *)(m + 48);
      v383 = (_QWORD *)(m + 32);
      if ( *(_QWORD *)(m + 56) > 0xFu )
        v383 = (_QWORD *)*v383;
      v384 = *(_QWORD *)(m + 48);
      if ( v382 > 0x16 )
        v384 = 22;
      v385 = memcmp(v383, "gotoEntityAllowDormant", v384);
      if ( v385 )
      {
        if ( v385 < 0 )
          goto LABEL_320;
      }
      else if ( v382 < 0x16 )
      {
LABEL_320:
        m += 16;
        continue;
      }
      v380 = m;
    }
    if ( !*(_BYTE *)(v380 + 25) )
    {
      v386 = (_QWORD *)(v380 + 32);
      v387 = *(_QWORD *)(v380 + 48);
      if ( *(_QWORD *)(v380 + 56) > 0xFu )
        v386 = (_QWORD *)*v386;
      v388 = *(_QWORD *)(v380 + 48);
      if ( v387 > 0x16 )
        v388 = 22;
      v389 = memcmp(v386, "gotoEntityAllowDormant", v388);
      if ( v389 )
      {
        if ( v389 < 0 )
          goto LABEL_322;
      }
      else if ( v387 <= 0x16 )
      {
LABEL_322:
        if ( v380 != **(_QWORD **)(a2 + 8) )
        {
          v391 = sub_1E5DCC42820(a2, "gotoEntityAllowDormant");
          v470 = sub_1E5DCDAD340(v391);
        }
      }
    }
    v347 = (__int64 **)(a2 + 8);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"parentStepIndex") )
  {
    v392 = (_BYTE *)sub_1E5DCC42820(a2, "parentStepIndex");
    v471 = sub_1E5DCC41980(v392, v393, v394, v395);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v396 = *v347;
    if ( *sub_1E5DCC43F50(*v347, &v480, (__int64)"signalName") != *v396 )
    {
      v397 = sub_1E5DCC42820(a2, "signalName");
      v400 = sub_1E5DCC43B70(v397, (__int64)v477, v398, v399);
      sub_1E5DCC1EB30((__int64)v472, v400);
      std::string::_Tidy_deallocate((__int64)v477);
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"entityClassname") )
  {
    v401 = sub_1E5DCC42820(a2, "entityClassname");
    v404 = sub_1E5DCC43B70(v401, (__int64)v477, v402, v403);
    sub_1E5DCC1EB30((__int64)v473, v404);
    std::string::_Tidy_deallocate((__int64)v477);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"targetEntityIndex") )
  {
    v405 = (_BYTE *)sub_1E5DCC42820(a2, "targetEntityIndex");
    v474 = sub_1E5DCC41980(v405, v406, v407, v408);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v409 = *(__int64 **)(a2 + 8);
    if ( *sub_1E5DCC43F50(v409, &v480, (__int64)"nodeId") != *v409 )
    {
      v410 = (_BYTE *)sub_1E5DCC42820(a2, "nodeId");
      v411 = *v410;
      switch ( *v410 )
      {
        case 4:
          if ( v411 == 4 )
            v4 = v410 + 8;
          v412 = *v4;
          break;
        case 5:
          v412 = *(_DWORD *)sub_1E5DCC4EC30(v410);
          break;
        case 6:
          if ( v411 == 6 )
            v4 = v410 + 8;
          v412 = *(_DWORD *)v4;
          break;
        case 7:
          if ( v411 == 7 )
            v4 = v410 + 8;
          v412 = (int)*(double *)v4;
          break;
        default:
          v480 = sub_1E5DCC45A80(v410);
          v424 = sub_1E5DCC44310((__int64)v477, "type must be number, but is ", &v480);
          sub_1E5DCC43CD0((__int64)v478, 302, v424);
          sub_1E5DD0BE040(v478, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
          __debugbreak();
      }
      v476 = v412;
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v413 = *(__int64 **)(a2 + 8);
      if ( *sub_1E5DCC43F50(v413, &v480, (__int64)"nodePosX") != *v413 )
      {
        v414 = (_BYTE *)sub_1E5DCC42820(a2, "nodePosX");
        LODWORD(v475) = sub_1E5DCC41830(v414, v415, v416, v417);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v418 = *(__int64 **)(a2 + 8);
        if ( *sub_1E5DCC43F50(v418, &v480, (__int64)"nodePosY") != *v418 )
        {
          v419 = (_BYTE *)sub_1E5DCC42820(a2, "nodePosY");
          HIDWORD(v475) = sub_1E5DCC41830(v419, v420, v421, v422);
        }
      }
    }
  }
  sub_1E5DCCC15E0(v3, (__int64)&v425);
  sub_1E5DCCC1570((__int64)&v425);
  return v3;
}

