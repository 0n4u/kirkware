// RVA 0x1a75e0  size 19636 B  kind function
// class -
// symbol sub_1E5DCDA75E0  category unclassified
// body is Hex-Rays output, unmodified: 001a75e0.c
// RVA 0x1A75E0  EA 0x1E5DCDA75E0  size 19636
// name sub_1E5DCDA75E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDA75E0(__int64 a1)
{
  bool v1; // di
  char v2; // di
  unsigned __int32 v3; // xmm15_4
  _QWORD *v4; // rax
  __int64 j; // rdi
  __int64 v6; // r10
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  _BYTE *v10; // rcx
  _QWORD *i; // rax
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rsi
  __int64 v19; // rbx
  unsigned __int64 v20; // r8
  _BYTE *v21; // rcx
  _QWORD *v22; // rdx
  char v23; // r9
  _QWORD *v24; // rax
  int v25; // ecx
  _BYTE *v26; // r8
  _QWORD *v27; // rax
  LPVOID v28; // rdi
  __int64 v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  _DWORD *v35; // rdi
  _DWORD *v36; // rsi
  unsigned __int64 v37; // rsi
  char *v38; // rbx
  __int64 v39; // rcx
  char v40; // al
  int v41; // xmm12_4
  unsigned __int64 v42; // r12
  __int64 v43; // r8
  char *v44; // r13
  __int64 v45; // r15
  __int64 v46; // r13
  _BYTE *v47; // rcx
  _QWORD *k; // rax
  unsigned int *v49; // rbx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // rax
  __m128 v53; // xmm1
  float v54; // xmm7_4
  int v55; // edx
  int v56; // ecx
  int v57; // r8d
  int v58; // r9d
  float v59; // xmm6_4
  float v60; // xmm6_4
  bool v61; // zf
  float v62; // xmm7_4
  float v63; // xmm8_4
  __int64 v64; // r8
  float v65; // xmm0_4
  __int64 v66; // rcx
  __int64 v67; // r8
  float v68; // xmm15_4
  __int64 v69; // rax
  float v70; // xmm13_4
  int v71; // r8d
  int v72; // r9d
  float v73; // xmm6_4
  float v74; // xmm14_4
  float v75; // xmm11_4
  float v76; // xmm12_4
  float v77; // xmm10_4
  __m128i v78; // xmm7
  int v79; // edx
  int v80; // ecx
  int v81; // r8d
  int v82; // r9d
  size_t v83; // r8
  float v84; // xmm11_4
  __int64 v85; // r8
  int v86; // r8d
  int v87; // r9d
  _QWORD *v88; // rax
  float v89; // xmm6_4
  float v90; // xmm10_4
  int v91; // edx
  int v92; // ecx
  int v93; // r8d
  int v94; // r9d
  size_t v95; // r8
  float v96; // xmm6_4
  __m128i v97; // xmm2
  __int64 v98; // rax
  __m128i v99; // xmm2
  bool v100; // si
  int v101; // r9d
  const char *v102; // rdi
  __m128 v103; // xmm10
  __m128 v104; // xmm7
  float v105; // xmm8_4
  __int64 v106; // rcx
  int v107; // edx
  int v108; // ecx
  int v109; // r8d
  int v110; // r9d
  float v111; // xmm6_4
  float v112; // xmm6_4
  float v113; // xmm11_4
  float v114; // xmm12_4
  __int64 v115; // r8
  float v116; // xmm0_4
  __int64 v117; // rcx
  __int64 v118; // r8
  float v119; // xmm6_4
  __int64 v120; // rax
  float v121; // xmm7_4
  int v122; // r8d
  int v123; // r9d
  float v124; // xmm13_4
  float v125; // xmm10_4
  float v126; // xmm15_4
  __m128i v127; // xmm8
  float v128; // xmm12_4
  __m128i v129; // xmm7
  float v130; // xmm11_4
  int v131; // edx
  int v132; // ecx
  int v133; // r8d
  int v134; // r9d
  size_t v135; // r8
  __int64 v136; // r8
  int v137; // r8d
  int v138; // r9d
  __int128 *v139; // rax
  float v140; // xmm12_4
  float v141; // xmm10_4
  int v142; // edx
  int v143; // ecx
  int v144; // r8d
  int v145; // r9d
  size_t v146; // r8
  float v147; // xmm10_4
  __m128i v148; // xmm2
  __int64 v149; // rax
  __m128i v150; // xmm2
  float v151; // xmm7_4
  float v152; // xmm0_4
  float v153; // xmm1_4
  float v154; // xmm2_4
  __int64 v155; // rcx
  __int64 v156; // r8
  float v157; // xmm6_4
  __int64 v158; // rax
  float v159; // xmm15_4
  int v160; // r8d
  int v161; // r9d
  float v162; // xmm11_4
  float v163; // xmm7_4
  float v164; // xmm8_4
  float v165; // xmm13_4
  __m128i v166; // xmm12
  float v167; // xmm14_4
  int v168; // edx
  int v169; // ecx
  int v170; // r8d
  int v171; // r9d
  size_t v172; // r8
  __int64 v173; // r8
  int v174; // r8d
  int v175; // r9d
  _QWORD *v176; // rax
  float v177; // xmm7_4
  __m128i v178; // xmm8
  int v179; // edx
  int v180; // ecx
  int v181; // r8d
  int v182; // r9d
  size_t v183; // r8
  float v184; // xmm7_4
  __m128i v185; // xmm2
  __int64 v186; // rax
  float v187; // xmm1_4
  __int64 v188; // rcx
  __int64 v189; // r8
  float v190; // xmm6_4
  __int64 v191; // rax
  float v192; // xmm15_4
  int v193; // r8d
  int v194; // r9d
  float v195; // xmm8_4
  float v196; // xmm7_4
  float v197; // xmm13_4
  float v198; // xmm10_4
  __m128i v199; // xmm12
  float v200; // xmm11_4
  int v201; // edx
  int v202; // ecx
  int v203; // r8d
  int v204; // r9d
  size_t v205; // r8
  __int64 v206; // r8
  int v207; // r8d
  int v208; // r9d
  _QWORD *v209; // rax
  float v210; // xmm7_4
  __m128i v211; // xmm10
  int v212; // edx
  int v213; // ecx
  int v214; // r8d
  int v215; // r9d
  size_t v216; // r8
  float v217; // xmm7_4
  __m128i v218; // xmm2
  __int64 v219; // rax
  unsigned __int64 v220; // rax
  unsigned __int64 v221; // rsi
  unsigned __int64 v222; // rdi
  unsigned __int64 v223; // rdx
  _DWORD *m; // rax
  __m128 v225; // xmm0
  __int64 v226; // rcx
  int v227; // r15d
  float v228; // xmm15_4
  float v229; // xmm13_4
  float v230; // xmm14_4
  int v231; // edx
  int v232; // r9d
  float v233; // xmm10_4
  float v234; // xmm11_4
  float v235; // xmm7_4
  float v236; // xmm6_4
  int v237; // edx
  int v238; // r9d
  float v239; // xmm8_4
  float v240; // xmm6_4
  float v241; // xmm1_4
  double v242; // xmm0_8
  float v243; // xmm8_4
  float v244; // xmm6_4
  float v245; // xmm4_4
  float v246; // xmm6_4
  float v247; // xmm7_4
  float v248; // xmm8_4
  float v249; // xmm2_4
  double v250; // xmm0_8
  float v251; // xmm0_4
  int v252; // edx
  int v253; // r9d
  float v254; // xmm11_4
  float v255; // xmm12_4
  float v256; // xmm7_4
  float v257; // xmm6_4
  int v258; // edx
  int v259; // r9d
  float v260; // xmm8_4
  float v261; // xmm10_4
  float v262; // xmm1_4
  double v263; // xmm0_8
  float v264; // xmm8_4
  float v265; // xmm10_4
  float v266; // xmm2_4
  __int64 v267; // rax
  int v268; // r8d
  int v269; // r9d
  float v270; // xmm0_4
  bool v271; // r14
  __int64 v272; // rdi
  __int64 v273; // r15
  int v274; // r8d
  int v275; // r9d
  __m128i v276; // xmm7
  __m128i v277; // xmm8
  __m128i v278; // xmm10
  float v279; // xmm6_4
  __int64 v280; // rax
  float v281; // xmm12_4
  float v282; // xmm15_4
  __m128i v283; // xmm6
  float v284; // xmm12_4
  int v285; // edx
  int v286; // ecx
  int v287; // r8d
  int v288; // r9d
  size_t v289; // r8
  float v290; // xmm11_4
  __int64 v291; // r8
  int v292; // r8d
  int v293; // r9d
  __int128 *v294; // rax
  float v295; // xmm11_4
  int v296; // edx
  int v297; // ecx
  int v298; // r8d
  int v299; // r9d
  size_t v300; // r8
  __m128i v301; // xmm2
  __int64 v302; // rax
  unsigned __int64 v303; // r12
  __int64 v304; // rbx
  _BYTE *v305; // rcx
  _QWORD *n; // rax
  __int64 v307; // rsi
  unsigned int v308; // eax
  __m128 v309; // xmm0
  float v310; // xmm2_4
  float v311; // xmm3_4
  float v312; // xmm1_4
  int v313; // edx
  __int64 v314; // rcx
  int v315; // r8d
  int v316; // r9d
  float v317; // xmm13_4
  int v318; // eax
  float v319; // xmm14_4
  int v320; // xmm0_4
  int v321; // xmm3_4
  int v322; // xmm2_4
  int v323; // xmm0_4
  float v324; // xmm10_4
  float v325; // xmm11_4
  __int64 v326; // r14
  float v327; // xmm5_4
  float v328; // xmm4_4
  __int32 v329; // xmm2_4
  float v330; // xmm1_4
  float v331; // xmm3_4
  float v332; // xmm1_4
  float v333; // xmm3_4
  float v334; // xmm0_4
  float v335; // xmm8_4
  float v336; // xmm12_4
  char v337; // r15
  int v338; // r14d
  unsigned __int32 v339; // xmm14_4
  float v340; // xmm8_4
  double v341; // xmm0_8
  float v342; // xmm7_4
  double v343; // xmm0_8
  float v344; // xmm4_4
  float v345; // xmm3_4
  float v346; // xmm6_4
  float v347; // xmm7_4
  float v348; // xmm6_4
  float v349; // xmm7_4
  float v350; // xmm8_4
  float v351; // xmm8_4
  float v352; // xmm6_4
  float v353; // xmm10_4
  float v354; // xmm7_4
  int v355; // edx
  int v356; // ecx
  int v357; // r8d
  int v358; // r9d
  __int64 v359; // r8
  void *v360; // rcx
  char *v361; // rax
  void *v362; // rcx
  _BYTE *v363; // rcx
  _BYTE *v364; // rcx
  void *v365; // rcx
  _QWORD *v366; // rdi
  void *v367; // rcx
  __int64 v368; // rax
  int v369; // edx
  __int64 v370; // rcx
  __int64 v371; // r9
  __int64 v372; // rdi
  bool v373; // si
  char v374; // r14
  __int64 v375; // r8
  unsigned __int64 v376; // rbx
  __int64 v377; // rsi
  __int64 v378; // r10
  __int64 v379; // rax
  char v380; // di
  int v381; // eax
  float v382; // xmm13_4
  float *v383; // rax
  __int64 v384; // rdx
  __int64 v385; // rsi
  __int64 v386; // r14
  __int64 v387; // rcx
  __int64 v388; // rdx
  float v389; // xmm0_4
  unsigned __int64 v390; // rax
  unsigned __int64 v391; // rdi
  __int64 v392; // rcx
  float v393; // xmm0_4
  unsigned __int64 v394; // rax
  unsigned __int64 v395; // rdx
  unsigned int v396; // r12d
  unsigned __int64 v397; // rcx
  unsigned __int64 v398; // r15
  unsigned int v399; // ebx
  __int64 v400; // rcx
  unsigned __int64 v401; // rsi
  __int64 v402; // rcx
  float v403; // xmm0_4
  unsigned __int64 v404; // rdi
  float *v405; // rax
  float *v406; // rdx
  unsigned __int64 v407; // rdi
  int v408; // esi
  float v409; // xmm6_4
  int v410; // edi
  __int64 v411; // rcx
  unsigned __int64 v412; // xmm0_8
  float *v413; // rbx
  float *v414; // rdi
  float v415; // xmm7_4
  float v416; // xmm8_4
  float v417; // xmm6_4
  int *v418; // rsi
  int v419; // eax
  int v420; // esi
  char v421; // r8
  int v422; // edx
  int v423; // ecx
  int v424; // r8d
  int v425; // r9d
  char v426; // r8
  int v427; // edx
  int v428; // ecx
  int v429; // r8d
  int v430; // r9d
  char v431; // r8
  int v432; // edx
  int v433; // ecx
  int v434; // r8d
  int v435; // r9d
  char v436; // r8
  int v437; // edx
  int v438; // ecx
  int v439; // r8d
  int v440; // r9d
  unsigned int v441; // ebx
  __int64 v442; // rcx
  int v443; // edi
  float v444; // xmm5_4
  float v445; // xmm2_4
  float v446; // xmm4_4
  float v447; // xmm3_4
  __m128i v448; // xmm6
  float v449; // xmm2_4
  __m128i v450; // xmm0
  __m128i v451; // xmm7
  float v452; // xmm8_4
  const char *v453; // rdx
  size_t v454; // r8
  float *v455; // rsi
  float *v456; // rdi
  float v457; // xmm5_4
  float v458; // xmm4_4
  float v459; // xmm2_4
  float v460; // xmm3_4
  float v461; // xmm7_4
  float v462; // xmm2_4
  float v463; // xmm7_4
  float v464; // xmm10_4
  float v465; // xmm0_4
  float v466; // xmm8_4
  int v467; // edx
  int v468; // ecx
  int v469; // r8d
  int v470; // r9d
  __int64 v471; // [rsp+28h] [rbp-E0h]
  __int64 v472; // [rsp+30h] [rbp-D8h]
  __int64 v473; // [rsp+40h] [rbp-C8h]
  __int64 v474; // [rsp+50h] [rbp-B8h]
  float v475; // [rsp+58h] [rbp-B0h] BYREF
  float v476; // [rsp+5Ch] [rbp-ACh]
  _QWORD v477[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v478; // [rsp+78h] [rbp-90h]
  __int64 v479; // [rsp+80h] [rbp-88h]
  __int64 v480; // [rsp+88h] [rbp-80h] BYREF
  int v481; // [rsp+90h] [rbp-78h]
  __int64 v482; // [rsp+98h] [rbp-70h] BYREF
  int v483; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v484; // [rsp+A8h] [rbp-60h] BYREF
  float v485; // [rsp+B0h] [rbp-58h]
  __int64 v486; // [rsp+B8h] [rbp-50h] BYREF
  float v487; // [rsp+C0h] [rbp-48h]
  LPVOID v488; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v489; // [rsp+D8h] [rbp-30h]
  float v490; // [rsp+E0h] [rbp-28h]
  float v491; // [rsp+E8h] [rbp-20h]
  LPVOID *v492; // [rsp+F0h] [rbp-18h] BYREF
  __int64 *v493; // [rsp+F8h] [rbp-10h]
  __int64 v494; // [rsp+100h] [rbp-8h] BYREF
  float v495; // [rsp+108h] [rbp+0h]
  __int64 v496; // [rsp+110h] [rbp+8h] BYREF
  float v497; // [rsp+118h] [rbp+10h]
  __int64 v498; // [rsp+120h] [rbp+18h] BYREF
  float v499; // [rsp+128h] [rbp+20h]
  __int64 v500; // [rsp+130h] [rbp+28h] BYREF
  float v501; // [rsp+138h] [rbp+30h]
  __int64 v502; // [rsp+140h] [rbp+38h] BYREF
  float v503; // [rsp+148h] [rbp+40h]
  int v504; // [rsp+150h] [rbp+48h]
  float v505; // [rsp+154h] [rbp+4Ch]
  float v506; // [rsp+158h] [rbp+50h]
  float v507; // [rsp+15Ch] [rbp+54h]
  float v508; // [rsp+160h] [rbp+58h]
  unsigned __int64 v509; // [rsp+168h] [rbp+60h] BYREF
  float v510; // [rsp+170h] [rbp+68h]
  float v511; // [rsp+178h] [rbp+70h] BYREF
  float v512; // [rsp+17Ch] [rbp+74h]
  __int64 v513; // [rsp+180h] [rbp+78h] BYREF
  float v514; // [rsp+188h] [rbp+80h]
  float v515; // [rsp+190h] [rbp+88h] BYREF
  float v516; // [rsp+194h] [rbp+8Ch]
  __int64 v517; // [rsp+198h] [rbp+90h] BYREF
  float v518; // [rsp+1A0h] [rbp+98h]
  float v519; // [rsp+1A8h] [rbp+A0h] BYREF
  float v520; // [rsp+1ACh] [rbp+A4h]
  float v521; // [rsp+1B0h] [rbp+A8h]
  float v522; // [rsp+1B8h] [rbp+B0h] BYREF
  float v523; // [rsp+1BCh] [rbp+B4h]
  float v524; // [rsp+1C0h] [rbp+B8h]
  float v525; // [rsp+1C8h] [rbp+C0h] BYREF
  float v526; // [rsp+1CCh] [rbp+C4h]
  float v527; // [rsp+1D0h] [rbp+C8h]
  float v528; // [rsp+1D8h] [rbp+D0h] BYREF
  float v529; // [rsp+1DCh] [rbp+D4h]
  float v530; // [rsp+1E0h] [rbp+D8h]
  float v531; // [rsp+1E8h] [rbp+E0h] BYREF
  float v532; // [rsp+1ECh] [rbp+E4h]
  float v533; // [rsp+1F0h] [rbp+E8h]
  float v534; // [rsp+1F8h] [rbp+F0h] BYREF
  float v535; // [rsp+1FCh] [rbp+F4h]
  float v536; // [rsp+200h] [rbp+F8h]
  float v537; // [rsp+208h] [rbp+100h] BYREF
  float v538; // [rsp+20Ch] [rbp+104h]
  float v539; // [rsp+210h] [rbp+108h]
  __int128 v540; // [rsp+218h] [rbp+110h] BYREF
  __m128i si128; // [rsp+228h] [rbp+120h]
  __int64 v542; // [rsp+238h] [rbp+130h] BYREF
  float v543; // [rsp+240h] [rbp+138h]
  __int64 v544; // [rsp+248h] [rbp+140h] BYREF
  float v545; // [rsp+250h] [rbp+148h]
  __int64 v546; // [rsp+258h] [rbp+150h] BYREF
  __int64 v547; // [rsp+260h] [rbp+158h]
  unsigned __int64 v548[3]; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v549; // [rsp+288h] [rbp+180h]
  __int64 v550; // [rsp+290h] [rbp+188h] BYREF
  __int64 v551; // [rsp+298h] [rbp+190h]
  __int64 v552; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v553; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v554[4]; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned __int64 v555[3]; // [rsp+2E0h] [rbp+1D8h] BYREF
  float *v556; // [rsp+2F8h] [rbp+1F0h] BYREF
  float *v557; // [rsp+300h] [rbp+1F8h]
  int v558; // [rsp+310h] [rbp+208h]
  __int64 v559; // [rsp+314h] [rbp+20Ch]
  float v560; // [rsp+31Ch] [rbp+214h]
  char v561; // [rsp+320h] [rbp+218h]
  int v562; // [rsp+324h] [rbp+21Ch]
  int v563; // [rsp+328h] [rbp+220h]
  __int128 v564; // [rsp+338h] [rbp+230h] BYREF
  __m128i v565; // [rsp+348h] [rbp+240h]
  _DWORD v566[2]; // [rsp+358h] [rbp+250h] BYREF
  _DWORD *v567; // [rsp+360h] [rbp+258h]
  _BYTE *v568; // [rsp+368h] [rbp+260h]
  _DWORD v569[2]; // [rsp+370h] [rbp+268h]
  _QWORD *v570; // [rsp+378h] [rbp+270h] BYREF
  float *v571; // [rsp+380h] [rbp+278h] BYREF
  __int64 v572; // [rsp+388h] [rbp+280h]
  unsigned __int64 v573; // [rsp+390h] [rbp+288h] BYREF
  __int128 v574; // [rsp+398h] [rbp+290h]
  __int64 v575; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int64 v576; // [rsp+3B0h] [rbp+2A8h]
  __int128 v577; // [rsp+3B8h] [rbp+2B0h]
  char *v578; // [rsp+3C8h] [rbp+2C0h]
  __int128 v579; // [rsp+3D0h] [rbp+2C8h] BYREF
  __m128i v580; // [rsp+3E0h] [rbp+2D8h]
  char *v581; // [rsp+3F0h] [rbp+2E8h]
  float v582[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _DWORD v583[2]; // [rsp+400h] [rbp+2F8h] BYREF
  float v584[2]; // [rsp+408h] [rbp+300h] BYREF
  _DWORD v585[2]; // [rsp+410h] [rbp+308h] BYREF
  float v586[2]; // [rsp+418h] [rbp+310h] BYREF
  _DWORD v587[2]; // [rsp+420h] [rbp+318h] BYREF
  float v588[2]; // [rsp+428h] [rbp+320h] BYREF
  float v589[2]; // [rsp+430h] [rbp+328h] BYREF
  _DWORD v590[2]; // [rsp+438h] [rbp+330h] BYREF
  float v591[2]; // [rsp+440h] [rbp+338h] BYREF
  float v592[2]; // [rsp+448h] [rbp+340h] BYREF
  LPVOID lpMem[3]; // [rsp+450h] [rbp+348h] BYREF
  float v594[2]; // [rsp+468h] [rbp+360h] BYREF
  unsigned __int64 v595; // [rsp+470h] [rbp+368h]
  _QWORD v596[3]; // [rsp+478h] [rbp+370h] BYREF
  float v597[6]; // [rsp+490h] [rbp+388h] BYREF
  _DWORD v598[3]; // [rsp+4A8h] [rbp+3A0h] BYREF
  int v599; // [rsp+4B4h] [rbp+3ACh]
  int v600; // [rsp+4B8h] [rbp+3B0h]
  int v601; // [rsp+4BCh] [rbp+3B4h]
  int v602; // [rsp+4C0h] [rbp+3B8h]
  int v603; // [rsp+4C4h] [rbp+3BCh]
  int v604; // [rsp+4C8h] [rbp+3C0h]
  int v605; // [rsp+4CCh] [rbp+3C4h]
  int v606; // [rsp+4D0h] [rbp+3C8h]
  int v607; // [rsp+4D4h] [rbp+3CCh]
  int v608; // [rsp+4D8h] [rbp+3D0h]
  int v609; // [rsp+4DCh] [rbp+3D4h]
  int v610; // [rsp+4E0h] [rbp+3D8h]
  int v611; // [rsp+4E4h] [rbp+3DCh]
  int v612; // [rsp+4E8h] [rbp+3E0h]
  int v613; // [rsp+4ECh] [rbp+3E4h]
  int v614; // [rsp+4F0h] [rbp+3E8h]
  int v615; // [rsp+4F4h] [rbp+3ECh]
  int v616; // [rsp+4F8h] [rbp+3F0h]
  int v617; // [rsp+4FCh] [rbp+3F4h]
  int v618; // [rsp+500h] [rbp+3F8h]
  int v619; // [rsp+504h] [rbp+3FCh]
  __int128 v620; // [rsp+508h] [rbp+400h] BYREF
  _QWORD v621[3]; // [rsp+518h] [rbp+410h] BYREF
  __int128 v622; // [rsp+530h] [rbp+428h]
  unsigned __int64 v623; // [rsp+540h] [rbp+438h]
  _QWORD v624[4]; // [rsp+548h] [rbp+440h] BYREF
  _QWORD v625[4]; // [rsp+568h] [rbp+460h] BYREF
  _QWORD v626[4]; // [rsp+588h] [rbp+480h] BYREF
  _OWORD v627[6]; // [rsp+5A8h] [rbp+4A0h] BYREF
  char v628; // [rsp+608h] [rbp+500h] BYREF
  char v629; // [rsp+610h] [rbp+508h] BYREF
  char v630; // [rsp+618h] [rbp+510h] BYREF
  char v631; // [rsp+620h] [rbp+518h] BYREF
  char v632; // [rsp+628h] [rbp+520h] BYREF
  char v633; // [rsp+630h] [rbp+528h] BYREF
  char v634; // [rsp+638h] [rbp+530h] BYREF
  char v635; // [rsp+640h] [rbp+538h] BYREF
  char v636; // [rsp+648h] [rbp+540h] BYREF
  char v637; // [rsp+650h] [rbp+548h] BYREF
  char v638; // [rsp+658h] [rbp+550h] BYREF
  _BYTE v639[128]; // [rsp+668h] [rbp+560h] BYREF
  _BYTE v640[128]; // [rsp+6E8h] [rbp+5E0h] BYREF
  char v641[424]; // [rsp+768h] [rbp+660h] BYREF
  void *v642; // [rsp+958h] [rbp+850h] BYREF
  unsigned __int64 v643; // [rsp+960h] [rbp+858h] BYREF
  int v644; // [rsp+968h] [rbp+860h] BYREF
  int v645; // [rsp+970h] [rbp+868h] BYREF

  HIDWORD(v642) = HIDWORD(a1);
  LODWORD(v642) = 0;
  v540 = 0;
  si128 = 0;
  *(_QWORD *)&v540 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v540, "misc_pathfinder_enable");
  LODWORD(v642) = 1;
  v1 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v492, &v540) + 48LL)
    && !byte_1E5DD76970C;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v540, (void *)v540, si128.m128i_i64[1]);
  if ( !v1 )
  {
    sub_1E5DCD91FD0((__int64)&v546);
    v642 = &unk_1E5DD2FA910;
    sub_1E5DCC29070((__int64)&unk_1E5DD2FA910);
    sub_1E5DCDAE370(&v546, &unk_1E5DD2FA800);
    sub_1E5DCC8D9B0(v548, (const void **)qword_1E5DD2FA818);
    v549 = qword_1E5DD2FA830;
    sub_1E5DCDAE200(&v550, qword_1E5DD2FA838);
    sub_1E5DCDAE200(&v552, qword_1E5DD2FA850);
    sub_1E5DCC8D9B0(v554, (const void **)qword_1E5DD2FA868);
    v554[3] = qword_1E5DD2FA880;
    sub_1E5DCC8D9B0(v555, (const void **)qword_1E5DD2FA888);
    sub_1E5DCDAE200(&v556, qword_1E5DD2FA8A0);
    v558 = dword_1E5DD2FA8B8;
    v559 = qword_1E5DD2FA8BC;
    v560 = *(float *)&dword_1E5DD2FA8C4;
    v561 = byte_1E5DD2FA8C8;
    v562 = dword_1E5DD2FA8CC;
    v563 = dword_1E5DD2FA8D0;
    sub_1E5DD0A02D0(&unk_1E5DD2FA910);
    v579 = 0;
    v580 = 0;
    *(_QWORD *)&v579 = operator_new(0x20u);
    v580 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v579, "misc_pathfinder_visualize");
    v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v492, &v579) + 48LL);
    std::string::_Tidy_deallocate((__int64)&v579);
    v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    if ( v2 )
    {
      v489 = 0;
      v4 = (_QWORD *)sub_1E5DD09BEE4(40);
      *v4 = v4;
      v4[1] = v4;
      v4[2] = v4;
      *((_WORD *)v4 + 12) = 257;
      v488 = v4;
      j = v546;
      v6 = v547;
      if ( v546 != v547 )
      {
        v643 = 0;
        if ( v561 )
        {
          if ( v562 < 0 || v562 >= (int)(-991146299 * ((v547 - v546) >> 5)) )
          {
            if ( v563 >= 0 && v563 < (int)(-991146299 * ((v547 - v546) >> 5)) )
              v643 = v563;
          }
          else
          {
            v643 = v562;
          }
        }
        sub_1E5DCDAD6A0(&v488, &v492, &v643);
        if ( v561 || v549 )
        {
          v6 = v547;
          j = v546;
          do
          {
            v7 = v489;
            v8 = 0;
            if ( !(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
              break;
            v9 = 0;
            do
            {
              if ( *(int *)(v9 + j + 332) < 0 )
              {
                v10 = v488;
                for ( i = *((_QWORD **)v488 + 1); !*((_BYTE *)i + 25); i = (_QWORD *)*i )
                {
                  if ( i[4] >= v8 )
                    v10 = i;
                  else
                    i += 2;
                }
                if ( !v10[25] && v8 >= *((_QWORD *)v10 + 4) )
                {
                  if ( v8 < v549 )
                  {
                    v12 = *(_DWORD *)(v548[0] + 4 * (v8 >> 5));
                    if ( _bittest(&v12, v8 & 0x1F) )
                    {
                      v643 = v8 + 1;
                      v13 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5);
                      if ( v8 + 1 < v13 )
                      {
                        v14 = v8 + 2;
                        v15 = v9 + 416;
                        v16 = v9 + 832;
                        while ( 1 )
                        {
                          v17 = v14;
                          if ( *(int *)(v15 + j + 332) < 0 )
                            break;
                          v643 = v14;
                          v15 = v16;
                          v16 += 416;
                          ++v14;
                          if ( v17 >= v13 )
                            goto LABEL_41;
                        }
                        sub_1E5DCDAD6A0(&v488, &v492, &v643);
                        v6 = v547;
                        j = v546;
                      }
                    }
                  }
LABEL_41:
                  if ( *(int *)(v9 + j + 272) >= 0
                    && *(int *)(v9 + j + 272) < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
                  {
                    v643 = *(int *)(v9 + j + 272);
                    sub_1E5DCDAD6A0(&v488, &v620, &v643);
                    v6 = v547;
                    j = v546;
                  }
                  if ( *(int *)(v9 + j + 276) >= 0
                    && *(int *)(v9 + j + 276) < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
                  {
                    v643 = *(int *)(v9 + j + 276);
                    sub_1E5DCDAD6A0(&v488, v626, &v643);
                    v6 = v547;
                    j = v546;
                  }
                }
              }
              ++v8;
              v9 += 416;
            }
            while ( v8 < 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5) );
          }
          while ( v489 != v7 );
        }
        else
        {
          v643 = 0;
          v6 = v547;
          for ( j = v546; v643 < 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5); j = v546 )
          {
            sub_1E5DCDAD6A0(&v488, &v492, &v643);
            ++v643;
            v6 = v547;
          }
        }
        v18 = 0;
        if ( 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5) )
        {
          v19 = 0;
          do
          {
            if ( *(int *)(v19 + j + 332) >= 0 )
            {
              v20 = *(int *)(v19 + j + 332);
              v21 = v488;
              v22 = *((_QWORD **)v488 + 1);
              v23 = *((_BYTE *)v22 + 25);
              if ( !v23 )
              {
                v24 = *((_QWORD **)v488 + 1);
                do
                {
                  if ( v24[4] >= v20 )
                    v21 = v24;
                  else
                    v24 += 2;
                  v24 = (_QWORD *)*v24;
                }
                while ( !*((_BYTE *)v24 + 25) );
              }
              if ( !v21[25] && v20 >= *((_QWORD *)v21 + 4) )
              {
                v25 = 0;
                v26 = v488;
                if ( !v23 )
                {
                  v27 = *((_QWORD **)v488 + 1);
                  do
                  {
                    v22 = v27;
                    if ( v27[4] >= v18 )
                    {
                      v25 = 1;
                      v26 = v27;
                    }
                    else
                    {
                      v25 = 0;
                      v27 += 2;
                    }
                    v27 = (_QWORD *)*v27;
                  }
                  while ( !*((_BYTE *)v27 + 25) );
                }
                *(_QWORD *)&v577 = v22;
                *((_QWORD *)&v577 + 1) = __PAIR64__(HIDWORD(v540), v25);
                if ( v26[25] || v18 < *((_QWORD *)v26 + 4) )
                {
                  if ( v489 == 0x666666666666666LL )
                    sub_1E5DCC2D740();
                  v28 = v488;
                  v492 = &v488;
                  v493 = nullptr;
                  v29 = sub_1E5DD09BEE4(40);
                  *(_QWORD *)(v29 + 32) = v18;
                  *(_QWORD *)v29 = v28;
                  *(_QWORD *)(v29 + 8) = v28;
                  *(_QWORD *)(v29 + 16) = v28;
                  *(_WORD *)(v29 + 24) = 0;
                  v493 = nullptr;
                  v620 = v577;
                  sub_1E5DCC2E560(&v488, (__int64)&v620, v29);
                  v6 = v547;
                  j = v546;
                }
              }
            }
            ++v18;
            v19 += 416;
          }
          while ( v18 < 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5) );
        }
      }
      v505 = 0.0;
      v506 = 0.0;
      v507 = 0.0;
      v30 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5);
      v622 = 0;
      v595 = 0;
      v623 = 0;
      if ( v30 )
      {
        if ( v30 > 0x1555555555555555LL )
          sub_1E5DCC21F50();
        v31 = 0xB13B13B13B13B13CuLL * ((v6 - j) >> 5);
        v32 = operator_new(12 * v30);
        *(_QWORD *)&v622 = v32;
        v33 = v31 + v32;
        v595 = v31 + v32;
        v623 = v31 + v32;
        *(_QWORD *)v32 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
        *(_DWORD *)(v32 + 8) = 0;
        v34 = (v31 - 12) >> 2;
        v35 = (_DWORD *)(v32 + 12);
        v36 = (_DWORD *)v32;
        while ( v34 )
        {
          *v35++ = *v36++;
          --v34;
        }
        *((_QWORD *)&v622 + 1) = v33;
        v6 = v547;
        j = v546;
      }
      else
      {
        v32 = v622;
      }
      v568 = (_BYTE *)v32;
      v569[0] = 0;
      v37 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5);
      v577 = 0;
      v581 = nullptr;
      v578 = nullptr;
      if ( v37 )
      {
        if ( v37 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v38 = (char *)operator_new(0x3B13B13B13B13B14LL * ((v6 - j) >> 5));
        v567 = v38;
        *(_QWORD *)&v577 = v38;
        v581 = &v38[4 * v37];
        v578 = v581;
        v566[0] = 0;
        v39 = 0;
        do
          v40 = *((_BYTE *)v569 + v39++);
        while ( v40 == *((_BYTE *)v566 + v39 - 1) && v39 != 4 );
        memset(v38, 0, 4 * v37);
        *((_QWORD *)&v577 + 1) = &v38[4 * v37];
        v6 = v547;
        j = v546;
      }
      else
      {
        v567 = (_DWORD *)v577;
      }
      v492 = &v642;
      v493 = &v546;
      LODWORD(v477[0]) = -915135488;
      LODWORD(v643) = -915135488;
      sub_1E5DCDAD7C0(v621, 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5), &v643);
      v475 = 1000000.0;
      LODWORD(v643) = 1232348160;
      sub_1E5DCDAD7C0(&v540, 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5), &v643);
      LODWORD(v643) = 0;
      sub_1E5DCDAD7C0(lpMem, 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5), &v643);
      LODWORD(v643) = 1065353216;
      sub_1E5DCDAD7C0(v596, 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5), &v643);
      v476 = 0.0;
      v41 = 1065353216;
      LODWORD(v643) = 1065353216;
      v504 = -1;
      v42 = 0;
      v43 = 134225984;
      v44 = (char *)lpMem[0];
      v45 = v596[0];
      if ( 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5) )
      {
        v46 = v540;
        while ( 1 )
        {
          v47 = v488;
          for ( k = *((_QWORD **)v488 + 1); !*((_BYTE *)k + 25); k = (_QWORD *)*k )
          {
            if ( k[4] >= v42 )
              v47 = k;
            else
              k += 2;
          }
          if ( !v47[25] && v42 >= *((_QWORD *)v47 + 4) )
          {
            v49 = (unsigned int *)(v546 + 416 * v42);
            v50 = *v49;
            if ( *v49 )
            {
              if ( v50 == 29 )
              {
                v100 = v561 && v562 == (_DWORD)v42;
                if ( qword_1E5DD3EA8A8 && qword_1E5DD3EA8A0 )
                  v101 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(
                           qword_1E5DD3EA8A8,
                           *(_QWORD *)(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL),
                           134225984);
                else
                  v101 = -1;
                v484 = 0;
                v485 = 0.0;
                v102 = (const char *)(v49 + 92);
                if ( sub_1E5DCD92730(v49[100], (const void **)v49 + 46, (__int64)&v484, v101, *((_BYTE *)v49 + 328))
                  || !v100
                  || *(float *)&v559 == 0.0 && *((float *)&v559 + 1) == 0.0 && v560 == 0.0 )
                {
                  v105 = v485;
                  v104 = (__m128)HIDWORD(v484);
                  v103 = (__m128)(unsigned int)v484;
                }
                else
                {
                  v103 = (__m128)(unsigned int)v559;
                  v484 = v559;
                  v104 = (__m128)HIDWORD(v559);
                  v105 = v560;
                  v485 = v560;
                }
                if ( v49[83] == -1 && (v103.m128_f32[0] != 0.0 || v104.m128_f32[0] != 0.0 || v105 != 0.0) )
                {
                  v106 = 3 * v42;
                  v484 = _mm_unpacklo_ps(v103, v104).m128_u64[0];
                  *(_QWORD *)(v32 + 4 * v106) = v484;
                  *(float *)(v32 + 4 * v106 + 8) = v105;
                  if ( v100 )
                  {
                    v505 = v103.m128_f32[0];
                    v506 = v104.m128_f32[0];
                    v507 = v105;
                  }
                }
                if ( v103.m128_f32[0] == 0.0 && v104.m128_f32[0] == 0.0 && v105 == 0.0 )
                  goto LABEL_194;
                v502 = 0;
                v503 = 0.0;
                if ( WorldToScreen((float *)&v484, (float *)&v502, 1) )
                {
                  if ( v503 <= 0.0 || v503 <= 600.0 )
                    v111 = 1.0;
                  else
                    v111 = 600.0 / v503;
                  v112 = v111 * 5.0;
                  if ( *(float *)&v559 != v103.m128_f32[0]
                    || *((float *)&v559 + 1) != v104.m128_f32[0]
                    || (v645 = -16711936, v560 != v105) )
                  {
                    v645 = -16776961;
                  }
                  v113 = *((float *)&v502 + 1);
                  v114 = *(float *)&v502;
                  sub_1E5DCDEE300(v108, v107, v109, v110, v645, 10);
                  if ( byte_1E5DD76BC18 )
                  {
                    v582[0] = v114 + v112;
                    v582[1] = v113 + v112;
                    v589[0] = v114 - v112;
                    v589[1] = v113 - v112;
                    LOBYTE(v115) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(v589, v582, v115) )
                    {
                      v116 = *((float *)v49 + 78);
                      if ( v116 <= 0.0 )
                        v116 = 40.0;
                      if ( (v49[100] & 0x80000000) != 0 )
                      {
                        if ( *((_QWORD *)v49 + 48) )
                        {
                          if ( *((_QWORD *)v49 + 49) > 0xFu )
                            v102 = *((const char **)v49 + 46);
                        }
                        else
                        {
                          v102 = "any entity";
                        }
                      }
                      else
                      {
                        v102 = "by index";
                      }
                      LODWORD(v472) = v558;
                      sub_1E5DCDD7D20(
                        "GotoEntity  (%.0f, %.0f, %.0f)\n%s\nnode radius %d  destination radius %.0f",
                        v103.m128_f32[0],
                        v104.m128_f32[0],
                        v105,
                        v102,
                        v472,
                        v116);
                    }
                  }
                  v41 = v643;
                }
                v522 = v103.m128_f32[0] + 0.0;
                v523 = v104.m128_f32[0] + 0.0;
                v524 = v105 + 10.0;
                v500 = 0;
                v501 = 0.0;
                if ( !WorldToScreen(&v522, (float *)&v500, 1) )
                  goto LABEL_194;
                if ( v501 <= 0.0 || v501 <= 600.0 )
                  v119 = 1.0;
                else
                  v119 = 600.0 / v501;
                v120 = sub_1E5DCDAC2A0(v117, *v49, v118);
                LODWORD(v471) = v42 + 1;
                sub_1E5DCC2B4F0((int)v598, 64, (int)"%s - %d", v120, v471);
                v491 = v119 * *(float *)(qword_1E5DD40A958 + 20);
                v121 = v491;
                v124 = *(float *)sub_1E5DCDFF070(
                                   qword_1E5DD40A958,
                                   (unsigned int)&v630,
                                   v122,
                                   v123,
                                   0,
                                   (__int64)v598,
                                   0,
                                   0);
                v125 = v119 * 5.0;
                v508 = v125 + v125;
                v126 = v121 + (float)(v125 + v125);
                v127 = (__m128i)(unsigned int)v500;
                v128 = *(float *)&v500 - (float)((float)(v124 + (float)(v125 + v125)) * 0.5);
                v490 = v126 * 0.5;
                v129 = (__m128i)HIDWORD(v500);
                v130 = *((float *)&v500 + 1) - (float)(v126 * 0.5);
                sub_1E5DCDEE100(v132, v131, v133, v134, LODWORD(v126), -939524096, 0);
                *(_OWORD *)&v477[1] = 0;
                v478 = 0;
                v479 = 0;
                v135 = -1;
                do
                  ++v135;
                while ( *((_BYTE *)v598 + v135) );
                std::string::string(&v477[1], v598, v135);
                sub_1E5DCDED750(
                  qword_1E5DD76BCB8,
                  _mm_cvtsi128_si32(v127),
                  _mm_cvtsi128_si32(v129),
                  -1,
                  7,
                  qword_1E5DD40A958,
                  LODWORD(v119),
                  (__int64)&v477[1]);
                v588[0] = v128 + (float)(v124 + (float)(v125 + v125));
                v588[1] = v130 + v126;
                *(float *)v587 = v128;
                *(float *)&v587[1] = v130;
                LOBYTE(v136) = 1;
                if ( (unsigned __int8)sub_1E5DCDD4650(v587, v588, v136) && byte_1E5DD76BC18 )
                {
                  sub_1E5DCDAC440(&v492, &v564, v49);
                  v139 = &v564;
                  if ( v565.m128i_i64[1] > 0xFuLL )
                    v139 = (__int128 *)v564;
                  v140 = v491;
                  sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v629, v137, v138, 0, (__int64)v139, 0, 0);
                  v141 = (float)(v125 * 0.5) + v140;
                  sub_1E5DCDEE100(v143, v142, v144, v145, (float)(v141 + v141) + v508, -436207616, 0);
                  *(_OWORD *)&v477[1] = 0;
                  v478 = 0;
                  v479 = 0;
                  v146 = -1;
                  do
                    ++v146;
                  while ( *((_BYTE *)v598 + v146) );
                  std::string::string(&v477[1], v598, v146);
                  v147 = v141 * 0.5;
                  v148 = v129;
                  *(float *)v148.m128i_i32 = *(float *)v129.m128i_i32 - v147;
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32(v127),
                    _mm_cvtsi128_si32(v148),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    LODWORD(v119),
                    (__int64)&v477[1]);
                  v149 = sub_1E5DCC0F400((__int64)&v477[1], (__int64)&v564);
                  v150 = v129;
                  *(float *)v150.m128i_i32 = *(float *)v129.m128i_i32 + v147;
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32(v127),
                    _mm_cvtsi128_si32(v150),
                    -2302756,
                    7,
                    qword_1E5DD40A958,
                    v119 * 0.89999998,
                    v149);
                  std::string::_Tidy_deallocate((__int64)&v564);
                }
                v151 = *(float *)v129.m128i_i32 + v490;
                *(float *)(v621[0] + 4 * v42) = v151;
                *(float *)(v46 + 4 * v42) = v130;
                *((_DWORD *)lpMem[0] + v42) = v127.m128i_i32[0];
                *(float *)(v45 + 4 * v42) = v119;
                v43 = 134225984;
                if ( v100 )
                {
                  *(float *)v477 = v151;
                  v475 = v130;
                  v476 = *(float *)v127.m128i_i32;
                  v41 = LODWORD(v119);
                  *(float *)&v643 = v119;
                  v504 = v42;
                }
                else
                {
                  v41 = v643;
                }
              }
              else
              {
                if ( v50 > 0x1B || !_bittest((const int *)&v43, v50) )
                {
                  if ( v50 == 17 )
                  {
                    v187 = *((float *)v49 + 1);
                    if ( v187 != 0.0 || *((float *)v49 + 2) != 0.0 || *((float *)v49 + 3) != 0.0 )
                    {
                      v528 = v187 + 0.0;
                      v529 = *((float *)v49 + 2) + 0.0;
                      v530 = *((float *)v49 + 3) + 10.0;
                      v513 = 0;
                      v514 = 0.0;
                      if ( !WorldToScreen(&v528, (float *)&v513, 1) )
                        goto LABEL_194;
                      if ( v514 <= 0.0 || v514 <= 600.0 )
                        v190 = 1.0;
                      else
                        v190 = 600.0 / v514;
                      v191 = sub_1E5DCDAC2A0(v188, 17, v189);
                      LODWORD(v471) = v42 + 1;
                      sub_1E5DCC2B4F0((int)v641, 128, (int)"%s - %d", v191, v471);
                      v192 = v190 * *(float *)(qword_1E5DD40A958 + 20);
                      v195 = *(float *)sub_1E5DCDFF070(
                                         qword_1E5DD40A958,
                                         (unsigned int)&v632,
                                         v193,
                                         v194,
                                         0,
                                         (__int64)v641,
                                         0,
                                         0);
                      v196 = v190 * 5.0;
                      v490 = v196 + v196;
                      v197 = v195 + (float)(v196 + v196);
                      v198 = *(float *)&v513 - (float)(v197 * 0.5);
                      v199 = (__m128i)HIDWORD(v513);
                      v200 = *((float *)&v513 + 1) - (float)((float)(v192 + (float)(v196 + v196)) * 0.5);
                      sub_1E5DCDEE100(v202, v201, v203, v204, v192 + (float)(v196 + v196), -939524096, 0);
                      *(_OWORD *)&v477[1] = 0;
                      v478 = 0;
                      v479 = 0;
                      v205 = -1;
                      do
                        ++v205;
                      while ( v641[v205] );
                      std::string::string(&v477[1], v641, v205);
                      sub_1E5DCDED750(
                        qword_1E5DD76BCB8,
                        _mm_cvtsi128_si32((__m128i)(unsigned int)v513),
                        _mm_cvtsi128_si32(v199),
                        -1,
                        7,
                        qword_1E5DD40A958,
                        LODWORD(v190),
                        (__int64)&v477[1]);
                      v584[0] = v198 + v197;
                      v584[1] = v200 + (float)(v192 + (float)(v196 + v196));
                      *(float *)v583 = v198;
                      *(float *)&v583[1] = v200;
                      LOBYTE(v206) = 1;
                      if ( (unsigned __int8)sub_1E5DCDD4650(v583, v584, v206) && byte_1E5DD76BC18 )
                      {
                        sub_1E5DCDAC440(&v492, v625, v49);
                        if ( v625[2] )
                        {
                          v209 = v625;
                          if ( v625[3] > 0xFu )
                            v209 = (_QWORD *)v625[0];
                          sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v633, v207, v208, 0, (__int64)v209, 0, 0);
                          v210 = (float)(v196 * 0.5) + v192;
                          v211 = (__m128i)(unsigned int)v513;
                          sub_1E5DCDEE100(v213, v212, v214, v215, (float)(v210 + v210) + v490, -436207616, 0);
                          *(_OWORD *)&v477[1] = 0;
                          v478 = 0;
                          v479 = 0;
                          v216 = -1;
                          do
                            ++v216;
                          while ( v641[v216] );
                          std::string::string(&v477[1], v641, v216);
                          v217 = v210 * 0.5;
                          v218 = v199;
                          *(float *)v218.m128i_i32 = *(float *)v199.m128i_i32 - v217;
                          sub_1E5DCDED750(
                            qword_1E5DD76BCB8,
                            _mm_cvtsi128_si32(v211),
                            _mm_cvtsi128_si32(v218),
                            -1,
                            7,
                            qword_1E5DD40A958,
                            LODWORD(v190),
                            (__int64)&v477[1]);
                          v219 = sub_1E5DCC0F400((__int64)&v477[1], (__int64)v625);
                          *(float *)v199.m128i_i32 = *(float *)v199.m128i_i32 + v217;
                          sub_1E5DCDED750(
                            qword_1E5DD76BCB8,
                            _mm_cvtsi128_si32(v211),
                            _mm_cvtsi128_si32(v199),
                            -2302756,
                            7,
                            qword_1E5DD40A958,
                            v190 * 0.89999998,
                            v219);
                        }
                        std::string::_Tidy_deallocate((__int64)v625);
                      }
LABEL_131:
                      v41 = v643;
                      goto LABEL_194;
                    }
                  }
                  v220 = (int)v49[83];
                  if ( (v220 & 0x80000000) != 0LL )
                  {
                    if ( v42 )
                    {
                      v221 = v42 - 1;
                      for ( m = (_DWORD *)(v546 + 416 * (v42 - 1)); m[83] != -1 || *m && *m != 29; m -= 104 )
                      {
                        if ( !v221 )
                          goto LABEL_250;
                        --v221;
                      }
                    }
                    else
                    {
LABEL_250:
                      v221 = 0;
                    }
                  }
                  else
                  {
                    v221 = (int)v49[83];
                    v222 = 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5);
                    if ( v220 < v222 )
                    {
                      do
                      {
                        v223 = *(int *)(416 * v221 + v546 + 332);
                        if ( (v223 & 0x80000000) != 0LL )
                          break;
                        v221 = *(int *)(416 * v221 + v546 + 332);
                      }
                      while ( v223 < v222 );
                    }
                  }
                  v225 = (__m128)*(unsigned __int64 *)(v32 + 12 * v221);
                  v226 = *(unsigned int *)(v32 + 12 * v221 + 8);
                  v227 = v567[v221];
                  v567[v221] = v227 + 1;
                  v228 = *(float *)&v226;
                  v229 = _mm_shuffle_ps(v225, v225, 85).m128_f32[0];
                  v626[0] = v225.m128_u64[0];
                  v230 = v225.m128_f32[0];
                  if ( *v49 == 1 && (v225.m128_f32[0] != 0.0 || v229 != 0.0 || *(float *)&v226 != 0.0) )
                  {
                    v498 = 0;
                    v499 = 0.0;
                    sub_1E5DCC05F00((__int64)(v49 + 4), (float *)&v498);
                    v531 = v225.m128_f32[0] + 0.0;
                    v532 = v229 + 0.0;
                    v533 = v228 + 64.0;
                    v534 = (float)(*(float *)&v498 * 45.0) + (float)(v225.m128_f32[0] + 0.0);
                    v535 = (float)(*((float *)&v498 + 1) * 45.0) + (float)(v229 + 0.0);
                    v536 = (float)(v499 * 45.0) + (float)(v228 + 64.0);
                    v480 = 0;
                    v481 = 0;
                    v496 = 0;
                    v497 = 0.0;
                    if ( WorldToScreen(&v531, (float *)&v480, 1) && WorldToScreen(&v534, (float *)&v496, v43) )
                    {
                      v233 = *((float *)&v496 + 1);
                      v234 = *(float *)&v496;
                      v235 = *((float *)&v480 + 1);
                      v236 = *(float *)&v480;
                      sub_1E5DCDEDD40(v226, v231, v43, v232, HIDWORD(v496), -261830401, 0x40000000);
                      v239 = v234 - v236;
                      v240 = v233 - v235;
                      v241 = (float)(v240 * v240) + (float)(v239 * v239);
                      if ( v241 < 0.0 )
                        v242 = sub_1E5DD1695E0(v226);
                      else
                        *(float *)&v242 = fsqrt(v241);
                      if ( *(float *)&v242 > 0.001 )
                      {
                        v243 = v239 / *(float *)&v242;
                        v244 = v240 / *(float *)&v242;
                        if ( v497 <= 0.0 || v497 <= 600.0 )
                          v245 = 1.0;
                        else
                          v245 = 600.0 / v497;
                        sub_1E5DCDEE200(
                          v226,
                          v237,
                          v43,
                          v238,
                          (float)(v243 * (float)(v245 * 6.0)) + (float)(v233 - (float)(v244 * (float)(v245 * 10.0))),
                          (float)(v244 * (float)(v245 * 6.0)) + (float)(v234 - (float)(v243 * (float)(v245 * 10.0))),
                          (float)(v233 - (float)(v244 * (float)(v245 * 10.0))) - (float)(v243 * (float)(v245 * 6.0)),
                          -261830401);
                      }
                    }
                  }
                  if ( *v49 == 10
                    && *((_BYTE *)v49 + 252)
                    && !sub_1E5DCC05DB0((float *)v49 + 64)
                    && (v230 != 0.0 || v229 != 0.0 || v228 != 0.0) )
                  {
                    *(_QWORD *)&v620 = *(_QWORD *)v226;
                    v246 = *(float *)&v620;
                    v247 = *((float *)&v620 + 1);
                    v248 = *(float *)(v226 + 8);
                    v249 = (float)((float)(v246 * v246) + (float)(v247 * v247)) + (float)(v248 * v248);
                    if ( v249 < 0.0 )
                      v250 = sub_1E5DD1695E0(v226);
                    else
                      *(float *)&v250 = fsqrt(v249);
                    if ( *(float *)&v250 > 0.001 )
                    {
                      v251 = *(float *)&v250 + COERCE_FLOAT(1);
                      v246 = v246 / v251;
                      v247 = v247 / v251;
                      v248 = v248 / v251;
                    }
                    v537 = v230 + 0.0;
                    v538 = v229 + 0.0;
                    v539 = v228 + 64.0;
                    v519 = (float)(v246 * 45.0) + (float)(v230 + 0.0);
                    v520 = (float)(v247 * 45.0) + (float)(v229 + 0.0);
                    v521 = (float)(v248 * 45.0) + (float)(v228 + 64.0);
                    v482 = 0;
                    v483 = 0;
                    v494 = 0;
                    v495 = 0.0;
                    if ( WorldToScreen(&v537, (float *)&v482, 1) && WorldToScreen(&v519, (float *)&v494, v43) )
                    {
                      v254 = *((float *)&v494 + 1);
                      v255 = *(float *)&v494;
                      v256 = *((float *)&v482 + 1);
                      v257 = *(float *)&v482;
                      sub_1E5DCDEDD40(v226, v252, v43, v253, HIDWORD(v494), -251667356, 0x40000000);
                      v260 = v255 - v257;
                      v261 = v254 - v256;
                      v262 = (float)(v261 * v261) + (float)(v260 * v260);
                      if ( v262 < 0.0 )
                        v263 = sub_1E5DD1695E0(v226);
                      else
                        *(float *)&v263 = fsqrt(v262);
                      if ( *(float *)&v263 <= 0.001 )
                      {
                        v41 = v643;
                      }
                      else
                      {
                        v264 = v260 / *(float *)&v263;
                        v265 = v261 / *(float *)&v263;
                        if ( v495 <= 0.0 || v495 <= 600.0 )
                          v266 = 1.0;
                        else
                          v266 = 600.0 / v495;
                        sub_1E5DCDEE200(
                          v226,
                          v258,
                          v43,
                          v259,
                          (float)((float)(v266 * 6.0) * v264) + (float)(v254 - (float)((float)(v266 * 10.0) * v265)),
                          (float)((float)(v266 * 6.0) * v265) + (float)(v255 - (float)((float)(v266 * 10.0) * v264)),
                          (float)(v254 - (float)((float)(v266 * 10.0) * v265)) - (float)((float)(v266 * 6.0) * v264),
                          -251667356);
                        v41 = v643;
                      }
                    }
                  }
                  if ( v230 == 0.0 && v229 == 0.0 && v228 == 0.0 )
                    goto LABEL_194;
                  v267 = sub_1E5DCDAC2A0(v226, *v49, v43);
                  LODWORD(v471) = v42 + 1;
                  sub_1E5DCC2B4F0((int)v639, 128, (int)"%s - %d", v267, v471);
                  v486 = 0;
                  v487 = 0.0;
                  v270 = *(float *)(v621[0] + 4 * v221);
                  v271 = v270 > -100000.0;
                  v272 = qword_1E5DD40A958;
                  if ( v270 > -100000.0 )
                  {
                    v273 = v596[0];
LABEL_308:
                    v276 = (__m128i)*(unsigned int *)(v273 + 4 * v221);
                    v279 = *(float *)(v273 + 4 * v221) * 5.0;
                    v280 = sub_1E5DCDFF070(v272, (unsigned int)&v634, v268, v269, 0, (__int64)v639, 0, 0);
                    v278 = (__m128i)*((unsigned int *)lpMem[0] + v221);
                    v277 = (__m128i)*(unsigned int *)(v46 + 4 * v221);
                    *(float *)v277.m128i_i32 = (float)(*(float *)v277.m128i_i32 - 2.0)
                                             - (float)((float)((float)(v279 + v279) + *(float *)(v280 + 4)) * 0.5);
                  }
                  else
                  {
                    v269 = v504;
                    if ( v504 >= 0 && v221 == v504 && v230 == v505 && v229 == v506 && v228 == v507 )
                    {
                      v271 = 1;
                      *(_DWORD *)(v621[0] + 4 * v221) = v477[0];
                      *(float *)(v46 + 4 * v221) = v475;
                      *((float *)lpMem[0] + v221) = v476;
                      v273 = v596[0];
                      *(_DWORD *)(v596[0] + 4 * v221) = v41;
                      goto LABEL_308;
                    }
                    *(float *)&v509 = v230 + 0.0;
                    *((float *)&v509 + 1) = v229 + 0.0;
                    v510 = (float)((float)((float)v227 * 4.0) + 10.0) + v228;
                    if ( !WorldToScreen((float *)&v509, (float *)&v486, 1) )
                      goto LABEL_305;
                    if ( v487 <= 0.0 || v487 <= 600.0 )
                    {
                      v276 = (__m128i)0x3F800000u;
                    }
                    else
                    {
                      v276 = (__m128i)0x44160000u;
                      *(float *)v276.m128i_i32 = 600.0 / v487;
                    }
                    v277 = (__m128i)HIDWORD(v486);
                    v278 = (__m128i)(unsigned int)v486;
                    v273 = v596[0];
                  }
                  v490 = *(float *)v276.m128i_i32 * *(float *)(v272 + 20);
                  v281 = v490;
                  v282 = *(float *)sub_1E5DCDFF070(v272, (unsigned int)&v635, v274, v275, 0, (__int64)v639, 0, 0);
                  v283 = v276;
                  *(float *)v283.m128i_i32 = *(float *)v276.m128i_i32 * 5.0;
                  v508 = *(float *)v283.m128i_i32 + *(float *)v283.m128i_i32;
                  v284 = v281 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32);
                  v491 = *(float *)v277.m128i_i32 - (float)(v284 * 0.5);
                  sub_1E5DCDEE100(v286, v285, v287, v288, LODWORD(v284), -939524096, 0);
                  *(_OWORD *)&v477[1] = 0;
                  v478 = 0;
                  v479 = 0;
                  v289 = -1;
                  do
                    ++v289;
                  while ( v639[v289] );
                  std::string::string(&v477[1], v639, v289);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32(v278),
                    _mm_cvtsi128_si32(v277),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    v276.m128i_i32[0],
                    (__int64)&v477[1]);
                  v511 = (float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32))
                       + (float)(*(float *)v278.m128i_i32
                               - (float)((float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32))
                                       * 0.5));
                  v290 = v491;
                  v512 = v284 + v491;
                  v515 = *(float *)v278.m128i_i32
                       - (float)((float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32)) * 0.5);
                  v516 = v491;
                  LOBYTE(v291) = 1;
                  if ( (unsigned __int8)sub_1E5DCDD4650(&v515, &v511, v291) && byte_1E5DD76BC18 )
                  {
                    sub_1E5DCDAC440(&v492, &v579, v49);
                    if ( v580.m128i_i64[0] )
                    {
                      v294 = &v579;
                      if ( v580.m128i_i64[1] > 0xFuLL )
                        v294 = (__int128 *)v579;
                      v295 = v490;
                      sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v637, v292, v293, 0, (__int64)v294, 0, 0);
                      *(float *)v283.m128i_i32 = (float)(*(float *)v283.m128i_i32 * 0.5) + v295;
                      sub_1E5DCDEE100(
                        v297,
                        v296,
                        v298,
                        v299,
                        (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32) + v508,
                        -436207616,
                        0);
                      *(_OWORD *)&v477[1] = 0;
                      v478 = 0;
                      v479 = 0;
                      v300 = -1;
                      do
                        ++v300;
                      while ( v639[v300] );
                      std::string::string(&v477[1], v639, v300);
                      *(float *)v283.m128i_i32 = *(float *)v283.m128i_i32 * 0.5;
                      v301 = v277;
                      *(float *)v301.m128i_i32 = *(float *)v277.m128i_i32 - *(float *)v283.m128i_i32;
                      sub_1E5DCDED750(
                        qword_1E5DD76BCB8,
                        _mm_cvtsi128_si32(v278),
                        _mm_cvtsi128_si32(v301),
                        -1,
                        7,
                        qword_1E5DD40A958,
                        v276.m128i_i32[0],
                        (__int64)&v477[1]);
                      v302 = sub_1E5DCC0F400((__int64)&v477[1], (__int64)&v579);
                      *(float *)v283.m128i_i32 = *(float *)v283.m128i_i32 + *(float *)v277.m128i_i32;
                      sub_1E5DCDED750(
                        qword_1E5DD76BCB8,
                        _mm_cvtsi128_si32(v278),
                        _mm_cvtsi128_si32(v283),
                        -2302756,
                        7,
                        qword_1E5DD40A958,
                        *(float *)v276.m128i_i32 * 0.89999998,
                        v302);
                      v290 = v491;
                    }
                    std::string::_Tidy_deallocate((__int64)&v579);
                  }
                  *(float *)(v621[0] + 4 * v221) = (float)(v284 * 0.5) + *(float *)v277.m128i_i32;
                  *(float *)(v46 + 4 * v221) = v290;
                  v41 = v643;
                  v43 = 134225984;
                  if ( !v271 )
                  {
                    *((_DWORD *)lpMem[0] + v221) = v278.m128i_i32[0];
                    *(_DWORD *)(v273 + 4 * v221) = v276.m128i_i32[0];
                  }
                  goto LABEL_195;
                }
                v152 = (float)(*((float *)v49 + 42) + *((float *)v49 + 39)) * 0.5;
                v153 = (float)(*((float *)v49 + 41) + *((float *)v49 + 38)) * 0.5;
                v154 = (float)(*((float *)v49 + 40) + *((float *)v49 + 37)) * 0.5;
                if ( v154 != 0.0 || v153 != 0.0 || v152 != 0.0 )
                {
                  v525 = v154 + 0.0;
                  v526 = v153 + 0.0;
                  v527 = v152 + 10.0;
                  v517 = 0;
                  v518 = 0.0;
                  if ( !WorldToScreen(&v525, (float *)&v517, 1) )
                    goto LABEL_194;
                  if ( v518 <= 0.0 || v518 <= 600.0 )
                    v157 = 1.0;
                  else
                    v157 = 600.0 / v518;
                  v158 = sub_1E5DCDAC2A0(v155, *v49, v156);
                  LODWORD(v471) = v42 + 1;
                  sub_1E5DCC2B4F0((int)v640, 128, (int)"%s - %d", v158, v471);
                  v159 = v157 * *(float *)(qword_1E5DD40A958 + 20);
                  v162 = *(float *)sub_1E5DCDFF070(
                                     qword_1E5DD40A958,
                                     (unsigned int)&v628,
                                     v160,
                                     v161,
                                     0,
                                     (__int64)v640,
                                     0,
                                     0);
                  v163 = v157 * 5.0;
                  v490 = v163 + v163;
                  v164 = (float)(v163 + v163) + v162;
                  v165 = *(float *)&v517 - (float)(v164 * 0.5);
                  v166 = (__m128i)HIDWORD(v517);
                  v167 = *((float *)&v517 + 1) - (float)((float)((float)(v163 + v163) + v159) * 0.5);
                  sub_1E5DCDEE100(v169, v168, v170, v171, (float)(v163 + v163) + v159, -939524096, 0);
                  *(_OWORD *)&v477[1] = 0;
                  v478 = 0;
                  v479 = 0;
                  v172 = -1;
                  do
                    ++v172;
                  while ( v640[v172] );
                  std::string::string(&v477[1], v640, v172);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32((__m128i)(unsigned int)v517),
                    _mm_cvtsi128_si32(v166),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    LODWORD(v157),
                    (__int64)&v477[1]);
                  v586[0] = v164 + v165;
                  v586[1] = (float)((float)(v163 + v163) + v159) + v167;
                  *(float *)v585 = v165;
                  *(float *)&v585[1] = v167;
                  LOBYTE(v173) = 1;
                  if ( !(unsigned __int8)sub_1E5DCDD4650(v585, v586, v173) || !byte_1E5DD76BC18 )
                  {
LABEL_305:
                    v41 = v643;
                    goto LABEL_194;
                  }
                  sub_1E5DCDAC440(&v492, v624, v49);
                  if ( v624[2] )
                  {
                    v176 = v624;
                    if ( v624[3] > 0xFu )
                      v176 = (_QWORD *)v624[0];
                    sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v631, v174, v175, 0, (__int64)v176, 0, 0);
                    v177 = (float)(v163 * 0.5) + v159;
                    v178 = (__m128i)(unsigned int)v517;
                    sub_1E5DCDEE100(v180, v179, v181, v182, (float)(v177 + v177) + v490, -436207616, 0);
                    *(_OWORD *)&v477[1] = 0;
                    v478 = 0;
                    v479 = 0;
                    v183 = -1;
                    do
                      ++v183;
                    while ( v640[v183] );
                    std::string::string(&v477[1], v640, v183);
                    v184 = v177 * 0.5;
                    v185 = v166;
                    *(float *)v185.m128i_i32 = *(float *)v166.m128i_i32 - v184;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32(v178),
                      _mm_cvtsi128_si32(v185),
                      -1,
                      7,
                      qword_1E5DD40A958,
                      LODWORD(v157),
                      (__int64)&v477[1]);
                    v186 = sub_1E5DCC0F400((__int64)&v477[1], (__int64)v624);
                    *(float *)v166.m128i_i32 = *(float *)v166.m128i_i32 + v184;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32(v178),
                      _mm_cvtsi128_si32(v166),
                      -2302756,
                      7,
                      qword_1E5DD40A958,
                      v157 * 0.89999998,
                      v186);
                  }
                  std::string::_Tidy_deallocate((__int64)v624);
                  goto LABEL_131;
                }
              }
            }
            else
            {
              if ( v49[83] == -1 )
              {
                v51 = v49[3];
                v52 = 3 * v42;
                *(_QWORD *)(v32 + 4 * v52) = *(_QWORD *)(v49 + 1);
                *(_DWORD *)(v32 + 4 * v52 + 8) = v51;
                v53 = (__m128)*(unsigned __int64 *)(v49 + 1);
                v507 = *((float *)v49 + 3);
                LODWORD(v506) = _mm_shuffle_ps(v53, v53, 85).m128_u32[0];
                v626[2] = v53.m128_u64[0];
                v505 = v53.m128_f32[0];
              }
              v54 = *((float *)v49 + 1);
              if ( v54 != 0.0 || *((float *)v49 + 2) != 0.0 || *((float *)v49 + 3) != 0.0 )
              {
                v544 = 0;
                v545 = 0.0;
                if ( WorldToScreen((float *)v49 + 1, (float *)&v544, 1) )
                {
                  if ( v545 <= 0.0 || v545 <= 600.0 )
                    v59 = 1.0;
                  else
                    v59 = 600.0 / v545;
                  v60 = v59 * 5.0;
                  if ( *(float *)&v559 != v54
                    || *((float *)&v559 + 1) != *((float *)v49 + 2)
                    || (v61 = v560 == *((float *)v49 + 3), v644 = -16711936, !v61) )
                  {
                    v644 = -16776961;
                  }
                  v62 = *((float *)&v544 + 1);
                  v63 = *(float *)&v544;
                  sub_1E5DCDEE300(v56, v55, v57, v58, v644, 10);
                  if ( byte_1E5DD76BC18 )
                  {
                    v594[0] = v63 + v60;
                    v594[1] = v62 + v60;
                    v592[0] = v63 - v60;
                    v592[1] = v62 - v60;
                    LOBYTE(v64) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(v592, v594, v64) )
                    {
                      v65 = *((float *)v49 + 78);
                      if ( v65 <= 0.0 )
                        v65 = 40.0;
                      LODWORD(v471) = v558;
                      sub_1E5DCDD7D20(
                        "Goto position  (%.0f, %.0f, %.0f)\nnode radius %d  destination radius %.0f",
                        *((float *)v49 + 1),
                        *((float *)v49 + 2),
                        *((float *)v49 + 3),
                        v471,
                        v65);
                    }
                  }
                }
                v597[0] = *((float *)v49 + 1) + 0.0;
                v597[1] = *((float *)v49 + 2) + 0.0;
                v597[2] = *((float *)v49 + 3) + 10.0;
                v542 = 0;
                v543 = 0.0;
                if ( WorldToScreen(v597, (float *)&v542, 1) )
                {
                  if ( v543 <= 0.0 || v543 <= 600.0 )
                    v68 = 1.0;
                  else
                    v68 = 600.0 / v543;
                  *(float *)&v643 = v68;
                  v504 = v42;
                  v69 = sub_1E5DCDAC2A0(v66, *v49, v67);
                  LODWORD(v471) = v42 + 1;
                  sub_1E5DCC2B4F0((int)v627, 64, (int)"%s - %d", v69, v471);
                  v70 = v68 * *(float *)(qword_1E5DD40A958 + 20);
                  v73 = v68 * 5.0;
                  v74 = v73 + v73;
                  v75 = *(float *)sub_1E5DCDFF070(
                                    qword_1E5DD40A958,
                                    (unsigned int)&v636,
                                    v71,
                                    v72,
                                    0,
                                    (__int64)v627,
                                    0,
                                    0)
                      + (float)(v73 + v73);
                  v76 = v70 + (float)(v73 + v73);
                  v476 = *(float *)&v542;
                  v77 = *(float *)&v542 - (float)(v75 * 0.5);
                  *(float *)v477 = v76 * 0.5;
                  v78 = (__m128i)HIDWORD(v542);
                  v475 = *((float *)&v542 + 1) - (float)(v76 * 0.5);
                  sub_1E5DCDEE100(v80, v79, v81, v82, LODWORD(v76), -939524096, 0);
                  *(_OWORD *)&v477[1] = 0;
                  v478 = 0;
                  v479 = 0;
                  v83 = -1;
                  do
                    ++v83;
                  while ( *((_BYTE *)v627 + v83) );
                  std::string::string(&v477[1], v627, v83);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32((__m128i)LODWORD(v476)),
                    _mm_cvtsi128_si32(v78),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    LODWORD(v68),
                    (__int64)&v477[1]);
                  v591[0] = v77 + v75;
                  v84 = v475;
                  v591[1] = v475 + v76;
                  *(float *)v590 = v77;
                  *(float *)&v590[1] = v475;
                  LOBYTE(v85) = 1;
                  if ( (unsigned __int8)sub_1E5DCDD4650(v590, v591, v85) && byte_1E5DD76BC18 )
                  {
                    sub_1E5DCDAC440(&v492, &v570, v49);
                    v88 = &v570;
                    if ( v573 > 0xF )
                      v88 = v570;
                    sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v638, v86, v87, 0, (__int64)v88, 0, 0);
                    v89 = (float)(v73 * 0.5) + v70;
                    v90 = v476;
                    sub_1E5DCDEE100(v92, v91, v93, v94, (float)(v89 + v89) + v74, -436207616, 0);
                    *(_OWORD *)&v477[1] = 0;
                    v478 = 0;
                    v479 = 0;
                    v95 = -1;
                    do
                      ++v95;
                    while ( *((_BYTE *)v627 + v95) );
                    std::string::string(&v477[1], v627, v95);
                    v96 = v89 * 0.5;
                    v97 = v78;
                    *(float *)v97.m128i_i32 = *(float *)v78.m128i_i32 - v96;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32((__m128i)LODWORD(v476)),
                      _mm_cvtsi128_si32(v97),
                      -1,
                      7,
                      qword_1E5DD40A958,
                      LODWORD(v68),
                      (__int64)&v477[1]);
                    v98 = sub_1E5DCC0F400((__int64)&v477[1], (__int64)&v570);
                    v99 = v78;
                    *(float *)v99.m128i_i32 = *(float *)v78.m128i_i32 + v96;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32((__m128i)LODWORD(v476)),
                      _mm_cvtsi128_si32(v99),
                      -2302756,
                      7,
                      qword_1E5DD40A958,
                      v68 * 0.89999998,
                      v98);
                    std::string::_Tidy_deallocate((__int64)&v570);
                  }
                  else
                  {
                    v90 = v476;
                  }
                  *(float *)v477 = *(float *)v477 + *(float *)v78.m128i_i32;
                  *(_DWORD *)(v621[0] + 4 * v42) = v477[0];
                  *(float *)(v46 + 4 * v42) = v84;
                  *((float *)lpMem[0] + v42) = v90;
                  *(float *)(v45 + 4 * v42) = v68;
                  goto LABEL_131;
                }
