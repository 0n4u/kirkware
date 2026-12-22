// RVA 0x47cc30  size 7121 B  kind function
// class -
// symbol sub_1E5DD07CC30  category unclassified
// body is Hex-Rays output, unmodified: 0047cc30.c
// RVA 0x47CC30  EA 0x1E5DD07CC30  size 7121
// name sub_1E5DD07CC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD07CC30(__m128i *a1, const __m128i *a2)
{
  __m128i v2; // xmm2
  __m128i v3; // xmm3
  __m128i v4; // xmm5
  __m128i v5; // xmm4
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __m128i v8; // xmm8
  __m128i v9; // xmm0
  __m128i v10; // xmm5
  __m128i v11; // xmm15
  __m128i v12; // xmm13
  __m128i v13; // xmm14
  __m128i v14; // xmm12
  __m128 v15; // xmm1
  __m128i v16; // xmm4
  __m128 v17; // xmm0
  __m128i v18; // xmm9
  __m128i v19; // xmm11
  __m128i v20; // xmm0
  __m128i v21; // xmm3
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __m128i v24; // xmm6
  __m128i v25; // xmm11
  __m128i v26; // xmm7
  __m128i v27; // xmm8
  __m128i v28; // xmm9
  __m128i v29; // xmm4
  __m128i v30; // xmm0
  __m128i v31; // xmm1
  __m128i v32; // xmm2
  __m128i v33; // xmm5
  __m128i v34; // xmm10
  __m128 v35; // xmm0
  __m128i v36; // xmm5
  __m128i v37; // xmm1
  __m128i v38; // xmm6
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm11
  __m128i v42; // xmm12
  __m128i v43; // xmm3
  __m128i v44; // xmm0
  __m128i v45; // xmm4
  __m128i v46; // xmm10
  __m128i v47; // xmm7
  __m128i v48; // xmm11
  __m128i v49; // xmm8
  __m128i v50; // xmm9
  __m128i v51; // xmm12
  __m128i v52; // xmm2
  __m128i v53; // xmm6
  __m128i v54; // xmm0
  __m128i v55; // xmm1
  __m128i v56; // xmm5
  __m128i v57; // xmm0
  __m128i v58; // xmm10
  __m128i v59; // xmm5
  __m128i v60; // xmm1
  __m128 v61; // xmm0
  __m128i v62; // xmm2
  __m128i v63; // xmm12
  __m128i v64; // xmm8
  __m128i v65; // xmm2
  __m128i v66; // xmm3
  __m128i v67; // xmm11
  __m128i v68; // xmm4
  __m128i v69; // xmm0
  __m128i v70; // xmm10
  __m128i v71; // xmm7
  __m128i v72; // xmm12
  __m128i v73; // xmm8
  __m128i v74; // xmm9
  __m128i v75; // xmm11
  __m128i v76; // xmm6
  __m128i v77; // xmm0
  __m128i v78; // xmm1
  __m128i v79; // xmm2
  __m128i v80; // xmm5
  __m128i v81; // xmm10
  __m128i v82; // xmm5
  __m128 v83; // xmm0
  __m128i v84; // xmm1
  __m128i v85; // xmm2
  __m128i v86; // xmm11
  __m128i v87; // xmm3
  __m128i v88; // xmm12
  __m128i v89; // xmm0
  __m128i v90; // xmm9
  __m128i v91; // xmm4
  __m128i v92; // xmm10
  __m128i v93; // xmm6
  __m128i v94; // xmm11
  __m128i v95; // xmm8
  __m128i v96; // xmm7
  __m128i v97; // xmm12
  __m128i v98; // xmm3
  __m128i v99; // xmm0
  __m128i v100; // xmm1
  __m128i v101; // xmm5
  __m128i v102; // xmm0
  __m128i v103; // xmm10
  __m128i v104; // xmm5
  __m128 v105; // xmm0
  __m128i v106; // xmm4
  __m128i v107; // xmm15
  __m128i v108; // xmm12
  __m128i v109; // xmm2
  __m128i v110; // xmm1
  __m128i v111; // xmm11
  __m128i v112; // xmm3
  __m128i v113; // xmm0
  __m128i v114; // xmm10
  __m128i v115; // xmm7
  __m128i v116; // xmm8
  __m128i v117; // xmm12
  __m128i v118; // xmm11
  __m128i v119; // xmm9
  __m128i v120; // xmm6
  __m128i v121; // xmm0
  __m128i v122; // xmm1
  __m128i v123; // xmm2
  __m128 v124; // xmm0
  __m128i v125; // xmm5
  __m128i v126; // xmm10
  __m128i v127; // xmm4
  __m128i v128; // xmm5
  __m128i v129; // xmm3
  __m128i v130; // xmm11
  __m128i v131; // xmm12
  __m128i v132; // xmm1
  __m128i v133; // xmm0
  __m128i v134; // xmm10
  __m128i v135; // xmm2
  __m128i v136; // xmm7
  __m128i v137; // xmm11
  __m128i v138; // xmm8
  __m128i v139; // xmm12
  __m128i v140; // xmm9
  __m128i v141; // xmm6
  __m128i v142; // xmm0
  __m128i v143; // xmm1
  __m128i v144; // xmm5
  __m128i v145; // xmm0
  __m128i v146; // xmm10
  __m128i v147; // xmm5
  __m128i v148; // xmm4
  __m128i v149; // xmm3
  __m128 v150; // xmm0
  __m128i v151; // xmm12
  __m128i v152; // xmm11
  __m128i v153; // xmm12
  __m128i si128; // xmm14
  __m128i v155; // xmm1
  __m128i v156; // xmm0
  __m128i v157; // xmm2
  __m128i v158; // xmm6
  __m128i v159; // xmm12
  __m128i v160; // xmm10
  __m128i v161; // xmm8
  __m128i v162; // xmm7
  __m128i v163; // xmm11
  __m128i v164; // xmm3
  __m128i v165; // xmm0
  __m128i v166; // xmm1
  __m128i v167; // xmm2
  __m128i v168; // xmm5
  __m128i v169; // xmm1
  __m128i v170; // xmm9
  __m128i v171; // xmm5
  __m128i v172; // xmm4
  __m128i v173; // xmm10
  __m128i v174; // xmm13
  __m128i v175; // xmm2
  __m128i v176; // xmm1
  __m128i v177; // xmm3
  __m128i v178; // xmm11
  __m128i v179; // xmm0
  __m128i v180; // xmm9
  __m128i v181; // xmm14
  __m128i v182; // xmm7
  __m128i v183; // xmm4
  __m128i v184; // xmm7
  __m128i v185; // xmm12
  __m128i v186; // xmm6
  __m128i v187; // xmm10
  __m128i v188; // xmm11
  __m128i v189; // xmm8
  __m128i v190; // xmm2
  __m128i v191; // xmm0
  __m128i v192; // xmm1
  __m128i v193; // xmm5
  __m128i v194; // xmm0
  __m128i v195; // xmm9
  __m128i v196; // xmm5
  __m128 v197; // xmm0
  __m128i v198; // xmm4
  __m128i v199; // xmm3
  __m128i v200; // xmm11
  __m128i v201; // xmm1
  __m128i v202; // xmm10
  __m128i v203; // xmm0
  __m128i v204; // xmm2
  __m128i v205; // xmm9
  __m128i v206; // xmm13
  __m128i v207; // xmm7
  __m128i v208; // xmm10
  __m128i v209; // xmm11
  __m128i v210; // xmm6
  __m128i v211; // xmm8
  __m128i v212; // xmm1
  __m128i v213; // xmm0
  __m128i v214; // xmm5
  __m128i v215; // xmm2
  __m128 v216; // xmm0
  __m128i v217; // xmm9
  __m128i v218; // xmm5
  __m128i v219; // xmm3
  __m128i v220; // xmm4
  __m128i v221; // xmm13
  __m128i v222; // xmm4
  __m128i v223; // xmm10
  __m128i v224; // xmm11
  __m128i v225; // xmm1
  __m128i v226; // xmm6
  __m128i v227; // xmm0
  __m128i v228; // xmm8
  __m128i v229; // xmm9
  __m128i v230; // xmm2
  __m128i v231; // xmm7
  __m128i v232; // xmm10
  __m128i v233; // xmm5
  __m128i v234; // xmm11
  __m128i v235; // xmm6
  __m128i v236; // xmm3
  __m128i v237; // xmm0
  __m128i v238; // xmm1
  __m128i v239; // xmm4
  __m128i v240; // xmm0
  __m128i v241; // xmm9
  __m128i v242; // xmm4
  __m128i v243; // xmm12
  __m128i v244; // xmm1
  __m128 v245; // xmm0
  __m128 v246; // xmm11
  __m128i v247; // xmm10
  __m128i v248; // xmm11
  __m128i v249; // xmm0
  __m128i v250; // xmm2
  __m128i v251; // xmm9
  __m128i v252; // xmm3
  __m128i v253; // xmm5
  __m128i v254; // xmm4
  __m128i v255; // xmm7
  __m128i v256; // xmm11
  __m128i v257; // xmm10
  __m128i v258; // xmm8
  __m128i v259; // xmm6
  __m128i v260; // xmm0
  __m128i v261; // xmm1
  __m128i v262; // xmm2
  __m128i v263; // xmm5
  __m128i v264; // xmm9
  __m128 v265; // xmm0
  __m128i v266; // xmm5
  __m128i v267; // xmm3
  __m128i v268; // xmm4
  __m128i v269; // xmm11
  __m128i v270; // xmm12
  __m128i v271; // xmm1
  __m128i v272; // xmm0
  __m128i v273; // xmm2
  __m128i v274; // xmm9
  __m128i v275; // xmm7
  __m128i v276; // xmm11
  __m128i v277; // xmm3
  __m128i v278; // xmm12
  __m128i v279; // xmm6
  __m128i v280; // xmm4
  __m128i v281; // xmm0
  __m128i v282; // xmm1
  __m128i v283; // xmm5
  __m128i v284; // xmm0
  __m128i v285; // xmm10
  __m128i v286; // xmm5
  __m128i v287; // xmm2
  __m128i v288; // xmm1
  __m128i v289; // xmm0
  __m128i v290; // xmm12
  __m128i v291; // xmm11
  __m128i v292; // xmm12
  __m128i v293; // xmm0
  __m128i v294; // xmm10
  __m128i v295; // xmm3
  __m128i v296; // xmm8
  __m128i v297; // xmm11
  __m128i v298; // xmm4
  __m128i v299; // xmm6
  __m128i v300; // xmm7
  __m128i v301; // xmm12
  __m128i v302; // xmm1
  __m128i v303; // xmm9
  __m128i v304; // xmm0
  __m128i v305; // xmm5
  __m128i v306; // xmm2
  __m128 v307; // xmm0
  __m128i v308; // xmm10
  __m128i v309; // xmm5
  __m128i v310; // xmm1
  __m128i v311; // xmm2
  __m128i v312; // xmm11
  __m128i v313; // xmm12
  __m128i v314; // xmm3
  __m128i v315; // xmm0
  __m128i v316; // xmm10
  __m128i v317; // xmm4
  __m128i v318; // xmm7
  __m128i v319; // xmm6
  __m128i v320; // xmm12
  __m128i v321; // xmm11
  __m128i v322; // xmm2
  __m128i v323; // xmm8
  __m128i v324; // xmm1
  __m128i v325; // xmm0
  __m128i v326; // xmm4
  __m128i v327; // xmm5
  __m128i v328; // xmm0
  __m128i v329; // xmm9
  __m128i v330; // xmm5
  __m128 v331; // xmm0
  __m128i v332; // xmm3
  __m128i v333; // xmm11
  __m128i v334; // xmm4
  __m128i v335; // xmm1
  __m128i v336; // xmm10
  __m128i v337; // xmm2
  __m128i v338; // xmm0
  __m128i v339; // xmm12
  __m128i v340; // xmm9
  __m128i v341; // xmm6
  __m128i v342; // xmm7
  __m128i v343; // xmm11
  __m128i v344; // xmm10
  __m128i v345; // xmm8
  __m128i v346; // xmm5
  __m128i v347; // xmm1
  __m128i v348; // xmm0
  __m128i v349; // xmm4
  __m128i v350; // xmm2
  __m128i v351; // xmm9
  __m128i v352; // xmm4
  __m128i v353; // xmm3
  __m128i v354; // xmm15
  __m128i v355; // xmm0
  __m128i v356; // xmm10
  __m128i v357; // xmm11
  __m128i v358; // xmm1
  __m128i v359; // xmm0
  __m128i v360; // xmm2
  __m128i v361; // xmm9
  __m128i v362; // xmm14
  __m128i v363; // xmm11
  __m128i v364; // xmm4
  __m128i v365; // xmm15
  __m128i v366; // xmm4
  __m128i v367; // xmm6
  __m128i v368; // xmm10
  __m128i v369; // xmm7
  __m128i v370; // xmm1
  __m128i v371; // xmm0
  __m128i v372; // xmm5
  __m128i v373; // xmm0
  __m128i v374; // xmm8
  __m128i v375; // xmm5
  __m128i v376; // xmm3
  __m128i v377; // xmm4
  __m128i v378; // xmm9
  __m128i v379; // xmm14
  __m128i v380; // xmm0
  __m128i v381; // xmm10
  __m128i v382; // xmm8
  __m128i v383; // xmm11
  __m128i v384; // xmm1
  __m128i v385; // xmm13
  __m128i v386; // xmm9
  __m128i v387; // xmm2
  __m128i v388; // xmm4
  __m128i v389; // xmm6
  __m128i v390; // xmm10
  __m128i v391; // xmm5
  __m128i v392; // xmm1
  __m128i v393; // xmm0
  __m128i v394; // xmm3
  __m128i v395; // xmm2
  __m128 v396; // xmm0
  __m128i v397; // xmm7
  __m128i v398; // xmm3
  __m128i v399; // xmm15
  __m128i v400; // xmm6
  __m128i v401; // xmm10
  __m128i v402; // xmm9
  __m128i v403; // xmm8
  __m128i v404; // xmm10
  __m128i v405; // xmm1
  __m128i v406; // xmm0
  __m128i v407; // xmm2
  __m128i v408; // xmm7
  __m128i v409; // xmm4
  __m128i v410; // xmm15
  __m128i v411; // xmm8
  __m128i v412; // xmm9
  __m128i v413; // xmm6
  __m128i v414; // xmm13
  __m128i v415; // xmm3
  __m128i v416; // xmm0
  __m128i v417; // xmm1
  __m128i v418; // xmm5
  __m128i v419; // xmm0
  __m128i v420; // xmm7
  __m128i v421; // xmm5
  __m128 v422; // xmm0
  __m128i v423; // xmm1
  __m128i v424; // xmm4
  __m128i v425; // xmm9
  __m128i v426; // xmm15
  __m128i v427; // xmm4
  __m128i v428; // xmm2
  __m128i v429; // xmm8
  __m128i v430; // xmm3
  __m128i v431; // xmm0
  __m128i v432; // xmm7
  __m128i v433; // xmm5
  __m128i v434; // xmm11
  __m128i v435; // xmm10
  __m128i v436; // xmm11
  __m128i v437; // xmm9
  __m128i v438; // xmm8
  __m128i v439; // xmm6
  __m128i v440; // xmm4
  __m128i v441; // xmm0
  __m128i v442; // xmm1
  __m128i v443; // xmm2
  __m128i v444; // xmm3
  __m128i v445; // xmm7
  __m128 v446; // xmm0
  __m128i v447; // xmm15
  __m128i v448; // xmm3
  __m128i v449; // xmm14
  __m128i v450; // xmm8
  __m128i v451; // xmm12
  __m128i v452; // xmm14
  __m128i v453; // xmm9
  __m128i v454; // xmm1
  __m128i v455; // xmm0
  __m128i v456; // xmm7
  __m128i v457; // xmm10
  __m128i v458; // xmm2
  __m128i v459; // xmm15
  __m128i v460; // xmm10
  __m128i v461; // xmm12
  __m128i v462; // xmm9
  __m128i v463; // xmm8
  __m128i v464; // xmm4
  __m128i v465; // xmm5
  __m128i v466; // xmm1
  __m128i v467; // xmm0
  __m128i v468; // xmm3
  __m128i v469; // xmm0
  __m128i v470; // xmm6
  __m128i v471; // xmm3
  __m128i v472; // xmm11
  __m128i v473; // xmm13
  __m128i v474; // xmm7
  __m128i v475; // xmm8
  __m128i v476; // xmm0
  __m128i v477; // xmm1
  __m128i v478; // xmm2
  __m128i v479; // xmm6
  __m128i v480; // xmm9
  __m128i v481; // xmm12
  __m128i v482; // xmm8
  __m128i v483; // xmm7
  __m128i v484; // xmm5
  __m128i v485; // xmm4
  __m128i v486; // xmm0
  __m128i v487; // xmm1
  __m128i v488; // xmm2
  __m128i v489; // xmm10
  __m128i v490; // xmm3
  __m128i v491; // xmm6
  __m128i v492; // xmm3
  __m128i v493; // xmm9
  __m128i v494; // xmm0
  __m128i v495; // xmm10
  __m128i v496; // xmm7
  __m128i v497; // xmm8
  __m128i v498; // xmm1
  __m128i v499; // xmm0
  __m128i v500; // xmm6
  __m128i v501; // xmm2
  __m128i v502; // xmm11
  __m128i v503; // xmm12
  __m128i v504; // xmm8
  __m128i v505; // xmm7
  __m128i v506; // xmm4
  __m128i v507; // xmm5
  __m128i v508; // xmm1
  __m128i v509; // xmm0
  __m128i v510; // xmm3
  __m128i v511; // xmm0
  __m128i v512; // xmm6
  __m128i v513; // xmm3
  __m128i v514; // xmm9
  __m128i v515; // xmm10
  __m128 v516; // xmm0
  __m128 v517; // xmm8
  __m128i v518; // xmm7
  __m128i v519; // xmm8
  __m128i v520; // xmm0
  __m128i v521; // xmm1
  __m128i v522; // xmm2
  __m128i v523; // xmm11
  __m128i v524; // xmm6
  __m128i v525; // xmm10
  __m128i v526; // xmm8
  __m128i v527; // xmm7
  __m128i v528; // xmm5
  __m128i v529; // xmm3
  __m128i v530; // xmm0
  __m128i v531; // xmm1
  __m128i v532; // xmm2
  __m128i v533; // xmm4
  __m128i v534; // xmm6
  __m128 v535; // xmm0
  __m128i v536; // xmm4
  __m128i v537; // xmm9
  __m128i v538; // xmm2
  __m128i v539; // xmm8
  __m128i v540; // xmm7
  __m128i v541; // xmm0
  __m128i v542; // xmm8
  __m128i v543; // xmm1
  __m128i v544; // xmm3
  __m128i v545; // xmm6
  __m128 v546; // xmm10
  __m128 v547; // xmm9
  __m128i v548; // xmm7
  __m128i v549; // xmm8
  __m128 v550; // xmm2
  __m128 v551; // xmm4
  __m128i v552; // xmm1
  __m128i v553; // xmm0
  __m128i v554; // xmm3
  __m128i v555; // xmm5
  __m128 v557; // xmm4
  __m128 v558; // xmm1
  __m128 v559; // xmm8
  __m128i v560; // [rsp+0h] [rbp-218h] BYREF
  __m128i v561; // [rsp+10h] [rbp-208h] BYREF
  __m128i v562; // [rsp+20h] [rbp-1F8h] BYREF
  __m128i v563; // [rsp+30h] [rbp-1E8h] BYREF
  __m128 v564; // [rsp+40h] [rbp-1D8h]
  __m128i v565; // [rsp+50h] [rbp-1C8h] BYREF
  __m128i v566; // [rsp+60h] [rbp-1B8h]
  __m128i v567; // [rsp+70h] [rbp-1A8h] BYREF
  __m128i v568; // [rsp+80h] [rbp-198h] BYREF
  __m128i v569; // [rsp+90h] [rbp-188h] BYREF
  __m128i v570; // [rsp+A0h] [rbp-178h] BYREF
  __m128i v571; // [rsp+B0h] [rbp-168h] BYREF
  __m128i v572; // [rsp+C0h] [rbp-158h] BYREF
  __m128i v573; // [rsp+D0h] [rbp-148h] BYREF
  __m128i v574; // [rsp+E0h] [rbp-138h] BYREF
  __m128i v575; // [rsp+F0h] [rbp-128h] BYREF
  __m128i v576; // [rsp+100h] [rbp-118h] BYREF
  __m128i v577; // [rsp+110h] [rbp-108h] BYREF
  __m128i v578; // [rsp+120h] [rbp-F8h] BYREF
  __m128i v579; // [rsp+130h] [rbp-E8h] BYREF
  __m128i v580; // [rsp+140h] [rbp-D8h] BYREF
  __m128 v581; // [rsp+150h] [rbp-C8h]
  __m128 v582; // [rsp+160h] [rbp-B8h]

  v2 = _mm_loadu_si128(a1 + 2);
  v3 = _mm_loadu_si128(a1 + 3);
  v4 = _mm_loadu_si128(a1);
  v5 = _mm_loadu_si128(a1 + 1);
  v6 = _mm_loadu_si128(a2);
  v7 = _mm_loadu_si128(a2 + 3);
  v568 = _mm_loadu_si128(a2 + 6);
  v8 = _mm_loadu_si128(a2 + 1);
  v9 = _mm_unpacklo_epi64(v6, v8);
  v10 = _mm_add_epi64(_mm_add_epi64(v4, v9), v2);
  v569 = v9;
  v11 = _mm_loadu_si128(a2 + 2);
  v12 = _mm_loadu_si128(a2 + 4);
  v13 = _mm_loadu_si128(a2 + 5);
  v14 = _mm_loadu_si128(a2 + 7);
  v581 = (__m128)v5;
  v15 = _mm_xor_ps((__m128)_mm_loadu_si128(a1 + 5), (__m128)xmmword_1E5DD1C9AB0);
  v570 = _mm_unpacklo_epi64(v11, v7);
  v16 = _mm_add_epi64(_mm_add_epi64(v5, v570), v3);
  v17 = (__m128)_mm_loadu_si128(a1 + 4);
  v582 = (__m128)v2;
  v18 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v15, (__m128)v16), 177);
  v19 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(_mm_xor_ps(v17, (__m128)xmmword_1E5DD1C9AA0), (__m128)v10), 177);
  v20 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A90), v18);
  v564 = (__m128)v3;
  v21 = _mm_add_epi64(_mm_load_si128((const __m128i *)&xmmword_1E5DD1C9A80), v19);
  v566 = v6;
  v571 = _mm_unpackhi_epi64(v6, v8);
  v22 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v21, (__m128)v2), (__m128i)xmmword_1E5DD1C9790);
  v565 = v8;
  v23 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v20, v564), (__m128i)xmmword_1E5DD1C9790);
  v24 = _mm_add_epi64(_mm_add_epi64(v571, v10), v22);
  v567 = v11;
  v25 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v19, (__m128)v24), (__m128i)xmmword_1E5DD1C9780);
  v572 = _mm_unpackhi_epi64(v11, v7);
  v26 = _mm_add_epi64(_mm_add_epi64(v572, v16), v23);
  v27 = _mm_add_epi64(v25, v21);
  v28 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v18, (__m128)v26), (__m128i)xmmword_1E5DD1C9780);
  v29 = _mm_add_epi64(v28, v20);
  v30 = (__m128i)_mm_xor_ps((__m128)v27, (__m128)v22);
  v31 = (__m128i)_mm_xor_ps((__m128)v29, (__m128)v23);
  v32 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v30, v30), (__m128)_mm_srli_epi64(v30, 0x3Fu));
  v33 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v31, v31), (__m128)_mm_srli_epi64(v31, 0x3Fu));
  v34 = _mm_alignr_epi8(v32, v33, 8);
  v35 = (__m128)_mm_alignr_epi8(v28, v25, 8);
  v36 = _mm_alignr_epi8(v33, v32, 8);
  v573 = _mm_unpacklo_epi64(v12, v13);
  v37 = _mm_add_epi64(v573, v24);
  v38 = _mm_loadu_si128(a2 + 6);
  v39 = _mm_add_epi64(v37, v36);
  v561 = _mm_unpacklo_epi64(v38, v14);
  v40 = _mm_add_epi64(_mm_add_epi64(v561, v26), v34);
  v41 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v25, v28, 8), (__m128)v39), 177);
  v42 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v35, (__m128)v40), 177);
  v43 = _mm_add_epi64(v41, v29);
  v44 = _mm_add_epi64(v42, v27);
  v45 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v43, (__m128)v36), (__m128i)xmmword_1E5DD1C9790);
  v46 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v34, (__m128)v44), (__m128i)xmmword_1E5DD1C9790);
  v574 = _mm_unpackhi_epi64(v12, v13);
  v47 = _mm_add_epi64(_mm_add_epi64(v574, v39), v45);
  v48 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v41, (__m128)v47), (__m128i)xmmword_1E5DD1C9780);
  v575 = _mm_unpackhi_epi64(v38, _mm_loadu_si128(a2 + 7));
  v49 = _mm_add_epi64(_mm_add_epi64(v575, v40), v46);
  v50 = _mm_add_epi64(v48, v43);
  v51 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v42, (__m128)v49), (__m128i)xmmword_1E5DD1C9780);
  v52 = _mm_unpackhi_epi64(v12, _mm_loadu_si128(a2 + 6));
  v53 = _mm_add_epi64(v51, v44);
  v54 = (__m128i)_mm_xor_ps((__m128)v50, (__m128)v45);
  v55 = (__m128i)_mm_xor_ps((__m128)v53, (__m128)v46);
  v56 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v54, v54), (__m128)_mm_srli_epi64(v54, 0x3Fu));
  v57 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v55, v55), (__m128)_mm_srli_epi64(v55, 0x3Fu));
  v562 = _mm_unpacklo_epi64(_mm_loadu_si128(a2 + 7), v11);
  v58 = _mm_alignr_epi8(v57, v56, 8);
  v59 = _mm_alignr_epi8(v56, v57, 8);
  v60 = _mm_add_epi64(_mm_add_epi64(v562, v47), v59);
  v61 = (__m128)_mm_alignr_epi8(v48, v51, 8);
  v576 = v52;
  v62 = _mm_add_epi64(v52, v49);
  v63 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v51, v48, 8), (__m128)v60), 177);
  v64 = _mm_loadu_si128(a2 + 3);
  v65 = _mm_add_epi64(v62, v58);
  v66 = _mm_add_epi64(v63, v53);
  v67 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v61, (__m128)v65), 177);
  v68 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v66, (__m128)v59), (__m128i)xmmword_1E5DD1C9790);
  v69 = _mm_add_epi64(v67, v50);
  v70 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v58, (__m128)v69), (__m128i)xmmword_1E5DD1C9790);
  v563 = _mm_unpacklo_epi64(v13, v12);
  v71 = _mm_add_epi64(_mm_add_epi64(v563, v60), v68);
  v72 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v63, (__m128)v71), (__m128i)xmmword_1E5DD1C9780);
  v577 = _mm_alignr_epi8(v64, _mm_loadu_si128(a2 + 7), 8);
  v73 = _mm_add_epi64(_mm_add_epi64(v577, v65), v70);
  v74 = _mm_add_epi64(v72, v66);
  v75 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v67, (__m128)v73), (__m128i)xmmword_1E5DD1C9780);
  v76 = _mm_add_epi64(v75, v69);
  v77 = (__m128i)_mm_xor_ps((__m128)v74, (__m128)v68);
  v78 = (__m128i)_mm_xor_ps((__m128)v76, (__m128)v70);
  v79 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v77, v77), (__m128)_mm_srli_epi64(v77, 0x3Fu));
  v80 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v78, v78), (__m128)_mm_srli_epi64(v78, 0x3Fu));
  v81 = _mm_alignr_epi8(v79, v80, 8);
  v82 = _mm_alignr_epi8(v80, v79, 8);
  v83 = (__m128)_mm_alignr_epi8(v75, v72, 8);
  v578 = _mm_shuffle_epi32(_mm_loadu_si128(a2), 78);
  v579 = _mm_unpackhi_epi64(v13, v11);
  v84 = _mm_add_epi64(_mm_add_epi64(v578, v71), v82);
  v85 = _mm_add_epi64(_mm_add_epi64(v579, v73), v81);
  v86 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v72, v75, 8), (__m128)v84), 177);
  v87 = _mm_add_epi64(v86, v76);
  v88 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v83, (__m128)v85), 177);
  v89 = _mm_add_epi64(v88, v74);
  v90 = _mm_loadu_si128(a2 + 1);
  v91 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v87, (__m128)v82), (__m128i)xmmword_1E5DD1C9790);
  v92 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v81, (__m128)v89), (__m128i)xmmword_1E5DD1C9790);
  v580 = _mm_unpacklo_epi64(_mm_loadu_si128(a2 + 6), v90);
  v93 = _mm_add_epi64(_mm_add_epi64(v580, v84), v91);
  v94 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v86, (__m128)v93), (__m128i)xmmword_1E5DD1C9780);
  v560 = _mm_unpackhi_epi64(_mm_loadu_si128(a2 + 3), v90);
  v95 = _mm_add_epi64(v94, v87);
  v96 = _mm_add_epi64(_mm_add_epi64(v560, v85), v92);
  v97 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v88, (__m128)v96), (__m128i)xmmword_1E5DD1C9780);
  v98 = _mm_add_epi64(v97, v89);
  v99 = (__m128i)_mm_xor_ps((__m128)v95, (__m128)v91);
  v100 = (__m128i)_mm_xor_ps((__m128)v98, (__m128)v92);
  v101 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v99, v99), (__m128)_mm_srli_epi64(v99, 0x3Fu));
  v102 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v100, v100), (__m128)_mm_srli_epi64(v100, 0x3Fu));
  v103 = _mm_alignr_epi8(v102, v101, 8);
  v104 = _mm_alignr_epi8(v101, v102, 8);
  v105 = (__m128)_mm_alignr_epi8(v94, v97, 8);
  v106 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(_mm_loadu_si128(a2 + 6), v13, 8), v93), v104);
  v107 = _mm_unpackhi_epi64(v11, _mm_loadu_si128(a2 + 7));
  v108 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v97, v94, 8), (__m128)v106), 177);
  v109 = _mm_add_epi64(v108, v98);
  v110 = _mm_add_epi64(_mm_add_epi64(v107, v96), v103);
  v111 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v105, (__m128)v110), 177);
  v112 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v109, (__m128)v104), (__m128i)xmmword_1E5DD1C9790);
  v113 = _mm_add_epi64(v111, v95);
  v114 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v103, (__m128)v113), (__m128i)xmmword_1E5DD1C9790);
  v115 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(v12, _mm_loadu_si128(a2)), v106), v112);
  v116 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(v90, _mm_loadu_si128(a2 + 6), 240), v110), v114);
  v117 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v108, (__m128)v115), (__m128i)xmmword_1E5DD1C9780);
  v118 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v111, (__m128)v116), (__m128i)xmmword_1E5DD1C9780);
  v119 = _mm_add_epi64(v117, v109);
  v120 = _mm_add_epi64(v118, v113);
  v121 = (__m128i)_mm_xor_ps((__m128)v119, (__m128)v112);
  v122 = (__m128i)_mm_xor_ps((__m128)v120, (__m128)v114);
  v123 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v121, v121), (__m128)_mm_srli_epi64(v121, 0x3Fu));
  v124 = (__m128)_mm_alignr_epi8(v118, v117, 8);
  v125 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v122, v122), (__m128)_mm_srli_epi64(v122, 0x3Fu));
  v126 = _mm_alignr_epi8(v123, v125, 8);
  v127 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(_mm_loadu_si128(a2 + 3), v12), v116), v126);
  v128 = _mm_alignr_epi8(v125, v123, 8);
  v129 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(v13, _mm_loadu_si128(a2 + 1), 240), v115), v128);
  v130 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v117, v118, 8), (__m128)v129), 177);
  v131 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v124, (__m128)v127), 177);
  v132 = _mm_add_epi64(v130, v120);
  v133 = _mm_add_epi64(v131, v119);
  v134 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v126, (__m128)v133), (__m128i)xmmword_1E5DD1C9790);
  v135 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v132, (__m128)v128), (__m128i)xmmword_1E5DD1C9790);
  v136 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2 + 7), _mm_loadu_si128(a2 + 3)), v129), v135);
  v137 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v130, (__m128)v136), (__m128i)xmmword_1E5DD1C9780);
  v138 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(_mm_loadu_si128(a2 + 2), _mm_loadu_si128(a2), 8), v127), v134);
  v139 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v131, (__m128)v138), (__m128i)xmmword_1E5DD1C9780);
  v140 = _mm_add_epi64(v137, v132);
  v141 = _mm_add_epi64(v139, v133);
  v142 = (__m128i)_mm_xor_ps((__m128)v140, (__m128)v135);
  v143 = (__m128i)_mm_xor_ps((__m128)v141, (__m128)v134);
  v144 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v142, v142), (__m128)_mm_srli_epi64(v142, 0x3Fu));
  v145 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v143, v143), (__m128)_mm_srli_epi64(v143, 0x3Fu));
  v146 = _mm_alignr_epi8(v145, v144, 8);
  v147 = _mm_alignr_epi8(v144, v145, 8);
  v148 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(_mm_loadu_si128(a2 + 6), v13), v138), v146);
  v149 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v560), v136), v147);
  v150 = (__m128)_mm_alignr_epi8(v137, v139, 8);
  v151 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v139, v137, 8), (__m128)v149);
  v152 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v150, (__m128)v148), 177);
  v153 = _mm_shuffle_epi32(v151, 177);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v155 = _mm_add_epi64(v153, v141);
  v156 = _mm_add_epi64(v152, v140);
  v157 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v155, (__m128)v147), si128);
  v158 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(v12, _mm_loadu_si128(a2)), v149), v157);
  v159 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v153, (__m128)v158), (__m128i)xmmword_1E5DD1C9780);
  v160 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v146, (__m128)v156), si128);
  v161 = _mm_add_epi64(v159, v155);
  v162 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v561), v148), v160);
  v163 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v152, (__m128)v162), (__m128i)xmmword_1E5DD1C9780);
  v164 = _mm_add_epi64(v163, v156);
  v165 = (__m128i)_mm_xor_ps((__m128)v161, (__m128)v157);
  v166 = (__m128i)_mm_xor_ps((__m128)v164, (__m128)v160);
  v167 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v165, v165), (__m128)_mm_srli_epi64(v165, 0x3Fu));
  v168 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v166, v166), (__m128)_mm_srli_epi64(v166, 0x3Fu));
  v169 = _mm_loadu_si128(a2 + 2);
  v170 = _mm_alignr_epi8(v167, v168, 8);
  v171 = _mm_alignr_epi8(v168, v167, 8);
  v172 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 1), v169, 240), v158), v171);
  v173 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v159, v163, 8), (__m128)v172), 177);
  v174 = _mm_blend_epi16(v169, _mm_loadu_si128(a2 + 7), 240);
  v175 = _mm_add_epi64(v173, v164);
  v176 = _mm_add_epi64(_mm_add_epi64(v174, v162), v170);
  v177 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v175, (__m128)v171), si128);
  v178 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v163, v159, 8), (__m128)v176), 177);
  v179 = _mm_add_epi64(v178, v161);
  v180 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v170, (__m128)v179), si128);
  v181 = _mm_unpacklo_epi64(_mm_loadu_si128(a2 + 3), _mm_loadu_si128(a2 + 5));
  v182 = _mm_add_epi64(v181, v172);
  v183 = _mm_loadu_si128(a2 + 4);
  v184 = _mm_add_epi64(v182, v177);
  v185 = _mm_unpacklo_epi64(_mm_loadu_si128(a2), v183);
  v186 = _mm_add_epi64(_mm_add_epi64(v185, v176), v180);
  v187 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v173, (__m128)v184), (__m128i)xmmword_1E5DD1C9780);
  v188 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v178, (__m128)v186), (__m128i)xmmword_1E5DD1C9780);
  v189 = _mm_add_epi64(v187, v175);
  v190 = _mm_add_epi64(v188, v179);
  v191 = (__m128i)_mm_xor_ps((__m128)v189, (__m128)v177);
  v192 = (__m128i)_mm_xor_ps((__m128)v190, (__m128)v180);
  v193 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v191, v191), (__m128)_mm_srli_epi64(v191, 0x3Fu));
  v194 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v192, v192), (__m128)_mm_srli_epi64(v192, 0x3Fu));
  v195 = _mm_alignr_epi8(v194, v193, 8);
  v196 = _mm_alignr_epi8(v193, v194, 8);
  v197 = (__m128)_mm_alignr_epi8(v187, v188, 8);
  v198 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(v183, _mm_loadu_si128(a2 + 2)), v184), v196);
  v199 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2 + 1), _mm_loadu_si128(a2 + 5)), v186), v195);
  v200 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v188, v187, 8), (__m128)v198), 177);
  v201 = _mm_add_epi64(v200, v190);
  v202 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v197, (__m128)v199), 177);
  v203 = _mm_add_epi64(v202, v189);
  v204 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v201, (__m128)v196), (__m128i)xmmword_1E5DD1C9790);
  v205 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v195, (__m128)v203), (__m128i)xmmword_1E5DD1C9790);
  v206 = _mm_add_epi64(_mm_add_epi64(v174, v199), v205);
  v207 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2), _mm_loadu_si128(a2 + 3), 240), v198), v204);
  v208 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v202, (__m128)v206), (__m128i)xmmword_1E5DD1C9780);
  v209 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v200, (__m128)v207), (__m128i)xmmword_1E5DD1C9780);
  v210 = _mm_add_epi64(v208, v203);
  v211 = _mm_add_epi64(v209, v201);
  v212 = (__m128i)_mm_xor_ps((__m128)v210, (__m128)v205);
  v213 = (__m128i)_mm_xor_ps((__m128)v211, (__m128)v204);
  v214 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v212, v212), (__m128)_mm_srli_epi64(v212, 0x3Fu));
  v215 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v213, v213), (__m128)_mm_srli_epi64(v213, 0x3Fu));
  v216 = (__m128)_mm_alignr_epi8(v208, v209, 8);
  v217 = _mm_alignr_epi8(v215, v214, 8);
  v218 = _mm_alignr_epi8(v214, v215, 8);
  v219 = _mm_add_epi64(
           _mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 7), _mm_loadu_si128(a2 + 5), 240), v207),
           v218);
  v220 = _mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 3), _mm_loadu_si128(a2 + 1), 240), v206);
  v221 = _mm_loadu_si128(a2 + 4);
  v222 = _mm_add_epi64(v220, v217);
  v223 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v209, v208, 8), (__m128)v219), 177);
  v224 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v216, (__m128)v222), 177);
  v225 = _mm_add_epi64(v223, v210);
  v226 = _mm_loadu_si128(a2 + 6);
  v227 = _mm_add_epi64(v224, v211);
  v228 = _mm_loadu_si128(a2 + 1);
  v229 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v217, (__m128)v227), (__m128i)xmmword_1E5DD1C9790);
  v230 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v225, (__m128)v218), (__m128i)xmmword_1E5DD1C9790);
  v231 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(v226, _mm_loadu_si128(a2), 8), v219), v230);
  v232 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v223, (__m128)v231), (__m128i)xmmword_1E5DD1C9780);
  v233 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(v221, v226, 240), v222), v229);
  v234 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v224, (__m128)v233), (__m128i)xmmword_1E5DD1C9780);
  v235 = _mm_add_epi64(v232, v225);
  v236 = _mm_add_epi64(v234, v227);
  v237 = (__m128i)_mm_xor_ps((__m128)v235, (__m128)v230);
  v238 = (__m128i)_mm_xor_ps((__m128)v236, (__m128)v229);
  v239 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v237, v237), (__m128)_mm_srli_epi64(v237, 0x3Fu));
  v240 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v238, v238), (__m128)_mm_srli_epi64(v238, 0x3Fu));
  v241 = _mm_alignr_epi8(v240, v239, 8);
  v242 = _mm_alignr_epi8(v239, v240, 8);
  v243 = _mm_add_epi64(_mm_add_epi64(v185, v233), v241);
  v244 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(v228, _mm_loadu_si128(a2 + 3)), v231), v242);
  v245 = (__m128)_mm_alignr_epi8(v232, v234, 8);
  v246 = (__m128)_mm_alignr_epi8(v234, v232, 8);
  v247 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v245, (__m128)v243), 177);
  v248 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v246, (__m128)v244), 177);
  v249 = _mm_add_epi64(v247, v235);
  v250 = _mm_add_epi64(v248, v236);
  v251 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v241, (__m128)v249), (__m128i)xmmword_1E5DD1C9790);
  v252 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v250, (__m128)v242), (__m128i)xmmword_1E5DD1C9790);
  v253 = _mm_loadu_si128(a2 + 5);
  v254 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2 + 6), v253), v244), v252);
  v255 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(v253, v228), v243), v251);
  v256 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v248, (__m128)v254), (__m128i)xmmword_1E5DD1C9780);
  v257 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v247, (__m128)v255), (__m128i)xmmword_1E5DD1C9780);
  v258 = _mm_add_epi64(v256, v250);
  v259 = _mm_add_epi64(v257, v249);
  v260 = (__m128i)_mm_xor_ps((__m128)v258, (__m128)v252);
  v261 = (__m128i)_mm_xor_ps((__m128)v259, (__m128)v251);
  v262 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v260, v260), (__m128)_mm_srli_epi64(v260, 0x3Fu));
  v263 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v261, v261), (__m128)_mm_srli_epi64(v261, 0x3Fu));
  v264 = _mm_alignr_epi8(v262, v263, 8);
  v265 = (__m128)_mm_alignr_epi8(v257, v256, 8);
  v266 = _mm_alignr_epi8(v263, v262, 8);
  v267 = _mm_add_epi64(
           _mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 2), _mm_loadu_si128(a2 + 3), 240), v254),
           v266);
  v268 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(_mm_loadu_si128(a2 + 7), _mm_loadu_si128(a2)), v255), v264);
  v269 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v256, v257, 8), (__m128)v267), 177);
  v270 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v265, (__m128)v268), 177);
  v271 = _mm_add_epi64(v269, v259);
  v272 = _mm_add_epi64(v270, v258);
  v273 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v271, (__m128)v266), (__m128i)xmmword_1E5DD1C9790);
  v274 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v264, (__m128)v272), (__m128i)xmmword_1E5DD1C9790);
  v275 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(_mm_loadu_si128(a2 + 6), _mm_loadu_si128(a2 + 2)), v267), v273);
  v276 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v269, (__m128)v275), (__m128i)xmmword_1E5DD1C9780);
  v277 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 7), v221, 240), v268), v274);
  v278 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v270, (__m128)v277), (__m128i)xmmword_1E5DD1C9780);
  v279 = _mm_add_epi64(v276, v271);
  v280 = _mm_add_epi64(v278, v272);
  v281 = (__m128i)_mm_xor_ps((__m128)v279, (__m128)v273);
  v282 = (__m128i)_mm_xor_ps((__m128)v280, (__m128)v274);
  v283 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v281, v281), (__m128)_mm_srli_epi64(v281, 0x3Fu));
  v284 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v282, v282), (__m128)_mm_srli_epi64(v282, 0x3Fu));
  v285 = _mm_alignr_epi8(v284, v283, 8);
  v286 = _mm_alignr_epi8(v283, v284, 8);
  v287 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v562), v277), v285);
  v288 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 6), _mm_loadu_si128(a2), 240), v275), v286);
  v289 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v276, v278, 8), (__m128)v287);
  v290 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v278, v276, 8), (__m128)v288);
  v291 = _mm_shuffle_epi32(v289, 177);
  v292 = _mm_shuffle_epi32(v290, 177);
  v293 = _mm_add_epi64(v291, v279);
  v294 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v285, (__m128)v293), (__m128i)xmmword_1E5DD1C9790);
  v295 = _mm_add_epi64(v292, v280);
  v296 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(_mm_loadu_si128(a2 + 5), _mm_loadu_si128(a2 + 6), 8), v287), v294);
  v297 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v291, (__m128)v296), (__m128i)xmmword_1E5DD1C9780);
  v298 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v295, (__m128)v286), (__m128i)xmmword_1E5DD1C9790);
  v299 = _mm_add_epi64(v297, v293);
  v300 = _mm_add_epi64(_mm_add_epi64(v107, v288), v298);
  v301 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v292, (__m128)v300), (__m128i)xmmword_1E5DD1C9780);
  v302 = (__m128i)_mm_xor_ps((__m128)v299, (__m128)v294);
  v303 = _mm_add_epi64(v301, v295);
  v304 = (__m128i)_mm_xor_ps((__m128)v303, (__m128)v298);
  v305 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v302, v302), (__m128)_mm_srli_epi64(v302, 0x3Fu));
  v306 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v304, v304), (__m128)_mm_srli_epi64(v304, 0x3Fu));
  v307 = (__m128)_mm_alignr_epi8(v297, v301, 8);
  v308 = _mm_alignr_epi8(v306, v305, 8);
  v309 = _mm_alignr_epi8(v305, v306, 8);
  v310 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2), _mm_loadu_si128(a2 + 3)), v300), v309);
  v311 = _mm_add_epi64(_mm_add_epi64(_mm_shuffle_epi32(v221, 78), v296), v308);
  v312 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v301, v297, 8), (__m128)v310), 177);
  v313 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v307, (__m128)v311), 177);
  v314 = _mm_add_epi64(v312, v299);
  v315 = _mm_add_epi64(v313, v303);
  v316 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v308, (__m128)v315), (__m128i)xmmword_1E5DD1C9790);
  v317 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v314, (__m128)v309), (__m128i)xmmword_1E5DD1C9790);
  v318 = _mm_add_epi64(
           _mm_add_epi64(_mm_blend_epi16(_mm_loadu_si128(a2 + 1), _mm_loadu_si128(a2 + 5), 240), v311),
           v316);
  v319 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v560), v310), v317);
  v320 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v313, (__m128)v318), (__m128i)xmmword_1E5DD1C9780);
  v321 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v312, (__m128)v319), (__m128i)xmmword_1E5DD1C9780);
  v322 = _mm_add_epi64(v320, v315);
  v323 = _mm_add_epi64(v321, v314);
  v324 = (__m128i)_mm_xor_ps((__m128)v322, (__m128)v316);
  v325 = (__m128i)_mm_xor_ps((__m128)v323, (__m128)v317);
  v326 = _mm_loadu_si128(a2 + 6);
  v327 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v325, v325), (__m128)_mm_srli_epi64(v325, 0x3Fu));
  v328 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v324, v324), (__m128)_mm_srli_epi64(v324, 0x3Fu));
  v329 = _mm_alignr_epi8(v328, v327, 8);
  v330 = _mm_alignr_epi8(v327, v328, 8);
  v331 = (__m128)_mm_alignr_epi8(v321, v320, 8);
  v332 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(v326, _mm_loadu_si128(a2 + 3)), v319), v330);
  v333 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v320, v321, 8), (__m128)v332), 177);
  v334 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(v326, _mm_loadu_si128(a2 + 1), 240), v318), v329);
  v335 = _mm_add_epi64(v333, v322);
  v336 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v331, (__m128)v334), 177);
  v337 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v335, (__m128)v330), (__m128i)xmmword_1E5DD1C9790);
  v338 = _mm_add_epi64(v336, v323);
  v339 = _mm_alignr_epi8(_mm_loadu_si128(a2 + 7), _mm_loadu_si128(a2 + 5), 8);
  v340 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v329, (__m128)v338), (__m128i)xmmword_1E5DD1C9790);
  v341 = _mm_add_epi64(_mm_add_epi64(v339, v332), v337);
  v342 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(_mm_loadu_si128(a2), v221), v334), v340);
  v343 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v333, (__m128)v341), (__m128i)xmmword_1E5DD1C9780);
  v344 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v336, (__m128)v342), (__m128i)xmmword_1E5DD1C9780);
  v345 = _mm_add_epi64(v343, v335);
  v346 = _mm_add_epi64(v344, v338);
  v347 = (__m128i)_mm_xor_ps((__m128)v346, (__m128)v340);
  v348 = (__m128i)_mm_xor_ps((__m128)v345, (__m128)v337);
  v349 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v347, v347), (__m128)_mm_srli_epi64(v347, 0x3Fu));
  v350 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v348, v348), (__m128)_mm_srli_epi64(v348, 0x3Fu));
  v351 = _mm_alignr_epi8(v350, v349, 8);
  v352 = _mm_alignr_epi8(v349, v350, 8);
  v353 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(v221, _mm_loadu_si128(a2 + 1)), v342), v351);
  v354 = _mm_add_epi64(_mm_add_epi64(v107, v341), v352);
  v355 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v344, v343, 8), (__m128)v353);
  v356 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v343, v344, 8), (__m128)v354), 177);
  v357 = _mm_shuffle_epi32(v355, 177);
  v358 = _mm_add_epi64(v356, v346);
  v359 = _mm_add_epi64(v357, v345);
  v360 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v358, (__m128)v352), (__m128i)xmmword_1E5DD1C9790);
  v361 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v351, (__m128)v359), (__m128i)xmmword_1E5DD1C9790);
  v362 = _mm_add_epi64(_mm_add_epi64(v181, v353), v361);
  v363 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v357, (__m128)v362), (__m128i)xmmword_1E5DD1C9780);
  v364 = _mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2), _mm_loadu_si128(a2 + 2)), v354);
  v365 = _mm_loadu_si128(a2 + 5);
  v366 = _mm_add_epi64(v364, v360);
  v367 = _mm_add_epi64(v363, v359);
  v368 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v356, (__m128)v366), (__m128i)xmmword_1E5DD1C9780);
  v369 = _mm_add_epi64(v368, v358);
  v370 = (__m128i)_mm_xor_ps((__m128)v367, (__m128)v361);
  v371 = (__m128i)_mm_xor_ps((__m128)v369, (__m128)v360);
  v372 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v371, v371), (__m128)_mm_srli_epi64(v371, 0x3Fu));
  v373 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v370, v370), (__m128)_mm_srli_epi64(v370, 0x3Fu));
  v374 = _mm_alignr_epi8(v373, v372, 8);
  v375 = _mm_alignr_epi8(v372, v373, 8);
  v376 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(_mm_loadu_si128(a2 + 3), _mm_loadu_si128(a2 + 7)), v366), v375);
  v377 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(_mm_loadu_si128(a2), v365, 8), v362), v374);
  v378 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v368, v363, 8), (__m128)v377), 177);
  v379 = _mm_unpackhi_epi64(_mm_loadu_si128(a2 + 7), v221);
  v380 = _mm_add_epi64(v378, v369);
  v381 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v363, v368, 8), (__m128)v376), 177);
  v382 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v374, (__m128)v380), (__m128i)xmmword_1E5DD1C9790);
  v383 = _mm_loadu_si128(a2 + 3);
  v384 = _mm_add_epi64(v381, v367);
  v385 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(v221, v565, 8), v377), v382);
  v386 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v378, (__m128)v385), (__m128i)xmmword_1E5DD1C9780);
  v387 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v384, (__m128)v375), (__m128i)xmmword_1E5DD1C9790);
  v388 = _mm_add_epi64(v386, v380);
  v389 = _mm_add_epi64(_mm_add_epi64(v379, v376), v387);
  v390 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v381, (__m128)v389), (__m128i)xmmword_1E5DD1C9780);
  v391 = _mm_add_epi64(v390, v384);
  v392 = (__m128i)_mm_xor_ps((__m128)v388, (__m128)v382);
  v393 = (__m128i)_mm_xor_ps((__m128)v391, (__m128)v387);
  v394 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v392, v392), (__m128)_mm_srli_epi64(v392, 0x3Fu));
  v395 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v393, v393), (__m128)_mm_srli_epi64(v393, 0x3Fu));
  v396 = (__m128)_mm_alignr_epi8(v386, v390, 8);
  v397 = _mm_alignr_epi8(v395, v394, 8);
  v398 = _mm_alignr_epi8(v394, v395, 8);
  v399 = _mm_add_epi64(_mm_add_epi64(_mm_alignr_epi8(v365, v566, 8), v385), v397);
  v400 = _mm_add_epi64(_mm_add_epi64(v389, _mm_loadu_si128(a2 + 6)), v398);
  v401 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v390, v386, 8), (__m128)v400);
  v402 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v396, (__m128)v399), 177);
  v403 = _mm_shuffle_epi32(v401, 177);
  v404 = _mm_load_si128(&v567);
  v405 = _mm_add_epi64(v403, v388);
  v406 = _mm_add_epi64(v402, v391);
  v407 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v405, (__m128)v398), (__m128i)xmmword_1E5DD1C9790);
  v408 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v397, (__m128)v406), (__m128i)xmmword_1E5DD1C9790);
  v409 = _mm_add_epi64(_mm_add_epi64(_mm_blend_epi16(_mm_load_si128(&v565), v383, 240), v400), v407);
  v410 = _mm_add_epi64(_mm_add_epi64(v399, v404), v408);
  v411 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v403, (__m128)v409), (__m128i)xmmword_1E5DD1C9780);
  v412 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v402, (__m128)v410), (__m128i)xmmword_1E5DD1C9780);
  v413 = _mm_add_epi64(v411, v405);
  v414 = _mm_loadu_si128(a2);
  v415 = _mm_add_epi64(v412, v406);
  v416 = (__m128i)_mm_xor_ps((__m128)v413, (__m128)v407);
  v417 = (__m128i)_mm_xor_ps((__m128)v415, (__m128)v408);
  v418 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v416, v416), (__m128)_mm_srli_epi64(v416, 0x3Fu));
  v419 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v417, v417), (__m128)_mm_srli_epi64(v417, 0x3Fu));
  v420 = _mm_alignr_epi8(v419, v418, 8);
  v421 = _mm_alignr_epi8(v418, v419, 8);
  v422 = (__m128)_mm_alignr_epi8(v411, v412, 8);
  v423 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v563), v409), v421);
  v424 = _mm_add_epi64(_mm_unpackhi_epi64(v383, v414), v410);
  v425 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v412, v411, 8), (__m128)v423), 177);
  v426 = _mm_loadu_si128(a2 + 1);
  v427 = _mm_add_epi64(v424, v420);
  v428 = _mm_add_epi64(v425, v415);
  v429 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v422, (__m128)v427), 177);
  v430 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v428, (__m128)v421), (__m128i)xmmword_1E5DD1C9790);
  v431 = _mm_add_epi64(v429, v413);
  v432 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v420, (__m128)v431), (__m128i)xmmword_1E5DD1C9790);
  v433 = _mm_add_epi64(_mm_add_epi64(_mm_unpacklo_epi64(v426, v404), v423), v430);
  v434 = _mm_blend_epi16(v383, v404, 240);
  v435 = _mm_load_si128(&v568);
  v436 = _mm_add_epi64(_mm_add_epi64(v434, v427), v432);
  v437 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v425, (__m128)v433), (__m128i)xmmword_1E5DD1C9780);
  v438 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v429, (__m128)v436), (__m128i)xmmword_1E5DD1C9780);
  v439 = _mm_add_epi64(v437, v428);
  v440 = _mm_add_epi64(v438, v431);
  v441 = (__m128i)_mm_xor_ps((__m128)v439, (__m128)v430);
  v442 = (__m128i)_mm_xor_ps((__m128)v440, (__m128)v432);
  v443 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v441, v441), (__m128)_mm_srli_epi64(v441, 0x3Fu));
  v444 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v442, v442), (__m128)_mm_srli_epi64(v442, 0x3Fu));
  v445 = _mm_alignr_epi8(v443, v444, 8);
  v446 = (__m128)_mm_alignr_epi8(v438, v437, 8);
  v447 = _mm_add_epi64(_mm_add_epi64(_mm_unpackhi_epi64(v426, v435), v436), v445);
  v448 = _mm_alignr_epi8(v444, v443, 8);
  v449 = _mm_add_epi64(_mm_add_epi64(v379, v433), v448);
  v450 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v437, v438, 8), (__m128)v449), 177);
  v451 = _mm_add_epi64(v339, v449);
  v452 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9790);
  v453 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v446, (__m128)v447), 177);
  v454 = _mm_add_epi64(v450, v440);
  v455 = _mm_add_epi64(v453, v439);
  v456 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v445, (__m128)v455), (__m128i)xmmword_1E5DD1C9790);
  v457 = _mm_add_epi64(_mm_unpacklo_epi64(v435, v414), v447);
  v458 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v454, (__m128)v448), (__m128i)xmmword_1E5DD1C9790);
  v459 = _mm_load_si128((const __m128i *)&xmmword_1E5DD1C9780);
  v460 = _mm_add_epi64(v457, v456);
  v461 = _mm_add_epi64(v451, v458);
  v462 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v453, (__m128)v460), v459);
  v463 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v450, (__m128)v461), v459);
  v464 = _mm_add_epi64(v462, v455);
  v465 = _mm_add_epi64(v463, v454);
  v466 = (__m128i)_mm_xor_ps((__m128)v464, (__m128)v456);
  v467 = (__m128i)_mm_xor_ps((__m128)v465, (__m128)v458);
  v468 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v467, v467), (__m128)_mm_srli_epi64(v467, 0x3Fu));
  v469 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v466, v466), (__m128)_mm_srli_epi64(v466, 0x3Fu));
  v470 = _mm_alignr_epi8(v469, v468, 8);
  v471 = _mm_alignr_epi8(v468, v469, 8);
  v472 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v570), v460), v470);
  v473 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v569), v461), v471);
  v474 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v463, v462, 8), (__m128)v472), 177);
  v475 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v462, v463, 8), (__m128)v473), 177);
  v476 = _mm_add_epi64(v474, v465);
  v477 = _mm_add_epi64(v475, v464);
  v478 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v477, (__m128)v471), v452);
  v479 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v470, (__m128)v476), v452);
  v480 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v571), v473), v478);
  v481 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v572), v472), v479);
  v482 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v475, (__m128)v480), v459);
  v483 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v474, (__m128)v481), v459);
  v484 = _mm_add_epi64(v482, v477);
  v485 = _mm_add_epi64(v483, v476);
  v486 = (__m128i)_mm_xor_ps((__m128)v484, (__m128)v478);
  v487 = (__m128i)_mm_xor_ps((__m128)v485, (__m128)v479);
  v488 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v486, v486), (__m128)_mm_srli_epi64(v486, 0x3Fu));
  v489 = _mm_add_epi64(_mm_load_si128(&v573), v480);
  v490 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v487, v487), (__m128)_mm_srli_epi64(v487, 0x3Fu));
  v491 = _mm_alignr_epi8(v488, v490, 8);
  v492 = _mm_alignr_epi8(v490, v488, 8);
  v493 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v561), v481), v491);
  v494 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v483, v482, 8), (__m128)v493);
  v495 = _mm_add_epi64(v489, v492);
  v496 = _mm_shuffle_epi32((__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v482, v483, 8), (__m128)v495), 177);
  v497 = _mm_shuffle_epi32(v494, 177);
  v498 = _mm_add_epi64(v496, v485);
  v499 = _mm_add_epi64(v497, v484);
  v500 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v491, (__m128)v499), v452);
  v501 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v498, (__m128)v492), v452);
  v502 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v575), v493), v500);
  v503 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v574), v495), v501);
  v504 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v497, (__m128)v502), v459);
  v505 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v496, (__m128)v503), v459);
  v506 = _mm_add_epi64(v504, v499);
  v507 = _mm_add_epi64(v505, v498);
  v508 = (__m128i)_mm_xor_ps((__m128)v506, (__m128)v500);
  v509 = (__m128i)_mm_xor_ps((__m128)v507, (__m128)v501);
  v510 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v509, v509), (__m128)_mm_srli_epi64(v509, 0x3Fu));
  v511 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v508, v508), (__m128)_mm_srli_epi64(v508, 0x3Fu));
  v512 = _mm_alignr_epi8(v511, v510, 8);
  v513 = _mm_alignr_epi8(v510, v511, 8);
  v514 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v576), v502), v512);
  v515 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v562), v503), v513);
  v516 = (__m128)_mm_alignr_epi8(v505, v504, 8);
  v517 = (__m128)_mm_alignr_epi8(v504, v505, 8);
  v518 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v516, (__m128)v514), 177);
  v519 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v517, (__m128)v515), 177);
  v520 = _mm_add_epi64(v518, v507);
  v521 = _mm_add_epi64(v519, v506);
  v522 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v521, (__m128)v513), v452);
  v523 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v563), v515), v522);
  v524 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v512, (__m128)v520), v452);
  v525 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v577), v514), v524);
  v526 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v519, (__m128)v523), v459);
  v527 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v518, (__m128)v525), v459);
  v528 = _mm_add_epi64(v526, v521);
  v529 = _mm_add_epi64(v527, v520);
  v530 = (__m128i)_mm_xor_ps((__m128)v528, (__m128)v522);
  v531 = (__m128i)_mm_xor_ps((__m128)v529, (__m128)v524);
  v532 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v530, v530), (__m128)_mm_srli_epi64(v530, 0x3Fu));
  v533 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v531, v531), (__m128)_mm_srli_epi64(v531, 0x3Fu));
  v534 = _mm_alignr_epi8(v532, v533, 8);
  v535 = (__m128)_mm_alignr_epi8(v527, v526, 8);
  v536 = _mm_alignr_epi8(v533, v532, 8);
  v537 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v578), v523), v536);
  v538 = _mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v579), v525), v534);
  v539 = (__m128i)_mm_xor_ps((__m128)_mm_alignr_epi8(v526, v527, 8), (__m128)v537);
  v540 = _mm_shuffle_epi32((__m128i)_mm_xor_ps(v535, (__m128)v538), 177);
  v541 = _mm_add_epi64(v540, v528);
  v542 = _mm_shuffle_epi32(v539, 177);
  v543 = _mm_add_epi64(v542, v529);
  v544 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v543, (__m128)v536), v452);
  v545 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v534, (__m128)v541), v452);
  v546 = (__m128)_mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v580), v537), v544);
  v547 = (__m128)_mm_add_epi64(_mm_add_epi64(_mm_load_si128(&v560), v538), v545);
  v548 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v540, v547), v459);
  v549 = _mm_shuffle_epi8((__m128i)_mm_xor_ps((__m128)v542, v546), v459);
  v550 = (__m128)_mm_add_epi64(v548, v541);
  v551 = (__m128)_mm_add_epi64(v549, v543);
  v552 = (__m128i)_mm_xor_ps(v550, (__m128)v545);
  v553 = (__m128i)_mm_xor_ps(v551, (__m128)v544);
  v554 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v552, v552), (__m128)_mm_srli_epi64(v552, 0x3Fu));
  v555 = (__m128i)_mm_xor_ps((__m128)_mm_add_epi64(v553, v553), (__m128)_mm_srli_epi64(v553, 0x3Fu));
  v557 = _mm_xor_ps(_mm_xor_ps(v551, v547), v581);
  v558 = (__m128)_mm_alignr_epi8(v548, v549, 8);
  *(__m128 *)a1 = _mm_xor_ps(_mm_xor_ps(v550, v546), (__m128)_mm_loadu_si128(a1));
  a1[1] = (__m128i)v557;
  v559 = _mm_xor_ps(_mm_xor_ps((__m128)_mm_alignr_epi8(v549, v548, 8), (__m128)_mm_alignr_epi8(v554, v555, 8)), v564);
  a1[2] = (__m128i)_mm_xor_ps(_mm_xor_ps(v558, (__m128)_mm_alignr_epi8(v555, v554, 8)), v582);
  a1[3] = (__m128i)v559;
  return 0;
}

