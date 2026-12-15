// RVA 0x19A700  EA 0x1E5DCD9A700  size 6832
// name sub_1E5DCD9A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD9A700(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  unsigned __int8 *v6; // r12
  __int64 *v7; // r15
  __int64 *v8; // rbx
  __int64 *v9; // r14
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  int v17; // eax
  _BYTE *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *v22; // r15
  __int64 *v23; // rbx
  __int64 *v24; // r14
  unsigned __int64 v25; // rsi
  _QWORD *v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  _QWORD *v29; // rcx
  unsigned __int64 v30; // rbx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  _BYTE *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  _BYTE *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  _BYTE *v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 *v55; // rbx
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // r9
  _BYTE *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  _BYTE *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 *v71; // rbx
  _BYTE *v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 *v76; // rbx
  _BYTE *v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // r9
  __int64 **v81; // rsi
  __int64 *v82; // rbx
  _BYTE *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // r8
  __int64 v86; // r9
  __int64 *v87; // rbx
  _BYTE *v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 **v92; // r14
  __int64 *v93; // rbx
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rax
  __int64 **v98; // r15
  __int64 *v99; // rbx
  __int64 v100; // rax
  __int64 v101; // r8
  __int64 v102; // r9
  __int64 v103; // rax
  __int64 **v104; // rsi
  __int64 *v105; // rbx
  __int64 v106; // rax
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rax
  __int64 **v110; // r14
  __int64 v111; // r14
  __int64 *i; // rbx
  unsigned __int64 v113; // rsi
  _QWORD *v114; // rcx
  __int64 v115; // r8
  int v116; // eax
  _QWORD *v117; // rcx
  unsigned __int64 v118; // rbx
  __int64 v119; // r8
  int v120; // eax
  __int64 v121; // rax
  __int64 *v122; // rbx
  __int64 **v123; // rsi
  __int64 v124; // rax
  __int64 v125; // rax
  __int64 v126; // r8
  __int64 v127; // r9
  _BYTE *v128; // rax
  __int64 v129; // rdx
  __int64 v130; // r8
  __int64 v131; // r9
  __int64 v132; // rax
  __int64 v133; // r8
  __int64 v134; // r9
  _BYTE *v135; // rax
  __int64 v136; // rdx
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rax
  __int64 v140; // r8
  __int64 v141; // r9
  _BYTE *v142; // rax
  __int64 v143; // rdx
  __int64 v144; // r8
  __int64 v145; // r9
  __int64 *v146; // rbx
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // r8
  __int64 v150; // r9
  _BYTE *v151; // rax
  __int64 v152; // rdx
  __int64 v153; // r8
  __int64 v154; // r9
  __int64 v155; // rax
  __int64 v156; // r8
  __int64 v157; // r9
  _BYTE *v158; // rax
  __int64 v159; // rdx
  __int64 v160; // r8
  __int64 v161; // r9
  __int64 v162; // rax
  __int64 v163; // r8
  __int64 v164; // r9
  _BYTE *v165; // rax
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // r9
  __int64 *v169; // rbx
  _BYTE *v170; // rax
  __int64 v171; // rdx
  __int64 v172; // r8
  __int64 v173; // r9
  __int64 **v174; // r14
  __int64 *v175; // rbx
  _BYTE *v176; // rax
  __int64 v177; // rdx
  __int64 v178; // r8
  __int64 v179; // r9
  __int64 **v180; // rsi
  __int64 *v181; // rbx
  _BYTE *v182; // rax
  __int64 v183; // rdx
  __int64 v184; // r8
  __int64 v185; // r9
  __int64 **v186; // r14
  __int64 *v187; // rbx
  __int64 v188; // rax
  __int64 *v189; // rbx
  __int64 v190; // rax
  __int64 v191; // rbx
  __int64 v192; // rax
  __int64 v193; // rax
  __int64 v194; // rax
  __int64 v195; // r8
  __int64 v196; // r9
  _BYTE *v197; // rax
  __int64 v198; // rdx
  __int64 v199; // r8
  __int64 v200; // r9
  __int64 v201; // rax
  __int64 v202; // r8
  __int64 v203; // r9
  _BYTE *v204; // rax
  __int64 v205; // rdx
  __int64 v206; // r8
  __int64 v207; // r9
  __int64 v208; // rax
  __int64 v209; // r8
  __int64 v210; // r9
  _BYTE *v211; // rax
  __int64 v212; // rdx
  __int64 v213; // r8
  __int64 v214; // r9
  __int64 v215; // rax
  __int64 v216; // rax
  __int64 v217; // rax
  __int64 v218; // r8
  __int64 v219; // r9
  _BYTE *v220; // rax
  __int64 v221; // rdx
  __int64 v222; // r8
  __int64 v223; // r9
  __int64 v224; // rax
  __int64 v225; // r8
  __int64 v226; // r9
  _BYTE *v227; // rax
  __int64 v228; // rdx
  __int64 v229; // r8
  __int64 v230; // r9
  __int64 v231; // rax
  __int64 v232; // r8
  __int64 v233; // r9
  _BYTE *v234; // rax
  __int64 v235; // rdx
  __int64 v236; // r8
  __int64 v237; // r9
  __int64 v238; // rax
  _BYTE *v239; // rax
  __int64 v240; // rdx
  __int64 v241; // r8
  __int64 v242; // r9
  __int64 v243; // rax
  _BYTE *v244; // rax
  __int64 v245; // rdx
  __int64 v246; // r8
  __int64 v247; // r9
  __int64 v248; // rax
  _BYTE *v249; // rax
  __int64 v250; // rdx
  __int64 v251; // r8
  __int64 v252; // r9
  __int64 v253; // rax
  _BYTE *v254; // rax
  __int64 v255; // rdx
  __int64 v256; // r8
  __int64 v257; // r9
  __int64 v258; // rax
  __int64 v259; // rax
  __int64 v260; // rax
  __int64 v261; // rax
  _BYTE *v262; // rax
  __int64 v263; // rdx
  __int64 v264; // r8
  __int64 v265; // r9
  __int64 v266; // rax
  __int64 v267; // rax
  __int64 v268; // rax
  __int64 v269; // rax
  __int64 v270; // r8
  __int64 v271; // r9
  _BYTE *v272; // rax
  __int64 v273; // rdx
  __int64 v274; // r8
  __int64 v275; // r9
  __int64 v276; // rax
  __int64 v277; // r8
  __int64 v278; // r9
  _BYTE *v279; // rax
  __int64 v280; // rdx
  __int64 v281; // r8
  __int64 v282; // r9
  __int64 v283; // rax
  __int64 v284; // r8
  __int64 v285; // r9
  _BYTE *v286; // rax
  __int64 v287; // rdx
  __int64 v288; // r8
  __int64 v289; // r9
  __int64 v290; // rax
  __int64 v291; // rax
  __int64 v292; // rax
  __int64 v293; // rax
  _BYTE *v294; // rax
  __int64 v295; // rdx
  __int64 v296; // r8
  __int64 v297; // r9
  __int64 **v298; // rsi
  __int64 *v299; // rbx
  _BYTE *v300; // rax
  __int64 v301; // rdx
  __int64 v302; // r8
  __int64 v303; // r9
  __int64 *v304; // rbx
  __int64 v305; // r9
  _BYTE *v306; // rax
  __int64 v307; // rdx
  __int64 v308; // r8
  __int64 v309; // r9
  __int64 v310; // r14
  __int64 j; // rbx
  unsigned __int64 v312; // rsi
  _QWORD *v313; // rcx
  __int64 v314; // r8
  int v315; // eax
  _QWORD *v316; // rcx
  unsigned __int64 v317; // rbx
  __int64 v318; // r8
  int v319; // eax
  _BYTE *v320; // rax
  __int64 v321; // rdx
  __int64 v322; // r8
  __int64 v323; // r9
  _BYTE *v324; // rax
  __int64 v325; // rdx
  __int64 v326; // r8
  __int64 v327; // r9
  __int64 **v328; // rsi
  __int64 *v329; // rbx
  __int64 v330; // rax
  __int64 *v331; // rbx
  _BYTE *v332; // rax
  __int64 v333; // rdx
  __int64 v334; // r8
  __int64 v335; // r9
  __int64 *v336; // rbx
  __int64 v337; // rax
  __int64 v338; // rax
  __int64 **v339; // r15
  __int64 *v340; // rsi
  __int64 *v341; // rbx
  __int64 **v342; // r14
  _QWORD *v343; // rcx
  _QWORD *v344; // rcx
  __int64 **v345; // rbx
  _BYTE *v346; // rax
  __int64 v347; // rdx
  __int64 v348; // r8
  __int64 v349; // r9
  __int64 **v350; // rsi
  __int64 *v351; // rbx
  __int64 v352; // rax
  __int64 v353; // r9
  _BYTE *v354; // rax
  __int64 v355; // rdx
  __int64 v356; // r8
  __int64 v357; // r9
  __int64 *v358; // rsi
  __int64 v359; // r14
  __int64 *v360; // rbx
  unsigned __int64 v361; // rsi
  _QWORD *v362; // rcx
  __int64 v363; // r8
  int v364; // eax
  _QWORD *v365; // rcx
  _BYTE *v366; // rax
  __int64 v367; // rdx
  __int64 v368; // r8
  __int64 v369; // r9
  __int64 v370; // r14
  __int64 k; // rbx
  unsigned __int64 v372; // rsi
  _QWORD *v373; // rcx
  __int64 v374; // r8
  int v375; // eax
  _QWORD *v376; // rcx
  unsigned __int64 v377; // rbx
  __int64 v378; // r8
  int v379; // eax
  __int64 v380; // r9
  _BYTE *v381; // rax
  __int64 v382; // rdx
  __int64 v383; // r8
  __int64 v384; // r9
  __int64 v385; // r14
  __int64 m; // rbx
  unsigned __int64 v387; // rsi
  _QWORD *v388; // rcx
  __int64 v389; // r8
  int v390; // eax
  _QWORD *v391; // rcx
  unsigned __int64 v392; // rbx
  __int64 v393; // r8
  int v394; // eax
  __int64 v395; // rax
  __int64 v396; // rax
  _BYTE *v397; // rax
  __int64 v398; // rdx
  __int64 v399; // r8
  __int64 v400; // r9
  __int64 *v401; // rbx
  __int64 v402; // rax
  __int64 v403; // r8
  __int64 v404; // r9
  __int64 v405; // rax
  __int64 v406; // rax
  __int64 v407; // r8
  __int64 v408; // r9
  __int64 v409; // rax
  _BYTE *v410; // rax
  __int64 v411; // rdx
  __int64 v412; // r8
  __int64 v413; // r9
  __int64 *v414; // rbx
  _BYTE *v415; // rax
  char v416; // r8
  int v417; // eax
  __int64 *v418; // rbx
  _BYTE *v419; // rax
  __int64 v420; // rdx
  __int64 v421; // r8
  __int64 v422; // r9
  __int64 *v423; // rbx
  _BYTE *v424; // rax
  __int64 v425; // rdx
  __int64 v426; // r8
  __int64 v427; // r9
  unsigned __int64 *v429; // rax
  __int64 v430; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v431; // [rsp+28h] [rbp-D8h]
  __int64 v432; // [rsp+30h] [rbp-D0h]
  __int64 v433; // [rsp+38h] [rbp-C8h]
  __int64 v434; // [rsp+40h] [rbp-C0h]
  int v435; // [rsp+48h] [rbp-B8h]
  __int128 v436; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  _OWORD v438[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v439[2]; // [rsp+90h] [rbp-70h] BYREF
  char v440; // [rsp+B0h] [rbp-50h]
  __int64 v441; // [rsp+B4h] [rbp-4Ch]
  float v442; // [rsp+BCh] [rbp-44h]
  __m128i v443; // [rsp+C0h] [rbp-40h]
  __int64 v444; // [rsp+D0h] [rbp-30h]
  int v445; // [rsp+D8h] [rbp-28h]
  char v446; // [rsp+DCh] [rbp-24h]
  __int64 v447; // [rsp+E0h] [rbp-20h]
  float v448; // [rsp+E8h] [rbp-18h]
  char v449; // [rsp+ECh] [rbp-14h]
  __int64 v450; // [rsp+F0h] [rbp-10h]
  float v451; // [rsp+F8h] [rbp-8h]
  char v452; // [rsp+FCh] [rbp-4h]
  int v453; // [rsp+100h] [rbp+0h]
  __int16 v454; // [rsp+104h] [rbp+4h]
  char v455; // [rsp+106h] [rbp+6h]
  int v456; // [rsp+108h] [rbp+8h]
  char v457; // [rsp+10Ch] [rbp+Ch]
  int v458; // [rsp+110h] [rbp+10h]
  char v459; // [rsp+114h] [rbp+14h]
  __int64 v460; // [rsp+116h] [rbp+16h]
  __int64 v461; // [rsp+120h] [rbp+20h]
  __int64 v462; // [rsp+128h] [rbp+28h]
  __int64 v463; // [rsp+130h] [rbp+30h]
  int v464; // [rsp+138h] [rbp+38h]
  float v465; // [rsp+13Ch] [rbp+3Ch]
  float v466; // [rsp+140h] [rbp+40h]
  char v467; // [rsp+144h] [rbp+44h]
  float v468; // [rsp+148h] [rbp+48h]
  __int16 v469; // [rsp+14Ch] [rbp+4Ch]
  float v470; // [rsp+150h] [rbp+50h]
  char v471; // [rsp+154h] [rbp+54h]
  __int64 v472; // [rsp+158h] [rbp+58h]
  char v473; // [rsp+160h] [rbp+60h]
  float v474; // [rsp+164h] [rbp+64h]
  char v475; // [rsp+168h] [rbp+68h]
  int v476; // [rsp+16Ch] [rbp+6Ch]
  _OWORD v477[2]; // [rsp+170h] [rbp+70h] BYREF
  _OWORD v478[2]; // [rsp+190h] [rbp+90h] BYREF
  int v479; // [rsp+1B0h] [rbp+B0h]
  __int64 v480; // [rsp+1B4h] [rbp+B4h]
  int v481; // [rsp+1BCh] [rbp+BCh]
  unsigned __int64 v482[5]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v483[104]; // [rsp+1E8h] [rbp+E8h] BYREF
  const char *v485; // [rsp+268h] [rbp+168h] BYREF

  v5 = a1;
  v6 = nullptr;
  v430 = 0;
  v431 = 0;
  v432 = 0;
  v433 = 0;
  v434 = 0;
  v435 = 0;
  v436 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v436) = 0;
  v438[0] = 0;
  v438[1] = si128;
  LOBYTE(v438[0]) = 0;
  v439[0] = 0;
  v439[1] = si128;
  LOBYTE(v439[0]) = 0;
  v440 = 1;
  v441 = 0;
  v442 = 0.0;
  v443 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FE0);
  v444 = 0;
  v445 = 0;
  v446 = 0;
  v447 = 0;
  v448 = 0.0;
  v449 = 0;
  v450 = 0;
  v451 = 0.0;
  v452 = 0;
  v453 = 0;
  v454 = 0;
  v455 = 0;
  v456 = 0;
  v457 = 0;
  v458 = 0;
  v459 = 0;
  v460 = 0;
  v461 = 0;
  v462 = 0;
  v463 = -1;
  v464 = 0;
  v465 = 100.0;
  v466 = 50.0;
  v467 = 0;
  v468 = 500.0;
  v469 = 0;
  v470 = 0.0;
  v471 = 0;
  v472 = 0;
  v473 = 0;
  v474 = 0.0;
  v475 = 0;
  v476 = -1;
  v477[0] = 0;
  v477[1] = si128;
  LOBYTE(v477[0]) = 0;
  v478[0] = 0;
  v478[1] = si128;
  LOBYTE(v478[0]) = 0;
  v479 = -1;
  v480 = 0;
  v481 = 0;
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_25;
  v7 = **(__int64 ***)(a2 + 8);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_12;
  do
  {
    v10 = v8[6];
    v11 = v8 + 4;
    if ( (unsigned __int64)v8[7] > 0xF )
      v11 = (_QWORD *)*v11;
    v12 = v8[6];
    if ( v10 > 4 )
      v12 = 4;
    v13 = sub_1E5DD16BBF0(v11, "type", v12, a4);
    if ( v13 )
    {
      if ( v13 >= 0 )
        goto LABEL_9;
    }
    else if ( v10 >= 4 )
    {
LABEL_9:
      v9 = v8;
      goto LABEL_10;
    }
    v8 += 2;
LABEL_10:
    v8 = (__int64 *)*v8;
  }
  while ( !*((_BYTE *)v8 + 25) );
  v5 = a1;