LABEL_194:
                v43 = 134225984;
              }
            }
          }
LABEL_195:
          ++v42;
          v32 = (unsigned __int64)v568;
          if ( v42 >= 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5) )
          {
            v44 = (char *)lpMem[0];
            break;
          }
          v45 = v596[0];
        }
      }
      v303 = 0;
      if ( 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5) )
      {
        v304 = 0;
        while ( 1 )
        {
          v305 = v488;
          for ( n = *((_QWORD **)v488 + 1); !*((_BYTE *)n + 25); n = (_QWORD *)*n )
          {
            if ( n[4] >= v303 )
              v305 = n;
            else
              n += 2;
          }
          if ( !v305[25] && v303 >= *((_QWORD *)v305 + 4) )
          {
            v307 = v546;
            v484 = 0;
            v485 = 0.0;
            v308 = *(_DWORD *)(v304 + v546);
            if ( v308 == 17 )
            {
              if ( *(float *)(v304 + v546 + 4) == 0.0
                && *(float *)(v304 + v546 + 8) == 0.0
                && *(float *)(v304 + v546 + 12) == 0.0 )
              {
                goto LABEL_400;
              }
              v309 = (__m128)*(unsigned __int64 *)(v304 + v546 + 4);
              v485 = *(float *)(v304 + v546 + 12);
              v310 = v485;
              v311 = _mm_shuffle_ps(v309, v309, 85).m128_f32[0];
              v484 = v309.m128_u64[0];
              v312 = v309.m128_f32[0];
            }
            else
            {
              if ( v308 > 0x1B || !_bittest((const int *)&v43, v308) )
                goto LABEL_400;
              v312 = (float)(*(float *)(v304 + v546 + 160) + *(float *)(v304 + v546 + 148)) * 0.5;
              *(float *)&v484 = v312;
              v311 = (float)(*(float *)(v304 + v546 + 164) + *(float *)(v304 + v546 + 152)) * 0.5;
              *((float *)&v484 + 1) = v311;
              v310 = (float)(*(float *)(v304 + v546 + 168) + *(float *)(v304 + v546 + 156)) * 0.5;
              v485 = v310;
            }
            if ( v312 != 0.0 || v311 != 0.0 || v310 != 0.0 )
            {
              v486 = 0;
              v487 = 0.0;
              if ( WorldToScreen((float *)&v484, (float *)&v486, 1) )
                break;
            }
          }
LABEL_400:
          ++v303;
          v304 += 416;
          LODWORD(v43) = 134225984;
          if ( v303 >= 0x4EC4EC4EC4EC4EC5LL * ((v547 - v546) >> 5) )
            goto LABEL_401;
        }
        if ( v487 <= 0.0 || v487 <= 600.0 )
          v317 = 1.0;
        else
          v317 = 600.0 / v487;
        v318 = *(_DWORD *)(v304 + v307);
        if ( v318 == 17 )
        {
          *(float *)v477 = v317 * 8.0;
          LODWORD(v643) = -1268463361;
          v644 = -596058881;
          v319 = v317 * 8.0;
          v476 = v317 * 8.0;
          goto LABEL_376;
        }
        v319 = v317 * 6.0;
        v476 = v317 * 6.0;
        LODWORD(v643) = -1593862456;
        v644 = -922766116;
        if ( v318 != 13 && v318 != 6 )
        {
          *(float *)v477 = v317 * 6.0;
          if ( v318 != 27 )
            goto LABEL_376;
        }
        v320 = *(_DWORD *)(v304 + v307 + 156);
        v321 = *(_DWORD *)(v304 + v307 + 152);
        v598[0] = *(_DWORD *)(v304 + v307 + 148);
        v598[1] = v321;
        v598[2] = v320;
        v599 = *(_DWORD *)(v304 + v307 + 160);
        v600 = v321;
        v601 = v320;
        v322 = *(_DWORD *)(v304 + v307 + 164);
        v602 = v599;
        v603 = v322;
        v604 = v320;
        v605 = v598[0];
        v606 = v322;
        v607 = v320;
        v323 = *(_DWORD *)(v304 + v307 + 168);
        v608 = v598[0];
        v609 = v321;
        v610 = v323;
        v611 = v599;
        v612 = v321;
        v613 = v323;
        v614 = v599;
        v615 = v322;
        v616 = v323;
        v617 = v598[0];
        v618 = v322;
        v619 = v323;
        v627[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CB0);
        v627[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283850);
        v627[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D30);
        v627[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D00);
        v627[4] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D20);
        v627[5] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D40);
        v645 = -922766116;
        v324 = (float)dword_1E5DD3D4A5C + 50.0;
        v325 = (float)dword_1E5DD3D4A60 + 50.0;
        v326 = 0;
        *(float *)v477 = v317 * 6.0;
        v476 = v317 * 6.0;
        while ( 1 )
        {
          v480 = 0;
          v481 = 0;
          v482 = 0;
          v483 = 0;
          if ( sub_1E5DCC07B00(
                 (float *)&v598[3 * *((int *)v627 + 2 * v326)],
                 (float *)&v598[3 * *((int *)v627 + 2 * v326 + 1)],
                 (float *)&v480,
                 (float *)&v482) )
          {
            v327 = *(float *)&v482 - *(float *)&v480;
            v328 = *((float *)&v482 + 1) - *((float *)&v480 + 1);
            v329 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v482 - *(float *)&v480) & v329) >= 0.000001 )
            {
              v332 = (float)(-50.0 - *(float *)&v480) / v327;
              v333 = (float)(v324 - *(float *)&v480) / v327;
              if ( v327 < 0.0 )
              {
                v332 = (float)(v324 - *(float *)&v480) / v327;
                v333 = (float)(-50.0 - *(float *)&v480) / v327;
              }
              v330 = fmaxf(v332, 0.0);
              v331 = fminf(v333, 1.0);
            }
            else
            {
              if ( *(float *)&v480 < -50.0 )
                goto LABEL_374;
              v330 = 0.0;
              v331 = 1.0;
              if ( *(float *)&v480 > v324 )
                goto LABEL_374;
            }
            if ( COERCE_FLOAT(LODWORD(v328) & v329) >= 0.000001 )
            {
              v334 = (float)(v325 - *((float *)&v480 + 1)) / v328;
              v335 = (float)(-50.0 - *((float *)&v480 + 1)) / v328;
              if ( v328 < 0.0 )
              {
                v335 = (float)(v325 - *((float *)&v480 + 1)) / v328;
                v334 = (float)(-50.0 - *((float *)&v480 + 1)) / v328;
              }
              v330 = fmaxf(v335, v330);
              v331 = fminf(v334, v331);
LABEL_372:
              if ( v330 < v331 )
                sub_1E5DCDEDD40(
                  v314,
                  v313,
                  v315,
                  v316,
                  (float)(v331 * v328) + *((float *)&v480 + 1),
                  -922766116,
                  1069547520);
              goto LABEL_374;
            }
            if ( *((float *)&v480 + 1) >= -50.0 && *((float *)&v480 + 1) <= v325 )
              goto LABEL_372;
          }
