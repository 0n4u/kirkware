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
  _QWORD *v29; // rax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdi
  _QWORD *v32; // r14
  char *v33; // rdx
  unsigned __int64 v34; // rcx
  _DWORD *v35; // rdi
  _DWORD *v36; // rsi
  unsigned __int64 v37; // rsi
  _QWORD *v38; // rbx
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
  const char *v69; // rax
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
  const char *v120; // rax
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
  const char *v158; // rax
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
  const char *v191; // rax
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
  float v242; // xmm0_4
  float v243; // xmm8_4
  float v244; // xmm6_4
  float v245; // xmm4_4
  float v246; // xmm6_4
  float v247; // xmm7_4
  float v248; // xmm8_4
  float v249; // xmm2_4
  float v250; // xmm0_4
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
  float v263; // xmm0_4
  float v264; // xmm8_4
  float v265; // xmm10_4
  float v266; // xmm2_4
  const char *v267; // rax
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
  int v314; // ecx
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
  float v340; // xmm6_4
  float v341; // xmm8_4
  float v342; // xmm7_4
  float v343; // xmm4_4
  float v344; // xmm3_4
  float v345; // xmm6_4
  float v346; // xmm7_4
  float v347; // xmm6_4
  float v348; // xmm7_4
  float v349; // xmm8_4
  float v350; // xmm8_4
  float v351; // xmm6_4
  float v352; // xmm10_4
  float v353; // xmm7_4
  int v354; // edx
  int v355; // ecx
  int v356; // r8d
  int v357; // r9d
  __int64 v358; // r8
  void *v359; // rcx
  char *v360; // rax
  void *v361; // rcx
  _BYTE *v362; // rcx
  _BYTE *v363; // rcx
  void *v364; // rcx
  _QWORD *v365; // rdi
  void *v366; // rcx
  __int64 v367; // rax
  int v368; // edx
  __int64 v369; // rcx
  __int64 v370; // r9
  __int64 v371; // rdi
  bool v372; // si
  char v373; // r14
  __int64 v374; // r8
  unsigned __int64 v375; // rbx
  __int64 v376; // rsi
  __int64 v377; // r10
  __int64 v378; // rax
  char v379; // di
  int v380; // eax
  float v381; // xmm13_4
  float *v382; // rax
  __int64 v383; // rdx
  __int64 v384; // rsi
  __int64 v385; // r14
  __int64 v386; // rcx
  __int64 v387; // rdx
  float v388; // xmm0_4
  unsigned __int64 v389; // rax
  unsigned __int64 v390; // rdi
  __int64 v391; // rcx
  float v392; // xmm0_4
  unsigned __int64 v393; // rax
  unsigned __int64 v394; // rdx
  unsigned int v395; // r12d
  unsigned __int64 v396; // rcx
  unsigned __int64 v397; // r15
  unsigned int v398; // ebx
  __int64 v399; // rcx
  unsigned __int64 v400; // rsi
  __int64 v401; // rcx
  float v402; // xmm0_4
  unsigned __int64 v403; // rdi
  float *v404; // rax
  float *v405; // rdx
  unsigned __int64 v406; // rdi
  int v407; // esi
  float v408; // xmm6_4
  int v409; // edi
  __int64 v410; // rcx
  unsigned __int64 v411; // xmm0_8
  float *v412; // rbx
  float *v413; // rdi
  float v414; // xmm7_4
  float v415; // xmm8_4
  float v416; // xmm6_4
  int *v417; // rsi
  int v418; // eax
  int v419; // esi
  char v420; // r8
  int v421; // edx
  int v422; // ecx
  int v423; // r8d
  int v424; // r9d
  char v425; // r8
  int v426; // edx
  int v427; // ecx
  int v428; // r8d
  int v429; // r9d
  char v430; // r8
  int v431; // edx
  int v432; // ecx
  int v433; // r8d
  int v434; // r9d
  char v435; // r8
  int v436; // edx
  int v437; // ecx
  int v438; // r8d
  int v439; // r9d
  unsigned int v440; // ebx
  __int64 v441; // rcx
  int v442; // edi
  float v443; // xmm5_4
  float v444; // xmm2_4
  float v445; // xmm4_4
  float v446; // xmm3_4
  __m128i v447; // xmm6
  float v448; // xmm2_4
  __m128i v449; // xmm0
  __m128i v450; // xmm7
  float v451; // xmm8_4
  const char *v452; // rdx
  size_t v453; // r8
  float *v454; // rsi
  float *v455; // rdi
  float v456; // xmm5_4
  float v457; // xmm4_4
  float v458; // xmm2_4
  float v459; // xmm3_4
  float v460; // xmm7_4
  float v461; // xmm2_4
  float v462; // xmm7_4
  float v463; // xmm10_4
  float v464; // xmm0_4
  float v465; // xmm8_4
  int v466; // edx
  int v467; // ecx
  int v468; // r8d
  int v469; // r9d
  uintptr_t Reserved; // [rsp+28h] [rbp-E0h]
  __int64 v471; // [rsp+30h] [rbp-D8h]
  __int64 v472; // [rsp+40h] [rbp-C8h]
  __int64 v473; // [rsp+50h] [rbp-B8h]
  float v474; // [rsp+58h] [rbp-B0h] BYREF
  float v475; // [rsp+5Ch] [rbp-ACh]
  _QWORD v476[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v477; // [rsp+78h] [rbp-90h]
  __int64 v478; // [rsp+80h] [rbp-88h]
  __int64 v479; // [rsp+88h] [rbp-80h] BYREF
  int v480; // [rsp+90h] [rbp-78h]
  __int64 v481; // [rsp+98h] [rbp-70h] BYREF
  int v482; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v483; // [rsp+A8h] [rbp-60h] BYREF
  float v484; // [rsp+B0h] [rbp-58h]
  __int64 v485; // [rsp+B8h] [rbp-50h] BYREF
  float v486; // [rsp+C0h] [rbp-48h]
  LPVOID v487; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v488; // [rsp+D8h] [rbp-30h]
  float v489; // [rsp+E0h] [rbp-28h]
  float v490; // [rsp+E8h] [rbp-20h]
  LPVOID *v491; // [rsp+F0h] [rbp-18h] BYREF
  __int64 *v492; // [rsp+F8h] [rbp-10h]
  __int64 v493; // [rsp+100h] [rbp-8h] BYREF
  float v494; // [rsp+108h] [rbp+0h]
  __int64 v495; // [rsp+110h] [rbp+8h] BYREF
  float v496; // [rsp+118h] [rbp+10h]
  __int64 v497; // [rsp+120h] [rbp+18h] BYREF
  float v498; // [rsp+128h] [rbp+20h]
  __int64 v499; // [rsp+130h] [rbp+28h] BYREF
  float v500; // [rsp+138h] [rbp+30h]
  __int64 v501; // [rsp+140h] [rbp+38h] BYREF
  float v502; // [rsp+148h] [rbp+40h]
  int v503; // [rsp+150h] [rbp+48h]
  float v504; // [rsp+154h] [rbp+4Ch]
  float v505; // [rsp+158h] [rbp+50h]
  float v506; // [rsp+15Ch] [rbp+54h]
  float v507; // [rsp+160h] [rbp+58h]
  unsigned __int64 v508; // [rsp+168h] [rbp+60h] BYREF
  float v509; // [rsp+170h] [rbp+68h]
  float v510; // [rsp+178h] [rbp+70h] BYREF
  float v511; // [rsp+17Ch] [rbp+74h]
  __int64 v512; // [rsp+180h] [rbp+78h] BYREF
  float v513; // [rsp+188h] [rbp+80h]
  float v514; // [rsp+190h] [rbp+88h] BYREF
  float v515; // [rsp+194h] [rbp+8Ch]
  __int64 v516; // [rsp+198h] [rbp+90h] BYREF
  float v517; // [rsp+1A0h] [rbp+98h]
  float v518; // [rsp+1A8h] [rbp+A0h] BYREF
  float v519; // [rsp+1ACh] [rbp+A4h]
  float v520; // [rsp+1B0h] [rbp+A8h]
  float v521; // [rsp+1B8h] [rbp+B0h] BYREF
  float v522; // [rsp+1BCh] [rbp+B4h]
  float v523; // [rsp+1C0h] [rbp+B8h]
  float v524; // [rsp+1C8h] [rbp+C0h] BYREF
  float v525; // [rsp+1CCh] [rbp+C4h]
  float v526; // [rsp+1D0h] [rbp+C8h]
  float v527; // [rsp+1D8h] [rbp+D0h] BYREF
  float v528; // [rsp+1DCh] [rbp+D4h]
  float v529; // [rsp+1E0h] [rbp+D8h]
  float v530; // [rsp+1E8h] [rbp+E0h] BYREF
  float v531; // [rsp+1ECh] [rbp+E4h]
  float v532; // [rsp+1F0h] [rbp+E8h]
  float v533; // [rsp+1F8h] [rbp+F0h] BYREF
  float v534; // [rsp+1FCh] [rbp+F4h]
  float v535; // [rsp+200h] [rbp+F8h]
  float v536; // [rsp+208h] [rbp+100h] BYREF
  float v537; // [rsp+20Ch] [rbp+104h]
  float v538; // [rsp+210h] [rbp+108h]
  __int128 v539; // [rsp+218h] [rbp+110h] BYREF
  __m128i si128; // [rsp+228h] [rbp+120h]
  __int64 v541; // [rsp+238h] [rbp+130h] BYREF
  float v542; // [rsp+240h] [rbp+138h]
  __int64 v543; // [rsp+248h] [rbp+140h] BYREF
  float v544; // [rsp+250h] [rbp+148h]
  __int64 v545; // [rsp+258h] [rbp+150h] BYREF
  __int64 v546; // [rsp+260h] [rbp+158h]
  void *v547[3]; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v548; // [rsp+288h] [rbp+180h]
  __int64 v549; // [rsp+290h] [rbp+188h] BYREF
  __int64 v550; // [rsp+298h] [rbp+190h]
  __int64 v551; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v552; // [rsp+2B0h] [rbp+1A8h]
  void *v553[4]; // [rsp+2C0h] [rbp+1B8h] BYREF
  void *v554[3]; // [rsp+2E0h] [rbp+1D8h] BYREF
  float *v555; // [rsp+2F8h] [rbp+1F0h] BYREF
  float *v556; // [rsp+300h] [rbp+1F8h]
  int v557; // [rsp+310h] [rbp+208h]
  __int64 v558; // [rsp+314h] [rbp+20Ch]
  float v559; // [rsp+31Ch] [rbp+214h]
  char v560; // [rsp+320h] [rbp+218h]
  int v561; // [rsp+324h] [rbp+21Ch]
  int v562; // [rsp+328h] [rbp+220h]
  __int128 v563; // [rsp+338h] [rbp+230h] BYREF
  __m128i v564; // [rsp+348h] [rbp+240h]
  _DWORD v565[2]; // [rsp+358h] [rbp+250h] BYREF
  _QWORD *v566; // [rsp+360h] [rbp+258h]
  _QWORD *v567; // [rsp+368h] [rbp+260h]
  _DWORD v568[2]; // [rsp+370h] [rbp+268h]
  _QWORD *v569; // [rsp+378h] [rbp+270h] BYREF
  float *v570; // [rsp+380h] [rbp+278h] BYREF
  __int64 v571; // [rsp+388h] [rbp+280h]
  unsigned __int64 v572; // [rsp+390h] [rbp+288h] BYREF
  __int128 v573; // [rsp+398h] [rbp+290h]
  __int64 v574; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int64 v575; // [rsp+3B0h] [rbp+2A8h]
  __int128 v576; // [rsp+3B8h] [rbp+2B0h]
  char *v577; // [rsp+3C8h] [rbp+2C0h]
  __int128 v578; // [rsp+3D0h] [rbp+2C8h] BYREF
  __m128i v579; // [rsp+3E0h] [rbp+2D8h]
  char *v580; // [rsp+3F0h] [rbp+2E8h]
  float v581[2]; // [rsp+3F8h] [rbp+2F0h] BYREF
  _DWORD v582[2]; // [rsp+400h] [rbp+2F8h] BYREF
  float v583[2]; // [rsp+408h] [rbp+300h] BYREF
  _DWORD v584[2]; // [rsp+410h] [rbp+308h] BYREF
  float v585[2]; // [rsp+418h] [rbp+310h] BYREF
  _DWORD v586[2]; // [rsp+420h] [rbp+318h] BYREF
  float v587[2]; // [rsp+428h] [rbp+320h] BYREF
  float v588[2]; // [rsp+430h] [rbp+328h] BYREF
  _DWORD v589[2]; // [rsp+438h] [rbp+330h] BYREF
  float v590[2]; // [rsp+440h] [rbp+338h] BYREF
  float v591[2]; // [rsp+448h] [rbp+340h] BYREF
  LPVOID lpMem[3]; // [rsp+450h] [rbp+348h] BYREF
  float v593[2]; // [rsp+468h] [rbp+360h] BYREF
  char *v594; // [rsp+470h] [rbp+368h]
  _QWORD v595[3]; // [rsp+478h] [rbp+370h] BYREF
  float v596[6]; // [rsp+490h] [rbp+388h] BYREF
  _DWORD v597[3]; // [rsp+4A8h] [rbp+3A0h] BYREF
  int v598; // [rsp+4B4h] [rbp+3ACh]
  int v599; // [rsp+4B8h] [rbp+3B0h]
  int v600; // [rsp+4BCh] [rbp+3B4h]
  int v601; // [rsp+4C0h] [rbp+3B8h]
  int v602; // [rsp+4C4h] [rbp+3BCh]
  int v603; // [rsp+4C8h] [rbp+3C0h]
  int v604; // [rsp+4CCh] [rbp+3C4h]
  int v605; // [rsp+4D0h] [rbp+3C8h]
  int v606; // [rsp+4D4h] [rbp+3CCh]
  int v607; // [rsp+4D8h] [rbp+3D0h]
  int v608; // [rsp+4DCh] [rbp+3D4h]
  int v609; // [rsp+4E0h] [rbp+3D8h]
  int v610; // [rsp+4E4h] [rbp+3DCh]
  int v611; // [rsp+4E8h] [rbp+3E0h]
  int v612; // [rsp+4ECh] [rbp+3E4h]
  int v613; // [rsp+4F0h] [rbp+3E8h]
  int v614; // [rsp+4F4h] [rbp+3ECh]
  int v615; // [rsp+4F8h] [rbp+3F0h]
  int v616; // [rsp+4FCh] [rbp+3F4h]
  int v617; // [rsp+500h] [rbp+3F8h]
  int v618; // [rsp+504h] [rbp+3FCh]
  __int128 v619; // [rsp+508h] [rbp+400h] BYREF
  _QWORD v620[3]; // [rsp+518h] [rbp+410h] BYREF
  __int128 v621; // [rsp+530h] [rbp+428h]
  char *v622; // [rsp+540h] [rbp+438h]
  _QWORD v623[4]; // [rsp+548h] [rbp+440h] BYREF
  _QWORD v624[4]; // [rsp+568h] [rbp+460h] BYREF
  _QWORD v625[4]; // [rsp+588h] [rbp+480h] BYREF
  _OWORD v626[6]; // [rsp+5A8h] [rbp+4A0h] BYREF
  char v627; // [rsp+608h] [rbp+500h] BYREF
  char v628; // [rsp+610h] [rbp+508h] BYREF
  char v629; // [rsp+618h] [rbp+510h] BYREF
  char v630; // [rsp+620h] [rbp+518h] BYREF
  char v631; // [rsp+628h] [rbp+520h] BYREF
  char v632; // [rsp+630h] [rbp+528h] BYREF
  char v633; // [rsp+638h] [rbp+530h] BYREF
  char v634; // [rsp+640h] [rbp+538h] BYREF
  char v635; // [rsp+648h] [rbp+540h] BYREF
  char v636; // [rsp+650h] [rbp+548h] BYREF
  char v637; // [rsp+658h] [rbp+550h] BYREF
  char v638[128]; // [rsp+668h] [rbp+560h] BYREF
  char v639[128]; // [rsp+6E8h] [rbp+5E0h] BYREF
  char v640[424]; // [rsp+768h] [rbp+660h] BYREF
  void *v641; // [rsp+958h] [rbp+850h] BYREF
  unsigned __int64 v642; // [rsp+960h] [rbp+858h] BYREF
  int v643; // [rsp+968h] [rbp+860h] BYREF
  int v644; // [rsp+970h] [rbp+868h] BYREF

  HIDWORD(v641) = HIDWORD(a1);
  LODWORD(v641) = 0;
  v539 = 0;
  si128 = 0;
  *(_QWORD *)&v539 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v539, "misc_pathfinder_enable");
  LODWORD(v641) = 1;
  v1 = !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v491, &v539) + 48LL)
    && !byte_1E5DD76970C;
  if ( si128.m128i_i64[1] > 0xFuLL )
    std::string::_Deallocate_for_capacity((__int64)&v539, (void *)v539, si128.m128i_i64[1]);
  if ( !v1 )
  {
    sub_1E5DCD91FD0((__int64)&v545);
    v641 = &unk_1E5DD2FA910;
    std::_Mutex_base::lock((std::_Mutex_base *)&unk_1E5DD2FA910);
    sub_1E5DCDAE370(&v545, &unk_1E5DD2FA800);
    sub_1E5DCC8D9B0(v547, (const void **)&unk_1E5DD2FA818);
    v548 = qword_1E5DD2FA830;
    sub_1E5DCDAE200(&v549, &unk_1E5DD2FA838);
    sub_1E5DCDAE200(&v551, &unk_1E5DD2FA850);
    sub_1E5DCC8D9B0(v553, (const void **)&unk_1E5DD2FA868);
    v553[3] = (void *)qword_1E5DD2FA880;
    sub_1E5DCC8D9B0(v554, (const void **)&unk_1E5DD2FA888);
    sub_1E5DCDAE200(&v555, &unk_1E5DD2FA8A0);
    v557 = dword_1E5DD2FA8B8;
    v558 = qword_1E5DD2FA8BC;
    v559 = *(float *)&dword_1E5DD2FA8C4;
    v560 = byte_1E5DD2FA8C8;
    v561 = dword_1E5DD2FA8CC;
    v562 = dword_1E5DD2FA8D0;
    Mtx_unlock((_Mtx_t)&unk_1E5DD2FA910);
    v578 = 0;
    v579 = 0;
    *(_QWORD *)&v578 = sub_1E5DCC108E0(0x20u);
    v579 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v578, "misc_pathfinder_visualize");
    v2 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v491, &v578) + 48LL);
    sub_1E5DCC10CE0((__int64)&v578);
    v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    if ( v2 )
    {
      v488 = 0;
      v4 = operator new(0x28u);
      *v4 = v4;
      v4[1] = v4;
      v4[2] = v4;
      *((_WORD *)v4 + 12) = 257;
      v487 = v4;
      j = v545;
      v6 = v546;
      if ( v545 != v546 )
      {
        v642 = 0;
        if ( v560 )
        {
          if ( v561 < 0 || v561 >= (int)(-991146299 * ((v546 - v545) >> 5)) )
          {
            if ( v562 >= 0 && v562 < (int)(-991146299 * ((v546 - v545) >> 5)) )
              v642 = v562;
          }
          else
          {
            v642 = v561;
          }
        }
        sub_1E5DCDAD6A0(&v487, &v491, &v642);
        if ( v560 || v548 )
        {
          v6 = v546;
          j = v545;
          do
          {
            v7 = v488;
            v8 = 0;
            if ( !(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
              break;
            v9 = 0;
            do
            {
              if ( *(int *)(v9 + j + 332) < 0 )
              {
                v10 = v487;
                for ( i = *((_QWORD **)v487 + 1); !*((_BYTE *)i + 25); i = (_QWORD *)*i )
                {
                  if ( i[4] >= v8 )
                    v10 = i;
                  else
                    i += 2;
                }
                if ( !v10[25] && v8 >= *((_QWORD *)v10 + 4) )
                {
                  if ( v8 < v548 )
                  {
                    v12 = *((_DWORD *)v547[0] + (v8 >> 5));
                    if ( _bittest(&v12, v8 & 0x1F) )
                    {
                      v642 = v8 + 1;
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
                          v642 = v14;
                          v15 = v16;
                          v16 += 416;
                          ++v14;
                          if ( v17 >= v13 )
                            goto LABEL_41;
                        }
                        sub_1E5DCDAD6A0(&v487, &v491, &v642);
                        v6 = v546;
                        j = v545;
                      }
                    }
                  }
LABEL_41:
                  if ( *(int *)(v9 + j + 272) >= 0
                    && *(int *)(v9 + j + 272) < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
                  {
                    v642 = *(int *)(v9 + j + 272);
                    sub_1E5DCDAD6A0(&v487, &v619, &v642);
                    v6 = v546;
                    j = v545;
                  }
                  if ( *(int *)(v9 + j + 276) >= 0
                    && *(int *)(v9 + j + 276) < (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5)) )
                  {
                    v642 = *(int *)(v9 + j + 276);
                    sub_1E5DCDAD6A0(&v487, v625, &v642);
                    v6 = v546;
                    j = v545;
                  }
                }
              }
              ++v8;
              v9 += 416;
            }
            while ( v8 < 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5) );
          }
          while ( v488 != v7 );
        }
        else
        {
          v642 = 0;
          v6 = v546;
          for ( j = v545; v642 < 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5); j = v545 )
          {
            sub_1E5DCDAD6A0(&v487, &v491, &v642);
            ++v642;
            v6 = v546;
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
              v21 = v487;
              v22 = *((_QWORD **)v487 + 1);
              v23 = *((_BYTE *)v22 + 25);
              if ( !v23 )
              {
                v24 = *((_QWORD **)v487 + 1);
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
                v26 = v487;
                if ( !v23 )
                {
                  v27 = *((_QWORD **)v487 + 1);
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
                *(_QWORD *)&v576 = v22;
                *((_QWORD *)&v576 + 1) = __PAIR64__(HIDWORD(v539), v25);
                if ( v26[25] || v18 < *((_QWORD *)v26 + 4) )
                {
                  if ( v488 == 0x666666666666666LL )
                    unknown_libname_73();
                  v28 = v487;
                  v491 = &v487;
                  v492 = nullptr;
                  v29 = operator new(0x28u);
                  v29[4] = v18;
                  *v29 = v28;
                  v29[1] = v28;
                  v29[2] = v28;
                  *((_WORD *)v29 + 12) = 0;
                  v492 = nullptr;
                  v619 = v576;
                  sub_1E5DCC2E560(&v487, (__int64)&v619, (__int64)v29);
                  v6 = v546;
                  j = v545;
                }
              }
            }
            ++v18;
            v19 += 416;
          }
          while ( v18 < 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5) );
        }
      }
      v504 = 0.0;
      v505 = 0.0;
      v506 = 0.0;
      v30 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5);
      v621 = 0;
      v594 = nullptr;
      v622 = nullptr;
      if ( v30 )
      {
        if ( v30 > 0x1555555555555555LL )
          unknown_libname_69();
        v31 = 0xB13B13B13B13B13CuLL * ((v6 - j) >> 5);
        v32 = sub_1E5DCC108E0(12 * v30);
        *(_QWORD *)&v621 = v32;
        v33 = (char *)v32 + v31;
        v594 = (char *)v32 + v31;
        v622 = (char *)v32 + v31;
        *v32 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
        *((_DWORD *)v32 + 2) = 0;
        v34 = (v31 - 12) >> 2;
        v35 = (_DWORD *)v32 + 3;
        v36 = v32;
        while ( v34 )
        {
          *v35++ = *v36++;
          --v34;
        }
        *((_QWORD *)&v621 + 1) = v33;
        v6 = v546;
        j = v545;
      }
      else
      {
        v32 = (_QWORD *)v621;
      }
      v567 = v32;
      v568[0] = 0;
      v37 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5);
      v576 = 0;
      v580 = nullptr;
      v577 = nullptr;
      if ( v37 )
      {
        if ( v37 > 0x3FFFFFFFFFFFFFFFLL )
          unknown_libname_69();
        v38 = sub_1E5DCC108E0(0x3B13B13B13B13B14LL * ((v6 - j) >> 5));
        v566 = v38;
        *(_QWORD *)&v576 = v38;
        v580 = (char *)v38 + 4 * v37;
        v577 = v580;
        v565[0] = 0;
        v39 = 0;
        do
          v40 = *((_BYTE *)v568 + v39++);
        while ( v40 == *((_BYTE *)v565 + v39 - 1) && v39 != 4 );
        memset(v38, 0, 4 * v37);
        *((_QWORD *)&v576 + 1) = (char *)v38 + 4 * v37;
        v6 = v546;
        j = v545;
      }
      else
      {
        v566 = (_QWORD *)v576;
      }
      v491 = &v641;
      v492 = &v545;
      LODWORD(v476[0]) = -915135488;
      LODWORD(v642) = -915135488;
      sub_1E5DCDAD7C0(v620, 0x4EC4EC4EC4EC4EC5LL * ((v6 - j) >> 5), &v642);
      v474 = 1000000.0;
      LODWORD(v642) = 1232348160;
      sub_1E5DCDAD7C0(&v539, 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5), &v642);
      LODWORD(v642) = 0;
      sub_1E5DCDAD7C0(lpMem, 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5), &v642);
      LODWORD(v642) = 1065353216;
      sub_1E5DCDAD7C0(v595, 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5), &v642);
      v475 = 0.0;
      v41 = 1065353216;
      LODWORD(v642) = 1065353216;
      v503 = -1;
      v42 = 0;
      v43 = 134225984;
      v44 = (char *)lpMem[0];
      v45 = v595[0];
      if ( 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5) )
      {
        v46 = v539;
        while ( 1 )
        {
          v47 = v487;
          for ( k = *((_QWORD **)v487 + 1); !*((_BYTE *)k + 25); k = (_QWORD *)*k )
          {
            if ( k[4] >= v42 )
              v47 = k;
            else
              k += 2;
          }
          if ( !v47[25] && v42 >= *((_QWORD *)v47 + 4) )
          {
            v49 = (unsigned int *)(v545 + 416 * v42);
            v50 = *v49;
            if ( *v49 )
            {
              if ( v50 == 29 )
              {
                v100 = v560 && v561 == (_DWORD)v42;
                if ( qword_1E5DD3EA8A8 && qword_1E5DD3EA8A0 )
                  v101 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(
                           qword_1E5DD3EA8A8,
                           *(_QWORD *)(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL),
                           134225984);
                else
                  v101 = -1;
                v483 = 0;
                v484 = 0.0;
                v102 = (const char *)(v49 + 92);
                if ( sub_1E5DCD92730(v49[100], (const void **)v49 + 46, (__int64)&v483, v101, *((_BYTE *)v49 + 328))
                  || !v100
                  || *(float *)&v558 == 0.0 && *((float *)&v558 + 1) == 0.0 && v559 == 0.0 )
                {
                  v105 = v484;
                  v104 = (__m128)HIDWORD(v483);
                  v103 = (__m128)(unsigned int)v483;
                }
                else
                {
                  v103 = (__m128)(unsigned int)v558;
                  v483 = v558;
                  v104 = (__m128)HIDWORD(v558);
                  v105 = v559;
                  v484 = v559;
                }
                if ( v49[83] == -1 && (v103.m128_f32[0] != 0.0 || v104.m128_f32[0] != 0.0 || v105 != 0.0) )
                {
                  v106 = 3 * v42;
                  v483 = _mm_unpacklo_ps(v103, v104).m128_u64[0];
                  *(_QWORD *)((char *)v32 + 4 * v106) = v483;
                  *((float *)v32 + v106 + 2) = v105;
                  if ( v100 )
                  {
                    v504 = v103.m128_f32[0];
                    v505 = v104.m128_f32[0];
                    v506 = v105;
                  }
                }
                if ( v103.m128_f32[0] == 0.0 && v104.m128_f32[0] == 0.0 && v105 == 0.0 )
                  goto LABEL_194;
                v501 = 0;
                v502 = 0.0;
                if ( sub_1E5DCC07930((float *)&v483, (float *)&v501, 1) )
                {
                  if ( v502 <= 0.0 || v502 <= 600.0 )
                    v111 = 1.0;
                  else
                    v111 = 600.0 / v502;
                  v112 = v111 * 5.0;
                  if ( *(float *)&v558 != v103.m128_f32[0]
                    || *((float *)&v558 + 1) != v104.m128_f32[0]
                    || (v644 = -16711936, v559 != v105) )
                  {
                    v644 = -16776961;
                  }
                  v113 = *((float *)&v501 + 1);
                  v114 = *(float *)&v501;
                  sub_1E5DCDEE300(v108, v107, v109, v110, v644, 10);
                  if ( byte_1E5DD76BC18 )
                  {
                    v581[0] = v114 + v112;
                    v581[1] = v113 + v112;
                    v588[0] = v114 - v112;
                    v588[1] = v113 - v112;
                    LOBYTE(v115) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(v588, v581, v115) )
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
                      LODWORD(v471) = v557;
                      sub_1E5DCDD7D20(
                        "GotoEntity  (%.0f, %.0f, %.0f)\n%s\nnode radius %d  destination radius %.0f",
                        v103.m128_f32[0],
                        v104.m128_f32[0],
                        v105,
                        v102,
                        v471,
                        v116);
                    }
                  }
                  v41 = v642;
                }
                v521 = v103.m128_f32[0] + 0.0;
                v522 = v104.m128_f32[0] + 0.0;
                v523 = v105 + 10.0;
                v499 = 0;
                v500 = 0.0;
                if ( !sub_1E5DCC07930(&v521, (float *)&v499, 1) )
                  goto LABEL_194;
                if ( v500 <= 0.0 || v500 <= 600.0 )
                  v119 = 1.0;
                else
                  v119 = 600.0 / v500;
                v120 = (const char *)sub_1E5DCDAC2A0(v117, *v49, v118);
                sub_1E5DCC2B4F0((char *)v597, 0x40u, "%s - %d", v120, v42 + 1);
                v490 = v119 * *(float *)(qword_1E5DD40A958 + 20);
                v121 = v490;
                v124 = *(float *)sub_1E5DCDFF070(
                                   qword_1E5DD40A958,
                                   (unsigned int)&v629,
                                   v122,
                                   v123,
                                   0,
                                   (__int64)v597,
                                   0,
                                   0);
                v125 = v119 * 5.0;
                v507 = v125 + v125;
                v126 = v121 + (float)(v125 + v125);
                v127 = (__m128i)(unsigned int)v499;
                v128 = *(float *)&v499 - (float)((float)(v124 + (float)(v125 + v125)) * 0.5);
                v489 = v126 * 0.5;
                v129 = (__m128i)HIDWORD(v499);
                v130 = *((float *)&v499 + 1) - (float)(v126 * 0.5);
                sub_1E5DCDEE100(v132, v131, v133, v134, LODWORD(v126), -939524096, 0);
                *(_OWORD *)&v476[1] = 0;
                v477 = 0;
                v478 = 0;
                v135 = -1;
                do
                  ++v135;
                while ( *((_BYTE *)v597 + v135) );
                sub_1E5DCC0CA90(&v476[1], v597, v135);
                sub_1E5DCDED750(
                  qword_1E5DD76BCB8,
                  _mm_cvtsi128_si32(v127),
                  _mm_cvtsi128_si32(v129),
                  -1,
                  7,
                  qword_1E5DD40A958,
                  LODWORD(v119),
                  (__int64)&v476[1]);
                v587[0] = v128 + (float)(v124 + (float)(v125 + v125));
                v587[1] = v130 + v126;
                *(float *)v586 = v128;
                *(float *)&v586[1] = v130;
                LOBYTE(v136) = 1;
                if ( (unsigned __int8)sub_1E5DCDD4650(v586, v587, v136) && byte_1E5DD76BC18 )
                {
                  sub_1E5DCDAC440(&v491, &v563, v49);
                  v139 = &v563;
                  if ( v564.m128i_i64[1] > 0xFuLL )
                    v139 = (__int128 *)v563;
                  v140 = v490;
                  sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v628, v137, v138, 0, (__int64)v139, 0, 0);
                  v141 = (float)(v125 * 0.5) + v140;
                  sub_1E5DCDEE100(v143, v142, v144, v145, (float)(v141 + v141) + v507, -436207616, 0);
                  *(_OWORD *)&v476[1] = 0;
                  v477 = 0;
                  v478 = 0;
                  v146 = -1;
                  do
                    ++v146;
                  while ( *((_BYTE *)v597 + v146) );
                  sub_1E5DCC0CA90(&v476[1], v597, v146);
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
                    (__int64)&v476[1]);
                  v149 = sub_1E5DCC0F400((__int64)&v476[1], (__int64)&v563);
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
                  sub_1E5DCC10CE0((__int64)&v563);
                }
                v151 = *(float *)v129.m128i_i32 + v489;
                *(float *)(v620[0] + 4 * v42) = v151;
                *(float *)(v46 + 4 * v42) = v130;
                *((_DWORD *)lpMem[0] + v42) = v127.m128i_i32[0];
                *(float *)(v45 + 4 * v42) = v119;
                v43 = 134225984;
                if ( v100 )
                {
                  *(float *)v476 = v151;
                  v474 = v130;
                  v475 = *(float *)v127.m128i_i32;
                  v41 = LODWORD(v119);
                  *(float *)&v642 = v119;
                  v503 = v42;
                }
                else
                {
                  v41 = v642;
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
                      v527 = v187 + 0.0;
                      v528 = *((float *)v49 + 2) + 0.0;
                      v529 = *((float *)v49 + 3) + 10.0;
                      v512 = 0;
                      v513 = 0.0;
                      if ( !sub_1E5DCC07930(&v527, (float *)&v512, 1) )
                        goto LABEL_194;
                      if ( v513 <= 0.0 || v513 <= 600.0 )
                        v190 = 1.0;
                      else
                        v190 = 600.0 / v513;
                      v191 = (const char *)sub_1E5DCDAC2A0(v188, 17, v189);
                      sub_1E5DCC2B4F0(v640, 0x80u, "%s - %d", v191, v42 + 1);
                      v192 = v190 * *(float *)(qword_1E5DD40A958 + 20);
                      v195 = *(float *)sub_1E5DCDFF070(
                                         qword_1E5DD40A958,
                                         (unsigned int)&v631,
                                         v193,
                                         v194,
                                         0,
                                         (__int64)v640,
                                         0,
                                         0);
                      v196 = v190 * 5.0;
                      v489 = v196 + v196;
                      v197 = v195 + (float)(v196 + v196);
                      v198 = *(float *)&v512 - (float)(v197 * 0.5);
                      v199 = (__m128i)HIDWORD(v512);
                      v200 = *((float *)&v512 + 1) - (float)((float)(v192 + (float)(v196 + v196)) * 0.5);
                      sub_1E5DCDEE100(v202, v201, v203, v204, v192 + (float)(v196 + v196), -939524096, 0);
                      *(_OWORD *)&v476[1] = 0;
                      v477 = 0;
                      v478 = 0;
                      v205 = -1;
                      do
                        ++v205;
                      while ( v640[v205] );
                      sub_1E5DCC0CA90(&v476[1], v640, v205);
                      sub_1E5DCDED750(
                        qword_1E5DD76BCB8,
                        _mm_cvtsi128_si32((__m128i)(unsigned int)v512),
                        _mm_cvtsi128_si32(v199),
                        -1,
                        7,
                        qword_1E5DD40A958,
                        LODWORD(v190),
                        (__int64)&v476[1]);
                      v583[0] = v198 + v197;
                      v583[1] = v200 + (float)(v192 + (float)(v196 + v196));
                      *(float *)v582 = v198;
                      *(float *)&v582[1] = v200;
                      LOBYTE(v206) = 1;
                      if ( (unsigned __int8)sub_1E5DCDD4650(v582, v583, v206) && byte_1E5DD76BC18 )
                      {
                        sub_1E5DCDAC440(&v491, v624, v49);
                        if ( v624[2] )
                        {
                          v209 = v624;
                          if ( v624[3] > 0xFu )
                            v209 = (_QWORD *)v624[0];
                          sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v632, v207, v208, 0, (__int64)v209, 0, 0);
                          v210 = (float)(v196 * 0.5) + v192;
                          v211 = (__m128i)(unsigned int)v512;
                          sub_1E5DCDEE100(v213, v212, v214, v215, (float)(v210 + v210) + v489, -436207616, 0);
                          *(_OWORD *)&v476[1] = 0;
                          v477 = 0;
                          v478 = 0;
                          v216 = -1;
                          do
                            ++v216;
                          while ( v640[v216] );
                          sub_1E5DCC0CA90(&v476[1], v640, v216);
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
                            (__int64)&v476[1]);
                          v219 = sub_1E5DCC0F400((__int64)&v476[1], (__int64)v624);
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
                        sub_1E5DCC10CE0((__int64)v624);
                      }
LABEL_131:
                      v41 = v642;
                      goto LABEL_194;
                    }
                  }
                  v220 = (int)v49[83];
                  if ( (v220 & 0x80000000) != 0LL )
                  {
                    if ( v42 )
                    {
                      v221 = v42 - 1;
                      for ( m = (_DWORD *)(v545 + 416 * (v42 - 1)); m[83] != -1 || *m && *m != 29; m -= 104 )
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
                    v222 = 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5);
                    if ( v220 < v222 )
                    {
                      do
                      {
                        v223 = *(int *)(416 * v221 + v545 + 332);
                        if ( (v223 & 0x80000000) != 0LL )
                          break;
                        v221 = *(int *)(416 * v221 + v545 + 332);
                      }
                      while ( v223 < v222 );
                    }
                  }
                  v225 = (__m128)*(unsigned __int64 *)((char *)v32 + 12 * v221);
                  v226 = *((unsigned int *)v32 + 3 * v221 + 2);
                  v227 = *((_DWORD *)v566 + v221);
                  *((_DWORD *)v566 + v221) = v227 + 1;
                  v228 = *(float *)&v226;
                  v229 = _mm_shuffle_ps(v225, v225, 85).m128_f32[0];
                  v625[0] = v225.m128_u64[0];
                  v230 = v225.m128_f32[0];
                  if ( *v49 == 1 && (v225.m128_f32[0] != 0.0 || v229 != 0.0 || *(float *)&v226 != 0.0) )
                  {
                    v497 = 0;
                    v498 = 0.0;
                    sub_1E5DCC05F00((float *)v49 + 4, (float *)&v497);
                    v530 = v225.m128_f32[0] + 0.0;
                    v531 = v229 + 0.0;
                    v532 = v228 + 64.0;
                    v533 = (float)(*(float *)&v497 * 45.0) + (float)(v225.m128_f32[0] + 0.0);
                    v534 = (float)(*((float *)&v497 + 1) * 45.0) + (float)(v229 + 0.0);
                    v535 = (float)(v498 * 45.0) + (float)(v228 + 64.0);
                    v479 = 0;
                    v480 = 0;
                    v495 = 0;
                    v496 = 0.0;
                    if ( sub_1E5DCC07930(&v530, (float *)&v479, 1) && sub_1E5DCC07930(&v533, (float *)&v495, v43) )
                    {
                      v233 = *((float *)&v495 + 1);
                      v234 = *(float *)&v495;
                      v235 = *((float *)&v479 + 1);
                      v236 = *(float *)&v479;
                      sub_1E5DCDEDD40(v226, v231, v43, v232, HIDWORD(v495), -261830401, 0x40000000);
                      v239 = v234 - v236;
                      v240 = v233 - v235;
                      v241 = (float)(v240 * v240) + (float)(v239 * v239);
                      v242 = v241 < 0.0 ? sqrtf(v241) : fsqrt(v241);
                      if ( v242 > 0.001 )
                      {
                        v243 = v239 / v242;
                        v244 = v240 / v242;
                        if ( v496 <= 0.0 || v496 <= 600.0 )
                          v245 = 1.0;
                        else
                          v245 = 600.0 / v496;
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
                    *(_QWORD *)&v619 = *(_QWORD *)v226;
                    v246 = *(float *)&v619;
                    v247 = *((float *)&v619 + 1);
                    v248 = *(float *)(v226 + 8);
                    v249 = (float)((float)(v246 * v246) + (float)(v247 * v247)) + (float)(v248 * v248);
                    if ( v249 < 0.0 )
                      v250 = sqrtf(v249);
                    else
                      v250 = fsqrt(v249);
                    if ( v250 > 0.001 )
                    {
                      v251 = v250 + COERCE_FLOAT(1);
                      v246 = v246 / v251;
                      v247 = v247 / v251;
                      v248 = v248 / v251;
                    }
                    v536 = v230 + 0.0;
                    v537 = v229 + 0.0;
                    v538 = v228 + 64.0;
                    v518 = (float)(v246 * 45.0) + (float)(v230 + 0.0);
                    v519 = (float)(v247 * 45.0) + (float)(v229 + 0.0);
                    v520 = (float)(v248 * 45.0) + (float)(v228 + 64.0);
                    v481 = 0;
                    v482 = 0;
                    v493 = 0;
                    v494 = 0.0;
                    if ( sub_1E5DCC07930(&v536, (float *)&v481, 1) && sub_1E5DCC07930(&v518, (float *)&v493, v43) )
                    {
                      v254 = *((float *)&v493 + 1);
                      v255 = *(float *)&v493;
                      v256 = *((float *)&v481 + 1);
                      v257 = *(float *)&v481;
                      sub_1E5DCDEDD40(v226, v252, v43, v253, HIDWORD(v493), -251667356, 0x40000000);
                      v260 = v255 - v257;
                      v261 = v254 - v256;
                      v262 = (float)(v261 * v261) + (float)(v260 * v260);
                      if ( v262 < 0.0 )
                        v263 = sqrtf(v262);
                      else
                        v263 = fsqrt(v262);
                      if ( v263 <= 0.001 )
                      {
                        v41 = v642;
                      }
                      else
                      {
                        v264 = v260 / v263;
                        v265 = v261 / v263;
                        if ( v494 <= 0.0 || v494 <= 600.0 )
                          v266 = 1.0;
                        else
                          v266 = 600.0 / v494;
                        sub_1E5DCDEE200(
                          v226,
                          v258,
                          v43,
                          v259,
                          (float)((float)(v266 * 6.0) * v264) + (float)(v254 - (float)((float)(v266 * 10.0) * v265)),
                          (float)((float)(v266 * 6.0) * v265) + (float)(v255 - (float)((float)(v266 * 10.0) * v264)),
                          (float)(v254 - (float)((float)(v266 * 10.0) * v265)) - (float)((float)(v266 * 6.0) * v264),
                          -251667356);
                        v41 = v642;
                      }
                    }
                  }
                  if ( v230 == 0.0 && v229 == 0.0 && v228 == 0.0 )
                    goto LABEL_194;
                  v267 = (const char *)sub_1E5DCDAC2A0(v226, *v49, v43);
                  sub_1E5DCC2B4F0(v638, 0x80u, "%s - %d", v267, v42 + 1);
                  v485 = 0;
                  v486 = 0.0;
                  v270 = *(float *)(v620[0] + 4 * v221);
                  v271 = v270 > -100000.0;
                  v272 = qword_1E5DD40A958;
                  if ( v270 > -100000.0 )
                  {
                    v273 = v595[0];
LABEL_308:
                    v276 = (__m128i)*(unsigned int *)(v273 + 4 * v221);
                    v279 = *(float *)(v273 + 4 * v221) * 5.0;
                    v280 = sub_1E5DCDFF070(v272, (unsigned int)&v633, v268, v269, 0, (__int64)v638, 0, 0);
                    v278 = (__m128i)*((unsigned int *)lpMem[0] + v221);
                    v277 = (__m128i)*(unsigned int *)(v46 + 4 * v221);
                    *(float *)v277.m128i_i32 = (float)(*(float *)v277.m128i_i32 - 2.0)
                                             - (float)((float)((float)(v279 + v279) + *(float *)(v280 + 4)) * 0.5);
                  }
                  else
                  {
                    v269 = v503;
                    if ( v503 >= 0 && v221 == v503 && v230 == v504 && v229 == v505 && v228 == v506 )
                    {
                      v271 = 1;
                      *(_DWORD *)(v620[0] + 4 * v221) = v476[0];
                      *(float *)(v46 + 4 * v221) = v474;
                      *((float *)lpMem[0] + v221) = v475;
                      v273 = v595[0];
                      *(_DWORD *)(v595[0] + 4 * v221) = v41;
                      goto LABEL_308;
                    }
                    *(float *)&v508 = v230 + 0.0;
                    *((float *)&v508 + 1) = v229 + 0.0;
                    v509 = (float)((float)((float)v227 * 4.0) + 10.0) + v228;
                    if ( !sub_1E5DCC07930((float *)&v508, (float *)&v485, 1) )
                      goto LABEL_305;
                    if ( v486 <= 0.0 || v486 <= 600.0 )
                    {
                      v276 = (__m128i)0x3F800000u;
                    }
                    else
                    {
                      v276 = (__m128i)0x44160000u;
                      *(float *)v276.m128i_i32 = 600.0 / v486;
                    }
                    v277 = (__m128i)HIDWORD(v485);
                    v278 = (__m128i)(unsigned int)v485;
                    v273 = v595[0];
                  }
                  v489 = *(float *)v276.m128i_i32 * *(float *)(v272 + 20);
                  v281 = v489;
                  v282 = *(float *)sub_1E5DCDFF070(v272, (unsigned int)&v634, v274, v275, 0, (__int64)v638, 0, 0);
                  v283 = v276;
                  *(float *)v283.m128i_i32 = *(float *)v276.m128i_i32 * 5.0;
                  v507 = *(float *)v283.m128i_i32 + *(float *)v283.m128i_i32;
                  v284 = v281 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32);
                  v490 = *(float *)v277.m128i_i32 - (float)(v284 * 0.5);
                  sub_1E5DCDEE100(v286, v285, v287, v288, LODWORD(v284), -939524096, 0);
                  *(_OWORD *)&v476[1] = 0;
                  v477 = 0;
                  v478 = 0;
                  v289 = -1;
                  do
                    ++v289;
                  while ( v638[v289] );
                  sub_1E5DCC0CA90(&v476[1], v638, v289);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32(v278),
                    _mm_cvtsi128_si32(v277),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    v276.m128i_i32[0],
                    (__int64)&v476[1]);
                  v510 = (float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32))
                       + (float)(*(float *)v278.m128i_i32
                               - (float)((float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32))
                                       * 0.5));
                  v290 = v490;
                  v511 = v284 + v490;
                  v514 = *(float *)v278.m128i_i32
                       - (float)((float)(v282 + (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32)) * 0.5);
                  v515 = v490;
                  LOBYTE(v291) = 1;
                  if ( (unsigned __int8)sub_1E5DCDD4650(&v514, &v510, v291) && byte_1E5DD76BC18 )
                  {
                    sub_1E5DCDAC440(&v491, &v578, v49);
                    if ( v579.m128i_i64[0] )
                    {
                      v294 = &v578;
                      if ( v579.m128i_i64[1] > 0xFuLL )
                        v294 = (__int128 *)v578;
                      v295 = v489;
                      sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v636, v292, v293, 0, (__int64)v294, 0, 0);
                      *(float *)v283.m128i_i32 = (float)(*(float *)v283.m128i_i32 * 0.5) + v295;
                      sub_1E5DCDEE100(
                        v297,
                        v296,
                        v298,
                        v299,
                        (float)(*(float *)v283.m128i_i32 + *(float *)v283.m128i_i32) + v507,
                        -436207616,
                        0);
                      *(_OWORD *)&v476[1] = 0;
                      v477 = 0;
                      v478 = 0;
                      v300 = -1;
                      do
                        ++v300;
                      while ( v638[v300] );
                      sub_1E5DCC0CA90(&v476[1], v638, v300);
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
                        (__int64)&v476[1]);
                      v302 = sub_1E5DCC0F400((__int64)&v476[1], (__int64)&v578);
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
                      v290 = v490;
                    }
                    sub_1E5DCC10CE0((__int64)&v578);
                  }
                  *(float *)(v620[0] + 4 * v221) = (float)(v284 * 0.5) + *(float *)v277.m128i_i32;
                  *(float *)(v46 + 4 * v221) = v290;
                  v41 = v642;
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
                  v524 = v154 + 0.0;
                  v525 = v153 + 0.0;
                  v526 = v152 + 10.0;
                  v516 = 0;
                  v517 = 0.0;
                  if ( !sub_1E5DCC07930(&v524, (float *)&v516, 1) )
                    goto LABEL_194;
                  if ( v517 <= 0.0 || v517 <= 600.0 )
                    v157 = 1.0;
                  else
                    v157 = 600.0 / v517;
                  v158 = (const char *)sub_1E5DCDAC2A0(v155, *v49, v156);
                  sub_1E5DCC2B4F0(v639, 0x80u, "%s - %d", v158, v42 + 1);
                  v159 = v157 * *(float *)(qword_1E5DD40A958 + 20);
                  v162 = *(float *)sub_1E5DCDFF070(
                                     qword_1E5DD40A958,
                                     (unsigned int)&v627,
                                     v160,
                                     v161,
                                     0,
                                     (__int64)v639,
                                     0,
                                     0);
                  v163 = v157 * 5.0;
                  v489 = v163 + v163;
                  v164 = (float)(v163 + v163) + v162;
                  v165 = *(float *)&v516 - (float)(v164 * 0.5);
                  v166 = (__m128i)HIDWORD(v516);
                  v167 = *((float *)&v516 + 1) - (float)((float)((float)(v163 + v163) + v159) * 0.5);
                  sub_1E5DCDEE100(v169, v168, v170, v171, (float)(v163 + v163) + v159, -939524096, 0);
                  *(_OWORD *)&v476[1] = 0;
                  v477 = 0;
                  v478 = 0;
                  v172 = -1;
                  do
                    ++v172;
                  while ( v639[v172] );
                  sub_1E5DCC0CA90(&v476[1], v639, v172);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32((__m128i)(unsigned int)v516),
                    _mm_cvtsi128_si32(v166),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    LODWORD(v157),
                    (__int64)&v476[1]);
                  v585[0] = v164 + v165;
                  v585[1] = (float)((float)(v163 + v163) + v159) + v167;
                  *(float *)v584 = v165;
                  *(float *)&v584[1] = v167;
                  LOBYTE(v173) = 1;
                  if ( !(unsigned __int8)sub_1E5DCDD4650(v584, v585, v173) || !byte_1E5DD76BC18 )
                  {
LABEL_305:
                    v41 = v642;
                    goto LABEL_194;
                  }
                  sub_1E5DCDAC440(&v491, v623, v49);
                  if ( v623[2] )
                  {
                    v176 = v623;
                    if ( v623[3] > 0xFu )
                      v176 = (_QWORD *)v623[0];
                    sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v630, v174, v175, 0, (__int64)v176, 0, 0);
                    v177 = (float)(v163 * 0.5) + v159;
                    v178 = (__m128i)(unsigned int)v516;
                    sub_1E5DCDEE100(v180, v179, v181, v182, (float)(v177 + v177) + v489, -436207616, 0);
                    *(_OWORD *)&v476[1] = 0;
                    v477 = 0;
                    v478 = 0;
                    v183 = -1;
                    do
                      ++v183;
                    while ( v639[v183] );
                    sub_1E5DCC0CA90(&v476[1], v639, v183);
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
                      (__int64)&v476[1]);
                    v186 = sub_1E5DCC0F400((__int64)&v476[1], (__int64)v623);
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
                  sub_1E5DCC10CE0((__int64)v623);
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
                *(_QWORD *)((char *)v32 + 4 * v52) = *(_QWORD *)(v49 + 1);
                *((_DWORD *)v32 + v52 + 2) = v51;
                v53 = (__m128)*(unsigned __int64 *)(v49 + 1);
                v506 = *((float *)v49 + 3);
                LODWORD(v505) = _mm_shuffle_ps(v53, v53, 85).m128_u32[0];
                v625[2] = v53.m128_u64[0];
                v504 = v53.m128_f32[0];
              }
              v54 = *((float *)v49 + 1);
              if ( v54 != 0.0 || *((float *)v49 + 2) != 0.0 || *((float *)v49 + 3) != 0.0 )
              {
                v543 = 0;
                v544 = 0.0;
                if ( sub_1E5DCC07930((float *)v49 + 1, (float *)&v543, 1) )
                {
                  if ( v544 <= 0.0 || v544 <= 600.0 )
                    v59 = 1.0;
                  else
                    v59 = 600.0 / v544;
                  v60 = v59 * 5.0;
                  if ( *(float *)&v558 != v54
                    || *((float *)&v558 + 1) != *((float *)v49 + 2)
                    || (v61 = v559 == *((float *)v49 + 3), v643 = -16711936, !v61) )
                  {
                    v643 = -16776961;
                  }
                  v62 = *((float *)&v543 + 1);
                  v63 = *(float *)&v543;
                  sub_1E5DCDEE300(v56, v55, v57, v58, v643, 10);
                  if ( byte_1E5DD76BC18 )
                  {
                    v593[0] = v63 + v60;
                    v593[1] = v62 + v60;
                    v591[0] = v63 - v60;
                    v591[1] = v62 - v60;
                    LOBYTE(v64) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(v591, v593, v64) )
                    {
                      v65 = *((float *)v49 + 78);
                      if ( v65 <= 0.0 )
                        v65 = 40.0;
                      LODWORD(Reserved) = v557;
                      sub_1E5DCDD7D20(
                        "Goto position  (%.0f, %.0f, %.0f)\nnode radius %d  destination radius %.0f",
                        *((float *)v49 + 1),
                        *((float *)v49 + 2),
                        *((float *)v49 + 3),
                        Reserved,
                        v65);
                    }
                  }
                }
                v596[0] = *((float *)v49 + 1) + 0.0;
                v596[1] = *((float *)v49 + 2) + 0.0;
                v596[2] = *((float *)v49 + 3) + 10.0;
                v541 = 0;
                v542 = 0.0;
                if ( sub_1E5DCC07930(v596, (float *)&v541, 1) )
                {
                  if ( v542 <= 0.0 || v542 <= 600.0 )
                    v68 = 1.0;
                  else
                    v68 = 600.0 / v542;
                  *(float *)&v642 = v68;
                  v503 = v42;
                  v69 = (const char *)sub_1E5DCDAC2A0(v66, *v49, v67);
                  sub_1E5DCC2B4F0((char *)v626, 0x40u, "%s - %d", v69, v42 + 1);
                  v70 = v68 * *(float *)(qword_1E5DD40A958 + 20);
                  v73 = v68 * 5.0;
                  v74 = v73 + v73;
                  v75 = *(float *)sub_1E5DCDFF070(
                                    qword_1E5DD40A958,
                                    (unsigned int)&v635,
                                    v71,
                                    v72,
                                    0,
                                    (__int64)v626,
                                    0,
                                    0)
                      + (float)(v73 + v73);
                  v76 = v70 + (float)(v73 + v73);
                  v475 = *(float *)&v541;
                  v77 = *(float *)&v541 - (float)(v75 * 0.5);
                  *(float *)v476 = v76 * 0.5;
                  v78 = (__m128i)HIDWORD(v541);
                  v474 = *((float *)&v541 + 1) - (float)(v76 * 0.5);
                  sub_1E5DCDEE100(v80, v79, v81, v82, LODWORD(v76), -939524096, 0);
                  *(_OWORD *)&v476[1] = 0;
                  v477 = 0;
                  v478 = 0;
                  v83 = -1;
                  do
                    ++v83;
                  while ( *((_BYTE *)v626 + v83) );
                  sub_1E5DCC0CA90(&v476[1], v626, v83);
                  sub_1E5DCDED750(
                    qword_1E5DD76BCB8,
                    _mm_cvtsi128_si32((__m128i)LODWORD(v475)),
                    _mm_cvtsi128_si32(v78),
                    -1,
                    7,
                    qword_1E5DD40A958,
                    LODWORD(v68),
                    (__int64)&v476[1]);
                  v590[0] = v77 + v75;
                  v84 = v474;
                  v590[1] = v474 + v76;
                  *(float *)v589 = v77;
                  *(float *)&v589[1] = v474;
                  LOBYTE(v85) = 1;
                  if ( (unsigned __int8)sub_1E5DCDD4650(v589, v590, v85) && byte_1E5DD76BC18 )
                  {
                    sub_1E5DCDAC440(&v491, &v569, v49);
                    v88 = &v569;
                    if ( v572 > 0xF )
                      v88 = v569;
                    sub_1E5DCDFF070(qword_1E5DD40A958, (unsigned int)&v637, v86, v87, 0, (__int64)v88, 0, 0);
                    v89 = (float)(v73 * 0.5) + v70;
                    v90 = v475;
                    sub_1E5DCDEE100(v92, v91, v93, v94, (float)(v89 + v89) + v74, -436207616, 0);
                    *(_OWORD *)&v476[1] = 0;
                    v477 = 0;
                    v478 = 0;
                    v95 = -1;
                    do
                      ++v95;
                    while ( *((_BYTE *)v626 + v95) );
                    sub_1E5DCC0CA90(&v476[1], v626, v95);
                    v96 = v89 * 0.5;
                    v97 = v78;
                    *(float *)v97.m128i_i32 = *(float *)v78.m128i_i32 - v96;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32((__m128i)LODWORD(v475)),
                      _mm_cvtsi128_si32(v97),
                      -1,
                      7,
                      qword_1E5DD40A958,
                      LODWORD(v68),
                      (__int64)&v476[1]);
                    v98 = sub_1E5DCC0F400((__int64)&v476[1], (__int64)&v569);
                    v99 = v78;
                    *(float *)v99.m128i_i32 = *(float *)v78.m128i_i32 + v96;
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32((__m128i)LODWORD(v475)),
                      _mm_cvtsi128_si32(v99),
                      -2302756,
                      7,
                      qword_1E5DD40A958,
                      v68 * 0.89999998,
                      v98);
                    sub_1E5DCC10CE0((__int64)&v569);
                  }
                  else
                  {
                    v90 = v475;
                  }
                  *(float *)v476 = *(float *)v476 + *(float *)v78.m128i_i32;
                  *(_DWORD *)(v620[0] + 4 * v42) = v476[0];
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
          v32 = v567;
          if ( v42 >= 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5) )
          {
            v44 = (char *)lpMem[0];
            break;
          }
          v45 = v595[0];
        }
      }
      v303 = 0;
      if ( 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5) )
      {
        v304 = 0;
        while ( 1 )
        {
          v305 = v487;
          for ( n = *((_QWORD **)v487 + 1); !*((_BYTE *)n + 25); n = (_QWORD *)*n )
          {
            if ( n[4] >= v303 )
              v305 = n;
            else
              n += 2;
          }
          if ( !v305[25] && v303 >= *((_QWORD *)v305 + 4) )
          {
            v307 = v545;
            v483 = 0;
            v484 = 0.0;
            v308 = *(_DWORD *)(v304 + v545);
            if ( v308 == 17 )
            {
              if ( *(float *)(v304 + v545 + 4) == 0.0
                && *(float *)(v304 + v545 + 8) == 0.0
                && *(float *)(v304 + v545 + 12) == 0.0 )
              {
                goto LABEL_400;
              }
              v309 = (__m128)*(unsigned __int64 *)(v304 + v545 + 4);
              v484 = *(float *)(v304 + v545 + 12);
              v310 = v484;
              v311 = _mm_shuffle_ps(v309, v309, 85).m128_f32[0];
              v483 = v309.m128_u64[0];
              v312 = v309.m128_f32[0];
            }
            else
            {
              if ( v308 > 0x1B || !_bittest((const int *)&v43, v308) )
                goto LABEL_400;
              v312 = (float)(*(float *)(v304 + v545 + 160) + *(float *)(v304 + v545 + 148)) * 0.5;
              *(float *)&v483 = v312;
              v311 = (float)(*(float *)(v304 + v545 + 164) + *(float *)(v304 + v545 + 152)) * 0.5;
              *((float *)&v483 + 1) = v311;
              v310 = (float)(*(float *)(v304 + v545 + 168) + *(float *)(v304 + v545 + 156)) * 0.5;
              v484 = v310;
            }
            if ( v312 != 0.0 || v311 != 0.0 || v310 != 0.0 )
            {
              v485 = 0;
              v486 = 0.0;
              if ( sub_1E5DCC07930((float *)&v483, (float *)&v485, 1) )
                break;
            }
          }
LABEL_400:
          ++v303;
          v304 += 416;
          LODWORD(v43) = 134225984;
          if ( v303 >= 0x4EC4EC4EC4EC4EC5LL * ((v546 - v545) >> 5) )
            goto LABEL_401;
        }
        if ( v486 <= 0.0 || v486 <= 600.0 )
          v317 = 1.0;
        else
          v317 = 600.0 / v486;
        v318 = *(_DWORD *)(v304 + v307);
        if ( v318 == 17 )
        {
          *(float *)v476 = v317 * 8.0;
          LODWORD(v642) = -1268463361;
          v643 = -596058881;
          v319 = v317 * 8.0;
          v475 = v317 * 8.0;
          goto LABEL_376;
        }
        v319 = v317 * 6.0;
        v475 = v317 * 6.0;
        LODWORD(v642) = -1593862456;
        v643 = -922766116;
        if ( v318 != 13 && v318 != 6 )
        {
          *(float *)v476 = v317 * 6.0;
          if ( v318 != 27 )
            goto LABEL_376;
        }
        v320 = *(_DWORD *)(v304 + v307 + 156);
        v321 = *(_DWORD *)(v304 + v307 + 152);
        v597[0] = *(_DWORD *)(v304 + v307 + 148);
        v597[1] = v321;
        v597[2] = v320;
        v598 = *(_DWORD *)(v304 + v307 + 160);
        v599 = v321;
        v600 = v320;
        v322 = *(_DWORD *)(v304 + v307 + 164);
        v601 = v598;
        v602 = v322;
        v603 = v320;
        v604 = v597[0];
        v605 = v322;
        v606 = v320;
        v323 = *(_DWORD *)(v304 + v307 + 168);
        v607 = v597[0];
        v608 = v321;
        v609 = v323;
        v610 = v598;
        v611 = v321;
        v612 = v323;
        v613 = v598;
        v614 = v322;
        v615 = v323;
        v616 = v597[0];
        v617 = v322;
        v618 = v323;
        v626[0] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283CB0);
        v626[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283850);
        v626[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D30);
        v626[3] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D00);
        v626[4] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D20);
        v626[5] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283D40);
        v644 = -922766116;
        v324 = (float)dword_1E5DD3D4A5C + 50.0;
        v325 = (float)dword_1E5DD3D4A60 + 50.0;
        v326 = 0;
        *(float *)v476 = v317 * 6.0;
        v475 = v317 * 6.0;
        while ( 1 )
        {
          v479 = 0;
          v480 = 0;
          v481 = 0;
          v482 = 0;
          if ( sub_1E5DCC07B00(
                 (float *)&v597[3 * *((int *)v626 + 2 * v326)],
                 (float *)&v597[3 * *((int *)v626 + 2 * v326 + 1)],
                 (float *)&v479,
                 (float *)&v481) )
          {
            v327 = *(float *)&v481 - *(float *)&v479;
            v328 = *((float *)&v481 + 1) - *((float *)&v479 + 1);
            v329 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_i32[0];
            if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v481 - *(float *)&v479) & v329) >= 0.000001 )
            {
              v332 = (float)(-50.0 - *(float *)&v479) / v327;
              v333 = (float)(v324 - *(float *)&v479) / v327;
              if ( v327 < 0.0 )
              {
                v332 = (float)(v324 - *(float *)&v479) / v327;
                v333 = (float)(-50.0 - *(float *)&v479) / v327;
              }
              v330 = fmaxf(v332, 0.0);
              v331 = fminf(v333, 1.0);
            }
            else
            {
              if ( *(float *)&v479 < -50.0 )
                goto LABEL_374;
              v330 = 0.0;
              v331 = 1.0;
              if ( *(float *)&v479 > v324 )
                goto LABEL_374;
            }
            if ( COERCE_FLOAT(LODWORD(v328) & v329) >= 0.000001 )
            {
              v334 = (float)(v325 - *((float *)&v479 + 1)) / v328;
              v335 = (float)(-50.0 - *((float *)&v479 + 1)) / v328;
              if ( v328 < 0.0 )
              {
                v335 = (float)(v325 - *((float *)&v479 + 1)) / v328;
                v334 = (float)(-50.0 - *((float *)&v479 + 1)) / v328;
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
                  (float)(v331 * v328) + *((float *)&v479 + 1),
                  -922766116,
                  1069547520);
              goto LABEL_374;
            }
            if ( *((float *)&v479 + 1) >= -50.0 && *((float *)&v479 + 1) <= v325 )
              goto LABEL_372;
          }