LABEL_12:
  if ( !*((_BYTE *)v9 + 25) )
  {
    v14 = v9 + 4;
    v15 = v9[6];
    if ( (unsigned __int64)v9[7] > 0xF )
      v14 = (_QWORD *)*v14;
    v16 = v9[6];
    if ( v15 > 4 )
      v16 = 4;
    v17 = sub_1E5DD16BBF0(v14, "type", v16, a4);
    if ( v17 )
    {
      if ( v17 < 0 )
        goto LABEL_23;
    }
    else if ( v15 <= 4 )
    {
LABEL_23:
      if ( v9 != v7 )
      {
        v18 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"type");
        LODWORD(v430) = sub_1E5DCC41980(v18, v19, v20, v21);
      }
    }
  }
LABEL_25:
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v22 = **(__int64 ***)(a2 + 8);
  v23 = (__int64 *)v22[1];
  v24 = v22;
  if ( *((_BYTE *)v23 + 25) )
    goto LABEL_36;
  while ( 2 )
  {
    v25 = v23[6];
    v26 = v23 + 4;
    if ( (unsigned __int64)v23[7] > 0xF )
      v26 = (_QWORD *)*v26;
    v27 = v23[6];
    if ( v25 > 3 )
      v27 = 3;
    v28 = sub_1E5DD16BBF0(v26, "pos", v27, a4);
    if ( v28 )
    {
      if ( v28 >= 0 )
        goto LABEL_33;
LABEL_45:
      v23 += 2;
    }
    else
    {
      if ( v25 < 3 )
        goto LABEL_45;
LABEL_33:
      v24 = v23;
    }
    v23 = (__int64 *)*v23;
    if ( !*((_BYTE *)v23 + 25) )
      continue;
    break;
  }
  v5 = a1;
