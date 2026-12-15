// RVA 0x48c8f0  size 14704 B  kind function
// class -
// symbol sub_1E5DD08C8F0  category unclassified
// body is Hex-Rays output, unmodified: 0048c8f0.c
// RVA 0x48C8F0  EA 0x1E5DD08C8F0  size 14704
// name sub_1E5DD08C8F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08C8F0(__int64 a1, __int128 *a2, __int64 a3, __int64 *a4, __int64 a5)
{
  int v5; // r10d
  __int64 v10; // rdx
  _BYTE *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __m128i v14; // xmm2
  unsigned __int64 v15; // r8
  unsigned __int8 *v16; // rbx
  unsigned __int8 *v17; // rdx
  unsigned __int8 *v18; // rax
  unsigned int v19; // r9d
  unsigned int v20; // r11d
  __int64 v21; // rcx
  unsigned __int8 *v22; // rax
  unsigned int v23; // edi
  bool v24; // cc
  int v25; // ecx
  __int64 v26; // r10
  __int64 v27; // r12
  unsigned int v28; // r14d
  unsigned int v29; // eax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // xmm0_8
  int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // r15d
  unsigned __int64 v35; // r9
  unsigned int v37; // esi
  unsigned int v38; // r14d
  unsigned __int8 *v39; // r8
  unsigned int v40; // r14d
  unsigned int v41; // r14d
  unsigned int v42; // r10d
  unsigned int v43; // r14d
  unsigned int v44; // r14d
  unsigned int v45; // r14d
  unsigned int v46; // r14d
  unsigned int v47; // r14d
  unsigned int v48; // r8d
  int v49; // r8d
  unsigned int v50; // r14d
  unsigned int v51; // r14d
  __int64 v52; // rdx
  int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // eax
  int v56; // eax
  int v57; // ecx
  unsigned int v58; // eax
  int v59; // ecx
  unsigned int v60; // eax
  int v61; // ecx
  _WORD *v62; // rdx
  unsigned int v63; // eax
  int v64; // ecx
  unsigned __int64 v65; // r10
  size_t v66; // r8
  __int64 v67; // rdx
  char *v68; // rdx
  char v69; // cl
  __int64 v70; // rdi
  __int64 v71; // rdx
  int v72; // ecx
  unsigned int v73; // r8d
  unsigned __int64 v74; // r10
  unsigned int v75; // r14d
  __int16 v76; // ax
  char v77; // cl
  int v78; // edx
  unsigned int v79; // eax
  unsigned int v80; // r14d
  unsigned int v81; // r9d
  __int16 v82; // cx
  int v83; // ecx
  unsigned int v84; // eax
  unsigned int v85; // r14d
  __int64 v86; // r8
  int v87; // ecx
  int v88; // ecx
  _WORD *v89; // rdx
  unsigned int v90; // eax
  unsigned int v91; // r14d
  __int64 v92; // r8
  int v93; // ecx
  _WORD *v94; // rdx
  unsigned int v95; // eax
  unsigned int v96; // r14d
  __int64 v97; // r8
  int v98; // ecx
  _WORD *v99; // rdx
  unsigned int v100; // eax
  unsigned int v101; // r14d
  __int64 v102; // r8
  int v103; // ecx
  _WORD *v104; // rdx
  unsigned int v105; // eax
  unsigned int v106; // r14d
  __int64 v107; // r8
  int v108; // ecx
  unsigned int v109; // eax
  unsigned int v110; // r14d
  __int64 v111; // r15
  int v112; // ecx
  _WORD *v113; // rdx
  unsigned int v114; // eax
  unsigned int v115; // eax
  __int64 v116; // rcx
  int v117; // eax
  int v118; // r9d
  int v119; // ecx
  __int64 v120; // rdx
  __int64 v121; // r8
  int v122; // edx
  unsigned int v123; // eax
  unsigned int v124; // r14d
  int v125; // r10d
  __int16 v126; // ax
  int v127; // r11d
  int v128; // r8d
  __int64 v129; // rdx
  __int64 v130; // r9
  int v131; // edx
  unsigned int v132; // eax
  unsigned int v133; // r14d
  int v134; // r10d
  int v135; // ecx
  __int16 v136; // ax
  int v137; // r11d
  __int64 v138; // rdx
  __int64 v139; // r9
  int v140; // edx
  unsigned int v141; // eax
  unsigned int v142; // r14d
  int v143; // r10d
  int v144; // ecx
  __int16 v145; // ax
  int v146; // r11d
  __int64 v147; // rdx
  __int64 v148; // r9
  int v149; // edx
  unsigned int v150; // eax
  unsigned int v151; // r14d
  int v152; // r10d
  int v153; // ecx
  __int16 v154; // ax
  int v155; // r11d
  __int64 v156; // rdx
  __int64 v157; // r9
  int v158; // edx
  unsigned int v159; // eax
  unsigned int v160; // r14d
  int v161; // r10d
  int v162; // ecx
  __int16 v163; // ax
  int v164; // r11d
  __int64 v165; // rdx
  __int64 v166; // r9
  int v167; // edx
  unsigned int v168; // eax
  unsigned int v169; // r14d
  int v170; // r15d
  int v171; // ecx
  __int16 v172; // ax
  int v173; // r8d
  __int64 v174; // rdx
  __int64 v175; // r9
  int v176; // edx
  unsigned int v177; // eax
  unsigned int v178; // r14d
  int v179; // r15d
  int v180; // ecx
  __int16 v181; // ax
  __int64 v182; // rdx
  int v183; // ecx
  unsigned int v184; // eax
  __int16 v185; // ax
  unsigned int v186; // r14d
  int v187; // edx
  unsigned int v188; // ecx
  int v189; // eax
  int v190; // edx
  unsigned int v191; // r14d
  __int64 v192; // r9
  int v193; // edx
  unsigned int v194; // eax
  int v195; // ecx
  unsigned int v196; // r14d
  unsigned int v197; // r8d
  __int64 v198; // rdx
  int v199; // ecx
  unsigned int v200; // eax
  unsigned int v201; // r14d
  unsigned int v202; // r8d
  __int64 v203; // rdx
  __int64 v204; // r9
  int v205; // ecx
  unsigned int v206; // eax
  unsigned int v207; // r14d
  unsigned int v208; // ecx
  int v209; // r8d
  unsigned int v210; // edx
  unsigned int v211; // r14d
  __int64 v212; // r9
  int v213; // edx
  unsigned int v214; // eax
  int v215; // ecx
  unsigned int v216; // r14d
  unsigned int v217; // r8d
  __int64 v218; // rdx
  int v219; // ecx
  unsigned int v220; // eax
  unsigned int v221; // r14d
  unsigned int v222; // r8d
  __int64 v223; // rdx
  __int64 v224; // r9
  int v225; // ecx
  unsigned int v226; // eax
  unsigned int v227; // r14d
  int v228; // edx
  unsigned int v229; // eax
  unsigned int v230; // r14d
  unsigned int v231; // r8d
  __int16 v232; // cx
  __int64 v233; // rdx
  int v234; // ecx
  unsigned int v235; // eax
  unsigned int v236; // r14d
  __int64 v237; // r8
  __int64 v238; // rdx
  int v239; // ecx
  unsigned int v240; // eax
  unsigned int v241; // r14d
  int v242; // ecx
  __int64 v243; // r8
  __int64 v244; // rdx
  int v245; // ecx
  unsigned int v246; // eax
  unsigned int v247; // r14d
  int v248; // ecx
  __int64 v249; // r8
  __int64 v250; // rdx
  int v251; // ecx
  unsigned int v252; // eax
  unsigned int v253; // r14d
  int v254; // ecx
  __int64 v255; // r8
  __int64 v256; // rdx
  int v257; // ecx
  unsigned int v258; // eax
  unsigned int v259; // r14d
  int v260; // ecx
  __int64 v261; // r8
  __int64 v262; // rdx
  int v263; // ecx
  unsigned int v264; // eax
  unsigned int v265; // r14d
  int v266; // ecx
  __int64 v267; // r8
  __int64 v268; // rdx
  int v269; // ecx
  unsigned int v270; // eax
  int v271; // ecx
  int v272; // r8d
  unsigned int v273; // eax
  int v274; // edx
  unsigned int v275; // eax
  unsigned int v276; // r14d
  unsigned int v277; // r8d
  __int16 v278; // cx
  int v279; // ecx
  _WORD *v280; // rdx
  unsigned int v281; // eax
  unsigned int v282; // r14d
  int v283; // ecx
  __int64 v284; // r8
  int v285; // ecx
  _WORD *v286; // rdx
  unsigned int v287; // eax
  unsigned int v288; // r14d
  __int64 v289; // r8
  int v290; // ecx
  _WORD *v291; // rdx
  unsigned int v292; // eax
  unsigned int v293; // r14d
  __int64 v294; // r8
  int v295; // ecx
  unsigned int v296; // eax
  unsigned int v297; // r14d
  __int64 v298; // r15
  int v299; // ecx
  _WORD *v300; // rdx
  unsigned int v301; // eax
  int v302; // r15d
  int v303; // edi
  int v304; // r8d
  unsigned __int64 v305; // rcx
  int v306; // r9d
  int v307; // ecx
  _WORD *v308; // rdx
  unsigned int v309; // eax
  int v310; // ecx
  int v311; // r8d
  int v312; // edi
  unsigned int v313; // esi
  int v314; // edi
  int v315; // edx
  unsigned int v316; // eax
  unsigned int v317; // r14d
  __int16 v318; // cx
  __int64 v319; // rdx
  int v320; // ecx
  unsigned int v321; // eax
  unsigned int v322; // r14d
  __int16 v323; // ax
  __int64 v324; // rdx
  int v325; // ecx
  unsigned int v326; // eax
  unsigned int v327; // r14d
  __int16 v328; // ax
  __int64 v329; // rdx
  int v330; // ecx
  unsigned int v331; // eax
  __int16 v332; // ax
  unsigned int v333; // r14d
  bool v334; // zf
  __int64 v335; // r8
  int v336; // ecx
  unsigned int v337; // edx
  __int64 v338; // r8
  int v339; // ecx
  int v340; // eax
  __int64 v341; // rdx
  unsigned int v342; // edx
  unsigned int v343; // r14d
  __int64 v344; // r8
  int v345; // ecx
  unsigned int v346; // eax
  unsigned int v347; // eax
  unsigned int v348; // edx
  __int64 v349; // r8
  int v350; // ecx
  unsigned int v351; // eax
  __int16 v352; // ax
  unsigned int v353; // ecx
  unsigned int v354; // eax
  unsigned int v355; // eax
  unsigned int v356; // ecx
  int v357; // eax
  int v358; // ecx
  unsigned int v359; // r14d
  __int64 v360; // r9
  int v361; // edx
  unsigned int v362; // eax
  int v363; // ecx
  unsigned int v364; // r14d
  unsigned int v365; // r8d
  __int64 v366; // rdx
  int v367; // ecx
  unsigned int v368; // eax
  unsigned int v369; // r14d
  unsigned int v370; // r15d
  __int64 v371; // rdx
  __int64 v372; // r8
  int v373; // ecx
  unsigned int v374; // eax
  __int64 v375; // rax
  int v376; // r15d
  unsigned int v377; // edx
  int v378; // r8d
  unsigned int v379; // ecx
  unsigned int v380; // r14d
  __int64 v381; // r9
  int v382; // edx
  unsigned int v383; // eax
  int v384; // ecx
  unsigned int v385; // r14d
  unsigned int v386; // r8d
  __int64 v387; // rdx
  int v388; // ecx
  unsigned int v389; // eax
  unsigned int v390; // r14d
  unsigned int v391; // r15d
  __int64 v392; // rdx
  __int64 v393; // r8
  int v394; // ecx
  unsigned int v395; // eax
  __int64 v396; // rax
  int v397; // r15d
  unsigned int v398; // r14d
  int v399; // edx
  unsigned int v400; // eax
  unsigned int v401; // r14d
  unsigned int v402; // r8d
  __int16 v403; // cx
  __int64 v404; // rdx
  int v405; // ecx
  unsigned int v406; // eax
  unsigned int v407; // r14d
  __int64 v408; // r8
  __int64 v409; // rdx
  int v410; // ecx
  unsigned int v411; // eax
  unsigned int v412; // r14d
  int v413; // ecx
  __int64 v414; // r8
  __int64 v415; // rdx
  int v416; // ecx
  unsigned int v417; // eax
  unsigned int v418; // r14d
  int v419; // ecx
  __int64 v420; // r8
  __int64 v421; // rdx
  int v422; // ecx
  unsigned int v423; // eax
  unsigned int v424; // r14d
  int v425; // ecx
  __int64 v426; // r8
  __int64 v427; // rdx
  int v428; // ecx
  unsigned int v429; // eax
  unsigned int v430; // r14d
  int v431; // ecx
  __int64 v432; // r8
  int v433; // ecx
  unsigned int v434; // eax
  unsigned int v435; // r14d
  int v436; // ecx
  __int64 v437; // r15
  __int64 v438; // rdx
  int v439; // ecx
  unsigned int v440; // eax
  int v441; // ecx
  int v442; // r15d
  bool v443; // al
  __int64 v444; // rdx
  int v445; // ecx
  unsigned int v446; // eax
  __int16 v447; // ax
  char v448; // cl
  int v449; // ecx
  _WORD *v450; // rdx
  unsigned int v451; // eax
  int v452; // ecx
  unsigned int v453; // edx
  __int64 v454; // rcx
  __int64 v455; // rdx
  __int64 v456; // r8
  int v457; // edx
  unsigned int v458; // eax
  __int16 v459; // ax
  unsigned __int64 v460; // r10
  __int64 v461; // rdx
  int v462; // ecx
  unsigned int v463; // eax
  __int64 v464; // rdx
  int v465; // ecx
  unsigned int v466; // eax
  __int64 v467; // rdx
  int v468; // ecx
  unsigned int v469; // eax
  int v470; // eax
  __int64 v471; // rdx
  int v472; // eax
  int v473; // ecx
  unsigned int v474; // eax
  int v475; // ecx
  unsigned int v476; // eax
  int v477; // ecx
  _WORD *v478; // rdx
  unsigned int v479; // eax
  int v480; // ecx
  unsigned int v481; // eax
  __int64 v482; // rdx
  int v483; // ecx
  unsigned int v484; // eax
  __int16 v485; // ax
  __int64 v486; // rax
  int v487; // ecx
  _WORD *v488; // rdx
  unsigned int v489; // eax
  int v490; // ecx
  __int64 v491; // rdx
  int v492; // ecx
  unsigned int v493; // eax
  __int16 v494; // ax
  unsigned __int64 v495; // rcx
  __int64 v496; // rdx
  int v497; // ecx
  unsigned int v498; // eax
  __int64 v499; // rax
  __int64 v500; // rax
  __int64 v501; // rax
  unsigned int v502; // eax
  int v503; // ecx
  unsigned __int64 v504; // [rsp+20h] [rbp-91h]
  unsigned int v505; // [rsp+30h] [rbp-81h]
  unsigned int v506; // [rsp+34h] [rbp-7Dh]
  unsigned __int64 v507; // [rsp+38h] [rbp-79h]
  unsigned int v508; // [rsp+40h] [rbp-71h]
  unsigned int v509; // [rsp+44h] [rbp-6Dh]
  unsigned int v510; // [rsp+48h] [rbp-69h]
  unsigned int v511; // [rsp+4Ch] [rbp-65h]
  unsigned int v512; // [rsp+50h] [rbp-61h] BYREF
  bool v513; // [rsp+54h] [rbp-5Dh]
  unsigned __int8 *v514; // [rsp+58h] [rbp-59h]
  unsigned int v515; // [rsp+60h] [rbp-51h]
  unsigned __int64 v516; // [rsp+68h] [rbp-49h]
  __int128 v517; // [rsp+70h] [rbp-41h] BYREF
  __m128i v518; // [rsp+80h] [rbp-31h]
  __int128 v519; // [rsp+90h] [rbp-21h]
  unsigned int v520; // [rsp+A0h] [rbp-11h]
  int v521; // [rsp+A4h] [rbp-Dh]
  int v522; // [rsp+A8h] [rbp-9h]
  int v523; // [rsp+ACh] [rbp-5h]
  unsigned __int64 v524; // [rsp+B0h] [rbp-1h]
  unsigned __int64 v525; // [rsp+B8h] [rbp+7h]
  char v526; // [rsp+110h] [rbp+5Fh]

  v5 = *(_DWORD *)(a1 + 28276);
  if ( !v5 )
  {
LABEL_6:
    v12 = a2[2];
    v13 = *a2;
    v14 = (__m128i)a2[1];
    v15 = *((_QWORD *)a2 + 1);
    v16 = (unsigned __int8 *)(a3 + *a4);
    v523 = *(_DWORD *)(a1 + 28276);
    v17 = v16;
    v18 = (unsigned __int8 *)(a3 + a5);
    v19 = *(_DWORD *)(a1 + 28344);
    v20 = *(_DWORD *)(a1 + 28348);
    v21 = v18 - v16;
    v514 = v18;
    v22 = v18 - 20;
    v23 = *(_DWORD *)(a1 + 28284);
    v24 = v21 <= 20;
    v25 = *(_DWORD *)(a1 + 28300);
    if ( !v24 )
      v17 = v22;
    LODWORD(v26) = v25 & v15;
    v27 = *(_QWORD *)(a1 + 28328);
    v508 = *(_DWORD *)(a1 + 28288);
    v511 = *(_DWORD *)(a1 + 28292);
    v515 = *(_DWORD *)(a1 + 28296);
    v28 = 0;
    v509 = *(_DWORD *)(a1 + 28340);
    v29 = *(_DWORD *)(a1 + 28308);
    v522 = v25;
    v30 = *(_QWORD *)(a1 + 28312);
    v519 = v12;
    v520 = v29;
    v31 = *(_QWORD *)(a1 + 28268);
    v32 = *(_DWORD *)(a1 + 28304);
    v513 = v30 == -1;
    v524 = (unsigned __int64)v17;
    v33 = *(_DWORD *)(a1 + 28280);
    v34 = *(_DWORD *)(a1 + 28336);
    v521 = v32;
    v517 = v13;
    v507 = v15;
    v518 = v14;
    v525 = v15;
    v504 = v31;
    v506 = v33;
    v510 = v23;
    v505 = v19;
    v512 = v20;
    v526 = 0;
    if ( v30 == -1 )
    {
      v35 = v518.m128i_u64[1];
    }
    else
    {
      v35 = _mm_srli_si128(v14, 8).m128i_u64[0];
      v516 = v35;
      if ( v30 > v35 - v15 )
        goto LABEL_15;
      v35 = v15 + v30;
      v526 = 1;
      v518.m128i_i64[1] = v15 + v30;
    }
    v516 = v35;
LABEL_15:
    switch ( *(_DWORD *)(a1 + 28324) )
    {
      case 0:
      case 1:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_441;
      case 2:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_457;
      case 3:
        v37 = HIDWORD(v31);
        v41 = v31;
        v42 = v505;
        goto LABEL_472;
      case 4:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_479;
      case 5:
        v37 = HIDWORD(v31);
        v43 = v31;
        goto LABEL_484;
      case 6:
        v37 = HIDWORD(v31);
        v46 = v31;
        goto LABEL_510;
      case 7:
        v37 = HIDWORD(v31);
        v47 = v31;
        goto LABEL_516;
      case 8:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_523;
      case 9:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_533;
      case 0xA:
        v37 = HIDWORD(v31);
        v41 = v31;
        v42 = v505;
        v48 = v509;
        goto LABEL_544;
      case 0xB:
        v37 = HIDWORD(v31);
        v41 = v31;
        v49 = v509;
        goto LABEL_553;
      case 0xC:
        v37 = HIDWORD(v31);
        v41 = v31;
        v42 = v505;
        goto LABEL_558;
      case 0xD:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_614;
      case 0xE:
        v37 = HIDWORD(v31);
        v44 = v31;
        goto LABEL_490;
      case 0xF:
        v37 = HIDWORD(v31);
        v41 = v31;
        goto LABEL_502;
      case 0x10:
        v37 = HIDWORD(v31);
        v45 = v31;
        goto LABEL_495;
      case 0x11:
        v37 = HIDWORD(v31);
        v50 = v31;
        goto LABEL_570;
      case 0x12:
        v37 = HIDWORD(v31);
        v51 = v31;
        goto LABEL_37;
      case 0x13:
        v37 = HIDWORD(v31);
        v38 = v31;
        v39 = v514;
        goto LABEL_48;
      case 0x14:
        v37 = HIDWORD(v31);
        v40 = v31;
        v39 = v514;
        goto LABEL_54;
      case 0x15:
        v37 = HIDWORD(v31);
        v41 = v31;
        v39 = v514;
        goto LABEL_61;
      case 0x16:
        v37 = HIDWORD(v31);
        v41 = v31;
        break;
      default:
        goto LABEL_578;
    }
LABEL_69:
    v65 = v507;
    v66 = v20;
    if ( v35 - v507 < v20 )
      v66 = (unsigned int)(v35 - v507);
    v20 -= v66;
    v67 = v507 - v23 - 1;
    v512 = v20;
    if ( v23 >= v507 )
      v67 += v519 - 288;
    if ( v23 >= (unsigned int)v66 )
    {
      v70 = (unsigned int)v66;
      memmove((void *)(v507 + v517), (const void *)(v517 + v67), v66);
      v35 = v516;
      v65 = v70 + v507;
      v23 = v510;
      v20 = v512;
      *((_QWORD *)&v517 + 1) = v65;
    }
    else
    {
      v68 = (char *)(v517 + v67);
      do
      {
        v69 = *v68++;
        *(_BYTE *)(v517 + v65++) = v69;
        *((_QWORD *)&v517 + 1) = v65;
        LODWORD(v66) = v66 - 1;
      }
      while ( (_DWORD)v66 );
    }
    v507 = v65;
    if ( !BYTE8(v519) )
      v518.m128i_i64[0] = v65 - 576;
    if ( v20 )
    {
      *(_DWORD *)(a1 + 28324) = 22;
LABEL_577:
      v28 = 0;
LABEL_578:
      v495 = v507;
LABEL_579:
      v42 = v505;
LABEL_580:
      v499 = v518.m128i_i64[0];
      *(_QWORD *)(a1 + 28268) = v504;
      *((_QWORD *)a2 + 2) = v499;
      *(_DWORD *)(a1 + 28276) = v523;
      *(_DWORD *)(a1 + 28284) = v23;
      *(_QWORD *)(a1 + 28328) = v27;
      *a4 = (__int64)&v16[-a3];
      *(_DWORD *)(a1 + 28280) = v506;
      *(_DWORD *)(a1 + 28288) = v508;
      *(_DWORD *)(a1 + 28292) = v511;
      *(_DWORD *)(a1 + 28296) = v515;
      *(_DWORD *)(a1 + 28340) = v509;
      v500 = *(_QWORD *)(a1 + 28312);
      *(_DWORD *)(a1 + 28336) = v34;
      *((_QWORD *)a2 + 1) = v495;
      *(_DWORD *)(a1 + 28344) = v42;
      *(_DWORD *)(a1 + 28348) = v20;
      if ( v500 == -1
        || (v501 = v500 - v495, v334 = v525 + v501 == 0, *(_QWORD *)(a1 + 28312) = v525 + v501, !v334)
        || v28 )
      {
        if ( v28 == 1 )
        {
          *(_DWORD *)(a1 + 28268) = -1;
          *(_DWORD *)(a1 + 28272) = 0;
          *(_DWORD *)(a1 + 28276) = 5;
          *(_DWORD *)(a1 + 28324) = 1;
        }
      }
      else
      {
        v502 = *(_DWORD *)(a1 + 28324);
        if ( v502 <= 0x16 )
        {
          v503 = 4227088;
          if ( _bittest(&v503, v502) )
            return 9;
        }
      }
      return v28;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v26 = v522 & (unsigned int)v65;
            v15 = v507;
            if ( (unsigned __int64)v16 < v524 && v507 != v35 )
              break;
            v33 = v506;
LABEL_441:
            if ( v526 && v15 == v35 )
            {
              if ( v41 < 0x1000000 )
              {
                if ( v16 == v514 )
                {
                  *(_DWORD *)(a1 + 28324) = 0;
                  goto LABEL_577;
                }
                v37 = *v16 | (v37 << 8);
                v41 <<= 8;
                ++v16;
                v504 = __PAIR64__(v37, v41);
              }
              if ( !v37 )
              {
                v495 = v507;
                v28 = 1;
                goto LABEL_579;
              }
              if ( !*(_BYTE *)(a1 + 28320) )
                goto LABEL_330;
              v513 = 1;
            }
            if ( v41 < 0x1000000 )
            {
              if ( v16 == v514 )
              {
                v495 = v507;
                *(_DWORD *)(a1 + 28324) = 1;
                v28 = 0;
                goto LABEL_579;
              }
              v37 = *v16 | (v37 << 8);
              v41 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v444 = 2 * ((unsigned int)v26 + 16 * (v33 + 768LL));
            v445 = *(unsigned __int16 *)(v444 + a1);
            v446 = v445 * (v41 >> 11);
            if ( v37 < v446 )
            {
              v41 = v445 * (v41 >> 11);
              LODWORD(v504) = v446;
              v34 = 1;
              v447 = v445 + ((unsigned int)(2048 - v445) >> 5);
              v448 = v521;
              *(_WORD *)(v444 + a1) = v447;
              v27 = a1 + 6 * ((v520 & ((v15 << 8) + *(unsigned __int8 *)(v517 + v15 - 1))) << v448);
              if ( v506 < 7 )
              {
                if ( v506 > 3 )
                  v506 -= 3;
                else
                  v506 = 0;
                while ( 1 )
                {
LABEL_457:
                  if ( v41 < 0x1000000 )
                  {
                    if ( v16 == v514 )
                    {
                      *(_DWORD *)(a1 + 28324) = 2;
                      goto LABEL_577;
                    }
                    v37 = *v16 | (v37 << 8);
                    v41 <<= 8;
                    HIDWORD(v504) = v37;
                    ++v16;
                  }
                  v449 = *(unsigned __int16 *)(v27 + 2LL * v34);
                  v450 = (_WORD *)(v27 + 2LL * v34);
                  v451 = v449 * (v41 >> 11);
                  if ( v37 >= v451 )
                  {
                    v41 -= v451;
                    v34 = 2 * v34 + 1;
                    v37 -= v451;
                    v504 = __PAIR64__(v37, v41);
                    *v450 = v449 - ((unsigned __int16)v449 >> 5);
                  }
                  else
                  {
                    v41 = v449 * (v41 >> 11);
                    LODWORD(v504) = v451;
                    v452 = *(unsigned __int16 *)(v27 + 2LL * v34);
                    *(_WORD *)(v27 + 2LL * v34) = v452 + ((unsigned int)(2048 - v452) >> 5);
                    v34 *= 2;
                  }
                  if ( v34 >= 0x100 )
                    goto LABEL_479;
                }
              }
              if ( v506 > 9 )
                v453 = v506 - 6;
              else
                v453 = v506 - 3;
              v506 = v453;
              if ( v23 >= v15 )
                v454 = v519 - 288;
              else
                v454 = 0;
              v42 = 256;
              v20 = 2 * *(unsigned __int8 *)(v454 + v517 - v23 + v15 - 1);
              do
              {
LABEL_472:
                v455 = v34 + (v42 & v20) + v42;
                if ( v41 < 0x1000000 )
                {
                  if ( v16 == v514 )
                  {
                    *(_DWORD *)(a1 + 28324) = 3;
                    goto LABEL_595;
                  }
                  v37 = *v16 | (v37 << 8);
                  v41 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v456 = 2 * v455;
                v457 = *(unsigned __int16 *)(2 * v455 + v27);
                v458 = v457 * (v41 >> 11);
                if ( v37 >= v458 )
                {
                  v41 -= v458;
                  v34 = 2 * v34 + 1;
                  v37 -= v458;
                  v504 = __PAIR64__(v37, v41);
                  v42 &= v20;
                  v459 = v457 - ((unsigned __int16)v457 >> 5);
                }
                else
                {
                  v41 = v457 * (v41 >> 11);
                  LODWORD(v504) = v458;
                  v34 *= 2;
                  v42 &= ~(v42 & v20);
                  v459 = v457 + ((unsigned int)(2048 - v457) >> 5);
                }
                v20 *= 2;
                v505 = v42;
                *(_WORD *)(v456 + v27) = v459;
                v512 = v20;
              }
              while ( v34 < 0x100 );
LABEL_479:
              v460 = v507;
              if ( v507 != v35 )
              {
                *(_BYTE *)(v517 + v507) = v34;
                goto LABEL_481;
              }
              *(_DWORD *)(a1 + 28324) = 4;
              goto LABEL_577;
            }
            v43 = v41 - v446;
            v37 -= v446;
            v504 = __PAIR64__(v37, v43);
            *(_WORD *)(v444 + a1) = v445 - ((unsigned __int16)v445 >> 5);
            v33 = v506;
LABEL_484:
            if ( v43 < 0x1000000 )
            {
              if ( v16 == v514 )
              {
                *(_DWORD *)(a1 + 28324) = 5;
                goto LABEL_577;
              }
              v37 = *v16 | (v37 << 8);
              v43 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v461 = 2LL * v33;
            v462 = *(unsigned __int16 *)(v461 + a1 + 24960);
            v463 = v462 * (v43 >> 11);
            if ( v37 < v463 )
            {
              v46 = v462 * (v43 >> 11);
              LODWORD(v504) = v463;
              *(_WORD *)(v461 + a1 + 24960) = v462 + ((unsigned int)(2048 - v462) >> 5);
              v472 = 10;
              if ( v506 < 7 )
                v472 = 7;
              v506 = v472;
              v515 = v511;
              v511 = v508;
              v508 = v23;
LABEL_510:
              if ( v46 < 0x1000000 )
              {
                if ( v16 == v514 )
                {
                  *(_DWORD *)(a1 + 28324) = 6;
                  goto LABEL_577;
                }
                v37 = *v16 | (v37 << 8);
                v46 <<= 8;
                HIDWORD(v504) = v37;
                ++v16;
              }
              v473 = *(unsigned __int16 *)(a1 + 26212);
              v474 = v473 * (v46 >> 11);
              if ( v37 >= v474 )
              {
                v47 = v46 - v474;
                v37 -= v474;
                v504 = __PAIR64__(v37, v47);
                *(_WORD *)(a1 + 26212) = v473 - ((unsigned __int16)v473 >> 5);
LABEL_516:
                if ( v47 < 0x1000000 )
                {
                  if ( v16 == v514 )
                  {
                    *(_DWORD *)(a1 + 28324) = 7;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v47 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v475 = *(unsigned __int16 *)(a1 + 26214);
                v476 = v475 * (v47 >> 11);
                if ( v37 >= v476 )
                {
                  v41 = v47 - v476;
                  v509 = 256;
                  v37 -= v476;
                  v504 = __PAIR64__(v37, v41);
                  v27 = a1 + 26728;
                  v20 = 18;
                  *(_WORD *)(a1 + 26214) = v475 - ((unsigned __int16)v475 >> 5);
                }
                else
                {
                  v41 = v475 * (v47 >> 11);
                  LODWORD(v504) = v476;
                  v509 = 8;
                  *(_WORD *)(a1 + 26214) = v475 + ((unsigned int)(2048 - v475) >> 5);
                  v27 = a1 + 16LL * (unsigned int)v26 + 26472;
                  v20 = 10;
                }
              }
              else
              {
                v41 = v473 * (v46 >> 11);
                LODWORD(v504) = v474;
                v509 = 8;
                *(_WORD *)(a1 + 26212) = v473 + ((unsigned int)(2048 - v473) >> 5);
                v27 = a1 + 16LL * (unsigned int)v26 + 26216;
                v20 = 2;
              }
              v34 = 1;
              do
              {
LABEL_523:
                if ( v41 < 0x1000000 )
                {
                  if ( v16 == v514 )
                  {
                    *(_DWORD *)(a1 + 28324) = 8;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v41 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v477 = *(unsigned __int16 *)(v27 + 2LL * v34);
                v478 = (_WORD *)(v27 + 2LL * v34);
                v479 = v477 * (v41 >> 11);
                if ( v37 >= v479 )
                {
                  v41 -= v479;
                  v34 = 2 * v34 + 1;
                  v37 -= v479;
                  v504 = __PAIR64__(v37, v41);
                  *v478 = v477 - ((unsigned __int16)v477 >> 5);
                }
                else
                {
                  v41 = v477 * (v41 >> 11);
                  LODWORD(v504) = v479;
                  v480 = *(unsigned __int16 *)(v27 + 2LL * v34);
                  *(_WORD *)(v27 + 2LL * v34) = v480 + ((unsigned int)(2048 - v480) >> 5);
                  v34 *= 2;
                }
              }
              while ( v34 < v509 );
              v20 = v34 + v20 - v509;
              v481 = v20 - 2;
              if ( v20 >= 6 )
                v481 = 3;
              v34 = 1;
              v27 = a1 + ((unsigned __int64)v481 << 7) + 25440;
              do
              {
LABEL_533:
                if ( v41 < 0x1000000 )
                {
                  if ( v16 == v514 )
                  {
                    *(_DWORD *)(a1 + 28324) = 9;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v41 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v482 = 2LL * v34;
                v483 = *(unsigned __int16 *)(v482 + v27);
                v484 = v483 * (v41 >> 11);
                if ( v37 >= v484 )
                {
                  v41 -= v484;
                  v34 = 2 * v34 + 1;
                  v37 -= v484;
                  v504 = __PAIR64__(v37, v41);
                  v485 = v483 - ((unsigned __int16)v483 >> 5);
                }
                else
                {
                  v41 = v483 * (v41 >> 11);
                  LODWORD(v504) = v484;
                  v34 *= 2;
                  v485 = v483 + ((unsigned int)(2048 - v483) >> 5);
                }
                *(_WORD *)(v482 + v27) = v485;
              }
              while ( v34 < 0x40 );
              v34 -= 64;
              v23 = v34;
              if ( v34 >= 4 )
              {
                v23 = (v34 & 1) + 2;
                v48 = (v34 >> 1) - 1;
                v509 = v48;
                if ( v34 < 0xE )
                {
                  v486 = v34;
                  v23 <<= v48;
                  v34 = 1;
                  v510 = v23;
                  v42 = 0;
                  v27 = a1 + 25950 + 2 * (v23 - v486);
                  while ( 1 )
                  {
LABEL_544:
                    if ( v41 < 0x1000000 )
                    {
                      if ( v16 == v514 )
                      {
                        *(_DWORD *)(a1 + 28324) = 10;
                        goto LABEL_595;
                      }
                      v37 = *v16 | (v37 << 8);
                      v41 <<= 8;
                      HIDWORD(v504) = v37;
                      ++v16;
                    }
                    v487 = *(unsigned __int16 *)(v27 + 2LL * v34);
                    v488 = (_WORD *)(v27 + 2LL * v34);
                    v489 = v487 * (v41 >> 11);
                    if ( v37 >= v489 )
                    {
                      v41 -= v489;
                      v34 = 2 * v34 + 1;
                      v37 -= v489;
                      v504 = __PAIR64__(v37, v41);
                      *v488 = v487 - ((unsigned __int16)v487 >> 5);
                      v23 += 1 << v42;
                      v510 = v23;
                    }
                    else
                    {
                      v41 = v487 * (v41 >> 11);
                      LODWORD(v504) = v489;
                      v490 = *(unsigned __int16 *)(v27 + 2LL * v34);
                      *(_WORD *)(v27 + 2LL * v34) = v490 + ((unsigned int)(2048 - v490) >> 5);
                      v34 *= 2;
                    }
                    v505 = ++v42;
                    if ( v42 >= v48 )
                      goto LABEL_566;
                  }
                }
                v49 = (v34 >> 1) - 5;
                v509 = v49;
                do
                {
LABEL_553:
                  if ( v41 < 0x1000000 )
                  {
                    if ( v16 == v514 )
                    {
                      *(_DWORD *)(a1 + 28324) = 11;
                      goto LABEL_577;
                    }
                    v37 = *v16 | (v37 << 8);
                    v41 <<= 8;
                    ++v16;
                  }
                  v41 >>= 1;
                  LODWORD(v504) = v41;
                  v23 = 2 * v23 + 1 - ((v37 - v41) >> 31);
                  v37 = v37 - v41 + (-((v37 - v41) >> 31) & v41);
                  v334 = v49-- == 1;
                  HIDWORD(v504) = v37;
                  v509 = v49;
                }
                while ( !v334 );
                v23 *= 16;
                v34 = 0;
                v42 = 1;
                do
                {
LABEL_558:
                  if ( v41 < 0x1000000 )
                  {
                    if ( v16 == v514 )
                    {
                      *(_DWORD *)(a1 + 28324) = 12;
LABEL_595:
                      v495 = v507;
                      v28 = 0;
                      goto LABEL_580;
                    }
                    v37 = *v16 | (v37 << 8);
                    v41 <<= 8;
                    HIDWORD(v504) = v37;
                    ++v16;
                  }
                  v491 = 2LL * (v42 + v34) + 26180;
                  v492 = *(unsigned __int16 *)(v491 + a1);
                  v493 = v492 * (v41 >> 11);
                  if ( v37 >= v493 )
                  {
                    v41 -= v493;
                    v37 -= v493;
                    v504 = __PAIR64__(v37, v41);
                    v34 += v42;
                    v494 = v492 - ((unsigned __int16)v492 >> 5);
                  }
                  else
                  {
                    v41 = v492 * (v41 >> 11);
                    LODWORD(v504) = v493;
                    v494 = v492 + ((unsigned int)(2048 - v492) >> 5);
                  }
                  v42 *= 2;
                  v505 = v42;
                  *(_WORD *)(v491 + a1) = v494;
                }
                while ( v42 < 0x10 );
                v23 += v34;
                v510 = v23;
                if ( v23 == -1 )
                  goto LABEL_610;
              }
              else
              {
                v42 = v505;
                v510 = v34;
              }
LABEL_566:
              if ( v518.m128i_i64[0] <= (unsigned __int64)v23 )
              {
                v495 = v507;
                v28 = 9;
                goto LABEL_580;
              }
              goto LABEL_69;
            }
            v44 = v43 - v463;
            v37 -= v463;
            v504 = __PAIR64__(v37, v44);
            v334 = v518.m128i_i64[0] == 0;
            *(_WORD *)(v461 + a1 + 24960) = v462 - ((unsigned __int16)v462 >> 5);
            if ( v334 )
            {
LABEL_330:
              v28 = 9;
              goto LABEL_578;
            }
            v33 = v506;
LABEL_490:
            if ( v44 < 0x1000000 )
            {
              if ( v16 == v514 )
              {
                *(_DWORD *)(a1 + 28324) = 14;
                goto LABEL_577;
              }
              v37 = *v16 | (v37 << 8);
              v44 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v464 = 2LL * v33;
            v465 = *(unsigned __int16 *)(v464 + a1 + 24984);
            v466 = v465 * (v44 >> 11);
            if ( v37 >= v466 )
            {
              v50 = v44 - v466;
              v37 -= v466;
              v504 = __PAIR64__(v37, v50);
              *(_WORD *)(v464 + a1 + 24984) = v465 - ((unsigned __int16)v465 >> 5);
              v33 = v506;
LABEL_570:
              if ( v50 < 0x1000000 )
              {
                if ( v16 == v514 )
                {
                  *(_DWORD *)(a1 + 28324) = 17;
                  goto LABEL_577;
                }
                v37 = *v16 | (v37 << 8);
                v50 <<= 8;
                HIDWORD(v504) = v37;
                ++v16;
              }
              v496 = 2LL * v33;
              v497 = *(unsigned __int16 *)(v496 + a1 + 25008);
              v498 = v497 * (v50 >> 11);
              if ( v37 >= v498 )
              {
                v51 = v50 - v498;
                v37 -= v498;
                v504 = __PAIR64__(v37, v51);
                *(_WORD *)(v496 + a1 + 25008) = v497 - ((unsigned __int16)v497 >> 5);
                v33 = v506;
LABEL_37:
                v39 = v514;
                if ( v51 < 0x1000000 )
                {
                  if ( v16 == v514 )
                  {
                    *(_DWORD *)(a1 + 28324) = 18;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v51 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v52 = 2LL * v33;
                v53 = *(unsigned __int16 *)(v52 + a1 + 25032);
                v54 = v53 * (v51 >> 11);
                if ( v37 >= v54 )
                {
                  v38 = v51 - v54;
                  v37 -= v54;
                  v504 = __PAIR64__(v37, v38);
                  v55 = v515;
                  *(_WORD *)(v52 + a1 + 25032) = v53 - ((unsigned __int16)v53 >> 5);
                  v515 = v511;
                }
                else
                {
                  v38 = v53 * (v51 >> 11);
                  LODWORD(v504) = v54;
                  *(_WORD *)(v52 + a1 + 25032) = v53 + ((unsigned int)(2048 - v53) >> 5);
                  v55 = v511;
                }
                v511 = v508;
              }
              else
              {
                v39 = v514;
                v38 = v497 * (v50 >> 11);
                LODWORD(v504) = v498;
                *(_WORD *)(v496 + a1 + 25008) = v497 + ((unsigned int)(2048 - v497) >> 5);
                v55 = v508;
              }
              v508 = v23;
              v23 = v55;
              v510 = v55;
              goto LABEL_45;
            }
            v45 = v465 * (v44 >> 11);
            LODWORD(v504) = v466;
            *(_WORD *)(v464 + a1 + 24984) = v465 + ((unsigned int)(2048 - v465) >> 5);
            v33 = v506;
LABEL_495:
            if ( v45 < 0x1000000 )
            {
              if ( v16 == v514 )
              {
                *(_DWORD *)(a1 + 28324) = 16;
                goto LABEL_577;
              }
              v37 = *v16 | (v37 << 8);
              v45 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v467 = 2 * ((unsigned int)v26 + 16 * (v33 + 783LL));
            v468 = *(unsigned __int16 *)(v467 + a1);
            v469 = v468 * (v45 >> 11);
            if ( v37 >= v469 )
            {
              v39 = v514;
              v38 = v45 - v469;
              v37 -= v469;
              v504 = __PAIR64__(v37, v38);
              *(_WORD *)(v467 + a1) = v468 - ((unsigned __int16)v468 >> 5);
LABEL_45:
              v56 = 11;
              if ( v506 < 7 )
                v56 = 8;
              v506 = v56;
LABEL_48:
              if ( v38 < 0x1000000 )
              {
                if ( v16 == v39 )
                {
                  *(_DWORD *)(a1 + 28324) = 19;
                  goto LABEL_577;
                }
                v37 = *v16 | (v37 << 8);
                v38 <<= 8;
                HIDWORD(v504) = v37;
                ++v16;
              }
              v57 = *(unsigned __int16 *)(a1 + 27240);
              v58 = v57 * (v38 >> 11);
              if ( v37 >= v58 )
              {
                v40 = v38 - v58;
                v37 -= v58;
                v504 = __PAIR64__(v37, v40);
                *(_WORD *)(a1 + 27240) = v57 - ((unsigned __int16)v57 >> 5);
LABEL_54:
                if ( v40 < 0x1000000 )
                {
                  if ( v16 == v39 )
                  {
                    *(_DWORD *)(a1 + 28324) = 20;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v40 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v59 = *(unsigned __int16 *)(a1 + 27242);
                v60 = v59 * (v40 >> 11);
                if ( v37 >= v60 )
                {
                  v41 = v40 - v60;
                  v509 = 256;
                  v37 -= v60;
                  v504 = __PAIR64__(v37, v41);
                  v27 = a1 + 27756;
                  v20 = 18;
                  *(_WORD *)(a1 + 27242) = v59 - ((unsigned __int16)v59 >> 5);
                }
                else
                {
                  v41 = v59 * (v40 >> 11);
                  LODWORD(v504) = v60;
                  v509 = 8;
                  *(_WORD *)(a1 + 27242) = v59 + ((unsigned int)(2048 - v59) >> 5);
                  v27 = a1 + 16LL * (unsigned int)v26 + 27500;
                  v20 = 10;
                }
              }
              else
              {
                v41 = v57 * (v38 >> 11);
                LODWORD(v504) = v58;
                v509 = 8;
                *(_WORD *)(a1 + 27240) = v57 + ((unsigned int)(2048 - v57) >> 5);
                v27 = a1 + 16LL * (unsigned int)v26 + 27244;
                v20 = 2;
              }
              v34 = 1;
              do
              {
LABEL_61:
                if ( v41 < 0x1000000 )
                {
                  if ( v16 == v39 )
                  {
                    *(_DWORD *)(a1 + 28324) = 21;
                    goto LABEL_577;
                  }
                  v37 = *v16 | (v37 << 8);
                  v41 <<= 8;
                  HIDWORD(v504) = v37;
                  ++v16;
                }
                v61 = *(unsigned __int16 *)(v27 + 2LL * v34);
                v62 = (_WORD *)(v27 + 2LL * v34);
                v63 = v61 * (v41 >> 11);
                if ( v37 >= v63 )
                {
                  v41 -= v63;
                  v34 = 2 * v34 + 1;
                  v37 -= v63;
                  v504 = __PAIR64__(v37, v41);
                  *v62 = v61 - ((unsigned __int16)v61 >> 5);
                }
                else
                {
                  v41 = v61 * (v41 >> 11);
                  LODWORD(v504) = v63;
                  v64 = *(unsigned __int16 *)(v27 + 2LL * v34);
                  *(_WORD *)(v27 + 2LL * v34) = v64 + ((unsigned int)(2048 - v64) >> 5);
                  v34 *= 2;
                }
              }
              while ( v34 < v509 );
              v20 += v34 - v509;
              goto LABEL_69;
            }
            v41 = v468 * (v45 >> 11);
            LODWORD(v504) = v469;
            *(_WORD *)(v467 + a1) = v468 + ((unsigned int)(2048 - v468) >> 5);
            v470 = 11;
            if ( v506 < 7 )
              v470 = 9;
            v506 = v470;
LABEL_502:
            v460 = v507;
            if ( v23 >= v507 )
              v471 = v519 - 288;
            else
              v471 = 0;
            if ( v507 == v35 )
            {
              *(_DWORD *)(a1 + 28324) = 15;
              goto LABEL_577;
            }
            *(_BYTE *)(v517 + v507) = *(_BYTE *)(v471 + v517 - v23 + v507 - 1);
LABEL_481:
            v65 = v460 + 1;
            v507 = v65;
            *((_QWORD *)&v517 + 1) = v65;
            if ( !BYTE8(v519) )
              v518.m128i_i64[0] = v65 - 576;
          }
          if ( v41 < 0x1000000 )
          {
            v37 = *v16 | (v37 << 8);
            v41 <<= 8;
            HIDWORD(v504) = v37;
            ++v16;
          }
          v71 = 2 * ((unsigned int)v26 + 16 * (v506 + 768LL));
          v72 = *(unsigned __int16 *)(v71 + a1);
          v73 = v72 * (v41 >> 11);
          if ( v37 >= v73 )
            break;
          v74 = v507;
          v75 = v72 * (v41 >> 11);
          v76 = v72 + ((unsigned int)(2048 - v72) >> 5);
          v77 = v521;
          *(_WORD *)(v71 + a1) = v76;
          v27 = a1 + 6 * ((v520 & ((v74 << 8) + *(unsigned __int8 *)(v517 + v74 - 1))) << v77);
          if ( v506 >= 7 )
          {
            if ( v506 > 9 )
              v115 = v506 - 6;
            else
              v115 = v506 - 3;
            v506 = v115;
            if ( v23 >= v507 )
              v116 = v519 - 288;
            else
              v116 = 0;
            v117 = *(unsigned __int8 *)(v116 + v517 - v23 + v507 - 1);
            v118 = 2 * v117;
            v119 = (2 * (_WORD)v117) & 0x100;
            v120 = (unsigned int)(v119 + 257);
            if ( v73 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v75 = v73 << 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v121 = 2 * v120;
            v122 = *(unsigned __int16 *)(2 * v120 + v27);
            v123 = v122 * (v75 >> 11);
            if ( v37 >= v123 )
            {
              v37 -= v123;
              v124 = v75 - v123;
              HIDWORD(v504) = v37;
              v125 = 3;
              v126 = v122 - ((unsigned __int16)v122 >> 5);
            }
            else
            {
              v124 = v122 * (v75 >> 11);
              v119 = ~(_WORD)v119 & 0x100;
              v125 = 2;
              v126 = v122 + ((unsigned int)(2048 - v122) >> 5);
            }
            v127 = 2 * v118;
            *(_WORD *)(v27 + v121) = v126;
            v128 = (2 * v118) & v119;
            v129 = (unsigned int)(v125 + v128 + v119);
            if ( v124 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v124 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v130 = 2 * v129;
            v131 = *(unsigned __int16 *)(2 * v129 + v27);
            v132 = v131 * (v124 >> 11);
            if ( v37 >= v132 )
            {
              v37 -= v132;
              v134 = 2 * v125 + 1;
              v133 = v124 - v132;
              HIDWORD(v504) = v37;
              v135 = v128 & v119;
              v136 = v131 - ((unsigned __int16)v131 >> 5);
            }
            else
            {
              v133 = v131 * (v124 >> 11);
              v134 = 2 * v125;
              v135 = ~v128 & v119;
              v136 = v131 + ((unsigned int)(2048 - v131) >> 5);
            }
            v137 = 2 * v127;
            *(_WORD *)(v27 + v130) = v136;
            v138 = v134 + (v137 & (unsigned int)v135) + v135;
            if ( v133 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v133 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v139 = 2 * v138;
            v140 = *(unsigned __int16 *)(2 * v138 + v27);
            v141 = v140 * (v133 >> 11);
            if ( v37 >= v141 )
            {
              v37 -= v141;
              v143 = 2 * v134 + 1;
              v142 = v133 - v141;
              HIDWORD(v504) = v37;
              v144 = v137 & v135;
              v145 = v140 - ((unsigned __int16)v140 >> 5);
            }
            else
            {
              v142 = v140 * (v133 >> 11);
              v143 = 2 * v134;
              v144 = ~(v137 & v135) & v135;
              v145 = v140 + ((unsigned int)(2048 - v140) >> 5);
            }
            v146 = 2 * v137;
            *(_WORD *)(v139 + v27) = v145;
            v147 = v143 + (v146 & (unsigned int)v144) + v144;
            if ( v142 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v142 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v148 = 2 * v147;
            v149 = *(unsigned __int16 *)(2 * v147 + v27);
            v150 = v149 * (v142 >> 11);
            if ( v37 >= v150 )
            {
              v37 -= v150;
              v152 = 2 * v143 + 1;
              v151 = v142 - v150;
              HIDWORD(v504) = v37;
              v153 = v146 & v144;
              v154 = v149 - ((unsigned __int16)v149 >> 5);
            }
            else
            {
              v151 = v149 * (v142 >> 11);
              v152 = 2 * v143;
              v153 = ~(v146 & v144) & v144;
              v154 = v149 + ((unsigned int)(2048 - v149) >> 5);
            }
            v155 = 2 * v146;
            *(_WORD *)(v148 + v27) = v154;
            v156 = v152 + (v155 & (unsigned int)v153) + v153;
            if ( v151 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v151 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v157 = 2 * v156;
            v158 = *(unsigned __int16 *)(2 * v156 + v27);
            v159 = v158 * (v151 >> 11);
            if ( v37 >= v159 )
            {
              v37 -= v159;
              v161 = 2 * v152 + 1;
              v160 = v151 - v159;
              HIDWORD(v504) = v37;
              v162 = v155 & v153;
              v163 = v158 - ((unsigned __int16)v158 >> 5);
            }
            else
            {
              v160 = v158 * (v151 >> 11);
              v161 = 2 * v152;
              v162 = ~(v155 & v153) & v153;
              v163 = v158 + ((unsigned int)(2048 - v158) >> 5);
            }
            v164 = 2 * v155;
            *(_WORD *)(v157 + v27) = v163;
            v165 = v161 + (v164 & (unsigned int)v162) + v162;
            if ( v160 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v160 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v166 = 2 * v165;
            v167 = *(unsigned __int16 *)(2 * v165 + v27);
            v168 = v167 * (v160 >> 11);
            if ( v37 >= v168 )
            {
              v37 -= v168;
              v170 = 2 * v161 + 1;
              v169 = v160 - v168;
              HIDWORD(v504) = v37;
              v171 = v164 & v162;
              v172 = v167 - ((unsigned __int16)v167 >> 5);
            }
            else
            {
              v169 = v167 * (v160 >> 11);
              v170 = 2 * v161;
              v171 = ~(v164 & v162) & v162;
              v172 = v167 + ((unsigned int)(2048 - v167) >> 5);
            }
            v173 = (2 * v164) & v171;
            *(_WORD *)(v27 + v166) = v172;
            v174 = (unsigned int)(v170 + v173 + v171);
            if ( v169 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v169 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v175 = 2 * v174;
            v176 = *(unsigned __int16 *)(2 * v174 + v27);
            v177 = v176 * (v169 >> 11);
            if ( v37 >= v177 )
            {
              v37 -= v177;
              v179 = 2 * v170 + 1;
              v178 = v169 - v177;
              HIDWORD(v504) = v37;
              v180 = (2 * v164) & v171;
              v181 = v176 - ((unsigned __int16)v176 >> 5);
            }
            else
            {
              v178 = v176 * (v169 >> 11);
              v179 = 2 * v170;
              v180 = ~v173 & v171;
              v181 = v176 + ((unsigned int)(2048 - v176) >> 5);
            }
            *(_WORD *)(v27 + v175) = v181;
            if ( v178 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v178 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v182 = 2LL * (v179 + v180 + (v180 & (unsigned int)(4 * v164)));
            v183 = *(unsigned __int16 *)(v182 + v27);
            v184 = v183 * (v178 >> 11);
            if ( v37 >= v184 )
            {
              v41 = v178 - v184;
              v34 = 2 * v179 + 1;
              v37 -= v184;
              v504 = __PAIR64__(v37, v41);
              v185 = v183 - ((unsigned __int16)v183 >> 5);
            }
            else
            {
              v41 = v183 * (v178 >> 11);
              LODWORD(v504) = v184;
              v34 = 2 * v179;
              v185 = v183 + ((unsigned int)(2048 - v183) >> 5);
            }
            *(_WORD *)(v27 + v182) = v185;
            v20 = v512;
            v74 = v507;
          }
          else
          {
            if ( v506 > 3 )
              v506 -= 3;
            else
              v506 = 0;
            if ( v73 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v75 = v73 << 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v78 = *(unsigned __int16 *)(v27 + 2);
            v79 = v78 * (v75 >> 11);
            if ( v37 >= v79 )
            {
              v37 -= v79;
              v80 = v75 - v79;
              HIDWORD(v504) = v37;
              v81 = 3;
              v82 = v78 - ((unsigned __int16)v78 >> 5);
            }
            else
            {
              v80 = v78 * (v75 >> 11);
              v81 = 2;
              v82 = v78 + ((unsigned int)(2048 - v78) >> 5);
            }
            *(_WORD *)(v27 + 2) = v82;
            if ( v80 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v80 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v83 = *(unsigned __int16 *)(v27 + 2LL * v81);
            v84 = v83 * (v80 >> 11);
            if ( v37 >= v84 )
            {
              v37 -= v84;
              v86 = 2 * v81 + 1;
              v85 = v80 - v84;
              HIDWORD(v504) = v37;
              *(_WORD *)(v27 + 2LL * v81) = v83 - ((unsigned __int16)v83 >> 5);
            }
            else
            {
              v85 = v83 * (v80 >> 11);
              v86 = 2 * v81;
              v87 = *(unsigned __int16 *)(v27 + 2LL * v81);
              *(_WORD *)(v27 + 2LL * v81) = v87 + ((unsigned int)(2048 - v87) >> 5);
            }
            if ( v85 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v85 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v88 = *(unsigned __int16 *)(v27 + 2 * v86);
            v89 = (_WORD *)(v27 + 2 * v86);
            v90 = v88 * (v85 >> 11);
            if ( v37 >= v90 )
            {
              v37 -= v90;
              v92 = (unsigned int)(2 * v86 + 1);
              v91 = v85 - v90;
              HIDWORD(v504) = v37;
              *v89 = v88 - ((unsigned __int16)v88 >> 5);
            }
            else
            {
              v91 = v88 * (v85 >> 11);
              *(_WORD *)(v27 + 2 * v86) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v86)) >> 5;
              v92 = (unsigned int)(2 * v86);
            }
            if ( v91 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v91 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v93 = *(unsigned __int16 *)(v27 + 2 * v92);
            v94 = (_WORD *)(v27 + 2 * v92);
            v95 = v93 * (v91 >> 11);
            if ( v37 >= v95 )
            {
              v37 -= v95;
              v97 = (unsigned int)(2 * v92 + 1);
              v96 = v91 - v95;
              HIDWORD(v504) = v37;
              *v94 = v93 - ((unsigned __int16)v93 >> 5);
            }
            else
            {
              v96 = v93 * (v91 >> 11);
              *(_WORD *)(v27 + 2 * v92) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v92)) >> 5;
              v97 = (unsigned int)(2 * v92);
            }
            if ( v96 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v96 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v98 = *(unsigned __int16 *)(v27 + 2 * v97);
            v99 = (_WORD *)(v27 + 2 * v97);
            v100 = v98 * (v96 >> 11);
            if ( v37 >= v100 )
            {
              v37 -= v100;
              v102 = (unsigned int)(2 * v97 + 1);
              v101 = v96 - v100;
              HIDWORD(v504) = v37;
              *v99 = v98 - ((unsigned __int16)v98 >> 5);
            }
            else
            {
              v101 = v98 * (v96 >> 11);
              *(_WORD *)(v27 + 2 * v97) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v97)) >> 5;
              v102 = (unsigned int)(2 * v97);
            }
            if ( v101 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v101 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v103 = *(unsigned __int16 *)(v27 + 2 * v102);
            v104 = (_WORD *)(v27 + 2 * v102);
            v105 = v103 * (v101 >> 11);
            if ( v37 >= v105 )
            {
              v37 -= v105;
              v107 = (unsigned int)(2 * v102 + 1);
              v106 = v101 - v105;
              HIDWORD(v504) = v37;
              *v104 = v103 - ((unsigned __int16)v103 >> 5);
            }
            else
            {
              v106 = v103 * (v101 >> 11);
              *(_WORD *)(v27 + 2 * v102) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v102)) >> 5;
              v107 = (unsigned int)(2 * v102);
            }
            if ( v106 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v106 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v108 = *(unsigned __int16 *)(v27 + 2 * v107);
            v109 = v108 * (v106 >> 11);
            if ( v37 >= v109 )
            {
              v37 -= v109;
              v111 = (unsigned int)(2 * v107 + 1);
              v110 = v106 - v109;
              HIDWORD(v504) = v37;
              *(_WORD *)(v27 + 2 * v107) = v108 - ((unsigned __int16)v108 >> 5);
            }
            else
            {
              v110 = v108 * (v106 >> 11);
              v111 = (unsigned int)(2 * v107);
              *(_WORD *)(v27 + 2 * v107) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v107)) >> 5;
            }
            if ( v110 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v110 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v112 = *(unsigned __int16 *)(v27 + 2 * v111);
            v113 = (_WORD *)(v27 + 2 * v111);
            v114 = v112 * (v110 >> 11);
            if ( v37 >= v114 )
            {
              v41 = v110 - v114;
              v34 = 2 * v111 + 1;
              v37 -= v114;
              v504 = __PAIR64__(v37, v41);
              *v113 = v112 - ((unsigned __int16)v112 >> 5);
            }
            else
            {
              v41 = v112 * (v110 >> 11);
              LODWORD(v504) = v114;
              *(_WORD *)(v27 + 2 * v111) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v111)) >> 5;
              v34 = 2 * v111;
            }
          }
          *(_BYTE *)(v517 + v74) = v34;
          v65 = v74 + 1;
          v507 = v65;
          *((_QWORD *)&v517 + 1) = v65;
          if ( !BYTE8(v519) )
            goto LABEL_178;
LABEL_344:
          v35 = v516;
        }
        v37 -= v73;
        v186 = v41 - v73;
        HIDWORD(v504) = v37;
        *(_WORD *)(v71 + a1) = v72 - ((unsigned __int16)v72 >> 5);
        if ( v186 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v186 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v187 = *(unsigned __int16 *)(a1 + 2LL * v506 + 24960);
        v188 = v187 * (v186 >> 11);
        if ( v37 >= v188 )
          break;
        *(_WORD *)(a1 + 2LL * v506 + 24960) = v187 + ((unsigned int)(2048 - v187) >> 5);
        v189 = 10;
        if ( v506 < 7 )
          v189 = 7;
        v506 = v189;
        v515 = v511;
        v511 = v508;
        v508 = v23;
        if ( v188 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v188 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v190 = *(unsigned __int16 *)(a1 + 26212);
        v191 = v190 * (v188 >> 11);
        if ( v37 >= v191 )
        {
          v37 -= v191;
          v208 = v188 - v191;
          HIDWORD(v504) = v37;
          *(_WORD *)(a1 + 26212) = v190 - ((unsigned __int16)v190 >> 5);
          if ( v208 < 0x1000000 )
          {
            v37 = *v16 | (v37 << 8);
            v208 <<= 8;
            HIDWORD(v504) = v37;
            ++v16;
          }
          v209 = *(unsigned __int16 *)(a1 + 26214);
          v210 = v209 * (v208 >> 11);
          if ( v37 >= v210 )
          {
            v37 -= v210;
            HIDWORD(v504) = v37;
            v227 = v208 - v210;
            *(_WORD *)(a1 + 26214) = v209 - ((unsigned __int16)v209 >> 5);
            if ( v208 - v210 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v227 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v228 = *(unsigned __int16 *)(a1 + 26730);
            v229 = v228 * (v227 >> 11);
            if ( v37 >= v229 )
            {
              v37 -= v229;
              v230 = v227 - v229;
              HIDWORD(v504) = v37;
              v231 = 3;
              v232 = v228 - ((unsigned __int16)v228 >> 5);
            }
            else
            {
              v230 = v228 * (v227 >> 11);
              v231 = 2;
              v232 = v228 + ((unsigned int)(2048 - v228) >> 5);
            }
            *(_WORD *)(a1 + 26730) = v232;
            if ( v230 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v230 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v233 = 2LL * v231;
            v234 = *(unsigned __int16 *)(v233 + a1 + 26728);
            v235 = v234 * (v230 >> 11);
            if ( v37 >= v235 )
            {
              v37 -= v235;
              v237 = 2 * v231 + 1;
              v236 = v230 - v235;
              HIDWORD(v504) = v37;
              *(_WORD *)(v233 + a1 + 26728) = v234 - ((unsigned __int16)v234 >> 5);
            }
            else
            {
              v236 = v234 * (v230 >> 11);
              *(_WORD *)(2LL * v231 + a1 + 26728) += (2048 - (unsigned int)*(unsigned __int16 *)(2LL * v231 + a1 + 26728)) >> 5;
              v237 = 2 * v231;
            }
            if ( v236 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v236 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v238 = 2 * v237;
            v239 = *(unsigned __int16 *)(2 * v237 + a1 + 26728);
            v240 = v239 * (v236 >> 11);
            if ( v37 >= v240 )
            {
              v37 -= v240;
              v243 = (unsigned int)(2 * v237 + 1);
              v241 = v236 - v240;
              HIDWORD(v504) = v37;
              *(_WORD *)(v238 + a1 + 26728) = v239 - ((unsigned __int16)v239 >> 5);
            }
            else
            {
              v241 = v239 * (v236 >> 11);
              v242 = *(unsigned __int16 *)(2 * v237 + a1 + 26728);
              *(_WORD *)(2 * v237 + a1 + 26728) = v242 + ((unsigned int)(2048 - v242) >> 5);
              v243 = (unsigned int)(2 * v237);
            }
            if ( v241 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v241 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v244 = 2 * v243;
            v245 = *(unsigned __int16 *)(2 * v243 + a1 + 26728);
            v246 = v245 * (v241 >> 11);
            if ( v37 >= v246 )
            {
              v37 -= v246;
              v249 = (unsigned int)(2 * v243 + 1);
              v247 = v241 - v246;
              HIDWORD(v504) = v37;
              *(_WORD *)(v244 + a1 + 26728) = v245 - ((unsigned __int16)v245 >> 5);
            }
            else
            {
              v247 = v245 * (v241 >> 11);
              v248 = *(unsigned __int16 *)(2 * v243 + a1 + 26728);
              *(_WORD *)(2 * v243 + a1 + 26728) = v248 + ((unsigned int)(2048 - v248) >> 5);
              v249 = (unsigned int)(2 * v243);
            }
            if ( v247 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v247 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v250 = 2 * v249;
            v251 = *(unsigned __int16 *)(2 * v249 + a1 + 26728);
            v252 = v251 * (v247 >> 11);
            if ( v37 >= v252 )
            {
              v37 -= v252;
              v255 = (unsigned int)(2 * v249 + 1);
              v253 = v247 - v252;
              HIDWORD(v504) = v37;
              *(_WORD *)(v250 + a1 + 26728) = v251 - ((unsigned __int16)v251 >> 5);
            }
            else
            {
              v253 = v251 * (v247 >> 11);
              v254 = *(unsigned __int16 *)(2 * v249 + a1 + 26728);
              *(_WORD *)(2 * v249 + a1 + 26728) = v254 + ((unsigned int)(2048 - v254) >> 5);
              v255 = (unsigned int)(2 * v249);
            }
            if ( v253 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v253 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v256 = 2 * v255;
            v257 = *(unsigned __int16 *)(2 * v255 + a1 + 26728);
            v258 = v257 * (v253 >> 11);
            if ( v37 >= v258 )
            {
              v37 -= v258;
              v261 = (unsigned int)(2 * v255 + 1);
              v259 = v253 - v258;
              HIDWORD(v504) = v37;
              *(_WORD *)(v256 + a1 + 26728) = v257 - ((unsigned __int16)v257 >> 5);
            }
            else
            {
              v259 = v257 * (v253 >> 11);
              v260 = *(unsigned __int16 *)(2 * v255 + a1 + 26728);
              *(_WORD *)(2 * v255 + a1 + 26728) = v260 + ((unsigned int)(2048 - v260) >> 5);
              v261 = (unsigned int)(2 * v255);
            }
            if ( v259 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v259 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v262 = 2 * v261;
            v263 = *(unsigned __int16 *)(2 * v261 + a1 + 26728);
            v264 = v263 * (v259 >> 11);
            if ( v37 >= v264 )
            {
              v37 -= v264;
              v267 = (unsigned int)(2 * v261 + 1);
              v265 = v259 - v264;
              HIDWORD(v504) = v37;
              *(_WORD *)(v262 + a1 + 26728) = v263 - ((unsigned __int16)v263 >> 5);
            }
            else
            {
              v265 = v263 * (v259 >> 11);
              v266 = *(unsigned __int16 *)(2 * v261 + a1 + 26728);
              *(_WORD *)(2 * v261 + a1 + 26728) = v266 + ((unsigned int)(2048 - v266) >> 5);
              v267 = (unsigned int)(2 * v261);
            }
            if ( v265 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v265 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v268 = 2 * v267;
            v269 = *(unsigned __int16 *)(2 * v267 + a1 + 26728);
            v270 = v269 * (v265 >> 11);
            if ( v37 >= v270 )
            {
              v37 -= v270;
              v272 = 2 * v267 + 1;
              v207 = v265 - v270;
              HIDWORD(v504) = v37;
              *(_WORD *)(v268 + a1 + 26728) = v269 - ((unsigned __int16)v269 >> 5);
            }
            else
            {
              v207 = v269 * (v265 >> 11);
              v271 = *(unsigned __int16 *)(2 * v267 + a1 + 26728);
              *(_WORD *)(2 * v267 + a1 + 26728) = v271 + ((unsigned int)(2048 - v271) >> 5);
              v272 = 2 * v267;
            }
            v20 = v272 - 238;
          }
          else
          {
            v211 = v209 * (v208 >> 11);
            *(_WORD *)(a1 + 26214) = v209 + ((unsigned int)(2048 - v209) >> 5);
            if ( v210 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v211 = v210 << 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v212 = 8 * v26;
            v213 = *(unsigned __int16 *)(a1 + 16LL * (unsigned int)v26 + 26474);
            v214 = v213 * (v211 >> 11);
            if ( v37 >= v214 )
            {
              v37 -= v214;
              v216 = v211 - v214;
              HIDWORD(v504) = v37;
              v217 = 3;
              *(_WORD *)(a1 + 16 * v26 + 26474) = v213 - ((unsigned __int16)v213 >> 5);
            }
            else
            {
              v215 = *(unsigned __int16 *)(a1 + 16 * v26 + 26474);
              v216 = v213 * (v211 >> 11);
              v217 = 2;
              *(_WORD *)(a1 + 16 * v26 + 26474) = v215 + ((unsigned int)(2048 - v215) >> 5);
            }
            if ( v216 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v216 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v218 = 2 * (v212 + v217);
            v219 = *(unsigned __int16 *)(v218 + a1 + 26472);
            v220 = v219 * (v216 >> 11);
            if ( v37 >= v220 )
            {
              v37 -= v220;
              v222 = 2 * v217 + 1;
              v221 = v216 - v220;
              HIDWORD(v504) = v37;
              *(_WORD *)(v218 + a1 + 26472) = v219 - ((unsigned __int16)v219 >> 5);
            }
            else
            {
              v221 = v219 * (v216 >> 11);
              *(_WORD *)(2 * (v212 + v217) + a1 + 26472) += (2048
                                                           - (unsigned int)*(unsigned __int16 *)(2 * (v212 + v217)
                                                                                               + a1
                                                                                               + 26472)) >> 5;
              v222 = 2 * v217;
            }
            if ( v221 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v221 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v223 = 8LL * (unsigned int)v26;
            v224 = 2 * (v223 + v222);
            v225 = *(unsigned __int16 *)(v224 + a1 + 26472);
            v226 = v225 * (v221 >> 11);
            if ( v37 >= v226 )
            {
              v37 -= v226;
              v207 = v221 - v226;
              HIDWORD(v504) = v37;
              v20 = 2 * v222 + 3;
              *(_WORD *)(v224 + a1 + 26472) = v225 - ((unsigned __int16)v225 >> 5);
            }
            else
            {
              v207 = v225 * (v221 >> 11);
              *(_WORD *)(2 * (v223 + v222) + a1 + 26472) += (2048
                                                           - (unsigned int)*(unsigned __int16 *)(2 * (v223 + v222)
                                                                                               + a1
                                                                                               + 26472)) >> 5;
              v20 = 2 * v222 + 2;
            }
          }
        }
        else
        {
          *(_WORD *)(a1 + 26212) = v190 + ((unsigned int)(2048 - v190) >> 5);
          if ( v191 < 0x1000000 )
          {
            v37 = *v16 | (v37 << 8);
            v191 <<= 8;
            HIDWORD(v504) = v37;
            ++v16;
          }
          v192 = 8 * v26;
          v193 = *(unsigned __int16 *)(a1 + 16LL * (unsigned int)v26 + 26218);
          v194 = v193 * (v191 >> 11);
          if ( v37 >= v194 )
          {
            v37 -= v194;
            v196 = v191 - v194;
            HIDWORD(v504) = v37;
            v197 = 3;
            *(_WORD *)(a1 + 16 * v26 + 26218) = v193 - ((unsigned __int16)v193 >> 5);
          }
          else
          {
            v195 = *(unsigned __int16 *)(a1 + 16 * v26 + 26218);
            v196 = v193 * (v191 >> 11);
            v197 = 2;
            *(_WORD *)(a1 + 16 * v26 + 26218) = v195 + ((unsigned int)(2048 - v195) >> 5);
          }
          if ( v196 < 0x1000000 )
          {
            v37 = *v16 | (v37 << 8);
            v196 <<= 8;
            HIDWORD(v504) = v37;
            ++v16;
          }
          v198 = 2 * (v192 + v197);
          v199 = *(unsigned __int16 *)(v198 + a1 + 26216);
          v200 = v199 * (v196 >> 11);
          if ( v37 >= v200 )
          {
            v37 -= v200;
            v202 = 2 * v197 + 1;
            v201 = v196 - v200;
            HIDWORD(v504) = v37;
            *(_WORD *)(v198 + a1 + 26216) = v199 - ((unsigned __int16)v199 >> 5);
          }
          else
          {
            v201 = v199 * (v196 >> 11);
            *(_WORD *)(2 * (v192 + v197) + a1 + 26216) += (2048
                                                         - (unsigned int)*(unsigned __int16 *)(2 * (v192 + v197)
                                                                                             + a1
                                                                                             + 26216)) >> 5;
            v202 = 2 * v197;
          }
          if ( v201 < 0x1000000 )
          {
            v37 = *v16 | (v37 << 8);
            v201 <<= 8;
            HIDWORD(v504) = v37;
            ++v16;
          }
          v203 = 8LL * (unsigned int)v26;
          v204 = 2 * (v203 + v202);
          v205 = *(unsigned __int16 *)(v204 + a1 + 26216);
          v206 = v205 * (v201 >> 11);
          if ( v37 >= v206 )
          {
            v37 -= v206;
            v207 = v201 - v206;
            HIDWORD(v504) = v37;
            v20 = 2 * v202 - 5;
            *(_WORD *)(v204 + a1 + 26216) = v205 - ((unsigned __int16)v205 >> 5);
          }
          else
          {
            v207 = v205 * (v201 >> 11);
            *(_WORD *)(2 * (v203 + v202) + a1 + 26216) += (2048
                                                         - (unsigned int)*(unsigned __int16 *)(2 * (v203 + v202)
                                                                                             + a1
                                                                                             + 26216)) >> 5;
            v20 = 2 * v202 - 6;
          }
        }
        v512 = v20;
        v273 = v20 - 2;
        if ( v20 >= 6 )
          v273 = 3;
        v27 = a1 + ((unsigned __int64)v273 << 7) + 25440;
        if ( v207 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v207 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v274 = *(unsigned __int16 *)(v27 + 2);
        v275 = v274 * (v207 >> 11);
        if ( v37 >= v275 )
        {
          v37 -= v275;
          v276 = v207 - v275;
          HIDWORD(v504) = v37;
          v277 = 3;
          v278 = v274 - ((unsigned __int16)v274 >> 5);
        }
        else
        {
          v276 = v274 * (v207 >> 11);
          v277 = 2;
          v278 = v274 + ((unsigned int)(2048 - v274) >> 5);
        }
        *(_WORD *)(v27 + 2) = v278;
        if ( v276 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v276 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v279 = *(unsigned __int16 *)(v27 + 2LL * v277);
        v280 = (_WORD *)(v27 + 2LL * v277);
        v281 = v279 * (v276 >> 11);
        if ( v37 >= v281 )
        {
          v37 -= v281;
          v284 = 2 * v277 + 1;
          v282 = v276 - v281;
          HIDWORD(v504) = v37;
          *v280 = v279 - ((unsigned __int16)v279 >> 5);
        }
        else
        {
          v282 = v279 * (v276 >> 11);
          v283 = *(unsigned __int16 *)(v27 + 2LL * v277);
          *(_WORD *)(v27 + 2LL * v277) = v283 + ((unsigned int)(2048 - v283) >> 5);
          v284 = 2 * v277;
        }
        if ( v282 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v282 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v285 = *(unsigned __int16 *)(v27 + 2 * v284);
        v286 = (_WORD *)(v27 + 2 * v284);
        v287 = v285 * (v282 >> 11);
        if ( v37 >= v287 )
        {
          v37 -= v287;
          v289 = (unsigned int)(2 * v284 + 1);
          v288 = v282 - v287;
          HIDWORD(v504) = v37;
          *v286 = v285 - ((unsigned __int16)v285 >> 5);
        }
        else
        {
          v288 = v285 * (v282 >> 11);
          *(_WORD *)(v27 + 2 * v284) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v284)) >> 5;
          v289 = (unsigned int)(2 * v284);
        }
        if ( v288 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v288 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v290 = *(unsigned __int16 *)(v27 + 2 * v289);
        v291 = (_WORD *)(v27 + 2 * v289);
        v292 = v290 * (v288 >> 11);
        if ( v37 >= v292 )
        {
          v37 -= v292;
          v294 = (unsigned int)(2 * v289 + 1);
          v293 = v288 - v292;
          HIDWORD(v504) = v37;
          *v291 = v290 - ((unsigned __int16)v290 >> 5);
        }
        else
        {
          v293 = v290 * (v288 >> 11);
          *(_WORD *)(v27 + 2 * v289) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v289)) >> 5;
          v294 = (unsigned int)(2 * v289);
        }
        if ( v293 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v293 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v295 = *(unsigned __int16 *)(v27 + 2 * v294);
        v296 = v295 * (v293 >> 11);
        if ( v37 >= v296 )
        {
          v37 -= v296;
          v298 = (unsigned int)(2 * v294 + 1);
          v297 = v293 - v296;
          HIDWORD(v504) = v37;
          *(_WORD *)(v27 + 2 * v294) = v295 - ((unsigned __int16)v295 >> 5);
        }
        else
        {
          v297 = v295 * (v293 >> 11);
          v298 = (unsigned int)(2 * v294);
          *(_WORD *)(v27 + 2 * v294) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v294)) >> 5;
        }
        if ( v297 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v297 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v299 = *(unsigned __int16 *)(v27 + 2 * v298);
        v300 = (_WORD *)(v27 + 2 * v298);
        v301 = v299 * (v297 >> 11);
        if ( v37 >= v301 )
        {
          v41 = v297 - v301;
          v302 = 2 * v298 + 1;
          v37 -= v301;
          v504 = __PAIR64__(v37, v41);
          *v300 = v299 - ((unsigned __int16)v299 >> 5);
        }
        else
        {
          v41 = v299 * (v297 >> 11);
          LODWORD(v504) = v301;
          *(_WORD *)(v27 + 2 * v298) += (2048 - (unsigned int)*(unsigned __int16 *)(v27 + 2 * v298)) >> 5;
          v302 = 2 * v298;
        }
        v34 = v302 - 64;
        v23 = v34;
        if ( v34 >= 4 )
        {
          v303 = (v34 & 1) + 2;
          v304 = (v34 >> 1) - 1;
          if ( v34 >= 0xE )
          {
            v311 = (v34 >> 1) - 5;
            do
            {
              v312 = 2 * v303 + 1;
              if ( v41 < 0x1000000 )
              {
                v37 = *v16 | (v37 << 8);
                v41 <<= 8;
                ++v16;
              }
              v41 >>= 1;
              v313 = v37 - v41;
              v303 = v312 - (v313 >> 31);
              v37 = (-(v313 >> 31) & v41) + v313;
              --v311;
            }
            while ( v311 );
            v314 = 16 * v303;
            v34 = 0;
            HIDWORD(v504) = v37;
            v509 = 0;
            if ( v41 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v41 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v315 = *(unsigned __int16 *)(a1 + 26182);
            v316 = v315 * (v41 >> 11);
            if ( v37 >= v316 )
            {
              v37 -= v316;
              v317 = v41 - v316;
              HIDWORD(v504) = v37;
              v34 = 1;
              v318 = v315 - ((unsigned __int16)v315 >> 5);
            }
            else
            {
              v317 = v315 * (v41 >> 11);
              v318 = v315 + ((unsigned int)(2048 - v315) >> 5);
            }
            *(_WORD *)(a1 + 26182) = v318;
            if ( v317 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v317 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v319 = 2LL * (v34 + 2) + 26180;
            v320 = *(unsigned __int16 *)(v319 + a1);
            v321 = v320 * (v317 >> 11);
            if ( v37 >= v321 )
            {
              v37 -= v321;
              v322 = v317 - v321;
              HIDWORD(v504) = v37;
              v34 += 2;
              v323 = v320 - ((unsigned __int16)v320 >> 5);
            }
            else
            {
              v322 = v320 * (v317 >> 11);
              v323 = v320 + ((unsigned int)(2048 - v320) >> 5);
            }
            *(_WORD *)(v319 + a1) = v323;
            if ( v322 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v322 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v324 = 2LL * (v34 + 4) + 26180;
            v325 = *(unsigned __int16 *)(v324 + a1);
            v326 = v325 * (v322 >> 11);
            if ( v37 >= v326 )
            {
              v37 -= v326;
              v327 = v322 - v326;
              HIDWORD(v504) = v37;
              v34 += 4;
              v328 = v325 - ((unsigned __int16)v325 >> 5);
            }
            else
            {
              v327 = v325 * (v322 >> 11);
              v328 = v325 + ((unsigned int)(2048 - v325) >> 5);
            }
            *(_WORD *)(a1 + v324) = v328;
            if ( v327 < 0x1000000 )
            {
              v37 = *v16 | (v37 << 8);
              v327 <<= 8;
              HIDWORD(v504) = v37;
              ++v16;
            }
            v329 = 2LL * (v34 + 8) + 26180;
            v330 = *(unsigned __int16 *)(v329 + a1);
            v331 = v330 * (v327 >> 11);
            if ( v37 >= v331 )
            {
              v41 = v327 - v331;
              v37 -= v331;
              v504 = __PAIR64__(v37, v41);
              v34 += 8;
              v332 = v330 - ((unsigned __int16)v330 >> 5);
            }
            else
            {
              v41 = v330 * (v327 >> 11);
              LODWORD(v504) = v331;
              v332 = v330 + ((unsigned int)(2048 - v330) >> 5);
            }
            v23 = v34 + v314;
            v510 = v23;
            *(_WORD *)(v329 + a1) = v332;
            if ( v23 == -1 )
            {
              v42 = v505;
LABEL_610:
              if ( !v513 )
              {
                v495 = v507;
                v28 = 9;
                goto LABEL_580;
              }
LABEL_614:
              if ( v41 < 0x1000000 )
              {
                if ( v16 == v514 )
                {
                  *(_DWORD *)(a1 + 28324) = 13;
                  goto LABEL_577;
                }
                v37 = *v16 | (v37 << 8);
                HIDWORD(v504) = v37;
                ++v16;
                LODWORD(v504) = v41 << 8;
              }
              v495 = v507;
              v28 = 9;
              if ( !v37 )
                v28 = 1;
              goto LABEL_579;
            }
          }
          else
          {
            v23 = v303 << v304;
            v305 = v23 - (unsigned __int64)v34;
            v34 = 1;
            v306 = 1;
            v27 = a1 + 25950 + 2 * v305;
            do
            {
              if ( v41 < 0x1000000 )
              {
                v37 = *v16 | (v37 << 8);
                v41 <<= 8;
                HIDWORD(v504) = v37;
                ++v16;
              }
              v307 = *(unsigned __int16 *)(v27 + 2LL * v34);
              v308 = (_WORD *)(v27 + 2LL * v34);
              v309 = v307 * (v41 >> 11);
              if ( v37 >= v309 )
              {
                v41 -= v309;
                v34 = 2 * v34 + 1;
                v37 -= v309;
                v504 = __PAIR64__(v37, v41);
                *v308 = v307 - ((unsigned __int16)v307 >> 5);
                v23 += v306;
              }
              else
              {
                v41 = v307 * (v41 >> 11);
                LODWORD(v504) = v309;
                v310 = *(unsigned __int16 *)(v27 + 2LL * v34);
                *(_WORD *)(v27 + 2LL * v34) = v310 + ((unsigned int)(2048 - v310) >> 5);
                v34 *= 2;
              }
              v306 *= 2;
              --v304;
            }
            while ( v304 );
            v509 = 0;
            v505 = v306;
            v510 = v23;
          }
        }
        else
        {
          v510 = v34;
        }
        if ( v518.m128i_i64[0] <= (unsigned __int64)v23 )
          goto LABEL_330;
LABEL_438:
        v443 = sub_1E5DD08C830((__int64)&v517, v23, &v512);
        v20 = v512;
        if ( v443 )
        {
          v495 = *((_QWORD *)&v517 + 1);
          *(_DWORD *)(a1 + 28324) = 22;
          v28 = 0;
          goto LABEL_579;
        }
        v35 = v518.m128i_u64[1];
        LODWORD(v65) = DWORD2(v517);
        v516 = v518.m128i_u64[1];
        v507 = *((_QWORD *)&v517 + 1);
      }
      v333 = v186 - v188;
      v37 -= v188;
      v504 = __PAIR64__(v37, v333);
      v334 = v518.m128i_i64[0] == 0;
      *(_WORD *)(a1 + 2LL * v506 + 24960) = v187 - ((unsigned __int16)v187 >> 5);
      if ( v334 )
        goto LABEL_330;
      if ( v333 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v333 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v335 = 2LL * v506;
      v336 = *(unsigned __int16 *)(v335 + a1 + 24984);
      v337 = v336 * (v333 >> 11);
      if ( v37 >= v337 )
        break;
      *(_WORD *)(v335 + a1 + 24984) = v336 + ((unsigned int)(2048 - v336) >> 5);
      if ( v337 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v337 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v338 = 2 * ((unsigned int)v26 + 16 * (v506 + 783LL));
      v339 = *(unsigned __int16 *)(v338 + a1);
      v41 = v339 * (v337 >> 11);
      if ( v37 >= v41 )
      {
        v342 = v337 - v41;
        v37 -= v41;
        *(_WORD *)(v338 + a1) = v339 - ((unsigned __int16)v339 >> 5);
        goto LABEL_355;
      }
      LODWORD(v504) = v339 * (v337 >> 11);
      *(_WORD *)(v338 + a1) = v339 + ((unsigned int)(2048 - v339) >> 5);
      v340 = 11;
      if ( v506 < 7 )
        v340 = 9;
      v506 = v340;
      if ( v23 >= v507 )
        v341 = v519 - 288;
      else
        v341 = 0;
      *(_BYTE *)(v517 + v507) = *(_BYTE *)(v341 + v517 - v23 + v507 - 1);
      v65 = v507 + 1;
      v507 = v65;
      *((_QWORD *)&v517 + 1) = v65;
      if ( BYTE8(v519) )
        goto LABEL_344;
LABEL_178:
      v35 = v516;
      v518.m128i_i64[0] = v65 - 576;
    }
    v37 -= v337;
    v343 = v333 - v337;
    HIDWORD(v504) = v37;
    *(_WORD *)(v335 + a1 + 24984) = v336 - ((unsigned __int16)v336 >> 5);
    if ( v343 < 0x1000000 )
    {
      v37 = *v16 | (v37 << 8);
      v343 <<= 8;
      HIDWORD(v504) = v37;
      ++v16;
    }
    v344 = 2LL * v506;
    v345 = *(unsigned __int16 *)(v344 + a1 + 25008);
    v346 = v345 * (v343 >> 11);
    if ( v37 >= v346 )
    {
      v37 -= v346;
      v348 = v343 - v346;
      HIDWORD(v504) = v37;
      *(_WORD *)(v344 + a1 + 25008) = v345 - ((unsigned __int16)v345 >> 5);
      if ( v343 - v346 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v348 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v349 = 2LL * v506;
      v350 = *(unsigned __int16 *)(v349 + a1 + 25032);
      v351 = v350 * (v348 >> 11);
      if ( v37 >= v351 )
      {
        v342 = v348 - v351;
        v37 -= v351;
        v355 = v515;
        *(_WORD *)(v349 + a1 + 25032) = v350 - ((unsigned __int16)v350 >> 5);
        v515 = v511;
        v356 = v508;
        v508 = v23;
        v23 = v355;
        v511 = v356;
        v510 = v355;
LABEL_355:
        HIDWORD(v504) = v37;
      }
      else
      {
        v342 = v350 * (v348 >> 11);
        v352 = v350 + ((unsigned int)(2048 - v350) >> 5);
        v353 = v508;
        *(_WORD *)(v349 + a1 + 25032) = v352;
        v354 = v511;
        v508 = v23;
        v23 = v511;
        v511 = v353;
        v510 = v354;
      }
    }
    else
    {
      v342 = v345 * (v343 >> 11);
      *(_WORD *)(v344 + a1 + 25008) = v345 + ((unsigned int)(2048 - v345) >> 5);
      v347 = v508;
      v508 = v23;
      v23 = v347;
      v510 = v347;
    }
    v357 = 11;
    if ( v506 < 7 )
      v357 = 8;
    v506 = v357;
    if ( v342 < 0x1000000 )
    {
      v37 = *v16 | (v37 << 8);
      v342 <<= 8;
      HIDWORD(v504) = v37;
      ++v16;
    }
    v358 = *(unsigned __int16 *)(a1 + 27240);
    v359 = v358 * (v342 >> 11);
    if ( v37 >= v359 )
    {
      v37 -= v359;
      v377 = v342 - v359;
      HIDWORD(v504) = v37;
      *(_WORD *)(a1 + 27240) = v358 - ((unsigned __int16)v358 >> 5);
      if ( v377 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v377 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v378 = *(unsigned __int16 *)(a1 + 27242);
      v379 = v378 * (v377 >> 11);
      if ( v37 >= v379 )
      {
        v37 -= v379;
        HIDWORD(v504) = v37;
        v398 = v377 - v379;
        *(_WORD *)(a1 + 27242) = v378 - ((unsigned __int16)v378 >> 5);
        if ( v377 - v379 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v398 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v399 = *(unsigned __int16 *)(a1 + 27758);
        v400 = v399 * (v398 >> 11);
        if ( v37 >= v400 )
        {
          v37 -= v400;
          v401 = v398 - v400;
          HIDWORD(v504) = v37;
          v402 = 3;
          v403 = v399 - ((unsigned __int16)v399 >> 5);
        }
        else
        {
          v401 = v399 * (v398 >> 11);
          v402 = 2;
          v403 = v399 + ((unsigned int)(2048 - v399) >> 5);
        }
        *(_WORD *)(a1 + 27758) = v403;
        if ( v401 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v401 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v404 = 2LL * v402;
        v405 = *(unsigned __int16 *)(v404 + a1 + 27756);
        v406 = v405 * (v401 >> 11);
        if ( v37 >= v406 )
        {
          v37 -= v406;
          v408 = 2 * v402 + 1;
          v407 = v401 - v406;
          HIDWORD(v504) = v37;
          *(_WORD *)(v404 + a1 + 27756) = v405 - ((unsigned __int16)v405 >> 5);
        }
        else
        {
          v407 = v405 * (v401 >> 11);
          *(_WORD *)(2LL * v402 + a1 + 27756) += (2048 - (unsigned int)*(unsigned __int16 *)(2LL * v402 + a1 + 27756)) >> 5;
          v408 = 2 * v402;
        }
        if ( v407 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v407 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v409 = 2 * v408;
        v410 = *(unsigned __int16 *)(2 * v408 + a1 + 27756);
        v411 = v410 * (v407 >> 11);
        if ( v37 >= v411 )
        {
          v37 -= v411;
          v414 = (unsigned int)(2 * v408 + 1);
          v412 = v407 - v411;
          HIDWORD(v504) = v37;
          *(_WORD *)(v409 + a1 + 27756) = v410 - ((unsigned __int16)v410 >> 5);
        }
        else
        {
          v412 = v410 * (v407 >> 11);
          v413 = *(unsigned __int16 *)(2 * v408 + a1 + 27756);
          *(_WORD *)(2 * v408 + a1 + 27756) = v413 + ((unsigned int)(2048 - v413) >> 5);
          v414 = (unsigned int)(2 * v408);
        }
        if ( v412 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v412 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v415 = 2 * v414;
        v416 = *(unsigned __int16 *)(2 * v414 + a1 + 27756);
        v417 = v416 * (v412 >> 11);
        if ( v37 >= v417 )
        {
          v37 -= v417;
          v420 = (unsigned int)(2 * v414 + 1);
          v418 = v412 - v417;
          HIDWORD(v504) = v37;
          *(_WORD *)(v415 + a1 + 27756) = v416 - ((unsigned __int16)v416 >> 5);
        }
        else
        {
          v418 = v416 * (v412 >> 11);
          v419 = *(unsigned __int16 *)(2 * v414 + a1 + 27756);
          *(_WORD *)(2 * v414 + a1 + 27756) = v419 + ((unsigned int)(2048 - v419) >> 5);
          v420 = (unsigned int)(2 * v414);
        }
        if ( v418 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v418 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v421 = 2 * v420;
        v422 = *(unsigned __int16 *)(2 * v420 + a1 + 27756);
        v423 = v422 * (v418 >> 11);
        if ( v37 >= v423 )
        {
          v37 -= v423;
          v426 = (unsigned int)(2 * v420 + 1);
          v424 = v418 - v423;
          HIDWORD(v504) = v37;
          *(_WORD *)(v421 + a1 + 27756) = v422 - ((unsigned __int16)v422 >> 5);
        }
        else
        {
          v424 = v422 * (v418 >> 11);
          v425 = *(unsigned __int16 *)(2 * v420 + a1 + 27756);
          *(_WORD *)(2 * v420 + a1 + 27756) = v425 + ((unsigned int)(2048 - v425) >> 5);
          v426 = (unsigned int)(2 * v420);
        }
        if ( v424 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v424 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v427 = 2 * v426;
        v428 = *(unsigned __int16 *)(2 * v426 + a1 + 27756);
        v429 = v428 * (v424 >> 11);
        if ( v37 >= v429 )
        {
          v37 -= v429;
          v432 = (unsigned int)(2 * v426 + 1);
          v430 = v424 - v429;
          HIDWORD(v504) = v37;
          *(_WORD *)(v427 + a1 + 27756) = v428 - ((unsigned __int16)v428 >> 5);
        }
        else
        {
          v430 = v428 * (v424 >> 11);
          v431 = *(unsigned __int16 *)(2 * v426 + a1 + 27756);
          *(_WORD *)(2 * v426 + a1 + 27756) = v431 + ((unsigned int)(2048 - v431) >> 5);
          v432 = (unsigned int)(2 * v426);
        }
        if ( v430 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v430 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v433 = *(unsigned __int16 *)(2 * v432 + a1 + 27756);
        v434 = v433 * (v430 >> 11);
        if ( v37 >= v434 )
        {
          v37 -= v434;
          v437 = (unsigned int)(2 * v432 + 1);
          v435 = v430 - v434;
          HIDWORD(v504) = v37;
          *(_WORD *)(2 * v432 + a1 + 27756) = v433 - ((unsigned __int16)v433 >> 5);
        }
        else
        {
          v435 = v433 * (v430 >> 11);
          v436 = *(unsigned __int16 *)(2 * v432 + a1 + 27756);
          v437 = (unsigned int)(2 * v432);
          *(_WORD *)(2 * v432 + a1 + 27756) = v436 + ((unsigned int)(2048 - v436) >> 5);
        }
        if ( v435 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v435 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v438 = 2 * v437;
        v439 = *(unsigned __int16 *)(2 * v437 + a1 + 27756);
        v440 = v439 * (v435 >> 11);
        if ( v37 >= v440 )
        {
          v41 = v435 - v440;
          v442 = 2 * v437 + 1;
          v37 -= v440;
          v504 = __PAIR64__(v37, v41);
          *(_WORD *)(v438 + a1 + 27756) = v439 - ((unsigned __int16)v439 >> 5);
        }
        else
        {
          v41 = v439 * (v435 >> 11);
          LODWORD(v504) = v440;
          v441 = *(unsigned __int16 *)(2 * v437 + a1 + 27756);
          *(_WORD *)(2 * v437 + a1 + 27756) = v441 + ((unsigned int)(2048 - v441) >> 5);
          v442 = 2 * v437;
        }
        v34 = v442 - 238;
      }
      else
      {
        v380 = v378 * (v377 >> 11);
        *(_WORD *)(a1 + 27242) = v378 + ((unsigned int)(2048 - v378) >> 5);
        if ( v379 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v380 = v379 << 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v381 = 8 * v26;
        v382 = *(unsigned __int16 *)(a1 + 16LL * (unsigned int)v26 + 27502);
        v383 = v382 * (v380 >> 11);
        if ( v37 >= v383 )
        {
          v37 -= v383;
          v385 = v380 - v383;
          HIDWORD(v504) = v37;
          v386 = 3;
          *(_WORD *)(a1 + 16 * v26 + 27502) = v382 - ((unsigned __int16)v382 >> 5);
        }
        else
        {
          v384 = *(unsigned __int16 *)(a1 + 16 * v26 + 27502);
          v385 = v382 * (v380 >> 11);
          v386 = 2;
          *(_WORD *)(a1 + 16 * v26 + 27502) = v384 + ((unsigned int)(2048 - v384) >> 5);
        }
        if ( v385 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v385 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v387 = 2 * (v381 + v386);
        v388 = *(unsigned __int16 *)(v387 + a1 + 27500);
        v389 = v388 * (v385 >> 11);
        if ( v37 >= v389 )
        {
          v37 -= v389;
          v391 = 2 * v386 + 1;
          v390 = v385 - v389;
          HIDWORD(v504) = v37;
          *(_WORD *)(v387 + a1 + 27500) = v388 - ((unsigned __int16)v388 >> 5);
        }
        else
        {
          v390 = v388 * (v385 >> 11);
          v391 = 2 * v386;
          *(_WORD *)(2 * (v381 + v386) + a1 + 27500) += (2048
                                                       - (unsigned int)*(unsigned __int16 *)(2 * (v381 + v386)
                                                                                           + a1
                                                                                           + 27500)) >> 5;
        }
        if ( v390 < 0x1000000 )
        {
          v37 = *v16 | (v37 << 8);
          v390 <<= 8;
          HIDWORD(v504) = v37;
          ++v16;
        }
        v392 = 8LL * (unsigned int)v26;
        v393 = 2 * (v392 + v391);
        v394 = *(unsigned __int16 *)(v393 + a1 + 27500);
        v395 = v394 * (v390 >> 11);
        if ( v37 >= v395 )
        {
          v41 = v390 - v395;
          v397 = 2 * v391 + 1;
          v37 -= v395;
          v504 = __PAIR64__(v37, v41);
          *(_WORD *)(v393 + a1 + 27500) = v394 - ((unsigned __int16)v394 >> 5);
        }
        else
        {
          v41 = v394 * (v390 >> 11);
          LODWORD(v504) = v395;
          v396 = v391;
          v397 = 2 * v391;
          *(_WORD *)(2 * (v392 + v396) + a1 + 27500) += (2048
                                                       - (unsigned int)*(unsigned __int16 *)(2 * (v392 + v396)
                                                                                           + a1
                                                                                           + 27500)) >> 5;
        }
        v34 = v397 + 2;
      }
    }
    else
    {
      *(_WORD *)(a1 + 27240) = v358 + ((unsigned int)(2048 - v358) >> 5);
      if ( v359 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v359 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v360 = 8 * v26;
      v361 = *(unsigned __int16 *)(a1 + 16LL * (unsigned int)v26 + 27246);
      v362 = v361 * (v359 >> 11);
      if ( v37 >= v362 )
      {
        v37 -= v362;
        v364 = v359 - v362;
        HIDWORD(v504) = v37;
        v365 = 3;
        *(_WORD *)(a1 + 16 * v26 + 27246) = v361 - ((unsigned __int16)v361 >> 5);
      }
      else
      {
        v363 = *(unsigned __int16 *)(a1 + 16 * v26 + 27246);
        v364 = v361 * (v359 >> 11);
        v365 = 2;
        *(_WORD *)(a1 + 16 * v26 + 27246) = v363 + ((unsigned int)(2048 - v363) >> 5);
      }
      if ( v364 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v364 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v366 = 2 * (v360 + v365);
      v367 = *(unsigned __int16 *)(v366 + a1 + 27244);
      v368 = v367 * (v364 >> 11);
      if ( v37 >= v368 )
      {
        v37 -= v368;
        v370 = 2 * v365 + 1;
        v369 = v364 - v368;
        HIDWORD(v504) = v37;
        *(_WORD *)(v366 + a1 + 27244) = v367 - ((unsigned __int16)v367 >> 5);
      }
      else
      {
        v369 = v367 * (v364 >> 11);
        v370 = 2 * v365;
        *(_WORD *)(2 * (v360 + v365) + a1 + 27244) += (2048
                                                     - (unsigned int)*(unsigned __int16 *)(2 * (v360 + v365) + a1 + 27244)) >> 5;
      }
      if ( v369 < 0x1000000 )
      {
        v37 = *v16 | (v37 << 8);
        v369 <<= 8;
        HIDWORD(v504) = v37;
        ++v16;
      }
      v371 = 8LL * (unsigned int)v26;
      v372 = 2 * (v371 + v370);
      v373 = *(unsigned __int16 *)(v372 + a1 + 27244);
      v374 = v373 * (v369 >> 11);
      if ( v37 >= v374 )
      {
        v41 = v369 - v374;
        v376 = 2 * v370 + 1;
        v37 -= v374;
        v504 = __PAIR64__(v37, v41);
        *(_WORD *)(v372 + a1 + 27244) = v373 - ((unsigned __int16)v373 >> 5);
      }
      else
      {
        v41 = v373 * (v369 >> 11);
        LODWORD(v504) = v374;
        v375 = v370;
        v376 = 2 * v370;
        *(_WORD *)(2 * (v371 + v375) + a1 + 27244) += (2048
                                                     - (unsigned int)*(unsigned __int16 *)(2 * (v371 + v375) + a1 + 27244)) >> 5;
      }
      v34 = v376 - 6;
    }
    v512 = v34;
    goto LABEL_438;
  }
  while ( 1 )
  {
    v10 = *a4;
    if ( *a4 == a5 )
      return 0;
    v11 = (_BYTE *)(v10 + a3);
    if ( v5 == 5 && *v11 )
      return 9;
    --v5;
    *(_DWORD *)(a1 + 28272) = (unsigned __int8)*v11 | (*(_DWORD *)(a1 + 28272) << 8);
    *(_DWORD *)(a1 + 28276) = v5;
    *a4 = v10 + 1;
    if ( !v5 )
      goto LABEL_6;
  }
}