LABEL_374:
          if ( ++v326 >= 12 )
          {
            v319 = v475;
LABEL_376:
            if ( *(_DWORD *)(v304 + v307) == 17
              && (*(float *)(v304 + v307 + 4) != 0.0
               || *(float *)(v304 + v307 + 8) != 0.0
               || *(float *)(v304 + v307 + 12) != 0.0) )
            {
              v336 = *(float *)(v304 + v307 + 284);
              if ( v336 > 0.0 )
              {
                v474 = -254835.98;
                v337 = 0;
                v338 = 0;
                v339 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
                do
                {
                  v340 = (float)((float)((float)v338 * 0.03125) + (float)((float)v338 * 0.03125)) * 3.1415927;
                  v341 = *(float *)(v304 + v307 + 12);
                  v342 = (float)(sinf(v340) * v336) + *(float *)(v304 + v307 + 8);
                  v343 = (float)(cosf(v340) * v336) + *(float *)(v304 + v307 + 4);
                  v344 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D4A0C)
                                       + (float)(v343 * *(float *)&dword_1E5DD3D4A08))
                               + (float)(v341 * *(float *)&dword_1E5DD3D4A10))
                       + *(float *)&dword_1E5DD3D4A14;
                  if ( COERCE_FLOAT(LODWORD(v344) & v339) < 0.001
                    || (v345 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D49DC)
                                             + (float)(v343 * *(float *)&dword_1E5DD3D49D8))
                                     + (float)(v341 * *(float *)&dword_1E5DD3D49E0))
                             + *(float *)&dword_1E5DD3D49E4,
                        v346 = (float)((float)((float)(v342 * *(float *)&dword_1E5DD3D49EC)
                                             + (float)(v343 * *(float *)&dword_1E5DD3D49E8))
                                     + (float)(v341 * *(float *)&dword_1E5DD3D49F0))
                             + *(float *)&dword_1E5DD3D49F4,
                        v344 < 0.0)
                    || (v347 = (float)((float)((float)(v345 / v344) * (float)dword_1E5DD3D4A5C) * 0.5)
                             + (float)((float)dword_1E5DD3D4A5C * 0.5),
                        v348 = (float)((float)(v346 / v344) * (float)dword_1E5DD3D4A60) * 0.5,
                        v349 = (float)((float)dword_1E5DD3D4A60 * 0.5) - v348,
                        v347 > (float)dword_1E5DD3D4A5C)
                    || v347 < 0.0
                    || v349 > (float)dword_1E5DD3D4A60
                    || v349 < 0.0 )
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
                        (float)((float)dword_1E5DD3D4A60 * 0.5) - v348,
                        -931603201,
                        1069547520);
                    v337 = 1;
                  }
                  ++v338;
                }
                while ( v338 <= 32 );
                v319 = v475;
              }
            }
            v350 = *((float *)&v485 + 1);
            v351 = *((float *)&v485 + 1) - (float)(v319 * 0.5);
            v352 = *(float *)&v485;
            v353 = *(float *)&v485 - v319;
            sub_1E5DCDEE100(v314, v313, v315, v316, LODWORD(v319), v642, LODWORD(v319));
            sub_1E5DCDEDFF0(v355, v354, v356, v357, LODWORD(v319), v643, LODWORD(v319));
            if ( byte_1E5DD76BC18 )
            {
              v514 = v352 + v319;
              v515 = v350 + (float)(v319 * 0.5);
              v510 = v353;
              v511 = v351;
              LOBYTE(v358) = 1;
              if ( (unsigned __int8)sub_1E5DCDD4650(&v510, &v514, v358) )
              {
                if ( *(_DWORD *)(v304 + v307) == 17 )
                {
                  LODWORD(v472) = *(_DWORD *)(v304 + v307 + 272);
                  sub_1E5DCC2B4F0(
                    v640,
                    0x100u,
                    "When near position (%.0f, %.0f, %.0f)\nRadius %.0f u  -> step %d",
                    *(float *)(v304 + v307 + 4),
                    *(float *)(v304 + v307 + 8),
                    *(float *)(v304 + v307 + 12),
                    *(float *)(v304 + v307 + 284),
                    v472);
                }
                else
                {
                  LODWORD(v473) = *(_DWORD *)(v304 + v307 + 272);
                  sub_1E5DCC2B4F0(
                    v640,
                    0x100u,
                    "Wait until in box / If in box\n(%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)  -> step %d",
                    *(float *)(v304 + v307 + 148),
                    *(float *)(v304 + v307 + 152),
                    *(float *)(v304 + v307 + 156),
                    *(float *)(v304 + v307 + 160),
                    *(float *)(v304 + v307 + 164),
                    *(float *)(v304 + v307 + 168),
                    v473);
                }
                sub_1E5DCDD7D20("%s", v640);
              }
            }
            goto LABEL_400;
          }
        }
      }