LABEL_36:
  if ( !*((_BYTE *)v24 + 25) )
  {
    v29 = v24 + 4;
    v30 = v24[6];
    if ( (unsigned __int64)v24[7] > 0xF )
      v29 = (_QWORD *)*v29;
    v31 = v24[6];
    if ( v30 > 3 )
      v31 = 3;
    v32 = sub_1E5DD16BBF0(v29, "pos", v31, a4);
    if ( v32 )
    {
      if ( v32 < 0 )
      {
LABEL_47:
        if ( v24 != v22 && *(_BYTE *)sub_1E5DCC42820(a2, (__int64)"pos") == 2 )
        {
          v33 = sub_1E5DCC42820(a2, (__int64)"pos");
          if ( (unsigned __int64)sub_1E5DCC435A0(v33) >= 3 )
          {
            v34 = sub_1E5DCC42820(a2, (__int64)"pos");
            v37 = (_BYTE *)sub_1E5DCC43740(v34, 0, v35, v36);
            HIDWORD(v430) = sub_1E5DCC41830(v37, v38, v39, v40);
            v41 = sub_1E5DCC42820(a2, (__int64)"pos");
            v44 = (_BYTE *)sub_1E5DCC43740(v41, 1, v42, v43);
            LODWORD(v431) = sub_1E5DCC41830(v44, v45, v46, v47);
            v48 = sub_1E5DCC42820(a2, (__int64)"pos");
            v51 = (_BYTE *)sub_1E5DCC43740(v48, 2, v49, v50);
            HIDWORD(v431) = sub_1E5DCC41830(v51, v52, v53, v54);
          }
        }
      }
    }
    else if ( v30 <= 3 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v55 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v55, &v485, (__int64)"angles") != *v55 && *(_BYTE *)sub_1E5DCC42820(a2, (__int64)"angles") == 2 )
  {
    v56 = sub_1E5DCC42820(a2, (__int64)"angles");
    if ( (unsigned __int64)sub_1E5DCC435A0(v56) >= 2 )
    {
      v57 = sub_1E5DCC42820(a2, (__int64)"angles");
      v60 = (_BYTE *)sub_1E5DCC43740(v57, 0, v58, v59);
      LODWORD(v432) = sub_1E5DCC41830(v60, v61, v62, v63);
      v64 = sub_1E5DCC42820(a2, (__int64)"angles");
      v67 = (_BYTE *)sub_1E5DCC43740(v64, 1, v65, v66);
      HIDWORD(v432) = sub_1E5DCC41830(v67, v68, v69, v70);
    }
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v71 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v71, &v485, (__int64)&qword_1E5DD26C9D0) != *v71 )
  {
    v72 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)&qword_1E5DD26C9D0);
    HIDWORD(v433) = sub_1E5DCC41980(v72, v73, v74, v75);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_65;
  v76 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v76, &v485, (__int64)&dword_1E5DD26C9C4) != *v76 )
  {
    v77 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)&dword_1E5DD26C9C4);
    LODWORD(v434) = sub_1E5DCC41830(v77, v78, v79, v80);
  }
  if ( *(_BYTE *)a2 != 1 )
  {
LABEL_65:
    v81 = (__int64 **)(a2 + 8);
    goto LABEL_66;
  }
  v81 = (__int64 **)(a2 + 8);
  v82 = *(__int64 **)(a2 + 8);
  if ( *sub_1E5DCC43F50(v82, &v485, (__int64)&dword_1E5DD26C9BC) != *v82 )
  {
    v83 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)&dword_1E5DD26C9BC);
    HIDWORD(v434) = sub_1E5DCC41830(v83, v84, v85, v86);
  }
