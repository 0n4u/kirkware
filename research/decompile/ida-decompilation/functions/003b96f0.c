// RVA 0x3B96F0  EA 0x1E5DCFB96F0  size 19668
// name sub_1E5DCFB96F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB96F0(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 *a4,
        char a5,
        int a6,
        int a7,
        unsigned int *a8)
{
  int v10; // r12d
  __int64 v11; // rbx
  int *v12; // r14
  __int64 v13; // r15
  __int64 v14; // r13
  __int64 v15; // rax
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  bool v19; // sf
  int v20; // esi
  __int64 v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // rax
  _OWORD *v25; // rax
  _OWORD *v26; // rbx
  int v27; // r10d
  __int128 v28; // xmm1
  int v29; // edi
  int v30; // r13d
  __int64 v31; // r11
  int v32; // r9d
  unsigned __int8 *v33; // rax
  unsigned int v34; // r12d
  unsigned __int8 v35; // cl
  __int64 v36; // r8
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // r12
  __int64 v41; // rax
  _DWORD *v42; // rax
  _DWORD *v43; // rax
  int *v44; // rax
  int v45; // eax
  __int64 v46; // r12
  __int64 v47; // rbx
  __int64 v48; // rax
  _DWORD *v49; // rcx
  unsigned int v50; // r8d
  _DWORD *v51; // rax
  unsigned int *v52; // rax
  int v53; // eax
  __int64 *v54; // r8
  __int64 v55; // rcx
  unsigned int *v56; // rcx
  unsigned int v57; // edx
  unsigned int v58; // ecx
  unsigned int v59; // edx
  __int64 v60; // rcx
  _DWORD *v61; // rax
  int v62; // ecx
  int *v63; // rdx
  int v64; // ecx
  unsigned int v65; // ebx
  __int64 v66; // rdi
  __int64 v67; // rcx
  __int64 v68; // rdx
  _DWORD *v69; // rax
  int v70; // r8d
  int *v71; // r9
  __int64 v72; // rax
  _DWORD *v73; // rax
  int v74; // ecx
  int *v75; // r8
  __int64 v76; // r15
  char v77; // di
  unsigned int v78; // ebx
  __int64 v79; // r14
  __int64 v80; // rdx
  _DWORD *v81; // rax
  int v82; // ecx
  __int64 v83; // rcx
  unsigned int v84; // r15d
  __int64 v85; // r13
  unsigned int v86; // ebx
  __int64 v87; // rdx
  __int64 v88; // rcx
  _DWORD *v89; // rax
  int v90; // r8d
  int *v91; // r9
  int v92; // r14d
  __int64 v93; // r8
  _DWORD *v94; // rax
  int v95; // r8d
  int *v96; // r9
  int v97; // edi
  _DWORD *v98; // rax
  int v99; // r8d
  int *v100; // r9
  int v101; // r11d
  __int64 v102; // r8
  _DWORD *v103; // rax
  int v104; // r8d
  int *v105; // r9
  int v106; // r10d
  __int64 v107; // r8
  _DWORD *v108; // rax
  int v109; // r8d
  int *v110; // r9
  __int64 v111; // rax
  _DWORD *v112; // rax
  int v113; // ecx
  int *v114; // rdx
  __int64 v115; // rdx
  _DWORD *v116; // rax
  unsigned int v117; // r8d
  __int64 v118; // rax
  _DWORD *v119; // rax
  int v120; // ecx
  int *v121; // rdx
  unsigned __int64 v122; // rax
  __int64 v123; // rax
  _DWORD *v124; // rax
  int v125; // ecx
  _DWORD *v126; // rax
  int *v127; // rax
  int *v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rax
  int v133; // eax
  __int64 v134; // rax
  __int64 v135; // r8
  __int64 v136; // rax
  __int64 v137; // rdx
  unsigned __int8 *v138; // rax
  unsigned __int8 v139; // r11
  _DWORD *v140; // rax
  __int64 v141; // r12
  __int64 v142; // rdx
  unsigned int *v143; // r9
  _DWORD *v144; // rax
  int v145; // ecx
  unsigned int v146; // r9d
  unsigned int v147; // ecx
  unsigned int v148; // ecx
  __int64 v149; // r8
  _DWORD *v150; // rax
  unsigned int v151; // r8d
  int v152; // ecx
  int v153; // ecx
  __int64 v154; // rdx
  _DWORD *v155; // rax
  unsigned int v156; // edx
  int v157; // ecx
  int v158; // ecx
  __int64 v159; // r10
  _DWORD *v160; // rax
  __int64 v161; // r10
  _DWORD *v162; // rax
  __int64 v163; // r9
  _DWORD *v164; // rax
  int v165; // ecx
  __int64 v166; // r9
  _DWORD *v167; // rax
  int *v168; // rcx
  __int64 v169; // rcx
  _DWORD *v170; // rax
  unsigned int v171; // edx
  int v172; // ecx
  __int64 v173; // rcx
  _DWORD *v174; // rax
  int *v175; // r8
  int v176; // ecx
  int v177; // ecx
  int v178; // edx
  int *v179; // r8
  _DWORD *v180; // rax
  __int64 v181; // rcx
  _DWORD *v182; // rax
  unsigned int v183; // edx
  int v184; // ecx
  __int64 v185; // rcx
  _DWORD *v186; // rax
  int *v187; // r8
  int v188; // ecx
  int v189; // ecx
  __int64 v190; // rcx
  _DWORD *v191; // rax
  unsigned int v192; // edx
  int v193; // ecx
  _DWORD *v194; // r8
  int v195; // eax
  int v196; // r8d
  _DWORD *v197; // rcx
  int v198; // eax
  __int64 v199; // rcx
  _DWORD *v200; // rdx
  _DWORD *v201; // rax
  int *v202; // r8
  int v203; // edx
  __int64 v204; // rcx
  _DWORD *v205; // rax
  unsigned int v206; // r8d
  int v207; // ecx
  __int64 v208; // rcx
  _DWORD *v209; // rax
  unsigned int v210; // edx
  int v211; // ecx
  _DWORD *v212; // r9
  int v213; // eax
  int v214; // r9d
  _DWORD *v215; // r8
  unsigned int v216; // eax
  __int64 v217; // rdx
  __int64 v218; // rcx
  __int64 v219; // r9
  int v220; // eax
  int v221; // r8d
  int v222; // eax
  _DWORD *v223; // r8
  int v224; // r8d
  __int64 v225; // rcx
  int v226; // r9d
  int v227; // r10d
  _DWORD *v228; // r8
  int v229; // eax
  __int64 v230; // rcx
  __int64 v231; // r8
  __int64 v232; // r9
  int v233; // eax
  __int64 v234; // rdx
  __int64 v235; // rcx
  int *v236; // r9
  unsigned int v237; // r10d
  __int64 v238; // r8
  __int64 v239; // r12
  int v240; // r11d
  unsigned int v241; // r12d
  _DWORD *v242; // rax
  int *v243; // rdx
  _DWORD *v244; // rax
  int v245; // ebx
  int v246; // eax
  __int64 v247; // rcx
  __int64 v248; // r15
  unsigned int v249; // edx
  unsigned int v250; // edi
  __int64 v251; // r13
  unsigned int v252; // ebx
  __int64 v253; // r8
  __int64 v254; // r9
  unsigned int i; // r14d
  int v256; // eax
  unsigned int v257; // r10d
  _DWORD *v258; // rax
  __int64 v259; // r8
  unsigned int v260; // eax
  unsigned int v261; // edx
  unsigned int *v262; // r8
  unsigned int v263; // ecx
  __int64 v264; // r9
  __int64 v265; // rdx
  int v266; // eax
  int v267; // r9d
  _DWORD *v268; // r8
  _DWORD *v269; // rax
  bool v270; // zf
  int v271; // eax
  __int64 v272; // rax
  int v273; // eax
  int v274; // r9d
  int v275; // eax
  int v276; // r8d
  int v277; // eax
  int v278; // r8d
  __int64 v279; // rcx
  int v280; // eax
  __int64 v281; // r8
  unsigned int v282; // eax
  __int64 v283; // rcx
  int v284; // r10d
  int v285; // eax
  int v286; // r8d
  int v287; // r10d
  int v288; // r11d
  _DWORD *v289; // r9
  __int64 v290; // r8
  int v291; // eax
  _DWORD *v292; // rdx
  int v293; // r12d
  int v294; // eax
  _DWORD *v295; // r8
  __int64 v296; // r9
  __int64 v297; // rcx
  __int64 v298; // rax
  _DWORD *v299; // rdx
  int v300; // r8d
  __int64 v301; // rcx
  int v302; // eax
  __int64 v303; // r8
  unsigned int v304; // eax
  _DWORD *v305; // rdx
  int v306; // eax
  int v307; // r8d
  int v308; // r10d
  int v309; // r11d
  _DWORD *v310; // r9
  __int64 v311; // r8
  int v312; // eax
  _DWORD *v313; // rdx
  int v314; // eax
  int v315; // r8d
  signed int v316; // eax
  int v317; // edx
  _DWORD *v318; // r8
  _DWORD *v319; // rax
  int v320; // r9d
  _DWORD *v321; // r8
  _DWORD *v322; // rax
  _DWORD *v323; // rdx
  int v324; // r9d
  int v325; // r10d
  _DWORD *v326; // r8
  _DWORD *v327; // rax
  _DWORD *v328; // rdx
  int v329; // eax
  __int64 v330; // rcx
  __int64 v331; // r8
  __int64 v332; // r9
  __int64 v333; // rdx
  __int64 v334; // rdx
  int v335; // eax
  _DWORD *v336; // r8
  int v337; // ecx
  __int64 v338; // rax
  _DWORD *v339; // rax
  _DWORD *v340; // rax
  unsigned int *v341; // rax
  __int64 v342; // r11
  _DWORD *v343; // rax
  int v344; // r14d
  __int64 v345; // rax
  int v346; // r10d
  int v347; // r9d
  __int64 v348; // rbx
  __int64 v349; // rdi
  __int64 v350; // rcx
  __int64 v351; // r8
  int v352; // eax
  __int64 v353; // rcx
  _DWORD *v354; // rax
  int v355; // ecx
  int *v356; // rdx
  int v357; // ecx
  __int64 v358; // rcx
  _DWORD *v359; // rax
  int v360; // ecx
  int *v361; // rdx
  int v362; // ecx
  _DWORD *v363; // rax
  __int64 v364; // r12
  _OWORD *v365; // rax
  unsigned __int64 v366; // rcx
  __int64 v367; // r13
  __int64 v368; // rdx
  unsigned __int64 v369; // rax
  unsigned __int64 v370; // rdx
  char *v371; // rax
  char v372; // cl
  _DWORD *v373; // rax
  __int64 v374; // rdx
  unsigned __int64 v375; // rax
  unsigned __int64 v376; // rdx
  char *v377; // rax
  char v378; // cl
  _DWORD *v379; // rax
  unsigned int *v380; // rcx
  unsigned int v381; // edx
  unsigned int v382; // ecx
  unsigned int v383; // edx
  __int64 v384; // rcx
  _DWORD *v385; // rax
  int v386; // ecx
  int *v387; // rdx
  int v388; // ecx
  __int64 v389; // rcx
  _DWORD *v390; // rax
  int *v391; // rdx
  int v392; // ecx
  int v393; // ecx
  unsigned int *v394; // rcx
  unsigned int v395; // edx
  unsigned int v396; // ecx
  unsigned int v397; // edx
  __int64 v398; // rcx
  _DWORD *v399; // rax
  int v400; // ecx
  int *v401; // rdx
  int v402; // ecx
  unsigned int v403; // edi
  __int64 v404; // r14
  unsigned int v405; // ebx
  __int64 v406; // rcx
  _DWORD *v407; // rax
  int v408; // ecx
  int *v409; // rdx
  __int64 v410; // rcx
  __int64 v411; // rax
  _DWORD *v412; // rax
  int v413; // ecx
  int *v414; // rdx
  __int64 v415; // rdi
  __int64 v416; // rcx
  __int64 v417; // rdx
  _DWORD *v418; // rax
  int v419; // ecx
  int *v420; // rdx
  int v421; // r11d
  __int64 v422; // rcx
  __int64 v423; // rdx
  _DWORD *v424; // rax
  int v425; // ecx
  int *v426; // rdx
  int v427; // r10d
  __int64 v428; // rcx
  _DWORD *v429; // rax
  int v430; // ecx
  int *v431; // rdx
  int v432; // r9d
  __int64 v433; // rcx
  __int64 v434; // rdx
  _DWORD *v435; // rax
  int v436; // ecx
  int *v437; // rdx
  int v438; // r8d
  __int64 v439; // rcx
  __int64 v440; // rdx
  _DWORD *v441; // rax
  int v442; // ecx
  int *v443; // rdx
  __int64 v444; // rcx
  __int64 v445; // rdx
  _DWORD *v446; // rax
  int v447; // ecx
  int *v448; // rdx
  __int64 v449; // r12
  __int64 v450; // rbx
  __int64 v451; // r15
  __int64 v452; // r14
  __int64 v453; // rdi
  __int64 v454; // rcx
  _DWORD *v455; // rax
  int v456; // r11d
  int *v457; // rdx
  int v458; // ecx
  __int64 v459; // rcx
  _DWORD *v460; // rax
  int v461; // ecx
  int *v462; // rdx
  int v463; // r10d
  __int64 v464; // rcx
  _DWORD *v465; // rax
  int v466; // ecx
  int *v467; // rdx
  __int64 v468; // rcx
  _DWORD *v469; // rax
  int v470; // ecx
  int *v471; // rdx
  int v472; // r8d
  __int64 v473; // rcx
  _DWORD *v474; // rax
  int v475; // ecx
  int *v476; // rdx
  __int64 v477; // r12
  __int64 v478; // rbx
  __int64 v479; // r15
  __int64 v480; // r14
  __int64 v481; // rdi
  __int64 v482; // rcx
  _DWORD *v483; // rax
  int v484; // r8d
  int *v485; // rdx
  int v486; // ecx
  __int64 v487; // rcx
  _DWORD *v488; // rax
  int v489; // ecx
  int *v490; // rdx
  int v491; // r10d
  __int64 v492; // rcx
  _DWORD *v493; // rax
  int v494; // ecx
  int *v495; // rdx
  int v496; // r9d
  __int64 v497; // rcx
  _DWORD *v498; // rax
  int v499; // ecx
  int *v500; // rdx
  int v501; // r11d
  __int64 v502; // rcx
  _DWORD *v503; // rax
  int v504; // ecx
  int *v505; // rdx
  bool v506; // bl
  __int64 v507; // rax
  __int64 v508; // rdi
  int v509; // r8d
  __int64 v510; // r13
  __int64 v511; // r12
  __int64 v512; // r15
  __int64 v513; // r14
  __int64 v514; // rcx
  __int64 v515; // rax
  _DWORD *v516; // rax
  int v517; // ecx
  int *v518; // rdx
  int v519; // r11d
  __int64 v520; // rcx
  _DWORD *v521; // rax
  int v522; // ecx
  int *v523; // rdx
  int v524; // r9d
  __int64 v525; // rcx
  _DWORD *v526; // rax
  int v527; // ecx
  int *v528; // rdx
  int v529; // r8d
  __int64 v530; // rcx
  _DWORD *v531; // rax
  int v532; // ecx
  int *v533; // rdx
  __int64 v534; // rcx
  _DWORD *v535; // rax
  int v536; // ecx
  int *v537; // rdx
  _DWORD *v538; // rax
  int v539; // ecx
  int *v540; // rdx
  __int64 v541; // rcx
  _DWORD *v542; // rax
  int v543; // ecx
  int *v544; // rdx
  __int64 v545; // rcx
  _DWORD *v546; // rax
  int v547; // ecx
  int *v548; // rdx
  __int64 v549; // rcx
  _DWORD *v550; // rax
  int v551; // ecx
  int *v552; // rdx
  __int64 v553; // rcx
  _DWORD *v554; // rax
  int v555; // ecx
  int *v556; // rdx
  unsigned __int8 *v557; // rax
  __int16 v558; // dx
  _DWORD *v559; // rax
  unsigned __int8 *v560; // rax
  int v561; // ecx
  int v562; // eax
  _DWORD *v563; // rax
  _DWORD *v564; // r8
  int v565; // r8d
  unsigned __int8 *v566; // rax
  unsigned __int64 v567; // rcx
  int v568; // edx
  int v569; // ecx
  _DWORD *v570; // rax
  int v571; // ecx
  int v572; // eax
  _DWORD *v573; // rax
  int *v574; // rdx
  int v575; // edx
  _DWORD *v576; // rax
  unsigned __int8 *v577; // rax
  int v578; // r9d
  _DWORD *v579; // rax
  unsigned __int8 *v580; // rax
  int v581; // r8d
  _DWORD *v582; // rax
  unsigned __int8 *v583; // rax
  int v584; // ecx
  int v585; // eax
  _DWORD *v586; // rax
  char v587; // al
  int v588; // r15d
  __int64 v589; // rdx
  __int64 v590; // rcx
  __int64 v591; // r8
  __int64 v592; // r9
  int v593; // edi
  __int64 v594; // rcx
  int v595; // r12d
  int v596; // r14d
  __int64 v597; // r8
  unsigned int v598; // r13d
  __int64 v599; // rbx
  int v600; // r14d
  __int64 v601; // r13
  __int64 v602; // r12
  int v603; // eax
  __int64 v604; // rbx
  unsigned int v605; // ecx
  int v606; // eax
  unsigned int v607; // ecx
  int v608; // eax
  int v609; // eax
  __int64 v610; // rbx
  __int64 v611; // rdi
  __int64 v612; // r9
  _QWORD *v613; // rcx
  int v614; // eax
  __int64 v615; // r14
  _QWORD *v616; // rcx
  _QWORD *v617; // rax
  __int64 v618; // rax
  int v619; // eax
  unsigned int v620; // eax
  __int64 v621; // rdx
  __int64 v622; // rcx
  __int64 v623; // r8
  unsigned int v624; // ebx
  int v625; // edi
  int v626; // r14d
  unsigned int v627; // r9d
  int v628; // eax
  int v629; // edi
  int v630; // r14d
  int v631; // eax
  __int64 result; // rax
  __int64 v633; // rbx
  int v634; // [rsp+28h] [rbp-D8h]
  int v635; // [rsp+30h] [rbp-D0h]
  int v636; // [rsp+40h] [rbp-C0h]
  _BYTE v637[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v638; // [rsp+48h] [rbp-B8h]
  char v639; // [rsp+50h] [rbp-B0h]
  int v640; // [rsp+54h] [rbp-ACh]
  _OWORD *v641; // [rsp+60h] [rbp-A0h]
  int v642; // [rsp+68h] [rbp-98h]
  int v643; // [rsp+6Ch] [rbp-94h]
  unsigned int v644; // [rsp+70h] [rbp-90h] BYREF
  int v645; // [rsp+74h] [rbp-8Ch]
  int *v646; // [rsp+78h] [rbp-88h]
  int v647; // [rsp+80h] [rbp-80h]
  _OWORD *v648; // [rsp+88h] [rbp-78h]
  int v649; // [rsp+90h] [rbp-70h]
  unsigned int v650; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v651; // [rsp+98h] [rbp-68h]
  int v652; // [rsp+A0h] [rbp-60h]
  int v653; // [rsp+A4h] [rbp-5Ch]
  int v654; // [rsp+A8h] [rbp-58h]
  unsigned int *v655; // [rsp+B0h] [rbp-50h]
  int v656; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v657; // [rsp+C0h] [rbp-40h]
  __int64 v658; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v659; // [rsp+D0h] [rbp-30h]
  __int64 *v660; // [rsp+D8h] [rbp-28h]
  __int64 v661; // [rsp+E0h] [rbp-20h]
  __int64 v662[3]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v663; // [rsp+100h] [rbp+0h]
  __int64 v664; // [rsp+108h] [rbp+8h]
  __int64 v665; // [rsp+110h] [rbp+10h]
  __int64 v666; // [rsp+118h] [rbp+18h]
  __int64 v667[3]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v668; // [rsp+138h] [rbp+38h]
  __int64 v669; // [rsp+140h] [rbp+40h]
  __int64 v670; // [rsp+148h] [rbp+48h]
  __int64 v671; // [rsp+150h] [rbp+50h]
  __int128 v672; // [rsp+158h] [rbp+58h] BYREF
  __int128 v673; // [rsp+168h] [rbp+68h]
  __int128 v674; // [rsp+178h] [rbp+78h]
  int *v675; // [rsp+188h] [rbp+88h] BYREF
  __int64 v676; // [rsp+190h] [rbp+90h]
  __int64 v677; // [rsp+198h] [rbp+98h]
  unsigned __int64 v678; // [rsp+1A0h] [rbp+A0h]
  __int128 v679; // [rsp+1A8h] [rbp+A8h]
  _QWORD v680[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v681[3]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v682; // [rsp+1E8h] [rbp+E8h]
  char v683; // [rsp+1E9h] [rbp+E9h]
  __int16 v684; // [rsp+1EAh] [rbp+EAh]
  int v685; // [rsp+1ECh] [rbp+ECh]
  char v686[6152]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v687[3]; // [rsp+19F8h] [rbp+18F8h] BYREF
  char v688; // [rsp+1A10h] [rbp+1910h]
  char v689; // [rsp+1A11h] [rbp+1911h]
  __int16 v690; // [rsp+1A12h] [rbp+1912h]
  int v691; // [rsp+1A14h] [rbp+1914h]
  char v692[6152]; // [rsp+1A18h] [rbp+1918h] BYREF
  _QWORD v693[3]; // [rsp+3220h] [rbp+3120h] BYREF
  char v694; // [rsp+3238h] [rbp+3138h]
  char v695; // [rsp+3239h] [rbp+3139h]
  __int16 v696; // [rsp+323Ah] [rbp+313Ah]
  int v697; // [rsp+323Ch] [rbp+313Ch]
  char v698[6152]; // [rsp+3240h] [rbp+3140h] BYREF
  __int64 v699[3]; // [rsp+4A48h] [rbp+4948h] BYREF
  __int128 v700; // [rsp+4A60h] [rbp+4960h]
  __int128 v701; // [rsp+4A70h] [rbp+4970h]
  int v702; // [rsp+4A80h] [rbp+4980h]
  int v703; // [rsp+4A84h] [rbp+4984h]
  int v704; // [rsp+4A88h] [rbp+4988h]
  __int64 v705; // [rsp+4A8Ch] [rbp+498Ch]
  __int16 v706; // [rsp+4A94h] [rbp+4994h]
  char v707; // [rsp+4A96h] [rbp+4996h]
  char v708; // [rsp+4A97h] [rbp+4997h]
  __int64 *v709; // [rsp+4A98h] [rbp+4998h]
  __int64 *v710; // [rsp+4AA0h] [rbp+49A0h]
  __int128 *v711; // [rsp+4AA8h] [rbp+49A8h]
  int v712; // [rsp+4AB0h] [rbp+49B0h]
  int v713; // [rsp+4AB4h] [rbp+49B4h]
  __int64 v714; // [rsp+4AB8h] [rbp+49B8h]
  int v715; // [rsp+4AC0h] [rbp+49C0h]
  int v716; // [rsp+4AC4h] [rbp+49C4h]
  int v717; // [rsp+4AC8h] [rbp+49C8h]
  int v718; // [rsp+4ACCh] [rbp+49CCh]
  __int128 v719; // [rsp+4AD0h] [rbp+49D0h] BYREF
  __int128 v720; // [rsp+4AE0h] [rbp+49E0h]
  unsigned __int64 v721; // [rsp+4AF0h] [rbp+49F0h]
  char v722; // [rsp+4AF8h] [rbp+49F8h]
  __int128 v723; // [rsp+4AF9h] [rbp+49F9h]
  __int128 v724; // [rsp+4B09h] [rbp+4A09h]
  int v725; // [rsp+4B19h] [rbp+4A19h]
  __int16 v726; // [rsp+4B1Dh] [rbp+4A1Dh]
  char v727; // [rsp+4B1Fh] [rbp+4A1Fh]
  _QWORD v728[3]; // [rsp+4B20h] [rbp+4A20h] BYREF
  char v729; // [rsp+4B39h] [rbp+4A39h]
  int v730; // [rsp+4B3Ch] [rbp+4A3Ch]
  _DWORD v731[2]; // [rsp+6348h] [rbp+6248h]
  __int128 v732; // [rsp+6350h] [rbp+6250h] BYREF
  __int64 v733; // [rsp+6360h] [rbp+6260h]
  int v734; // [rsp+636Ch] [rbp+626Ch]
  __int64 v735; // [rsp+6370h] [rbp+6270h] BYREF
  int v736; // [rsp+6378h] [rbp+6278h]
  _OWORD v737[8]; // [rsp+6380h] [rbp+6280h] BYREF

  v655 = a8;
  v638 = a1;
  v661 = a3;
  v10 = 0;
  v642 = 0;
  v11 = *(_QWORD *)a1;
  v12 = (int *)(a1 + 8);
  v13 = *(_QWORD *)(a1 + 240);
  v14 = 0;
  v652 = *(_DWORD *)(a1 + 56);
  v643 = 0;
  v15 = *(_QWORD *)(v13 + 808);
  LOBYTE(v649) = 0;
  v639 = 0;
  v647 = 0;
  v653 = *(_DWORD *)(v15 + 548) << 16;
  v659 = 0;
  v668 = 0;
  v669 = 0;
  v670 = 0;
  v671 = 0;
  v663 = 0;
  v664 = 0;
  v665 = 0;
  v666 = 0;
  v673 = 0u;
  v735 = 0;
  v736 = 0;
  v733 = 0;
  v682 = 0;
  v684 = 0;
  v660 = a4;
  v651 = v13;
  v646 = (int *)(a1 + 8);
  v658 = v11;
  v654 = 20000000;
  memset(v737, 0, sizeof(v737));
  v667[0] = v11;
  v667[1] = a1 + 8;
  v667[2] = 20;
  v662[0] = v11;
  v662[1] = a1 + 8;
  v662[2] = 20;
  v672 = (unsigned __int64)(a1 + 8);
  v732 = 0;
  v674 = 0;
  sub_1E5DD16B110(v686, 0, 6152);
  v688 = 0;
  v690 = 0;
  sub_1E5DD16B110(v692, 0, 6152);
  v694 = 0;
  v696 = 0;
  sub_1E5DD16B110(v698, 0, 6152);
  v680[0] = a1;
  v713 = 0;
  v721 = 0;
  v725 = 0;
  v726 = 0;
  v727 = 0;
  v680[1] = v661;
  v719 = 0;
  v720 = 0;
  v723 = 0;
  v699[0] = v11;
  v724 = 0;
  v699[1] = (__int64)v12;
  v699[2] = 16;
  v700 = 0;
  v701 = 0;
  sub_1E5DD16B110(v693, 0, 6184);
  LOBYTE(v11) = *(_BYTE *)(a1 + 256);
  v697 = v652;
  v695 = v11;
  v693[1] = v693;
  v693[2] = v699;
  v693[0] = a1;
  sub_1E5DD16B110(v687, 0, 6184);
  v691 = v652;
  v689 = v11;
  v687[1] = v693;
  v687[0] = a1;
  v687[2] = v699;
  sub_1E5DD16B110(v681, 0, 6184);
  v16 = *(_DWORD *)(a1 + 300);
  v681[1] = v693;
  v681[2] = v699;
  v702 = *(_DWORD *)(a1 + 44);
  v703 = *(_DWORD *)(a1 + 52);
  v683 = v11;
  v685 = v652;
  v681[0] = a1;
  v705 = *v660;
  v709 = v667;
  v710 = v662;
  v711 = &v672;
  v636 = a7;
  v712 = a7;
  v714 = a1 + 312;
  v707 = *(_BYTE *)(a1 + 257);
  v704 = v652;
  v715 = v16;
  v716 = *(_DWORD *)(a1 + 304);
  v17 = -v716;
  if ( v716 >= 0 )
    v17 = v716;
  v18 = -v16;
  if ( v16 > 0 )
    v18 = v16;
  if ( v18 <= v17 )
  {
    v16 = v716;
    v19 = v716 < 0;
  }
  else
  {
    v19 = v16 < 0;
  }
  if ( v19 )
    v16 = -v16;
  v270 = *(_BYTE *)(a1 + 13) == 0;
  v717 = 2 * v16;
  v718 = 6554;
  v637[0] = !v270;
  v708 = 1;
  v706 = 0;
  v722 = 0;
  *v655 = *(_DWORD *)(*(_QWORD *)(v13 + 808) + 544LL) << 16;
  if ( *(_BYTE *)(a1 + 13) )
    v20 = *(_DWORD *)(*(_QWORD *)(v13 + 800) + 1688LL);
  else
    v20 = 48;
  v650 = v20;
  v21 = sub_1E5DCF7CD20(v658, 40, &v656);
  if ( v656 )
  {
    v10 = 64;
    v22 = 0;
    v21 = 0;
    goto LABEL_1205;
  }
  v23 = v658;
  *(_QWORD *)v21 = v658;
  *(_QWORD *)(v21 + 8) = v12;
  v24 = sub_1E5DCF7CD80(v23, 8, 0, v20, 0, &v656);
  *(_QWORD *)(v21 + 16) = v24;
  if ( v656 )
  {
    sub_1E5DCF7CD10(v658, v21);
    v10 = 64;
    v22 = 0;
    v21 = 0;
    goto LABEL_1205;
  }
  *(_DWORD *)(v21 + 32) = v20;
  v22 = v21;
  *(_QWORD *)(v21 + 24) = v24;
  if ( !v21 )
  {
    v10 = 64;
    goto LABEL_1205;
  }
  v644 = 0;
  v25 = (_OWORD *)sub_1E5DCF7CD80(v658, 1, 0, 544, 0, (int *)&v644);
  v14 = (__int64)v25;
  v641 = v25;
  if ( v644 )
  {
    if ( v12 && !*v12 )
      *v12 = 64;
  }
  else
  {
    v659 = 17;
  }
  v26 = v25;
  v648 = v25;
  if ( *v12 )
  {
    v21 = v22;
    goto LABEL_1205;
  }
  v27 = v636;
  *v25 = *a2;
  v645 = 0;
  v28 = a2[1];
  v29 = 0;
  v25[1] = v28;
  v30 = a6;
  v640 = a6;
  while ( 2 )
  {
    v31 = v638;
LABEL_27:
    v32 = -31755;
    while ( 1 )
    {
LABEL_28:
      v33 = *((unsigned __int8 **)v26 + 3);
      if ( (unsigned __int64)v33 < *((_QWORD *)v26 + 2) )
      {
        v35 = *v33;
        *((_QWORD *)v26 + 3) = v33 + 1;
        LOBYTE(v34) = v35;
        v644 = v35;
        if ( v35 == 11 || v35 == 14 )
        {
          v34 = v35;
          if ( *(_BYTE *)(v31 + 13) )
            v34 = 0;
          v644 = v34;
        }
      }
      else
      {
        v34 = 11;
        if ( !v29 )
          v34 = 14;
        v644 = v34;
      }
      v36 = *(unsigned __int8 *)(v31 + 12);
      if ( !(_BYTE)v36 )
        break;
      if ( v639 || (unsigned __int8)v34 > 0x1Fu || !_bittest(&v32, (unsigned __int8)v34) )
      {
        if ( v647 > 0 && ((unsigned __int8)v34 <= 9u || (unsigned __int8)(v34 - 13) <= 0x12u) )
          v647 = 0;
        if ( (_BYTE)v649 && (v34 & 0xE0) == 0 )
        {
          v37 = (unsigned __int8)v649;
          if ( (_BYTE)v34 != 12 )
            v37 = 0;
          v649 = v37;
        }
        break;
      }
      *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
    }
    v38 = v647;
    if ( *v12 )
      goto LABEL_1203;
    if ( !--v654 )
    {
      v14 = (__int64)v641;
      v10 = 18;
      v21 = v22;
      goto LABEL_1205;
    }
    v39 = (unsigned __int8)v34;
    switch ( (char)v34 )
    {
      case 0:
      case 2:
      case 17:
        goto LABEL_126;
      case 1:
      case 18:
        if ( (_BYTE)v36 )
        {
          v53 = *(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL);
        }
        else
        {
          if ( BYTE8(v672) )
            goto LABEL_126;
          v53 = 0;
        }
        v54 = v667;
        goto LABEL_90;
      case 3:
      case 23:
        if ( (_BYTE)v36 )
        {
          v54 = v662;
          v53 = **(_DWORD **)(v13 + 64);
        }
        else
        {
          if ( BYTE8(v672) )
            goto LABEL_126;
          v53 = 0;
          v54 = v662;
        }
LABEL_90:
        v55 = v31;
LABEL_91:
        sub_1E5DCFB7470(v55, (_QWORD *)v22, v54, v655, v637, v53);
        if ( *(_BYTE *)(v13 + 832) )
        {
LABEL_1203:
          v10 = v642;
          v21 = v22;
          v14 = (__int64)v641;
          goto LABEL_1205;
        }
        v27 = v636;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        continue;
      case 4:
        v56 = *(unsigned int **)(v22 + 16);
        if ( (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - (_QWORD)v56) >> 3) > 1 && !v637[0] )
        {
          v57 = v56[1];
          v58 = *v56;
          v59 = v57 - 1;
          if ( v59 )
          {
            if ( v59 == 1 )
              v58 <<= 16;
          }
          else
          {
            v58 = (int)(v58 - (v58 >> 31) + 0x2000) >> 14;
          }
          *v655 = v58 + v653;
        }
        v270 = *(_BYTE *)(v13 + 832) == 0;
        v637[0] = 1;
        if ( !v270 )
          goto LABEL_1170;
        v60 = *(_QWORD *)(v22 + 24);
        if ( v60 == *(_QWORD *)(v22 + 16) )
        {
          v61 = *(_DWORD **)(v22 + 8);
          if ( v61 && !*v61 )
            *v61 = 161;
          v62 = 0;
        }
        else
        {
          v63 = (int *)(v60 - 8);
          *(_QWORD *)(v22 + 24) = v60 - 8;
          v64 = *(_DWORD *)(v60 - 4) - 1;
          if ( v64 )
          {
            v270 = v64 == 1;
            v62 = *v63;
            if ( v270 )
              v62 <<= 16;
          }
          else
          {
            v62 = (int)(*v63 - ((unsigned int)*v63 >> 31) + 0x2000) >> 14;
          }
        }
        v27 += v62;
        v636 = v27;
        a7 = v27;
        goto LABEL_115;
      case 5:
        v65 = 0;
        v66 = (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3;
        if ( (_DWORD)v66 )
        {
          do
          {
            v67 = *(_QWORD *)(v22 + 24);
            v68 = *(_QWORD *)(v22 + 16);
            if ( v65 < (unsigned int)((v67 - v68) >> 3) )
            {
              v71 = (int *)(v68 + 8LL * v65);
              if ( v71[1] == 1 )
              {
                v70 = (int)(*v71 - ((unsigned int)*v71 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v70 = *v71;
                if ( *(_DWORD *)(v68 + 8LL * v65 + 4) == 2 )
                  v70 <<= 16;
              }
            }
            else
            {
              v69 = *(_DWORD **)(v22 + 8);
              if ( v69 && !*v69 )
              {
                *v69 = 130;
                v68 = *(_QWORD *)(v22 + 16);
                v67 = *(_QWORD *)(v22 + 24);
              }
              v70 = 0;
            }
            v72 = v65 + 1;
            v30 += v70;
            a6 = v30;
            if ( (unsigned int)v72 < (unsigned int)((v67 - v68) >> 3) )
            {
              v75 = (int *)(v68 + 8 * v72);
              if ( v75[1] == 1 )
              {
                v74 = (int)(*v75 - ((unsigned int)*v75 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v74 = *v75;
                if ( *(_DWORD *)(v68 + 8 * v72 + 4) == 2 )
                  v74 <<= 16;
              }
            }
            else
            {
              v73 = *(_DWORD **)(v22 + 8);
              if ( v73 && !*v73 )
                *v73 = 130;
              v74 = 0;
            }
            v636 = v74 + v27;
            a7 = v74 + v27;
            sub_1E5DCFB8300((__int64)v680, v30, v74 + v27);
            v27 = v636;
            v65 += 2;
          }
          while ( v65 < (unsigned int)v66 );
          v31 = v638;
          v640 = v30;
        }
        v27 = v636;
        v26 = v648;
        v29 = v645;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        goto LABEL_27;
      case 6:
      case 7:
        v76 = (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3;
        v77 = (unsigned __int8)v34 == 6;
        v78 = 0;
        if ( (_DWORD)v76 )
        {
          v79 = 0;
          do
          {
            v80 = *(_QWORD *)(v22 + 16);
            if ( v78 < (unsigned int)((*(_QWORD *)(v22 + 24) - v80) >> 3) )
            {
              if ( *(_DWORD *)(v80 + v79 + 4) == 1 )
              {
                v82 = (*(_DWORD *)(v80 + v79) - (*(_DWORD *)(v80 + v79) >> 31) + 0x2000) >> 14;
              }
              else
              {
                v82 = *(_DWORD *)(v80 + v79);
                if ( *(_DWORD *)(v80 + v79 + 4) == 2 )
                  v82 <<= 16;
              }
            }
            else
            {
              v81 = *(_DWORD **)(v22 + 8);
              if ( v81 && !*v81 )
                *v81 = 130;
              v82 = 0;
            }
            if ( v77 )
            {
              v30 += v82;
              a6 = v30;
            }
            else
            {
              v27 += v82;
              v636 = v27;
              a7 = v27;
            }
            v77 ^= 1u;
            sub_1E5DCFB8300((__int64)v680, v30, v27);
            v27 = v636;
            ++v78;
            v79 += 8;
          }
          while ( v78 < (unsigned int)v76 );
          v12 = v646;
          v31 = v638;
          v640 = v30;
        }
        v27 = v636;
        v26 = v648;
        v13 = v651;
        v29 = v645;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        goto LABEL_27;
      case 8:
      case 24:
        v83 = *(_QWORD *)(v22 + 16);
        v84 = 0;
        v85 = (*(_QWORD *)(v22 + 24) - v83) >> 3;
        if ( (unsigned int)v85 >= 6 )
        {
          v34 = v640;
          v86 = 2;
          do
          {
            v87 = *(_QWORD *)(v22 + 24);
            v88 = *(_QWORD *)(v22 + 16);
            if ( v84 < (unsigned int)((v87 - v88) >> 3) )
            {
              v91 = (int *)(v88 + 8LL * v84);
              if ( v91[1] == 1 )
              {
                v90 = (int)(*v91 - ((unsigned int)*v91 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v90 = *v91;
                if ( *(_DWORD *)(v88 + 8LL * v84 + 4) == 2 )
                  v90 <<= 16;
              }
            }
            else
            {
              v89 = *(_DWORD **)(v22 + 8);
              if ( v89 && !*v89 )
              {
                *v89 = 130;
                v88 = *(_QWORD *)(v22 + 16);
                v87 = *(_QWORD *)(v22 + 24);
              }
              v90 = 0;
            }
            v92 = v90 + v34;
            v93 = v86 - 1;
            if ( (unsigned int)v93 < (unsigned int)((v87 - v88) >> 3) )
            {
              v96 = (int *)(v88 + 8 * v93);
              if ( v96[1] == 1 )
              {
                v95 = (int)(*v96 - ((unsigned int)*v96 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v95 = *v96;
                if ( v96[1] == 2 )
                  v95 <<= 16;
              }
            }
            else
            {
              v94 = *(_DWORD **)(v22 + 8);
              if ( v94 && !*v94 )
              {
                *v94 = 130;
                v88 = *(_QWORD *)(v22 + 16);
                v87 = *(_QWORD *)(v22 + 24);
              }
              v95 = 0;
            }
            v97 = v95 + v27;
            if ( v86 < (unsigned int)((v87 - v88) >> 3) )
            {
              v100 = (int *)(v88 + 8LL * v86);
              if ( v100[1] == 1 )
              {
                v99 = (int)(*v100 - ((unsigned int)*v100 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v99 = *v100;
                if ( *(_DWORD *)(v88 + 8LL * v86 + 4) == 2 )
                  v99 <<= 16;
              }
            }
            else
            {
              v98 = *(_DWORD **)(v22 + 8);
              if ( v98 && !*v98 )
              {
                *v98 = 130;
                v88 = *(_QWORD *)(v22 + 16);
                v87 = *(_QWORD *)(v22 + 24);
              }
              v99 = 0;
            }
            v101 = v92 + v99;
            v102 = v86 + 1;
            if ( (unsigned int)v102 < (unsigned int)((v87 - v88) >> 3) )
            {
              v105 = (int *)(v88 + 8 * v102);
              if ( v105[1] == 1 )
              {
                v104 = (int)(*v105 - ((unsigned int)*v105 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v104 = *v105;
                if ( v105[1] == 2 )
                  v104 <<= 16;
              }
            }
            else
            {
              v103 = *(_DWORD **)(v22 + 8);
              if ( v103 && !*v103 )
              {
                *v103 = 130;
                v88 = *(_QWORD *)(v22 + 16);
                v87 = *(_QWORD *)(v22 + 24);
              }
              v104 = 0;
            }
            v106 = v97 + v104;
            v107 = v86 + 2;
            if ( (unsigned int)v107 < (unsigned int)((v87 - v88) >> 3) )
            {
              v110 = (int *)(v88 + 8 * v107);
              if ( v110[1] == 1 )
              {
                v109 = (int)(*v110 - ((unsigned int)*v110 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v109 = *v110;
                if ( v110[1] == 2 )
                  v109 <<= 16;
              }
            }
            else
            {
              v108 = *(_DWORD **)(v22 + 8);
              if ( v108 && !*v108 )
              {
                *v108 = 130;
                v88 = *(_QWORD *)(v22 + 16);
                v87 = *(_QWORD *)(v22 + 24);
              }
              v109 = 0;
            }
            v111 = v86 + 3;
            v34 = v101 + v109;
            if ( (unsigned int)v111 < (unsigned int)((v87 - v88) >> 3) )
            {
              v114 = (int *)(v88 + 8 * v111);
              if ( v114[1] == 1 )
              {
                v113 = (int)(*v114 - ((unsigned int)*v114 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v113 = *v114;
                if ( v114[1] == 2 )
                  v113 <<= 16;
              }
            }
            else
            {
              v112 = *(_DWORD **)(v22 + 8);
              if ( v112 && !*v112 )
                *v112 = 130;
              v113 = 0;
            }
            v636 = v106 + v113;
            sub_1E5DCFB8030((__int64)v680, v92, v97, v101, v106, v101 + v109, v106 + v113);
            v27 = v636;
            v86 += 6;
            v84 += 6;
            a6 = v34;
            a7 = v636;
          }
          while ( v86 + 4 <= (unsigned int)v85 );
          v83 = *(_QWORD *)(v22 + 16);
          v26 = v648;
          v29 = v645;
          v12 = v646;
          v640 = v34;
          LOBYTE(v34) = v644;
        }
        if ( (_BYTE)v34 == 24 )
        {
          v115 = *(_QWORD *)(v22 + 24);
          if ( v84 < (unsigned int)((v115 - v83) >> 3) )
          {
            v117 = *(_DWORD *)(v83 + 8LL * v84);
            if ( *(_DWORD *)(v83 + 8LL * v84 + 4) == 1 )
            {
              v117 = (int)(v117 - (v117 >> 31) + 0x2000) >> 14;
            }
            else if ( *(_DWORD *)(v83 + 8LL * v84 + 4) == 2 )
            {
              v117 <<= 16;
            }
          }
          else
          {
            v116 = *(_DWORD **)(v22 + 8);
            if ( v116 && !*v116 )
            {
              *v116 = 130;
              v83 = *(_QWORD *)(v22 + 16);
              v115 = *(_QWORD *)(v22 + 24);
            }
            v117 = 0;
          }
          v118 = v84 + 1;
          v30 = v117 + v640;
          v640 = v30;
          a6 = v30;
          if ( (unsigned int)v118 < (unsigned int)((v115 - v83) >> 3) )
          {
            v121 = (int *)(v83 + 8 * v118);
            if ( v121[1] == 1 )
            {
              v120 = (int)(*v121 - ((unsigned int)*v121 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v120 = *v121;
              if ( v121[1] == 2 )
                v120 <<= 16;
            }
          }
          else
          {
            v119 = *(_DWORD **)(v22 + 8);
            if ( v119 && !*v119 )
              *v119 = 130;
            v120 = 0;
          }
          v636 = v120 + v27;
          a7 = v120 + v27;
          sub_1E5DCFB8300((__int64)v680, v30, v120 + v27);
        }
        else
        {
          v30 = v640;
        }
        v27 = v636;
        v13 = v651;
        v31 = v638;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        goto LABEL_27;
      case 9:
        if ( !(_BYTE)v36 )
          goto LABEL_126;
        if ( (_BYTE)v706 )
        {
          HIBYTE(v706) = 1;
          sub_1E5DCFB8300((__int64)v680, v721, SHIDWORD(v721));
          if ( v722 )
            sub_1E5DCFB8610((__int64)v680, (__int64)v681, (__int64)&v719, *((__int64 *)&v719 + 1), 1);
          v708 = 1;
          v706 = 0;
          v722 = 0;
        }
        v637[0] = 1;
        goto LABEL_125;
      case 10:
      case 29:
        if ( v29 > 16 )
          goto LABEL_1196;
        v122 = v29 + 1LL;
        if ( v122 >= v659 )
        {
          if ( v12 )
            *v12 = 130;
          v122 = 0;
        }
        v26 = &v641[2 * v122];
        v123 = *(_QWORD *)(v22 + 24);
        v648 = v26;
        if ( v123 == *(_QWORD *)(v22 + 16) )
        {
          v124 = *(_DWORD **)(v22 + 8);
          if ( v124 && !*v124 )
            *v124 = 161;
          v125 = 0;
        }
        else if ( *(_DWORD *)(v123 - 4) == 2 )
        {
          v127 = (int *)(v123 - 8);
          *(_QWORD *)(v22 + 24) = v127;
          v125 = *v127;
        }
        else
        {
          v126 = *(_DWORD **)(v22 + 8);
          if ( v126 && !*v126 )
            *v126 = 160;
          v125 = 0;
        }
        if ( *(_BYTE *)(v31 + 12) && *(_QWORD *)(v13 + 936) )
        {
          v128 = (int *)sub_1E5DCF7C5D0(v125);
          v31 = v638;
          if ( v128 )
            v125 = *v128;
          else
            v125 = -1;
        }
        *v26 = 0;
        v26[1] = 0;
        if ( (_BYTE)v34 == 29 )
        {
          v135 = (unsigned int)(v125 + *(_DWORD *)(v13 + 852));
          if ( (unsigned int)v135 < *(_DWORD *)(v13 + 844) )
          {
            v136 = *(_QWORD *)(v13 + 864);
            v27 = v636;
            v645 = ++v29;
            v137 = *(_QWORD *)(v136 + 8 * v135);
            *((_QWORD *)v26 + 3) = v137;
            *((_QWORD *)v26 + 1) = v137;
            *((_QWORD *)v26 + 2) = *(_QWORD *)(*(_QWORD *)(v13 + 864) + 8LL * (unsigned int)(v135 + 1));
            goto LABEL_27;
          }
        }
        else
        {
          v129 = (unsigned int)(v125 + *(_DWORD *)(v13 + 848));
          if ( (unsigned int)v129 < *(_DWORD *)(v13 + 840) )
          {
            v130 = *(_QWORD *)(*(_QWORD *)(v13 + 856) + 8 * v129);
            *((_QWORD *)v26 + 1) = v130;
            if ( *(_BYTE *)(v13 + 92) )
            {
              v131 = *(_QWORD *)(v13 + 928);
              if ( v131 )
              {
                ++v29;
                if ( v130 )
                {
                  v132 = v130 + *(unsigned int *)(v131 + 4 * v129);
                  v645 = v29;
                  *((_QWORD *)v26 + 2) = v132;
                }
                else
                {
                  v645 = v29;
                  *((_QWORD *)v26 + 2) = 0;
                }
                v27 = v636;
                *((_QWORD *)v26 + 3) = *((_QWORD *)v26 + 1);
              }
              else
              {
                v133 = *(_DWORD *)(v13 + 920);
                if ( v133 < 0 )
                  v133 = 0;
                v645 = ++v29;
                *((_QWORD *)v26 + 1) = v130 + v133;
                *((_QWORD *)v26 + 2) = *(_QWORD *)(*(_QWORD *)(v13 + 856) + 8LL * (unsigned int)(v129 + 1));
                v27 = v636;
                *((_QWORD *)v26 + 3) = *((_QWORD *)v26 + 1);
              }
            }
            else
            {
              v134 = *(_QWORD *)(v13 + 856);
              v645 = ++v29;
              *((_QWORD *)v26 + 2) = *(_QWORD *)(v134 + 8LL * (unsigned int)(v129 + 1));
              v27 = v636;
              *((_QWORD *)v26 + 3) = *((_QWORD *)v26 + 1);
            }
            goto LABEL_27;
          }
        }
        goto LABEL_1196;
      case 11:
        if ( v29 < 1 )
          goto LABEL_1196;
        v645 = --v29;
        if ( (unsigned int)v29 < v659 )
        {
          v26 = &v641[2 * (unsigned int)v29];
          v648 = v26;
        }
        else
        {
          if ( v12 )
            *v12 = 130;
          v26 = v641;
          v648 = v641;
        }
        goto LABEL_27;
      case 12:
        v138 = *((unsigned __int8 **)v26 + 3);
        if ( (unsigned __int64)v138 >= *((_QWORD *)v26 + 2) )
        {
          v140 = *(_DWORD **)v26;
          if ( *(_QWORD *)v26 && !*v140 )
            *v140 = 85;
          v139 = 0;
        }
        else
        {
          v139 = *v138;
          *((_QWORD *)v26 + 3) = v138 + 1;
        }
        switch ( v139 )
        {
          case 8u:
          case 0xDu:
          case 0x13u:
          case 0x19u:
          case 0x1Fu:
          case 0x20u:
            goto LABEL_126;
          case 0x22u:
            sub_1E5DCFB7110((_QWORD *)v22, &a6, &a7, (int)v680, byte_1E5DD19CC10, 0);
            v27 = a7;
            v30 = a6;
            v31 = v638;
            v636 = a7;
            v640 = a6;
            goto LABEL_27;
          case 0x23u:
            sub_1E5DCFB7110((_QWORD *)v22, &a6, &a7, (int)v680, byte_1E5DD19CC20, 0);
            v27 = a7;
            v30 = a6;
            v636 = a7;
            v640 = a6;
            goto LABEL_126;
          case 0x24u:
            sub_1E5DCFB7110((_QWORD *)v22, &a6, &a7, (int)v680, byte_1E5DD19CC30, 0);
            v27 = a7;
            v30 = a6;
            v31 = v638;
            v636 = a7;
            v640 = a6;
            goto LABEL_27;
          case 0x25u:
            sub_1E5DCFB7110((_QWORD *)v22, &a6, &a7, (int)v680, byte_1E5DD19CC40, 1);
            v27 = a7;
            v30 = a6;
            v31 = v638;
            v636 = a7;
            v640 = a6;
            goto LABEL_27;
          default:
            v141 = v638;
            if ( *(_BYTE *)(v638 + 13) || v139 >= 0x26u )
              goto LABEL_126;
            v142 = *(unsigned __int8 *)(v638 + 12);
            if ( (_BYTE)v142 && v647 > 0 && v139 != 17 )
            {
              *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
              v647 = 0;
              continue;
            }
            break;
        }
        switch ( v139 )
        {
          case 0u:
          case 8u:
          case 0xDu:
          case 0x13u:
          case 0x19u:
          case 0x1Fu:
          case 0x20u:
            goto LABEL_431;
          case 1u:
          case 2u:
            if ( !(_BYTE)v142 )
              goto LABEL_431;
            v143 = *(unsigned int **)(v22 + 16);
            if ( (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - (_QWORD)v143) >> 3) )
            {
              v147 = v143[1];
              v146 = *v143;
              v148 = v147 - 1;
              if ( v148 )
              {
                if ( v148 == 1 )
                  v146 <<= 16;
              }
              else
              {
                v146 = (int)(v146 - (v146 >> 31) + 0x2000) >> 14;
              }
              v145 = 0;
            }
            else
            {
              v144 = *(_DWORD **)(v22 + 8);
              if ( v144 && !*v144 )
                *v144 = 130;
              v145 = 0;
              v146 = 0;
            }
            v149 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v149) >> 3) > 2 )
            {
              v152 = *(_DWORD *)(v149 + 20);
              v151 = *(_DWORD *)(v149 + 16);
              v153 = v152 - 1;
              if ( v153 )
              {
                if ( v153 == 1 )
                  v151 <<= 16;
              }
              else
              {
                v151 = (int)(v151 - (v151 >> 31) + 0x2000) >> 14;
              }
              v145 = 0;
            }
            else
            {
              v150 = *(_DWORD **)(v22 + 8);
              if ( v150 && !*v150 )
                *v150 = 130;
              v151 = 0;
            }
            v154 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v154) >> 3) > 4 )
            {
              v157 = *(_DWORD *)(v154 + 36);
              v156 = *(_DWORD *)(v154 + 32);
              v158 = v157 - 1;
              if ( v158 )
              {
                if ( v158 == 1 )
                  v156 <<= 16;
              }
              else
              {
                v156 = (int)(v156 - (v156 >> 31) + 0x2000) >> 14;
              }
              v145 = 0;
            }
            else
            {
              v155 = *(_DWORD **)(v22 + 8);
              if ( v155 && !*v155 )
                *v155 = 130;
              v156 = 0;
            }
            v159 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v159) >> 3) > 1 )
            {
              if ( *(_DWORD *)(v159 + 12) == 1 )
              {
                v145 = (*(_DWORD *)(v159 + 8) - (*(_DWORD *)(v159 + 8) >> 31) + 0x2000) >> 14;
              }
              else
              {
                v145 = *(_DWORD *)(v159 + 8);
                if ( *(_DWORD *)(v159 + 12) == 2 )
                  v145 <<= 16;
              }
            }
            else
            {
              v160 = *(_DWORD **)(v22 + 8);
              if ( v160 && !*v160 )
                *v160 = 130;
            }
            v161 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v161) >> 3) >= 2 )
            {
              *(_DWORD *)(v161 + 16) = v151 - v145 - v146;
              *(_DWORD *)(*(_QWORD *)(v22 + 16) + 20LL) = 0;
            }
            else
            {
              v162 = *(_DWORD **)(v22 + 8);
              if ( v162 && !*v162 )
                *v162 = 130;
            }
            v163 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v163) >> 3) > 3 )
            {
              if ( *(_DWORD *)(v163 + 28) == 1 )
              {
                v165 = (*(_DWORD *)(v163 + 24) - (*(_DWORD *)(v163 + 24) >> 31) + 0x2000) >> 14;
              }
              else
              {
                v165 = *(_DWORD *)(v163 + 24);
                if ( *(_DWORD *)(v163 + 28) == 2 )
                  v165 <<= 16;
              }
            }
            else
            {
              v164 = *(_DWORD **)(v22 + 8);
              if ( v164 && !*v164 )
                *v164 = 130;
              v165 = 0;
            }
            v166 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)((*(_QWORD *)(v22 + 24) - v166) >> 3) >= 4 )
            {
              *(_DWORD *)(v166 + 32) = v156 - v165 - v151;
              *(_DWORD *)(*(_QWORD *)(v22 + 16) + 36LL) = 0;
            }
            else
            {
              v167 = *(_DWORD **)(v22 + 8);
              if ( v167 && !*v167 )
                *v167 = 130;
            }
            v168 = *(int **)(v13 + 64);
            v54 = v662;
            if ( v139 != 1 )
            {
              ++v168;
              v54 = v667;
            }
            v53 = *v168;
            v55 = v141;
            goto LABEL_91;
          case 3u:
            v169 = *(_QWORD *)(v22 + 24);
            if ( v169 == *(_QWORD *)(v22 + 16) )
            {
              v170 = *(_DWORD **)(v22 + 8);
              if ( v170 && !*v170 )
                *v170 = 161;
              v171 = 0;
            }
            else
            {
              *(_QWORD *)(v22 + 24) = v169 - 8;
              v171 = *(_DWORD *)(v169 - 8);
              v172 = *(_DWORD *)(v169 - 4) - 1;
              if ( v172 )
              {
                if ( v172 == 1 )
                  v171 <<= 16;
              }
              else
              {
                v171 = (int)(v171 - (v171 >> 31) + 0x2000) >> 14;
              }
            }
            v173 = *(_QWORD *)(v22 + 24);
            if ( v173 == *(_QWORD *)(v22 + 16) )
            {
              v174 = *(_DWORD **)(v22 + 8);
              if ( v174 && !*v174 )
                *v174 = 161;
LABEL_391:
              v178 = 0;
              goto LABEL_392;
            }
            v175 = (int *)(v173 - 8);
            *(_QWORD *)(v22 + 24) = v173 - 8;
            v176 = *(_DWORD *)(v173 - 4) - 1;
            if ( v176 )
            {
              v270 = v176 == 1;
              v177 = *v175;
              if ( v270 )
                v177 <<= 16;
            }
            else
            {
              v177 = (int)(*v175 - ((unsigned int)*v175 >> 31) + 0x2000) >> 14;
            }
            if ( !v177 )
              goto LABEL_391;
            v270 = v171 == 0;
            v178 = 1;
            if ( v270 )
              goto LABEL_391;
LABEL_392:
            v179 = *(int **)(v22 + 24);
            if ( v179 == (int *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
LABEL_393:
              v31 = v638;
              goto LABEL_394;
            }
LABEL_418:
            v31 = v638;
            *v179 = v178;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 2;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 4u:
            v181 = *(_QWORD *)(v22 + 24);
            if ( v181 == *(_QWORD *)(v22 + 16) )
            {
              v182 = *(_DWORD **)(v22 + 8);
              if ( v182 && !*v182 )
                *v182 = 161;
              v183 = 0;
            }
            else
            {
              *(_QWORD *)(v22 + 24) = v181 - 8;
              v183 = *(_DWORD *)(v181 - 8);
              v184 = *(_DWORD *)(v181 - 4) - 1;
              if ( v184 )
              {
                if ( v184 == 1 )
                  v183 <<= 16;
              }
              else
              {
                v183 = (int)(v183 - (v183 >> 31) + 0x2000) >> 14;
              }
            }
            v185 = *(_QWORD *)(v22 + 24);
            if ( v185 == *(_QWORD *)(v22 + 16) )
            {
              v186 = *(_DWORD **)(v22 + 8);
              if ( v186 && !*v186 )
                *v186 = 161;
            }
            else
            {
              v187 = (int *)(v185 - 8);
              *(_QWORD *)(v22 + 24) = v185 - 8;
              v188 = *(_DWORD *)(v185 - 4) - 1;
              if ( v188 )
              {
                v270 = v188 == 1;
                v189 = *v187;
                if ( v270 )
                  v189 <<= 16;
              }
              else
              {
                v189 = (int)(*v187 - ((unsigned int)*v187 >> 31) + 0x2000) >> 14;
              }
              if ( v189 )
                goto LABEL_416;
            }
            v270 = v183 == 0;
            v178 = 0;
            if ( v270 )
              goto LABEL_417;
LABEL_416:
            v178 = 1;
LABEL_417:
            v179 = *(int **)(v22 + 24);
            if ( v179 != (int *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_418;
            goto LABEL_393;
          case 5u:
            v190 = *(_QWORD *)(v22 + 24);
            if ( v190 == *(_QWORD *)(v22 + 16) )
            {
              v191 = *(_DWORD **)(v22 + 8);
              if ( v191 && !*v191 )
                *v191 = 161;
              v192 = 0;
            }
            else
            {
              *(_QWORD *)(v22 + 24) = v190 - 8;
              v192 = *(_DWORD *)(v190 - 8);
              v193 = *(_DWORD *)(v190 - 4) - 1;
              if ( v193 )
              {
                if ( v193 == 1 )
                  v192 <<= 16;
              }
              else
              {
                v192 = (int)(v192 - (v192 >> 31) + 0x2000) >> 14;
              }
            }
            v194 = *(_DWORD **)(v22 + 24);
            if ( v194 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_393;
            v31 = v638;
            *v194 = v192 == 0;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 2;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 6u:
            if ( !(_BYTE)v142 )
              goto LABEL_431;
            v588 = sub_1E5DCFBE480(v22, v142, *(_QWORD *)(v13 + 8), v38);
            v593 = sub_1E5DCFBE480(v590, v589, v591, v592);
            v654 = sub_1E5DCFBE430(v594);
            v595 = v654;
            v596 = sub_1E5DCFBE430(v22);
            v598 = sub_1E5DCFBE430(v22);
            v650 = v598;
            if ( a5 )
              goto LABEL_1157;
            v599 = v651;
            if ( *(_BYTE *)(v651 + 91) || !*(_QWORD *)(v651 + 872) && !*(_QWORD *)(*(_QWORD *)(v597 + 208) + 80LL) )
              goto LABEL_1157;
            v600 = **(_DWORD **)(v651 + 64) + v596;
            if ( !*(_QWORD *)(*(_QWORD *)(v597 + 208) + 80LL) )
            {
              v593 = sub_1E5DCFBEB80(v651, (unsigned int)v593);
              v588 = sub_1E5DCFBEB80(v599, (unsigned int)v588);
            }
            if ( v593 < 0 || v588 < 0 )
            {
LABEL_1157:
              v12 = v646;
              v10 = 18;
              goto LABEL_1158;
            }
            if ( !*(_BYTE *)(v599 + 90) )
            {
              sub_1E5DCF763D0(*(_QWORD *)(v599 + 24));
              v609 = sub_1E5DCFB7BA0(v599, (unsigned int)v593, &v732);
              if ( v609 )
              {
                v12 = v646;
                v10 = v609;
                v14 = (__int64)v641;
                v21 = v22;
              }
              else
              {
                v610 = **(_QWORD **)(v599 + 64);
                v611 = **(_QWORD **)(v651 + 72);
                sub_1E5DCFB96F0(v638, (unsigned int)&v732, v661, (_DWORD)v660, 1, 0, 0, (__int64)&v644);
                v612 = v651;
                v736 = v733 - DWORD2(v732);
                v735 = *((_QWORD *)&v732 + 1);
                v613 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v651 + 8) + 208LL) + 80LL);
                if ( v613 )
                {
                  (*(void (__fastcall **)(_QWORD, __int64 *))(*v613 + 8LL))(v613[1], &v735);
                  v612 = v651;
                }
                if ( !v637[0] )
                {
                  v610 = **(_QWORD **)(v612 + 64);
                  v611 = **(_QWORD **)(v612 + 72);
                }
                **(_DWORD **)(v612 + 64) = 0;
                *(_DWORD *)(*(_QWORD *)(v612 + 64) + 4LL) = 0;
                v614 = sub_1E5DCFB7BA0(v612, (unsigned int)v588, &v732);
                if ( v614 )
                {
                  v12 = v646;
                  v10 = v614;
                  v14 = (__int64)v641;
                  v21 = v22;
                }
                else
                {
                  sub_1E5DCFB96F0(v638, (unsigned int)&v732, v661, (_DWORD)v660, 1, v600 - v598, v595, (__int64)&v644);
                  v615 = v651;
                  v736 = v733 - DWORD2(v732);
                  v735 = *((_QWORD *)&v732 + 1);
                  v616 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v651 + 8) + 208LL) + 80LL);
                  if ( v616 )
                    (*(void (__fastcall **)(_QWORD, __int64 *))(*v616 + 8LL))(v616[1], &v735);
                  v10 = v642;
                  v14 = (__int64)v641;
                  **(_QWORD **)(v615 + 64) = v610;
                  v21 = v22;
                  v617 = *(_QWORD **)(v615 + 72);
                  v12 = v646;
                  *v617 = v611;
                }
              }
              goto LABEL_1205;
            }
            v601 = *(_QWORD *)(v599 + 16);
            v602 = **(_QWORD **)(v601 + 240);
            v603 = sub_1E5DCF76140((__int64 *)v602, 2);
            if ( v603 )
            {
              v12 = v646;
              v10 = v603;
              v14 = (__int64)v641;
              v21 = v22;
              goto LABEL_1205;
            }
            v604 = *(_QWORD *)(v602 + 160);
            v605 = v600 - v650;
            *(_DWORD *)v604 = v593;
            *(_WORD *)(v604 + 36) = 2;
            *(_WORD *)(v604 + 4) = 514;
            *(_QWORD *)(v604 + 8) = 0;
            *(_DWORD *)(v604 + 32) = v588;
            v606 = sub_1E5DCF79A50(v605);
            v607 = v654;
            *(_DWORD *)(v604 + 40) = v606 >> 16;
            v608 = sub_1E5DCF79A50(v607);
            v12 = v646;
            *(_DWORD *)(v604 + 44) = v608 >> 16;
            *(_DWORD *)(v601 + 192) = 2;
            *(_QWORD *)(v601 + 200) = *(_QWORD *)(v602 + 88);
            *(_DWORD *)(v601 + 96) = 1668246896;
            *(_DWORD *)(v602 + 152) = 2;
            goto LABEL_1170;
          case 7u:
            if ( !(_BYTE)v142 )
              goto LABEL_431;
            *(_DWORD *)(*(_QWORD *)(v13 + 72) + 4LL) = sub_1E5DCFBE430(v22);
            **(_DWORD **)(v13 + 72) = sub_1E5DCFBE430(v22);
            sub_1E5DCFBE430(v22);
            v195 = sub_1E5DCFBE430(v22);
            v197 = *(_DWORD **)(v13 + 64);
            v637[0] = 1;
            *v197 += v195;
            *(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) += v196;
            if ( *(_BYTE *)(v13 + 91) )
              goto LABEL_1170;
            if ( !v639 )
              goto LABEL_431;
            v30 += v195;
            v27 += v196;
            *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
            v640 = v30;
            a6 = v30;
            v636 = v27;
            a7 = v27;
            continue;
          case 9u:
            v198 = sub_1E5DCFBE430(v22);
            v199 = *(unsigned int *)(v22 + 32);
            if ( v198 == 0x80000000 )
            {
              v200 = *(_DWORD **)(v22 + 24);
              if ( v200 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8 * v199) )
                goto LABEL_477;
            }
            else
            {
              v202 = *(int **)(v22 + 24);
              v203 = -v198;
              if ( v198 > 0 )
                v203 = v198;
              if ( v202 != (int *)(*(_QWORD *)(v22 + 16) + 8 * v199) )
              {
                *v202 = v203;
                v31 = v141;
                *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
                *(_QWORD *)(v22 + 24) += 8LL;
                goto LABEL_27;
              }
            }
            goto LABEL_438;
          case 0xAu:
            v204 = *(_QWORD *)(v22 + 24);
            if ( v204 == *(_QWORD *)(v22 + 16) )
            {
              v205 = *(_DWORD **)(v22 + 8);
              if ( v205 && !*v205 )
                *v205 = 161;
              v206 = 0;
            }
            else
            {
              *(_QWORD *)(v22 + 24) = v204 - 8;
              v206 = *(_DWORD *)(v204 - 8);
              v207 = *(_DWORD *)(v204 - 4) - 1;
              if ( v207 )
              {
                if ( v207 == 1 )
                  v206 <<= 16;
              }
              else
              {
                v206 = (int)(v206 - (v206 >> 31) + 0x2000) >> 14;
              }
            }
            v208 = *(_QWORD *)(v22 + 24);
            if ( v208 == *(_QWORD *)(v22 + 16) )
            {
              v209 = *(_DWORD **)(v22 + 8);
              if ( v209 && !*v209 )
                *v209 = 161;
              v210 = 0;
            }
            else
            {
              *(_QWORD *)(v22 + 24) = v208 - 8;
              v210 = *(_DWORD *)(v208 - 8);
              v211 = *(_DWORD *)(v208 - 4) - 1;
              if ( v211 )
              {
                if ( v211 == 1 )
                  v210 <<= 16;
              }
              else
              {
                v210 = (int)(v210 - (v210 >> 31) + 0x2000) >> 14;
              }
            }
            v212 = *(_DWORD **)(v22 + 24);
            if ( v212 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_393;
            v31 = v638;
            *v212 = v206 + v210;
            goto LABEL_1155;
          case 0xBu:
            sub_1E5DCFBE430(v22);
            v213 = sub_1E5DCFBE430(v22);
            v215 = *(_DWORD **)(v22 + 24);
            if ( v215 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_438;
            *v215 = v213 - v214;
            v31 = v141;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 0xCu:
            if ( (_BYTE)v142 && (_BYTE)v649 )
            {
              v216 = sub_1E5DCFBE480(v22, v142, 0x1E5DCC00000uLL, v38);
              v220 = sub_1E5DCFBE480(v218, v217, v216, v219);
              LOBYTE(v649) = 0;
            }
            else
            {
              sub_1E5DCFBE430(v22);
              v220 = sub_1E5DCFBE430(v22);
            }
            v222 = sub_1E5DCF753E0(v220, v221);
            goto LABEL_472;
          case 0xEu:
            v224 = sub_1E5DCFBE430(v22);
            v200 = *(_DWORD **)(v22 + 24);
            v225 = *(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32);
            if ( v224 == 0x80000000 )
            {
              if ( v200 != (_DWORD *)v225 )
              {
LABEL_477:
                *v200 = 0x7FFFFFFF;
                v31 = v141;
                *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
                *(_QWORD *)(v22 + 24) += 8LL;
                goto LABEL_27;
              }
            }
            else if ( v200 != (_DWORD *)v225 )
            {
              *v200 = -v224;
              v31 = v141;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
              goto LABEL_27;
            }
LABEL_438:
            v201 = *(_DWORD **)(v22 + 8);
            if ( !v201 )
              goto LABEL_662;
            goto LABEL_439;
          case 0xFu:
            sub_1E5DCFBE430(v22);
            v227 = sub_1E5DCFBE430(v22);
            v228 = *(_DWORD **)(v22 + 24);
            if ( v228 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_473;
            v270 = v227 == v226;
            v27 = v636;
            v31 = v141;
            *v228 = v270;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 2;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 0x10u:
            v31 = v638;
            v32 = -31755;
            if ( !(_BYTE)v142 )
              goto LABEL_28;
            v229 = sub_1E5DCFBE480(v22, 0, 14, 4294935541LL);
            v233 = sub_1E5DCFBE480(v230, v229, v231, v232);
            v236 = *(int **)(v22 + 24);
            v237 = v233;
            v238 = *(_QWORD *)(v22 + 16);
            v644 = v233;
            v239 = ((__int64)v236 - v238) >> 3;
            if ( v233 > (unsigned int)v239 )
            {
              v14 = (__int64)v641;
              v10 = 18;
              v21 = v235;
              goto LABEL_1205;
            }
            break;
          case 0x11u:
            v31 = v638;
            if ( !(_BYTE)v142 )
              goto LABEL_27;
            if ( v643 > 0 )
            {
              --v643;
              goto LABEL_27;
            }
            if ( !v647 )
              goto LABEL_1196;
            v297 = *(unsigned int *)(v22 + 32);
            v298 = *(_QWORD *)(v22 + 16);
            v299 = *(_DWORD **)(v22 + 24);
            v300 = *(&v734 + v38);
            --v647;
            if ( v299 == (_DWORD *)(v298 + 8 * v297) )
              goto LABEL_394;
            *v299 = v300;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 0x12u:
            sub_1E5DCFBE430(v22);
            v31 = v141;
            goto LABEL_27;
          case 0x14u:
            sub_1E5DCFBE480(v22, v142, 0x1E5DCC00000uLL, v38);
            v302 = sub_1E5DCFBE430(v301);
            if ( (unsigned int)v303 >= 0x20 )
              goto LABEL_662;
            *((_DWORD *)v737 + v303) = v302;
            v31 = v141;
            goto LABEL_27;
          case 0x15u:
            v304 = sub_1E5DCFBE480(v22, v142, 0x1E5DCC00000uLL, v38);
            if ( v304 >= 0x20 )
              goto LABEL_662;
            v305 = *(_DWORD **)(v22 + 24);
            if ( v305 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_438;
            *v305 = *((_DWORD *)v737 + v304);
            v31 = v141;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 0x16u:
            sub_1E5DCFBE430(v22);
            sub_1E5DCFBE430(v22);
            sub_1E5DCFBE430(v22);
            v306 = sub_1E5DCFBE430(v22);
            v310 = *(_DWORD **)(v22 + 24);
            if ( v310 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_473;
            if ( v309 <= v308 )
              v307 = v306;
            *v310 = v307;
            goto LABEL_606;
          case 0x17u:
            v311 = *(_QWORD *)(v13 + 808);
            v312 = *(_DWORD *)(v311 + 712);
            *(_DWORD *)(v311 + 712) = v312
                                    ^ (v312 << 13)
                                    ^ ((v312 ^ (unsigned int)(v312 << 13)) >> 17)
                                    ^ (32 * (v312 ^ (v312 << 13) ^ ((v312 ^ (unsigned int)(v312 << 13)) >> 17)));
            v313 = *(_DWORD **)(v22 + 24);
            if ( v313 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_438;
            *v313 = (unsigned __int16)v312 + 1;
            v31 = v141;
            *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
            *(_QWORD *)(v22 + 24) += 8LL;
            goto LABEL_27;
          case 0x18u:
            sub_1E5DCFBE430(v22);
            v314 = sub_1E5DCFBE430(v22);
            v222 = sub_1E5DCF77760(v314, v315);
LABEL_472:
            v223 = *(_DWORD **)(v22 + 24);
            if ( v223 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              *v223 = v222;
LABEL_606:
              v27 = v636;
              v31 = v141;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
              goto LABEL_27;
            }
LABEL_473:
            v201 = *(_DWORD **)(v22 + 8);
            if ( !v201 )
              goto LABEL_663;
            v27 = v636;
LABEL_439:
            if ( !*v201 )
            {
              *v201 = 130;
              v31 = v141;
              goto LABEL_27;
            }
            goto LABEL_662;
          case 0x1Au:
            v316 = sub_1E5DCFBE430(v22);
            if ( v316 <= 0 )
              v317 = 0;
            else
              v317 = sub_1E5DCF79DB0(v316);
            v318 = *(_DWORD **)(v22 + 24);
            if ( v318 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_611;
            v27 = v636;
            v31 = v638;
            goto LABEL_1154;
          case 0x1Bu:
            v320 = sub_1E5DCFBE430(v22);
            v321 = *(_DWORD **)(v22 + 24);
            if ( v321 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v322 = *(_DWORD **)(v22 + 8);
              if ( v322 && !*v322 )
                *v322 = 130;
            }
            else
            {
              *v321 = v320;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
            }
            v323 = *(_DWORD **)(v22 + 24);
            if ( v323 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v31 = v638;
              *v323 = v320;
              goto LABEL_1155;
            }
            v319 = *(_DWORD **)(v22 + 8);
            if ( !v319 )
              goto LABEL_662;
            goto LABEL_613;
          case 0x1Cu:
            sub_1E5DCFBE430(v22);
            v325 = sub_1E5DCFBE430(v22);
            v326 = *(_DWORD **)(v22 + 24);
            if ( v326 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v327 = *(_DWORD **)(v22 + 8);
              if ( v327 && !*v327 )
                *v327 = 130;
            }
            else
            {
              *v326 = v324;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
            }
            v328 = *(_DWORD **)(v22 + 24);
            if ( v328 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v31 = v638;
              *v328 = v325;
              v27 = v636;
              goto LABEL_1155;
            }
LABEL_611:
            v319 = *(_DWORD **)(v22 + 8);
            if ( v319 )
            {
              v27 = v636;
              goto LABEL_613;
            }
LABEL_663:
            v27 = v636;
            v31 = v638;
            goto LABEL_27;
          case 0x1Du:
            v329 = sub_1E5DCFBE480(v22, v142, 0x1E5DCC00000uLL, v38);
            v333 = (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3;
            if ( !(_DWORD)v333 )
              goto LABEL_662;
            if ( v329 >= 0 )
            {
              if ( v329 < (unsigned int)v333 )
                v334 = (unsigned int)(v333 - v329 - 1);
              else
                v334 = 0;
            }
            else
            {
              v334 = (unsigned int)(v333 - 1);
            }
            v335 = sub_1E5DCFBE3D0(v330, v334, v331, v332);
            v336 = *(_DWORD **)(v22 + 24);
            if ( v336 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v31 = v638;
              *v336 = v335;
              goto LABEL_1155;
            }
            v319 = *(_DWORD **)(v22 + 8);
            if ( !v319 )
              goto LABEL_662;
LABEL_613:
            if ( *v319 )
              goto LABEL_662;
            v31 = v638;
            *v319 = 130;
            goto LABEL_27;
          case 0x1Eu:
            v337 = sub_1E5DCFBE480(v22, v142, 0x1E5DCC00000uLL, v38);
            v338 = *(_QWORD *)(v22 + 24);
            if ( v338 == *(_QWORD *)(v22 + 16) )
            {
              v339 = *(_DWORD **)(v22 + 8);
              if ( v339 && !*v339 )
                *v339 = 161;
              v657 = 0x200000000LL;
              v31 = v141;
              goto LABEL_27;
            }
            if ( *(_DWORD *)(v338 - 4) != 2 )
            {
              v340 = *(_DWORD **)(v22 + 8);
              if ( v340 && !*v340 )
                *v340 = 160;
              v657 = 0x200000000LL;
              v31 = v141;
              goto LABEL_27;
            }
            v341 = (unsigned int *)(v338 - 8);
            HIDWORD(v657) = 2;
            *(_QWORD *)(v22 + 24) = v341;
            LODWORD(v657) = 0;
            v342 = *v341;
            if ( (int)v342 < 2 )
              goto LABEL_662;
            if ( (unsigned int)v342 <= (unsigned int)(((__int64)v341 - *(_QWORD *)(v22 + 16)) >> 3) )
            {
              if ( v337 >= 0 )
                v344 = v337 % (int)v342;
              else
                v344 = -(-v337 % (int)v342);
              if ( v344 )
              {
                v345 = v657;
                v346 = -1;
                v347 = -1;
                v348 = -8;
                v349 = v342;
                do
                {
                  if ( v346 == v347 )
                  {
                    ++v346;
                    v348 += 8;
                    v347 = v346;
                    v345 = *(_QWORD *)(v348 + *(_QWORD *)(v22 + 16));
                  }
                  v347 += v344;
                  if ( v347 < (int)v342 )
                  {
                    if ( v347 < 0 )
                      v347 += v342;
                  }
                  else
                  {
                    v347 -= v342;
                  }
                  v350 = *(_QWORD *)(v22 + 16);
                  v351 = *(_QWORD *)(v350 + 8LL * v347);
                  *(_QWORD *)(v350 + 8LL * v347) = v345;
                  v345 = v351;
                  --v349;
                }
                while ( v349 );
                v27 = v636;
                v26 = v648;
                v31 = v141;
                v29 = v645;
                v12 = v646;
                v657 = v351;
                goto LABEL_27;
              }
              v12 = v646;
            }
            else
            {
              v343 = *(_DWORD **)(v22 + 8);
              if ( v343 && !*v343 )
              {
                *v343 = 130;
                v31 = v141;
                goto LABEL_27;
              }
            }
LABEL_662:
            v31 = v638;
            goto LABEL_27;
          case 0x21u:
            if ( (_BYTE)v142 && v639 )
            {
              v636 = sub_1E5DCFBE430(v22);
              a7 = v636;
              v352 = sub_1E5DCFBE430(v22);
              v640 = v352;
              *(_DWORD *)(v13 + 736) = 0;
              v30 = v352;
              a6 = v352;
              *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
            }
            else
            {
LABEL_431:
              *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
            }
            continue;
          default:
            goto LABEL_126;
        }
        v240 = 0;
        v241 = v239 - v233;
        v643 = 0;
        v647 = 0;
        switch ( v234 )
        {
          case 0LL:
            if ( v233 != 3 || v639 && (!*(_DWORD *)(v13 + 736) || *(_DWORD *)(v13 + 740) != 7) )
              goto LABEL_1196;
            if ( v236 == (int *)(v238 + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v242 = *(_DWORD **)(v22 + 8);
              if ( v242 && !*v242 )
                *v242 = 130;
            }
            else
            {
              *v236 = v30;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
            }
            v243 = *(int **)(v22 + 24);
            v27 = v636;
            if ( v243 == (int *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              v244 = *(_DWORD **)(v22 + 8);
              if ( v244 && !*v244 )
              {
                v31 = v638;
                *v244 = 130;
                v643 = 2;
                goto LABEL_27;
              }
            }
            else
            {
              *v243 = v636;
              *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
            }
            v31 = v638;
            v643 = 2;
            goto LABEL_27;
          case 1LL:
            if ( v233 )
              goto LABEL_1196;
            if ( !v639 )
              goto LABEL_663;
            if ( *(unsigned __int16 *)(*(_QWORD *)(v13 + 24) + 26LL)
               + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v13 + 24) + 98LL)
               + 6 > *(_DWORD *)(*(_QWORD *)(v13 + 24) + 8LL)
              && (unsigned int)sub_1E5DCF75E70(*(_QWORD *)(v13 + 24), 6, 0) )
            {
              goto LABEL_1170;
            }
            v27 = v636;
            v31 = v638;
            *(_QWORD *)(v13 + 736) = 1;
            goto LABEL_27;
          case 2LL:
            if ( v233 )
              goto LABEL_1196;
            if ( !v639 )
              goto LABEL_663;
            if ( !*(_DWORD *)(v13 + 736) )
              goto LABEL_1196;
            v245 = *(_DWORD *)(v13 + 740);
            *(_DWORD *)(v13 + 740) = v245 + 1;
            if ( (unsigned int)(v245 - 1) > 5 )
            {
              v27 = v636;
LABEL_665:
              v26 = v648;
              v31 = v638;
              goto LABEL_27;
            }
            if ( *(unsigned __int16 *)(*(_QWORD *)(v13 + 24) + 26LL)
               + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v13 + 24) + 98LL)
               + 1 <= *(_DWORD *)(*(_QWORD *)(v13 + 24) + 8LL)
              || !(unsigned int)sub_1E5DCF75E70(*(_QWORD *)(v13 + 24), 1, 0) )
            {
              v246 = v245 - 3;
              if ( v245 <= 3 )
                v246 = v245;
              v27 = v636;
              v247 = 2 * v246;
              v731[v247] = v30;
              v731[v247 + 1] = v636;
              if ( v245 == 3 || v245 == 6 )
              {
                sub_1E5DCFB8030((__int64)v680, v732, SDWORD1(v732), SDWORD2(v732), SHIDWORD(v732), v733, SHIDWORD(v733));
                v27 = v636;
                v31 = v638;
                v26 = v648;
                goto LABEL_27;
              }
              goto LABEL_665;
            }
            break;
          case 3LL:
            if ( v233 != 1 )
              goto LABEL_1196;
            if ( v639 )
            {
              v664 = 0;
              *((_QWORD *)&v672 + 1) = 256;
              *(_QWORD *)&v672 = v12;
              v669 = 0;
              v673 = 0;
              v674 = 0;
            }
            v27 = v636;
            v31 = v638;
            v643 = 1;
            goto LABEL_27;
          case 12LL:
          case 13LL:
            v27 = v636;
            v31 = v638;
            *(_QWORD *)(v22 + 24) = v238;
            goto LABEL_27;
          case 14LL:
          case 15LL:
          case 16LL:
          case 17LL:
          case 18LL:
            v248 = *(_QWORD *)(v13 + 968);
            if ( !v248 )
              goto LABEL_1196;
            v249 = ((_DWORD)v234 == 18) - 13 + v234;
            v643 = v249;
            if ( v233 != *(_DWORD *)v248 * v249 )
              goto LABEL_1196;
            v250 = v249 + v241;
            if ( v249 )
            {
              v251 = v249;
              do
              {
                v252 = 1;
                for ( i = sub_1E5DCFBE3D0(v22, v241, v238, v236); v252 < *(_DWORD *)v248; ++v252 )
                {
                  v256 = sub_1E5DCFBE3D0(v22, v250, v253, v254);
                  i += sub_1E5DCF77760(v256, *(_DWORD *)(*(_QWORD *)(v248 + 264) + 4LL * v252));
                  ++v250;
                }
                sub_1E5DCFBE510(v22, v241++, i);
                --v251;
              }
              while ( v251 );
              v237 = v644;
              v30 = v640;
              v26 = v648;
              v12 = v646;
              v249 = v643;
            }
            v257 = v237 - v249;
            if ( v257 <= (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) )
            {
              *(_QWORD *)(v22 + 24) -= 8LL * v257;
            }
            else
            {
              v258 = *(_DWORD **)(v22 + 8);
              if ( v258 && !*v258 )
              {
                v27 = v636;
                v13 = v651;
                v29 = v645;
                v31 = v638;
                *v258 = 161;
                goto LABEL_27;
              }
            }
            v27 = v636;
            v13 = v651;
            v29 = v645;
            v31 = v638;
            goto LABEL_27;
          case 19LL:
            v259 = *(_QWORD *)(v13 + 968);
            if ( v233 != 1 )
              goto LABEL_1196;
            if ( !v259 )
              goto LABEL_1196;
            v260 = sub_1E5DCFBE480(v22, *(unsigned int *)(v13 + 984), v259, v236);
            v263 = *v262;
            if ( v261 < *v262 || v261 - v263 < v260 )
              goto LABEL_1196;
            v264 = *(_QWORD *)(v13 + 976);
            if ( !v264 )
              goto LABEL_663;
            v265 = *((_QWORD *)v262 + 33);
            if ( !v265 )
              goto LABEL_663;
            sub_1E5DD16B4D0(v264 + 4LL * v260, v265, 4LL * v263);
            v27 = v636;
            v31 = v638;
            goto LABEL_27;
          case 20LL:
            if ( v233 != 2 )
              goto LABEL_1196;
            sub_1E5DCFBE430(v22);
            v266 = sub_1E5DCFBE430(v22);
            v268 = *(_DWORD **)(v22 + 24);
            if ( v268 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_544;
            v271 = v267 + v266;
            goto LABEL_549;
          case 21LL:
            if ( v233 != 2 )
              goto LABEL_1196;
            sub_1E5DCFBE430(v22);
            v273 = sub_1E5DCFBE430(v22);
            v268 = *(_DWORD **)(v22 + 24);
            if ( v268 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_544;
            v271 = v273 - v274;
            goto LABEL_549;
          case 22LL:
            if ( v233 != 2 )
              goto LABEL_1196;
            sub_1E5DCFBE430(v22);
            v275 = sub_1E5DCFBE430(v22);
            v271 = sub_1E5DCF77760(v275, v276);
            goto LABEL_557;
          case 23LL:
            if ( v233 != 2 )
              goto LABEL_1196;
            sub_1E5DCFBE430(v22);
            v277 = sub_1E5DCFBE430(v22);
            if ( !v278 )
              goto LABEL_1196;
            v271 = sub_1E5DCF753E0(v277, v278);
LABEL_557:
            v268 = *(_DWORD **)(v22 + 24);
            if ( v268 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
              goto LABEL_558;
LABEL_549:
            *v268 = v271;
            goto LABEL_550;
          case 24LL:
            if ( v233 != 2
              || !*(_QWORD *)(v13 + 968)
              || (unsigned int)sub_1E5DCFBE480(v22, v234, v238, v236) >= *(_DWORD *)(v13 + 984) )
            {
              goto LABEL_1196;
            }
            v280 = sub_1E5DCFBE430(v279);
            v27 = v636;
            v31 = v638;
            *(_DWORD *)(*(_QWORD *)(v13 + 976) + 4 * v281) = v280;
            goto LABEL_27;
          case 25LL:
            if ( v233 != 1 )
              goto LABEL_1196;
            if ( !*(_QWORD *)(v13 + 968) )
              goto LABEL_1196;
            v282 = sub_1E5DCFBE480(v22, v234, v238, v236);
            if ( v282 >= *(_DWORD *)(v13 + 984) )
              goto LABEL_1196;
            sub_1E5DCFBE4D0(v283, *(unsigned int *)(*(_QWORD *)(v13 + 976) + 4LL * v282));
            v31 = v638;
            v643 = v284;
            v27 = v636;
            goto LABEL_27;
          case 27LL:
            if ( v233 != 4 )
              goto LABEL_1196;
            sub_1E5DCFBE430(v22);
            sub_1E5DCFBE430(v22);
            sub_1E5DCFBE430(v22);
            v285 = sub_1E5DCFBE430(v22);
            v289 = *(_DWORD **)(v22 + 24);
            if ( v289 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
              if ( v288 <= v287 )
                v286 = v285;
              *v289 = v286;
              goto LABEL_550;
            }
LABEL_558:
            v269 = *(_DWORD **)(v22 + 8);
            if ( !v269 )
              goto LABEL_551;
            v270 = *v269 == 0;
            goto LABEL_546;
          case 28LL:
            if ( v233 )
              goto LABEL_1196;
            v290 = *(_QWORD *)(v13 + 808);
            v291 = *(_DWORD *)(v290 + 712);
            *(_DWORD *)(v290 + 712) = v291
                                    ^ (v291 << 13)
                                    ^ ((v291 ^ (unsigned int)(v291 << 13)) >> 17)
                                    ^ (32 * (v291 ^ (v291 << 13) ^ ((v291 ^ (unsigned int)(v291 << 13)) >> 17)));
            v292 = *(_DWORD **)(v22 + 24);
            if ( v292 == (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
            {
LABEL_544:
              v269 = *(_DWORD **)(v22 + 8);
              if ( !v269 )
                goto LABEL_551;
              v270 = *v269 == v240;
LABEL_546:
              if ( v270 )
              {
                v27 = v636;
                v31 = v638;
                *v269 = 130;
                v643 = 1;
              }
              else
              {
LABEL_551:
                v27 = v636;
                v31 = v638;
                v643 = 1;
              }
            }
            else
            {
              *v292 = (unsigned __int16)v291 + 1;
LABEL_550:
              v272 = *(_QWORD *)(v22 + 24);
              v27 = v636;
              v31 = v638;
              v643 = 1;
              *(_DWORD *)(v272 + 4) = 0;
              *(_QWORD *)(v22 + 24) += 8LL;
            }
            goto LABEL_27;
          default:
            if ( v233 < 0 || (int)v234 < 0 )
              goto LABEL_1196;
            v293 = v233;
            if ( v233 > 3 )
              v293 = 3;
            v647 = v293;
            if ( !v293 )
              goto LABEL_663;
            do
            {
              v294 = sub_1E5DCFBE430(v22);
              *v295 = v294;
            }
            while ( v296 != 1 );
            v27 = v636;
            v31 = v638;
            goto LABEL_27;
        }
        goto LABEL_1196;
      case 13:
        if ( !(_BYTE)v36 )
          goto LABEL_126;
        v353 = *(_QWORD *)(v22 + 24);
        if ( v353 == *(_QWORD *)(v22 + 16) )
        {
          v354 = *(_DWORD **)(v22 + 8);
          if ( v354 && !*v354 )
            *v354 = 161;
          v355 = 0;
        }
        else
        {
          v356 = (int *)(v353 - 8);
          *(_QWORD *)(v22 + 24) = v353 - 8;
          v357 = *(_DWORD *)(v353 - 4) - 1;
          if ( v357 )
          {
            v270 = v357 == 1;
            v355 = *v356;
            if ( v270 )
              v355 <<= 16;
          }
          else
          {
            v355 = (int)(*v356 - ((unsigned int)*v356 >> 31) + 0x2000) >> 14;
          }
        }
        **(_DWORD **)(v13 + 72) = v355;
        *(_DWORD *)(*(_QWORD *)(v13 + 72) + 4LL) = 0;
        v358 = *(_QWORD *)(v22 + 24);
        if ( v358 == *(_QWORD *)(v22 + 16) )
        {
          v359 = *(_DWORD **)(v22 + 8);
          if ( v359 && !*v359 )
            *v359 = 161;
          v360 = 0;
        }
        else
        {
          v361 = (int *)(v358 - 8);
          *(_QWORD *)(v22 + 24) = v358 - 8;
          v362 = *(_DWORD *)(v358 - 4) - 1;
          if ( v362 )
          {
            v270 = v362 == 1;
            v360 = *v361;
            if ( v270 )
              v360 <<= 16;
          }
          else
          {
            v360 = (int)(*v361 - ((unsigned int)*v361 >> 31) + 0x2000) >> 14;
          }
        }
        v363 = *(_DWORD **)(v13 + 64);
        v637[0] = 1;
        *v363 += v360;
        if ( *(_BYTE *)(v13 + 91) )
          goto LABEL_1170;
        if ( v639 )
        {
          v30 += v360;
          v640 = v30;
          a6 = v30;
        }
        goto LABEL_126;
      case 14:
        v364 = v638;
        if ( *(_BYTE *)(v638 + 12) && !v639 )
        {
          if ( (_BYTE)v706 )
          {
            HIBYTE(v706) = 1;
            sub_1E5DCFB8300((__int64)v680, v721, SHIDWORD(v721));
            if ( v722 )
              sub_1E5DCFB8610((__int64)v680, (__int64)v681, (__int64)&v719, *((__int64 *)&v719 + 1), 1);
            v706 = 0;
            v722 = 0;
          }
          v721 = __PAIR64__(v636, v30);
          *(_QWORD *)&v720 = __PAIR64__(v636, v30);
          v708 = 1;
          if ( !v682 || *((_BYTE *)v711 + 9) )
            sub_1E5DCFB8B60((__int64)v681, v709, (__int64)v710, (__int64)v711, v712, 0);
          sub_1E5DD16B4D0(v687, v681, 6184);
          v639 = 1;
          v664 = 0;
          v669 = 0;
          *((_QWORD *)&v672 + 1) = 256;
          *(_QWORD *)&v672 = v12;
          v673 = 0;
          v674 = 0;
          if ( v29 > 0 )
          {
            v365 = v641;
            v366 = v659;
            do
            {
              v367 = (unsigned int)--v29;
              if ( (unsigned int)v29 >= v366 )
              {
                if ( !*v12 )
                  *v12 = 130;
                v367 = 0;
              }
              v648 = &v365[2 * v367];
            }
            while ( v29 > 0 );
            v30 = v640;
            v26 = v648;
            v645 = v29;
          }
          *((_QWORD *)v26 + 3) = *((_QWORD *)v26 + 1);
LABEL_125:
          v27 = v636;
LABEL_126:
          *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
          continue;
        }
        v618 = (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3;
        if ( ((_DWORD)v618 == 1 || (_DWORD)v618 == 5) && !v637[0] )
        {
          v619 = sub_1E5DCFBE3D0(v22, 0, v36, v647);
          *v655 = v653 + v619;
        }
        if ( *(_BYTE *)(v13 + 832) )
          goto LABEL_1170;
        if ( (_BYTE)v706 )
        {
          HIBYTE(v706) = 1;
          sub_1E5DCFB8300((__int64)v680, v721, SHIDWORD(v721));
          if ( v722 )
            sub_1E5DCFB8610((__int64)v680, (__int64)v681, (__int64)&v719, *((__int64 *)&v719 + 1), 1);
          v708 = 1;
          v706 = 0;
          v722 = 0;
        }
        if ( *(_BYTE *)(v364 + 13)
          || *(_BYTE *)(v364 + 12)
          || (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) <= 1 )
        {
LABEL_1170:
          v10 = v642;
          v21 = v22;
          v14 = (__int64)v641;
        }
        else
        {
          if ( a5 )
            goto LABEL_1196;
          v620 = sub_1E5DCFBE480(v22, v39, v36, v38);
          v624 = sub_1E5DCFBE480(v622, v621, v623, v620);
          v625 = ((__int64 (*)(void))sub_1E5DCFBE430)();
          v626 = sub_1E5DCFBE430(v22);
          v628 = sub_1E5DCFB7AB0(v13, v627, (__int64)&v732);
          if ( v628 )
          {
            v12 = v646;
            v10 = v628;
            v14 = (__int64)v641;
            v21 = v22;
          }
          else
          {
            v635 = v625;
            v629 = v661;
            v634 = v626;
            v630 = (int)v660;
            sub_1E5DCFB96F0(v364, (unsigned int)&v732, v661, (_DWORD)v660, 1, v634, v635, (__int64)&v650);
            (*(void (__fastcall **)(_QWORD, char *, _QWORD))(v13 + 904))(
              *(_QWORD *)(v13 + 8),
              (char *)&v732 + 8,
              (unsigned int)(v733 - DWORD2(v732)));
            v631 = sub_1E5DCFB7AB0(v13, v624, (__int64)&v732);
            if ( v631 )
            {
              v12 = v646;
              v10 = v631;
              v14 = (__int64)v641;
              v21 = v22;
            }
            else
            {
              sub_1E5DCFB96F0(v364, (unsigned int)&v732, v629, v630, 1, 0, 0, (__int64)&v650);
              (*(void (__fastcall **)(_QWORD, char *, _QWORD))(v13 + 904))(
                *(_QWORD *)(v13 + 8),
                (char *)&v732 + 8,
                (unsigned int)(v733 - DWORD2(v732)));
              v10 = v642;
              v21 = v22;
              v12 = v646;
              v14 = (__int64)v641;
            }
          }
        }
LABEL_1205:
        if ( v12 && !*v12 )
          *v12 = v10;
        *(_QWORD *)&v701 = 0;
        v700 = 0;
        sub_1E5DCF7CD10(v699[0], *((__int64 *)&v701 + 1));
        *((_QWORD *)&v701 + 1) = 0;
        v663 = 0;
        v664 = 0;
        v665 = 0;
        sub_1E5DCF7CD10(v662[0], v666);
        v666 = 0;
        v668 = 0;
        v669 = 0;
        v670 = 0;
        sub_1E5DCF7CD10(v667[0], v671);
        v671 = 0;
        result = sub_1E5DCF7CD10(v658, v14);
        if ( v22 )
        {
          v633 = *(_QWORD *)v21;
          sub_1E5DCF7CD10(v633, *(_QWORD *)(v22 + 16));
          *(_QWORD *)(v22 + 16) = 0;
          return sub_1E5DCF7CD10(v633, v22);
        }
        return result;
      case 15:
        v40 = v638;
        if ( !*(_BYTE *)(v638 + 13) )
          goto LABEL_126;
        if ( *(_BYTE *)(v638 + 97) )
          goto LABEL_1196;
        v41 = *(_QWORD *)(v22 + 24);
        if ( v41 == *(_QWORD *)(v22 + 16) )
        {
          v42 = *(_DWORD **)(v22 + 8);
          if ( v42 && !*v42 )
            *v42 = 161;
          *(_DWORD *)(v40 + 144) = 0;
        }
        else if ( *(_DWORD *)(v41 - 4) == 2 )
        {
          v44 = (int *)(v41 - 8);
          *(_QWORD *)(v22 + 24) = v44;
          v45 = *v44;
          if ( v45 >= 0 )
            *(_DWORD *)(v40 + 144) = v45;
        }
        else
        {
          v43 = *(_DWORD **)(v22 + 8);
          if ( v43 && !*v43 )
            *v43 = 160;
          *(_DWORD *)(v40 + 144) = 0;
        }
        goto LABEL_126;
      case 16:
        v46 = v638;
        if ( !*(_BYTE *)(v638 + 13) )
          goto LABEL_126;
        if ( !*(_QWORD *)(v638 + 104) )
          goto LABEL_1196;
        v47 = v638 + 96;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v638 + 648) + 24LL))(
                v638 + 96,
                *(unsigned int *)(v638 + 144),
                *(unsigned int *)(v638 + 148),
                *(_QWORD *)(v638 + 152)) )
          goto LABEL_73;
        v642 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v46 + 648) + 32LL))(
                 v46 + 96,
                 *(unsigned int *)(v46 + 144),
                 *(unsigned int *)(v46 + 148),
                 *(_QWORD *)(v46 + 152));
        v10 = v642;
        if ( v642 )
        {
LABEL_1158:
          v14 = (__int64)v641;
          v21 = v22;
          goto LABEL_1205;
        }
        v46 = v638;
LABEL_73:
        v48 = *(_QWORD *)(v22 + 24);
        if ( v48 == *(_QWORD *)(v22 + 16) )
        {
          v49 = *(_DWORD **)(v22 + 8);
          if ( v49 && !*v49 )
            *v49 = 161;
          v50 = 0;
        }
        else
        {
          if ( *(_DWORD *)(v48 - 4) == 2 )
          {
            v52 = (unsigned int *)(v48 - 8);
            *(_QWORD *)(v22 + 24) = v52;
            v50 = *v52;
            if ( *v52 <= v650 )
              goto LABEL_84;
LABEL_1196:
            v14 = (__int64)v641;
            v10 = 18;
            v21 = v22;
            goto LABEL_1205;
          }
          v51 = *(_DWORD **)(v22 + 8);
          if ( v51 && !*v51 )
            *v51 = 160;
          v50 = 0;
        }
LABEL_84:
        sub_1E5DCFB6EC0(v47, v22, v50);
        v27 = v636;
        v31 = v638;
        v26 = v648;
        *(_BYTE *)(v46 + 97) = 1;
        goto LABEL_27;
      case 19:
      case 20:
        if ( (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) > 1 && BYTE8(v672) )
          goto LABEL_126;
        sub_1E5DCFB7470(v31, (_QWORD *)v22, v662, v655, v637, 0);
        if ( *(_BYTE *)(v13 + 832) )
          goto LABEL_1170;
        if ( (_BYTE)v34 == 19 )
        {
          v368 = v669 + v664;
          if ( (unsigned __int64)(v669 + v664) <= 0x60 )
          {
            *(_QWORD *)&v673 = v669 + v664;
            v369 = (unsigned __int64)(v368 + 7) >> 3;
            *((_QWORD *)&v673 + 1) = v369;
            WORD4(v672) = 257;
            if ( v368 )
            {
              v370 = 0;
              if ( v369 )
              {
                do
                {
                  v371 = *((char **)v26 + 3);
                  if ( (unsigned __int64)v371 >= *((_QWORD *)v26 + 2) )
                  {
                    v373 = *(_DWORD **)v26;
                    if ( *(_QWORD *)v26 && !*v373 )
                      *v373 = 85;
                    v372 = 0;
                  }
                  else
                  {
                    v372 = *v371;
                    *((_QWORD *)v26 + 3) = v371 + 1;
                  }
                  *((_BYTE *)&v674 + v370++) = v372;
                }
                while ( v370 < *((_QWORD *)&v673 + 1) );
              }
            }
          }
          else if ( (_QWORD)v672 && !*(_DWORD *)v672 )
          {
            *(_DWORD *)v672 = 18;
          }
        }
        else
        {
          sub_1E5DD16B110(v728, 0, 6184);
          v374 = v669 + v664;
          v728[0] = v638;
          v729 = *(_BYTE *)(v638 + 256);
          v730 = v652;
          v728[1] = v693;
          v728[2] = v699;
          v676 = 0;
          v677 = 0;
          v678 = 0;
          v675 = v12;
          v679 = 0;
          if ( (unsigned __int64)(v669 + v664) <= 0x60 )
          {
            v677 = v669 + v664;
            v375 = (unsigned __int64)(v374 + 7) >> 3;
            v678 = v375;
            LOWORD(v676) = 257;
            if ( v374 )
            {
              v376 = 0;
              if ( v375 )
              {
                do
                {
                  v377 = *((char **)v26 + 3);
                  if ( (unsigned __int64)v377 >= *((_QWORD *)v26 + 2) )
                  {
                    v379 = *(_DWORD **)v26;
                    if ( *(_QWORD *)v26 && !*v379 )
                      *v379 = 85;
                    v378 = 0;
                  }
                  else
                  {
                    v378 = *v377;
                    *((_QWORD *)v26 + 3) = v377 + 1;
                  }
                  *((_BYTE *)&v680[-1] + v376++) = v378;
                }
                while ( v376 < v678 );
              }
            }
          }
          else if ( v12 && !*v12 )
          {
            *v12 = 18;
          }
          sub_1E5DCFB8B60((__int64)v728, v667, (__int64)v662, (__int64)&v675, 0, 0);
        }
        goto LABEL_125;
      case 21:
        v380 = *(unsigned int **)(v22 + 16);
        if ( (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - (_QWORD)v380) >> 3) > 2 && !v637[0] )
        {
          v381 = v380[1];
          v382 = *v380;
          v383 = v381 - 1;
          if ( v383 )
          {
            if ( v383 == 1 )
              v382 <<= 16;
          }
          else
          {
            v382 = (int)(v382 - (v382 >> 31) + 0x2000) >> 14;
          }
          *v655 = v382 + v653;
        }
        v270 = *(_BYTE *)(v13 + 832) == 0;
        v637[0] = 1;
        if ( !v270 )
          goto LABEL_1170;
        v384 = *(_QWORD *)(v22 + 24);
        if ( v384 == *(_QWORD *)(v22 + 16) )
        {
          v385 = *(_DWORD **)(v22 + 8);
          if ( v385 && !*v385 )
            *v385 = 161;
          v386 = 0;
        }
        else
        {
          v387 = (int *)(v384 - 8);
          *(_QWORD *)(v22 + 24) = v384 - 8;
          v388 = *(_DWORD *)(v384 - 4) - 1;
          if ( v388 )
          {
            v270 = v388 == 1;
            v386 = *v387;
            if ( v270 )
              v386 <<= 16;
          }
          else
          {
            v386 = (int)(*v387 - ((unsigned int)*v387 >> 31) + 0x2000) >> 14;
          }
        }
        v27 += v386;
        v389 = *(_QWORD *)(v22 + 24);
        v636 = v27;
        a7 = v27;
        if ( v389 == *(_QWORD *)(v22 + 16) )
        {
          v390 = *(_DWORD **)(v22 + 8);
          if ( v390 && !*v390 )
            *v390 = 161;
          v640 = v30;
          a6 = v30;
        }
        else
        {
          v391 = (int *)(v389 - 8);
          *(_QWORD *)(v22 + 24) = v389 - 8;
          v392 = *(_DWORD *)(v389 - 4) - 1;
          if ( v392 )
          {
            v270 = v392 == 1;
            v393 = *v391;
            if ( v270 )
            {
              v30 += v393 << 16;
              v640 = v30;
              a6 = v30;
              goto LABEL_115;
            }
          }
          else
          {
            v393 = (int)(*v391 - ((unsigned int)*v391 >> 31) + 0x2000) >> 14;
          }
          v30 += v393;
          v640 = v30;
          a6 = v30;
        }
LABEL_115:
        if ( *(_DWORD *)(v13 + 736) )
          goto LABEL_126;
        if ( (_BYTE)v706 )
        {
          HIBYTE(v706) = 1;
          sub_1E5DCFB8300((__int64)v680, v721, SHIDWORD(v721));
          if ( v722 )
            sub_1E5DCFB8610((__int64)v680, (__int64)v681, (__int64)&v719, *((__int64 *)&v719 + 1), 1);
          v27 = v636;
          v706 = 0;
          v722 = 0;
        }
        DWORD1(v720) = v27;
        HIDWORD(v721) = v27;
LABEL_121:
        LODWORD(v720) = v30;
        LODWORD(v721) = v30;
        v708 = 1;
        if ( !v682 || *((_BYTE *)v711 + 9) )
          sub_1E5DCFB8B60((__int64)v681, v709, (__int64)v710, (__int64)v711, v712, 0);
        sub_1E5DD16B4D0(v687, v681, 6184);
        goto LABEL_125;
      case 22:
        v394 = *(unsigned int **)(v22 + 16);
        if ( (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - (_QWORD)v394) >> 3) > 1 && !v637[0] )
        {
          v395 = v394[1];
          v396 = *v394;
          v397 = v395 - 1;
          if ( v397 )
          {
            if ( v397 == 1 )
              v396 <<= 16;
          }
          else
          {
            v396 = (int)(v396 - (v396 >> 31) + 0x2000) >> 14;
          }
          *v655 = v396 + v653;
        }
        v270 = *(_BYTE *)(v13 + 832) == 0;
        v637[0] = 1;
        if ( !v270 )
          goto LABEL_1170;
        v398 = *(_QWORD *)(v22 + 24);
        if ( v398 == *(_QWORD *)(v22 + 16) )
        {
          v399 = *(_DWORD **)(v22 + 8);
          if ( v399 && !*v399 )
            *v399 = 161;
          v400 = 0;
        }
        else
        {
          v401 = (int *)(v398 - 8);
          *(_QWORD *)(v22 + 24) = v398 - 8;
          v402 = *(_DWORD *)(v398 - 4) - 1;
          if ( v402 )
          {
            v270 = v402 == 1;
            v400 = *v401;
            if ( v270 )
              v400 <<= 16;
          }
          else
          {
            v400 = (int)(*v401 - ((unsigned int)*v401 >> 31) + 0x2000) >> 14;
          }
        }
        v30 += v400;
        v270 = *(_DWORD *)(v13 + 736) == 0;
        v640 = v30;
        a6 = v30;
        if ( !v270 )
          goto LABEL_126;
        if ( (_BYTE)v706 )
        {
          HIBYTE(v706) = 1;
          sub_1E5DCFB8300((__int64)v680, v721, SHIDWORD(v721));
          if ( v722 )
            sub_1E5DCFB8610((__int64)v680, (__int64)v681, (__int64)&v719, *((__int64 *)&v719 + 1), 1);
          v706 = 0;
          v722 = 0;
        }
        HIDWORD(v721) = v636;
        DWORD1(v720) = v636;
        goto LABEL_121;
      case 25:
        v403 = 0;
        v404 = (__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3;
        if ( (unsigned int)v404 > 6 )
        {
          v405 = 1;
          do
          {
            v406 = *(_QWORD *)(v22 + 16);
            if ( v403 < (unsigned int)((*(_QWORD *)(v22 + 24) - v406) >> 3) )
            {
              v409 = (int *)(v406 + 8LL * v403);
              if ( v409[1] == 1 )
              {
                v408 = (int)(*v409 - ((unsigned int)*v409 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v408 = *v409;
                if ( v409[1] == 2 )
                  v408 <<= 16;
              }
            }
            else
            {
              v407 = *(_DWORD **)(v22 + 8);
              if ( v407 && !*v407 )
                *v407 = 130;
              v408 = 0;
            }
            v30 += v408;
            v410 = *(_QWORD *)(v22 + 16);
            v411 = *(_QWORD *)(v22 + 24) - v410;
            a6 = v30;
            if ( v405 < (unsigned int)(v411 >> 3) )
            {
              v414 = (int *)(v410 + 8LL * v405);
              if ( v414[1] == 1 )
              {
                v413 = (int)(*v414 - ((unsigned int)*v414 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v413 = *v414;
                if ( v414[1] == 2 )
                  v413 <<= 16;
              }
            }
            else
            {
              v412 = *(_DWORD **)(v22 + 8);
              if ( v412 && !*v412 )
                *v412 = 130;
              v413 = 0;
            }
            v636 = v413 + v27;
            a7 = v413 + v27;
            sub_1E5DCFB8300((__int64)v680, v30, v413 + v27);
            v27 = v636;
            v405 += 2;
            v403 += 2;
          }
          while ( v405 + 5 < (unsigned int)v404 );
          v26 = v648;
          v640 = v30;
        }
        v27 = v636;
        if ( v403 < (unsigned int)v404 )
        {
          v415 = v403 + 2;
          do
          {
            v416 = *(_QWORD *)(v22 + 16);
            v417 = (unsigned int)(v415 - 2);
            if ( (unsigned int)v417 < (unsigned int)((*(_QWORD *)(v22 + 24) - v416) >> 3) )
            {
              v420 = (int *)(v416 + 8 * v417);
              if ( v420[1] == 1 )
              {
                v419 = (int)(*v420 - ((unsigned int)*v420 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v419 = *v420;
                if ( v420[1] == 2 )
                  v419 <<= 16;
              }
            }
            else
            {
              v418 = *(_DWORD **)(v22 + 8);
              if ( v418 && !*v418 )
                *v418 = 130;
              v419 = 0;
            }
            v421 = v419 + v30;
            v422 = *(_QWORD *)(v22 + 16);
            v423 = (unsigned int)(v415 - 1);
            if ( (unsigned int)v423 < (unsigned int)((*(_QWORD *)(v22 + 24) - v422) >> 3) )
            {
              v426 = (int *)(v422 + 8 * v423);
              if ( v426[1] == 1 )
              {
                v425 = (int)(*v426 - ((unsigned int)*v426 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v425 = *v426;
                if ( v426[1] == 2 )
                  v425 <<= 16;
              }
            }
            else
            {
              v424 = *(_DWORD **)(v22 + 8);
              if ( v424 && !*v424 )
                *v424 = 130;
              v425 = 0;
            }
            v427 = v425 + v27;
            v428 = *(_QWORD *)(v22 + 16);
            if ( (unsigned int)v415 < (unsigned int)((*(_QWORD *)(v22 + 24) - v428) >> 3) )
            {
              v431 = (int *)(v428 + 8 * v415);
              if ( v431[1] == 1 )
              {
                v430 = (int)(*v431 - ((unsigned int)*v431 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v430 = *v431;
                if ( v431[1] == 2 )
                  v430 <<= 16;
              }
            }
            else
            {
              v429 = *(_DWORD **)(v22 + 8);
              if ( v429 && !*v429 )
                *v429 = 130;
              v430 = 0;
            }
            v432 = v421 + v430;
            v433 = *(_QWORD *)(v22 + 16);
            v434 = (unsigned int)(v415 + 1);
            if ( (unsigned int)v434 < (unsigned int)((*(_QWORD *)(v22 + 24) - v433) >> 3) )
            {
              v437 = (int *)(v433 + 8 * v434);
              if ( v437[1] == 1 )
              {
                v436 = (int)(*v437 - ((unsigned int)*v437 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v436 = *v437;
                if ( v437[1] == 2 )
                  v436 <<= 16;
              }
            }
            else
            {
              v435 = *(_DWORD **)(v22 + 8);
              if ( v435 && !*v435 )
                *v435 = 130;
              v436 = 0;
            }
            v438 = v427 + v436;
            v439 = *(_QWORD *)(v22 + 16);
            v440 = (unsigned int)(v415 + 2);
            if ( (unsigned int)v440 < (unsigned int)((*(_QWORD *)(v22 + 24) - v439) >> 3) )
            {
              v443 = (int *)(v439 + 8 * v440);
              if ( v443[1] == 1 )
              {
                v442 = (int)(*v443 - ((unsigned int)*v443 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v442 = *v443;
                if ( v443[1] == 2 )
                  v442 <<= 16;
              }
            }
            else
            {
              v441 = *(_DWORD **)(v22 + 8);
              if ( v441 && !*v441 )
                *v441 = 130;
              v442 = 0;
            }
            v30 = v432 + v442;
            v444 = *(_QWORD *)(v22 + 16);
            v445 = (unsigned int)(v415 + 3);
            if ( (unsigned int)v445 < (unsigned int)((*(_QWORD *)(v22 + 24) - v444) >> 3) )
            {
              v448 = (int *)(v444 + 8 * v445);
              if ( v448[1] == 1 )
              {
                v447 = (int)(*v448 - ((unsigned int)*v448 >> 31) + 0x2000) >> 14;
              }
              else
              {
                v447 = *v448;
                if ( v448[1] == 2 )
                  v447 <<= 16;
              }
            }
            else
            {
              v446 = *(_DWORD **)(v22 + 8);
              if ( v446 && !*v446 )
                *v446 = 130;
              v447 = 0;
            }
            v636 = v438 + v447;
            sub_1E5DCFB8030((__int64)v680, v421, v427, v432, v438, v30, v438 + v447);
            v27 = v636;
            v415 = (unsigned int)(v415 + 6);
            a6 = v30;
            a7 = v636;
          }
          while ( (int)v415 - 2 < (unsigned int)v404 );
          v640 = v30;
        }
        v29 = v645;
        v12 = v646;
        v31 = v638;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        goto LABEL_27;
      case 26:
        v449 = ((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) & 0xFFFFFFFDLL;
        v450 = (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) - (unsigned int)v449;
        if ( (unsigned int)v450 >= (unsigned int)v449 )
          goto LABEL_985;
        v451 = (unsigned int)(v450 + 3);
        v452 = (unsigned int)(v450 + 2);
        v453 = (unsigned int)(v450 + 1);
        while ( 1 )
        {
          if ( (((_BYTE)v449 - (_BYTE)v450) & 1) == 0 )
          {
            v456 = v30;
            goto LABEL_895;
          }
          v454 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v450 >= (unsigned int)((*(_QWORD *)(v22 + 24) - v454) >> 3) )
          {
            v455 = *(_DWORD **)(v22 + 8);
            if ( v455 && !*v455 )
              *v455 = 130;
            v450 = (unsigned int)(v450 + 1);
            v453 = (unsigned int)(v453 + 1);
            v452 = (unsigned int)(v452 + 1);
            v451 = (unsigned int)(v451 + 1);
            v456 = v30;
            goto LABEL_895;
          }
          v457 = (int *)(v454 + 8 * v450);
          if ( v457[1] == 1 )
            break;
          v458 = *v457;
          if ( v457[1] != 2 )
            goto LABEL_893;
          v450 = (unsigned int)(v450 + 1);
          v453 = (unsigned int)(v453 + 1);
          v452 = (unsigned int)(v452 + 1);
          v451 = (unsigned int)(v451 + 1);
          v456 = (v458 << 16) + v30;
LABEL_895:
          v459 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v450 < (unsigned int)((*(_QWORD *)(v22 + 24) - v459) >> 3) )
          {
            v462 = (int *)(v459 + 8 * v450);
            if ( v462[1] == 1 )
            {
              v461 = (int)(*v462 - ((unsigned int)*v462 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v461 = *v462;
              if ( v462[1] == 2 )
                v461 <<= 16;
            }
          }
          else
          {
            v460 = *(_DWORD **)(v22 + 8);
            if ( v460 && !*v460 )
              *v460 = 130;
            v461 = 0;
          }
          v463 = v461 + v27;
          v464 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v453 < (unsigned int)((*(_QWORD *)(v22 + 24) - v464) >> 3) )
          {
            v467 = (int *)(v464 + 8 * v453);
            if ( v467[1] == 1 )
            {
              v466 = (int)(*v467 - ((unsigned int)*v467 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v466 = *v467;
              if ( v467[1] == 2 )
                v466 <<= 16;
            }
          }
          else
          {
            v465 = *(_DWORD **)(v22 + 8);
            if ( v465 && !*v465 )
              *v465 = 130;
            v466 = 0;
          }
          v30 = v456 + v466;
          v468 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v452 < (unsigned int)((*(_QWORD *)(v22 + 24) - v468) >> 3) )
          {
            v471 = (int *)(v468 + 8 * v452);
            if ( v471[1] == 1 )
            {
              v470 = (int)(*v471 - ((unsigned int)*v471 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v470 = *v471;
              if ( v471[1] == 2 )
                v470 <<= 16;
            }
          }
          else
          {
            v469 = *(_DWORD **)(v22 + 8);
            if ( v469 && !*v469 )
              *v469 = 130;
            v470 = 0;
          }
          v472 = v463 + v470;
          v473 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v451 < (unsigned int)((*(_QWORD *)(v22 + 24) - v473) >> 3) )
          {
            v476 = (int *)(v473 + 8 * v451);
            if ( v476[1] == 1 )
            {
              v475 = (int)(*v476 - ((unsigned int)*v476 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v475 = *v476;
              if ( v476[1] == 2 )
                v475 <<= 16;
            }
          }
          else
          {
            v474 = *(_DWORD **)(v22 + 8);
            if ( v474 && !*v474 )
              *v474 = 130;
            v475 = 0;
          }
          v636 = v472 + v475;
          sub_1E5DCFB8030((__int64)v680, v456, v463, v30, v472, v30, v472 + v475);
          v27 = v636;
          v450 = (unsigned int)(v450 + 4);
          v453 = (unsigned int)(v453 + 4);
          a6 = v30;
          v452 = (unsigned int)(v452 + 4);
          a7 = v636;
          v451 = (unsigned int)(v451 + 4);
          if ( (unsigned int)v450 >= (unsigned int)v449 )
            goto LABEL_984;
        }
        v458 = (int)(*v457 - ((unsigned int)*v457 >> 31) + 0x2000) >> 14;
LABEL_893:
        v450 = (unsigned int)(v450 + 1);
        v456 = v458 + v30;
        v453 = (unsigned int)(v453 + 1);
        v452 = (unsigned int)(v452 + 1);
        v451 = (unsigned int)(v451 + 1);
        goto LABEL_895;
      case 27:
        v477 = ((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) & 0xFFFFFFFDLL;
        v478 = (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) - (unsigned int)v477;
        if ( (unsigned int)v478 >= (unsigned int)v477 )
          goto LABEL_985;
        v479 = (unsigned int)(v478 + 3);
        v480 = (unsigned int)(v478 + 2);
        v481 = (unsigned int)(v478 + 1);
        while ( 1 )
        {
          if ( (((_BYTE)v477 - (_BYTE)v478) & 1) == 0 )
          {
            v484 = v27;
            goto LABEL_947;
          }
          v482 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v478 >= (unsigned int)((*(_QWORD *)(v22 + 24) - v482) >> 3) )
          {
            v483 = *(_DWORD **)(v22 + 8);
            if ( v483 && !*v483 )
              *v483 = 130;
            v478 = (unsigned int)(v478 + 1);
            v481 = (unsigned int)(v481 + 1);
            v480 = (unsigned int)(v480 + 1);
            v479 = (unsigned int)(v479 + 1);
            v484 = v27;
            goto LABEL_947;
          }
          v485 = (int *)(v482 + 8 * v478);
          if ( v485[1] == 1 )
            break;
          v486 = *v485;
          if ( v485[1] != 2 )
            goto LABEL_945;
          v478 = (unsigned int)(v478 + 1);
          v481 = (unsigned int)(v481 + 1);
          v480 = (unsigned int)(v480 + 1);
          v479 = (unsigned int)(v479 + 1);
          v484 = (v486 << 16) + v27;
LABEL_947:
          v487 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v478 < (unsigned int)((*(_QWORD *)(v22 + 24) - v487) >> 3) )
          {
            v490 = (int *)(v487 + 8 * v478);
            if ( v490[1] == 1 )
            {
              v489 = (int)(*v490 - ((unsigned int)*v490 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v489 = *v490;
              if ( v490[1] == 2 )
                v489 <<= 16;
            }
          }
          else
          {
            v488 = *(_DWORD **)(v22 + 8);
            if ( v488 && !*v488 )
              *v488 = 130;
            v489 = 0;
          }
          v491 = v489 + v30;
          v492 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v481 < (unsigned int)((*(_QWORD *)(v22 + 24) - v492) >> 3) )
          {
            v495 = (int *)(v492 + 8 * v481);
            if ( v495[1] == 1 )
            {
              v494 = (int)(*v495 - ((unsigned int)*v495 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v494 = *v495;
              if ( v495[1] == 2 )
                v494 <<= 16;
            }
          }
          else
          {
            v493 = *(_DWORD **)(v22 + 8);
            if ( v493 && !*v493 )
              *v493 = 130;
            v494 = 0;
          }
          v496 = v491 + v494;
          v497 = *(_QWORD *)(v22 + 16);
          if ( (unsigned int)v480 < (unsigned int)((*(_QWORD *)(v22 + 24) - v497) >> 3) )
          {
            v500 = (int *)(v497 + 8 * v480);
            if ( v500[1] == 1 )
            {
              v499 = (int)(*v500 - ((unsigned int)*v500 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v499 = *v500;
              if ( v500[1] == 2 )
                v499 <<= 16;
            }
          }
          else
          {
            v498 = *(_DWORD **)(v22 + 8);
            if ( v498 && !*v498 )
              *v498 = 130;
            v499 = 0;
          }
          v501 = v484 + v499;
          v502 = *(_QWORD *)(v22 + 16);
          v636 = v501;
          if ( (unsigned int)v479 < (unsigned int)((*(_QWORD *)(v22 + 24) - v502) >> 3) )
          {
            v505 = (int *)(v502 + 8 * v479);
            if ( v505[1] == 1 )
            {
              v504 = (int)(*v505 - ((unsigned int)*v505 >> 31) + 0x2000) >> 14;
            }
            else
            {
              v504 = *v505;
              if ( v505[1] == 2 )
                v504 <<= 16;
            }
          }
          else
          {
            v503 = *(_DWORD **)(v22 + 8);
            if ( v503 && !*v503 )
              *v503 = 130;
            v504 = 0;
          }
          v30 = v496 + v504;
          sub_1E5DCFB8030((__int64)v680, v491, v484, v496, v501, v496 + v504, v501);
          v27 = v636;
          v478 = (unsigned int)(v478 + 4);
          v481 = (unsigned int)(v481 + 4);
          a6 = v30;
          v480 = (unsigned int)(v480 + 4);
          a7 = v636;
          v479 = (unsigned int)(v479 + 4);
          if ( (unsigned int)v478 >= (unsigned int)v477 )
          {
LABEL_984:
            v13 = v651;
            v29 = v645;
            v12 = v646;
            v31 = v638;
            v640 = v30;
LABEL_985:
            v26 = v648;
            *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
            goto LABEL_27;
          }
        }
        v486 = (int)(*v485 - ((unsigned int)*v485 >> 31) + 0x2000) >> 14;
LABEL_945:
        v478 = (unsigned int)(v478 + 1);
        v484 = v486 + v27;
        v481 = (unsigned int)(v481 + 1);
        v480 = (unsigned int)(v480 + 1);
        v479 = (unsigned int)(v479 + 1);
        goto LABEL_947;
      case 28:
        v557 = *((unsigned __int8 **)v26 + 3);
        if ( (unsigned __int64)v557 >= *((_QWORD *)v26 + 2) )
        {
          v559 = *(_DWORD **)v26;
          if ( *(_QWORD *)v26 && !*v559 )
            *v559 = 85;
          v558 = 0;
        }
        else
        {
          v558 = *v557;
          *((_QWORD *)v26 + 3) = v557 + 1;
        }
        v560 = *((unsigned __int8 **)v26 + 3);
        if ( (unsigned __int64)v560 >= *((_QWORD *)v26 + 2) )
        {
          v563 = *(_DWORD **)v26;
          if ( *(_QWORD *)v26 && !*v563 )
            *v563 = 85;
          v562 = 0;
        }
        else
        {
          v561 = *v560;
          *((_QWORD *)v26 + 3) = v560 + 1;
          v562 = v561;
        }
        v317 = v562 | (__int16)(v558 << 8);
        goto LABEL_1102;
      case 30:
      case 31:
        v506 = (unsigned __int8)v34 == 31;
        v507 = ((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) & 0xFFFFFFFDLL;
        v508 = (unsigned int)((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) - (unsigned int)v507;
        v644 = ((__int64)(*(_QWORD *)(v22 + 24) - *(_QWORD *)(v22 + 16)) >> 3) & 0xFFFFFFFD;
        if ( (unsigned int)v508 < (unsigned int)v507 )
        {
          v509 = v640;
          v510 = (unsigned int)(v508 + 4);
          v511 = (unsigned int)(v508 + 3);
          v512 = (unsigned int)(v508 + 2);
          v513 = (unsigned int)(v508 + 1);
          do
          {
            v514 = *(_QWORD *)(v22 + 16);
            v515 = (*(_QWORD *)(v22 + 24) - v514) >> 3;
            if ( v506 )
            {
              if ( (unsigned int)v508 < (unsigned int)v515 )
              {
                v518 = (int *)(v514 + 8 * v508);
                if ( v518[1] == 1 )
                {
                  v517 = (int)(*v518 - ((unsigned int)*v518 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v517 = *v518;
                  if ( v518[1] == 2 )
                    v517 <<= 16;
                }
              }
              else
              {
                v516 = *(_DWORD **)(v22 + 8);
                if ( v516 && !*v516 )
                  *v516 = 130;
                v517 = 0;
              }
              v519 = v517 + v509;
              v520 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v513 < (unsigned int)((*(_QWORD *)(v22 + 24) - v520) >> 3) )
              {
                v523 = (int *)(v520 + 8 * v513);
                if ( v523[1] == 1 )
                {
                  v522 = (int)(*v523 - ((unsigned int)*v523 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v522 = *v523;
                  if ( v523[1] == 2 )
                    v522 <<= 16;
                }
              }
              else
              {
                v521 = *(_DWORD **)(v22 + 8);
                if ( v521 && !*v521 )
                  *v521 = 130;
                v522 = 0;
              }
              v524 = v519 + v522;
              v525 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v512 < (unsigned int)((*(_QWORD *)(v22 + 24) - v525) >> 3) )
              {
                v528 = (int *)(v525 + 8 * v512);
                if ( v528[1] == 1 )
                {
                  v527 = (int)(*v528 - ((unsigned int)*v528 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v527 = *v528;
                  if ( v528[1] == 2 )
                    v527 <<= 16;
                }
              }
              else
              {
                v526 = *(_DWORD **)(v22 + 8);
                if ( v526 && !*v526 )
                  *v526 = 130;
                v527 = 0;
              }
              v529 = v527 + v636;
              v530 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v511 < (unsigned int)((*(_QWORD *)(v22 + 24) - v530) >> 3) )
              {
                v533 = (int *)(v530 + 8 * v511);
                if ( v533[1] == 1 )
                {
                  v532 = (int)(*v533 - ((unsigned int)*v533 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v532 = *v533;
                  if ( v533[1] == 2 )
                    v532 <<= 16;
                }
              }
              else
              {
                v531 = *(_DWORD **)(v22 + 8);
                if ( v531 && !*v531 )
                  *v531 = 130;
                v532 = 0;
              }
              v636 = v529 + v532;
              if ( v644 - (_DWORD)v508 == 5 )
              {
                v534 = *(_QWORD *)(v22 + 16);
                if ( (unsigned int)v510 < (unsigned int)((*(_QWORD *)(v22 + 24) - v534) >> 3) )
                {
                  v537 = (int *)(v534 + 8 * v510);
                  if ( v537[1] == 1 )
                  {
                    v536 = (int)(*v537 - ((unsigned int)*v537 >> 31) + 0x2000) >> 14;
                  }
                  else
                  {
                    v536 = *v537;
                    if ( v537[1] == 2 )
                      v536 <<= 16;
                  }
                }
                else
                {
                  v535 = *(_DWORD **)(v22 + 8);
                  if ( v535 && !*v535 )
                    *v535 = 130;
                  v536 = 0;
                }
                LODWORD(v508) = v508 + 1;
                LODWORD(v513) = v513 + 1;
                v640 = v524 + v536;
                LODWORD(v512) = v512 + 1;
                LODWORD(v511) = v511 + 1;
                LODWORD(v510) = v510 + 1;
                v506 = 0;
              }
              else
              {
                v640 = v524;
                v506 = 0;
              }
            }
            else
            {
              v519 = v509;
              if ( (unsigned int)v508 < (unsigned int)v515 )
              {
                v540 = (int *)(v514 + 8 * v508);
                if ( v540[1] == 1 )
                {
                  v539 = (int)(*v540 - ((unsigned int)*v540 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v539 = *v540;
                  if ( v540[1] == 2 )
                    v539 <<= 16;
                }
              }
              else
              {
                v538 = *(_DWORD **)(v22 + 8);
                if ( v538 && !*v538 )
                  *v538 = 130;
                v539 = 0;
              }
              v27 += v539;
              v541 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v513 < (unsigned int)((*(_QWORD *)(v22 + 24) - v541) >> 3) )
              {
                v544 = (int *)(v541 + 8 * v513);
                if ( v544[1] == 1 )
                {
                  v543 = (int)(*v544 - ((unsigned int)*v544 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v543 = *v544;
                  if ( v544[1] == 2 )
                    v543 <<= 16;
                }
              }
              else
              {
                v542 = *(_DWORD **)(v22 + 8);
                if ( v542 && !*v542 )
                  *v542 = 130;
                v543 = 0;
              }
              v524 = v543 + v509;
              v545 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v512 < (unsigned int)((*(_QWORD *)(v22 + 24) - v545) >> 3) )
              {
                v548 = (int *)(v545 + 8 * v512);
                if ( v548[1] == 1 )
                {
                  v547 = (int)(*v548 - ((unsigned int)*v548 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v547 = *v548;
                  if ( v548[1] == 2 )
                    v547 <<= 16;
                }
              }
              else
              {
                v546 = *(_DWORD **)(v22 + 8);
                if ( v546 && !*v546 )
                  *v546 = 130;
                v547 = 0;
              }
              v529 = v27 + v547;
              v549 = *(_QWORD *)(v22 + 16);
              if ( (unsigned int)v511 < (unsigned int)((*(_QWORD *)(v22 + 24) - v549) >> 3) )
              {
                v552 = (int *)(v549 + 8 * v511);
                if ( v552[1] == 1 )
                {
                  v551 = (int)(*v552 - ((unsigned int)*v552 >> 31) + 0x2000) >> 14;
                }
                else
                {
                  v551 = *v552;
                  if ( v552[1] == 2 )
                    v551 <<= 16;
                }
              }
              else
              {
                v550 = *(_DWORD **)(v22 + 8);
                if ( v550 && !*v550 )
                  *v550 = 130;
                v551 = 0;
              }
              v640 = v524 + v551;
              if ( v644 - (_DWORD)v508 == 5 )
              {
                v553 = *(_QWORD *)(v22 + 16);
                if ( (unsigned int)v510 < (unsigned int)((*(_QWORD *)(v22 + 24) - v553) >> 3) )
                {
                  v556 = (int *)(v553 + 8 * v510);
                  if ( v556[1] == 1 )
                  {
                    v555 = (int)(*v556 - ((unsigned int)*v556 >> 31) + 0x2000) >> 14;
                  }
                  else
                  {
                    v555 = *v556;
                    if ( v556[1] == 2 )
                      v555 <<= 16;
                  }
                }
                else
                {
                  v554 = *(_DWORD **)(v22 + 8);
                  if ( v554 && !*v554 )
                    *v554 = 130;
                  v555 = 0;
                }
                LODWORD(v508) = v508 + 1;
                LODWORD(v513) = v513 + 1;
                v636 = v529 + v555;
                LODWORD(v512) = v512 + 1;
                LODWORD(v511) = v511 + 1;
                LODWORD(v510) = v510 + 1;
              }
              else
              {
                v636 = v529;
              }
              v506 = 1;
            }
            sub_1E5DCFB8030((__int64)v680, v519, v27, v524, v529, v640, v636);
            v509 = v640;
            v508 = (unsigned int)(v508 + 4);
            v27 = v636;
            v513 = (unsigned int)(v513 + 4);
            v512 = (unsigned int)(v512 + 4);
            a6 = v640;
            v511 = (unsigned int)(v511 + 4);
            a7 = v636;
            v510 = (unsigned int)(v510 + 4);
          }
          while ( (unsigned int)v508 < v644 );
          v13 = v651;
          v30 = v640;
          v12 = v646;
          v31 = v638;
        }
        v26 = v648;
        v29 = v645;
        *(_QWORD *)(v22 + 24) = *(_QWORD *)(v22 + 16);
        goto LABEL_27;
      default:
        if ( (unsigned __int8)v34 > 0xF6u )
        {
          v566 = *((unsigned __int8 **)v26 + 3);
          v567 = *((_QWORD *)v26 + 2);
          if ( (unsigned __int8)v34 > 0xFAu )
          {
            if ( (_BYTE)v34 == 0xFF )
            {
              if ( (unsigned __int64)v566 >= v567 )
              {
                v576 = *(_DWORD **)v26;
                if ( *(_QWORD *)v26 && !*v576 )
                  *v576 = 85;
                v575 = 0;
              }
              else
              {
                v575 = *v566;
                *((_QWORD *)v26 + 3) = v566 + 1;
              }
              v577 = *((unsigned __int8 **)v26 + 3);
              if ( (unsigned __int64)v577 >= *((_QWORD *)v26 + 2) )
              {
                v579 = *(_DWORD **)v26;
                if ( *(_QWORD *)v26 && !*v579 )
                  *v579 = 85;
                v578 = 0;
              }
              else
              {
                v578 = *v577;
                *((_QWORD *)v26 + 3) = v577 + 1;
              }
              v580 = *((unsigned __int8 **)v26 + 3);
              if ( (unsigned __int64)v580 >= *((_QWORD *)v26 + 2) )
              {
                v582 = *(_DWORD **)v26;
                if ( *(_QWORD *)v26 && !*v582 )
                  *v582 = 85;
                v581 = 0;
              }
              else
              {
                v581 = *v580;
                *((_QWORD *)v26 + 3) = v580 + 1;
              }
              v583 = *((unsigned __int8 **)v26 + 3);
              if ( (unsigned __int64)v583 >= *((_QWORD *)v26 + 2) )
              {
                v586 = *(_DWORD **)v26;
                if ( *(_QWORD *)v26 && !*v586 )
                  *v586 = 85;
                v585 = 0;
              }
              else
              {
                v584 = *v583;
                *((_QWORD *)v26 + 3) = v583 + 1;
                v585 = v584;
              }
              v317 = v585 | ((v581 | ((v578 | (v575 << 8)) << 8)) << 8);
              if ( *(_BYTE *)(v31 + 12) )
              {
                if ( (unsigned int)(v317 + 32000) > 0xFA00 )
                {
                  v587 = v649;
                  if ( !(_BYTE)v649 )
                    v587 = 1;
                  LOBYTE(v649) = v587;
                }
LABEL_1102:
                v564 = *(_DWORD **)(v22 + 24);
                if ( v564 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
                {
                  *v564 = v317;
LABEL_1104:
                  *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 2;
                  *(_QWORD *)(v22 + 24) += 8LL;
                  goto LABEL_27;
                }
              }
              else
              {
                v318 = *(_DWORD **)(v22 + 24);
                if ( v318 != (_DWORD *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
                {
LABEL_1154:
                  *v318 = v317;
LABEL_1155:
                  *(_DWORD *)(*(_QWORD *)(v22 + 24) + 4LL) = 0;
                  *(_QWORD *)(v22 + 24) += 8LL;
                  goto LABEL_27;
                }
              }
LABEL_394:
              v180 = *(_DWORD **)(v22 + 8);
              v32 = -31755;
              if ( v180 && !*v180 )
                *v180 = 130;
              goto LABEL_28;
            }
            if ( (unsigned __int64)v566 >= v567 )
            {
              v573 = *(_DWORD **)v26;
              if ( *(_QWORD *)v26 && !*v573 )
                *v573 = 85;
              v572 = 0;
            }
            else
            {
              v571 = *v566;
              *((_QWORD *)v26 + 3) = v566 + 1;
              v572 = v571;
            }
            v565 = 64148 - ((unsigned __int8)v34 << 8) - v572;
          }
          else
          {
            v568 = (unsigned __int8)v34 << 8;
            if ( (unsigned __int64)v566 >= v567 )
            {
              v570 = *(_DWORD **)v26;
              if ( *(_QWORD *)v26 && !*v570 )
                *v570 = 85;
              v565 = v568 - 63124;
            }
            else
            {
              v569 = *v566;
              *((_QWORD *)v26 + 3) = v566 + 1;
              v565 = v568 + v569 - 63124;
            }
          }
        }
        else
        {
          v565 = (unsigned __int8)v34 - 139;
        }
        v574 = *(int **)(v22 + 24);
        if ( v574 != (int *)(*(_QWORD *)(v22 + 16) + 8LL * *(unsigned int *)(v22 + 32)) )
        {
          *v574 = v565;
          goto LABEL_1104;
        }
        goto LABEL_394;
    }
  }
}