LABEL_401:
      v359 = (void *)v595[0];
      if ( v595[0] )
      {
        if ( ((v595[2] - v595[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v359 = *(void **)(v595[0] - 8LL);
          if ( (unsigned __int64)(v595[0] - (_QWORD)v359 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v359);
      }
      if ( v44 )
      {
        v360 = v44;
        if ( (((char *)lpMem[2] - (char *)v44) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v44 = *((char **)v44 - 1);
          if ( (unsigned __int64)(v360 - v44 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v44);
      }
      sub_1E5DCC2E490((__int64)&v539);
      v361 = (void *)v620[0];
      if ( v620[0] )
      {
        if ( ((v620[2] - v620[0]) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v361 = *(void **)(v620[0] - 8LL);
          if ( (unsigned __int64)(v620[0] - (_QWORD)v361 - 8LL) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v361);
      }
      v362 = v566;
      if ( v566 )
      {
        if ( ((v580 - (char *)v566) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
        {
          v362 = (_BYTE *)*(v566 - 1);
          if ( (unsigned __int64)((char *)v566 - v362 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v362);
      }
      v363 = v567;
      if ( v567 )
      {
        if ( (unsigned __int64)(4 * ((v594 - (char *)v567) >> 2)) >= 0x1000 )
        {
          v363 = (_BYTE *)*(v567 - 1);
          if ( (unsigned __int64)((char *)v567 - v363 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v363);
      }
      v364 = v487;
      v365 = *((_QWORD **)v487 + 1);
      if ( !*((_BYTE *)v365 + 25) )
      {
        do
        {
          sub_1E5DCDAEAB0(&v487, &v487, v365[2]);
          v366 = v365;
          v365 = (_QWORD *)*v365;
          j_j_j__free_base(v366);
        }
        while ( !*((_BYTE *)v365 + 25) );
        v364 = v487;
      }
      j_j_j__free_base(v364);
      v3 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    }
    v539 = 0;
    si128 = 0;
    *(_QWORD *)&v539 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
    strcpy((char *)v539, "misc_pathfinder_visualize");
    LODWORD(v641) = 2;
    v367 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v491, &v539);
    v369 = *(_QWORD *)v367;
    v370 = v550;
    v371 = v549;
    v372 = !*(_BYTE *)(*(_QWORD *)v367 + 48LL) && (!v560 || v549 == v550);
    v373 = 0;
    LODWORD(v374) = si128.m128i_i32[2];
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      std::string::_Deallocate_for_capacity((__int64)&v539, (void *)v539, si128.m128i_i64[1]);
      v370 = v550;
      v371 = v549;
    }
    if ( !v372 )
    {
      if ( v560 && v371 != v370 && 0xAAAAAAAAAAAAAAABuLL * ((v370 - v371) >> 2) > 1 )
      {
        v375 = 1;
        v376 = 0;
        do
        {
          v479 = 0;
          v480 = 0;
          v481 = 0;
          v482 = 0;
          if ( sub_1E5DCC07930((float *)(v371 + v376), (float *)&v479, 1)
            && sub_1E5DCC07930((float *)(v377 + 12), (float *)&v481, v374) )
          {
            sub_1E5DCDEDD40(v369, v368, v374, v370, HIDWORD(v481), -587208996, 1075838976);
            v370 = v550;
            v371 = v549;
          }
          v376 += 12;
          ++v375;
        }
        while ( v375 < 0xAAAAAAAAAAAAAAABuLL * ((v370 - v371) >> 2) );
      }
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v552 - v551) >> 2)) )
        goto LABEL_445;
      if ( !v560 )
        goto LABEL_445;
      v563 = 0;
      v564 = 0;
      *(_QWORD *)&v563 = sub_1E5DCC108E0(0x20u);
      v564 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
      strcpy((char *)v563, "misc_pathfinder_traces");
      v373 = 4;
      LODWORD(v641) = 4;
      v378 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v491, &v563);
      v369 = *(_QWORD *)v378;
      if ( *(_BYTE *)(*(_QWORD *)v378 + 48LL) )
        v379 = 1;
      else
LABEL_445:
        v379 = 0;
      if ( (v373 & 4) != 0 )
        sub_1E5DCC10CE0((__int64)&v563);
      if ( v379 )
      {
        v380 = v557;
        if ( v557 < 18 )
          v380 = 18;
        v381 = (float)v380;
        LODWORD(v569) = 0;
        v570 = nullptr;
        v571 = 0;
        v382 = (float *)operator new(0x28u);
        *(_QWORD *)v382 = v382;
        *((_QWORD *)v382 + 1) = v382;
        v570 = v382;
        v572 = 0;
        v573 = 0;
        v574 = 7;
        v575 = 8;
        LODWORD(v569) = 1065353216;
        sub_1E5DCDB0870(&v572, 16, v382);
        v384 = v552;
        v385 = v551;
        v386 = 0x5555555555555556LL * ((v552 - v551) >> 2);
        if ( ((0xAAAAAAAAAAAAAAABuLL * ((v552 - v551) >> 2)) & 0x4000000000000000LL) != 0 )
          v386 = 0;
        v388 = _vdecl_acoshf4(v386, v383);
        v389 = 0;
        if ( v388 >= 9.223372e18 )
        {
          v388 = v388 - 9.223372e18;
          if ( v388 < 9.223372e18 )
            v389 = 0x8000000000000000uLL;
        }
        v390 = v389 + (unsigned int)(int)v388;
        v391 = v571;
        if ( v571 < 0 )
          v391 = v571 & 1;
        v392 = _vdecl_acoshf4(v391, v387);
        v393 = 0;
        if ( v392 >= 9.223372e18 )
        {
          v392 = v392 - 9.223372e18;
          if ( v392 < 9.223372e18 )
            v393 = 0x8000000000000000uLL;
        }
        v394 = v393 + (unsigned int)(int)v392;
        if ( v394 < v390 )
          v394 = v390;
        if ( v394 > v575 )
        {
          sub_1E5DCDB09A0(&v569);
          v384 = v552;
          v385 = v551;
        }
        v395 = 0;
        v396 = 0x8000;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v384 - v385) >> 2) )
        {
          v397 = 0;
          while ( 1 )
          {
            v398 = (unsigned __int16)((int)_vdecl_acoshf4_2(v396) + 0x8000);
            v400 = ((unsigned __int64)v398 << 16) | (unsigned __int16)((int)_vdecl_acoshf4_2(v399) + 0x8000);
            v402 = _vdecl_acoshf4_2(v401);
            v403 = (v400 << 16) | (unsigned __int16)((int)v402 + 0x8000);
            v641 = (void *)v403;
            v404 = *(float **)(v572
                             + 16
                             * (v574
                              & (0x100000001B3LL
                               * (HIBYTE(v403)
                                ^ (0x100000001B3LL
                                 * (HIWORD(v403)
                                  ^ (0x100000001B3LL
                                   * ((v403 >> 40)
                                    ^ (0x100000001B3LL
                                     * ((unsigned __int8)v398
                                      ^ (0x100000001B3LL
                                       * (((((_DWORD)v400 << 16) | (unsigned int)(unsigned __int16)((int)v402 + 0x8000)) >> 24)
                                        ^ (0x100000001B3LL
                                         * ((unsigned __int8)v400
                                          ^ (0x100000001B3LL
                                           * ((unsigned __int8)((unsigned __int16)((int)v402 + 0x8000) >> 8)
                                            ^ (0x100000001B3LL * ((unsigned __int8)(int)v402 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                             + 8);
            if ( v404 == v570 )
              goto LABEL_472;
            if ( v403 != *((_QWORD *)v404 + 2) )
              break;
LABEL_473:
            v405 = v570;
            if ( v404 )
              v405 = v404;
            v406 = v397 >> 5;
            v407 = 1 << v397;
            if ( v405 == v570 )
            {
              v408 = *(float *)(v385 + 12 * v397 + 8) + 8.0;
              BYTE4(v508) = (v407 & *((_DWORD *)v553[0] + v406)) != 0;
              v409 = *((_DWORD *)v554[0] + v397);
              v410 = *(_QWORD *)sub_1E5DCDAE570(&v569, &v491, &v641);
              HIDWORD(v411) = HIDWORD(v508);
              *(float *)&v411 = v408;
              v508 = v411;
              *(_QWORD *)(v410 + 24) = v411;
              *(_DWORD *)(v410 + 32) = v409;
            }
            else
            {
              v405[6] = (float)((float)(*(float *)(v385 + 12 * v397 + 8) + v405[6]) + 8.0) * 0.5;
              if ( (v407 & *((_DWORD *)v553[0] + v406)) != 0 )
                *((_BYTE *)v405 + 28) = 1;
            }
            v397 = ++v395;
            v384 = v552;
            v385 = v551;
            v396 = 0xAAAAAAAAAAAAAAABuLL;
            if ( v395 >= 0xAAAAAAAAAAAAAAABuLL * ((v552 - v551) >> 2) )
              goto LABEL_480;
          }
          while ( v404 != *(float **)(v572
                                    + 16
                                    * (v574
                                     & (0x100000001B3LL
                                      * ((((v400 << 16) | (unsigned __int16)((int)v402 + 0x8000)) >> 56)
                                       ^ (0x100000001B3LL
                                        * ((((v400 << 16) | (unsigned __int16)((int)v402 + 0x8000)) >> 48)
                                         ^ (0x100000001B3LL
                                          * ((((v400 << 16) | (unsigned __int16)((int)v402 + 0x8000)) >> 40)
                                           ^ (0x100000001B3LL
                                            * ((unsigned __int8)v398
                                             ^ (0x100000001B3LL
                                              * (((((_DWORD)v400 << 16)
                                                 | (unsigned int)(unsigned __int16)((int)v402 + 0x8000)) >> 24)
                                               ^ (0x100000001B3LL
                                                * ((unsigned __int8)v400
                                                 ^ (0x100000001B3LL
                                                  * ((unsigned __int8)((unsigned __int16)((int)v402 + 0x8000) >> 8)
                                                   ^ (0x100000001B3LL
                                                    * ((unsigned __int8)(int)v402 ^ 0xCBF29CE484222325uLL)))))))))))))))))) )
          {
            v404 = *((float **)v404 + 1);
            if ( v403 == *((_QWORD *)v404 + 2) )
              goto LABEL_473;
          }
LABEL_472:
          v404 = nullptr;
          goto LABEL_473;
        }
LABEL_480:
        v474 = 3.7741066e22;
        LODWORD(v641) = -1936261276;
        LODWORD(v642) = -2107319041;
        v643 = -2097181496;
        v644 = 1517181695;
        v412 = v570;
        v413 = *(float **)v570;
        if ( *(float **)v570 != v570 )
        {
          do
          {
            v414 = (float)(*((unsigned __int16 *)v413 + 10) - 0x8000) * v381;
            v415 = (float)(*((unsigned __int16 *)v413 + 9) - 0x8000) * v381;
            v416 = v413[6];
            if ( *((_BYTE *)v413 + 28) )
            {
              v417 = (int *)&v641;
            }
            else
            {
              v418 = *((_DWORD *)v413 + 8);
              if ( v418 == 2 )
              {
                v417 = (int *)&v642;
              }
              else if ( v418 == 3 )
              {
                v417 = &v643;
              }
              else
              {
                v417 = &v644;
                if ( v418 )
                  v417 = (int *)&v474;
              }
            }
            v419 = *v417;
            v479 = 0;
            v480 = 0;
            v481 = 0;
            v482 = 0;
            v508 = __PAIR64__(LODWORD(v415), LODWORD(v414));
            v509 = v416;
            if ( sub_1E5DCC07930((float *)&v508, (float *)&v479, 1) )
            {
              v518 = v414 + v381;
              v519 = v415;
              v520 = v416;
              if ( sub_1E5DCC07930(&v518, (float *)&v481, v420) )
                sub_1E5DCDEDD40(v422, v421, v423, v424, HIDWORD(v481), v419, 1066611507);
            }
            v493 = 0;
            v494 = 0.0;
            v485 = 0;
            v486 = 0.0;
            v536 = v414 + v381;
            v537 = v415;
            v538 = v416;
            if ( sub_1E5DCC07930(&v536, (float *)&v493, 1) )
            {
              v533 = v414 + v381;
              v534 = v415 + v381;
              v535 = v416;
              if ( sub_1E5DCC07930(&v533, (float *)&v485, v425) )
                sub_1E5DCDEDD40(v427, v426, v428, v429, HIDWORD(v485), v419, 1066611507);
            }
            v497 = 0;
            v498 = 0.0;
            v495 = 0;
            v496 = 0.0;
            v530 = v414 + v381;
            v531 = v415 + v381;
            v532 = v416;
            if ( sub_1E5DCC07930(&v530, (float *)&v497, 1) )
            {
              v527 = v414;
              v528 = v415 + v381;
              v529 = v416;
              if ( sub_1E5DCC07930(&v527, (float *)&v495, v430) )
                sub_1E5DCDEDD40(v432, v431, v433, v434, HIDWORD(v495), v419, 1066611507);
            }
            v501 = 0;
            v502 = 0.0;
            v499 = 0;
            v500 = 0.0;
            v524 = v414;
            v525 = v415 + v381;
            v526 = v416;
            if ( sub_1E5DCC07930(&v524, (float *)&v501, 1) )
            {
              v521 = v414;
              v522 = v415;
              v523 = v416;
              if ( sub_1E5DCC07930(&v521, (float *)&v499, v435) )
                sub_1E5DCDEDD40(v437, v436, v438, v439, HIDWORD(v499), v419, 1066611507);
            }
            v413 = *(float **)v413;
          }
          while ( v413 != v412 );
          v384 = v552;
          v385 = v551;
        }
        v440 = 0;
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v384 - v385) >> 2) )
        {
          v441 = 0;
          do
          {
            v442 = *((_DWORD *)v554[0] + v441);
            if ( (unsigned int)(v442 - 2) <= 1 )
            {
              v443 = *(float *)(v385 + 12 * v441);
              v444 = *(float *)(v385 + 12 * v441 + 4);
              v445 = *(float *)(v385 + 12 * v441 + 8) + 8.0;
              v446 = (float)((float)((float)(v444 * *(float *)&dword_1E5DD3D4A0C)
                                   + (float)(v443 * *(float *)&dword_1E5DD3D4A08))
                           + (float)(v445 * *(float *)&dword_1E5DD3D4A10))
                   + *(float *)&dword_1E5DD3D4A14;
              if ( COERCE_FLOAT(LODWORD(v446) & v3) >= 0.001 )
              {
                v447 = (__m128i)*(unsigned int *)(v385 + 12 * v441 + 4);
                *(float *)v447.m128i_i32 = (float)((float)((float)(v444 * *(float *)&dword_1E5DD3D49DC)
                                                         + (float)(v443 * *(float *)&dword_1E5DD3D49D8))
                                                 + (float)(v445 * *(float *)&dword_1E5DD3D49E0))
                                         + *(float *)&dword_1E5DD3D49E4;
                v448 = (float)((float)((float)(v444 * *(float *)&dword_1E5DD3D49EC)
                                     + (float)(v443 * *(float *)&dword_1E5DD3D49E8))
                             + (float)(v445 * *(float *)&dword_1E5DD3D49F0))
                     + *(float *)&dword_1E5DD3D49F4;
                if ( v446 >= 0.0 )
                {
                  *(float *)v447.m128i_i32 = (float)((float)((float)(*(float *)v447.m128i_i32 / v446)
                                                           * (float)dword_1E5DD3D4A5C)
                                                   * 0.5)
                                           + (float)((float)dword_1E5DD3D4A5C * 0.5);
                  v449 = 0;
                  *(float *)v449.m128i_i32 = (float)dword_1E5DD3D4A60;
                  v450 = v449;
                  *(float *)v450.m128i_i32 = (float)((float)dword_1E5DD3D4A60 * 0.5)
                                           - (float)((float)((float)(v448 / v446) * (float)dword_1E5DD3D4A60) * 0.5);
                  if ( *(float *)v447.m128i_i32 <= (float)dword_1E5DD3D4A5C
                    && *(float *)v447.m128i_i32 >= 0.0
                    && *(float *)v450.m128i_i32 <= *(float *)v449.m128i_i32
                    && *(float *)v450.m128i_i32 >= 0.0 )
                  {
                    if ( v446 <= 0.0 || v446 <= 600.0 )
                      v451 = 1.0;
                    else
                      v451 = 600.0 / v446;
                    v452 = "C";
                    if ( v442 == 2 )
                      v452 = "J";
                    v563 = 0;
                    v564 = 0u;
                    v453 = -1;
                    do
                      ++v453;
                    while ( v452[v453] );
                    sub_1E5DCC0CA90(&v563, v452, v453);
                    sub_1E5DCDED750(
                      qword_1E5DD76BCB8,
                      _mm_cvtsi128_si32(v447),
                      _mm_cvtsi128_si32(v450),
                      -587202561,
                      7,
                      qword_1E5DD40A958,
                      LODWORD(v451),
                      (__int64)&v563);
                    v384 = v552;
                    v385 = v551;
                  }
                }
              }
            }
            v441 = ++v440;
          }
          while ( v440 < 0xAAAAAAAAAAAAAAABuLL * ((v384 - v385) >> 2) );
        }
        sub_1E5DCDAD850(&v572);
        sub_1E5DCDAD8C0(&v570);
      }
      v454 = v556;
      if ( v555 != v556 )
      {
        v455 = v555 + 1;
        do
        {
          if ( v560
            && (*(float *)&v558 == 0.0 && *((float *)&v558 + 1) == 0.0 && v559 == 0.0
             || *(v455 - 1) != *(float *)&v558
             || *v455 != *((float *)&v558 + 1)
             || v455[1] != v559) )
          {
            v456 = v455[1];
            v457 = *(v455 - 1);
            v458 = *v455;
            v459 = (float)((float)((float)(v457 * *(float *)&dword_1E5DD3D4A08)
                                 + (float)(*v455 * *(float *)&dword_1E5DD3D4A0C))
                         + (float)(v456 * *(float *)&dword_1E5DD3D4A10))
                 + *(float *)&dword_1E5DD3D4A14;
            if ( fabs(v459) >= 0.001 )
            {
              v460 = (float)((float)((float)(v458 * *(float *)&dword_1E5DD3D49DC)
                                   + (float)(v457 * *(float *)&dword_1E5DD3D49D8))
                           + (float)(v456 * *(float *)&dword_1E5DD3D49E0))
                   + *(float *)&dword_1E5DD3D49E4;
              v461 = (float)((float)((float)(v458 * *(float *)&dword_1E5DD3D49EC)
                                   + (float)(v457 * *(float *)&dword_1E5DD3D49E8))
                           + (float)(v456 * *(float *)&dword_1E5DD3D49F0))
                   + *(float *)&dword_1E5DD3D49F4;
              if ( v459 >= 0.0 )
              {
                v462 = (float)((float)((float)(v460 / v459) * (float)dword_1E5DD3D4A5C) * 0.5)
                     + (float)((float)dword_1E5DD3D4A5C * 0.5);
                v463 = (float)((float)dword_1E5DD3D4A60 * 0.5)
                     - (float)((float)((float)(v461 / v459) * (float)dword_1E5DD3D4A60) * 0.5);
                if ( v462 <= (float)dword_1E5DD3D4A5C && v462 >= 0.0 && v463 <= (float)dword_1E5DD3D4A60 && v463 >= 0.0 )
                {
                  if ( v459 <= 0.0 )
                    v464 = 1.0;
                  else
                    v464 = 600.0 / v459;
                  v465 = fminf(1.0, v464) * 10.0;
                  sub_1E5DCDEE100(v369, v368, v374, v370, LODWORD(v465), -936877016, 1086324736);
                  sub_1E5DCDEDFF0(v467, v466, v468, v469, LODWORD(v465), -263141296, 1086324736);
                  if ( byte_1E5DD76BC18 )
                  {
                    *(float *)&v641 = v465 + v462;
                    *((float *)&v641 + 1) = (float)(v465 * 0.5) + v463;
                    *(float *)&v642 = v462 - v465;
                    *((float *)&v642 + 1) = v463 - (float)(v465 * 0.5);
                    LOBYTE(v374) = 1;
                    if ( (unsigned __int8)sub_1E5DCDD4650(&v642, &v641, v374) )
                      sub_1E5DCDD7D20("Waypoint\n(%.0f, %.0f, %.0f)", *(v455 - 1), *v455, v455[1]);
                  }
                }
              }
            }
          }
          v455 += 3;
        }
        while ( v455 - 1 != v454 );
      }
    }
    sub_1E5DCC3DF40((__int64)&v555);
    sub_1E5DCC2E490((__int64)v554);
    sub_1E5DCC2E490((__int64)v553);
    sub_1E5DCC3DF40((__int64)&v551);
    sub_1E5DCC3DF40((__int64)&v549);
    sub_1E5DCC2E490((__int64)v547);
    sub_1E5DCCD29D0(&v545);
  }
}