LABEL_66:
  if ( *(_BYTE *)a2 != 1 || (v87 = *v81, *sub_1E5DCC43F50(*v81, &v485, (__int64)"waitUnit") == *v87) )
  {
    v92 = v81;
  }
  else
  {
    v88 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"waitUnit");
    v435 = sub_1E5DCC41980(v88, v89, v90, v91);
    v92 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v93 = *v81, *sub_1E5DCC43F50(*v81, &v485, (__int64)"command") == *v93) )
  {
    v98 = v92;
  }
  else
  {
    v94 = sub_1E5DCC42820(a2, (__int64)"command");
    v97 = sub_1E5DCC43B70(v94, (__int64)v482, v95, v96);
    sub_1E5DCC1EB30((__int64)&v436, v97);
    sub_1E5DCC10CE0((__int64)v482);
    v98 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v99 = *v92, *sub_1E5DCC43F50(*v92, &v485, (__int64)"luaCode") == *v99) )
  {
    v104 = v98;
  }
  else
  {
    v100 = sub_1E5DCC42820(a2, (__int64)"luaCode");
    v103 = sub_1E5DCC43B70(v100, (__int64)v482, v101, v102);
    sub_1E5DCC1EB30((__int64)v438, v103);
    sub_1E5DCC10CE0((__int64)v482);
    v104 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v105 = *v98, *sub_1E5DCC43F50(*v98, &v485, (__int64)"luaFile") == *v105) )
  {
    v110 = v104;
  }
  else
  {
    v106 = sub_1E5DCC42820(a2, (__int64)"luaFile");
    v109 = sub_1E5DCC43B70(v106, (__int64)v482, v107, v108);
    sub_1E5DCC1EB30((__int64)v439, v109);
    sub_1E5DCC10CE0((__int64)v482);
    v110 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_110;
  v111 = **v104;
  for ( i = *(__int64 **)(v111 + 8); !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v113 = i[6];
    v114 = i + 4;
    if ( (unsigned __int64)i[7] > 0xF )
      v114 = (_QWORD *)*v114;
    v115 = i[6];
    if ( v113 > 0xC )
      v115 = 12;
    v116 = sub_1E5DD16BBF0(v114, "runLuaInMenu", v115, a4);
    if ( v116 )
    {
      if ( v116 < 0 )
        goto LABEL_101;
    }
    else if ( v113 < 0xC )
    {
LABEL_101:
      i += 2;
      continue;
    }
    v111 = (__int64)i;
  }
  if ( !*(_BYTE *)(v111 + 25) )
  {
    v117 = (_QWORD *)(v111 + 32);
    v118 = *(_QWORD *)(v111 + 48);
    if ( *(_QWORD *)(v111 + 56) > 0xFu )
      v117 = (_QWORD *)*v117;
    v119 = *(_QWORD *)(v111 + 48);
    if ( v118 > 0xC )
      v119 = 12;
    v120 = sub_1E5DD16BBF0(v117, "runLuaInMenu", v119, a4);
    if ( v120 )
    {
      if ( v120 < 0 )
        goto LABEL_103;
    }
    else if ( v118 <= 0xC )
    {
LABEL_103:
      if ( v111 != **(_QWORD **)(a2 + 8) )
      {
        v121 = sub_1E5DCC42820(a2, (__int64)"runLuaInMenu");
        v440 = sub_1E5DCDAD340(v121);
      }
    }
  }
  v110 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1
    && (v110 = (__int64 **)(a2 + 8),
        v122 = *(__int64 **)(a2 + 8),
        *sub_1E5DCC43F50(v122, &v485, (__int64)"boxMin") != *v122) )
  {
    v123 = (__int64 **)(a2 + 8);
    if ( *(_BYTE *)sub_1E5DCC42820(a2, (__int64)"boxMin") == 2 )
    {
      v124 = sub_1E5DCC42820(a2, (__int64)"boxMin");
      if ( (unsigned __int64)sub_1E5DCC435A0(v124) >= 3 )
      {
        v125 = sub_1E5DCC42820(a2, (__int64)"boxMin");
        v128 = (_BYTE *)sub_1E5DCC43740(v125, 0, v126, v127);
        LODWORD(v441) = sub_1E5DCC41830(v128, v129, v130, v131);
        v132 = sub_1E5DCC42820(a2, (__int64)"boxMin");
        v135 = (_BYTE *)sub_1E5DCC43740(v132, 1, v133, v134);
        HIDWORD(v441) = sub_1E5DCC41830(v135, v136, v137, v138);
        v139 = sub_1E5DCC42820(a2, (__int64)"boxMin");
        v142 = (_BYTE *)sub_1E5DCC43740(v139, 2, v140, v141);
        v442 = sub_1E5DCC41830(v142, v143, v144, v145);
      }
    }
  }
  else
  {
LABEL_110:
    v123 = v110;
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_119;
  v146 = *v123;
  if ( *sub_1E5DCC43F50(*v123, &v485, (__int64)"boxMax") != *v146
    && *(_BYTE *)sub_1E5DCC42820(a2, (__int64)"boxMax") == 2 )
  {
    v147 = sub_1E5DCC42820(a2, (__int64)"boxMax");
    if ( (unsigned __int64)sub_1E5DCC435A0(v147) >= 3 )
    {
      v148 = sub_1E5DCC42820(a2, (__int64)"boxMax");
      v151 = (_BYTE *)sub_1E5DCC43740(v148, 0, v149, v150);
      v443.m128i_i32[0] = sub_1E5DCC41830(v151, v152, v153, v154);
      v155 = sub_1E5DCC42820(a2, (__int64)"boxMax");
      v158 = (_BYTE *)sub_1E5DCC43740(v155, 1, v156, v157);
      v443.m128i_i32[1] = sub_1E5DCC41830(v158, v159, v160, v161);
      v162 = sub_1E5DCC42820(a2, (__int64)"boxMax");
      v165 = (_BYTE *)sub_1E5DCC43740(v162, 2, v163, v164);
      v443.m128i_i32[2] = sub_1E5DCC41830(v165, v166, v167, v168);
      v123 = (__int64 **)(a2 + 8);
    }
  }
  if ( *(_BYTE *)a2 == 1 && (v169 = *v123, *sub_1E5DCC43F50(*v123, &v485, (__int64)"stuckMs") != *v169) )
  {
    v170 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"stuckMs");
    v443.m128i_i32[3] = sub_1E5DCC41830(v170, v171, v172, v173);
    v174 = (__int64 **)(a2 + 8);
  }
  else
  {
LABEL_119:
    v174 = v123;
  }
  if ( *(_BYTE *)a2 != 1 || (v175 = *v123, *sub_1E5DCC43F50(*v123, &v485, (__int64)"forwardMove") == *v175) )
  {
    v180 = v174;
  }
  else
  {
    v176 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"forwardMove");
    LODWORD(v444) = sub_1E5DCC41830(v176, v177, v178, v179);
    v180 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 != 1 || (v181 = *v174, *sub_1E5DCC43F50(*v174, &v485, (__int64)"sideMove") == *v181) )
  {
    v186 = v180;
  }
  else
  {
    v182 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"sideMove");
    HIDWORD(v444) = sub_1E5DCC41830(v182, v183, v184, v185);
    v186 = (__int64 **)(a2 + 8);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v187 = *v180;
    if ( *sub_1E5DCC43F50(*v180, &v485, (__int64)"mouseDx") != *v187 )
    {
      v188 = sub_1E5DCC42820(a2, (__int64)"mouseDx");
      LOWORD(v445) = sub_1E5DCDAD3A0(v188);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v189 = *v186;
      if ( *sub_1E5DCC43F50(*v186, &v485, (__int64)"mouseDy") != *v189 )
      {
        v190 = sub_1E5DCC42820(a2, (__int64)"mouseDy");
        HIWORD(v445) = sub_1E5DCDAD3A0(v190);
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"cmdOverrides") && *(_BYTE *)sub_1E5DCC42820(a2, (__int64)"cmdOverrides") == 1 )
  {
    v191 = sub_1E5DCC42820(a2, (__int64)"cmdOverrides");
    if ( sub_1E5DCC43300(v191, (__int64)"applyViewangles") )
    {
      v192 = sub_1E5DCC42820(v191, (__int64)"applyViewangles");
      v446 = sub_1E5DCDAD340(v192);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"viewangles") && *(_BYTE *)sub_1E5DCC42820(v191, (__int64)"viewangles") == 2 )
    {
      v193 = sub_1E5DCC42820(v191, (__int64)"viewangles");
      if ( (unsigned __int64)sub_1E5DCC435A0(v193) >= 3 )
      {
        v194 = sub_1E5DCC42820(v191, (__int64)"viewangles");
        v197 = (_BYTE *)sub_1E5DCC43740(v194, 0, v195, v196);
        LODWORD(v447) = sub_1E5DCC41830(v197, v198, v199, v200);
        v201 = sub_1E5DCC42820(v191, (__int64)"viewangles");
        v204 = (_BYTE *)sub_1E5DCC43740(v201, 1, v202, v203);
        HIDWORD(v447) = sub_1E5DCC41830(v204, v205, v206, v207);
        v208 = sub_1E5DCC42820(v191, (__int64)"viewangles");
        v211 = (_BYTE *)sub_1E5DCC43740(v208, 2, v209, v210);
        v448 = sub_1E5DCC41830(v211, v212, v213, v214);
      }
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"applyMove") )
    {
      v215 = sub_1E5DCC42820(v191, (__int64)"applyMove");
      v449 = sub_1E5DCDAD340(v215);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"move") && *(_BYTE *)sub_1E5DCC42820(v191, (__int64)"move") == 2 )
    {
      v216 = sub_1E5DCC42820(v191, (__int64)"move");
      if ( (unsigned __int64)sub_1E5DCC435A0(v216) >= 3 )
      {
        v217 = sub_1E5DCC42820(v191, (__int64)"move");
        v220 = (_BYTE *)sub_1E5DCC43740(v217, 0, v218, v219);
        LODWORD(v450) = sub_1E5DCC41830(v220, v221, v222, v223);
        v224 = sub_1E5DCC42820(v191, (__int64)"move");
        v227 = (_BYTE *)sub_1E5DCC43740(v224, 1, v225, v226);
        HIDWORD(v450) = sub_1E5DCC41830(v227, v228, v229, v230);
        v231 = sub_1E5DCC42820(v191, (__int64)"move");
        v234 = (_BYTE *)sub_1E5DCC43740(v231, 2, v232, v233);
        v451 = sub_1E5DCC41830(v234, v235, v236, v237);
      }
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyButtons") )
    {
      v238 = sub_1E5DCC42820(v191, (__int64)"applyButtons");
      v452 = sub_1E5DCDAD340(v238);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"buttons") )
    {
      v239 = (_BYTE *)sub_1E5DCC42820(v191, (__int64)"buttons");
      v453 = sub_1E5DCC41980(v239, v240, v241, v242);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyImpulse") )
    {
      v243 = sub_1E5DCC42820(v191, (__int64)"applyImpulse");
      LOBYTE(v454) = sub_1E5DCDAD340(v243);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"impulse") )
    {
      v244 = (_BYTE *)sub_1E5DCC42820(v191, (__int64)"impulse");
      HIBYTE(v454) = sub_1E5DCC41980(v244, v245, v246, v247);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyWeaponselect") )
    {
      v248 = sub_1E5DCC42820(v191, (__int64)"applyWeaponselect");
      v455 = sub_1E5DCDAD340(v248);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"weaponselect") )
    {
      v249 = (_BYTE *)sub_1E5DCC42820(v191, (__int64)"weaponselect");
      v456 = sub_1E5DCC41980(v249, v250, v251, v252);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyWeaponsubtype") )
    {
      v253 = sub_1E5DCC42820(v191, (__int64)"applyWeaponsubtype");
      v457 = sub_1E5DCDAD340(v253);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"weaponsubtype") )
    {
      v254 = (_BYTE *)sub_1E5DCC42820(v191, (__int64)"weaponsubtype");
      v458 = sub_1E5DCC41980(v254, v255, v256, v257);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"applyMouse") )
    {
      v258 = sub_1E5DCC42820(v191, (__int64)"applyMouse");
      v459 = sub_1E5DCDAD340(v258);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"mousex") )
    {
      v259 = sub_1E5DCC42820(v191, (__int64)"mousex");
      LOWORD(v460) = sub_1E5DCDAD3A0(v259);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"mousey") )
    {
      v260 = sub_1E5DCC42820(v191, (__int64)"mousey");
      WORD1(v460) = sub_1E5DCDAD3A0(v260);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyScrollWheel") )
    {
      v261 = sub_1E5DCC42820(v191, (__int64)"applyScrollWheel");
      BYTE4(v460) = sub_1E5DCDAD340(v261);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"scroll_wheel_speed") )
    {
      v262 = (_BYTE *)sub_1E5DCC42820(v191, (__int64)"scroll_wheel_speed");
      BYTE5(v460) = sub_1E5DCC41980(v262, v263, v264, v265);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"applyWorldClicking") )
    {
      v266 = sub_1E5DCC42820(v191, (__int64)"applyWorldClicking");
      BYTE6(v460) = sub_1E5DCDAD340(v266);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"world_clicking") )
    {
      v267 = sub_1E5DCC42820(v191, (__int64)"world_clicking");
      HIBYTE(v460) = sub_1E5DCDAD340(v267);
    }
    if ( sub_1E5DCC43300(v191, (__int64)"world_clicking_normal")
      && *(_BYTE *)sub_1E5DCC42820(v191, (__int64)"world_clicking_normal") == 2 )
    {
      v268 = sub_1E5DCC42820(v191, (__int64)"world_clicking_normal");
      if ( (unsigned __int64)sub_1E5DCC435A0(v268) >= 3 )
      {
        v269 = sub_1E5DCC42820(v191, (__int64)"world_clicking_normal");
        v272 = (_BYTE *)sub_1E5DCC43740(v269, 0, v270, v271);
        LODWORD(v461) = sub_1E5DCC41830(v272, v273, v274, v275);
        v276 = sub_1E5DCC42820(v191, (__int64)"world_clicking_normal");
        v279 = (_BYTE *)sub_1E5DCC43740(v276, 1, v277, v278);
        HIDWORD(v461) = sub_1E5DCC41830(v279, v280, v281, v282);
        v283 = sub_1E5DCC42820(v191, (__int64)"world_clicking_normal");
        v286 = (_BYTE *)sub_1E5DCC43740(v283, 2, v284, v285);
        LODWORD(v462) = sub_1E5DCC41830(v286, v287, v288, v289);
      }
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"applyIsTyping") )
    {
      v290 = sub_1E5DCC42820(v191, (__int64)"applyIsTyping");
      BYTE4(v462) = sub_1E5DCDAD340(v290);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"istyping") )
    {
      v291 = sub_1E5DCC42820(v191, (__int64)"istyping");
      BYTE5(v462) = sub_1E5DCDAD340(v291);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"applyIsForced") )
    {
      v292 = sub_1E5DCC42820(v191, (__int64)"applyIsForced");
      BYTE6(v462) = sub_1E5DCDAD340(v292);
    }
    if ( sub_1E5DCC427E0(v191, (__int64)"isforced") )
    {
      v293 = sub_1E5DCC42820(v191, (__int64)"isforced");
      HIBYTE(v462) = sub_1E5DCDAD340(v293);
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"targetStepIndex") )
  {
    v294 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"targetStepIndex");
    LODWORD(v463) = sub_1E5DCC41980(v294, v295, v296, v297);
  }
  v298 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1 )
  {
    v299 = *v298;
    if ( *sub_1E5DCC43F50(*v298, &v485, (__int64)"elseStepIndex") != *v299 )
    {
      v300 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"elseStepIndex");
      HIDWORD(v463) = sub_1E5DCC41980(v300, v301, v302, v303);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v304 = *v298;
      if ( *sub_1E5DCC43F50(*v298, &v485, (__int64)"repeatCount") != *v304 )
      {
        v306 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"repeatCount");
        v464 = sub_1E5DCC41980(v306, v307, v308, v309);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v310 = **v298;
        for ( j = *(_QWORD *)(v310 + 8); !*(_BYTE *)(j + 25); j = *(_QWORD *)j )
        {
          v312 = *(_QWORD *)(j + 48);
          v313 = (_QWORD *)(j + 32);
          if ( *(_QWORD *)(j + 56) > 0xFu )
            v313 = (_QWORD *)*v313;
          v314 = *(_QWORD *)(j + 48);
          if ( v312 > 0xF )
            v314 = 15;
          v315 = sub_1E5DD16BBF0(v313, "conditionRadius", v314, v305);
          if ( v315 )
          {
            if ( v315 < 0 )
              goto LABEL_217;
          }
          else if ( v312 < 0xF )
          {
LABEL_217:
            j += 16;
            continue;
          }
          v310 = j;
        }
        if ( !*(_BYTE *)(v310 + 25) )
        {
          v316 = (_QWORD *)(v310 + 32);
          v317 = *(_QWORD *)(v310 + 48);
          if ( *(_QWORD *)(v310 + 56) > 0xFu )
            v316 = (_QWORD *)*v316;
          v318 = *(_QWORD *)(v310 + 48);
          if ( v317 > 0xF )
            v318 = 15;
          v319 = sub_1E5DD16BBF0(v316, "conditionRadius", v318, v305);
          if ( v319 )
          {
            if ( v319 < 0 )
              goto LABEL_219;
          }
          else if ( v317 <= 0xF )
          {
LABEL_219:
            if ( v310 != **(_QWORD **)(a2 + 8) )
            {
              v320 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"conditionRadius");
              v465 = sub_1E5DCC41830(v320, v321, v322, v323);
            }
          }
        }
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"conditionValue") )
  {
    v324 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"conditionValue");
    v466 = sub_1E5DCC41830(v324, v325, v326, v327);
  }
  v328 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 == 1 )
  {
    v329 = *v328;
    if ( *sub_1E5DCC43F50(*v328, &v485, (__int64)"lookLerp") != *v329 )
    {
      v330 = sub_1E5DCC42820(a2, (__int64)"lookLerp");
      v467 = sub_1E5DCDAD340(v330);
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v331 = *v328;
      if ( *sub_1E5DCC43F50(*v328, &v485, (__int64)"lookLerpMs") != *v331 )
      {
        v332 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"lookLerpMs");
        v468 = sub_1E5DCC41830(v332, v333, v334, v335);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v336 = *v328;
        if ( *sub_1E5DCC43F50(*v328, &v485, (__int64)"lookSilent") != *v336 )
        {
          v337 = sub_1E5DCC42820(a2, (__int64)"lookSilent");
          LOBYTE(v469) = sub_1E5DCDAD340(v337);
        }
      }
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"gotoLookAtWaypoint") )
  {
    v338 = sub_1E5DCC42820(a2, (__int64)"gotoLookAtWaypoint");
    HIBYTE(v469) = sub_1E5DCDAD340(v338);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_253;
  v339 = *(__int64 ***)(a2 + 8);
  v340 = *v339;
  v341 = (__int64 *)(*v339)[1];
  v342 = v339;
  if ( !*((_BYTE *)v341 + 25) )
  {
    do
    {
      v343 = v341 + 4;
      if ( (unsigned __int64)v341[7] > 0xF )
        v343 = (_QWORD *)*v343;
      if ( (int)sub_1E5DCC2E500((__int64)v343, v341[6], (__int64)"gotoLookAtWaypointLerpMs", 0x18u) > -1 )
        v340 = v341;
      else
        v341 += 2;
      v341 = (__int64 *)*v341;
    }
    while ( !*((_BYTE *)v341 + 25) );
    v342 = *(__int64 ***)(a2 + 8);
  }
  if ( *((_BYTE *)v340 + 25) )
    goto LABEL_247;
  v344 = v340 + 4;
  if ( (unsigned __int64)v340[7] > 0xF )
    v344 = (_QWORD *)*v344;
  v345 = v342;
  if ( (int)sub_1E5DCC2E500((__int64)v344, v340[6], (__int64)"gotoLookAtWaypointLerpMs", 0x18u) > 0 )
  {
LABEL_247:
    v345 = v342;
    v340 = *v339;
  }
  if ( v340 != *v345 )
  {
    v346 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"gotoLookAtWaypointLerpMs");
    v470 = sub_1E5DCC41830(v346, v347, v348, v349);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v350 = (__int64 **)(a2 + 8);
    v351 = *(__int64 **)(a2 + 8);
    if ( *sub_1E5DCC43F50(v351, &v485, (__int64)"gotoRun") != *v351 )
    {
      v352 = sub_1E5DCC42820(a2, (__int64)"gotoRun");
      v471 = sub_1E5DCDAD340(v352);
    }
  }
  else
  {
LABEL_253:
    v350 = (__int64 **)(a2 + 8);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"gotoDestinationRadius") )
  {
    v354 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"gotoDestinationRadius");
    LODWORD(v472) = sub_1E5DCC41830(v354, v355, v356, v357);
  }
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_291;
  v358 = *v350;
  v359 = *v358;
  v360 = *(__int64 **)(*v358 + 8);
  if ( *((_BYTE *)v360 + 25) )
    goto LABEL_267;
  while ( 2 )
  {
    v361 = v360[6];
    v362 = v360 + 4;
    if ( (unsigned __int64)v360[7] > 0xF )
      v362 = (_QWORD *)*v362;
    v363 = v360[6];
    if ( v361 > 0x19 )
      v363 = 25;
    v364 = sub_1E5DD16BBF0(v362, "gotoEntityRepathThreshold", v363, v353);
    if ( v364 )
    {
      if ( v364 >= 0 )
        goto LABEL_264;
LABEL_313:
      v360 += 2;
    }
    else
    {
      if ( v361 < 0x19 )
        goto LABEL_313;
LABEL_264:
      v359 = (__int64)v360;
    }
    v360 = (__int64 *)*v360;
    if ( !*((_BYTE *)v360 + 25) )
      continue;
    break;
  }
  v358 = *(__int64 **)(a2 + 8);