LABEL_374:
          if ( ++v326 >= 12 )
          {
            v319 = v476;
LABEL_376:
            if ( *(_DWORD *)(v304 + v307) == 17
              && (*(float *)(v304 + v307 + 4) != 0.0
               || *(float *)(v304 + v307 + 8) != 0.0
               || *(float *)(v304 + v307 + 12) != 0.0) )
            {
              v336 = *(float *)(v304 + v307 + 284);
              if ( v336 > 0.0 )
              {
                v475 = -254835.98;
                v337 = 0;
                v338 = 0;
                v339 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
                do
                {
                  v340 = *(float *)(v304 + v307 + 12);
                  v341 = sub_1E5DD169290(v314);
                  v342 = (float)(*(float *)&v341 * v336) + *(float *)(v304 + v307 + 8);
                  v343 = sub_1E5DD166ED0();
                  v344 = (float)(*(float *)&v343 * v336) + *(float *)(v304 + v307 + 4);
                  v345 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D4A0C)
                                       + (float)(v344 * *(float *)&dword_1E5DD3D4A08))
                               + (float)(v340 * *(float *)&dword_1E5DD3D4A10))
                       + *(float *)&dword_1E5DD3D4A14;
                  if ( COERCE_FLOAT(LODWORD(v345) & v339) < 0.001
                    || (v346 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D49DC)
                                             + (float)(v344 * *(float *)&dword_1E5DD3D49D8))
                                     + (float)(v340 * *(float *)&dword_1E5DD3D49E0))
                             + *(float *)&dword_1E5DD3D49E4,
                        v347 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D49EC)
                                             + (float)(v344 * *(float *)&dword_1E5DD3D49E8))
                                     + (float)(v340 * *(float *)&dword_1E5DD3D49F0))
                             + *(float *)&dword_1E5DD3D49F4,
                        v345 < 0.0)
                    || (v348 = (float)((float)((float)(v346 / v345) * (float)dword_1E5DD3D4A5C) * 0.5)
                             + (float)((float)dword_1E5DD3D4A5C * 0.5),
                        v349 = (float)((float)(v347 / v345) * (float)dword_1E5DD3D4A60) * 0.5,
                        v350 = (float)((float)dword_1E5DD3D4A60 * 0.5) - v349,
                        v348 > (float)dword_1E5DD3D4A5C)
                    || v348 < 0.0
                    || v350 > (float)dword_1E5DD3D4A60
                    || v350 < 0.0 )
                  {
                    v337 = 0;
                  }
                  else
                  {
                    if ( v337 )
                      sub_1E5DCDEDD40(
                        v314,
                        v313,
                        v315,
                        v316,
                        (float)((float)dword_1E5DD3D4A60 * 0.5) - v349,
                        -931603201,
                        1069547520);
                    v337 = 1;
                  }
                  ++v338;
                }
                while ( v338 <= 32 );
                v319 = v476;
              }
            }
            v351 = *((float *)&v486 + 1);
            v352 = *((float *)&v486 + 1) - (float)(v319 * 0.5);
            v353 = *(float *)&v486;
            v354 = *(float *)&v486 - v319;
            sub_1E5DCDEE100(v314, v313, v315, v316, LODWORD(v319), v643, LODWORD(v319));
            sub_1E5DCDEDFF0(v356, v355, v357, v358, LODWORD(v319), v644, LODWORD(v319));
            if ( byte_1E5DD76BC18 )
            {
              v515 = v353 + v319;
              v516 = v351 + (float)(v319 * 0.5);
              v511 = v354;
              v512 = v352;
              LOBYTE(v359) = 1;
              if ( (unsigned __int8)sub_1E5DCDD4650(&v511, &v515, v359) )
              {
                if ( *(_DWORD *)(v304 + v307) == 17 )
                {
                  LODWORD(v473) = *(_DWORD *)(v304 + v307 + 272);
                  sub_1E5DCC2B4F0(
                    (int)v641,
                    256,
                    (int)"When near position (%.0f, %.0f, %.0f)\nRadius %.0f u  -> step %d",
                    *(float *)(v304 + v307 + 4),
                    *(float *)(v304 + v307 + 8),
                    *(float *)(v304 + v307 + 12),
                    *(float *)(v304 + v307 + 284),
                    v473);
                }
                else
                {
                  LODWORD(v474) = *(_DWORD *)(v304 + v307 + 272);
                  sub_1E5DCC2B4F0(
                    (int)v641,
                    256,
                    (int)"Wait until in box / If in box\n(%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)  -> step %d",
                    *(float *)(v304 + v307 + 148),
                    *(float *)(v304 + v307 + 152),
                    *(float *)(v304 + v307 + 156),
                    *(float *)(v304 + v307 + 160),
                    *(float *)(v304 + v307 + 164),
                    *(float *)(v304 + v307 + 168),
                    v474);
                }
                sub_1E5DCDD7D20("%s", v641);
              }
            }
            goto LABEL_400;
          }
        }
      }
