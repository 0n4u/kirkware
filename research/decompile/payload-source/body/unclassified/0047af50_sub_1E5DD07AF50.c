// RVA 0x47af50  size 7387 B  kind function
// class -
// symbol sub_1E5DD07AF50  category unclassified
// body is Hex-Rays output, unmodified: 0047af50.c
// RVA 0x47AF50  EA 0x1E5DD07AF50  size 7387
// name sub_1E5DD07AF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07AF50(__m128i *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rsi
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // r8
  __m128i si128; // xmm15
  __int64 v15; // rax
  __int64 v16; // rax
  __m128i v17; // xmm2
  __m128i v18; // xmm6
  __m128i v19; // xmm6
  __m128i v20; // xmm0
  __m128i v21; // xmm5
  __m128i v22; // xmm12
  __m128i v23; // xmm10
  __m128i v24; // xmm4
  __m128i v25; // xmm3
  __m128i v26; // xmm1
  __m128i v27; // xmm2
  __m128i v28; // xmm7
  __m128i v29; // xmm8
  __m128i v30; // xmm12
  __m128i v31; // xmm10
  __m128i v32; // xmm9
  __m128i v33; // xmm5
  __m128i v34; // xmm0
  __m128i v35; // xmm1
  __m128i v36; // xmm2
  __m128i v37; // xmm6
  __m128i v38; // xmm11
  __m128i v39; // xmm6
  __m128i v40; // xmm14
  __m128i v41; // xmm3
  __m128i v42; // xmm2
  __m128i v43; // xmm13
  __m128i v44; // xmm1
  __m128i v45; // xmm12
  __m128i v46; // xmm4
  __m128i v47; // xmm5
  __m128i v48; // xmm11
  __m128i v49; // xmm8
  __m128i v50; // xmm12
  __m128i v51; // xmm9
  __m128i v52; // xmm10
  __m128i v53; // xmm13
  __m128i v54; // xmm0
  __m128i v55; // xmm7
  __m128i v56; // xmm1
  __m128i v57; // xmm6
  __m128i v58; // xmm0
  __m128 v59; // xmm1
  __m128i v60; // xmm11
  __m128i v61; // xmm6
  __m128i v62; // xmm2
  __m128i v63; // xmm13
  __m128i v64; // xmm3
  __m128i v65; // xmm4
  __m128i v66; // xmm12
  __m128i v67; // xmm1
  __m128i v68; // xmm11
  __m128i v69; // xmm5
  __m128i v70; // xmm8
  __m128i v71; // xmm13
  __m128i v72; // xmm9
  __m128i v73; // xmm10
  __m128i v74; // xmm12
  __m128i v75; // xmm0
  __m128i v76; // xmm7
  __m128i v77; // xmm1
  __m128i v78; // xmm2
  __m128i v79; // xmm6
  __m128i v80; // xmm11
  __m128i v81; // xmm6
  __m128i v82; // xmm2
  __m128 v83; // xmm1
  __m128i v84; // xmm12
  __m128i v85; // xmm3
  __m128i v86; // xmm4
  __m128i v87; // xmm13
  __m128i v88; // xmm5
  __m128i v89; // xmm1
  __m128i v90; // xmm7
  __m128i v91; // xmm11
  __m128i v92; // xmm12
  __m128i v93; // xmm9
  __m128i v94; // xmm0
  __m128i v95; // xmm8
  __m128i v96; // xmm13
  __m128i v97; // xmm4
  __m128i v98; // xmm6
  __m128i v99; // xmm1
  __m128i v100; // xmm0
  __m128 v101; // xmm1
  __m128i v102; // xmm10
  __m128i v103; // xmm6
  __m128i v104; // xmm5
  __m128i v105; // xmm13
  __m128i v106; // xmm2
  __m128i v107; // xmm3
  __m128i v108; // xmm12
  __m128i v109; // xmm4
  __m128i v110; // xmm1
  __m128i v111; // xmm10
  __m128i v112; // xmm8
  __m128i v113; // xmm13
  __m128i v114; // xmm9
  __m128i v115; // xmm12
  __m128i v116; // xmm7
  __m128i v117; // xmm3
  __m128i v118; // xmm0
  __m128i v119; // xmm1
  __m128i v120; // xmm2
  __m128i v121; // xmm6
  __m128i v122; // xmm11
  __m128 v123; // xmm1
  __m128i v124; // xmm6
  __m128i v125; // xmm4
  __m128i v126; // xmm12
  __m128i v127; // xmm5
  __m128i v128; // xmm13
  __m128i v129; // xmm2
  __m128i v130; // xmm1
  __m128i v131; // xmm11
  __m128i v132; // xmm3
  __m128i v133; // xmm9
  __m128i v134; // xmm12
  __m128i v135; // xmm10
  __m128i v136; // xmm13
  __m128i v137; // xmm8
  __m128i v138; // xmm7
  __m128i v139; // xmm0
  __m128i v140; // xmm1
  __m128i v141; // xmm6
  __m128i v142; // xmm0
  __m128 v143; // xmm1
  __m128i v144; // xmm11
  __m128i v145; // xmm6
  __m128i v146; // xmm5
  __m128i v147; // xmm4
  __m128i v148; // xmm13
  __m128i v149; // xmm2
  __m128i v150; // xmm12
  __m128i v151; // xmm1
  __m128i v152; // xmm3
  __m128i v153; // xmm11
  __m128i v154; // xmm8
  __m128i v155; // xmm12
  __m128i v156; // xmm7
  __m128i v157; // xmm4
  __m128i v158; // xmm13
  __m128i v159; // xmm1
  __m128i v160; // xmm9
  __m128i v161; // xmm0
  __m128i v162; // xmm6
  __m128i v163; // xmm2
  __m128i v164; // xmm10
  __m128i v165; // xmm6
  __m128i v166; // xmm14
  __m128i v167; // xmm5
  __m128i v168; // xmm2
  __m128i v169; // xmm11
  __m128i v170; // xmm3
  __m128i v171; // xmm12
  __m128i v172; // xmm1
  __m128i v173; // xmm4
  __m128i v174; // xmm10
  __m128i v175; // xmm13
  __m128i v176; // xmm8
  __m128i v177; // xmm7
  __m128i v178; // xmm12
  __m128i v179; // xmm11
  __m128i v180; // xmm9
  __m128i v181; // xmm3
  __m128i v182; // xmm0
  __m128i v183; // xmm1
  __m128i v184; // xmm6
  __m128i v185; // xmm0
  __m128 v186; // xmm1
  __m128i v187; // xmm10
  __m128i v188; // xmm6
  __m128i v189; // xmm5
  __m128i v190; // xmm12
  __m128i v191; // xmm4
  __m128i v192; // xmm2
  __m128i v193; // xmm11
  __m128i v194; // xmm3
  __m128i v195; // xmm1
  __m128i v196; // xmm10
  __m128i v197; // xmm8
  __m128i v198; // xmm14
  __m128i v199; // xmm12
  __m128i v200; // xmm11
  __m128i v201; // xmm9
  __m128i v202; // xmm7
  __m128i v203; // xmm0
  __m128i v204; // xmm1
  __m128i v205; // xmm2
  __m128i v206; // xmm6
  __m128i v207; // xmm10
  __m128i v208; // xmm5
  __m128i v209; // xmm1
  __m128i v210; // xmm6
  __m128i v211; // xmm4
  __m128i v212; // xmm11
  __m128i v213; // xmm12
  __m128i v214; // xmm2
  __m128i v215; // xmm1
  __m128i v216; // xmm3
  __m128i v217; // xmm10
  __m128i v218; // xmm8
  __m128i v219; // xmm11
  __m128i v220; // xmm7
  __m128i v221; // xmm6
  __m128i v222; // xmm12
  __m128i v223; // xmm0
  __m128i v224; // xmm4
  __m128i v225; // xmm1
  __m128i v226; // xmm5
  __m128i v227; // xmm0
  __m128i v228; // xmm9
  __m128i v229; // xmm5
  __m128i v230; // xmm13
  __m128i v231; // xmm10
  __m128i v232; // xmm1
  __m128i v233; // xmm2
  __m128i v234; // xmm9
  __m128i v235; // xmm11
  __m128i v236; // xmm3
  __m128i v237; // xmm4
  __m128i v238; // xmm8
  __m128i v239; // xmm13
  __m128i v240; // xmm5
  __m128i v241; // xmm8
  __m128i v242; // xmm11
  __m128i v243; // xmm10
  __m128i v244; // xmm7
  __m128i v245; // xmm3
  __m128i v246; // xmm0
  __m128i v247; // xmm1
  __m128i v248; // xmm2
  __m128i v249; // xmm6
  __m128i v250; // xmm9
  __m128i v251; // xmm6
  __m128 v252; // xmm1
  __m128i v253; // xmm4
  __m128i v254; // xmm11
  __m128i v255; // xmm5
  __m128i v256; // xmm2
  __m128i v257; // xmm12
  __m128i v258; // xmm1
  __m128i v259; // xmm3
  __m128i v260; // xmm9
  __m128i v261; // xmm8
  __m128i v262; // xmm4
  __m128i v263; // xmm12
  __m128i v264; // xmm11
  __m128i v265; // xmm5
  __m128i v266; // xmm7
  __m128i v267; // xmm1
  __m128i v268; // xmm0
  __m128i v269; // xmm6
  __m128i v270; // xmm0
  __m128i v271; // xmm10
  __m128i v272; // xmm6
  __m128i v273; // xmm3
  __m128i v274; // xmm2
  __m128i v275; // xmm13
  __m128i v276; // xmm12
  __m128i v277; // xmm4
  __m128i v278; // xmm1
  __m128i v279; // xmm5
  __m128i v280; // xmm10
  __m128i v281; // xmm14
  __m128i v282; // xmm9
  __m128i v283; // xmm12
  __m128i v284; // xmm7
  __m128i v285; // xmm13
  __m128i v286; // xmm3
  __m128i v287; // xmm8
  __m128i v288; // xmm1
  __m128i v289; // xmm0
  __m128i v290; // xmm2
  __m128i v291; // xmm6
  __m128i v292; // xmm11
  __m128 v293; // xmm1
  __m128i v294; // xmm6
  __m128i v295; // xmm4
  __m128i v296; // xmm12
  __m128i v297; // xmm5
  __m128i v298; // xmm2
  __m128i v299; // xmm13
  __m128i v300; // xmm1
  __m128i v301; // xmm11
  __m128i v302; // xmm3
  __m128i v303; // xmm10
  __m128i v304; // xmm8
  __m128i v305; // xmm13
  __m128i v306; // xmm12
  __m128i v307; // xmm7
  __m128i v308; // xmm9
  __m128i v309; // xmm1
  __m128i v310; // xmm0
  __m128i v311; // xmm6
  __m128i v312; // xmm0
  __m128 v313; // xmm1
  __m128i v314; // xmm11
  __m128i v315; // xmm6
  __m128i v316; // xmm5
  __m128i v317; // xmm4
  __m128i v318; // xmm13
  __m128i v319; // xmm12
  __m128i v320; // xmm13
  __m128i v321; // xmm1
  __m128i v322; // xmm2
  __m128i v323; // xmm11
  __m128i v324; // xmm15
  __m128i v325; // xmm3
  __m128i v326; // xmm7
  __m128i v327; // xmm13
  __m128i v328; // xmm9
  __m128i v329; // xmm12
  __m128i v330; // xmm8
  __m128i v331; // xmm6
  __m128i v332; // xmm0
  __m128i v333; // xmm1
  __m128i v334; // xmm2
  __m128i v335; // xmm5
  __m128i v336; // xmm10
  __m128i v337; // xmm5
  __m128i v338; // xmm14
  __m128i v339; // xmm4
  __m128i v340; // xmm9
  __m128i v341; // xmm4
  __m128i v342; // xmm2
  __m128i v343; // xmm12
  __m128i v344; // xmm3
  __m128i v345; // xmm1
  __m128i v346; // xmm10
  __m128i v347; // xmm5
  __m128i v348; // xmm13
  __m128i v349; // xmm9
  __m128i v350; // xmm12
  __m128i v351; // xmm8
  __m128i v352; // xmm7
  __m128i v353; // xmm0
  __m128i v354; // xmm1
  __m128i v355; // xmm6
  __m128i v356; // xmm0
  __m128i v357; // xmm11
  __m128i v358; // xmm6
  __m128i v359; // xmm4
  __m128i v360; // xmm14
  __m128i v361; // xmm5
  __m128i v362; // xmm13
  __m128i v363; // xmm12
  __m128i v364; // xmm2
  __m128i v365; // xmm1
  __m128i v366; // xmm3
  __m128i v367; // xmm11
  __m128i v368; // xmm10
  __m128i v369; // xmm8
  __m128i v370; // xmm12
  __m128i v371; // xmm13
  __m128i v372; // xmm7
  __m128i v373; // xmm9
  __m128i v374; // xmm1
  __m128i v375; // xmm0
  __m128i v376; // xmm6
  __m128i v377; // xmm2
  __m128i v378; // xmm11
  __m128i v379; // xmm6
  __m128 v380; // xmm1
  __m128i v381; // xmm4
  __m128i v382; // xmm5
  __m128i v383; // xmm12
  __m128i v384; // xmm13
  __m128i v385; // xmm2
  __m128i v386; // xmm1
  __m128i v387; // xmm3
  __m128i v388; // xmm11
  __m128i v389; // xmm8
  __m128i v390; // xmm12
  __m128i v391; // xmm9
  __m128i v392; // xmm13
  __m128i v393; // xmm7
  __m128i v394; // xmm4
  __m128i v395; // xmm0
  __m128i v396; // xmm1
  __m128i v397; // xmm6
  __m128i v398; // xmm0
  __m128 v399; // xmm1
  __m128i v400; // xmm10
  __m128i v401; // xmm6
  __m128i v402; // xmm2
  __m128i v403; // xmm12
  __m128i v404; // xmm5
  __m128i v405; // xmm13
  __m128i v406; // xmm11
  __m128i v407; // xmm3
  __m128i v408; // xmm1
  __m128i v409; // xmm4
  __m128i v410; // xmm10
  __m128i v411; // xmm7
  __m128i v412; // xmm8
  __m128i v413; // xmm12
  __m128i v414; // xmm11
  __m128i v415; // xmm6
  __m128i v416; // xmm3
  __m128i v417; // xmm0
  __m128i v418; // xmm1
  __m128i v419; // xmm2
  __m128i v420; // xmm5
  __m128i v421; // xmm9
  __m128i v422; // xmm5
  __m128 v423; // xmm1
  __m128i v424; // xmm14
  __m128i v425; // xmm15
  __m128i v426; // xmm12
  __m128i v427; // xmm14
  __m128i v428; // xmm4
  __m128i v429; // xmm7
  __m128i v430; // xmm2
  __m128i v431; // xmm8
  __m128i v432; // xmm1
  __m128i v433; // xmm3
  __m128i v434; // xmm15
  __m128i v435; // xmm9
  __m128i v436; // xmm7
  __m128i v437; // xmm5
  __m128i v438; // xmm4
  __m128i v439; // xmm8
  __m128i v440; // xmm0
  __m128i v441; // xmm2
  __m128i v442; // xmm1
  __m128i v443; // xmm3
  __m128i v444; // xmm0
  __m128i v445; // xmm6
  __m128i v446; // xmm3
  __m128i v447; // xmm9
  __m128i v448; // xmm10
  __m128i v449; // xmm0
  __m128 v450; // xmm8
  __m128i v451; // xmm7
  __m128i v452; // xmm0
  __m128i v453; // xmm8
  __m128i v454; // xmm1
  __m128i v455; // xmm2
  __m128i v456; // xmm6
  __m128i v457; // xmm12
  __m128i v458; // xmm11
  __m128i v459; // xmm8
  __m128i v460; // xmm7
  __m128i v461; // xmm5
  __m128i v462; // xmm4
  __m128i v463; // xmm0
  __m128i v464; // xmm1
  __m128i v465; // xmm2
  __m128i v466; // xmm3
  __m128i v467; // xmm6
  __m128i v468; // xmm9
  __m128i v469; // xmm3
  __m128i v470; // xmm0
  __m128i v471; // xmm10
  __m128i v472; // xmm7
  __m128i v473; // xmm8
  __m128i v474; // xmm1
  __m128i v475; // xmm0
  __m128i v476; // xmm2
  __m128i v477; // xmm12
  __m128i v478; // xmm6
  __m128i v479; // xmm11
  __m128i v480; // xmm8
  __m128i v481; // xmm7
  __m128i v482; // xmm4
  __m128i v483; // xmm5
  __m128i v484; // xmm1
  __m128i v485; // xmm0
  __m128i v486; // xmm3
  __m128i v487; // xmm0
  __m128i v488; // xmm6
  __m128i v489; // xmm3
  __m128i v490; // xmm9
  __m128i v491; // xmm10
  __m128 v492; // xmm0
  __m128i v493; // xmm8
  __m128i v494; // xmm7
  __m128i v495; // xmm0
  __m128i v496; // xmm8
  __m128i v497; // xmm1
  __m128i v498; // xmm2
  __m128i v499; // xmm6
  __m128i v500; // xmm11
  __m128i v501; // xmm10
  __m128i v502; // xmm8
  __m128i v503; // xmm7
  __m128i v504; // xmm5
  __m128i v505; // xmm3
  __m128i v506; // xmm0
  __m128i v507; // xmm1
  __m128i v508; // xmm2
  __m128i v509; // xmm4
  __m128i v510; // xmm6
  __m128i v511; // xmm4
  __m128i v512; // xmm9
  __m128i v513; // xmm2
  __m128i v515; // xmm0
  __m128i v516; // xmm8
  __m128i v517; // xmm7
  __m128i v518; // xmm0
  __m128i v519; // xmm8
  __m128i v520; // xmm1
  __m128i v521; // xmm3
  __m128i v522; // xmm6
  __m128 v523; // xmm10
  __m128 v524; // xmm9
  __m128i v525; // xmm8
  __m128i v526; // xmm7
  __m128 v527; // xmm4
  __m128 v528; // xmm2
  __m128i v529; // xmm0
  __m128i v530; // xmm1
  __m128i v531; // xmm3
  __m128 v532; // xmm1
  __m128i v533; // xmm5
  __m128 v534; // xmm4
  __m128 v535; // xmm8
  __m128i v536; // [rsp+0h] [rbp-228h] BYREF
  __m128i v537; // [rsp+10h] [rbp-218h] BYREF
  __m128i v538; // [rsp+20h] [rbp-208h] BYREF
  __m128i v539; // [rsp+30h] [rbp-1F8h] BYREF
  __m128i v540; // [rsp+40h] [rbp-1E8h] BYREF
  __m128i v541; // [rsp+50h] [rbp-1D8h] BYREF
  __m128i v542; // [rsp+60h] [rbp-1C8h] BYREF
  __m128i v543; // [rsp+70h] [rbp-1B8h] BYREF
  __m128i v544; // [rsp+80h] [rbp-1A8h] BYREF
  __m128i v545; // [rsp+90h] [rbp-198h] BYREF
  __m128i v546; // [rsp+A0h] [rbp-188h] BYREF
  __m128i v547; // [rsp+B0h] [rbp-178h] BYREF
  __m128i v548; // [rsp+C0h] [rbp-168h] BYREF
  __m128i v549; // [rsp+D0h] [rbp-158h] BYREF
  __m128i v550; // [rsp+E0h] [rbp-148h] BYREF
  __m128i v551; // [rsp+F0h] [rbp-138h] BYREF
  __m128i v552; // [rsp+100h] [rbp-128h] BYREF
  __m128i v553; // [rsp+110h] [rbp-118h] BYREF
  __m128 v554; // [rsp+120h] [rbp-108h]
  __m128 v555; // [rsp+130h] [rbp-F8h]
  __m128i v556; // [rsp+140h] [rbp-E8h]
  __m128i v558; // [rsp+238h] [rbp+10h] BYREF
  __int64 v559; // [rsp+248h] [rbp+20h]

  v2 = a2[1];
  v3 = a2[2];
  v4 = a2[4];
  v5 = a2[5];
  v6 = a2[6];
  v7 = a2[7];
  v8 = a2[8];
  v9 = a2[9];
  v10 = a2[10];
  v11 = a2[11];
  v12 = a2[13];
  v13 = a2[15];
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v558.m128i_i64[0] = *a2;
  v15 = a2[3];
  v540 = _mm_unpacklo_epi64(_mm_loadl_epi64(&v558), (__m128i)(unsigned __int64)v3);
  v559 = v15;
  v558.m128i_i64[1] = a2[12];
  v16 = a2[14];
  v17 = _mm_loadu_si128(a1 + 2);
  v18 = _mm_loadu_si128(a1);
  v556 = _mm_loadu_si128(a1 + 3);
  v555 = (__m128)v17;
  v19 = _mm_add_epi64(_mm_add_epi64(v18, v540), v17);
  v20 = _mm_loadu_si128(a1 + 1);
  v541 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v4, (__m128i)(unsigned __int64)v6);
  v554 = (__m128)v20;
  v21 = _mm_add_epi64(_mm_add_epi64(v20, v541), v556);
  v22 = _mm_shuffle_epi32(
          (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)_mm_loadu_si128(a1 + 4), (__m128)xmmword_1E5DD1C9A60), (__m128)v19),
          177);
  v23 = _mm_shuffle_epi32(
          (__m128i)_mm_xor_ps(_mm_xor_ps((__m128)_mm_loadu_si128(a1 + 5), (__m128)xmmword_1E5DD1C9A70), (__m128)v21),
          177);
  v24 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A40), v22);
  v25 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A50), v23);
  v542 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, (__m128i)(unsigned __int64)v559);
  v26 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v24, (__m128)v17), si128);
  v543 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v5, (__m128i)(unsigned __int64)v7);
  v27 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v25, (__m128)v556), si128);
  v28 = _mm_add_epi64(_mm_add_epi64(v542, v19), v26);
  v29 = _mm_add_epi64(_mm_add_epi64(v543, v21), v27);
  v30 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v22, (__m128)v28), (__m128i)xmmword_1E5DD1C9780);
  v31 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v23, (__m128)v29), (__m128i)xmmword_1E5DD1C9780);
  v32 = _mm_add_epi64(v30, v24);
  v33 = _mm_add_epi64(v31, v25);
  v34 = (__m128i)_mm_xor_ps((__m128)v32, (__m128)v26);
  v35 = (__m128i)_mm_xor_ps((__m128)v33, (__m128)v27);
  v36 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v34, v34), (__m128)_mm_srli_epi64(v34, 0x3Fu));
  v37 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v35, v35), (__m128)_mm_srli_epi64(v35, 0x3Fu));
  v38 = _mm_alignr_epi8(v36, v37, 8);
  v39 = _mm_alignr_epi8(v37, v36, 8);
  v40 = _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1]), (__m128i)(unsigned __int64)v16);
  v544 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v8, (__m128i)(unsigned __int64)v10);
  v41 = _mm_add_epi64(_mm_add_epi64(v40, v29), v38);
  v545 = v40;
  v42 = _mm_add_epi64(_mm_add_epi64(v544, v28), v39);
  v43 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v31, v30, 8), (__m128)v41), 177);
  v44 = _mm_add_epi64(v43, v32);
  v45 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v30, v31, 8), (__m128)v42), 177);
  v46 = _mm_add_epi64(v45, v33);
  v546 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)(unsigned __int64)v11);
  v47 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v46, (__m128)v39), si128);
  v48 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v38, (__m128)v44), si128);
  v49 = _mm_add_epi64(_mm_add_epi64(v546, v42), v47);
  v50 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v45, (__m128)v49), (__m128i)xmmword_1E5DD1C9780);
  v547 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v13);
  v51 = _mm_add_epi64(_mm_add_epi64(v547, v41), v48);
  v52 = _mm_add_epi64(v50, v46);
  v53 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v43, (__m128)v51), (__m128i)xmmword_1E5DD1C9780);
  v54 = (__m128i)_mm_xor_ps((__m128)v52, (__m128)v47);
  v55 = _mm_add_epi64(v53, v44);
  v56 = (__m128i)_mm_xor_ps((__m128)v55, (__m128)v48);
  v57 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v54, v54), (__m128)_mm_srli_epi64(v54, 0x3Fu));
  v58 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v56, v56), (__m128)_mm_srli_epi64(v56, 0x3Fu));
  v59 = (__m128)_mm_alignr_epi8(v50, v53, 8);
  v60 = _mm_alignr_epi8(v58, v57, 8);
  v61 = _mm_alignr_epi8(v57, v58, 8);
  v536 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v16, (__m128i)(unsigned __int64)v4);
  v62 = _mm_add_epi64(_mm_add_epi64(v536, v49), v61);
  v548 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)(unsigned __int64)v12);
  v63 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v53, v50, 8), (__m128)v62), 177);
  v64 = _mm_add_epi64(_mm_add_epi64(v548, v51), v60);
  v65 = _mm_add_epi64(v63, v55);
  v66 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v59, (__m128)v64), 177);
  v67 = _mm_add_epi64(v66, v52);
  v537 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v10, (__m128i)(unsigned __int64)v8);
  v68 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v60, (__m128)v67), si128);
  v69 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v65, (__m128)v61), si128);
  v70 = _mm_add_epi64(_mm_add_epi64(v537, v62), v69);
  v549 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v13, (__m128i)(unsigned __int64)v6);
  v71 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v63, (__m128)v70), (__m128i)xmmword_1E5DD1C9780);
  v72 = _mm_add_epi64(_mm_add_epi64(v549, v64), v68);
  v73 = _mm_add_epi64(v71, v65);
  v74 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v66, (__m128)v72), (__m128i)xmmword_1E5DD1C9780);
  v75 = (__m128i)_mm_xor_ps((__m128)v73, (__m128)v69);
  v76 = _mm_add_epi64(v74, v67);
  v77 = (__m128i)_mm_xor_ps((__m128)v76, (__m128)v68);
  v78 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v75, v75), (__m128)_mm_srli_epi64(v75, 0x3Fu));
  v79 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v77, v77), (__m128)_mm_srli_epi64(v77, 0x3Fu));
  v80 = _mm_alignr_epi8(v78, v79, 8);
  v81 = _mm_alignr_epi8(v79, v78, 8);
  v550 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, _mm_loadl_epi64(&v558));
  v82 = _mm_add_epi64(_mm_add_epi64(v550, v70), v81);
  v83 = (__m128)_mm_alignr_epi8(v74, v71, 8);
  v551 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v11, (__m128i)(unsigned __int64)v5);
  v84 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v71, v74, 8), (__m128)v82), 177);
  v85 = _mm_add_epi64(_mm_add_epi64(v551, v72), v80);
  v86 = _mm_add_epi64(v84, v76);
  v87 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v83, (__m128)v85), 177);
  v88 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v86, (__m128)v81), si128);
  v552 = _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1]), (__m128i)(unsigned __int64)v3);
  v89 = _mm_add_epi64(v87, v73);
  v90 = _mm_add_epi64(_mm_add_epi64(v552, v82), v88);
  v91 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v80, (__m128)v89), si128);
  v92 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v84, (__m128)v90), (__m128i)xmmword_1E5DD1C9780);
  v553 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v7, (__m128i)(unsigned __int64)v559);
  v93 = _mm_add_epi64(v92, v86);
  v94 = (__m128i)_mm_xor_ps((__m128)v93, (__m128)v88);
  v95 = _mm_add_epi64(_mm_add_epi64(v553, v85), v91);
  v96 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v87, (__m128)v95), (__m128i)xmmword_1E5DD1C9780);
  v97 = _mm_add_epi64(v96, v89);
  v98 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v94, v94), (__m128)_mm_srli_epi64(v94, 0x3Fu));
  v99 = (__m128i)_mm_xor_ps((__m128)v97, (__m128)v91);
  v100 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v99, v99), (__m128)_mm_srli_epi64(v99, 0x3Fu));
  v101 = (__m128)_mm_alignr_epi8(v92, v96, 8);
  v102 = _mm_alignr_epi8(v100, v98, 8);
  v103 = _mm_alignr_epi8(v98, v100, 8);
  v104 = _mm_add_epi64(
           _mm_add_epi64(
             _mm_unpacklo_epi64((__m128i)(unsigned __int64)v11, _mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1])),
             v90),
           v103);
  v538 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v5, (__m128i)(unsigned __int64)v13);
  v105 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v96, v92, 8), (__m128)v104), 177);
  v106 = _mm_add_epi64(_mm_add_epi64(v538, v95), v102);
  v107 = _mm_add_epi64(v105, v97);
  v108 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v101, (__m128)v106), 177);
  v109 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v107, (__m128)v103), (__m128i)xmmword_1E5DD1C9790);
  v110 = _mm_add_epi64(v108, v93);
  v111 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v102, (__m128)v110), (__m128i)xmmword_1E5DD1C9790);
  v112 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v8, _mm_loadl_epi64(&v558)), v104),
           v109);
  v113 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v105, (__m128)v112), (__m128i)xmmword_1E5DD1C9780);
  v114 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v12), v106),
           v111);
  v115 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v108, (__m128)v114), (__m128i)xmmword_1E5DD1C9780);
  v116 = _mm_add_epi64(v113, v107);
  v117 = _mm_add_epi64(v115, v110);
  v118 = (__m128i)_mm_xor_ps((__m128)v116, (__m128)v109);
  v119 = (__m128i)_mm_xor_ps((__m128)v117, (__m128)v111);
  v120 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v118, v118), (__m128)_mm_srli_epi64(v118, 0x3Fu));
  v121 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v119, v119), (__m128)_mm_srli_epi64(v119, 0x3Fu));
  v122 = _mm_alignr_epi8(v120, v121, 8);
  v123 = (__m128)_mm_alignr_epi8(v115, v113, 8);
  v124 = _mm_alignr_epi8(v121, v120, 8);
  v125 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v10, (__m128i)(unsigned __int64)v559), v112),
           v124);
  v126 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v113, v115, 8), (__m128)v125), 177);
  v127 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v7, (__m128i)(unsigned __int64)v9), v114),
           v122);
  v128 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v123, (__m128)v127), 177);
  v129 = _mm_add_epi64(v126, v117);
  v130 = _mm_add_epi64(v128, v116);
  v131 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v122, (__m128)v130), (__m128i)xmmword_1E5DD1C9790);
  v132 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v129, (__m128)v124), (__m128i)xmmword_1E5DD1C9790);
  v133 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v16, (__m128i)(unsigned __int64)v6), v125),
           v132);
  v134 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v126, (__m128)v133), (__m128i)xmmword_1E5DD1C9780);
  v135 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, (__m128i)(unsigned __int64)v4), v127),
           v131);
  v136 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v128, (__m128)v135), (__m128i)xmmword_1E5DD1C9780);
  v137 = _mm_add_epi64(v134, v129);
  v138 = _mm_add_epi64(v136, v130);
  v139 = (__m128i)_mm_xor_ps((__m128)v137, (__m128)v132);
  v140 = (__m128i)_mm_xor_ps((__m128)v138, (__m128)v131);
  v141 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v139, v139), (__m128)_mm_srli_epi64(v139, 0x3Fu));
  v142 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v140, v140), (__m128)_mm_srli_epi64(v140, 0x3Fu));
  v143 = (__m128)_mm_alignr_epi8(v134, v136, 8);
  v144 = _mm_alignr_epi8(v142, v141, 8);
  v145 = _mm_alignr_epi8(v141, v142, 8);
  v146 = _mm_add_epi64(_mm_add_epi64(v553, v133), v145);
  v147 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v11), v135),
           v144);
  v148 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v136, v134, 8), (__m128)v146), 177);
  v149 = _mm_add_epi64(v148, v138);
  v150 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v143, (__m128)v147), 177);
  v151 = _mm_add_epi64(v150, v137);
  v152 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v149, (__m128)v145), (__m128i)xmmword_1E5DD1C9790);
  v153 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v144, (__m128)v151), (__m128i)xmmword_1E5DD1C9790);
  v154 = _mm_add_epi64(_mm_add_epi64(v40, v147), v153);
  v155 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v150, (__m128)v154), (__m128i)xmmword_1E5DD1C9780);
  v156 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)(unsigned __int64)v2), v146),
           v152);
  v157 = _mm_add_epi64(v155, v151);
  v158 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v148, (__m128)v156), (__m128i)xmmword_1E5DD1C9780);
  v159 = (__m128i)_mm_xor_ps((__m128)v157, (__m128)v153);
  v160 = _mm_add_epi64(v158, v149);
  v161 = (__m128i)_mm_xor_ps((__m128)v160, (__m128)v152);
  v162 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v159, v159), (__m128)_mm_srli_epi64(v159, 0x3Fu));
  v163 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v161, v161), (__m128)_mm_srli_epi64(v161, 0x3Fu));
  v164 = _mm_alignr_epi8(v163, v162, 8);
  v165 = _mm_alignr_epi8(v162, v163, 8);
  v166 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v4, (__m128i)(unsigned __int64)v13);
  v167 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v5), v156),
           v165);
  v168 = _mm_add_epi64(_mm_add_epi64(v166, v154), v164);
  v169 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v158, v155, 8), (__m128)v167), 177);
  v170 = _mm_add_epi64(v169, v157);
  v171 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v155, v158, 8), (__m128)v168), 177);
  v172 = _mm_add_epi64(v171, v160);
  v173 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v170, (__m128)v165), (__m128i)xmmword_1E5DD1C9790);
  v174 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v164, (__m128)v172), (__m128i)xmmword_1E5DD1C9790);
  v175 = _mm_unpacklo_epi64(_mm_loadl_epi64(&v558), (__m128i)(unsigned __int64)v8);
  v539 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, (__m128i)(unsigned __int64)v10);
  v176 = _mm_add_epi64(_mm_add_epi64(v539, v167), v173);
  v177 = _mm_add_epi64(_mm_add_epi64(v175, v168), v174);
  v178 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v171, (__m128)v177), (__m128i)xmmword_1E5DD1C9780);
  v179 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v169, (__m128)v176), (__m128i)xmmword_1E5DD1C9780);
  v180 = _mm_add_epi64(v179, v170);
  v181 = _mm_add_epi64(v178, v172);
  v182 = (__m128i)_mm_xor_ps((__m128)v180, (__m128)v173);
  v183 = (__m128i)_mm_xor_ps((__m128)v181, (__m128)v174);
  v184 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v182, v182), (__m128)_mm_srli_epi64(v182, 0x3Fu));
  v185 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v183, v183), (__m128)_mm_srli_epi64(v183, 0x3Fu));
  v186 = (__m128)_mm_alignr_epi8(v179, v178, 8);
  v187 = _mm_alignr_epi8(v185, v184, 8);
  v188 = _mm_alignr_epi8(v184, v185, 8);
  v189 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)(unsigned __int64)v5), v176),
           v188);
  v190 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v178, v179, 8), (__m128)v189), 177);
  v191 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v10), v177),
           v187);
  v192 = _mm_add_epi64(v190, v181);
  v193 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v186, (__m128)v191), 177);
  v194 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v192, (__m128)v188), (__m128i)xmmword_1E5DD1C9790);
  v195 = _mm_add_epi64(v193, v180);
  v196 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v187, (__m128)v195), (__m128i)xmmword_1E5DD1C9790);
  v197 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64(_mm_loadl_epi64(&v558), (__m128i)(unsigned __int64)v7), v189),
           v194);
  v198 = _mm_add_epi64(_mm_add_epi64(v166, v191), v196);
  v199 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v190, (__m128)v197), (__m128i)xmmword_1E5DD1C9780);
  v200 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v193, (__m128)v198), (__m128i)xmmword_1E5DD1C9780);
  v201 = _mm_add_epi64(v199, v192);
  v202 = _mm_add_epi64(v200, v195);
  v203 = (__m128i)_mm_xor_ps((__m128)v201, (__m128)v194);
  v204 = (__m128i)_mm_xor_ps((__m128)v202, (__m128)v196);
  v205 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v203, v203), (__m128)_mm_srli_epi64(v203, 0x3Fu));
  v206 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v204, v204), (__m128)_mm_srli_epi64(v204, 0x3Fu));
  v207 = _mm_alignr_epi8(v205, v206, 8);
  v208 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, (__m128i)(unsigned __int64)v559), v198),
           v207);
  v209 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v200, v199, 8), (__m128)v208);
  v210 = _mm_alignr_epi8(v206, v205, 8);
  v211 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v16, (__m128i)(unsigned __int64)v11), v197),
           v210);
  v212 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v199, v200, 8), (__m128)v211), 177);
  v213 = _mm_shuffle_epi32(v209, 177);
  v214 = _mm_add_epi64(v212, v202);
  v215 = _mm_add_epi64(v213, v201);
  v216 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v214, (__m128)v210), si128);
  v217 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v207, (__m128)v215), si128);
  v218 = _mm_add_epi64(
           _mm_add_epi64(
             _mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, _mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1])),
             v211),
           v216);
  v219 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v212, (__m128)v218), (__m128i)xmmword_1E5DD1C9780);
  v220 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v8, (__m128i)(unsigned __int64)v12), v208),
           v217);
  v221 = _mm_add_epi64(v219, v214);
  v222 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v213, (__m128)v220), (__m128i)xmmword_1E5DD1C9780);
  v223 = (__m128i)_mm_xor_ps((__m128)v221, (__m128)v216);
  v224 = _mm_add_epi64(v222, v215);
  v225 = (__m128i)_mm_xor_ps((__m128)v224, (__m128)v217);
  v226 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v223, v223), (__m128)_mm_srli_epi64(v223, 0x3Fu));
  v227 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v225, v225), (__m128)_mm_srli_epi64(v225, 0x3Fu));
  v228 = _mm_alignr_epi8(v227, v226, 8);
  v229 = _mm_alignr_epi8(v226, v227, 8);
  v230 = _mm_add_epi64(_mm_add_epi64(v175, v220), v228);
  v231 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v219, v222, 8), (__m128)v230), 177);
  v232 = _mm_add_epi64(v231, v221);
  v233 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v6), v218),
           v229);
  v234 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v228, (__m128)v232), si128);
  v235 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v222, v219, 8), (__m128)v233), 177);
  v236 = _mm_add_epi64(v235, v224);
  v237 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v236, (__m128)v229), si128);
  v238 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v11, (__m128i)(unsigned __int64)v559), v230);
  v239 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9780);
  v240 = _mm_add_epi64(
           _mm_add_epi64(
             _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1]), (__m128i)(unsigned __int64)v10),
             v233),
           v237);
  v241 = _mm_add_epi64(v238, v234);
  v242 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v235, (__m128)v240), v239);
  v243 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v231, (__m128)v241), v239);
  v244 = _mm_add_epi64(v242, v236);
  v245 = _mm_add_epi64(v243, v232);
  v246 = (__m128i)_mm_xor_ps((__m128)v244, (__m128)v237);
  v247 = (__m128i)_mm_xor_ps((__m128)v245, (__m128)v234);
  v248 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v246, v246), (__m128)_mm_srli_epi64(v246, 0x3Fu));
  v249 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v247, v247), (__m128)_mm_srli_epi64(v247, 0x3Fu));
  v250 = _mm_alignr_epi8(v248, v249, 8);
  v251 = _mm_alignr_epi8(v249, v248, 8);
  v252 = (__m128)_mm_alignr_epi8(v243, v242, 8);
  v253 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v4, (__m128i)(unsigned __int64)v7), v240),
           v251);
  v254 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v242, v243, 8), (__m128)v253), 177);
  v255 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v13, (__m128i)(unsigned __int64)v2), v241),
           v250);
  v256 = _mm_add_epi64(v254, v245);
  v257 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v252, (__m128)v255), 177);
  v258 = _mm_add_epi64(v257, v244);
  v259 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v256, (__m128)v251), si128);
  v260 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v250, (__m128)v258), si128);
  v261 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v5), v253),
           v259);
  v262 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v16, (__m128i)(unsigned __int64)v9), v255),
           v260);
  v263 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v257, (__m128)v262), v239);
  v264 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v254, (__m128)v261), v239);
  v265 = _mm_add_epi64(v263, v258);
  v266 = _mm_add_epi64(v264, v256);
  v267 = (__m128i)_mm_xor_ps((__m128)v265, (__m128)v260);
  v268 = (__m128i)_mm_xor_ps((__m128)v266, (__m128)v259);
  v269 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v268, v268), (__m128)_mm_srli_epi64(v268, 0x3Fu));
  v270 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v267, v267), (__m128)_mm_srli_epi64(v267, 0x3Fu));
  v271 = _mm_alignr_epi8(v270, v269, 8);
  v272 = _mm_alignr_epi8(v269, v270, 8);
  v273 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v536), v262), v271);
  v274 = _mm_add_epi64(
           _mm_add_epi64(
             _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1]), (__m128i)(unsigned __int64)v2),
             v261),
           v272);
  v275 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v263, v264, 8), (__m128)v274), 177);
  v276 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v264, v263, 8), (__m128)v273), 177);
  v277 = _mm_add_epi64(v275, v265);
  v278 = _mm_add_epi64(v276, v266);
  v279 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v277, (__m128)v272), si128);
  v280 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v271, (__m128)v278), si128);
  v281 = _mm_load_si128(&v538);
  v282 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v10), v273),
           v280);
  v283 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v276, (__m128)v282), (__m128i)xmmword_1E5DD1C9780);
  v284 = _mm_add_epi64(_mm_add_epi64(v281, v274), v279);
  v285 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v275, (__m128)v284), (__m128i)xmmword_1E5DD1C9780);
  v286 = _mm_add_epi64(v283, v278);
  v287 = _mm_add_epi64(v285, v277);
  v288 = (__m128i)_mm_xor_ps((__m128)v286, (__m128)v280);
  v289 = (__m128i)_mm_xor_ps((__m128)v287, (__m128)v279);
  v290 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v289, v289), (__m128)_mm_srli_epi64(v289, 0x3Fu));
  v291 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v288, v288), (__m128)_mm_srli_epi64(v288, 0x3Fu));
  v292 = _mm_alignr_epi8(v290, v291, 8);
  v293 = (__m128)_mm_alignr_epi8(v283, v285, 8);
  v294 = _mm_alignr_epi8(v291, v290, 8);
  v295 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64(_mm_loadl_epi64(&v558), (__m128i)(unsigned __int64)v6), v284),
           v294);
  v296 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v285, v283, 8), (__m128)v295), 177);
  v297 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)(unsigned __int64)v8), v282),
           v292);
  v298 = _mm_add_epi64(v296, v286);
  v299 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v293, (__m128)v297), 177);
  v300 = _mm_add_epi64(v299, v287);
  v301 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v292, (__m128)v300), (__m128i)xmmword_1E5DD1C9790);
  v302 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v298, (__m128)v294), (__m128i)xmmword_1E5DD1C9790);
  v303 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v11), v297),
           v301);
  v304 = _mm_add_epi64(_mm_add_epi64(v553, v295), v302);
  v305 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v299, (__m128)v303), (__m128i)xmmword_1E5DD1C9780);
  v306 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v296, (__m128)v304), (__m128i)xmmword_1E5DD1C9780);
  v307 = _mm_add_epi64(v305, v300);
  v308 = _mm_add_epi64(v306, v298);
  v309 = (__m128i)_mm_xor_ps((__m128)v307, (__m128)v301);
  v310 = (__m128i)_mm_xor_ps((__m128)v308, (__m128)v302);
  v311 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v310, v310), (__m128)_mm_srli_epi64(v310, 0x3Fu));
  v312 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v309, v309), (__m128)_mm_srli_epi64(v309, 0x3Fu));
  v313 = (__m128)_mm_alignr_epi8(v306, v305, 8);
  v314 = _mm_alignr_epi8(v312, v311, 8);
  v315 = _mm_alignr_epi8(v311, v312, 8);
  v316 = _mm_add_epi64(
           _mm_add_epi64(
             _mm_unpacklo_epi64(_mm_loadl_epi64((const __m128i *)&v558.m128i_u64[1]), (__m128i)(unsigned __int64)v559),
             v303),
           v314);
  v317 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v12, (__m128i)(unsigned __int64)v7), v304),
           v315);
  v318 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v305, v306, 8), (__m128)v317);
  v319 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v313, (__m128)v316), 177);
  v320 = _mm_shuffle_epi32(v318, 177);
  v321 = _mm_add_epi64(v319, v308);
  v322 = _mm_add_epi64(v320, v307);
  v323 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v314, (__m128)v321), (__m128i)xmmword_1E5DD1C9790);
  v324 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v11, (__m128i)(unsigned __int64)v16);
  v325 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v322, (__m128)v315), (__m128i)xmmword_1E5DD1C9790);
  v326 = _mm_add_epi64(_mm_add_epi64(v324, v317), v325);
  v327 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v320, (__m128)v326), (__m128i)xmmword_1E5DD1C9780);
  v328 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, (__m128i)(unsigned __int64)v9), v316),
           v323);
  v329 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v319, (__m128)v328), (__m128i)xmmword_1E5DD1C9780);
  v330 = _mm_add_epi64(v327, v322);
  v331 = _mm_add_epi64(v329, v321);
  v332 = (__m128i)_mm_xor_ps((__m128)v330, (__m128)v325);
  v333 = (__m128i)_mm_xor_ps((__m128)v331, (__m128)v323);
  v334 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v332, v332), (__m128)_mm_srli_epi64(v332, 0x3Fu));
  v335 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v333, v333), (__m128)_mm_srli_epi64(v333, 0x3Fu));
  v336 = _mm_alignr_epi8(v334, v335, 8);
  v337 = _mm_alignr_epi8(v335, v334, 8);
  v338 = _mm_add_epi64(_mm_add_epi64(v281, v326), v337);
  v339 = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v8, (__m128i)(unsigned __int64)v3), v328);
  v340 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v327, v329, 8), (__m128)v338), 177);
  v341 = _mm_add_epi64(v339, v336);
  v342 = _mm_add_epi64(v340, v331);
  v343 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v329, v327, 8), (__m128)v341), 177);
  v344 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v342, (__m128)v337), (__m128i)xmmword_1E5DD1C9790);
  v345 = _mm_add_epi64(v343, v330);
  v346 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v336, (__m128)v345), (__m128i)xmmword_1E5DD1C9790);
  v347 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64(_mm_loadl_epi64(&v558), (__m128i)(unsigned __int64)v4), v338),
           v344);
  v348 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v539), v341), v346);
  v349 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v340, (__m128)v347), (__m128i)xmmword_1E5DD1C9780);
  v350 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v343, (__m128)v348), (__m128i)xmmword_1E5DD1C9780);
  v351 = _mm_add_epi64(v349, v342);
  v352 = _mm_add_epi64(v350, v345);
  v353 = (__m128i)_mm_xor_ps((__m128)v351, (__m128)v344);
  v354 = (__m128i)_mm_xor_ps((__m128)v352, (__m128)v346);
  v355 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v353, v353), (__m128)_mm_srli_epi64(v353, 0x3Fu));
  v356 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v354, v354), (__m128)_mm_srli_epi64(v354, 0x3Fu));
  v357 = _mm_alignr_epi8(v356, v355, 8);
  v358 = _mm_alignr_epi8(v355, v356, 8);
  v359 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, (__m128i)(unsigned __int64)v16), v347),
           v358);
  v360 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v13, (__m128i)(unsigned __int64)v9);
  v361 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v11, _mm_loadl_epi64(&v558)), v348),
           v357);
  v362 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v350, v349, 8), (__m128)v359), 177);
  v363 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v349, v350, 8), (__m128)v361), 177);
  v364 = _mm_add_epi64(v362, v352);
  v365 = _mm_add_epi64(v363, v351);
  v366 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v364, (__m128)v358), (__m128i)xmmword_1E5DD1C9790);
  v367 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v357, (__m128)v365), (__m128i)xmmword_1E5DD1C9790);
  v368 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v559, (__m128i)(unsigned __int64)v8), v361),
           v367);
  v369 = _mm_add_epi64(_mm_add_epi64(v360, v359), v366);
  v370 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v363, (__m128)v368), (__m128i)xmmword_1E5DD1C9780);
  v371 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v362, (__m128)v369), (__m128i)xmmword_1E5DD1C9780);
  v372 = _mm_add_epi64(v370, v365);
  v373 = _mm_add_epi64(v371, v364);
  v374 = (__m128i)_mm_xor_ps((__m128)v372, (__m128)v367);
  v375 = (__m128i)_mm_xor_ps((__m128)v373, (__m128)v366);
  v376 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v374, v374), (__m128)_mm_srli_epi64(v374, 0x3Fu));
  v377 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v375, v375), (__m128)_mm_srli_epi64(v375, 0x3Fu));
  v378 = _mm_alignr_epi8(v377, v376, 8);
  v379 = _mm_alignr_epi8(v376, v377, 8);
  v380 = (__m128)_mm_alignr_epi8(v370, v371, 8);
  v381 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)v558.m128i_u64[1], (__m128i)(unsigned __int64)v12), v369),
           v379);
  v382 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v2, (__m128i)(unsigned __int64)v10), v368),
           v378);
  v383 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v371, v370, 8), (__m128)v381), 177);
  v384 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v380, (__m128)v382), 177);
  v385 = _mm_add_epi64(v383, v372);
  v386 = _mm_add_epi64(v384, v373);
  v387 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v385, (__m128)v379), (__m128i)xmmword_1E5DD1C9790);
  v388 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v378, (__m128)v386), (__m128i)xmmword_1E5DD1C9790);
  v389 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v7), v381),
           v387);
  v390 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v383, (__m128)v389), (__m128i)xmmword_1E5DD1C9780);
  v391 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v4, (__m128i)(unsigned __int64)v5), v382),
           v388);
  v392 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v384, (__m128)v391), (__m128i)xmmword_1E5DD1C9780);
  v393 = _mm_add_epi64(v390, v385);
  v394 = _mm_add_epi64(v392, v386);
  v395 = (__m128i)_mm_xor_ps((__m128)v393, (__m128)v387);
  v396 = (__m128i)_mm_xor_ps((__m128)v394, (__m128)v388);
  v397 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v395, v395), (__m128)_mm_srli_epi64(v395, 0x3Fu));
  v398 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v396, v396), (__m128)_mm_srli_epi64(v396, 0x3Fu));
  v399 = (__m128)_mm_alignr_epi8(v390, v392, 8);
  v400 = _mm_alignr_epi8(v398, v397, 8);
  v401 = _mm_alignr_epi8(v397, v398, 8);
  v402 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v537), v389), v401);
  v403 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v392, v390, 8), (__m128)v402), 177);
  v404 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v7, (__m128i)(unsigned __int64)v2), v391),
           v400);
  v405 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v406 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v399, (__m128)v404), 177);
  v407 = _mm_add_epi64(v403, v394);
  v408 = _mm_add_epi64(v406, v393);
  v409 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v407, (__m128)v401), v405);
  v410 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v400, (__m128)v408), v405);
  v411 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v3, (__m128i)(unsigned __int64)v4), v402),
           v409);
  v412 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v6, (__m128i)(unsigned __int64)v5), v404),
           v410);
  v413 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v403, (__m128)v411), (__m128i)xmmword_1E5DD1C9780);
  v414 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v406, (__m128)v412), (__m128i)xmmword_1E5DD1C9780);
  v415 = _mm_add_epi64(v413, v407);
  v416 = _mm_add_epi64(v414, v408);
  v417 = (__m128i)_mm_xor_ps((__m128)v415, (__m128)v409);
  v418 = (__m128i)_mm_xor_ps((__m128)v416, (__m128)v410);
  v419 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v417, v417), (__m128)_mm_srli_epi64(v417, 0x3Fu));
  v420 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v418, v418), (__m128)_mm_srli_epi64(v418, 0x3Fu));
  v421 = _mm_alignr_epi8(v419, v420, 8);
  v422 = _mm_alignr_epi8(v420, v419, 8);
  v423 = (__m128)_mm_alignr_epi8(v414, v413, 8);
  v424 = _mm_add_epi64(_mm_add_epi64(v360, v411), v422);
  v425 = _mm_add_epi64(v324, v424);
  v426 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v413, v414, 8), (__m128)v424);
  v427 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9780);
  v428 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)(unsigned __int64)v559, (__m128i)(unsigned __int64)v12), v412),
           v421);
  v429 = _mm_shuffle_epi32(v426, 177);
  v430 = _mm_add_epi64(v429, v416);
  v431 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v423, (__m128)v428), 177);
  v432 = _mm_add_epi64(v431, v415);
  v433 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v430, (__m128)v422), v405);
  v434 = _mm_add_epi64(v425, v433);
  v435 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v421, (__m128)v432), v405);
  v436 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v429, (__m128)v434), v427);
  v437 = _mm_add_epi64(
           _mm_add_epi64(_mm_unpacklo_epi64((__m128i)v558.m128i_u64[1], _mm_loadl_epi64(&v558)), v428),
           v435);
  v438 = _mm_add_epi64(v436, v430);
  v439 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v431, (__m128)v437), v427);
  v440 = (__m128i)_mm_xor_ps((__m128)v438, (__m128)v433);
  v441 = _mm_add_epi64(v439, v432);
  v442 = (__m128i)_mm_xor_ps((__m128)v441, (__m128)v435);
  v443 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v440, v440), (__m128)_mm_srli_epi64(v440, 0x3Fu));
  v444 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v442, v442), (__m128)_mm_srli_epi64(v442, 0x3Fu));
  v445 = _mm_alignr_epi8(v444, v443, 8);
  v446 = _mm_alignr_epi8(v443, v444, 8);
  v447 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v541), v437), v445);
  v448 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v540), v434), v446);
  v449 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v436, v439, 8), (__m128)v447);
  v450 = (__m128)_mm_alignr_epi8(v439, v436, 8);
  v451 = _mm_shuffle_epi32(v449, 177);
  v452 = _mm_add_epi64(v451, v438);
  v453 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v450, (__m128)v448), 177);
  v454 = _mm_add_epi64(v453, v441);
  v455 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v454, (__m128)v446), v405);
  v456 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v445, (__m128)v452), v405);
  v457 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v542), v448), v455);
  v458 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v543), v447), v456);
  v459 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v453, (__m128)v457), v427);
  v460 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v451, (__m128)v458), v427);
  v461 = _mm_add_epi64(v459, v454);
  v462 = _mm_add_epi64(v460, v452);
  v463 = (__m128i)_mm_xor_ps((__m128)v461, (__m128)v455);
  v464 = (__m128i)_mm_xor_ps((__m128)v462, (__m128)v456);
  v465 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v463, v463), (__m128)_mm_srli_epi64(v463, 0x3Fu));
  v466 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v464, v464), (__m128)_mm_srli_epi64(v464, 0x3Fu));
  v467 = _mm_alignr_epi8(v465, v466, 8);
  v468 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v545), v458), v467);
  v469 = _mm_alignr_epi8(v466, v465, 8);
  v470 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v460, v459, 8), (__m128)v468);
  v471 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v544), v457), v469);
  v472 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v459, v460, 8), (__m128)v471), 177);
  v473 = _mm_shuffle_epi32(v470, 177);
  v474 = _mm_add_epi64(v472, v462);
  v475 = _mm_add_epi64(v473, v461);
  v476 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v474, (__m128)v469), v405);
  v477 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v546), v471), v476);
  v478 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v467, (__m128)v475), v405);
  v479 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v547), v468), v478);
  v480 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v473, (__m128)v479), v427);
  v481 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v472, (__m128)v477), v427);
  v482 = _mm_add_epi64(v480, v475);
  v483 = _mm_add_epi64(v481, v474);
  v484 = (__m128i)_mm_xor_ps((__m128)v482, (__m128)v478);
  v485 = (__m128i)_mm_xor_ps((__m128)v483, (__m128)v476);
  v486 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v485, v485), (__m128)_mm_srli_epi64(v485, 0x3Fu));
  v487 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v484, v484), (__m128)_mm_srli_epi64(v484, 0x3Fu));
  v488 = _mm_alignr_epi8(v487, v486, 8);
  v489 = _mm_alignr_epi8(v486, v487, 8);
  v490 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v548), v479), v488);
  v491 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v536), v477), v489);
  v492 = (__m128)_mm_alignr_epi8(v481, v480, 8);
  v493 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v480, v481, 8), (__m128)v491);
  v494 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v492, (__m128)v490), 177);
  v495 = _mm_add_epi64(v494, v483);
  v496 = _mm_shuffle_epi32(v493, 177);
  v497 = _mm_add_epi64(v496, v482);
  v498 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v497, (__m128)v489), v405);
  v499 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v488, (__m128)v495), v405);
  v500 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v537), v491), v498);
  v501 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v549), v490), v499);
  v502 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v496, (__m128)v500), v427);
  v503 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v494, (__m128)v501), v427);
  v504 = _mm_add_epi64(v502, v497);
  v505 = _mm_add_epi64(v503, v495);
  v506 = (__m128i)_mm_xor_ps((__m128)v504, (__m128)v498);
  v507 = (__m128i)_mm_xor_ps((__m128)v505, (__m128)v499);
  v508 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v506, v506), (__m128)_mm_srli_epi64(v506, 0x3Fu));
  v509 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v507, v507), (__m128)_mm_srli_epi64(v507, 0x3Fu));
  v510 = _mm_alignr_epi8(v508, v509, 8);
  v511 = _mm_alignr_epi8(v509, v508, 8);
  v512 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v550), v500), v511);
  v513 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v551), v501), v510);
  v515 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v503, v502, 8), (__m128)v513);
  v516 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v502, v503, 8), (__m128)v512);
  v517 = _mm_shuffle_epi32(v515, 177);
  v518 = _mm_add_epi64(v517, v504);
  v519 = _mm_shuffle_epi32(v516, 177);
  v520 = _mm_add_epi64(v519, v505);
  v521 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v520, (__m128)v511), v405);
  v522 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v510, (__m128)v518), v405);
  v523 = (__m128)_mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v552), v512), v521);
  v524 = (__m128)_mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v553), v513), v522);
  v525 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v519, v523), v427);
  v526 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v517, v524), v427);
  v527 = (__m128)_mm_add_epi64(v525, v520);
  v528 = (__m128)_mm_add_epi64(v526, v518);
  v529 = (__m128i)_mm_xor_ps(v527, (__m128)v521);
  v530 = (__m128i)_mm_xor_ps(v528, (__m128)v522);
  v531 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v530, v530), (__m128)_mm_srli_epi64(v530, 0x3Fu));
  v532 = (__m128)_mm_alignr_epi8(v526, v525, 8);
  v533 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v529, v529), (__m128)_mm_srli_epi64(v529, 0x3Fu));
  v534 = _mm_xor_ps(_mm_xor_ps(v527, v524), v554);
  *(__m128 *)a1 = _mm_xor_ps(_mm_xor_ps(v528, v523), (__m128)_mm_loadu_si128(a1));
  a1[1] = (__m128i)v534;
  v535 = _mm_xor_ps(
           _mm_xor_ps((__m128)_mm_alignr_epi8(v525, v526, 8), (__m128)_mm_alignr_epi8(v531, v533, 8)),
           (__m128)v556);
  a1[2] = (__m128i)_mm_xor_ps(_mm_xor_ps(v532, (__m128)_mm_alignr_epi8(v533, v531, 8)), v555);
  a1[3] = (__m128i)v535;
  return 0;
}