LABEL_267:
  if ( !*(_BYTE *)(v359 + 25) )
  {
    v365 = (_QWORD *)(v359 + 32);
    if ( *(_QWORD *)(v359 + 56) > 0xFu )
      v365 = (_QWORD *)*v365;
    if ( (int)sub_1E5DCC2E500((__int64)v365, *(_QWORD *)(v359 + 48), (__int64)"gotoEntityRepathThreshold", 0x19u) <= 0
      && v359 != *v358 )
    {
      v366 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"gotoEntityRepathThreshold");
      HIDWORD(v472) = sub_1E5DCC41830(v366, v367, v368, v369);
    }
  }
  v350 = (__int64 **)(a2 + 8);
  if ( *(_BYTE *)a2 != 1 )
    goto LABEL_291;
  v370 = **v350;
  for ( k = *(_QWORD *)(v370 + 8); !*(_BYTE *)(k + 25); k = *(_QWORD *)k )
  {
    v372 = *(_QWORD *)(k + 48);
    v373 = (_QWORD *)(k + 32);
    if ( *(_QWORD *)(k + 56) > 0xFu )
      v373 = (_QWORD *)*v373;
    v374 = *(_QWORD *)(k + 48);
    if ( v372 > 0x17 )
      v374 = 23;
    v375 = sub_1E5DD16BBF0(v373, "gotoEntityRescanOnReach", v374, v353);
    if ( v375 )
    {
      if ( v375 < 0 )
        goto LABEL_315;
    }
    else if ( v372 < 0x17 )
    {
LABEL_315:
      k += 16;
      continue;
    }
    v370 = k;
  }
  if ( *(_BYTE *)(v370 + 25) )
  {
LABEL_290:
    v350 = (__int64 **)(a2 + 8);
LABEL_291:
    v473 = 0;
    goto LABEL_292;
  }
  v376 = (_QWORD *)(v370 + 32);
  v377 = *(_QWORD *)(v370 + 48);
  if ( *(_QWORD *)(v370 + 56) > 0xFu )
    v376 = (_QWORD *)*v376;
  v378 = *(_QWORD *)(v370 + 48);
  if ( v377 > 0x17 )
    v378 = 23;
  v379 = sub_1E5DD16BBF0(v376, "gotoEntityRescanOnReach", v378, v353);
  if ( !v379 )
  {
    if ( v377 <= 0x17 )
      goto LABEL_317;
    goto LABEL_290;
  }
  if ( v379 >= 0 )
    goto LABEL_290;