LABEL_401:
      v360 = (void *)v596[0];
      if ( v596[0] )
      {
        if ( ((v596[2] - v596[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v360 = *(void **)(v596[0] - 8LL);
          if ( (unsigned __int64)(v596[0] - (_QWORD)v360 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v360);
      }
      if ( v44 )
      {
        v361 = v44;
        if ( (((char *)lpMem[2] - (char *)v44) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v44 = *((char **)v44 - 1);
          if ( (unsigned __int64)(v361 - v44 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v44);
      }
      sub_1E5DCC2E490((__int64)&v540);
      v362 = (void *)v621[0];
      if ( v621[0] )
      {
        if ( ((v621[2] - v621[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v362 = *(void **)(v621[0] - 8LL);
          if ( (unsigned __int64)(v621[0] - (_QWORD)v362 - 8LL) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v362);
      }
      v363 = v567;
      if ( v567 )
      {
        if ( ((v581 - (char *)v567) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v363 = *((_BYTE **)v567 - 1);
          if ( (unsigned __int64)((char *)v567 - v363 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v363);
      }
      v364 = v568;
      if ( v568 )
      {
        if ( (unsigned __int64)(4 * ((__int64)(v595 - (_QWORD)v568) >> 2)) >= 0x1000 )
        {
          v364 = *((_BYTE **)v568 - 1);
          if ( (unsigned __int64)(v568 - v364 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v364);
      }
      v365 = v488;
      v366 = *((_QWORD **)v488 + 1);
      if ( !*((_BYTE *)v366 + 25) )
      {
        do
        {
          sub_1E5DCDAEAB0(&v488, &v488, v366[2]);
          v367 = v366;
          v366 = (_QWORD *)*v366;
          operator_delete(v367);
        }
        while ( !*((_BYTE *)v366 + 25) );
        v365 = v488;
      }
      operator_delete(v365);
      v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    }
    v540 = 0;
    si128 = 0;
    *(_QWORD *)&v540 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v540, "misc_pathfinder_visualize");
    LODWORD(v642) = 2;
    v368 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v492, &v540);
    v370 = *(_QWORD *)v368;
    v371 = v551;
    v372 = v550;
    v373 = !*(_BYTE *)(*(_QWORD *)v368 + 48LL) && (!v561 || v550 == v551);
    v374 = 0;
    LODWORD(v375) = si128.m128i_i32[2];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      sub_1E5DCC11830((__int64)&v540, (void *)v540, si128.m128i_i64[1]);
      v371 = v551;
      v372 = v550;
    }
    if ( !v373 )
    {
      if ( v561 && v372 != v371 && 0xAAAAAAAAAAAAAAABuLL * ((v371 - v372) >> 2) > 1 )
      {
        v376 = 1;
        v377 = 0;
        do
        {
          v480 = 0;
          v481 = 0;
          v482 = 0;
          v483 = 0;
          if ( WorldToScreen((float *)(v372 + v377), (float *)&v480, 1)
            && WorldToScreen((float *)(v378 + 12), (float *)&v482, v375) )
          {
            sub_1E5DCDEDD40(v370, v369, v375, v371, HIDWORD(v482), -587208996, 1075838976);
            v371 = v551;
            v372 = v550;
          }
          v377 += 12;
          ++v376;
        }
        while ( v376 < 0xAAAAAAAAAAAAAAABuLL * ((v371 - v372) >> 2) );
      }
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v553 - v552) >> 2)) )
        goto LABEL_445;
      if ( !v561 )
        goto LABEL_445;
      v564 = 0;
      v565 = 0;
      *(_QWORD *)&v564 = operator_new(0x20u);
      v565 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
      strcpy((char *)v564, "misc_pathfinder_traces");
      v374 = 4;
      LODWORD(v642) = 4;
      v379 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v492, &v564);
      v370 = *(_QWORD *)v379;
      if ( *(_BYTE *)(*(_QWORD *)v379 + 48LL) )
        v380 = 1;
      else
LABEL_445:
        v380 = 0;
      if ( (v374 & 4) != 0 )
        std::string::_Tidy_deallocate((__int64)&v564);
      if ( v380 )
      {
        v381 = v558;
        if ( v558 < 18 )
          v381 = 18;
        v382 = (float)v381;
        LODWORD(v570) = 0;
        v571 = nullptr;
        v572 = 0;
        v383 = (float *)sub_1E5DD09BEE4(40);
        *(_QWORD *)v383 = v383;
        *((_QWORD *)v383 + 1) = v383;
        v571 = v383;
        v573 = 0;
        v574 = 0;
        v575 = 7;
        v576 = 8;
        LODWORD(v570) = 1065353216;
        sub_1E5DCDB0870(&v573, 16, v383);
        v385 = v553;
        v386 = v552;
        v387 = 0x5555555555555556LL * ((v553 - v552) >> 2);
        if ( ((0xAAAAAAAAAAAAAAABuLL * ((v553 - v552) >> 2)) & 0x4000000000000000LL) != 0 )
          v387 = 0;
        v389 = sub_1E5DD0D37F0(v387, v384);
        v390 = 0;
        if ( v389 >= 9.223372e18 )
        {
          v389 = v389 - 9.223372e18;
          if ( v389 < 9.223372e18 )
            v390 = 0x8000000000000000uLL;
        }
        v391 = v390 + (unsigned int)(int)v389;
        v392 = v572;
        if ( v572 < 0 )
          v392 = v572 & 1;
        v393 = sub_1E5DD0D37F0(v392, v388);
        v394 = 0;
        if ( v393 >= 9.223372e18 )
        {
          v393 = v393 - 9.223372e18;
          if ( v393 < 9.223372e18 )
            v394 = 0x8000000000000000uLL;
        }
        v395 = v394 + (unsigned int)(int)v393;
        if ( v395 < v391 )
          v395 = v391;
        if ( v395 > v576 )
        {
          sub_1E5DCDB09A0(&v570);
          v385 = v553;
          v386 = v552;
        }
        v396 = 0;
        v397 = 0x8000;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v385 - v386) >> 2) )
        {
          v398 = 0;
          while ( 1 )
          {
            v399 = (unsigned __int16)((int)sub_1E5DD1670F0(v397) + 0x8000);
            v401 = ((unsigned __int64)v399 << 16) | (unsigned __int16)((int)sub_1E5DD1670F0(v400) + 0x8000);
            v403 = sub_1E5DD1670F0(v402);
            v404 = (v401 << 16) | (unsigned __int16)((int)v403 + 0x8000);
            v642 = (void *)v404;
            v405 = *(float **)(v573
                             + 16
                             * (v575
                              & (0x100000001B3LL
                               * (HIBYTE(v404)
                                ^ (0x100000001B3LL
                                 * (HIWORD(v404)
                                  ^ (0x100000001B3LL
                                   * ((v404 >> 40)
                                    ^ (0x100000001B3LL
                                     * ((unsigned __int8)v399
                                      ^ (0x100000001B3LL
                                       * (((((_DWORD)v401 << 16) | (unsigned int)(unsigned __int16)((int)v403 + 0x8000)) >> 24)
                                        ^ (0x100000001B3LL
                                         * ((unsigned __int8)v401
                                          ^ (0x100000001B3LL
                                           * ((unsigned __int8)((unsigned __int16)((int)v403 + 0x8000) >> 8)
                                            ^ (0x100000001B3LL * ((unsigned __int8)(int)v403 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                             + 8);
            if ( v405 == v571 )
              goto LABEL_472;
            if ( v404 != *((_QWORD *)v405 + 2) )
              break;
LABEL_473:
            v406 = v571;
            if ( v405 )
              v406 = v405;
            v407 = v398 >> 5;
            v408 = 1 << v398;
            if ( v406 == v571 )
            {
              v409 = *(float *)(v386 + 12 * v398 + 8) + 8.0;
              BYTE4(v509) = (v408 & *(_DWORD *)(v554[0] + 4 * v407)) != 0;
              v410 = *(_DWORD *)(v555[0] + 4 * v398);
              v411 = *(_QWORD *)sub_1E5DCDAE570(&v570, &v492, &v642);
              HIDWORD(v412) = HIDWORD(v509);
              *(float *)&v412 = v409;
              v509 = v412;
              *(_QWORD *)(v411 + 24) = v412;
              *(_DWORD *)(v411 + 32) = v410;
            }
            else
            {
              v406[6] = (float)((float)(*(float *)(v386 + 12 * v398 + 8) + v406[6]) + 8.0) * 0.5;
              if ( (v408 & *(_DWORD *)(v554[0] + 4 * v407)) != 0 )
                *((_BYTE *)v406 + 28) = 1;
            }
            v398 = ++v396;
            v385 = v553;
            v386 = v552;
            v397 = 0xAAAAAAAAAAAAAAABuLL;
            if ( v396 >= 0xAAAAAAAAAAAAAAABuLL * ((v553 - v552) >> 2) )
              goto LABEL_480;
          }
          while ( v405 != *(float **)(v573
                                    + 16
                                    * (v575
                                     & (0x100000001B3LL
                                      * ((((v401 << 16) | (unsigned __int16)((int)v403 + 0x8000)) >> 56)
                                       ^ (0x100000001B3LL
                                        * ((((v401 << 16) | (unsigned __int16)((int)v403 + 0x8000)) >> 48)
                                         ^ (0x100000001B3LL
                                          * ((((v401 << 16) | (unsigned __int16)((int)v403 + 0x8000)) >> 40)
                                           ^ (0x100000001B3LL
                                            * ((unsigned __int8)v399
                                             ^ (0x100000001B3LL
                                              * (((((_DWORD)v401 << 16)
                                                 | (unsigned int)(unsigned __int16)((int)v403 + 0x8000)) >> 24)
                                               ^ (0x100000001B3LL
                                                * ((unsigned __int8)v401
                                                 ^ (0x100000001B3LL
                                                  * ((unsigned __int8)((unsigned __int16)((int)v403 + 0x8000) >> 8)
                                                   ^ (0x100000001B3LL
                                                    * ((unsigned __int8)(int)v403 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
          {
            v405 = *((float **)v405 + 1);
            if ( v404 == *((_QWORD *)v405 + 2) )
              goto LABEL_473;
          }
LABEL_472:
          v405 = nullptr;
          goto LABEL_473;
        }
LABEL_480:
        v475 = 3.7741066e22;
        LODWORD(v642) = -1936261276;
        LODWORD(v643) = -2107319041;
        v644 = -2097181496;
        v645 = 1517181695;
        v413 = v571;
        v414 = *(float **)v571;
        if ( *(float **)v571 != v571 )
        {
          do
          {
            v415 = (float)(*((unsigned __int16 *)v414 + 10) - 0x8000) * v382;
            v416 = (float)(*((unsigned __int16 *)v414 + 9) - 0x8000) * v382;
            v417 = v414[6];
            if ( *((_BYTE *)v414 + 28) )
            {
              v418 = (int *)&v642;
            }
            else
            {
              v419 = *((_DWORD *)v414 + 8);
              if ( v419 == 2 )
              {
                v418 = (int *)&v643;
              }
              else if ( v419 == 3 )
              {
                v418 = &v644;
              }
              else
              {
                v418 = &v645;
                if ( v419 )
                  v418 = (int *)&v475;
              }
            }
            v420 = *v418;
            v480 = 0;
            v481 = 0;
            v482 = 0;
            v483 = 0;
            v509 = __PAIR64__(LODWORD(v416), LODWORD(v415));
            v510 = v417;
            if ( WorldToScreen((float *)&v509, (float *)&v480, 1) )
            {
              v519 = v415 + v382;
              v520 = v416;
              v521 = v417;
              if ( WorldToScreen(&v519, (float *)&v482, v421) )
                sub_1E5DCDEDD40(v423, v422, v424, v425, HIDWORD(v482), v420, 1066611507);
            }
            v494 = 0;
            v495 = 0.0;
            v486 = 0;
            v487 = 0.0;
            v537 = v415 + v382;
            v538 = v416;
            v539 = v417;
            if ( WorldToScreen(&v537, (float *)&v494, 1) )
            {
              v534 = v415 + v382;
              v535 = v416 + v382;
              v536 = v417;
              if ( WorldToScreen(&v534, (float *)&v486, v426) )
                sub_1E5DCDEDD40(v428, v427, v429, v430, HIDWORD(v486), v420, 1066611507);
            }
            v498 = 0;
            v499 = 0.0;
            v496 = 0;
            v497 = 0.0;
            v531 = v415 + v382;
            v532 = v416 + v382;
            v533 = v417;
            if ( WorldToScreen(&v531, (float *)&v498, 1) )
            {
              v528 = v415;
              v529 = v416 + v382;
              v530 = v417;
              if ( WorldToScreen(&v528, (float *)&v496, v431) )
                sub_1E5DCDEDD40(v433, v432, v434, v435, HIDWORD(v496), v420, 1066611507);
            }
            v502 = 0;
            v503 = 0.0;
            v500 = 0;
            v501 = 0.0;
            v525 = v415;
            v526 = v416 + v382;
            v527 = v417;
            if ( WorldToScreen(&v525, (float *)&v502, 1) )
            {
              v522 = v415;
              v523 = v416;
              v524 = v417;
              if ( WorldToScreen(&v522, (float *)&v500, v436) )
                sub_1E5DCDEDD40(v438, v437, v439, v440, HIDWORD(v500), v420, 1066611507);
            }
            v414 = *(float **)v414;
          }
          while ( v414 != v413 );
          v385 = v553;
          v386 = v552;
        }
        v441 = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v385 - v386) >> 2) )
        {
          v442 = 0;
          do
          {
            v443 = *(_DWORD *)(v555[0] + 4 * v442);
            if ( (unsigned int)(v443 - 2) <= 1 )
            {
              v444 = *(float *)(v386 + 12 * v442);
              v445 = *(float *)(v386 + 12 * v442 + 4);
              v446 = *(float *)(v386 + 12 * v442 + 8) + 8.0;
              v447 = (float)((float)((float)(v445 * *(float *)&dword_1E5DD3D4A0C)
                                   + (float)(v444 * *(float *)&dword_1E5DD3D4A08))
                           + (float)(v446 * *(float *)&dword_1E5DD3D4A10))
                   + *(float *)&dword_1E5DD3D4A14;
              if ( COERCE_FLOAT(LODWORD(v447) & v3) >= 0.001 )
              {
                v448 = (__m128i)*(unsigned int *)(v386 + 12 * v442 + 4);
                *(float *)v448.m128i_i32 = (float)((float)((float)(v445 * *(float *)&dword_1E5DD3D49DC)
                                                         + (float)(v444 * *(float *)&dword_1E5DD3D49D8))
                                                 + (float)(v446 * *(float *)&dword_1E5DD3D49E0))
                                         + *(float *)&dword_1E5DD3D49E4;
                v449 = (float)((float)((float)(v445 * *(float *)&dword_1E5DD3D49EC)
                                     + (float)(v444 * *(float *)&dword_1E5DD3D49E8))
                             + (float)(v446 * *(float *)&dword_1E5DD3D49F0))
                     + *(float *)&dword_1E5DD3D49F4;
                if ( v447 >= 0.0 )
                {
                  *(float *)v448.m128i_i32 = (float)((float)((float)(*(float *)v448.m128i_i32 / v447)
                                                           * (float)dword_1E5DD3D4A5C)
                                                   * 0.5)
                                           + (float)((float)dword_1E5DD3D4A5C * 0.5);
                  v450 = 0;
                  *(float *)v450.m128i_i32 = (float)dword_1E5DD3D4A60;
                  v451 = v450;
                  *(float *)v451.m128i_i32 = (float)((float)dword_1E5DD3D4A60 * 0.5)
                                           - (float)((float)((float)(v449 / v447) * (float)dword_1E5DD3D4A60) * 0.5);
                  if ( *(float *)v448.m128i_i32 <= (float)dword_1E5DD3D4A5C
                    && *(float *)v448.m128i_i32 >= 0.0
                    && *(float *)v451.m128i_i32 <= *(float *)v450.m128i_i32
                    && *(float *)v451.m128i_i32 >= 0.0 )
                  {
                    if ( v447 <= 0.0 || v447 <= 600.0 )
                      v452 = 1.0;
                    else
                      v452 = 600.0 / v447;
                    v453 = "C";
                    if ( v443 == 2 )
                      v453 = "J";
                    v564 = 0;
                    v565 = 0u;
                    v454 = -1;
                    do
                      ++v454;
                    while ( v453[v454] );
                    std::string::string(&v564, v453, v454);
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32(v448),
                      _mm_cvtsi128_si32(v451),
                      -587202561,
                      7,
                      qword_1E5DD40A958,
                      LODWORD(v452),
                      (__int64)&v564);
                    v385 = v553;
                    v386 = v552;
                  }
                }
              }
            }
            v442 = ++v441;
          }
          while ( v441 < 0xAAAAAAAAAAAAAAABuLL * ((v385 - v386) >> 2) );
        }
        sub_1E5DCDAD850(&v573);
        sub_1E5DCDAD8C0(&v571);
      }
      v455 = v557;
      if ( v556 != v557 )
      {
        v456 = v556 + 1;
        do
        {
          if ( v561
            && (*(float *)&v559 == 0.0 && *((float *)&v559 + 1) == 0.0 && v560 == 0.0
             || *(v456 - 1) != *(float *)&v559
             || *v456 != *((float *)&v559 + 1)
             || v456[1] != v560) )
          {
            v457 = v456[1];
            v458 = *(v456 - 1);
            v459 = *v456;
            v460 = (float)((float)((float)(v458 * *(float *)&dword_1E5DD3D4A08)
                                 + (float)(*v456 * *(float *)&dword_1E5DD3D4A0C))
                         + (float)(v457 * *(float *)&dword_1E5DD3D4A10))
                 + *(float *)&dword_1E5DD3D4A14;
            if ( fabs(v460) >= 0.001 )
            {
              v461 = (float)((float)((float)(v459 * *(float *)&dword_1E5DD3D49DC)
                                   + (float)(v458 * *(float *)&dword_1E5DD3D49D8))
                           + (float)(v457 * *(float *)&dword_1E5DD3D49E0))
                   + *(float *)&dword_1E5DD3D49E4;
              v462 = (float)((float)((float)(v459 * *(float *)&dword_1E5DD3D49EC)
                                   + (float)(v458 * *(float *)&dword_1E5DD3D49E8))
                           + (float)(v457 * *(float *)&dword_1E5DD3D49F0))
                   + *(float *)&dword_1E5DD3D49F4;
              if ( v460 >= 0.0 )
              {
                v463 = (float)((float)((float)(v461 / v460) * (float)dword_1E5DD3D4A5C) * 0.5)
                     + (float)((float)dword_1E5DD3D4A5C * 0.5);
                v464 = (float)((float)dword_1E5DD3D4A60 * 0.5)
                     - (float)((float)((float)(v462 / v460) * (float)dword_1E5DD3D4A60) * 0.5);
                if ( v463 <= (float)dword_1E5DD3D4A5C && v463 >= 0.0 && v464 <= (float)dword_1E5DD3D4A60 && v464 >= 0.0 )
                {
                  if ( v460 <= 0.0 )
                    v465 = 1.0;
                  else
                    v465 = 600.0 / v460;
                  v466 = fminf(1.0, v465) * 10.0;
                  sub_1E5DCDEE100(v370, v369, v375, v371, LODWORD(v466), -936877016, 1086324736);
                  sub_1E5DCDEDFF0(v468, v467, v469, v470, LODWORD(v466), -263141296, 1086324736);
                  if ( byte_1E5DD76BC18 )
                  {
                    *(float *)&v642 = v466 + v463;
                    *((float *)&v642 + 1) = (float)(v466 * 0.5) + v464;
                    *(float *)&v643 = v463 - v466;
                    *((float *)&v643 + 1) = v464 - (float)(v466 * 0.5);
                    LOBYTE(v375) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(&v643, &v642, v375) )
                      sub_1E5DCDD7D20("Waypoint\n(%.0f, %.0f, %.0f)", *(v456 - 1), *v456, v456[1]);
                  }
                }
              }
            }
          }
          v456 += 3;
        }
        while ( v456 - 1 != v455 );
      }
    }
    sub_1E5DCC3DF40((__int64)&v556);
    sub_1E5DCC2E490((__int64)v555);
    sub_1E5DCC2E490((__int64)v554);
    sub_1E5DCC3DF40((__int64)&v552);
    sub_1E5DCC3DF40((__int64)&v550);
    sub_1E5DCC2E490((__int64)v548);
    sub_1E5DCCD29D0(&v546);
  }
}

