// RVA 0x4780c0  size 11911 B  kind function
// class -
// symbol sub_1E5DD0780C0  category unclassified
// body is Hex-Rays output, unmodified: 004780c0.c
// RVA 0x4780C0  EA 0x1E5DD0780C0  size 11911
// name sub_1E5DD0780C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0780C0(_QWORD *a1, __m128i *a2)
{
  __int64 v2; // r8
  __m128i v4; // xmm1
  __m128i v5; // xmm2
  __m128i v6; // xmm3
  __m128i v7; // xmm4
  __m128i v8; // xmm5
  __m128i v9; // xmm6
  __int64 v10; // r9
  __m128i v11; // xmm7
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r14
  __int64 v20; // r9
  __int64 v21; // rsi
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r13
  unsigned __int64 v25; // r11
  __int64 v26; // rdi
  __int64 v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r10
  __int64 v34; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r9
  __int64 v37; // r12
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r9
  __int64 v40; // rbp
  unsigned __int64 v41; // r14
  __int64 v42; // rcx
  unsigned __int64 v43; // rdx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r9
  __int64 v46; // r13
  unsigned __int64 v47; // rsi
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r9
  __int64 v50; // r15
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // r11
  __int64 v53; // r10
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // r8
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // r12
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // r9
  unsigned __int64 v60; // rbp
  __int64 v61; // rsi
  unsigned __int64 v62; // r9
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // r8
  __int64 v65; // r13
  unsigned __int64 v66; // r11
  __int64 v67; // rdi
  unsigned __int64 v68; // r10
  unsigned __int64 v69; // r8
  __int64 v70; // r15
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // r9
  unsigned __int64 v73; // rbx
  unsigned __int64 v74; // r10
  __int64 v75; // r14
  unsigned __int64 v76; // r8
  unsigned __int64 v77; // r12
  unsigned __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned __int64 v80; // r8
  unsigned __int64 v81; // rbp
  unsigned __int64 v82; // rdi
  __int64 v83; // rcx
  unsigned __int64 v84; // r9
  unsigned __int64 v85; // r8
  unsigned __int64 v86; // r13
  unsigned __int64 v87; // rsi
  unsigned __int64 v88; // r11
  unsigned __int64 v89; // rcx
  unsigned __int64 v90; // r9
  unsigned __int64 v91; // r8
  unsigned __int64 v92; // r15
  unsigned __int64 v93; // r14
  unsigned __int64 v94; // rbx
  __int64 v95; // r9
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // r10
  unsigned __int64 v98; // r8
  unsigned __int64 v99; // r12
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // r9
  unsigned __int64 v102; // r8
  unsigned __int64 v103; // rcx
  unsigned __int64 v104; // rax
  unsigned __int64 v105; // r9
  __int64 v106; // rdi
  unsigned __int64 v107; // r8
  unsigned __int64 v108; // rbp
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // r11
  __int64 v111; // rsi
  unsigned __int64 v112; // r10
  unsigned __int64 v113; // r8
  __int64 v114; // r15
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // r9
  unsigned __int64 v117; // rbx
  unsigned __int64 v118; // r10
  __int64 v119; // r14
  unsigned __int64 v120; // rdx
  unsigned __int64 v121; // r8
  unsigned __int64 v122; // r12
  unsigned __int64 v123; // rcx
  unsigned __int64 v124; // r9
  unsigned __int64 v125; // r8
  unsigned __int64 v126; // r13
  unsigned __int64 v127; // rdi
  __int64 v128; // rcx
  unsigned __int64 v129; // r9
  unsigned __int64 v130; // r8
  unsigned __int64 v131; // rbp
  unsigned __int64 v132; // rsi
  unsigned __int64 v133; // r10
  __int64 v134; // rdx
  unsigned __int64 v135; // r9
  unsigned __int64 v136; // rcx
  unsigned __int64 v137; // r14
  unsigned __int64 v138; // rbx
  unsigned __int64 v139; // r11
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r15
  unsigned __int64 v143; // rdx
  unsigned __int64 v144; // r9
  unsigned __int64 v145; // r8
  unsigned __int64 v146; // rcx
  unsigned __int64 v147; // r15
  unsigned __int64 v148; // rcx
  unsigned __int64 v149; // rdx
  unsigned __int64 v150; // r12
  unsigned __int64 v151; // r13
  __int64 v152; // rdi
  unsigned __int64 v153; // rcx
  unsigned __int64 v154; // rdx
  unsigned __int64 v155; // rbp
  __int64 v156; // r8
  __int64 v157; // r14
  unsigned __int64 v158; // r10
  __int64 v159; // rbx
  unsigned __int64 v160; // rax
  __int64 v161; // r8
  unsigned __int64 v162; // rcx
  unsigned __int64 v163; // r9
  unsigned __int64 v164; // rdx
  unsigned __int64 v165; // r14
  unsigned __int64 v166; // rcx
  unsigned __int64 v167; // r11
  __int64 v168; // rsi
  unsigned __int64 v169; // rcx
  unsigned __int64 v170; // rdx
  unsigned __int64 v171; // r15
  unsigned __int64 v172; // r8
  unsigned __int64 v173; // r12
  unsigned __int64 v174; // rax
  __int64 v175; // r8
  unsigned __int64 v176; // rcx
  unsigned __int64 v177; // rdx
  unsigned __int64 v178; // r12
  unsigned __int64 v179; // rbx
  unsigned __int64 v180; // rcx
  unsigned __int64 v181; // rdx
  unsigned __int64 v182; // rbp
  unsigned __int64 v183; // rdi
  unsigned __int64 v184; // r10
  __int64 v185; // r13
  unsigned __int64 v186; // rcx
  unsigned __int64 v187; // rdx
  unsigned __int64 v188; // r14
  unsigned __int64 v189; // rsi
  unsigned __int64 v190; // r11
  __int64 v191; // rcx
  __int64 v192; // rdx
  unsigned __int64 v193; // r9
  unsigned __int64 v194; // rcx
  unsigned __int64 v195; // r15
  unsigned __int64 v196; // rdx
  unsigned __int64 v197; // r9
  unsigned __int64 v198; // rcx
  unsigned __int64 v199; // r12
  __int64 v200; // rdx
  __int64 v201; // rdi
  unsigned __int64 v202; // r9
  unsigned __int64 v203; // rcx
  unsigned __int64 v204; // rbp
  __int64 v205; // rdx
  unsigned __int64 v206; // r11
  __int64 v207; // rsi
  unsigned __int64 v208; // r10
  unsigned __int64 v209; // rcx
  unsigned __int64 v210; // r13
  unsigned __int64 v211; // rdx
  unsigned __int64 v212; // r9
  unsigned __int64 v213; // rbx
  __int64 v214; // r14
  unsigned __int64 v215; // r10
  unsigned __int64 v216; // rcx
  unsigned __int64 v217; // r15
  unsigned __int64 v218; // rdx
  unsigned __int64 v219; // r9
  unsigned __int64 v220; // r8
  unsigned __int64 v221; // rcx
  unsigned __int64 v222; // r12
  unsigned __int64 v223; // rdx
  unsigned __int64 v224; // rbx
  unsigned __int64 v225; // r9
  unsigned __int64 v226; // rcx
  unsigned __int64 v227; // r14
  unsigned __int64 v228; // rdi
  unsigned __int64 v229; // r10
  unsigned __int64 v230; // rdx
  unsigned __int64 v231; // r9
  unsigned __int64 v232; // rcx
  unsigned __int64 v233; // rbp
  unsigned __int64 v234; // rsi
  unsigned __int64 v235; // r11
  __int64 v236; // rcx
  unsigned __int64 v237; // rdx
  unsigned __int64 v238; // r9
  unsigned __int64 v239; // rcx
  unsigned __int64 v240; // r15
  unsigned __int64 v241; // rdx
  unsigned __int64 v242; // r9
  unsigned __int64 v243; // rcx
  unsigned __int64 v244; // r12
  unsigned __int64 v245; // rdx
  unsigned __int64 v246; // r9
  __int64 v247; // rdi
  unsigned __int64 v248; // rcx
  __int64 v249; // r13
  unsigned __int64 v250; // r11
  __int64 v251; // rsi
  unsigned __int64 v252; // r10
  unsigned __int64 v253; // rcx
  unsigned __int64 v254; // rbp
  unsigned __int64 v255; // rdx
  unsigned __int64 v256; // r9
  unsigned __int64 v257; // rbx
  __int64 v258; // r14
  unsigned __int64 v259; // r10
  unsigned __int64 v260; // rcx
  __int64 v261; // r15
  unsigned __int64 v262; // r9
  unsigned __int64 v263; // rcx
  unsigned __int64 v264; // r12
  unsigned __int64 v265; // rdi
  unsigned __int64 v266; // r9
  unsigned __int64 v267; // r8
  unsigned __int64 v268; // r13
  unsigned __int64 v269; // rsi
  unsigned __int64 v270; // r11
  unsigned __int64 v271; // rcx
  unsigned __int64 v272; // r9
  unsigned __int64 v273; // rbp
  unsigned __int64 v274; // r14
  unsigned __int64 v275; // rbx
  __int64 v276; // r10
  unsigned __int64 v277; // rcx
  unsigned __int64 v278; // r9
  unsigned __int64 v279; // r15
  unsigned __int64 v280; // rcx
  unsigned __int64 v281; // r9
  unsigned __int64 v282; // r12
  __int64 v283; // rbx
  unsigned __int64 v284; // rcx
  unsigned __int64 v285; // r9
  __int64 v286; // r14
  unsigned __int64 v287; // r10
  __int64 v288; // rdi
  unsigned __int64 v289; // rcx
  unsigned __int64 v290; // r8
  unsigned __int64 v291; // r9
  unsigned __int64 v292; // rbp
  unsigned __int64 v293; // rcx
  unsigned __int64 v294; // r11
  __int64 v295; // rsi
  unsigned __int64 v296; // rcx
  unsigned __int64 v297; // r9
  __int64 v298; // r15
  unsigned __int64 v299; // rcx
  unsigned __int64 v300; // r9
  unsigned __int64 v301; // r8
  unsigned __int64 v302; // r12
  unsigned __int64 v303; // rdi
  __int64 v304; // rcx
  unsigned __int64 v305; // r9
  unsigned __int64 v306; // r8
  unsigned __int64 v307; // r13
  unsigned __int64 v308; // rsi
  unsigned __int64 v309; // r10
  __int64 v310; // rdx
  unsigned __int64 v311; // r9
  unsigned __int64 v312; // rcx
  unsigned __int64 v313; // rbx
  unsigned __int64 v314; // r11
  __int64 v315; // rcx
  __int64 v316; // r8
  unsigned __int64 v317; // rdx
  unsigned __int64 v318; // r9
  unsigned __int64 v319; // rcx
  unsigned __int64 v320; // rbp
  unsigned __int64 v321; // r8
  unsigned __int64 v322; // rcx
  unsigned __int64 v323; // rdx
  unsigned __int64 v324; // r14
  __int64 v325; // rdi
  unsigned __int64 v326; // r8
  unsigned __int64 v327; // rcx
  unsigned __int64 v328; // rdx
  unsigned __int64 v329; // r15
  unsigned __int64 v330; // r13
  unsigned __int64 v331; // r10
  __int64 v332; // rbx
  unsigned __int64 v333; // rcx
  unsigned __int64 v334; // r9
  unsigned __int64 v335; // rdx
  unsigned __int64 v336; // r12
  unsigned __int64 v337; // r8
  unsigned __int64 v338; // rbp
  unsigned __int64 v339; // rcx
  unsigned __int64 v340; // r11
  __int64 v341; // rsi
  unsigned __int64 v342; // rax
  __int64 v343; // r8
  unsigned __int64 v344; // rcx
  unsigned __int64 v345; // rdx
  unsigned __int64 v346; // rbp
  unsigned __int64 v347; // rcx
  unsigned __int64 v348; // rdx
  unsigned __int64 v349; // r14
  unsigned __int64 v350; // rbx
  __int64 v351; // r8
  __int64 v352; // r15
  unsigned __int64 v353; // rax
  __int64 v354; // r8
  unsigned __int64 v355; // rcx
  unsigned __int64 v356; // rdx
  unsigned __int64 v357; // r15
  unsigned __int64 v358; // rdi
  unsigned __int64 v359; // r10
  unsigned __int64 v360; // rcx
  unsigned __int64 v361; // rdx
  unsigned __int64 v362; // r12
  unsigned __int64 v363; // rsi
  unsigned __int64 v364; // r11
  __int64 v365; // rcx
  unsigned __int64 v366; // rdx
  __int64 v367; // rbp
  unsigned __int64 v368; // rcx
  unsigned __int64 v369; // rbp
  __int64 v370; // r8
  __int64 v371; // r14
  unsigned __int64 v372; // r13
  __int64 v373; // rax
  __int64 v374; // r8
  unsigned __int64 v375; // rcx
  unsigned __int64 v376; // rdx
  unsigned __int64 v377; // r14
  __int64 v378; // rbx
  unsigned __int64 v379; // rcx
  unsigned __int64 v380; // rdx
  unsigned __int64 v381; // r15
  unsigned __int64 v382; // r10
  __int64 v383; // rdi
  unsigned __int64 v384; // rcx
  unsigned __int64 v385; // r9
  unsigned __int64 v386; // rdx
  unsigned __int64 v387; // r12
  unsigned __int64 v388; // rcx
  unsigned __int64 v389; // r11
  __int64 v390; // rsi
  unsigned __int64 v391; // rcx
  unsigned __int64 v392; // rdx
  unsigned __int64 v393; // rbp
  unsigned __int64 v394; // rcx
  unsigned __int64 v395; // rdx
  __int64 v396; // r14
  unsigned __int64 v397; // rbx
  unsigned __int64 v398; // rcx
  unsigned __int64 v399; // rdx
  unsigned __int64 v400; // r15
  unsigned __int64 v401; // rdi
  unsigned __int64 v402; // r10
  unsigned __int64 v403; // rcx
  unsigned __int64 v404; // rdx
  unsigned __int64 v405; // r12
  unsigned __int64 v406; // rsi
  unsigned __int64 v407; // r11
  __int64 v408; // rcx
  __int64 v409; // r8
  unsigned __int64 v410; // rdx
  unsigned __int64 v411; // rcx
  unsigned __int64 v412; // rbp
  unsigned __int64 v413; // rcx
  unsigned __int64 v414; // rdx
  unsigned __int64 v415; // r13
  __int64 v416; // rdi
  unsigned __int64 v417; // r9
  unsigned __int64 v418; // rcx
  unsigned __int64 v419; // r15
  unsigned __int64 v420; // r11
  __int64 v421; // rsi
  unsigned __int64 v422; // r10
  unsigned __int64 v423; // rcx
  unsigned __int64 v424; // r12
  __int64 v425; // rdx
  unsigned __int64 v426; // r9
  unsigned __int64 v427; // rbx
  __int64 v428; // r14
  unsigned __int64 v429; // r10
  unsigned __int64 v430; // rcx
  unsigned __int64 v431; // rbp
  unsigned __int64 v432; // r9
  unsigned __int64 v433; // r8
  __int64 v434; // r13
  unsigned __int64 v435; // rdi
  unsigned __int64 v436; // rcx
  unsigned __int64 v437; // r9
  unsigned __int64 v438; // r8
  unsigned __int64 v439; // r15
  unsigned __int64 v440; // rsi
  unsigned __int64 v441; // r11
  unsigned __int64 v442; // rcx
  unsigned __int64 v443; // r9
  unsigned __int64 v444; // r8
  unsigned __int64 v445; // r12
  unsigned __int64 v446; // r14
  unsigned __int64 v447; // rbx
  __int64 v448; // r9
  unsigned __int64 v449; // rcx
  unsigned __int64 v450; // r10
  unsigned __int64 v451; // r8
  __int64 v452; // rcx
  unsigned __int64 v453; // r9
  unsigned __int64 v454; // r8
  unsigned __int64 v455; // r13
  __int64 v456; // rdi
  unsigned __int64 v457; // rcx
  unsigned __int64 v458; // r9
  unsigned __int64 v459; // r8
  unsigned __int64 v460; // rbp
  unsigned __int64 v461; // rcx
  unsigned __int64 v462; // r11
  __int64 v463; // rsi
  unsigned __int64 v464; // r10
  unsigned __int64 v465; // r8
  __int64 v466; // r15
  unsigned __int64 v467; // r9
  unsigned __int64 v468; // rbx
  __int64 v469; // r14
  unsigned __int64 v470; // rcx
  unsigned __int64 v471; // r10
  unsigned __int64 v472; // rdx
  unsigned __int64 v473; // r8
  __int64 v474; // r12
  unsigned __int64 v475; // rcx
  unsigned __int64 v476; // r9
  unsigned __int64 v477; // r8
  __int64 v478; // r13
  unsigned __int64 v479; // rdi
  __int64 v480; // rcx
  unsigned __int64 v481; // r9
  unsigned __int64 v482; // r8
  __int64 v483; // rbp
  unsigned __int64 v484; // rsi
  unsigned __int64 v485; // r10
  __int64 v486; // rdx
  unsigned __int64 v487; // r9
  unsigned __int64 v488; // rcx
  unsigned __int64 v489; // r14
  unsigned __int64 v490; // rbx
  unsigned __int64 v491; // r11
  __int64 v492; // rcx
  __int64 v493; // r8
  __int64 v494; // r15
  unsigned __int64 v495; // rdx
  unsigned __int64 v496; // r9
  __int64 v497; // r8
  unsigned __int64 v498; // rcx
  unsigned __int64 v499; // r15
  unsigned __int64 v500; // rcx
  unsigned __int64 v501; // rdx
  unsigned __int64 v502; // rsi
  __int64 v503; // rdi
  __int64 v504; // r8
  unsigned __int64 v505; // rcx
  unsigned __int64 v506; // rdx
  unsigned __int64 v507; // rbp
  __int64 v508; // r8
  unsigned __int64 v509; // r11
  __int64 v510; // rbx
  unsigned __int64 v511; // rcx
  unsigned __int64 v512; // r9
  unsigned __int64 v513; // rdx
  unsigned __int64 v514; // r13
  unsigned __int64 v515; // rcx
  unsigned __int64 v516; // r10
  __int64 v517; // r9
  unsigned __int64 v518; // rcx
  unsigned __int64 v519; // r12
  __int64 v520; // rdx
  unsigned __int64 v521; // rcx
  unsigned __int64 v522; // r8
  unsigned __int64 v523; // rsi
  __int64 v524; // rdx
  unsigned __int64 v525; // r14
  unsigned __int64 v526; // rcx
  unsigned __int64 v527; // r15
  unsigned __int64 v528; // r8
  unsigned __int64 v529; // rbp
  unsigned __int64 v530; // r11
  unsigned __int64 v531; // rdx
  unsigned __int64 v532; // rbx
  unsigned __int64 v533; // rcx
  unsigned __int64 v534; // rdi
  unsigned __int64 v535; // r8
  unsigned __int64 v536; // r10
  unsigned __int64 v537; // rax
  unsigned __int64 v538; // r9
  unsigned __int64 v539; // rcx
  unsigned __int64 v541; // [rsp+0h] [rbp-168h]
  __int64 v542; // [rsp+0h] [rbp-168h]
  unsigned __int64 v543; // [rsp+0h] [rbp-168h]
  unsigned __int64 v544; // [rsp+0h] [rbp-168h]
  unsigned __int64 v545; // [rsp+0h] [rbp-168h]
  __int64 v546; // [rsp+0h] [rbp-168h]
  unsigned __int64 v547; // [rsp+0h] [rbp-168h]
  __int64 v548; // [rsp+0h] [rbp-168h]
  __int64 v549; // [rsp+0h] [rbp-168h]
  unsigned __int64 v550; // [rsp+0h] [rbp-168h]
  __int64 v551; // [rsp+0h] [rbp-168h]
  __int64 v552; // [rsp+0h] [rbp-168h]
  unsigned __int64 v553; // [rsp+0h] [rbp-168h]
  unsigned __int64 v554; // [rsp+0h] [rbp-168h]
  __int64 v555; // [rsp+0h] [rbp-168h]
  unsigned __int64 v556; // [rsp+0h] [rbp-168h]
  unsigned __int64 v557; // [rsp+8h] [rbp-160h]
  unsigned __int64 v558; // [rsp+8h] [rbp-160h]
  __int64 v559; // [rsp+8h] [rbp-160h]
  __int64 v560; // [rsp+8h] [rbp-160h]
  unsigned __int64 v561; // [rsp+8h] [rbp-160h]
  __int64 v562; // [rsp+8h] [rbp-160h]
  __int64 v563; // [rsp+8h] [rbp-160h]
  unsigned __int64 v564; // [rsp+8h] [rbp-160h]
  __int64 v565; // [rsp+8h] [rbp-160h]
  __int64 v566; // [rsp+8h] [rbp-160h]
  unsigned __int64 v567; // [rsp+8h] [rbp-160h]
  unsigned __int64 v568; // [rsp+8h] [rbp-160h]
  __int64 v569; // [rsp+8h] [rbp-160h]
  unsigned __int64 v570; // [rsp+8h] [rbp-160h]
  unsigned __int64 v571; // [rsp+8h] [rbp-160h]
  unsigned __int64 v572; // [rsp+8h] [rbp-160h]
  __int64 v573; // [rsp+10h] [rbp-158h]
  unsigned __int64 v574; // [rsp+10h] [rbp-158h]
  __int64 v575; // [rsp+10h] [rbp-158h]
  __int64 v576; // [rsp+10h] [rbp-158h]
  unsigned __int64 v577; // [rsp+10h] [rbp-158h]
  unsigned __int64 v578; // [rsp+10h] [rbp-158h]
  __int64 v579; // [rsp+10h] [rbp-158h]
  unsigned __int64 v580; // [rsp+10h] [rbp-158h]
  unsigned __int64 v581; // [rsp+10h] [rbp-158h]
  unsigned __int64 v582; // [rsp+10h] [rbp-158h]
  __int64 v583; // [rsp+10h] [rbp-158h]
  unsigned __int64 v584; // [rsp+10h] [rbp-158h]
  __int64 v585; // [rsp+10h] [rbp-158h]
  __int64 v586; // [rsp+10h] [rbp-158h]
  unsigned __int64 v587; // [rsp+10h] [rbp-158h]
  unsigned __int64 v588; // [rsp+18h] [rbp-150h]
  __int64 v589; // [rsp+18h] [rbp-150h]
  unsigned __int64 v590; // [rsp+18h] [rbp-150h]
  unsigned __int64 v591; // [rsp+18h] [rbp-150h]
  __int64 v592; // [rsp+18h] [rbp-150h]
  unsigned __int64 v593; // [rsp+18h] [rbp-150h]
  unsigned __int64 v594; // [rsp+18h] [rbp-150h]
  __int64 v595; // [rsp+18h] [rbp-150h]
  __int64 v596; // [rsp+18h] [rbp-150h]
  unsigned __int64 v597; // [rsp+18h] [rbp-150h]
  __int64 v598; // [rsp+18h] [rbp-150h]
  __int64 v599; // [rsp+18h] [rbp-150h]
  unsigned __int64 v600; // [rsp+18h] [rbp-150h]
  __int64 v601; // [rsp+18h] [rbp-150h]
  unsigned __int64 v602; // [rsp+18h] [rbp-150h]
  unsigned __int64 v603; // [rsp+20h] [rbp-148h]
  __int64 v604; // [rsp+20h] [rbp-148h]
  unsigned __int64 v605; // [rsp+20h] [rbp-148h]
  unsigned __int64 v606; // [rsp+20h] [rbp-148h]
  unsigned __int64 v607; // [rsp+20h] [rbp-148h]
  unsigned __int64 v608; // [rsp+20h] [rbp-148h]
  unsigned __int64 v609; // [rsp+20h] [rbp-148h]
  unsigned __int64 v610; // [rsp+20h] [rbp-148h]
  unsigned __int64 v611; // [rsp+20h] [rbp-148h]
  unsigned __int64 v612; // [rsp+20h] [rbp-148h]
  unsigned __int64 v613; // [rsp+20h] [rbp-148h]
  unsigned __int64 v614; // [rsp+20h] [rbp-148h]
  unsigned __int64 v615; // [rsp+20h] [rbp-148h]
  __int64 v616; // [rsp+28h] [rbp-140h]
  unsigned __int64 v617; // [rsp+28h] [rbp-140h]
  __int64 v618; // [rsp+28h] [rbp-140h]
  unsigned __int64 v619; // [rsp+28h] [rbp-140h]
  unsigned __int64 v620; // [rsp+28h] [rbp-140h]
  unsigned __int64 v621; // [rsp+28h] [rbp-140h]
  unsigned __int64 v622; // [rsp+28h] [rbp-140h]
  __int64 v623; // [rsp+28h] [rbp-140h]
  unsigned __int64 v624; // [rsp+28h] [rbp-140h]
  unsigned __int64 v625; // [rsp+28h] [rbp-140h]
  __int64 v626; // [rsp+28h] [rbp-140h]
  __int64 v627; // [rsp+28h] [rbp-140h]
  unsigned __int64 v628; // [rsp+30h] [rbp-138h]
  unsigned __int64 v629; // [rsp+30h] [rbp-138h]
  unsigned __int64 v630; // [rsp+30h] [rbp-138h]
  __int64 v631; // [rsp+30h] [rbp-138h]
  __int64 v632; // [rsp+30h] [rbp-138h]
  __int64 v633; // [rsp+30h] [rbp-138h]
  __int64 v634; // [rsp+30h] [rbp-138h]
  unsigned __int64 v635; // [rsp+30h] [rbp-138h]
  unsigned __int64 v636; // [rsp+30h] [rbp-138h]
  unsigned __int64 v637; // [rsp+30h] [rbp-138h]
  unsigned __int64 v638; // [rsp+30h] [rbp-138h]
  unsigned __int64 v639; // [rsp+30h] [rbp-138h]
  __int64 v640; // [rsp+38h] [rbp-130h]
  unsigned __int64 v641; // [rsp+38h] [rbp-130h]
  unsigned __int64 v642; // [rsp+38h] [rbp-130h]
  unsigned __int64 v643; // [rsp+38h] [rbp-130h]
  unsigned __int64 v644; // [rsp+38h] [rbp-130h]
  unsigned __int64 v645; // [rsp+38h] [rbp-130h]
  unsigned __int64 v646; // [rsp+38h] [rbp-130h]
  unsigned __int64 v647; // [rsp+38h] [rbp-130h]
  unsigned __int64 v648; // [rsp+38h] [rbp-130h]
  unsigned __int64 v649; // [rsp+38h] [rbp-130h]
  unsigned __int64 v650; // [rsp+38h] [rbp-130h]
  unsigned __int64 v651; // [rsp+38h] [rbp-130h]
  __int64 v652; // [rsp+40h] [rbp-128h]
  __int64 v653; // [rsp+40h] [rbp-128h]
  unsigned __int64 v654; // [rsp+40h] [rbp-128h]
  unsigned __int64 v655; // [rsp+40h] [rbp-128h]
  unsigned __int64 v656; // [rsp+40h] [rbp-128h]
  unsigned __int64 v657; // [rsp+40h] [rbp-128h]
  unsigned __int64 v658; // [rsp+40h] [rbp-128h]
  __int64 v659; // [rsp+40h] [rbp-128h]
  __int64 v660; // [rsp+40h] [rbp-128h]
  unsigned __int64 v661; // [rsp+40h] [rbp-128h]
  unsigned __int64 v662; // [rsp+40h] [rbp-128h]
  unsigned __int64 v663; // [rsp+48h] [rbp-120h]
  unsigned __int64 v664; // [rsp+48h] [rbp-120h]
  unsigned __int64 v665; // [rsp+48h] [rbp-120h]
  unsigned __int64 v666; // [rsp+48h] [rbp-120h]
  unsigned __int64 v667; // [rsp+48h] [rbp-120h]
  unsigned __int64 v668; // [rsp+48h] [rbp-120h]
  unsigned __int64 v669; // [rsp+48h] [rbp-120h]
  unsigned __int64 v670; // [rsp+48h] [rbp-120h]
  unsigned __int64 v671; // [rsp+48h] [rbp-120h]
  unsigned __int64 v672; // [rsp+48h] [rbp-120h]
  __int64 v673; // [rsp+50h] [rbp-118h]
  unsigned __int64 v674; // [rsp+58h] [rbp-110h]
  unsigned __int64 v675; // [rsp+60h] [rbp-108h]
  __int64 v676; // [rsp+60h] [rbp-108h]
  __int64 v677; // [rsp+68h] [rbp-100h]
  __int64 v678; // [rsp+70h] [rbp-F8h]
  __int64 v679; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v680; // [rsp+80h] [rbp-E8h]
  __int64 v681; // [rsp+88h] [rbp-E0h]
  __int64 v682; // [rsp+90h] [rbp-D8h]
  unsigned __int64 v683; // [rsp+A0h] [rbp-C8h]
  unsigned __int64 v684; // [rsp+A8h] [rbp-C0h]
  __int64 v685; // [rsp+B0h] [rbp-B8h]
  __int64 v686; // [rsp+C0h] [rbp-A8h]
  unsigned __int64 v687; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v688; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v689; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v690; // [rsp+D0h] [rbp-98h]
  unsigned __int64 v691; // [rsp+D0h] [rbp-98h]
  __int64 v692; // [rsp+D8h] [rbp-90h]
  __int64 v694; // [rsp+E8h] [rbp-80h]
  __int64 v695; // [rsp+F0h] [rbp-78h]
  __int64 v696; // [rsp+F8h] [rbp-70h]
  __int64 v697; // [rsp+100h] [rbp-68h]
  __int64 v698; // [rsp+108h] [rbp-60h]
  __int64 v699; // [rsp+110h] [rbp-58h]

  v2 = a1[4];
  v4 = a2[1];
  v692 = a1[7];
  v5 = a2[2];
  v697 = v2;
  v6 = a2[3];
  v694 = a1[1];
  v7 = a2[4];
  v695 = a1[2];
  v8 = a2[5];
  v9 = a2[6];
  v10 = a2->m128i_i64[0] + v2 + *a1;
  v696 = a1[3];
  v11 = a2[7];
  v686 = a2->m128i_i64[0];
  v698 = a1[5];
  v699 = a1[6];
  v12 = ((a1[8] ^ v10 ^ 0x510E527FADE682D1LL) << 32) | ((a1[8] ^ v10 ^ 0x510E527FADE682D1uLL) >> 32);
  v13 = (((v12 + 0x6A09E667F3BCC908LL) ^ v2) >> 24) | (((v12 + 0x6A09E667F3BCC908LL) ^ v2) << 40);
  v680 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v14 = v13 + v10 + v680;
  v15 = ((v12 ^ v14) >> 16) | ((v12 ^ v14) << 48);
  v674 = v12 + 0x6A09E667F3BCC908LL + v15;
  v673 = (2 * (v674 ^ v13)) | ((v674 ^ v13) >> 63);
  v682 = a2[1].m128i_i64[0];
  v16 = a1[9] ^ (v4.m128i_i64[0] + v698 + v694) ^ 0x9B05688C2B3E6C1FuLL;
  v17 = (v16 << 32) | HIDWORD(v16);
  v18 = (((v17 - 0x4498517A7B3558C5LL) ^ v698) >> 24) | (((v17 - 0x4498517A7B3558C5LL) ^ v698) << 40);
  v684 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v19 = v18 + v4.m128i_i64[0] + v698 + v694 + v684;
  v675 = ((v17 ^ v19) >> 16) | ((v17 ^ v19) << 48);
  v663 = v675 + v17 - 0x4498517A7B3558C5LL;
  v20 = v5.m128i_i64[0] + v699 + v695;
  v677 = a2[2].m128i_i64[0];
  v21 = (2 * (v663 ^ v18)) | ((v663 ^ v18) >> 63);
  v22 = ((a1[10] ^ v20 ^ 0x1F83D9ABFB41BD6BLL) << 32) | ((a1[10] ^ v20 ^ 0x1F83D9ABFB41BD6BuLL) >> 32);
  v23 = (((v22 + 0x3C6EF372FE94F82BLL) ^ v699) >> 24) | (((v22 + 0x3C6EF372FE94F82BLL) ^ v699) << 40);
  v683 = _mm_srli_si128(v5, 8).m128i_u64[0];
  v24 = v23 + v20 + v683;
  v687 = ((v22 ^ v24) >> 16) | ((v22 ^ v24) << 48);
  v25 = v687 + v22 + 0x3C6EF372FE94F82BLL;
  v26 = (2 * (v25 ^ v23)) | ((v25 ^ v23) >> 63);
  v679 = v6.m128i_i64[0];
  v27 = v696 + v692 + v6.m128i_i64[0];
  v28 = ((a1[11] ^ v27 ^ 0x5BE0CD19137E2179LL) << 32) | ((a1[11] ^ v27 ^ 0x5BE0CD19137E2179uLL) >> 32);
  v29 = v28 - 0x5AB00AC5A0E2C90FLL;
  v30 = (((v28 - 0x5AB00AC5A0E2C90FLL) ^ v692) >> 24) | (((v28 - 0x5AB00AC5A0E2C90FLL) ^ v692) << 40);
  v6.m128i_i64[0] = _mm_srli_si128(v6, 8).m128i_u64[0];
  v31 = v6.m128i_i64[0] + v27 + v30;
  v32 = ((v28 ^ v31) >> 16) | ((v28 ^ v31) << 48);
  v33 = v32 + v29;
  v34 = (2 * ((v32 + v29) ^ v30)) | (((v32 + v29) ^ v30) >> 63);
  v678 = v7.m128i_i64[0];
  v7.m128i_i64[0] = _mm_srli_si128(v7, 8).m128i_u64[0];
  v35 = ((v32 ^ (v21 + v14 + v678)) << 32) | ((v32 ^ (v21 + v14 + v678)) >> 32);
  v36 = (((v35 + v25) ^ v21) >> 24) | (((v35 + v25) ^ v21) << 40);
  v37 = v7.m128i_i64[0] + v21 + v14 + v678 + v36;
  v603 = ((v35 ^ v37) >> 16) | ((v35 ^ v37) << 48);
  v628 = v603 + v35 + v25;
  v685 = v8.m128i_i64[0];
  v616 = (2 * (v628 ^ v36)) | ((v628 ^ v36) >> 63);
  v8.m128i_i64[0] = _mm_srli_si128(v8, 8).m128i_u64[0];
  v38 = ((v15 ^ (v26 + v19 + v685)) << 32) | ((v15 ^ (v26 + v19 + v685)) >> 32);
  v39 = (((v38 + v33) ^ v26) >> 24) | (((v38 + v33) ^ v26) << 40);
  v40 = v8.m128i_i64[0] + v26 + v19 + v685 + v39;
  v41 = ((v38 ^ v40) >> 16) | ((v38 ^ v40) << 48);
  v541 = v41 + v38 + v33;
  v652 = (2 * (v541 ^ v39)) | ((v541 ^ v39) >> 63);
  v681 = v9.m128i_i64[0];
  v42 = v34 + v24 + v9.m128i_i64[0];
  v9.m128i_i64[0] = _mm_srli_si128(v9, 8).m128i_u64[0];
  v43 = ((v675 ^ v42) << 32) | ((v675 ^ v42) >> 32);
  v44 = v43 + v674;
  v45 = (((v43 + v674) ^ v34) >> 24) | (((v43 + v674) ^ v34) << 40);
  v46 = v9.m128i_i64[0] + v42 + v45;
  v47 = ((v43 ^ v46) >> 16) | ((v43 ^ v46) << 48);
  v676 = v11.m128i_i64[0];
  v640 = (2 * ((v47 + v44) ^ v45)) | (((v47 + v44) ^ v45) >> 63);
  v11.m128i_i64[0] = _mm_srli_si128(v11, 8).m128i_u64[0];
  v48 = ((v687 ^ (v673 + v31 + v676)) << 32) | ((v687 ^ (v673 + v31 + v676)) >> 32);
  v49 = ((v673 ^ (v48 + v663)) >> 24) | ((v673 ^ (v48 + v663)) << 40);
  v50 = v11.m128i_i64[0] + v673 + v31 + v676 + v49;
  v51 = ((v48 ^ v50) >> 16) | ((v48 ^ v50) << 48);
  v52 = v51 + v48 + v663;
  v53 = (2 * (v52 ^ v49)) | ((v52 ^ v49) >> 63);
  v54 = ((v41 ^ (v676 + v37 + v53)) << 32) | ((v41 ^ (v676 + v37 + v53)) >> 32);
  v55 = v54 + v47 + v44;
  v56 = ((v55 ^ v53) >> 24) | ((v55 ^ v53) << 40);
  v57 = v685 + v676 + v37 + v53 + v56;
  v664 = ((v54 ^ v57) >> 16) | ((v54 ^ v57) << 48);
  v688 = v664 + v55;
  v573 = (2 * ((v664 + v55) ^ v56)) | (((v664 + v55) ^ v56) >> 63);
  v58 = ((v47 ^ (v677 + v616 + v40)) << 32) | ((v47 ^ (v677 + v616 + v40)) >> 32);
  v59 = (((v58 + v52) ^ v616) >> 24) | (((v58 + v52) ^ v616) << 40);
  v60 = v678 + v677 + v616 + v40 + v59;
  v617 = ((v58 ^ v60) >> 16) | ((v58 ^ v60) << 48);
  v557 = v617 + v58 + v52;
  v61 = (2 * (v557 ^ v59)) | ((v557 ^ v59) >> 63);
  v62 = ((v51 ^ (v7.m128i_i64[0] + v652 + v46)) << 32) | ((v51 ^ (v7.m128i_i64[0] + v652 + v46)) >> 32);
  v63 = v62 + v628;
  v64 = (((v62 + v628) ^ v652) >> 24) | (((v62 + v628) ^ v652) << 40);
  v65 = v11.m128i_i64[0] + v7.m128i_i64[0] + v652 + v46 + v64;
  v629 = ((v65 ^ v62) >> 16) | ((v65 ^ v62) << 48);
  v66 = v629 + v63;
  v67 = (2 * (v66 ^ v64)) | ((v66 ^ v64) >> 63);
  v68 = (((v50 + v640 + v9.m128i_i64[0]) ^ v603) << 32) | (((v50 + v640 + v9.m128i_i64[0]) ^ v603) >> 32);
  v69 = (((v68 + v541) ^ v640) >> 24) | (((v68 + v541) ^ v640) << 40);
  v70 = v50 + v640 + v9.m128i_i64[0] + v69 + v679;
  v71 = v680 + v57 + v61;
  v72 = ((v70 ^ v68) >> 16) | ((v70 ^ v68) << 48);
  v73 = v72 + v68 + v541;
  v74 = ((v71 ^ v72) << 32) | ((v71 ^ v72) >> 32);
  v75 = (2 * (v73 ^ v69)) | ((v73 ^ v69) >> 63);
  v76 = (((v74 + v66) ^ v61) >> 24) | (((v74 + v66) ^ v61) << 40);
  v77 = v71 + v76 + v681;
  v588 = ((v77 ^ v74) >> 16) | ((v77 ^ v74) << 48);
  v641 = v74 + v629 + v63 + v588;
  v542 = (2 * ((v74 + v66 + v588) ^ v76)) | (((v74 + v66 + v588) ^ v76) >> 63);
  v78 = v686 + v67 + v60;
  v79 = ((v78 ^ v664) << 32) | ((v78 ^ v664) >> 32);
  v80 = (((v79 + v73) ^ v67) >> 24) | (((v79 + v73) ^ v67) << 40);
  v81 = v78 + v80 + v682;
  v82 = ((v81 ^ v79) >> 16) | ((v81 ^ v79) << 48);
  v665 = v82 + v79 + v73;
  v604 = (2 * (v665 ^ v80)) | ((v665 ^ v80) >> 63);
  v83 = v65 + v75 + v8.m128i_i64[0];
  v84 = ((v83 ^ v617) << 32) | ((v83 ^ v617) >> 32);
  v85 = (((v84 + v688) ^ v75) >> 24) | (((v84 + v688) ^ v75) << 40);
  v86 = v83 + v85 + v6.m128i_i64[0];
  v87 = ((v86 ^ v84) >> 16) | ((v86 ^ v84) << 48);
  v88 = v87 + v84 + v688;
  v653 = (2 * (v88 ^ v85)) | ((v88 ^ v85) >> 63);
  v89 = v70 + v573 + v683;
  v90 = ((v89 ^ v629) << 32) | ((v89 ^ v629) >> 32);
  v91 = (((v90 + v557) ^ v573) >> 24) | (((v90 + v557) ^ v573) << 40);
  v92 = v89 + v91 + v684;
  v93 = ((v92 ^ v90) >> 16) | ((v92 ^ v90) << 48);
  v94 = v93 + v90 + v557;
  v95 = (2 * (v94 ^ v91)) | ((v94 ^ v91) >> 63);
  v96 = v77 + v95 + v8.m128i_i64[0];
  v97 = ((v96 ^ v82) << 32) | ((v96 ^ v82) >> 32);
  v98 = (((v97 + v88) ^ v95) >> 24) | (((v97 + v88) ^ v95) << 40);
  v99 = v96 + v98 + v678;
  v574 = ((v99 ^ v97) >> 16) | ((v99 ^ v97) << 48);
  v630 = v97 + v88 + v574;
  v618 = (2 * (v630 ^ v98)) | ((v630 ^ v98) >> 63);
  v100 = v81 + v542 + v681;
  v101 = ((v100 ^ v87) << 32) | ((v100 ^ v87) >> 32);
  v102 = (((v101 + v94) ^ v542) >> 24) | (((v101 + v94) ^ v542) << 40);
  v558 = v100 + v102 + v686;
  v103 = v86 + v604 + v683;
  v543 = ((v558 ^ v101) >> 16) | ((v558 ^ v101) << 48);
  v104 = v101 + v94 + v543;
  v105 = ((v103 ^ v93) << 32) | ((v103 ^ v93) >> 32);
  v689 = v104;
  v106 = (2 * (v104 ^ v102)) | ((v104 ^ v102) >> 63);
  v107 = (((v105 + v641) ^ v604) >> 24) | (((v105 + v641) ^ v604) << 40);
  v108 = v103 + v107 + v682;
  v605 = ((v108 ^ v105) >> 16) | ((v108 ^ v105) << 48);
  v109 = v92 + v653 + v11.m128i_i64[0];
  v110 = v605 + v105 + v641;
  v111 = (2 * (v110 ^ v107)) | ((v110 ^ v107) >> 63);
  v112 = ((v109 ^ v588) << 32) | ((v109 ^ v588) >> 32);
  v113 = (((v112 + v665) ^ v653) >> 24) | (((v112 + v665) ^ v653) << 40);
  v114 = v9.m128i_i64[0] + v113 + v109;
  v115 = v99 + v106 + v685;
  v116 = ((v114 ^ v112) >> 16) | ((v114 ^ v112) << 48);
  v117 = v116 + v112 + v665;
  v118 = ((v115 ^ v116) << 32) | ((v115 ^ v116) >> 32);
  v119 = (2 * (v117 ^ v113)) | ((v117 ^ v113) >> 63);
  v120 = v118 + v110;
  v121 = ((v120 ^ v106) >> 24) | ((v120 ^ v106) << 40);
  v122 = v676 + v121 + v115;
  v654 = ((v122 ^ v118) >> 16) | ((v122 ^ v118) << 48);
  v642 = v118 + v110 + v654;
  v589 = (2 * ((v120 + v654) ^ v121)) | (((v120 + v654) ^ v121) >> 63);
  v123 = v111 + v684 + v558;
  v124 = ((v123 ^ v574) << 32) | ((v123 ^ v574) >> 32);
  v125 = (((v124 + v117) ^ v111) >> 24) | (((v124 + v117) ^ v111) << 40);
  v126 = v679 + v125 + v123;
  v127 = ((v126 ^ v124) >> 16) | ((v126 ^ v124) << 48);
  v666 = v127 + v124 + v117;
  v559 = (2 * (v666 ^ v125)) | ((v666 ^ v125) >> 63);
  v128 = v119 + v108 + v6.m128i_i64[0];
  v129 = ((v128 ^ v543) << 32) | ((v128 ^ v543) >> 32);
  v130 = (((v129 + v630) ^ v119) >> 24) | (((v129 + v630) ^ v119) << 40);
  v131 = v680 + v130 + v128;
  v132 = ((v131 ^ v129) >> 16) | ((v131 ^ v129) << 48);
  v133 = v132 + v129 + v630;
  v134 = v7.m128i_i64[0] + v618 + v114;
  v575 = (2 * (v133 ^ v130)) | ((v133 ^ v130) >> 63);
  v135 = ((v134 ^ v605) << 32) | ((v134 ^ v605) >> 32);
  v136 = (((v135 + v689) ^ v618) >> 24) | (((v135 + v689) ^ v618) << 40);
  v137 = v136 + v134 + v677;
  v138 = ((v137 ^ v135) >> 16) | ((v137 ^ v135) << 48);
  v139 = v135 + v104 + v138;
  v140 = (2 * (v136 ^ (v135 + v689 + v138))) | ((v136 ^ (v135 + v689 + v138)) >> 63);
  v141 = v140 + v122 + v6.m128i_i64[0];
  v142 = v141 + v7.m128i_i64[0];
  v143 = ((v141 ^ v127) << 32) | ((v141 ^ v127) >> 32);
  v144 = v133 + v143;
  v145 = v684 + v589 + v126;
  v146 = ((v140 ^ v144) >> 24) | ((v140 ^ v144) << 40);
  v147 = v146 + v142;
  v544 = ((v143 ^ v147) >> 16) | ((v143 ^ v147) << 48);
  v606 = v133 + v143 + v544;
  v631 = (2 * (v146 ^ (v144 + v544))) | ((v146 ^ (v144 + v544)) >> 63);
  v148 = ((v145 ^ v132) << 32) | ((v145 ^ v132) >> 32);
  v149 = (((v139 + v148) ^ v589) >> 24) | (((v139 + v148) ^ v589) << 40);
  v150 = v149 + v145 + v680;
  v151 = ((v148 ^ v150) >> 16) | ((v148 ^ v150) << 48);
  v619 = v139 + v148 + v151;
  v152 = (2 * (v149 ^ v619)) | ((v149 ^ v619) >> 63);
  v153 = ((v138 ^ (v9.m128i_i64[0] + v559 + v131)) << 32) | ((v138 ^ (v9.m128i_i64[0] + v559 + v131)) >> 32);
  v154 = (((v153 + v642) ^ v559) >> 24) | (((v153 + v642) ^ v559) << 40);
  v155 = v154 + v9.m128i_i64[0] + v559 + v131 + v681;
  v156 = v8.m128i_i64[0] + v575 + v137;
  v157 = v156 + v676;
  v590 = ((v153 ^ v155) >> 16) | ((v153 ^ v155) << 48);
  v158 = v153 + v642 + v590;
  v159 = (2 * (v154 ^ v158)) | ((v154 ^ v158) >> 63);
  v160 = v156 ^ v654;
  v161 = v152 + v147 + v682;
  v162 = (v160 << 32) | HIDWORD(v160);
  v163 = v162 + v666;
  v164 = (((v162 + v666) ^ v575) >> 24) | (((v162 + v666) ^ v575) << 40);
  v165 = v164 + v157;
  v166 = ((v162 ^ v165) >> 16) | ((v162 ^ v165) << 48);
  v167 = v163 + v166;
  v168 = (2 * (v164 ^ (v163 + v166))) | ((v164 ^ (v163 + v166)) >> 63);
  v169 = ((v166 ^ v161) << 32) | ((v166 ^ v161) >> 32);
  v170 = ((v152 ^ (v158 + v169)) >> 24) | ((v152 ^ (v158 + v169)) << 40);
  v171 = v170 + v161 + v679;
  v655 = ((v169 ^ v171) >> 16) | ((v169 ^ v171) << 48);
  v643 = v158 + v169 + v655;
  v172 = v159 + v150 + v683;
  v560 = (2 * (v170 ^ v643)) | ((v170 ^ v643) >> 63);
  v173 = v172 + v685;
  v174 = v544 ^ v172;
  v175 = v168 + v155 + v677;
  v176 = (v174 << 32) | HIDWORD(v174);
  v177 = ((v159 ^ (v167 + v176)) >> 24) | ((v159 ^ (v167 + v176)) << 40);
  v178 = v177 + v173;
  v179 = ((v176 ^ v178) >> 16) | ((v176 ^ v178) << 48);
  v545 = v167 + v176 + v179;
  v576 = (2 * (v177 ^ v545)) | ((v177 ^ v545) >> 63);
  v180 = ((v151 ^ v175) << 32) | ((v151 ^ v175) >> 32);
  v181 = ((v168 ^ (v180 + v606)) >> 24) | ((v168 ^ (v180 + v606)) << 40);
  v182 = v181 + v175 + v686;
  v183 = ((v180 ^ v182) >> 16) | ((v180 ^ v182) << 48);
  v184 = v180 + v606 + v183;
  v185 = (2 * (v181 ^ v184)) | ((v181 ^ v184) >> 63);
  v186 = ((v590 ^ (v631 + v165 + v11.m128i_i64[0])) << 32) | ((v590 ^ (v631 + v165 + v11.m128i_i64[0])) >> 32);
  v187 = ((v631 ^ (v186 + v619)) >> 24) | ((v631 ^ (v186 + v619)) << 40);
  v188 = v187 + v631 + v165 + v11.m128i_i64[0] + v678;
  v189 = ((v186 ^ v188) >> 16) | ((v186 ^ v188) << 48);
  v190 = v186 + v619 + v189;
  v191 = (2 * (v187 ^ v190)) | ((v187 ^ v190) >> 63);
  v192 = v191 + v171 + v7.m128i_i64[0];
  v193 = ((v192 ^ v179) << 32) | ((v192 ^ v179) >> 32);
  v194 = ((v191 ^ (v184 + v193)) >> 24) | ((v191 ^ (v184 + v193)) << 40);
  v195 = v192 + v194 + v686;
  v196 = v560 + v178 + v683;
  v591 = ((v195 ^ v193) >> 16) | ((v195 ^ v193) << 48);
  v607 = v184 + v193 + v591;
  v197 = ((v196 ^ v183) << 32) | ((v196 ^ v183) >> 32);
  v632 = (2 * (v194 ^ v607)) | ((v194 ^ v607) >> 63);
  v198 = ((v560 ^ (v190 + v197)) >> 24) | ((v560 ^ (v190 + v197)) << 40);
  v199 = v196 + v198 + v6.m128i_i64[0];
  v561 = ((v199 ^ v197) >> 16) | ((v199 ^ v197) << 48);
  v620 = v190 + v197 + v561;
  v200 = v576 + v182 + v682;
  v201 = (2 * (v198 ^ v620)) | ((v198 ^ v620) >> 63);
  v202 = ((v200 ^ v189) << 32) | ((v200 ^ v189) >> 32);
  v203 = ((v576 ^ (v202 + v643)) >> 24) | ((v576 ^ (v202 + v643)) << 40);
  v204 = v200 + v203 + v677;
  v205 = v185 + v188 + v685;
  v577 = ((v204 ^ v202) >> 16) | ((v204 ^ v202) << 48);
  v206 = v202 + v643 + v577;
  v207 = (2 * (v203 ^ v206)) | ((v203 ^ v206) >> 63);
  v208 = ((v205 ^ v655) << 32) | ((v205 ^ v655) >> 32);
  v209 = ((v185 ^ (v208 + v545)) >> 24) | ((v185 ^ (v208 + v545)) << 40);
  v210 = v205 + v209 + v11.m128i_i64[0];
  v211 = v195 + v201 + v676;
  v212 = ((v210 ^ v208) >> 16) | ((v210 ^ v208) << 48);
  v213 = v208 + v545 + v212;
  v214 = (2 * (v209 ^ v213)) | ((v209 ^ v213) >> 63);
  v215 = ((v211 ^ v212) << 32) | ((v211 ^ v212) >> 32);
  v216 = ((v201 ^ (v206 + v215)) >> 24) | ((v201 ^ (v206 + v215)) << 40);
  v217 = v211 + v216 + v680;
  v218 = v199 + v207 + v8.m128i_i64[0];
  v656 = ((v217 ^ v215) >> 16) | ((v217 ^ v215) << 48);
  v644 = v206 + v215 + v656;
  v546 = (2 * (v216 ^ v644)) | ((v216 ^ v644) >> 63);
  v219 = ((v218 ^ v591) << 32) | ((v218 ^ v591) >> 32);
  v220 = v213 + v219;
  v221 = ((v207 ^ (v213 + v219)) >> 24) | ((v207 ^ (v213 + v219)) << 40);
  v222 = v218 + v221 + v681;
  v223 = v204 + v214 + v679;
  v224 = ((v222 ^ v219) >> 16) | ((v222 ^ v219) << 48);
  v667 = v220 + v224;
  v592 = (2 * (v221 ^ v667)) | ((v221 ^ v667) >> 63);
  v225 = ((v223 ^ v561) << 32) | ((v223 ^ v561) >> 32);
  v226 = ((v214 ^ (v225 + v607)) >> 24) | ((v214 ^ (v225 + v607)) << 40);
  v227 = v223 + v226 + v678;
  v228 = ((v227 ^ v225) >> 16) | ((v227 ^ v225) << 48);
  v229 = v225 + v607 + v228;
  v230 = v210 + v632 + v684;
  v562 = (2 * (v226 ^ v229)) | ((v226 ^ v229) >> 63);
  v231 = ((v230 ^ v577) << 32) | ((v230 ^ v577) >> 32);
  v232 = ((v632 ^ (v231 + v620)) >> 24) | ((v632 ^ (v231 + v620)) << 40);
  v233 = v230 + v232 + v9.m128i_i64[0];
  v234 = ((v233 ^ v231) >> 16) | ((v233 ^ v231) << 48);
  v235 = v231 + v620 + v234;
  v236 = (2 * (v232 ^ v235)) | ((v232 ^ v235) >> 63);
  v237 = v217 + v236 + v682;
  v238 = ((v237 ^ v224) << 32) | ((v237 ^ v224) >> 32);
  v239 = ((v236 ^ (v229 + v238)) >> 24) | ((v236 ^ (v229 + v238)) << 40);
  v240 = v681 + v239 + v237;
  v241 = v222 + v546 + v679;
  v578 = ((v240 ^ v238) >> 16) | ((v240 ^ v238) << 48);
  v608 = v229 + v238 + v578;
  v633 = (2 * (v239 ^ v608)) | ((v239 ^ v608) >> 63);
  v242 = ((v241 ^ v228) << 32) | ((v241 ^ v228) >> 32);
  v243 = ((v546 ^ (v235 + v242)) >> 24) | ((v546 ^ (v235 + v242)) << 40);
  v244 = v685 + v243 + v241;
  v245 = v227 + v592 + v686;
  v547 = ((v244 ^ v242) >> 16) | ((v244 ^ v242) << 48);
  v621 = v235 + v242 + v547;
  v246 = ((v245 ^ v234) << 32) | ((v245 ^ v234) >> 32);
  v247 = (2 * (v243 ^ v621)) | ((v243 ^ v621) >> 63);
  v248 = ((v592 ^ (v246 + v644)) >> 24) | ((v592 ^ (v246 + v644)) << 40);
  v249 = v8.m128i_i64[0] + v248 + v245;
  v593 = ((v249 ^ v246) >> 16) | ((v249 ^ v246) << 48);
  v250 = v246 + v644 + v593;
  v251 = (2 * (v248 ^ v250)) | ((v248 ^ v250) >> 63);
  v252 = ((v656 ^ (v562 + v233 + v678)) << 32) | ((v656 ^ (v562 + v233 + v678)) >> 32);
  v253 = ((v562 ^ (v252 + v667)) >> 24) | ((v562 ^ (v252 + v667)) << 40);
  v254 = v684 + v253 + v562 + v233 + v678;
  v255 = v677 + v247 + v240;
  v256 = ((v254 ^ v252) >> 16) | ((v254 ^ v252) << 48);
  v257 = v252 + v220 + v224 + v256;
  v258 = (2 * (v253 ^ (v252 + v667 + v256))) | ((v253 ^ (v252 + v667 + v256)) >> 63);
  v259 = ((v255 ^ v256) << 32) | ((v255 ^ v256) >> 32);
  v260 = ((v247 ^ (v250 + v259)) >> 24) | ((v247 ^ (v250 + v259)) << 40);
  v261 = v9.m128i_i64[0] + v260 + v255;
  v657 = ((v261 ^ v259) >> 16) | ((v261 ^ v259) << 48);
  v645 = v250 + v259 + v657;
  v563 = (2 * (v260 ^ v645)) | ((v260 ^ v645) >> 63);
  v262 = ((v578 ^ (v6.m128i_i64[0] + v251 + v244)) << 32) | ((v578 ^ (v6.m128i_i64[0] + v251 + v244)) >> 32);
  v263 = ((v251 ^ (v262 + v257)) >> 24) | ((v251 ^ (v262 + v257)) << 40);
  v264 = v683 + v263 + v6.m128i_i64[0] + v251 + v244;
  v265 = ((v264 ^ v262) >> 16) | ((v264 ^ v262) << 48);
  v668 = v265 + v262 + v257;
  v579 = (2 * (v263 ^ v668)) | ((v263 ^ v668) >> 63);
  v266 = ((v547 ^ (v258 + v249 + v11.m128i_i64[0])) << 32) | ((v547 ^ (v258 + v249 + v11.m128i_i64[0])) >> 32);
  v267 = ((v258 ^ (v266 + v608)) >> 24) | ((v258 ^ (v266 + v608)) << 40);
  v268 = v676 + v267 + v258 + v249 + v11.m128i_i64[0];
  v269 = ((v268 ^ v266) >> 16) | ((v268 ^ v266) << 48);
  v270 = v269 + v266 + v608;
  v548 = (2 * (v270 ^ v267)) | ((v270 ^ v267) >> 63);
  v271 = ((v593 ^ (v680 + v633 + v254)) << 32) | ((v593 ^ (v680 + v633 + v254)) >> 32);
  v272 = ((v633 ^ (v271 + v621)) >> 24) | ((v633 ^ (v271 + v621)) << 40);
  v273 = v7.m128i_i64[0] + v272 + v680 + v633 + v254;
  v274 = ((v271 ^ v273) >> 16) | ((v271 ^ v273) << 48);
  v275 = v274 + v271 + v621;
  v276 = (2 * (v275 ^ v272)) | ((v275 ^ v272) >> 63);
  v277 = ((v265 ^ (v681 + v276 + v261)) << 32) | ((v265 ^ (v681 + v276 + v261)) >> 32);
  v278 = (((v277 + v270) ^ v276) >> 24) | (((v277 + v270) ^ v276) << 40);
  v279 = v683 + v278 + v681 + v276 + v261;
  v594 = ((v277 ^ v279) >> 16) | ((v277 ^ v279) << 48);
  v609 = v594 + v277 + v270;
  v634 = (2 * (v609 ^ v278)) | ((v609 ^ v278) >> 63);
  v280 = ((v269 ^ (v680 + v563 + v264)) << 32) | ((v269 ^ (v680 + v563 + v264)) >> 32);
  v281 = ((v563 ^ (v280 + v275)) >> 24) | ((v563 ^ (v280 + v275)) << 40);
  v282 = v11.m128i_i64[0] + v680 + v563 + v264 + v281;
  v564 = ((v280 ^ v282) >> 16) | ((v280 ^ v282) << 48);
  v622 = v564 + v280 + v275;
  v283 = (2 * (v622 ^ v281)) | ((v622 ^ v281) >> 63);
  v284 = ((v274 ^ (v676 + v579 + v268)) << 32) | ((v274 ^ (v676 + v579 + v268)) >> 32);
  v285 = ((v579 ^ (v284 + v645)) >> 24) | ((v579 ^ (v284 + v645)) << 40);
  v286 = v9.m128i_i64[0] + v676 + v579 + v268 + v285;
  v580 = ((v284 ^ v286) >> 16) | ((v284 ^ v286) << 48);
  v287 = v580 + v284 + v645;
  v288 = (2 * (v287 ^ v285)) | ((v287 ^ v285) >> 63);
  v289 = ((v657 ^ (v677 + v548 + v273)) << 32) | ((v657 ^ (v677 + v548 + v273)) >> 32);
  v290 = v289 + v668;
  v291 = ((v548 ^ (v289 + v668)) >> 24) | ((v548 ^ (v289 + v668)) << 40);
  v292 = v685 + v677 + v548 + v273 + v291;
  v293 = ((v289 ^ v292) >> 16) | ((v289 ^ v292) << 48);
  v294 = v293 + v290;
  v295 = (2 * ((v293 + v290) ^ v291)) | (((v293 + v290) ^ v291) >> 63);
  v296 = ((v293 ^ (v283 + v279 + v686)) << 32) | ((v293 ^ (v283 + v279 + v686)) >> 32);
  v297 = (((v296 + v287) ^ v283) >> 24) | (((v296 + v287) ^ v283) << 40);
  v298 = v6.m128i_i64[0] + v283 + v279 + v686 + v297;
  v658 = ((v296 ^ v298) >> 16) | ((v296 ^ v298) << 48);
  v646 = v658 + v296 + v287;
  v549 = (2 * (v646 ^ v297)) | ((v646 ^ v297) >> 63);
  v299 = v679 + v288 + v282;
  v300 = ((v299 ^ v594) << 32) | ((v299 ^ v594) >> 32);
  v301 = (((v300 + v294) ^ v288) >> 24) | (((v300 + v294) ^ v288) << 40);
  v302 = v299 + v301 + v684;
  v303 = ((v302 ^ v300) >> 16) | ((v302 ^ v300) << 48);
  v669 = v303 + v300 + v294;
  v595 = (2 * (v669 ^ v301)) | ((v669 ^ v301) >> 63);
  v304 = v295 + v286 + v7.m128i_i64[0];
  v305 = ((v304 ^ v564) << 32) | ((v304 ^ v564) >> 32);
  v306 = (((v305 + v609) ^ v295) >> 24) | (((v305 + v609) ^ v295) << 40);
  v307 = v304 + v306 + v682;
  v308 = ((v307 ^ v305) >> 16) | ((v307 ^ v305) << 48);
  v309 = v308 + v305 + v609;
  v310 = v678 + v634 + v292;
  v565 = (2 * (v309 ^ v306)) | ((v309 ^ v306) >> 63);
  v311 = ((v310 ^ v580) << 32) | ((v310 ^ v580) >> 32);
  v312 = (((v311 + v622) ^ v634) >> 24) | (((v311 + v622) ^ v634) << 40);
  v581 = v312 + v8.m128i_i64[0] + v310;
  v313 = ((v581 ^ v311) >> 16) | ((v581 ^ v311) << 48);
  v314 = v311 + v622 + v313;
  v315 = (2 * (v312 ^ v314)) | ((v312 ^ v314) >> 63);
  v316 = v315 + v298 + v9.m128i_i64[0];
  v317 = ((v316 ^ v303) << 32) | ((v316 ^ v303) >> 32);
  v318 = v309 + v317;
  v319 = ((v315 ^ v318) >> 24) | ((v315 ^ v318) << 40);
  v320 = v319 + v8.m128i_i64[0] + v316;
  v610 = ((v317 ^ v320) >> 16) | ((v317 ^ v320) << 48);
  v635 = v309 + v317 + v610;
  v623 = (2 * (v319 ^ (v318 + v610))) | ((v319 ^ (v318 + v610)) >> 63);
  v321 = v302 + v549 + v6.m128i_i64[0];
  v322 = ((v321 ^ v308) << 32) | ((v321 ^ v308) >> 32);
  v323 = (((v314 + v322) ^ v549) >> 24) | (((v314 + v322) ^ v549) << 40);
  v324 = v323 + v321 + v676;
  v550 = ((v322 ^ v324) >> 16) | ((v322 ^ v324) << 48);
  v690 = v314 + v322 + v550;
  v325 = (2 * (v323 ^ v690)) | ((v323 ^ v690) >> 63);
  v326 = v581 + v565 + v684;
  v327 = ((v313 ^ (v307 + v595 + v681)) << 32) | ((v313 ^ (v307 + v595 + v681)) >> 32);
  v328 = (((v327 + v646) ^ v595) >> 24) | (((v327 + v646) ^ v595) << 40);
  v329 = v328 + v307 + v595 + v681 + v680;
  v330 = ((v327 ^ v329) >> 16) | ((v327 ^ v329) << 48);
  v331 = v327 + v646 + v330;
  v332 = (2 * (v328 ^ v331)) | ((v328 ^ v331) >> 63);
  v333 = ((v326 ^ v658) << 32) | ((v326 ^ v658) >> 32);
  v334 = v333 + v669;
  v335 = (((v333 + v669) ^ v565) >> 24) | (((v333 + v669) ^ v565) << 40);
  v336 = v335 + v326 + v7.m128i_i64[0];
  v337 = v325 + v320 + v683;
  v338 = v337 + v686;
  v339 = ((v333 ^ v336) >> 16) | ((v333 ^ v336) << 48);
  v340 = v334 + v339;
  v341 = (2 * (v335 ^ (v334 + v339))) | ((v335 ^ (v334 + v339)) >> 63);
  v342 = v339 ^ v337;
  v343 = v332 + v324 + v11.m128i_i64[0];
  v344 = (v342 << 32) | HIDWORD(v342);
  v345 = ((v325 ^ (v331 + v344)) >> 24) | ((v325 ^ (v331 + v344)) << 40);
  v346 = v345 + v338;
  v647 = ((v344 ^ v346) >> 16) | ((v344 ^ v346) << 48);
  v582 = v331 + v344 + v647;
  v596 = (2 * (v345 ^ v582)) | ((v345 ^ v582) >> 63);
  v347 = ((v610 ^ v343) << 32) | ((v610 ^ v343) >> 32);
  v348 = ((v332 ^ (v340 + v347)) >> 24) | ((v332 ^ (v340 + v347)) << 40);
  v349 = v348 + v343 + v677;
  v350 = ((v347 ^ v349) >> 16) | ((v347 ^ v349) << 48);
  v611 = v340 + v347 + v350;
  v566 = (2 * (v348 ^ v611)) | ((v348 ^ v611) >> 63);
  v351 = v341 + v329 + v678;
  v352 = v351 + v679;
  v353 = v550 ^ v351;
  v354 = v623 + v336 + v682;
  v355 = (v353 << 32) | HIDWORD(v353);
  v356 = ((v341 ^ (v355 + v635)) >> 24) | ((v341 ^ (v355 + v635)) << 40);
  v357 = v356 + v352;
  v358 = ((v355 ^ v357) >> 16) | ((v355 ^ v357) << 48);
  v359 = v355 + v635 + v358;
  v551 = (2 * (v356 ^ v359)) | ((v356 ^ v359) >> 63);
  v360 = ((v330 ^ v354) << 32) | ((v330 ^ v354) >> 32);
  v361 = ((v623 ^ (v360 + v690)) >> 24) | ((v623 ^ (v360 + v690)) << 40);
  v362 = v361 + v354 + v685;
  v363 = ((v360 ^ v362) >> 16) | ((v360 ^ v362) << 48);
  v364 = v360 + v690 + v363;
  v365 = (2 * (v361 ^ v364)) | ((v361 ^ v364) >> 63);
  v366 = ((v350 ^ (v365 + v346 + v679)) << 32) | ((v350 ^ (v365 + v346 + v679)) >> 32);
  v367 = v365 + v346 + v679 + v11.m128i_i64[0];
  v368 = ((v365 ^ (v359 + v366)) >> 24) | ((v365 ^ (v359 + v366)) << 40);
  v369 = v368 + v367;
  v370 = v596 + v349 + v676;
  v371 = v370 + v7.m128i_i64[0];
  v372 = ((v366 ^ v369) >> 16) | ((v366 ^ v369) << 48);
  v636 = v359 + v366 + v372;
  v373 = v370;
  v659 = (2 * (v368 ^ v636)) | ((v368 ^ v636) >> 63);
  v374 = v566 + v357 + v8.m128i_i64[0];
  v375 = ((v358 ^ v373) << 32) | ((v358 ^ v373) >> 32);
  v376 = ((v596 ^ (v364 + v375)) >> 24) | ((v596 ^ (v364 + v375)) << 40);
  v377 = v376 + v371;
  v597 = ((v375 ^ v377) >> 16) | ((v375 ^ v377) << 48);
  v624 = v364 + v375 + v597;
  v378 = (2 * (v376 ^ v624)) | ((v376 ^ v624) >> 63);
  v379 = ((v363 ^ v374) << 32) | ((v363 ^ v374) >> 32);
  v380 = ((v566 ^ (v379 + v582)) >> 24) | ((v566 ^ (v379 + v582)) << 40);
  v381 = v380 + v374 + v684;
  v567 = ((v379 ^ v381) >> 16) | ((v379 ^ v381) << 48);
  v382 = v379 + v582 + v567;
  v383 = (2 * (v380 ^ v382)) | ((v380 ^ v382) >> 63);
  v384 = ((v647 ^ (v551 + v362 + v686)) << 32) | ((v647 ^ (v551 + v362 + v686)) >> 32);
  v385 = v384 + v611;
  v386 = ((v551 ^ (v384 + v611)) >> 24) | ((v551 ^ (v384 + v611)) << 40);
  v387 = v678 + v551 + v362 + v686 + v386;
  v388 = ((v384 ^ v387) >> 16) | ((v384 ^ v387) << 48);
  v389 = v385 + v388;
  v390 = (2 * (v386 ^ (v385 + v388))) | ((v386 ^ (v385 + v388)) >> 63);
  v391 = ((v388 ^ (v378 + v369 + v681)) << 32) | ((v388 ^ (v378 + v369 + v681)) >> 32);
  v392 = ((v378 ^ (v382 + v391)) >> 24) | ((v378 ^ (v382 + v391)) << 40);
  v393 = v682 + v378 + v369 + v681 + v392;
  v648 = ((v391 ^ v393) >> 16) | ((v391 ^ v393) << 48);
  v612 = v382 + v391 + v648;
  v583 = (2 * (v392 ^ v612)) | ((v392 ^ v612) >> 63);
  v394 = ((v372 ^ (v383 + v377 + v9.m128i_i64[0])) << 32) | ((v372 ^ (v383 + v377 + v9.m128i_i64[0])) >> 32);
  v395 = ((v383 ^ (v389 + v394)) >> 24) | ((v383 ^ (v389 + v394)) << 40);
  v396 = v6.m128i_i64[0] + v383 + v377 + v9.m128i_i64[0] + v395;
  v397 = ((v394 ^ v396) >> 16) | ((v394 ^ v396) << 48);
  v670 = v389 + v394 + v397;
  v552 = (2 * (v395 ^ v670)) | ((v395 ^ v670) >> 63);
  v398 = ((v597 ^ (v680 + v381 + v390)) << 32) | ((v597 ^ (v680 + v381 + v390)) >> 32);
  v399 = ((v390 ^ (v398 + v636)) >> 24) | ((v390 ^ (v398 + v636)) << 40);
  v400 = v677 + v680 + v381 + v390 + v399;
  v401 = ((v398 ^ v400) >> 16) | ((v398 ^ v400) << 48);
  v402 = v398 + v636 + v401;
  v598 = (2 * (v399 ^ v402)) | ((v399 ^ v402) >> 63);
  v403 = ((v567 ^ (v659 + v387 + v685)) << 32) | ((v567 ^ (v659 + v387 + v685)) >> 32);
  v404 = ((v659 ^ (v403 + v624)) >> 24) | ((v659 ^ (v403 + v624)) << 40);
  v405 = v683 + v659 + v387 + v685 + v404;
  v406 = ((v403 ^ v405) >> 16) | ((v403 ^ v405) << 48);
  v407 = v403 + v624 + v406;
  v408 = (2 * (v404 ^ v407)) | ((v404 ^ v407) >> 63);
  v409 = v685 + v408 + v393;
  v410 = ((v397 ^ v409) << 32) | ((v397 ^ v409) >> 32);
  v411 = ((v408 ^ (v402 + v410)) >> 24) | ((v408 ^ (v402 + v410)) << 40);
  v412 = v682 + v409 + v411;
  v568 = ((v410 ^ v412) >> 16) | ((v410 ^ v412) << 48);
  v637 = v402 + v410 + v568;
  v660 = (2 * (v411 ^ v637)) | ((v411 ^ v637) >> 63);
  v413 = ((v401 ^ (v678 + v396 + v583)) << 32) | ((v401 ^ (v678 + v396 + v583)) >> 32);
  v414 = ((v583 ^ (v407 + v413)) >> 24) | ((v583 ^ (v407 + v413)) << 40);
  v415 = v677 + v678 + v396 + v583 + v414;
  v584 = ((v413 ^ v415) >> 16) | ((v413 ^ v415) << 48);
  v625 = v407 + v413 + v584;
  v416 = (2 * (v414 ^ v625)) | ((v414 ^ v625) >> 63);
  v417 = ((v406 ^ (v400 + v552 + v6.m128i_i64[0])) << 32) | ((v406 ^ (v400 + v552 + v6.m128i_i64[0])) >> 32);
  v418 = ((v552 ^ (v417 + v612)) >> 24) | ((v552 ^ (v417 + v612)) << 40);
  v419 = v679 + v400 + v552 + v6.m128i_i64[0] + v418;
  v553 = ((v419 ^ v417) >> 16) | ((v419 ^ v417) << 48);
  v420 = v417 + v612 + v553;
  v421 = (2 * (v418 ^ v420)) | ((v418 ^ v420) >> 63);
  v422 = (((v405 + v598 + v680) ^ v648) << 32) | (((v405 + v598 + v680) ^ v648) >> 32);
  v423 = ((v598 ^ (v422 + v670)) >> 24) | ((v598 ^ (v422 + v670)) << 40);
  v424 = v405 + v598 + v680 + v423 + v683;
  v425 = v11.m128i_i64[0] + v416 + v412;
  v426 = ((v424 ^ v422) >> 16) | ((v424 ^ v422) << 48);
  v427 = v422 + v670 + v426;
  v428 = (2 * (v423 ^ v427)) | ((v423 ^ v427) >> 63);
  v429 = ((v425 ^ v426) << 32) | ((v425 ^ v426) >> 32);
  v430 = ((v416 ^ (v420 + v429)) >> 24) | ((v416 ^ (v420 + v429)) << 40);
  v431 = v425 + v430 + v8.m128i_i64[0];
  v649 = ((v431 ^ v429) >> 16) | ((v431 ^ v429) << 48);
  v613 = v420 + v429 + v649;
  v599 = (2 * (v430 ^ v613)) | ((v430 ^ v613) >> 63);
  v432 = (((v421 + v415 + v7.m128i_i64[0]) ^ v568) << 32) | (((v421 + v415 + v7.m128i_i64[0]) ^ v568) >> 32);
  v433 = ((v421 ^ (v427 + v432)) >> 24) | ((v421 ^ (v427 + v432)) << 40);
  v434 = v421 + v415 + v7.m128i_i64[0] + v433 + v676;
  v435 = ((v434 ^ v432) >> 16) | ((v434 ^ v432) << 48);
  v671 = v427 + v432 + v435;
  v569 = (2 * (v671 ^ v433)) | ((v671 ^ v433) >> 63);
  v436 = v419 + v428 + v684;
  v437 = ((v436 ^ v584) << 32) | ((v436 ^ v584) >> 32);
  v438 = (((v437 + v637) ^ v428) >> 24) | (((v437 + v637) ^ v428) << 40);
  v439 = v436 + v438 + v681;
  v440 = ((v439 ^ v437) >> 16) | ((v439 ^ v437) << 48);
  v441 = v440 + v437 + v637;
  v585 = (2 * (v441 ^ v438)) | ((v441 ^ v438) >> 63);
  v442 = v424 + v660 + v9.m128i_i64[0];
  v443 = ((v442 ^ v553) << 32) | ((v442 ^ v553) >> 32);
  v444 = (((v443 + v625) ^ v660) >> 24) | (((v443 + v625) ^ v660) << 40);
  v445 = v442 + v444 + v686;
  v446 = ((v445 ^ v443) >> 16) | ((v445 ^ v443) << 48);
  v447 = v446 + v443 + v625;
  v448 = (2 * (v447 ^ v444)) | ((v447 ^ v444) >> 63);
  v449 = v431 + v448 + v686;
  v450 = ((v449 ^ v435) << 32) | ((v449 ^ v435) >> 32);
  v451 = (((v450 + v441) ^ v448) >> 24) | (((v450 + v441) ^ v448) << 40);
  v554 = v449 + v451 + v680;
  v638 = ((v554 ^ v450) >> 16) | ((v554 ^ v450) << 48);
  v661 = v450 + v441 + v638;
  v626 = (2 * (v661 ^ v451)) | ((v661 ^ v451) >> 63);
  v452 = v434 + v599 + v682;
  v453 = ((v452 ^ v440) << 32) | ((v452 ^ v440) >> 32);
  v454 = (((v453 + v447) ^ v599) >> 24) | (((v453 + v447) ^ v599) << 40);
  v455 = v452 + v454 + v684;
  v600 = ((v455 ^ v453) >> 16) | ((v455 ^ v453) << 48);
  v691 = v453 + v447 + v600;
  v456 = (2 * (v691 ^ v454)) | ((v691 ^ v454) >> 63);
  v457 = v439 + v569 + v677;
  v458 = ((v457 ^ v446) << 32) | ((v457 ^ v446) >> 32);
  v459 = (((v458 + v613) ^ v569) >> 24) | (((v458 + v613) ^ v569) << 40);
  v460 = v457 + v459 + v683;
  v570 = ((v460 ^ v458) >> 16) | ((v460 ^ v458) << 48);
  v461 = v445 + v585 + v679;
  v462 = v570 + v458 + v613;
  v463 = (2 * (v462 ^ v459)) | ((v462 ^ v459) >> 63);
  v464 = ((v461 ^ v649) << 32) | ((v461 ^ v649) >> 32);
  v465 = (((v464 + v671) ^ v585) >> 24) | (((v464 + v671) ^ v585) << 40);
  v466 = v6.m128i_i64[0] + v465 + v461;
  v467 = ((v466 ^ v464) >> 16) | ((v466 ^ v464) << 48);
  v468 = v467 + v464 + v671;
  v469 = (2 * (v468 ^ v465)) | ((v468 ^ v465) >> 63);
  v470 = v456 + v678 + v554;
  v471 = ((v470 ^ v467) << 32) | ((v470 ^ v467) >> 32);
  v472 = v471 + v462;
  v473 = ((v472 ^ v456) >> 24) | ((v472 ^ v456) << 40);
  v474 = v7.m128i_i64[0] + v473 + v470;
  v650 = ((v474 ^ v471) >> 16) | ((v474 ^ v471) << 48);
  v614 = v471 + v462 + v650;
  v586 = (2 * ((v472 + v650) ^ v473)) | (((v472 + v650) ^ v473) >> 63);
  v475 = v455 + v463 + v685;
  v476 = ((v475 ^ v638) << 32) | ((v475 ^ v638) >> 32);
  v477 = (((v476 + v468) ^ v463) >> 24) | (((v476 + v468) ^ v463) << 40);
  v478 = v8.m128i_i64[0] + v477 + v475;
  v479 = ((v478 ^ v476) >> 16) | ((v478 ^ v476) << 48);
  v639 = v479 + v476 + v468;
  v555 = (2 * (v639 ^ v477)) | ((v639 ^ v477) >> 63);
  v480 = v469 + v460 + v681;
  v481 = ((v480 ^ v600) << 32) | ((v480 ^ v600) >> 32);
  v482 = (((v481 + v661) ^ v469) >> 24) | (((v481 + v661) ^ v469) << 40);
  v483 = v9.m128i_i64[0] + v482 + v480;
  v484 = ((v483 ^ v481) >> 16) | ((v483 ^ v481) << 48);
  v485 = v484 + v481 + v661;
  v486 = v676 + v626 + v466;
  v601 = (2 * (v485 ^ v482)) | ((v485 ^ v482) >> 63);
  v487 = ((v486 ^ v570) << 32) | ((v486 ^ v570) >> 32);
  v488 = (((v487 + v691) ^ v626) >> 24) | (((v487 + v691) ^ v626) << 40);
  v489 = v488 + v486 + v11.m128i_i64[0];
  v490 = ((v489 ^ v487) >> 16) | ((v489 ^ v487) << 48);
  v491 = v487 + v691 + v490;
  v492 = (2 * (v488 ^ v491)) | ((v488 ^ v491) >> 63);
  v493 = v492 + v474 + v676;
  v494 = v493 + v685;
  v495 = ((v493 ^ v479) << 32) | ((v493 ^ v479) >> 32);
  v496 = v485 + v495;
  v497 = v677 + v586 + v478;
  v498 = ((v492 ^ v496) >> 24) | ((v492 ^ v496) << 40);
  v499 = v498 + v494;
  v571 = ((v495 ^ v499) >> 16) | ((v495 ^ v499) << 48);
  v662 = v485 + v495 + v571;
  v627 = (2 * (v498 ^ (v496 + v571))) | ((v498 ^ (v496 + v571)) >> 63);
  v500 = ((v497 ^ v484) << 32) | ((v497 ^ v484) >> 32);
  v501 = (((v491 + v500) ^ v586) >> 24) | (((v491 + v500) ^ v586) << 40);
  v502 = v501 + v497 + v678;
  v587 = ((v500 ^ v502) >> 16) | ((v500 ^ v502) << 48);
  v672 = v491 + v500 + v587;
  v503 = (2 * (v501 ^ v672)) | ((v501 ^ v672) >> 63);
  v504 = v7.m128i_i64[0] + v555 + v483;
  v505 = ((v490 ^ v504) << 32) | ((v490 ^ v504) >> 32);
  v506 = (((v505 + v614) ^ v555) >> 24) | (((v505 + v614) ^ v555) << 40);
  v507 = v506 + v504 + v11.m128i_i64[0];
  v508 = v9.m128i_i64[0] + v601 + v489;
  v556 = ((v505 ^ v507) >> 16) | ((v505 ^ v507) << 48);
  v509 = v505 + v614 + v556;
  v510 = (2 * (v506 ^ v509)) | ((v506 ^ v509) >> 63);
  v511 = ((v508 ^ v650) << 32) | ((v508 ^ v650) >> 32);
  v512 = v511 + v639;
  v513 = (((v511 + v639) ^ v601) >> 24) | (((v511 + v639) ^ v601) << 40);
  v514 = v513 + v508 + v679;
  v515 = ((v511 ^ v514) >> 16) | ((v511 ^ v514) << 48);
  v516 = v512 + v515;
  v517 = (2 * (v513 ^ (v512 + v515))) | ((v513 ^ (v512 + v515)) >> 63);
  v518 = ((v515 ^ (v503 + v499 + v680)) << 32) | ((v515 ^ (v503 + v499 + v680)) >> 32);
  v615 = ((v503 ^ (v518 + v509)) >> 24) | ((v503 ^ (v518 + v509)) << 40);
  v519 = v615 + v503 + v499 + v680 + v681;
  v520 = v510 + v502 + v686;
  v651 = ((v518 ^ v519) >> 16) | ((v518 ^ v519) << 48);
  v602 = v651 + v518 + v509;
  v521 = ((v520 ^ v571) << 32) | ((v520 ^ v571) >> 32);
  v522 = v521 + v516;
  v572 = ((v510 ^ (v521 + v516)) >> 24) | ((v510 ^ (v521 + v516)) << 40);
  v523 = v520 + v572 + v682;
  v524 = v517 + v507 + v8.m128i_i64[0];
  v525 = ((v521 ^ v523) >> 16) | ((v521 ^ v523) << 48);
  v526 = ((v524 ^ v587) << 32) | ((v524 ^ v587) >> 32);
  v527 = v525 + v522;
  v528 = v526 + v662;
  v529 = ((v517 ^ (v526 + v662)) >> 24) | ((v517 ^ (v526 + v662)) << 40);
  v530 = v524 + v529 + v6.m128i_i64[0];
  v531 = v627 + v514 + v683;
  v532 = ((v526 ^ v530) >> 16) | ((v526 ^ v530) << 48);
  v533 = ((v531 ^ v556) << 32) | ((v531 ^ v556) >> 32);
  v534 = v532 + v528;
  v535 = v533 + v672;
  v536 = ((v627 ^ (v533 + v672)) >> 24) | ((v627 ^ (v533 + v672)) << 40);
  v537 = v531 + v536 + v684;
  v538 = v696 ^ v527 ^ v537;
  v539 = ((v533 ^ v537) >> 16) | ((v533 ^ v537) << 48);
  *a1 ^= v534 ^ v519;
  a1[5] = v698 ^ v532 ^ __ROR8__(v602 ^ v615, 63);
  a1[2] = v695 ^ v602 ^ v530;
  a1[6] = v699 ^ v539 ^ __ROR8__(v527 ^ v572, 63);
  a1[1] = v694 ^ (v539 + v535) ^ v523;
  a1[7] = v692 ^ v651 ^ __ROR8__(v534 ^ v529, 63);
  a1[3] = v538;
  a1[4] = v697 ^ v525 ^ __ROR8__((v539 + v535) ^ v536, 63);
  return 0;
}