LABEL_317:
  if ( v370 == **(_QWORD **)(a2 + 8) )
    goto LABEL_290;
  v395 = sub_1E5DCC42820(a2, (__int64)"gotoEntityRescanOnReach");
  v473 = sub_1E5DCDAD340(v395);
  v350 = (__int64 **)(a2 + 8);
LABEL_292:
  if ( sub_1E5DCC43300(a2, (__int64)"customNodeRadius") )
  {
    v381 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"customNodeRadius");
    v474 = sub_1E5DCC41830(v381, v382, v383, v384);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v385 = **v350;
    for ( m = *(_QWORD *)(v385 + 8); !*(_BYTE *)(m + 25); m = *(_QWORD *)m )
    {
      v387 = *(_QWORD *)(m + 48);
      v388 = (_QWORD *)(m + 32);
      if ( *(_QWORD *)(m + 56) > 0xFu )
        v388 = (_QWORD *)*v388;
      v389 = *(_QWORD *)(m + 48);
      if ( v387 > 0x16 )
        v389 = 22;
      v390 = sub_1E5DD16BBF0(v388, "gotoEntityAllowDormant", v389, v380);
      if ( v390 )
      {
        if ( v390 < 0 )
          goto LABEL_320;
      }
      else if ( v387 < 0x16 )
      {
LABEL_320:
        m += 16;
        continue;
      }
      v385 = m;
    }
    if ( !*(_BYTE *)(v385 + 25) )
    {
      v391 = (_QWORD *)(v385 + 32);
      v392 = *(_QWORD *)(v385 + 48);
      if ( *(_QWORD *)(v385 + 56) > 0xFu )
        v391 = (_QWORD *)*v391;
      v393 = *(_QWORD *)(v385 + 48);
      if ( v392 > 0x16 )
        v393 = 22;
      v394 = sub_1E5DD16BBF0(v391, "gotoEntityAllowDormant", v393, v380);
      if ( v394 )
      {
        if ( v394 < 0 )
          goto LABEL_322;
      }
      else if ( v392 <= 0x16 )
      {
LABEL_322:
        if ( v385 != **(_QWORD **)(a2 + 8) )
        {
          v396 = sub_1E5DCC42820(a2, (__int64)"gotoEntityAllowDormant");
          v475 = sub_1E5DCDAD340(v396);
        }
      }
    }
    v350 = (__int64 **)(a2 + 8);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"parentStepIndex") )
  {
    v397 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"parentStepIndex");
    v476 = sub_1E5DCC41980(v397, v398, v399, v400);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v401 = *v350;
    if ( *sub_1E5DCC43F50(*v350, &v485, (__int64)"signalName") != *v401 )
    {
      v402 = sub_1E5DCC42820(a2, (__int64)"signalName");
      v405 = sub_1E5DCC43B70(v402, (__int64)v482, v403, v404);
      sub_1E5DCC1EB30((__int64)v477, v405);
      sub_1E5DCC10CE0((__int64)v482);
    }
  }
  if ( sub_1E5DCC43300(a2, (__int64)"entityClassname") )
  {
    v406 = sub_1E5DCC42820(a2, (__int64)"entityClassname");
    v409 = sub_1E5DCC43B70(v406, (__int64)v482, v407, v408);
    sub_1E5DCC1EB30((__int64)v478, v409);
    sub_1E5DCC10CE0((__int64)v482);
  }
  if ( sub_1E5DCC43300(a2, (__int64)"targetEntityIndex") )
  {
    v410 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"targetEntityIndex");
    v479 = sub_1E5DCC41980(v410, v411, v412, v413);
  }
  if ( *(_BYTE *)a2 == 1 )
  {
    v414 = *(__int64 **)(a2 + 8);
    if ( *sub_1E5DCC43F50(v414, &v485, (__int64)"nodeId") != *v414 )
    {
      v415 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"nodeId");
      v416 = *v415;
      switch ( *v415 )
      {
        case 4:
          if ( v416 == 4 )
            v6 = v415 + 8;
          v417 = *v6;
          break;
        case 5:
          v417 = *(_DWORD *)sub_1E5DCC4EC30(v415);
          break;
        case 6:
          if ( v416 == 6 )
            v6 = v415 + 8;
          v417 = *(_DWORD *)v6;
          break;
        case 7:
          if ( v416 == 7 )
            v6 = v415 + 8;
          v417 = (int)*(double *)v6;
          break;
        default:
          v485 = sub_1E5DCC45A80(v415);
          v429 = sub_1E5DCC44310(v482, (__int64)"type must be number, but is ", (__int64 *)&v485);
          sub_1E5DCC43CD0((__int64)v483, 302, (__int64)v429);
          sub_1E5DD0BE040(v483, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
          __debugbreak();
      }
      v481 = v417;
    }
    if ( *(_BYTE *)a2 == 1 )
    {
      v418 = *(__int64 **)(a2 + 8);
      if ( *sub_1E5DCC43F50(v418, &v485, (__int64)"nodePosX") != *v418 )
      {
        v419 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"nodePosX");
        LODWORD(v480) = sub_1E5DCC41830(v419, v420, v421, v422);
      }
      if ( *(_BYTE *)a2 == 1 )
      {
        v423 = *(__int64 **)(a2 + 8);
        if ( *sub_1E5DCC43F50(v423, &v485, (__int64)"nodePosY") != *v423 )
        {
          v424 = (_BYTE *)sub_1E5DCC42820(a2, (__int64)"nodePosY");
          HIDWORD(v480) = sub_1E5DCC41830(v424, v425, v426, v427);
        }
      }
    }
  }
  sub_1E5DCCC15E0(v5, (__int64)&v430);
  sub_1E5DCCC1570((__int64)&v430);
  return v5;
}

