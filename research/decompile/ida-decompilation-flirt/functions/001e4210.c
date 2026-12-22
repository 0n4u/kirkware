// RVA 0x1E4210  EA 0x1E5DCDE4210  size 32772
// name sub_1E5DCDE4210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDE4210(__int64 a1)
{
  int v1; // r12d
  int v2; // r13d
  __int64 v3; // r14
  int v4; // ebx
  int v5; // edi
  float *v6; // rax
  float v7; // xmm8_4
  float *v8; // rax
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  int v12; // esi
  int v13; // ebx
  __int64 v14; // rax
  unsigned __int8 *v15; // rax
  int v16; // xmm6_4
  float v17; // xmm7_4
  char v18; // al
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rbx
  bool v23; // bl
  int v24; // ecx
  int v25; // ebx
  int i; // edx
  __int64 v27; // rbx
  _QWORD *v28; // rax
  unsigned __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // rbx
  int v33; // eax
  int v34; // eax
  bool v35; // si
  int v36; // eax
  char v37; // di
  _QWORD *v38; // rbx
  _BYTE *v39; // rax
  __int64 v40; // rdi
  int v41; // r12d
  char v42; // bl
  int v43; // r12d
  char v44; // bl
  int v45; // ebx
  float v46; // xmm6_4
  int v47; // ebx
  int v48; // ebx
  float v49; // xmm6_4
  int v50; // ebx
  __int64 v51; // rbx
  __int64 *v52; // rax
  _QWORD *v53; // rbx
  _QWORD *v54; // rax
  int v55; // ebx
  float *v56; // rax
  char v57; // bl
  float *v58; // rax
  int *v59; // rax
  float *v60; // rax
  int *v61; // rax
  _BYTE *v62; // rax
  float *v63; // rax
  _BYTE *v64; // rax
  __int64 v65; // rax
  _BYTE *v66; // rdi
  char v67; // bl
  char v68; // bl
  int v69; // r14d
  int *v70; // rax
  float *v71; // rax
  int *v72; // rax
  float *v73; // rax
  int *v74; // rax
  _BYTE *v75; // rax
  float *v76; // rax
  float *v77; // rax
  _QWORD *v78; // rax
  _QWORD *v79; // rax
  _QWORD *v80; // rax
  __int64 v81; // rax
  int v82; // edx
  int v83; // r8d
  bool v84; // bl
  _QWORD *v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  int v88; // esi
  char v89; // bl
  int *v90; // rbx
  float *v91; // rax
  int *v92; // rax
  float *v93; // rax
  int *v94; // rax
  _BYTE *v95; // rax
  float *v96; // rax
  int v97; // ebx
  char v98; // di
  __int64 v99; // rax
  __m128i v100; // xmm2
  __m128d v101; // xmm1
  __m128d v102; // xmm1
  int v103; // ebx
  int v104; // edi
  int v105; // r12d
  bool v106; // si
  int v107; // r12d
  bool v108; // r14
  int v109; // r12d
  bool v110; // r15
  bool v111; // r12
  void **v112; // rsi
  float v113; // xmm7_4
  float v114; // xmm1_4
  float v115; // xmm6_4
  int v116; // edi
  float *v117; // rax
  unsigned int v118; // esi
  char v119; // bl
  float *v120; // rax
  int *v121; // rax
  _BYTE *v122; // rax
  float *v123; // rax
  void **v124; // rcx
  float *v125; // rax
  _BYTE *v126; // rax
  float v127; // xmm6_4
  float v128; // xmm0_4
  int v129; // esi
  bool v130; // bl
  float *v131; // rax
  _BYTE *v132; // rax
  float *v133; // rax
  char v134; // bl
  float *v135; // rax
  int *v136; // rax
  _BYTE *v137; // rax
  float *v138; // rax
  void **v139; // rcx
  float *v140; // rax
  _BYTE *v141; // rax
  _BYTE *v142; // rax
  int v143; // edx
  int v144; // r8d
  int v145; // r9d
  int v146; // ebx
  int v147; // edx
  int v148; // r8d
  int v149; // r9d
  float v150; // xmm0_4
  int v151; // esi
  void **v152; // r14
  float v153; // xmm1_4
  float v154; // xmm6_4
  int v155; // edi
  float *v156; // rax
  int v157; // r14d
  char v158; // bl
  float *v159; // rax
  int *v160; // rax
  _BYTE *v161; // rax
  float *v162; // rax
  void **v163; // rcx
  float *v164; // rax
  _BYTE *v165; // rax
  float v166; // xmm6_4
  int v167; // r14d
  bool v168; // bl
  float *v169; // rax
  _BYTE *v170; // rax
  float *v171; // rax
  char v172; // bl
  float *v173; // rax
  int *v174; // rax
  _BYTE *v175; // rax
  float *v176; // rax
  void **v177; // rcx
  float *v178; // rax
  _BYTE *v179; // rax
  _BYTE *v180; // rax
  int v181; // r8d
  int v182; // r9d
  int v183; // ebx
  int v184; // edx
  int v185; // r8d
  int v186; // r9d
  float v187; // xmm0_4
  __int64 *v188; // rax
  bool v189; // zf
  _QWORD *v190; // rax
  _QWORD *v191; // rax
  float *v192; // rax
  int *v193; // rax
  float *v194; // rax
  int *v195; // rax
  _BYTE *v196; // rax
  float *v197; // rax
  int v198; // ebx
  __m128i v199; // xmm6
  _QWORD *v200; // rax
  __int64 v201; // rdi
  __int64 v202; // rcx
  __m128i v203; // xmm2
  int v204; // edi
  _QWORD *v205; // rax
  _QWORD *v206; // rax
  char v207; // r12
  float *v208; // rax
  int *v209; // rax
  float *v210; // rax
  int *v211; // rax
  _BYTE *v212; // rax
  float *v213; // rax
  int v214; // ebx
  __m128i v215; // xmm6
  _QWORD *v216; // rax
  __int64 v217; // rdi
  __int64 v218; // rdx
  __m128i v219; // xmm2
  int v220; // r14d
  bool v221; // bl
  int v222; // esi
  float *v223; // rax
  void **v224; // rcx
  float *v225; // rax
  int *v226; // rax
  _BYTE *v227; // rax
  float *v228; // rax
  __int64 v229; // rax
  __m128i v230; // xmm2
  __m128d v231; // xmm1
  int v232; // r14d
  bool v233; // bl
  float v234; // xmm0_4
  int v235; // edi
  char v236; // bl
  float *v237; // rax
  float *v238; // rax
  int *v239; // rax
  int v240; // ebx
  float *v241; // rax
  float *v242; // rax
  int *v243; // rax
  __int64 v244; // rax
  __m128i v245; // xmm2
  __m128d v246; // xmm3
  char v247; // bl
  float *v248; // rax
  int *v249; // rax
  float *v250; // rax
  int *v251; // rax
  _BYTE *v252; // rax
  float *v253; // rax
  int v254; // ebx
  _QWORD *v255; // rax
  _QWORD *v256; // rax
  __int64 v257; // rdi
  __int64 *v258; // rax
  int v259; // r12d
  char v260; // bl
  float *v261; // rax
  int *v262; // rax
  float *v263; // rax
  int *v264; // rax
  _BYTE *v265; // rax
  float *v266; // rax
  int v267; // ebx
  float v268; // xmm0_4
  _QWORD *v269; // rax
  _QWORD *v270; // rax
  __int64 v271; // rdi
  __int64 *v272; // rax
  char v273; // bl
  float *v274; // rax
  int *v275; // rax
  float *v276; // rax
  int *v277; // rax
  _BYTE *v278; // rax
  float *v279; // rax
  int v280; // ebx
  __int64 v281; // rdi
  __int64 v282; // rax
  __int64 *v283; // rax
  _QWORD *v284; // rax
  _QWORD *v285; // rax
  __int64 v286; // rdi
  __int64 *v287; // rax
  int v288; // r14d
  bool v289; // bl
  float *v290; // rax
  int *v291; // rax
  float *v292; // rax
  int *v293; // rax
  _BYTE *v294; // rax
  float *v295; // rax
  int v296; // ebx
  __int64 v297; // rdi
  __int64 *v298; // rax
  int v299; // r13d
  _BYTE *v300; // rax
  __int64 v301; // r14
  bool v302; // bl
  float *v303; // rax
  int *v304; // rax
  float *v305; // rax
  int *v306; // rax
  _BYTE *v307; // rax
  float *v308; // rax
  int v309; // ebx
  __int64 v310; // rdi
  __int64 *v311; // rax
  int v312; // r13d
  bool v313; // bl
  int v314; // ebx
  float *v315; // rax
  float *v316; // rax
  float *v317; // rdi
  __int64 v318; // rbx
  int v319; // edx
  int v320; // r8d
  int v321; // r9d
  int v322; // r13d
  bool v323; // bl
  int v324; // ebx
  float *v325; // rax
  float *v326; // rax
  char v327; // si
  float *v328; // rax
  float *v329; // rax
  char v330; // di
  float *v331; // rax
  float *v332; // rax
  int v333; // ebx
  float *v334; // rax
  float *v335; // rsi
  __int64 v336; // rdi
  int v337; // edx
  int v338; // r8d
  int v339; // r9d
  int v340; // r13d
  bool v341; // bl
  float *v342; // rax
  int *v343; // rax
  float *v344; // rax
  _BYTE *v345; // rax
  float *v346; // rax
  int v347; // ebx
  float v348; // xmm6_4
  __int64 v349; // rax
  bool v350; // bl
  float *v351; // rax
  _BYTE *v352; // rax
  int v353; // edx
  int v354; // r8d
  int v355; // r9d
  int v356; // r8d
  int v357; // ecx
  int v358; // edx
  int v359; // eax
  float *v360; // rax
  int *v361; // rdi
  float *v362; // rax
  int *v363; // rbx
  __int64 *v364; // rax
  int v365; // eax
  __int64 v366; // rbx
  __int64 v367; // rdi
  __m128i si128; // xmm6
  int v369; // edx
  int v370; // r9d
  int v371; // r10d
  int v372; // r11d
  int v373; // r8d
  int v374; // eax
  int v375; // ecx
  __int64 v376; // rbx
  __int64 v377; // rsi
  __int64 v378; // rbx
  __int64 v379; // rdi
  int v380; // edx
  int v381; // r9d
  int v382; // r10d
  int v383; // r11d
  int v384; // r8d
  int v385; // eax
  int v386; // ecx
  __int64 v387; // rax
  __int64 v388; // rdx
  __int64 v389; // rcx
  __int64 v390; // r8
  __int64 v391; // r10
  __int64 v392; // r11
  __int64 v393; // rax
  __int64 v394; // rbx
  __int64 v395; // r14
  _QWORD *v396; // rax
  _QWORD *v397; // rax
  _QWORD *v398; // rax
  char v399; // si
  _QWORD *v400; // rdx
  char v401; // al
  __int64 v402; // r14
  char v403; // bl
  __int64 v404; // rbx
  _QWORD *v405; // rax
  int *v406; // r15
  __int64 v407; // rax
  unsigned __int64 v408; // rbx
  __int64 v409; // rsi
  int v410; // ebx
  float *v411; // rax
  float v412; // xmm6_4
  int v413; // ebx
  int v414; // r13d
  int v415; // r12d
  _BYTE *v416; // rax
  int v417; // r14d
  float *v418; // rax
  int v419; // ebx
  char v420; // di
  __int64 v421; // rax
  _BYTE *v422; // r15
  char v423; // r14
  bool v424; // di
  void ***v425; // rcx
  int v426; // edi
  int v427; // r14d
  bool v428; // bl
  _BYTE *v429; // rax
  float *v430; // rax
  _BYTE *v431; // rax
  float *v432; // rax
  char v433; // bl
  __int64 v434; // rax
  char v435; // bl
  int v436; // edx
  int v437; // r8d
  _BYTE *v438; // rax
  int v439; // edx
  const void **v440; // rax
  _QWORD *v441; // rax
  __int64 v442; // rax
  __int64 v443; // rax
  char v444; // bl
  int v445; // edx
  _QWORD *v446; // rax
  _QWORD *v447; // rax
  _QWORD *v448; // rax
  __int64 v449; // rbx
  _BYTE *v450; // r9
  float *v451; // rax
  __m128i v452; // xmm2
  __m128d v453; // xmm1
  int v454; // r8d
  int v455; // ecx
  int v456; // edx
  int v457; // eax
  float *v458; // rax
  int *v459; // r14
  float *v460; // rax
  int *v461; // rdi
  __int64 *v462; // rax
  int v463; // eax
  bool v464; // cc
  bool v465; // bl
  float v466; // xmm10_4
  unsigned __int64 v467; // rsi
  unsigned __int64 v468; // rcx
  unsigned __int64 k; // r8
  float *v470; // rdi
  float v471; // xmm7_4
  float v472; // xmm0_4
  __int64 v473; // rax
  _QWORD *v474; // rax
  bool v475; // bl
  bool v476; // al
  float v477; // xmm6_4
  __int64 v478; // rax
  char v479; // bl
  float *v480; // rax
  int v481; // r14d
  int v482; // edx
  int v483; // r8d
  int v484; // r9d
  __int64 v485; // rax
  char v486; // bl
  float *v487; // rax
  unsigned __int64 v488; // rax
  unsigned __int64 v489; // rsi
  unsigned __int64 v490; // rcx
  float v491; // xmm0_4
  float v492; // xmm6_4
  unsigned __int64 m; // rbx
  float *v494; // rax
  bool v495; // di
  float *v496; // rax
  bool v497; // al
  float v498; // xmm1_4
  _BYTE *v499; // rax
  int v500; // edx
  int v501; // r8d
  int v502; // r9d
  int v503; // eax
  bool v504; // bl
  double v505; // xmm8_8
  double v506; // xmm9_8
  int v507; // r14d
  int v508; // esi
  __int64 v509; // rax
  __int64 v510; // rax
  char v511; // bl
  int v512; // r8d
  int v513; // ebx
  int v514; // ebx
  double v515; // xmm0_8
  float v516; // xmm6_4
  int v517; // edi
  int v518; // ebx
  float *v519; // rax
  int v520; // edi
  bool v521; // bl
  int v522; // r15d
  float v523; // xmm10_4
  float v524; // xmm12_4
  int v525; // r12d
  int v526; // eax
  int n; // ecx
  float v528; // xmm7_4
  int v529; // edi
  float v530; // xmm6_4
  int v531; // r14d
  __int64 v532; // rax
  int v533; // edx
  int v534; // r8d
  int v535; // r9d
  __int64 v536; // rax
  int v537; // edx
  int v538; // r8d
  int v539; // r9d
  float *v540; // rax
  int v541; // eax
  int v542; // edi
  float *v543; // rax
  unsigned int v544; // eax
  unsigned int v545; // ebx
  float v546; // xmm0_4
  float v547; // xmm6_4
  float v548; // xmm8_4
  float v549; // xmm0_4
  float v550; // xmm7_4
  float *v551; // rax
  _BYTE *v552; // rax
  int v553; // edx
  int v554; // r8d
  int v555; // r9d
  float *v556; // rax
  _BYTE *v557; // rax
  int v558; // edx
  int v559; // r8d
  int v560; // r9d
  float *v561; // rax
  _BYTE *v562; // rax
  int v563; // edx
  int v564; // r8d
  int v565; // r9d
  bool v566; // bl
  float v567; // xmm6_4
  float v568; // xmm8_4
  float v569; // xmm0_4
  float v570; // xmm7_4
  float *v571; // rax
  _BYTE *v572; // rax
  int v573; // edx
  int v574; // r8d
  int v575; // r9d
  float *v576; // rax
  _BYTE *v577; // rax
  int v578; // edx
  int v579; // r8d
  int v580; // r9d
  float *v581; // rax
  _BYTE *v582; // rax
  int v583; // edx
  int v584; // r8d
  int v585; // r9d
  char *v586; // rax
  unsigned __int64 v587; // kr00_8
  __int64 v588; // rax
  __int64 v589; // rbx
  __int64 v591; // [rsp+8h] [rbp-930h] BYREF
  __int64 v592; // [rsp+10h] [rbp-928h] BYREF
  __int64 v593; // [rsp+18h] [rbp-920h] BYREF
  _QWORD v594[2]; // [rsp+20h] [rbp-918h] BYREF
  __int64 v595; // [rsp+30h] [rbp-908h]
  unsigned __int64 v596; // [rsp+38h] [rbp-900h]
  __int64 v597; // [rsp+70h] [rbp-8C8h]
  __int64 v598; // [rsp+78h] [rbp-8C0h]
  __int64 v599; // [rsp+80h] [rbp-8B8h]
  __int64 v600; // [rsp+88h] [rbp-8B0h]
  int v601; // [rsp+90h] [rbp-8A8h]
  int v602; // [rsp+94h] [rbp-8A4h]
  unsigned int v603; // [rsp+98h] [rbp-8A0h]
  void *v604[5]; // [rsp+A0h] [rbp-898h] BYREF
  int v605; // [rsp+C8h] [rbp-870h] BYREF
  void **v606; // [rsp+D0h] [rbp-868h]
  size_t v607[4]; // [rsp+D8h] [rbp-860h] BYREF
  int v608; // [rsp+F8h] [rbp-840h]
  void **v609; // [rsp+100h] [rbp-838h]
  _QWORD v610[5]; // [rsp+108h] [rbp-830h] BYREF
  int v611; // [rsp+130h] [rbp-808h] BYREF
  int v612; // [rsp+134h] [rbp-804h] BYREF
  int v613; // [rsp+138h] [rbp-800h] BYREF
  int v614; // [rsp+13Ch] [rbp-7FCh]
  int v615; // [rsp+140h] [rbp-7F8h]
  int v616; // [rsp+144h] [rbp-7F4h] BYREF
  int v617; // [rsp+148h] [rbp-7F0h] BYREF
  void **v618; // [rsp+150h] [rbp-7E8h] BYREF
  int v619; // [rsp+158h] [rbp-7E0h]
  int v620; // [rsp+15Ch] [rbp-7DCh]
  int v621; // [rsp+160h] [rbp-7D8h]
  int v622; // [rsp+170h] [rbp-7C8h] BYREF
  int v623; // [rsp+174h] [rbp-7C4h] BYREF
  int v624; // [rsp+178h] [rbp-7C0h] BYREF
  int v625; // [rsp+17Ch] [rbp-7BCh] BYREF
  float v626; // [rsp+180h] [rbp-7B8h] BYREF
  __int64 v627; // [rsp+190h] [rbp-7A8h] BYREF
  int v628; // [rsp+198h] [rbp-7A0h]
  _QWORD v629[4]; // [rsp+1A0h] [rbp-798h] BYREF
  __int64 v630; // [rsp+1C0h] [rbp-778h] BYREF
  int v631; // [rsp+1C8h] [rbp-770h]
  _QWORD v632[5]; // [rsp+1D0h] [rbp-768h] BYREF
  int v633; // [rsp+1F8h] [rbp-740h] BYREF
  int v634; // [rsp+1FCh] [rbp-73Ch]
  __int64 v635; // [rsp+200h] [rbp-738h]
  int v636; // [rsp+208h] [rbp-730h]
  _BYTE v637[4]; // [rsp+20Ch] [rbp-72Ch] BYREF
  float v638; // [rsp+210h] [rbp-728h] BYREF
  float v639; // [rsp+214h] [rbp-724h] BYREF
  __int128 v640; // [rsp+218h] [rbp-720h] BYREF
  size_t *v641; // [rsp+228h] [rbp-710h] BYREF
  int v642; // [rsp+230h] [rbp-708h]
  float v643[10]; // [rsp+238h] [rbp-700h] BYREF
  unsigned __int64 *v644; // [rsp+260h] [rbp-6D8h] BYREF
  int v645; // [rsp+268h] [rbp-6D0h]
  __int64 v646; // [rsp+270h] [rbp-6C8h] BYREF
  int v647; // [rsp+278h] [rbp-6C0h]
  __int64 v648; // [rsp+280h] [rbp-6B8h] BYREF
  int v649; // [rsp+288h] [rbp-6B0h]
  __int64 j; // [rsp+290h] [rbp-6A8h] BYREF
  int v651; // [rsp+298h] [rbp-6A0h]
  const void *v652[4]; // [rsp+2A0h] [rbp-698h] BYREF
  float v653[4]; // [rsp+2C0h] [rbp-678h] BYREF
  _BYTE v654[4]; // [rsp+2D0h] [rbp-668h] BYREF
  int v655; // [rsp+2D4h] [rbp-664h] BYREF
  int v656; // [rsp+2D8h] [rbp-660h] BYREF
  int v657; // [rsp+2DCh] [rbp-65Ch] BYREF
  int v658; // [rsp+2E0h] [rbp-658h] BYREF
  int v659; // [rsp+2E4h] [rbp-654h] BYREF
  int v660; // [rsp+2E8h] [rbp-650h] BYREF
  _BYTE v661[4]; // [rsp+2ECh] [rbp-64Ch] BYREF
  int v662; // [rsp+2F0h] [rbp-648h] BYREF
  int v663; // [rsp+2F4h] [rbp-644h] BYREF
  int v664; // [rsp+2F8h] [rbp-640h]
  int v665; // [rsp+2FCh] [rbp-63Ch] BYREF
  int v666; // [rsp+300h] [rbp-638h] BYREF
  int v667; // [rsp+304h] [rbp-634h] BYREF
  int v668; // [rsp+308h] [rbp-630h] BYREF
  int v669; // [rsp+30Ch] [rbp-62Ch] BYREF
  int v670; // [rsp+310h] [rbp-628h] BYREF
  int v671; // [rsp+314h] [rbp-624h] BYREF
  int v672; // [rsp+318h] [rbp-620h] BYREF
  int v673; // [rsp+31Ch] [rbp-61Ch] BYREF
  unsigned int v674; // [rsp+320h] [rbp-618h] BYREF
  int v675; // [rsp+324h] [rbp-614h] BYREF
  int v676; // [rsp+328h] [rbp-610h] BYREF
  _BYTE v677[4]; // [rsp+32Ch] [rbp-60Ch] BYREF
  _BYTE v678[4]; // [rsp+330h] [rbp-608h] BYREF
  _BYTE v679[4]; // [rsp+334h] [rbp-604h] BYREF
  _BYTE v680[4]; // [rsp+338h] [rbp-600h] BYREF
  _BYTE v681[4]; // [rsp+33Ch] [rbp-5FCh] BYREF
  _BYTE v682[4]; // [rsp+340h] [rbp-5F8h] BYREF
  _BYTE v683[4]; // [rsp+344h] [rbp-5F4h] BYREF
  _BYTE v684[4]; // [rsp+348h] [rbp-5F0h] BYREF
  _BYTE v685[4]; // [rsp+34Ch] [rbp-5ECh] BYREF
  _BYTE v686[4]; // [rsp+350h] [rbp-5E8h] BYREF
  int v687; // [rsp+354h] [rbp-5E4h] BYREF
  int v688; // [rsp+358h] [rbp-5E0h] BYREF
  int v689; // [rsp+35Ch] [rbp-5DCh] BYREF
  int v690; // [rsp+360h] [rbp-5D8h] BYREF
  int v691; // [rsp+364h] [rbp-5D4h] BYREF
  int v692; // [rsp+368h] [rbp-5D0h] BYREF
  int v693; // [rsp+36Ch] [rbp-5CCh] BYREF
  int v694; // [rsp+370h] [rbp-5C8h] BYREF
  int v695; // [rsp+374h] [rbp-5C4h] BYREF
  int v696; // [rsp+378h] [rbp-5C0h] BYREF
  _BYTE v697[4]; // [rsp+37Ch] [rbp-5BCh] BYREF
  int v698; // [rsp+380h] [rbp-5B8h] BYREF
  int v699; // [rsp+384h] [rbp-5B4h] BYREF
  _BYTE v700[4]; // [rsp+388h] [rbp-5B0h] BYREF
  _BYTE v701[4]; // [rsp+38Ch] [rbp-5ACh] BYREF
  int v702; // [rsp+390h] [rbp-5A8h] BYREF
  int v703; // [rsp+394h] [rbp-5A4h] BYREF
  _BYTE v704[4]; // [rsp+398h] [rbp-5A0h] BYREF
  _BYTE v705[4]; // [rsp+39Ch] [rbp-59Ch] BYREF
  int v706; // [rsp+3A0h] [rbp-598h] BYREF
  int v707[2]; // [rsp+3A8h] [rbp-590h] BYREF
  __int64 v708; // [rsp+3B0h] [rbp-588h]
  int v709; // [rsp+3B8h] [rbp-580h]
  __int64 v710; // [rsp+3D0h] [rbp-568h] BYREF
  float v711; // [rsp+3D8h] [rbp-560h]
  __int64 v712; // [rsp+3E0h] [rbp-558h] BYREF
  int v713; // [rsp+3E8h] [rbp-550h]
  __int64 v714; // [rsp+3F0h] [rbp-548h] BYREF
  int v715; // [rsp+3F8h] [rbp-540h]
  _QWORD v716[4]; // [rsp+400h] [rbp-538h] BYREF
  char v717[4]; // [rsp+420h] [rbp-518h] BYREF
  char v718[4]; // [rsp+424h] [rbp-514h] BYREF
  char v719[4]; // [rsp+428h] [rbp-510h] BYREF
  char v720[4]; // [rsp+42Ch] [rbp-50Ch] BYREF
  char v721[4]; // [rsp+430h] [rbp-508h] BYREF
  char v722[4]; // [rsp+434h] [rbp-504h] BYREF
  char v723[4]; // [rsp+438h] [rbp-500h] BYREF
  char v724[4]; // [rsp+43Ch] [rbp-4FCh] BYREF
  char v725[4]; // [rsp+440h] [rbp-4F8h] BYREF
  char v726[4]; // [rsp+444h] [rbp-4F4h] BYREF
  char v727[4]; // [rsp+448h] [rbp-4F0h] BYREF
  char v728[4]; // [rsp+44Ch] [rbp-4ECh] BYREF
  char v729[4]; // [rsp+450h] [rbp-4E8h] BYREF
  char v730[4]; // [rsp+454h] [rbp-4E4h] BYREF
  char v731[4]; // [rsp+458h] [rbp-4E0h] BYREF
  char v732[4]; // [rsp+45Ch] [rbp-4DCh] BYREF
  char v733[4]; // [rsp+460h] [rbp-4D8h] BYREF
  char v734[4]; // [rsp+464h] [rbp-4D4h] BYREF
  char v735[4]; // [rsp+468h] [rbp-4D0h] BYREF
  char v736[4]; // [rsp+46Ch] [rbp-4CCh] BYREF
  char v737[4]; // [rsp+470h] [rbp-4C8h] BYREF
  char v738[4]; // [rsp+474h] [rbp-4C4h] BYREF
  char v739[4]; // [rsp+478h] [rbp-4C0h] BYREF
  char v740[4]; // [rsp+47Ch] [rbp-4BCh] BYREF
  char v741[4]; // [rsp+480h] [rbp-4B8h] BYREF
  char v742[4]; // [rsp+484h] [rbp-4B4h] BYREF
  char v743[4]; // [rsp+488h] [rbp-4B0h] BYREF
  char v744[4]; // [rsp+48Ch] [rbp-4ACh] BYREF
  char v745[4]; // [rsp+490h] [rbp-4A8h] BYREF
  char v746[4]; // [rsp+494h] [rbp-4A4h] BYREF
  char v747[4]; // [rsp+498h] [rbp-4A0h] BYREF
  char v748[4]; // [rsp+49Ch] [rbp-49Ch] BYREF
  char v749[4]; // [rsp+4A0h] [rbp-498h] BYREF
  char v750[4]; // [rsp+4A4h] [rbp-494h] BYREF
  char v751[4]; // [rsp+4A8h] [rbp-490h] BYREF
  char v752[4]; // [rsp+4ACh] [rbp-48Ch] BYREF
  char v753[4]; // [rsp+4B0h] [rbp-488h] BYREF
  char v754[4]; // [rsp+4B4h] [rbp-484h] BYREF
  char v755[4]; // [rsp+4B8h] [rbp-480h] BYREF
  char v756[4]; // [rsp+4BCh] [rbp-47Ch] BYREF
  char v757[4]; // [rsp+4C0h] [rbp-478h] BYREF
  char v758[4]; // [rsp+4C4h] [rbp-474h] BYREF
  char v759[4]; // [rsp+4C8h] [rbp-470h] BYREF
  char v760[4]; // [rsp+4CCh] [rbp-46Ch] BYREF
  char v761[4]; // [rsp+4D0h] [rbp-468h] BYREF
  char v762[4]; // [rsp+4D4h] [rbp-464h] BYREF
  char v763[4]; // [rsp+4D8h] [rbp-460h] BYREF
  char v764[4]; // [rsp+4DCh] [rbp-45Ch] BYREF
  char v765[4]; // [rsp+4E0h] [rbp-458h] BYREF
  char v766[4]; // [rsp+4E4h] [rbp-454h] BYREF
  char v767[4]; // [rsp+4E8h] [rbp-450h] BYREF
  char v768[4]; // [rsp+4ECh] [rbp-44Ch] BYREF
  char v769[4]; // [rsp+4F0h] [rbp-448h] BYREF
  char v770[4]; // [rsp+4F4h] [rbp-444h] BYREF
  char v771[4]; // [rsp+4F8h] [rbp-440h] BYREF
  char v772[4]; // [rsp+4FCh] [rbp-43Ch] BYREF
  char v773[4]; // [rsp+500h] [rbp-438h] BYREF
  char v774[4]; // [rsp+504h] [rbp-434h] BYREF
  char v775[4]; // [rsp+508h] [rbp-430h] BYREF
  char v776[4]; // [rsp+50Ch] [rbp-42Ch] BYREF
  char v777[4]; // [rsp+510h] [rbp-428h] BYREF
  char v778[4]; // [rsp+514h] [rbp-424h] BYREF
  char v779[4]; // [rsp+518h] [rbp-420h] BYREF
  char v780[4]; // [rsp+51Ch] [rbp-41Ch] BYREF
  char v781[4]; // [rsp+520h] [rbp-418h] BYREF
  char v782[4]; // [rsp+524h] [rbp-414h] BYREF
  char v783[4]; // [rsp+528h] [rbp-410h] BYREF
  char v784[4]; // [rsp+52Ch] [rbp-40Ch] BYREF
  char v785[4]; // [rsp+530h] [rbp-408h] BYREF
  char v786[4]; // [rsp+534h] [rbp-404h] BYREF
  char v787[4]; // [rsp+538h] [rbp-400h] BYREF
  char v788[4]; // [rsp+53Ch] [rbp-3FCh] BYREF
  char v789[4]; // [rsp+540h] [rbp-3F8h] BYREF
  char v790[4]; // [rsp+544h] [rbp-3F4h] BYREF
  char v791[4]; // [rsp+548h] [rbp-3F0h] BYREF
  char v792[4]; // [rsp+54Ch] [rbp-3ECh] BYREF
  char v793[8]; // [rsp+550h] [rbp-3E8h] BYREF
  _QWORD v794[5]; // [rsp+558h] [rbp-3E0h] BYREF
  _QWORD v795[4]; // [rsp+580h] [rbp-3B8h] BYREF
  int v796; // [rsp+5A0h] [rbp-398h] BYREF
  char v797[12]; // [rsp+5A4h] [rbp-394h] BYREF
  char v798[12]; // [rsp+5B0h] [rbp-388h] BYREF
  char v799[4]; // [rsp+5BCh] [rbp-37Ch] BYREF
  char v800[8]; // [rsp+5C0h] [rbp-378h] BYREF
  char v801[24]; // [rsp+5C8h] [rbp-370h] BYREF
  char v802[32]; // [rsp+5E0h] [rbp-358h] BYREF
  char v803[4]; // [rsp+600h] [rbp-338h] BYREF
  __int64 v804; // [rsp+604h] [rbp-334h]
  int v805; // [rsp+61Ch] [rbp-31Ch]
  int v806; // [rsp+620h] [rbp-318h] BYREF
  __int64 v807[3]; // [rsp+628h] [rbp-310h] BYREF
  _DWORD v808[2]; // [rsp+640h] [rbp-2F8h] BYREF
  char v809; // [rsp+648h] [rbp-2F0h]
  __int64 v810; // [rsp+64Ch] [rbp-2ECh]
  int v811; // [rsp+654h] [rbp-2E4h]
  int v812; // [rsp+658h] [rbp-2E0h]
  char v813[8]; // [rsp+65Ch] [rbp-2DCh] BYREF
  __int64 v814; // [rsp+664h] [rbp-2D4h]
  int v815; // [rsp+66Ch] [rbp-2CCh]
  int v816; // [rsp+670h] [rbp-2C8h]
  int v817; // [rsp+674h] [rbp-2C4h]
  char v818; // [rsp+678h] [rbp-2C0h]
  _DWORD v819[8]; // [rsp+680h] [rbp-2B8h] BYREF
  char v820[32]; // [rsp+6A0h] [rbp-298h] BYREF
  char v821[32]; // [rsp+6C0h] [rbp-278h] BYREF
  char v822[32]; // [rsp+6E0h] [rbp-258h] BYREF
  _DWORD v823[2]; // [rsp+700h] [rbp-238h] BYREF
  char v824; // [rsp+708h] [rbp-230h]
  int v825; // [rsp+709h] [rbp-22Fh] BYREF
  char v826; // [rsp+70Dh] [rbp-22Bh]
  _DWORD v827[2]; // [rsp+70Eh] [rbp-22Ah] BYREF
  char v828; // [rsp+716h] [rbp-222h]
  __m128i v829; // [rsp+728h] [rbp-210h]
  __int128 v830; // [rsp+738h] [rbp-200h]
  int v831; // [rsp+748h] [rbp-1F0h]
  __int64 v832; // [rsp+750h] [rbp-1E8h]
  char v833[12]; // [rsp+758h] [rbp-1E0h] BYREF
  char v834[12]; // [rsp+764h] [rbp-1D4h] BYREF
  char v835[12]; // [rsp+770h] [rbp-1C8h] BYREF
  char v836[12]; // [rsp+77Ch] [rbp-1BCh] BYREF
  char v837[12]; // [rsp+788h] [rbp-1B0h] BYREF
  char v838[60]; // [rsp+794h] [rbp-1A4h] BYREF
  __int64 v839[3]; // [rsp+7D0h] [rbp-168h] BYREF
  __int64 v840[3]; // [rsp+7E8h] [rbp-150h] BYREF
  char v841[12]; // [rsp+800h] [rbp-138h] BYREF
  char v842[12]; // [rsp+80Ch] [rbp-12Ch] BYREF
  __int64 v843[3]; // [rsp+818h] [rbp-120h] BYREF
  _BYTE v844[208]; // [rsp+830h] [rbp-108h] BYREF
  void **v846; // [rsp+948h] [rbp+10h] BYREF
  __int64 v847; // [rsp+950h] [rbp+18h] BYREF
  void **v848; // [rsp+958h] [rbp+20h] BYREF

  v1 = 0;
  LODWORD(v606) = 0;
  v601 = 0;
  v608 = 0;
  LODWORD(v848) = 0;
  v2 = 0;
  v603 = 0;
  v602 = 0;
  v3 = sub_1E5DCDCAA60();
  v627 = v3;
  sub_1E5DCDC7A40(4, 0.0);
  sub_1E5DCC3E330((float *)&v846, 0.0, 0.0);
  sub_1E5DCDC7AC0(2, &v846);
  sub_1E5DCDD0520("##Backbuffer", nullptr, 787329);
  v4 = (int)*(float *)(v3 + 8);
  v634 = v4;
  v5 = (int)*(float *)(v3 + 12);
  v636 = v5;
  v6 = sub_1E5DCC3E330((float *)&v846, 0.0, 0.0);
  sub_1E5DCDD3710(v6);
  v7 = (float)v4;
  v8 = sub_1E5DCC3E330((float *)&v846, (float)v4, (float)v5);
  sub_1E5DCDD3850(v8);
  sub_1E5DCC0CA20((__int64)v794, (__int64)"esp_font");
  v9 = (_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v794);
  v10 = qword_1E5DD40A980;
  if ( !*v9 )
    v10 = qword_1E5DD40A978;
  v630 = v10;
  sub_1E5DCC06530(v794);
  if ( !byte_1E5DD76BD50 )
  {
    sub_1E5DCDE3630();
    byte_1E5DD76BD50 = 1;
  }
  v11 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E898 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E898);
    if ( dword_1E5DD76E898 == -1 )
    {
      sub_1E5DCC0CA20((__int64)v629, (__int64)"misc_anonymous_mode");
      byte_1E5DD76E8B8 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v629);
      sub_1E5DCC06530(v629);
      Init_thread_footer(&dword_1E5DD76E898);
    }
  }
  v12 = (unsigned __int8)byte_1E5DD76E8B8;
  sub_1E5DCC0CA20((__int64)v629, (__int64)"misc_anonymous_mode");
  v13 = *(unsigned __int8 *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v629);
  sub_1E5DCC06530(v629);
  v14 = qword_1E5DD3EA8C8;
  if ( v12 != v13 && *(double *)(qword_1E5DD3EA8C8 + 16280) - *(float *)&dword_1E5DD76BD94 >= 0.6000000238418579 )
  {
    sub_1E5DCC0CA20((__int64)v652, (__int64)"misc_anonymous_mode");
    v15 = (unsigned __int8 *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v652);
    sub_1E5DCF2F3E0(*v15);
    sub_1E5DCC06530(v652);
    sub_1E5DCC0CA20((__int64)v652, (__int64)"misc_anonymous_mode");
    byte_1E5DD76E8B8 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v652);
    sub_1E5DCC06530(v652);
    v14 = qword_1E5DD3EA8C8;
    *(float *)&dword_1E5DD76BD94 = *(double *)(qword_1E5DD3EA8C8 + 16280);
  }
  *(float *)&v16 = *(double *)(v14 + 16280);
  v17 = *(float *)&v16 - *(float *)&dword_1E5DD76BD60;
  dword_1E5DD76BD60 = v16;
  if ( dword_1E5DD76E890 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v11) + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E890);
    if ( dword_1E5DD76E890 == -1 )
    {
      dword_1E5DD76E894 = rand() % 10 + 1;
      Init_thread_footer(&dword_1E5DD76E890);
    }
  }
  if ( (float)(*(float *)&v16 - *(float *)&dword_1E5DD76BD90) > (float)((float)dword_1E5DD76E894 + 30.0) )
  {
    sub_1E5DCF2FA30();
    dword_1E5DD76BD90 = v16;
    dword_1E5DD76E894 = rand() % 10 + 1;
  }
  if ( qword_1E5DD40A988 && byte_1E5DD3EA17E )
    sub_1E5DCDDFF30(v17, qword_1E5DD40A988);
  if ( qword_1E5DD3EA8A8 && (unsigned __int8)((__int64 (*)(void))sub_1E5DCC06C60)()
    || qword_1E5DD3EA890
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA890 + 456LL))(qword_1E5DD3EA890)
    || qword_1E5DD3EA8B0 && *(_BYTE *)(qword_1E5DD3EA8B0 + 54)
    || *(_BYTE *)(v3 + 196)
    || byte_1E5DD76BC19
    || byte_1E5DD3EA17F )
  {
    byte_1E5DD3EA17F = 0;
    v18 = 0;
  }
  else
  {
    v18 = 1;
  }
  byte_1E5DD2F9E42 = v18;
  if ( byte_1E5DD3EA564 )
  {
    sub_1E5DCC17500(&v616, 200, 200, 200, 255);
    sub_1E5DCC17500(&v847, 255, 100, 100, 255);
    sub_1E5DCC17500(&v846, 255, 255, 100, 255);
    LODWORD(v600) = 1069547520;
    sub_1E5DCDE2050(v7 * 0.1, v19, v20, 14, 6, 5.0, v616, v847, (unsigned int)v846);
  }
  sub_1E5DCDC5A60();
  v21 = sub_1E5DCC06C80(qword_1E5DD3EA8A8);
  v22 = sub_1E5DCC07790(qword_1E5DD3EA8A0, v21);
  v635 = v22;
  v23 = false;
  if ( (unsigned __int8)sub_1E5DCC12590(qword_1E5DD3EA8A8) )
  {
    if ( !(unsigned __int8)sub_1E5DCC06C60(qword_1E5DD3EA8A8) )
    {
      if ( v22 )
      {
        sub_1E5DCC0CA20((__int64)v716, (__int64)"esp_player_enable");
        v1 = 1;
        LODWORD(v606) = 1;
        v601 = 1;
        if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v716) )
        {
          if ( !(unsigned __int8)sub_1E5DCC29310(&qword_1E5DD76CBD0) )
            v23 = true;
        }
      }
    }
  }
  if ( (v1 & 1) != 0 )
  {
    v1 &= ~1u;
    LODWORD(v606) = v1;
    sub_1E5DCC06530(v716);
  }
  if ( v23 && !sub_1E5DCC07760() )
  {
    sub_1E5DCC0E990((__int64)&v640, (RTL_SRWLOCK *)&qword_1E5DD7693E0);
    sub_1E5DCC56BC0((__int64)v652);
    sub_1E5DCCCEF20((__int64)v652, *(int *)(qword_1E5DD3EA8B8 + 28));
    v24 = 0;
    v25 = 0;
    for ( i = 0; i <= *(_DWORD *)(qword_1E5DD3EA8B8 + 28); i = v24 )
    {
      v846 = (void **)v24;
      sub_1E5DCC4D040(v652, (__int64 *)&v846);
      v24 = v25 + 1;
      v25 = v24;
    }
    v27 = *sub_1E5DCC0E870((__int64)v652, &v846);
    v28 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
            v652,
            &v847);
    sub_1E5DCDEFA20(*v28, v27, sub_1E5DCDE4170);
    v29 = (unsigned __int64 *)sub_1E5DCC0EAB0((__int64)v652);
    v644 = v29;
    v30 = sub_1E5DCC0EAA0((__int64)v652);
    for ( j = v30; ; v30 = j )
    {
      if ( v29 == (unsigned __int64 *)v30 )
      {
        sub_1E5DCC366E0((__int64)v652);
        sub_1E5DCC0E980((__int64)&v640);
        goto LABEL_626;
      }
      v31 = sub_1E5DCC36910((__int64)&unk_1E5DD43E300, *v29);
      v609 = (void **)v31;
      v32 = sub_1E5DCC07790(qword_1E5DD3EA8A0, *(unsigned int *)(v31 + 168));
      v618 = (void **)v32;
      if ( v32 )
      {
        if ( (unsigned __int8)sub_1E5DCC06C40(qword_1E5DD3EA8A8, *(unsigned int *)(v31 + 168), v819) )
        {
          v33 = sub_1E5DCC07330(v32);
          LOBYTE(v847) = *(_BYTE *)(sub_1E5DCC0E890((__int64)&unk_1E5DD459300, v33) + 217);
          v34 = sub_1E5DCC07330(v32);
          LOBYTE(v846) = *(_BYTE *)(sub_1E5DCC0E890((__int64)&unk_1E5DD459300, v34) + 216);
          v35 = sub_1E5DCC291C0(&qword_1E5DD76CBD0, *(_QWORD *)(v31 + 396));
          v36 = sub_1E5DCC07330(v32);
          v37 = *(_BYTE *)(sub_1E5DCC0E890((__int64)&unk_1E5DD459300, v36) + 218);
          sub_1E5DCC0CA20((__int64)v629, (__int64)"esp_player_ignore");
          v38 = (_QWORD *)sub_1E5DCC0EF00((__int64)&dword_1E5DD3CE940, (__int64)v629);
          sub_1E5DCC06530(v629);
          v605 = 0;
          if ( !sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605)
            || (v605 = 0, !*(_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605))
            || !(_BYTE)v846 )
          {
            v605 = 1;
            if ( !sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605)
              || (v605 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605))
              || !(_BYTE)v847 )
            {
              v605 = 2;
              if ( !sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605)
                || (v605 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605))
                || (sub_1E5DCC07430((__int64)v618) & 0x8000) == 0 )
              {
                v605 = 3;
                if ( !sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605)
                  || (v605 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605))
                  || *(_BYTE *)sub_1E5DCC07460((__int64)v618) != 8 )
                {
                  v605 = 4;
                  if ( !sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605)
                    || (v605 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605))
                    || !v37 )
                  {
                    v605 = 5;
                    if ( sub_1E5DCC0ECD0(v38, (unsigned __int8 *)&v605) )
                    {
                      v605 = 5;
                      v39 = (_BYTE *)sub_1E5DCC0EF20(v38, (unsigned __int8 *)&v605);
                      v40 = (__int64)v618;
                      if ( *v39 && (*(_BYTE *)sub_1E5DCC07100((__int64)v618) & 0x20) != 0 )
                        goto LABEL_624;
                    }
                    else
                    {
                      v40 = (__int64)v618;
                    }
                    sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_dormant");
                    v41 = v1 | 2;
                    LODWORD(v606) = v41;
                    v601 = v41;
                    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607) )
                      goto LABEL_79;
                    if ( !*(_BYTE *)(v31 + 147) )
                      goto LABEL_79;
                    sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_player_dormant_show_friends");
                    v41 |= 4u;
                    LODWORD(v606) = v41;
                    v601 = v41;
                    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v610) )
                    {
                      if ( (_BYTE)v846 )
                        goto LABEL_79;
                    }
                    sub_1E5DCC0CA20((__int64)v632, (__int64)"esp_player_dormant_show_secret");
                    v41 |= 8u;
                    LODWORD(v606) = v41;
                    v601 = v41;
                    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v632) )
                    {
                      if ( v35 )
                        goto LABEL_79;
                    }
                    sub_1E5DCC0CA20((__int64)v629, (__int64)"esp_player_dormant_show_priority");
                    v41 |= 0x10u;
                    LODWORD(v606) = v41;
                    v601 = v41;
                    if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v629) && (_BYTE)v847 )
LABEL_79:
                      v42 = 0;
                    else
                      v42 = 1;
                    if ( (v41 & 0x10) != 0 )
                    {
                      v41 &= ~0x10u;
                      LODWORD(v606) = v41;
                      sub_1E5DCC06530(v629);
                    }
                    if ( (v41 & 8) != 0 )
                    {
                      v41 &= ~8u;
                      LODWORD(v606) = v41;
                      sub_1E5DCC06530(v632);
                    }
                    if ( (v41 & 4) != 0 )
                    {
                      v41 &= ~4u;
                      LODWORD(v606) = v41;
                      sub_1E5DCC06530(v610);
                    }
                    if ( (v41 & 2) != 0 )
                    {
                      v41 &= ~2u;
                      LODWORD(v606) = v41;
                      sub_1E5DCC06530(v607);
                    }
                    if ( !v42 )
                    {
                      sub_1E5DCC0CA20((__int64)v629, (__int64)"esp_player_dormant");
                      v43 = v41 | 0x20;
                      LODWORD(v606) = v43;
                      v601 = v43;
                      if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v629) )
                        goto LABEL_98;
                      if ( !*(_BYTE *)(v31 + 147) )
                        goto LABEL_98;
                      sub_1E5DCC0CA20((__int64)v632, (__int64)"esp_player_dormant_show_friends");
                      v43 |= 0x40u;
                      LODWORD(v606) = v43;
                      v601 = v43;
                      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v632) )
                      {
                        if ( (_BYTE)v846 )
                          goto LABEL_98;
                      }
                      sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_player_dormant_show_secret");
                      v43 |= 0x80u;
                      LODWORD(v606) = v43;
                      v601 = v43;
                      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v610) )
                      {
                        if ( v35 )
                          goto LABEL_98;
                      }
                      sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_dormant_show_priority");
                      v43 |= 0x100u;
                      LODWORD(v606) = v43;
                      v601 = v43;
                      if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607) && (_BYTE)v847 )
LABEL_98:
                        v44 = 0;
                      else
                        v44 = 1;
                      if ( (v43 & 0x100) != 0 )
                      {
                        v43 &= ~0x100u;
                        LODWORD(v606) = v43;
                        v601 = v43;
                        sub_1E5DCC06530(v607);
                      }
                      if ( (v43 & 0x80u) != 0 )
                      {
                        v43 &= ~0x80u;
                        LODWORD(v606) = v43;
                        v601 = v43;
                        sub_1E5DCC06530(v610);
                      }
                      if ( (v43 & 0x40) != 0 )
                      {
                        v43 &= ~0x40u;
                        LODWORD(v606) = v43;
                        v601 = v43;
                        sub_1E5DCC06530(v632);
                      }
                      if ( (v43 & 0x20) != 0 )
                      {
                        v43 &= ~0x20u;
                        LODWORD(v606) = v43;
                        v601 = v43;
                        sub_1E5DCC06530(v629);
                      }
                      if ( !v44
                        || (sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_dormant_render_distance"),
                            v45 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607),
                            sub_1E5DCC06530(v607),
                            !v45)
                        || (v46 = *(float *)(v31 + 200),
                            sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_dormant_render_distance"),
                            v47 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607),
                            sub_1E5DCC06530(v607),
                            (int)v46 < v47) )
                      {
                        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_render_distance");
                        v48 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607);
                        sub_1E5DCC06530(v607);
                        if ( !v48
                          || (v49 = *(float *)(v31 + 200),
                              sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_render_distance"),
                              v50 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607),
                              sub_1E5DCC06530(v607),
                              (int)v49 < v50) )
                        {
                          v674 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, v40);
                          v51 = *sub_1E5DCC0E870((__int64)&qword_1E5DD769358, &v648);
                          v52 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                                  &qword_1E5DD769358,
                                  &v710);
                          v53 = sub_1E5DCC0E830(&v714, *v52, v51, &v674);
                          v54 = sub_1E5DCC0E870((__int64)&qword_1E5DD769358, &v641);
                          if ( unknown_libname_63(v53, v54) )
                            break;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_624:
      v29 = ++v644;
      v1 = (int)v606;
    }
    if ( *(_BYTE *)(v31 + 146) )
    {
      if ( *(_BYTE *)(v31 + 148) )
      {
        v614 = 0;
        v603 = 0;
        v664 = 0;
        v615 = 0;
        v605 = 0;
        sub_1E5DCC2F3A0(&v613);
        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_teambased");
        v55 = *(unsigned __int8 *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607);
        sub_1E5DCC06530(v607);
        if ( v55 )
        {
          v613 = *(_DWORD *)(v31 + 128);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_box_color");
          v56 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
          v613 = *(_DWORD *)sub_1E5DCC2F3D0(v753, v56);
          sub_1E5DCC06530(v607);
        }
        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_box");
        v57 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607);
        sub_1E5DCC06530(v607);
        if ( v57 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v632, (__int64)&xmmword_1E5DD243DE8);
            v43 |= 0x200u;
            v601 = v43;
            v58 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v632);
            v59 = (int *)sub_1E5DCC2F3D0(v758, v58);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243C48);
              v43 |= 0x400u;
              v601 = v43;
              v60 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
              v61 = (int *)sub_1E5DCC2F3D0(v759, v60);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v62 = sub_1E5DCC17500(v760, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_box_color");
                v43 |= 0x800u;
                v601 = v43;
                v63 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
                v64 = sub_1E5DCC2F3D0(v761, v63);
                v62 = sub_1E5DCC17500(v762, v613, SBYTE1(v613), SBYTE2(v613), v64[3]);
              }
              v675 = *(_DWORD *)v62;
              v61 = &v675;
            }
            v676 = *v61;
            v59 = &v676;
          }
          v687 = *v59;
          if ( (v43 & 0x800) != 0 )
          {
            v43 &= ~0x800u;
            v601 = v43;
            sub_1E5DCC06530(v607);
          }
          if ( (v43 & 0x400) != 0 )
          {
            v43 &= ~0x400u;
            v601 = v43;
            sub_1E5DCC06530(v610);
          }
          if ( (v43 & 0x200) != 0 )
          {
            v43 &= ~0x200u;
            v601 = v43;
            sub_1E5DCC06530(v632);
          }
          sub_1E5DCC0CA20((__int64)v632, (__int64)"esp_box_color");
          v65 = sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v632);
          v66 = sub_1E5DCC17500(v763, 0, 0, 0, (int)(float)(*(float *)(v65 + 12) * 180.0));
          sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD25FEF8);
          v67 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v610);
          sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_box_style");
          LOBYTE(v597) = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607) == 0;
          sub_1E5DCDEF240(a1, v31 + 264, v31 + 252, v31 + 228, v31 + 288, (__int64)&v687, v597, v67, (__int64)v66);
          sub_1E5DCC06530(v607);
          sub_1E5DCC06530(v610);
          sub_1E5DCC06530(v632);
        }
        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_name");
        v68 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607);
        sub_1E5DCC06530(v607);
        if ( v68 )
        {
          v69 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + 0.0);
          v614 = v69;
          if ( *(_BYTE *)(v31 + 136) )
          {
            v688 = *(_DWORD *)(v31 + 137);
            v70 = &v688;
          }
          else
          {
            if ( (_BYTE)v847 )
            {
              sub_1E5DCC0CA20((__int64)v632, (__int64)&xmmword_1E5DD243DE8);
              v43 |= 0x1000u;
              v601 = v43;
              v71 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v632);
              v72 = (int *)sub_1E5DCC2F3D0(v764, v71);
            }
            else
            {
              if ( (_BYTE)v846 )
              {
                sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243C48);
                v43 |= 0x2000u;
                v601 = v43;
                v73 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
                v74 = (int *)sub_1E5DCC2F3D0(v765, v73);
              }
              else
              {
                if ( *(_BYTE *)(v31 + 147) )
                {
                  v75 = sub_1E5DCC17500(v766, 112, 112, 112, 180);
                }
                else
                {
                  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_name_color");
                  v43 |= 0x4000u;
                  v601 = v43;
                  v76 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
                  v75 = sub_1E5DCC2F3D0(v767, v76);
                }
                v689 = *(_DWORD *)v75;
                v74 = &v689;
              }
              v690 = *v74;
              v72 = &v690;
            }
            v691 = *v72;
            v70 = &v691;
          }
          v692 = *v70;
          if ( (v43 & 0x4000) != 0 )
          {
            v43 &= ~0x4000u;
            v601 = v43;
            sub_1E5DCC06530(v607);
          }
          if ( (v43 & 0x2000) != 0 )
          {
            v43 &= ~0x2000u;
            v601 = v43;
            sub_1E5DCC06530(v610);
          }
          if ( (v43 & 0x1000) != 0 )
          {
            v43 &= ~0x1000u;
            v601 = v43;
            sub_1E5DCC06530(v632);
          }
          sub_1E5DCC0CA20((__int64)v607, (__int64)"playerlist_secretservice_color");
          v77 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
          sub_1E5DCC2F3D0(&v693, v77);
          sub_1E5DCC06530(v607);
          v78 = (_QWORD *)sub_1E5DCC29250(&qword_1E5DD76CBD0, (__int64)v607, *(_QWORD *)(v31 + 396));
          v79 = sub_1E5DCC0F3C0(v78);
          sub_1E5DCC0CA20((__int64)v604, (__int64)v79);
          sub_1E5DCC06530(v607);
          unknown_libname_799(v629);
          v80 = sub_1E5DCC36AE0((_QWORD *)v31, v607, 0, 0x18u);
          v81 = sub_1E5DCDDFE00((__int64)v610, (__int64)v80, &v692);
          sub_1E5DCDF0010(v629, v81);
          sub_1E5DCC06530(v610);
          sub_1E5DCC06530(v607);
          v84 = false;
          if ( v35 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_name_secret");
            v43 |= 0x8000u;
            v601 = v43;
            if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607) )
              v84 = true;
          }
          if ( (v43 & 0x8000) != 0 )
          {
            v43 &= ~0x8000u;
            v601 = v43;
            sub_1E5DCC06530(v607);
          }
          if ( v84 )
          {
            v85 = sub_1E5DCC5F910(v610, " (", v604);
            v86 = sub_1E5DCC35A60((__int64)v607, v85, ")");
            v87 = sub_1E5DCDDFE00((__int64)v632, v86, &v693);
            sub_1E5DCDF0010(v629, v87);
            sub_1E5DCC06530(v632);
            sub_1E5DCC06530(v607);
            sub_1E5DCC06530(v610);
          }
          v88 = a1;
          sub_1E5DCDECA40(a1, v82, v83, (unsigned int)v629, 7, v630);
          sub_1E5DCC0EAC0(v629);
          sub_1E5DCC06530(v604);
        }
        else
        {
          v69 = v614;
          v88 = a1;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_usergroup");
        v89 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v89 )
        {
          if ( *(_BYTE *)(v31 + 141) )
          {
            v694 = *(_DWORD *)(v31 + 142);
            v90 = &v694;
          }
          else
          {
            if ( (_BYTE)v847 )
            {
              sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
              v43 |= 0x10000u;
              v601 = v43;
              v91 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
              v92 = (int *)sub_1E5DCC2F3D0(v768, v91);
            }
            else
            {
              if ( (_BYTE)v846 )
              {
                sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
                v43 |= 0x20000u;
                v601 = v43;
                v93 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
                v94 = (int *)sub_1E5DCC2F3D0(v769, v93);
              }
              else
              {
                if ( *(_BYTE *)(v31 + 147) )
                {
                  v95 = sub_1E5DCC17500(v770, 112, 112, 112, 180);
                }
                else
                {
                  sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_usergroup_color");
                  v43 |= 0x40000u;
                  v601 = v43;
                  v96 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                  v95 = sub_1E5DCC2F3D0(v771, v96);
                }
                v695 = *(_DWORD *)v95;
                v94 = &v695;
              }
              v696 = *v94;
              v92 = &v696;
            }
            v698 = *v92;
            v90 = &v698;
          }
          v97 = *v90;
          if ( (v43 & 0x40000) != 0 )
          {
            v43 &= ~0x40000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v43 & 0x20000) != 0 )
          {
            v43 &= ~0x20000u;
            sub_1E5DCC06530(v607);
          }
          if ( (v43 & 0x10000) != 0 )
          {
            v43 &= ~0x10000u;
            sub_1E5DCC06530(v610);
          }
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_name");
          v98 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          sub_1E5DCC06530(v604);
          v614 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + (float)v69);
          v606 = v604;
          v99 = sub_1E5DCC0F400((__int64)v604, v31 + 32);
          v100 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(v31 + 156));
          if ( v98 )
          {
            *(float *)v100.m128i_i32 = *(float *)v100.m128i_i32 - (float)(*(float *)&dword_1E5DD2FAA50 * 22.0);
            v101 = (__m128d)COERCE_UNSIGNED_INT64((double)*(int *)(v31 + 160));
            v101.m128d_f64[0] = v101.m128d_f64[0] * 0.5 + (double)*(int *)(v31 + 152);
            sub_1E5DCDED1F0(
              v88,
              _mm_cvtsi128_si32((__m128i)_mm_cvtpd_ps(v101)),
              _mm_cvtsi128_si32(v100),
              v97,
              7,
              v630,
              v99);
          }
          else
          {
            *(float *)v100.m128i_i32 = *(float *)v100.m128i_i32 - (float)(*(float *)&dword_1E5DD2FAA50 * 10.0);
            v102 = (__m128d)COERCE_UNSIGNED_INT64((double)*(int *)(v31 + 160));
            v102.m128d_f64[0] = v102.m128d_f64[0] * 0.5 + (double)*(int *)(v31 + 152);
            sub_1E5DCDED1F0(
              v88,
              _mm_cvtsi128_si32((__m128i)_mm_cvtpd_ps(v102)),
              _mm_cvtsi128_si32(v100),
              v97,
              7,
              v630,
              v99);
          }
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_hpbar_display_mode");
        v103 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
        sub_1E5DCC06530(v604);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_arbar_display_mode");
        v104 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
        sub_1E5DCC06530(v604);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_hpbar");
        v105 = v43 | 0x80000;
        v601 = v105;
        v106 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && v103 != 2;
        if ( (v105 & 0x80000) != 0 )
        {
          v105 &= ~0x80000u;
          sub_1E5DCC06530(v604);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_arbar");
        v107 = v105 | 0x100000;
        v601 = v107;
        v108 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && v104 != 2;
        if ( (v107 & 0x100000) != 0 )
        {
          v107 &= ~0x100000u;
          sub_1E5DCC06530(v604);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_hpbar");
        v109 = v107 | 0x200000;
        v601 = v109;
        v110 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && v103 != 1;
        if ( (v109 & 0x200000) != 0 )
        {
          v109 &= ~0x200000u;
          sub_1E5DCC06530(v604);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_arbar");
        LODWORD(v606) = v109 | 0x400000;
        v601 = v109 | 0x400000;
        v111 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && v104 != 1;
        if ( ((unsigned int)v606 & 0x400000) != 0 )
        {
          LODWORD(v606) = (unsigned int)v606 & 0xFFBFFFFF;
          v601 = (int)v606;
          sub_1E5DCC06530(v604);
        }
        if ( !v106 )
        {
          v151 = v605;
          goto LABEL_282;
        }
        v112 = v609;
        v113 = _vdecl_acoshf4_1();
        v114 = v113;
        v115 = v113;
        if ( v113 >= 100.0 )
        {
          v113 = 100.0;
          v114 = 100.0;
          v115 = 100.0;
        }
        v116 = (int)(float)((float)((float)*((int *)v112 + 41) * v114) / 100.0);
        sub_1E5DCC2F3A0(&v611);
        if ( (_BYTE)v847 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v117 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v611 = *(_DWORD *)sub_1E5DCC2F3D0(v772, v117);
          sub_1E5DCC06530(v604);
          v118 = (unsigned int)v606;
          goto LABEL_239;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_health");
        v119 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v119 )
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
            v118 = (unsigned int)v606 | 0x800000;
            v601 = (unsigned int)v606 | 0x800000;
            v120 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
            v121 = (int *)sub_1E5DCC2F3D0(v773, v120);
          }
          else
          {
            if ( *((_BYTE *)v112 + 147) )
            {
              v122 = sub_1E5DCC17500(v774, 112, 112, 112, 180);
              v118 = (unsigned int)v606;
            }
            else
            {
              sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_health_color");
              v118 = (unsigned int)v606 | 0x1000000;
              v601 = (unsigned int)v606 | 0x1000000;
              v123 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
              v122 = sub_1E5DCC2F3D0(v776, v123);
            }
            v699 = *(_DWORD *)v122;
            v121 = &v699;
          }
          v611 = *v121;
          if ( (v118 & 0x1000000) != 0 )
          {
            v118 &= ~0x1000000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v118 & 0x800000) != 0 )
          {
            v118 &= ~0x800000u;
            v124 = (void **)v607;
LABEL_238:
            sub_1E5DCC06530(v124);
          }
        }
        else
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v118 = (unsigned int)v606 | 0x2000000;
            v601 = (unsigned int)v606 | 0x2000000;
            v125 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v126 = sub_1E5DCC2F3D0(v777, v125);
          }
          else
          {
            if ( *((_BYTE *)v112 + 147) )
            {
              v126 = sub_1E5DCC17500(v700, 112, 112, 112, 180);
            }
            else
            {
              v127 = (float)(v115 * 510.0) / 100.0;
              if ( v127 >= 255.0 )
                v127 = 255.0;
              v128 = (float)((float)(100.0 - v113) * 510.0) / 100.0;
              if ( v128 >= 255.0 )
                v128 = 255.0;
              v126 = sub_1E5DCC17500(v700, (int)v128, (int)v127, 0, 232);
            }
            v118 = (unsigned int)v606;
          }
          v611 = *(_DWORD *)v126;
          if ( (v118 & 0x2000000) != 0 )
          {
            v118 &= ~0x2000000u;
            v124 = v604;
            goto LABEL_238;
          }
        }
LABEL_239:
        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_hpbar_style");
        v129 = v118 | 0x4000000;
        LODWORD(v606) = v129;
        v601 = v129;
        v130 = false;
        if ( *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607) == 1 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_health");
          v129 |= 0x8000000u;
          LODWORD(v606) = v129;
          v601 = v129;
          if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) )
            v130 = true;
        }
        if ( (v129 & 0x8000000) != 0 )
        {
          v129 &= ~0x8000000u;
          LODWORD(v606) = v129;
          v601 = v129;
          sub_1E5DCC06530(v604);
        }
        if ( (v129 & 0x4000000) != 0 )
        {
          v129 &= ~0x4000000u;
          LODWORD(v606) = v129;
          v601 = v129;
          sub_1E5DCC06530(v607);
        }
        if ( v130 )
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v129 |= 0x10000000u;
            LODWORD(v606) = v129;
            v601 = v129;
            v131 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v132 = sub_1E5DCC2F3D0(v778, v131);
          }
          else
          {
            v132 = *((_BYTE *)v609 + 147)
                 ? sub_1E5DCC17500(v701, 112, 112, 112, 180)
                 : sub_1E5DCC17500(v701, 0, 255, 0, 255);
          }
          v611 = *(_DWORD *)v132;
          if ( (v129 & 0x10000000) != 0 )
          {
            v129 &= ~0x10000000u;
            LODWORD(v606) = v129;
            v601 = v129;
            sub_1E5DCC06530(v604);
          }
        }
        sub_1E5DCC2F3A0(&v622);
        if ( (_BYTE)v847 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v133 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v622 = *(_DWORD *)sub_1E5DCC2F3D0(v779, v133);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_health");
          v134 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          sub_1E5DCC06530(v604);
          if ( v134 )
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v129 |= 0x20000000u;
              LODWORD(v606) = v129;
              v601 = v129;
              v135 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v136 = (int *)sub_1E5DCC2F3D0(v780, v135);
            }
            else
            {
              if ( *((_BYTE *)v609 + 147) )
              {
                v137 = sub_1E5DCC17500(v781, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_hpbar_gradient");
                v129 |= 0x40000000u;
                LODWORD(v606) = v129;
                v601 = v129;
                v138 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v137 = sub_1E5DCC2F3D0(v782, v138);
              }
              v702 = *(_DWORD *)v137;
              v136 = &v702;
            }
            v622 = *v136;
            if ( (v129 & 0x40000000) != 0 )
            {
              v129 &= ~0x40000000u;
              LODWORD(v606) = v129;
              sub_1E5DCC06530(v604);
            }
            if ( (v129 & 0x20000000) == 0 )
              goto LABEL_277;
            LODWORD(v606) = v129 & 0xDFFFFFFF;
            v139 = (void **)v607;
            goto LABEL_276;
          }
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v129 |= 0x80000000;
            LODWORD(v606) = v129;
            v601 = v129;
            v140 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v141 = sub_1E5DCC2F3D0(v783, v140);
          }
          else if ( *((_BYTE *)v609 + 147) )
          {
            v141 = sub_1E5DCC17500(v661, 112, 112, 112, 180);
          }
          else
          {
            v141 = sub_1E5DCC17500(v661, 255, 0, 0, 255);
          }
          v622 = *(_DWORD *)v141;
          if ( v129 >= 0 )
            goto LABEL_277;
          LODWORD(v606) = v129 & 0x7FFFFFFF;
        }
        v139 = v604;
LABEL_276:
        sub_1E5DCC06530(v139);
LABEL_277:
        v142 = sub_1E5DCC17500(v784, 10, 10, 10, 115);
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEE100)(
          a1,
          v143,
          v144,
          v145,
          (float)(*((_DWORD *)v609 + 41) + 2),
          *(_DWORD *)v142,
          0);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_hpbar_style");
        v146 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
        sub_1E5DCC06530(v604);
        v150 = (float)v116;
        if ( v146 == 1 )
        {
          LOBYTE(v599) = 1;
          LODWORD(v598) = 1065353216;
          sub_1E5DCDEDE30(a1, v147, v148, v149, LODWORD(v150), v611, v622);
        }
        else
        {
          sub_1E5DCDEE100(a1, v147, v148, v149, LODWORD(v150), v611, 0);
        }
        v151 = 5;
        v605 = 5;
LABEL_282:
        if ( !v108 )
        {
          v167 = v608;
          goto LABEL_352;
        }
        v152 = v609;
        v153 = _vdecl_acoshf4_1();
        v154 = v153;
        if ( v153 >= 100.0 )
        {
          v153 = 100.0;
          v154 = 100.0;
        }
        v155 = (int)(float)((float)((float)*((int *)v152 + 41) * v153) / 100.0);
        sub_1E5DCC2F3A0(&v612);
        if ( (_BYTE)v847 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v156 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v612 = *(_DWORD *)sub_1E5DCC2F3D0(v785, v156);
          sub_1E5DCC06530(v604);
          v157 = v608;
          goto LABEL_309;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_armor");
        v158 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v158 )
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
            v157 = v608 | 1;
            LODWORD(v848) = v608 | 1;
            v159 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
            v160 = (int *)sub_1E5DCC2F3D0(v786, v159);
          }
          else
          {
            if ( *((_BYTE *)v152 + 147) )
            {
              v161 = sub_1E5DCC17500(v787, 112, 112, 112, 180);
              v157 = v608;
            }
            else
            {
              sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_armor_color");
              v157 = v608 | 2;
              LODWORD(v848) = v608 | 2;
              v162 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
              v161 = sub_1E5DCC2F3D0(v788, v162);
            }
            v703 = *(_DWORD *)v161;
            v160 = &v703;
          }
          v612 = *v160;
          if ( (v157 & 2) != 0 )
          {
            v157 &= ~2u;
            sub_1E5DCC06530(v604);
          }
          if ( (v157 & 1) != 0 )
          {
            v157 &= ~1u;
            v163 = (void **)v607;
LABEL_308:
            sub_1E5DCC06530(v163);
          }
        }
        else
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v157 = v608 | 4;
            LODWORD(v848) = v608 | 4;
            v164 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v165 = sub_1E5DCC2F3D0(v789, v164);
          }
          else
          {
            if ( *((_BYTE *)v152 + 147) )
            {
              v165 = sub_1E5DCC17500(v704, 112, 112, 112, 180);
            }
            else
            {
              v166 = (float)(v154 / 100.0) * 128.0;
              if ( v166 >= 128.0 )
                v166 = 128.0;
              v165 = sub_1E5DCC17500(v704, 0, (int)v166, 255, 232);
            }
            v157 = v608;
          }
          v612 = *(_DWORD *)v165;
          if ( (v157 & 4) != 0 )
          {
            v157 &= ~4u;
            v163 = v604;
            goto LABEL_308;
          }
        }
LABEL_309:
        sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_player_arbar_style");
        v167 = v157 | 8;
        LODWORD(v848) = v167;
        v168 = false;
        if ( *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607) == 1 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_armor");
          v167 |= 0x10u;
          LODWORD(v848) = v167;
          if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) )
            v168 = true;
        }
        if ( (v167 & 0x10) != 0 )
        {
          v167 &= ~0x10u;
          LODWORD(v848) = v167;
          sub_1E5DCC06530(v604);
        }
        if ( (v167 & 8) != 0 )
        {
          v167 &= ~8u;
          LODWORD(v848) = v167;
          sub_1E5DCC06530(v607);
        }
        if ( v168 )
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v167 |= 0x20u;
            LODWORD(v848) = v167;
            v169 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v170 = sub_1E5DCC2F3D0(v790, v169);
          }
          else
          {
            v170 = *((_BYTE *)v609 + 147)
                 ? sub_1E5DCC17500(v705, 112, 112, 112, 180)
                 : sub_1E5DCC17500(v705, 0, 128, 255, 255);
          }
          v612 = *(_DWORD *)v170;
          if ( (v167 & 0x20) != 0 )
          {
            v167 &= ~0x20u;
            LODWORD(v848) = v167;
            sub_1E5DCC06530(v604);
          }
        }
        sub_1E5DCC2F3A0(&v623);
        if ( (_BYTE)v847 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v171 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v623 = *(_DWORD *)sub_1E5DCC2F3D0(v791, v171);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_armor");
          v172 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          sub_1E5DCC06530(v604);
          if ( v172 )
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v167 |= 0x40u;
              LODWORD(v848) = v167;
              v173 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v174 = (int *)sub_1E5DCC2F3D0(v792, v173);
            }
            else
            {
              if ( *((_BYTE *)v609 + 147) )
              {
                v175 = sub_1E5DCC17500(v793, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_arbar_gradient");
                v167 |= 0x80u;
                LODWORD(v848) = v167;
                v176 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v175 = sub_1E5DCC2F3D0(v717, v176);
              }
              v706 = *(_DWORD *)v175;
              v174 = &v706;
            }
            v623 = *v174;
            if ( (v167 & 0x80u) != 0 )
            {
              v167 &= ~0x80u;
              LODWORD(v848) = v167;
              sub_1E5DCC06530(v604);
            }
            if ( (v167 & 0x40) == 0 )
              goto LABEL_347;
            v167 &= ~0x40u;
            LODWORD(v848) = v167;
            v177 = (void **)v607;
            goto LABEL_346;
          }
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v167 |= 0x100u;
            LODWORD(v848) = v167;
            v178 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v179 = sub_1E5DCC2F3D0(v718, v178);
          }
          else if ( *((_BYTE *)v609 + 147) )
          {
            v179 = sub_1E5DCC17500(v654, 112, 112, 112, 180);
          }
          else
          {
            v179 = sub_1E5DCC17500(v654, 0, 0, 255, 255);
          }
          v623 = *(_DWORD *)v179;
          if ( (v167 & 0x100) == 0 )
            goto LABEL_347;
          v167 &= ~0x100u;
          LODWORD(v848) = v167;
        }
        v177 = v604;
LABEL_346:
        sub_1E5DCC06530(v177);
LABEL_347:
        v180 = sub_1E5DCC17500(v719, 10, 10, 10, 115);
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEE100)(
          a1,
          (_DWORD)v609,
          v181,
          v182,
          (float)(*((_DWORD *)v609 + 41) + 2),
          *(_DWORD *)v180,
          0);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_arbar_style");
        v183 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
        sub_1E5DCC06530(v604);
        v187 = (float)v155;
        if ( v183 == 1 )
        {
          LOBYTE(v599) = 1;
          LODWORD(v598) = 1065353216;
          sub_1E5DCDEDE30(a1, v184, v185, v186, LODWORD(v187), v612, v623);
        }
        else
        {
          sub_1E5DCDEE100(a1, v184, v185, v186, LODWORD(v187), v612, 0);
        }
        v151 += 5;
        v605 = v151;
LABEL_352:
        v188 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
        sub_1E5DCDD3070(*v188);
        v189 = !v110;
        v31 = (__int64)v609;
        if ( v189 )
        {
          v204 = a1;
        }
        else
        {
          v190 = sub_1E5DCC17160(v632, (int)*((float *)v609 + 47));
          sub_1E5DCC35A60((__int64)v629, v190, "hp");
          sub_1E5DCC06530(v632);
          v191 = sub_1E5DCC0F3C0(v629);
          sub_1E5DCDCD5F0(&v712, (unsigned __int64)v191, nullptr, 0, -1082130432);
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v167 |= 0x200u;
            LODWORD(v848) = v167;
            v192 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v193 = (int *)sub_1E5DCC2F3D0(v720, v192);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v167 |= 0x400u;
              LODWORD(v848) = v167;
              v194 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v195 = (int *)sub_1E5DCC2F3D0(v721, v194);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v196 = sub_1E5DCC17500(v722, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_show_health_color");
                v167 |= 0x800u;
                LODWORD(v848) = v167;
                v197 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v196 = sub_1E5DCC2F3D0(v723, v197);
              }
              v655 = *(_DWORD *)v196;
              v195 = &v655;
            }
            v656 = *v195;
            v193 = &v656;
          }
          v198 = *v193;
          if ( (v167 & 0x800) != 0 )
          {
            v167 &= ~0x800u;
            LODWORD(v848) = v167;
            sub_1E5DCC06530(v604);
          }
          if ( (v167 & 0x400) != 0 )
          {
            v167 &= ~0x400u;
            LODWORD(v848) = v167;
            sub_1E5DCC06530(v607);
          }
          if ( (v167 & 0x200) != 0 )
          {
            v167 &= ~0x200u;
            LODWORD(v848) = v167;
            sub_1E5DCC06530(v610);
          }
          v199 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) - v151 - 3));
          *(float *)v199.m128i_i32 = *(float *)v199.m128i_i32 - (float)(*(float *)&v712 * 0.5);
          v609 = v604;
          v200 = sub_1E5DCC0F3C0(v629);
          v201 = sub_1E5DCC0CA20((__int64)v604, (__int64)v200);
          v202 = *(_QWORD *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          v203 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 156) + 3));
          v597 = v201;
          v204 = a1;
          sub_1E5DCDED1F0(a1, _mm_cvtsi128_si32(v199), _mm_cvtsi128_si32(v203), v198, 7, v202, v597);
          v615 = 10;
          sub_1E5DCC06530(v629);
        }
        if ( v111 )
        {
          v205 = sub_1E5DCC17160(v632, (int)*(float *)(v31 + 196));
          sub_1E5DCC35A60((__int64)v629, v205, "ar");
          sub_1E5DCC06530(v632);
          v206 = sub_1E5DCC0F3C0(v629);
          sub_1E5DCDCD5F0(&v646, (unsigned __int64)v206, nullptr, 0, -1082130432);
          v207 = v847;
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v167 |= 0x1000u;
            LODWORD(v848) = v167;
            v208 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v209 = (int *)sub_1E5DCC2F3D0(v724, v208);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v167 |= 0x2000u;
              LODWORD(v848) = v167;
              v210 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v211 = (int *)sub_1E5DCC2F3D0(v725, v210);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v212 = sub_1E5DCC17500(v726, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_show_armor_color");
                v167 |= 0x4000u;
                LODWORD(v848) = v167;
                v213 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v212 = sub_1E5DCC2F3D0(v727, v213);
              }
              v657 = *(_DWORD *)v212;
              v211 = &v657;
            }
            v658 = *v211;
            v209 = &v658;
          }
          v214 = *v209;
          if ( (v167 & 0x4000) != 0 )
          {
            v167 &= ~0x4000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v167 & 0x2000) != 0 )
          {
            v167 &= ~0x2000u;
            sub_1E5DCC06530(v607);
          }
          if ( (v167 & 0x1000) != 0 )
          {
            v167 &= ~0x1000u;
            sub_1E5DCC06530(v610);
          }
          v215 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) - v151 - 3));
          *(float *)v215.m128i_i32 = *(float *)v215.m128i_i32 - (float)(*(float *)&v646 * 0.5);
          v848 = v604;
          v216 = sub_1E5DCC0F3C0(v629);
          v217 = sub_1E5DCC0CA20((__int64)v604, (__int64)v216);
          v218 = *(_QWORD *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          v219 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 156) + v615 + 3));
          v597 = v217;
          v204 = a1;
          sub_1E5DCDED1F0(a1, _mm_cvtsi128_si32(v215), _mm_cvtsi128_si32(v219), v214, 7, v218, v597);
          v615 += 10;
          sub_1E5DCC06530(v629);
        }
        else
        {
          v207 = v847;
        }
        sub_1E5DCDD3120();
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_weapon");
        v220 = v167 | 0x8000;
        LODWORD(v848) = v220;
        v221 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && !unknown_libname_64(v31 + 96);
        if ( (v220 & 0x8000) != 0 )
        {
          v220 &= ~0x8000u;
          LODWORD(v848) = v220;
          sub_1E5DCC06530(v604);
        }
        if ( !v221 )
        {
          v222 = v603;
          goto LABEL_410;
        }
        v222 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 14.0) + 0.0);
        v603 = v222;
        sub_1E5DCC2F3A0(&v633);
        if ( v207 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v223 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v633 = *(_DWORD *)sub_1E5DCC2F3D0(v728, v223);
          v224 = v604;
        }
        else
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
            v220 |= 0x10000u;
            LODWORD(v848) = v220;
            v225 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
            v226 = (int *)sub_1E5DCC2F3D0(v729, v225);
          }
          else
          {
            if ( *(_BYTE *)(v31 + 147) )
            {
              v227 = sub_1E5DCC17500(v730, 112, 112, 112, 180);
            }
            else
            {
              sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_weapon_color");
              v220 |= 0x20000u;
              LODWORD(v848) = v220;
              v228 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
              v227 = sub_1E5DCC2F3D0(v731, v228);
            }
            v659 = *(_DWORD *)v227;
            v226 = &v659;
          }
          v633 = *v226;
          if ( (v220 & 0x20000) != 0 )
          {
            v220 &= ~0x20000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v220 & 0x10000) == 0 )
            goto LABEL_408;
          v220 &= ~0x10000u;
          v224 = (void **)v607;
        }
        sub_1E5DCC06530(v224);
LABEL_408:
        v848 = v604;
        v229 = sub_1E5DCC0F400((__int64)v604, v31 + 96);
        v230 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 156) + *(_DWORD *)(v31 + 164)));
        *(float *)v230.m128i_i32 = *(float *)v230.m128i_i32 + (float)(*(float *)&dword_1E5DD2FAA50 * 7.0);
        v231 = (__m128d)COERCE_UNSIGNED_INT64((double)*(int *)(v31 + 160));
        v231.m128d_f64[0] = v231.m128d_f64[0] * 0.5 + (double)*(int *)(v31 + 152);
        sub_1E5DCDED1F0(
          v204,
          _mm_cvtsi128_si32((__m128i)_mm_cvtpd_ps(v231)),
          _mm_cvtsi128_si32(v230),
          v633,
          7,
          v630,
          v229);
LABEL_410:
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_team");
        v232 = v220 | 0x40000;
        LODWORD(v848) = v232;
        v233 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) && !unknown_libname_64(v31 + 64);
        if ( (v232 & 0x40000) != 0 )
        {
          v232 &= ~0x40000u;
          LODWORD(v848) = v232;
          sub_1E5DCC06530(v604);
        }
        if ( !v233 )
          goto LABEL_438;
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_weapon");
        v232 |= 0x80000u;
        LODWORD(v848) = v232;
        if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) || unknown_libname_64(v31 + 96) )
          v234 = 0.0;
        else
          v234 = *(float *)&dword_1E5DD2FAA50 * 13.0;
        v235 = (int)v234;
        if ( (v232 & 0x80000) != 0 )
        {
          v232 &= ~0x80000u;
          LODWORD(v848) = v232;
          sub_1E5DCC06530(v604);
        }
        v222 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 14.0) + (float)v222);
        v603 = v222;
        sub_1E5DCC2F3A0(&v624);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_override_team");
        v236 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v236 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_team_color");
          v237 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v624 = *(_DWORD *)sub_1E5DCC2F3D0(v732, v237);
          sub_1E5DCC06530(v604);
        }
        else
        {
          v624 = *(_DWORD *)(v31 + 128);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_team_color");
        v238 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
        HIBYTE(v624) = sub_1E5DCC2F3D0(v733, v238)[3];
        sub_1E5DCC06530(v604);
        if ( *(_BYTE *)(v31 + 147) )
        {
          v239 = (int *)sub_1E5DCC17500(v734, 112, 112, 112, 180);
        }
        else
        {
          v660 = v624;
          v239 = &v660;
        }
        v240 = *v239;
        sub_1E5DCC2F3A0(&v616);
        if ( v207 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243DE8);
          v241 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v616 = *(_DWORD *)sub_1E5DCC2F3D0(v735, v241);
        }
        else
        {
          if ( (_BYTE)v846 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
            v232 |= 0x100000u;
            LODWORD(v848) = v232;
            v242 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v243 = (int *)sub_1E5DCC2F3D0(v736, v242);
          }
          else
          {
            v673 = v240;
            v243 = &v673;
          }
          v616 = *v243;
          if ( (v232 & 0x100000) == 0 )
            goto LABEL_437;
          v232 &= ~0x100000u;
          LODWORD(v848) = v232;
        }
        sub_1E5DCC06530(v604);
LABEL_437:
        v609 = v604;
        v244 = sub_1E5DCC0F400((__int64)v604, v31 + 64);
        v245 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 156) + *(_DWORD *)(v31 + 164)));
        *(float *)v245.m128i_i32 = *(float *)v245.m128i_i32
                                 + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 7.0) + (float)v235);
        v246 = (__m128d)COERCE_UNSIGNED_INT64((double)*(int *)(v31 + 160));
        v246.m128d_f64[0] = v246.m128d_f64[0] * 0.5 + (double)*(int *)(v31 + 152);
        sub_1E5DCDED1F0(
          a1,
          _mm_cvtsi128_si32((__m128i)_mm_cvtpd_ps(v246)),
          _mm_cvtsi128_si32(v245),
          v616,
          7,
          v630,
          v244);
LABEL_438:
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_distance");
        v247 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v247 )
        {
          if ( v207 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v232 |= 0x200000u;
            LODWORD(v848) = v232;
            v248 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v249 = (int *)sub_1E5DCC2F3D0(v737, v248);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v232 |= 0x400000u;
              LODWORD(v848) = v232;
              v250 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v251 = (int *)sub_1E5DCC2F3D0(v738, v250);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v252 = sub_1E5DCC17500(v739, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_distance_color");
                v232 |= 0x800000u;
                LODWORD(v848) = v232;
                v253 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v252 = sub_1E5DCC2F3D0(v740, v253);
              }
              v662 = *(_DWORD *)v252;
              v251 = &v662;
            }
            v663 = *v251;
            v249 = &v663;
          }
          v254 = *v249;
          if ( (v232 & 0x800000) != 0 )
          {
            v232 &= ~0x800000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v604);
          }
          if ( (v232 & 0x400000) != 0 )
          {
            v232 &= ~0x400000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v607);
          }
          if ( (v232 & 0x200000) != 0 )
          {
            v232 &= ~0x200000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v610);
          }
          v255 = sub_1E5DCC17160(v604, (int)*(float *)(v31 + 200));
          sub_1E5DCC35A60((__int64)v632, v255, "u");
          sub_1E5DCC06530(v604);
          v609 = (void **)v607;
          v256 = sub_1E5DCC0F3C0(v632);
          v257 = sub_1E5DCC0CA20((__int64)v607, (__int64)v256);
          v258 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCDED1F0(
            a1,
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) + 4 + *(_DWORD *)(v31 + 160)))),
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 156) + 3))),
            v254,
            5,
            *v258,
            v257);
          v259 = 10;
          sub_1E5DCC06530(v632);
        }
        else
        {
          v259 = v664;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_velocity");
        v260 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v260 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v232 |= 0x1000000u;
            LODWORD(v848) = v232;
            v261 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v262 = (int *)sub_1E5DCC2F3D0(v741, v261);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v232 |= 0x2000000u;
              LODWORD(v848) = v232;
              v263 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v264 = (int *)sub_1E5DCC2F3D0(v742, v263);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v265 = sub_1E5DCC17500(v743, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_velocity_color");
                v232 |= 0x4000000u;
                LODWORD(v848) = v232;
                v266 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v265 = sub_1E5DCC2F3D0(v744, v266);
              }
              v665 = *(_DWORD *)v265;
              v264 = &v665;
            }
            v666 = *v264;
            v262 = &v666;
          }
          v267 = *v262;
          if ( (v232 & 0x4000000) != 0 )
          {
            v232 &= ~0x4000000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v604);
          }
          if ( (v232 & 0x2000000) != 0 )
          {
            v232 &= ~0x2000000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v607);
          }
          if ( (v232 & 0x1000000) != 0 )
          {
            v232 &= ~0x1000000u;
            LODWORD(v848) = v232;
            sub_1E5DCC06530(v610);
          }
          v268 = sub_1E5DCC05DE0((float *)(v31 + 240));
          v269 = sub_1E5DCC17160(v604, (int)v268);
          sub_1E5DCC35A60((__int64)v632, v269, "u/s");
          sub_1E5DCC06530(v604);
          v609 = (void **)v607;
          v270 = sub_1E5DCC0F3C0(v632);
          v271 = sub_1E5DCC0CA20((__int64)v607, (__int64)v270);
          v272 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCDED1F0(
            a1,
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) + 4 + *(_DWORD *)(v31 + 160)))),
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(v259 + *(_DWORD *)(v31 + 156) + 3))),
            v267,
            5,
            *v272,
            v271);
          v259 += 10;
          sub_1E5DCC06530(v632);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_simulation");
        v273 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v273 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v232 |= 0x8000000u;
            LODWORD(v848) = v232;
            v274 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v275 = (int *)sub_1E5DCC2F3D0(v745, v274);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v232 |= 0x10000000u;
              LODWORD(v848) = v232;
              v276 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v277 = (int *)sub_1E5DCC2F3D0(v746, v276);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v278 = sub_1E5DCC17500(v747, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_simulation_color");
                v232 |= 0x20000000u;
                LODWORD(v848) = v232;
                v279 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v278 = sub_1E5DCC2F3D0(v748, v279);
              }
              v667 = *(_DWORD *)v278;
              v277 = &v667;
            }
            v668 = *v277;
            v275 = &v668;
          }
          v280 = *v275;
          if ( (v232 & 0x20000000) != 0 )
          {
            v232 &= ~0x20000000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v232 & 0x10000000) != 0 )
          {
            v232 &= ~0x10000000u;
            sub_1E5DCC06530(v607);
          }
          if ( (v232 & 0x8000000) != 0 )
          {
            v232 &= ~0x8000000u;
            sub_1E5DCC06530(v610);
          }
          sub_1E5DCC36CE0((__int64)v795);
          v281 = sub_1E5DCC79810((__int64)v795, (void (__fastcall *)(__int64))sub_1E5DCDDFDC0);
          v282 = std::setprecision(v707, 2);
          v283 = (__int64 *)sub_1E5DCC78E80(v281, v282);
          sub_1E5DCCCF9A0(v283);
          v284 = (_QWORD *)sub_1E5DCC36CC0((__int64)v795, (__int64)v604);
          sub_1E5DCC35A60((__int64)v632, v284, "s");
          sub_1E5DCC06530(v604);
          v848 = (void **)v607;
          v285 = sub_1E5DCC0F3C0(v632);
          v286 = sub_1E5DCC0CA20((__int64)v607, (__int64)v285);
          v287 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCDED1F0(
            a1,
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) + 4 + *(_DWORD *)(v31 + 160)))),
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(v259 + *(_DWORD *)(v31 + 156) + 3))),
            v280,
            5,
            *v287,
            v286);
          v259 += 10;
          sub_1E5DCC06530(v632);
          sub_1E5DCC30000(v795);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_flag_noclip");
        v288 = v232 | 0x40000000;
        v608 = v288;
        LODWORD(v848) = v288;
        v289 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604)
            && *(_BYTE *)sub_1E5DCC07460((__int64)v618) == 8;
        if ( (v288 & 0x40000000) != 0 )
        {
          v288 &= ~0x40000000u;
          v608 = v288;
          LODWORD(v848) = v288;
          sub_1E5DCC06530(v604);
        }
        if ( v289 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v288 |= 0x80000000;
            v608 = v288;
            LODWORD(v848) = v288;
            v290 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v291 = (int *)sub_1E5DCC2F3D0(v749, v290);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v2 |= 1u;
              v602 = v2;
              v292 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v293 = (int *)sub_1E5DCC2F3D0(v750, v292);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v294 = sub_1E5DCC17500(v751, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_flag_noclip_color");
                v2 |= 2u;
                v602 = v2;
                v295 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v294 = sub_1E5DCC2F3D0(v752, v295);
              }
              v669 = *(_DWORD *)v294;
              v293 = &v669;
            }
            v670 = *v293;
            v291 = &v670;
          }
          v296 = *v291;
          if ( (v2 & 2) != 0 )
          {
            v2 &= ~2u;
            sub_1E5DCC06530(v604);
          }
          if ( (v2 & 1) != 0 )
          {
            v2 &= ~1u;
            sub_1E5DCC06530(v607);
          }
          if ( v288 < 0 )
          {
            v608 = v288 & 0x7FFFFFFF;
            LODWORD(v848) = v288 & 0x7FFFFFFF;
            sub_1E5DCC06530(v610);
          }
          v609 = v604;
          v297 = sub_1E5DCC0CA20((__int64)v604, (__int64)"noclip");
          v298 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCDED1F0(
            a1,
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) + 4 + *(_DWORD *)(v31 + 160)))),
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(v259 + *(_DWORD *)(v31 + 156) + 3))),
            v296,
            5,
            *v298,
            v297);
          v259 += 10;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_flag_cloaked");
        v299 = v2 | 4;
        v602 = v299;
        v300 = (_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        v301 = (__int64)v618;
        v302 = *v300 && (*(_BYTE *)sub_1E5DCC07100((__int64)v618) & 0x20) != 0;
        if ( (v299 & 4) != 0 )
        {
          v299 &= ~4u;
          v602 = v299;
          sub_1E5DCC06530(v604);
        }
        if ( v302 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v299 |= 8u;
            v602 = v299;
            v303 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v304 = (int *)sub_1E5DCC2F3D0(v775, v303);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v299 |= 0x10u;
              v602 = v299;
              v305 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v306 = (int *)sub_1E5DCC2F3D0(v754, v305);
            }
            else
            {
              if ( *(_BYTE *)(v31 + 147) )
              {
                v307 = sub_1E5DCC17500(v755, 112, 112, 112, 180);
              }
              else
              {
                sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_flag_cloaked_color");
                v299 |= 0x20u;
                v602 = v299;
                v308 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
                v307 = sub_1E5DCC2F3D0(v756, v308);
              }
              v671 = *(_DWORD *)v307;
              v306 = &v671;
            }
            v672 = *v306;
            v304 = &v672;
          }
          v309 = *v304;
          if ( (v299 & 0x20) != 0 )
          {
            v299 &= ~0x20u;
            sub_1E5DCC06530(v604);
          }
          if ( (v299 & 0x10) != 0 )
          {
            v299 &= ~0x10u;
            sub_1E5DCC06530(v607);
          }
          if ( (v299 & 8) != 0 )
          {
            v299 &= ~8u;
            sub_1E5DCC06530(v610);
          }
          v618 = v604;
          v310 = sub_1E5DCC0CA20((__int64)v604, (__int64)"cloaked");
          v311 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCDED1F0(
            a1,
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v31 + 152) + 4 + *(_DWORD *)(v31 + 160)))),
            _mm_cvtsi128_si32((__m128i)COERCE_UNSIGNED_INT((float)(v259 + *(_DWORD *)(v31 + 156) + 3))),
            v309,
            5,
            *v311,
            v310);
          v259 += 10;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD25F9D0);
        v312 = v299 | 0x40;
        v602 = v312;
        v313 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604)
            && !*(_BYTE *)(v31 + 147)
            && !sub_1E5DCC29BA0((_QWORD *)(v31 + 360));
        if ( (v312 & 0x40) != 0 )
        {
          v312 &= ~0x40u;
          sub_1E5DCC06530(v604);
        }
        if ( v313 )
        {
          sub_1E5DCC2F3A0(&v625);
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_backtrack_teambased");
          v314 = *(unsigned __int8 *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          sub_1E5DCC06530(v604);
          if ( v314 )
          {
            v625 = *(_DWORD *)(v31 + 128);
          }
          else
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_backtrack_color");
            v315 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v625 = *(_DWORD *)sub_1E5DCC2F3D0(v757, v315);
            sub_1E5DCC06530(v604);
          }
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_backtrack_color");
          v316 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          HIBYTE(v625) = sub_1E5DCC2F3D0(v677, v316)[3];
          sub_1E5DCC06530(v604);
          v317 = (float *)sub_1E5DCC0EAB0(v31 + 360);
          v318 = sub_1E5DCC0EAA0(v31 + 360);
          while ( v317 != (float *)v318 )
          {
            if ( !sub_1E5DCC05DB0(v317) && !sub_1E5DCC05DB0(v317 + 3) )
              ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEDD40)(
                a1,
                v319,
                v320,
                v321,
                (float)(int)v317[4],
                v625,
                1065353216);
            v317 += 6;
          }
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD25F9B8);
        v322 = v312 | 0x80;
        v602 = v322;
        v323 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604)
            && !*(_BYTE *)(v31 + 147)
            && !sub_1E5DCC29BA0((_QWORD *)(v31 + 336));
        if ( (v322 & 0x80u) != 0 )
        {
          v322 &= ~0x80u;
          v602 = v322;
          sub_1E5DCC06530(v604);
        }
        if ( v323 )
        {
          sub_1E5DCC2F3A0(&v626);
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_skeleton_teambased");
          v324 = *(unsigned __int8 *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          sub_1E5DCC06530(v604);
          if ( v324 )
          {
            v626 = *(float *)(v31 + 128);
          }
          else
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_skeleton_color");
            v325 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v626 = *(float *)sub_1E5DCC2F3D0(v678, v325);
            sub_1E5DCC06530(v604);
          }
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_skeleton_color");
          v326 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          HIBYTE(v626) = sub_1E5DCC2F3D0(v679, v326)[3];
          sub_1E5DCC06530(v604);
          v327 = v847;
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243DE8);
            v322 |= 0x100u;
            v602 = v322;
            v328 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
            v329 = (float *)sub_1E5DCC2F3D0(v680, v328);
            v330 = (char)v846;
          }
          else
          {
            v330 = (char)v846;
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
              v322 |= 0x200u;
              v602 = v322;
              v331 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
              v332 = (float *)sub_1E5DCC2F3D0(v681, v331);
            }
            else
            {
              v639 = v626;
              v332 = &v639;
            }
            v638 = *v332;
            v329 = &v638;
          }
          v333 = *(_DWORD *)v329;
          if ( (v322 & 0x200) != 0 )
          {
            v322 &= ~0x200u;
            sub_1E5DCC06530(v604);
          }
          if ( (v322 & 0x100) != 0 )
          {
            v322 &= ~0x100u;
            sub_1E5DCC06530(v607);
          }
          if ( *(_BYTE *)(v31 + 150) && !v330 && !v327 )
          {
            sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_skeleton_visible_color");
            v334 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
            v333 = *(_DWORD *)sub_1E5DCC2F3D0(v682, v334);
            sub_1E5DCC06530(v604);
          }
          v335 = (float *)sub_1E5DCC0EAB0(v31 + 336);
          v336 = sub_1E5DCC0EAA0(v31 + 336);
          while ( v335 != (float *)v336 )
          {
            if ( !sub_1E5DCC05DB0(v335) && !sub_1E5DCC05DB0(v335 + 3) )
              ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEDD40)(
                a1,
                v337,
                v338,
                v339,
                (float)(int)v335[4],
                v333,
                1065353216);
            v335 += 6;
          }
          v222 = v603;
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_tung_sahur");
        v340 = v322 | 0x400;
        v602 = v340;
        v341 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604)
            && !*(_BYTE *)(v31 + 147)
            && !sub_1E5DCC05DB0((float *)(v31 + 228));
        if ( (v340 & 0x400) != 0 )
        {
          v340 &= ~0x400u;
          v602 = v340;
          sub_1E5DCC06530(v604);
        }
        if ( v341 )
        {
          if ( (_BYTE)v847 )
          {
            sub_1E5DCC0CA20((__int64)v610, (__int64)&xmmword_1E5DD243DE8);
            v340 |= 0x800u;
            v602 = v340;
            v342 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v610);
            v343 = (int *)sub_1E5DCC2F3D0(v683, v342);
          }
          else
          {
            if ( (_BYTE)v846 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243C48);
              v340 |= 0x1000u;
              v602 = v340;
              v344 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              v345 = sub_1E5DCC2F3D0(v684, v344);
            }
            else
            {
              sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_player_tung_sahur_color");
              v340 |= 0x2000u;
              v602 = v340;
              v346 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
              v345 = sub_1E5DCC2F3D0(v685, v346);
            }
            v617 = *(_DWORD *)v345;
            v343 = &v617;
          }
          v347 = *v343;
          if ( (v340 & 0x2000) != 0 )
          {
            v340 &= ~0x2000u;
            sub_1E5DCC06530(v604);
          }
          if ( (v340 & 0x1000) != 0 )
          {
            v340 &= ~0x1000u;
            sub_1E5DCC06530(v607);
          }
          if ( (v340 & 0x800) != 0 )
          {
            v340 &= ~0x800u;
            sub_1E5DCC06530(v610);
          }
          v348 = *(float *)(v31 + 280);
          v349 = sub_1E5DCDD3920();
          sub_1E5DCC40CE0(v349, (float *)(v31 + 228), (float *)(v31 + 252), (float *)(v31 + 264), v348, v347);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_target_line");
        v2 = v340 | 0x4000;
        v603 = v2;
        v602 = v2;
        v350 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604)
            && ((_QWORD)xmmword_1E5DD2FA9C0 == v301 || qword_1E5DD2FA550 == v301);
        if ( (v2 & 0x4000) != 0 )
        {
          v2 &= ~0x4000u;
          v603 = v2;
          v602 = v2;
          sub_1E5DCC06530(v604);
        }
        if ( v350 )
        {
          *(_QWORD *)v643 = *(_QWORD *)(v31 + 216);
          v643[2] = *(float *)(v31 + 224);
          if ( sub_1E5DCC05DB0(v643) )
            goto LABEL_624;
          sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_target_color");
          v351 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v352 = sub_1E5DCC2F3D0(v686, v351);
          sub_1E5DCDEDD40(a1, v353, v354, v355, LODWORD(v643[1]), *(_DWORD *)v352, 1065353216);
          sub_1E5DCC06530(v604);
        }
        v618 = (void **)__PAIR64__(v222, v614);
        v619 = v259;
        v620 = v615;
        v621 = v605;
        v356 = 0;
        v357 = 0;
        v358 = 0;
        v359 = 0;
        do
        {
          v653[v357] = (float)*(int *)(v31 + 4LL * v359 + 152);
          v357 = v356 + 1;
          v359 = ++v358;
          v356 = v358;
        }
        while ( v357 < 4 );
        if ( !sub_1E5DCC29BA0((_QWORD *)(v31 + 408)) )
        {
          sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD243DE8);
          v360 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
          v361 = (int *)sub_1E5DCC2F3D0(v697, v360);
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD243C48);
          v362 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v363 = (int *)sub_1E5DCC2F3D0(v637, v362);
          v364 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
          sub_1E5DCC3D7D0(
            (__int64 *)(v31 + 408),
            v653,
            (int *)&v618,
            *(_BYTE *)(v31 + 147),
            (char)v846,
            v847,
            v630,
            *v364,
            v363,
            v361);
          sub_1E5DCC06530(v604);
          sub_1E5DCC06530(v607);
        }
        goto LABEL_622;
      }
      if ( !*(_BYTE *)(v31 + 147) )
        sub_1E5DCDE0110(v635, v31, v634, v636, (char)v846, v847);
    }
LABEL_622:
    v365 = *(_DWORD *)(v31 + 172) + 1;
    *(_DWORD *)(v31 + 172) = v365;
    if ( v365 >= 5 )
    {
      *(_BYTE *)(v31 + 148) = 0;
      *(_BYTE *)(v31 + 146) = 0;
    }
    goto LABEL_624;
  }
LABEL_626:
  if ( !(unsigned __int8)sub_1E5DCC933A0(qword_1E5DD3EA8A8) )
    sub_1E5DCC36A00(&qword_1E5DD76BB28);
  if ( (unsigned __int8)sub_1E5DCC12590(qword_1E5DD3EA8A8) )
  {
    sub_1E5DCDA75E0((__int64)&unk_1E5DD76BD10);
  }
  else
  {
    if ( !*(_BYTE *)qword_1E5DD3EA7E8 )
      *(_BYTE *)qword_1E5DD3EA7E8 = 1;
    dword_1E5DD2F9E50 = -1;
    dword_1E5DD2F9E54 = -1;
    dword_1E5DD2FA184 = -1;
    byte_1E5DD3EA107 = 0;
    sub_1E5DCDA6DD0();
    sub_1E5DCDEFA90(&qword_1E5DD769E70);
    sub_1E5DCDEFEB0(&xmmword_1E5DD769310);
    sub_1E5DCC2E200((__int64 *)&xmmword_1E5DD769320 + 1);
    sub_1E5DCC2E200((__int64 *)&xmmword_1E5DD769340);
    sub_1E5DCC2E200(&qword_1E5DD769358);
    byte_1E5DD3E8FAD = 0;
    byte_1E5DD3CE9BE = 0;
    byte_1E5DD3D4A1D = 0;
    sub_1E5DCC2D530(&qword_1E5DD3D4A20, "Desynculator: Off");
    sub_1E5DCC29BF0(&qword_1E5DD76CBD0);
    sub_1E5DCC36400();
    dword_1E5DD3D4A40 = 0;
    byte_1E5DD3EA664 = 0;
    dword_1E5DD3D4A98 = 0;
    byte_1E5DD3D4A1C = 0;
    byte_1E5DD3D4A9C = 0;
    byte_1E5DD3D4A9E = 0;
    sub_1E5DCE91CF0();
  }
  if ( (unsigned __int8)sub_1E5DCC12590(qword_1E5DD3EA8A8) != byte_1E5DD3EA17D )
  {
    sub_1E5DCDE3C20();
    dword_1E5DD2FA188 = -1;
    v366 = sub_1E5DCC05B00((__int64)&unk_1E5DD43E300);
    v367 = sub_1E5DCDEFF30(&unk_1E5DD43E300);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283810);
    while ( v366 != v367 )
    {
      unknown_libname_65((__int64)v819);
      unknown_libname_65((__int64)v820);
      unknown_libname_65((__int64)v821);
      unknown_libname_65((__int64)v822);
      sub_1E5DCC2F3A0(v823);
      v823[1] = -1;
      v824 = 0;
      sub_1E5DCC2F3A0(&v825);
      v826 = 0;
      sub_1E5DCC2F3A0(v827);
      v827[1] = 0;
      v828 = 0;
      v369 = 0;
      v370 = 0;
      v371 = 0;
      v372 = 0;
      v373 = 4;
      do
      {
        *(_DWORD *)((char *)&v819[38] + v371) = 0;
        ++v369;
        v374 = v373;
        v375 = v370 + 1;
        v371 = v372 + 4;
        v373 += 4;
        v370 = v369;
        v372 = v374;
      }
      while ( v375 < 4 );
      v829 = si128;
      v830 = 0;
      v831 = 0;
      v832 = 0;
      sub_1E5DCC05BE0((__int64)v833);
      sub_1E5DCC05BE0((__int64)v834);
      sub_1E5DCC05BE0((__int64)v835);
      sub_1E5DCC05BE0((__int64)v836);
      sub_1E5DCC05BE0((__int64)v837);
      sub_1E5DCC05BE0((__int64)v838);
      unknown_libname_799(v839);
      unknown_libname_799(v840);
      sub_1E5DCC05BE0((__int64)v841);
      sub_1E5DCC290F0((__int64)v842);
      unknown_libname_799(v843);
      sub_1E5DCDEC220(v366, v819);
      sub_1E5DCC2FD20((__int64)v819);
      v366 += 432;
    }
    v376 = sub_1E5DCC05B00((__int64)&unk_1E5DD459300);
    v377 = sub_1E5DCDEFF20(&unk_1E5DD459300);
    while ( v376 != v377 )
    {
      unknown_libname_65((__int64)v795);
      unknown_libname_65((__int64)&v796);
      unknown_libname_65((__int64)v800);
      unknown_libname_65((__int64)v802);
      unknown_libname_65((__int64)v803);
      unknown_libname_65((__int64)&v806);
      sub_1E5DCC2F3A0(v808);
      v808[1] = -1;
      v809 = 0;
      v810 = 0;
      v811 = -1;
      v812 = 0;
      sub_1E5DCC290F0((__int64)v813);
      v814 = 0;
      v815 = 0;
      v816 = -1082130432;
      v817 = 0;
      v818 = 0;
      sub_1E5DCDEC510(v376, v795);
      sub_1E5DCC2FDB0((__int64)v795);
      v376 += 256;
    }
    v378 = sub_1E5DCC05B00((__int64)&unk_1E5DD469300);
    v379 = sub_1E5DCDEFF10(&unk_1E5DD469300);
    while ( v378 != v379 )
    {
      unknown_libname_65((__int64)v795);
      sub_1E5DCC2F3A0(&v796);
      sub_1E5DCC05BE0((__int64)v797);
      sub_1E5DCC05BE0((__int64)v798);
      sub_1E5DCC05BE0((__int64)v799);
      sub_1E5DCC05BE0((__int64)v801);
      v804 = 0;
      v380 = 0;
      v381 = 0;
      v382 = 0;
      v383 = 0;
      v384 = 4;
      do
      {
        *(_DWORD *)((char *)&v795[17] + v382 + 4) = 0;
        ++v380;
        v385 = v384;
        v386 = v381 + 1;
        v382 = v383 + 4;
        v384 += 4;
        v381 = v380;
        v383 = v385;
      }
      while ( v386 < 4 );
      v805 = -1;
      v806 = 0;
      unknown_libname_799(v807);
      sub_1E5DCDEC660(v378, v795);
      sub_1E5DCC2FE20((__int64)v795);
      v378 += 192;
    }
    v387 = sub_1E5DCC12590(qword_1E5DD3EA8A8);
    if ( (_BYTE)v387 )
    {
      v387 = v635;
      if ( v635 )
      {
        v393 = sub_1E5DCC2B890(v635, (__int64)v643);
        qword_1E5DD3D4A74 = *(_QWORD *)v393;
        v387 = *(unsigned int *)(v393 + 8);
        dword_1E5DD3D4A7C = v387;
      }
    }
    v587 = __readeflags();
    v596 = v587;
    v595 = 149;
    v594[1] = 15229251;
    v593 = v392;
    v594[0] = v387;
    v592 = v391;
    _InterlockedExchange64(&v592, (__int64)v594);
    v592 = v378;
    v588 = v595;
    v589 = v594[0];
    v594[0] = v595;
    v595 = v589;
    v591 = v588;
    _InterlockedExchange64(&v591, (__int64)&v593);
    v591 = 2005760;
    return sub_1E5DD9AB581(v389, v388, v390);
  }
  if ( !(unsigned __int8)sub_1E5DCDEFDE0(&qword_1E5DD3D5FB8) )
  {
    v394 = sub_1E5DCC0EAB0((__int64)&qword_1E5DD3D5FB8);
    v395 = sub_1E5DCC0EAA0((__int64)&qword_1E5DD3D5FB8);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v394 == v395 )
          goto LABEL_659;
        if ( *(_DWORD *)(v394 + 96) == 3 )
          break;
LABEL_658:
        v394 += 304;
      }
      v846 = v604;
      v396 = sub_1E5DCC0E560(v610, v394 + 104, "_bool");
      v397 = sub_1E5DCC0F3C0(v396);
      v398 = (_QWORD *)sub_1E5DCC0CA20((__int64)v604, (__int64)v397);
      v399 = sub_1E5DCC065E0(v398, 1);
      sub_1E5DCC06530(v610);
      v400 = sub_1E5DCC0F3C0((_QWORD *)(v394 + 104));
      if ( !v399 )
      {
        sub_1E5DCC0CA20((__int64)v607, (__int64)v400);
        *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607) = 0;
        sub_1E5DCC06530(v607);
        goto LABEL_658;
      }
      sub_1E5DCC0CA20((__int64)v604, (__int64)v400);
      *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) = 1;
      sub_1E5DCC06530(v604);
      v394 += 304;
    }
  }
LABEL_659:
  if ( !(unsigned __int8)sub_1E5DCC12590(qword_1E5DD3EA8A8) )
  {
    v402 = v635;
LABEL_666:
    v403 = 0;
    goto LABEL_667;
  }
  v401 = sub_1E5DCC06C60(qword_1E5DD3EA8A8);
  v402 = v635;
  if ( v401 )
    goto LABEL_666;
  if ( !v635 )
    goto LABEL_666;
  sub_1E5DCC0CA20((__int64)v610, (__int64)&qword_1E5DD25FA00);
  v2 |= 0x8000u;
  v603 = v2;
  v602 = v2;
  if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v610)
    || (unsigned __int8)sub_1E5DCC29310(&qword_1E5DD76CBD0) )
  {
    goto LABEL_666;
  }
  v403 = 1;
LABEL_667:
  if ( (v2 & 0x8000) != 0 )
  {
    v2 &= ~0x8000u;
    v603 = v2;
    sub_1E5DCC06530(v610);
  }
  if ( !v403 )
    goto LABEL_743;
  sub_1E5DCC2E110((__int64)&qword_1E5DD43E268, (__int64)v652);
  if ( sub_1E5DCC29BA0(v652) )
    goto LABEL_742;
  sub_1E5DCC0E990((__int64)v653, (RTL_SRWLOCK *)&qword_1E5DD7693E0);
  v404 = *sub_1E5DCC0E870((__int64)v652, &v846);
  v405 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           v652,
           &v847);
  sub_1E5DCDEFA40(*v405, v404, sub_1E5DCDE41C0);
  v406 = (int *)sub_1E5DCC0EAB0((__int64)v652);
  v644 = (unsigned __int64 *)v406;
  v407 = sub_1E5DCC0EAA0((__int64)v652);
  v618 = (void **)v407;
  while ( v406 != (int *)v407 )
  {
    v408 = *v406;
    if ( (v408 & 0x80000000) != 0LL )
      goto LABEL_740;
    if ( v408 >= get_startup_file_mode(&unk_1E5DD469300) )
      goto LABEL_739;
    if ( !sub_1E5DCC07790(qword_1E5DD3EA8A0, (unsigned int)v408) )
      goto LABEL_739;
    v409 = sub_1E5DCC368C0((__int64)&unk_1E5DD469300, v408);
    if ( !*(_BYTE *)(v409 + 137) )
      goto LABEL_739;
    sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_render_distance");
    v410 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
    sub_1E5DCC06530(v604);
    if ( v410 )
    {
      v411 = (float *)sub_1E5DCC07360(v402);
      v412 = sub_1E5DCC05E20(v411, (float *)(v409 + 36));
      sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_render_distance");
      v413 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604);
      sub_1E5DCC06530(v604);
      if ( (int)v412 >= v413 )
      {
LABEL_739:
        v407 = (__int64)v618;
        goto LABEL_740;
      }
    }
    if ( *(_BYTE *)(v409 + 139) )
    {
      v414 = 0;
      v415 = 0;
      if ( *(_BYTE *)(v409 + 138) )
      {
        v416 = sub_1E5DCC17500(v637, 112, 112, 112, 180);
        v417 = v603;
      }
      else
      {
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_box_color");
        v417 = v603 | 0x10000;
        v603 = v417;
        v602 = v417;
        v418 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
        v416 = sub_1E5DCC2F3D0(v697, v418);
      }
      v419 = *(_DWORD *)v416;
      if ( (v417 & 0x10000) != 0 )
      {
        v417 &= ~0x10000u;
        v603 = v417;
        sub_1E5DCC06530(v604);
      }
      sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_box");
      v420 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
      sub_1E5DCC06530(v604);
      if ( v420 )
      {
        sub_1E5DCC0CA20((__int64)v632, (__int64)"entities_box_color");
        v421 = sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v632);
        v422 = sub_1E5DCC17500(v686, 0, 0, 0, (int)(float)(*(float *)(v421 + 12) * 180.0));
        sub_1E5DCC0CA20((__int64)v607, (__int64)&xmmword_1E5DD25F9E8);
        v423 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_box_style");
        v424 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v604) == 0;
        if ( *(_BYTE *)(v409 + 138) )
        {
          v425 = (void ***)sub_1E5DCC17500(v685, 112, 112, 112, 180);
        }
        else
        {
          LODWORD(v846) = v419;
          v425 = &v846;
        }
        LOBYTE(v597) = v424;
        v426 = a1;
        sub_1E5DCDEF240(a1, v409 + 60, v409 + 48, v409 + 36, v409 + 84, (__int64)v425, v597, v423, (__int64)v422);
        sub_1E5DCC06530(v604);
        sub_1E5DCC06530(v607);
        sub_1E5DCC06530(v632);
        v406 = (int *)v644;
        v417 = v603;
      }
      else
      {
        v426 = a1;
      }
      sub_1E5DCC0CA20((__int64)v607, (__int64)"entities_name");
      v427 = v417 | 0x20000;
      v603 = v427;
      v602 = v427;
      v428 = true;
      if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v607) )
      {
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_index");
        v427 |= 0x40000u;
        v603 = v427;
        v602 = v427;
        if ( !*(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) )
          v428 = false;
      }
      if ( (v427 & 0x40000) != 0 )
      {
        v427 &= ~0x40000u;
        v603 = v427;
        v602 = v427;
        sub_1E5DCC06530(v604);
      }
      if ( (v427 & 0x20000) != 0 )
      {
        v427 &= ~0x20000u;
        v603 = v427;
        v602 = v427;
        sub_1E5DCC06530(v607);
      }
      if ( v428 )
      {
        v415 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 12.0) + 0.0);
        if ( *(_BYTE *)(v409 + 138) )
        {
          v429 = sub_1E5DCC17500(v684, 112, 112, 112, 180);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_name_color");
          v427 |= 0x80000u;
          v603 = v427;
          v602 = v427;
          v430 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v429 = sub_1E5DCC2F3D0(v683, v430);
        }
        LODWORD(v847) = *(_DWORD *)v429;
        if ( (v427 & 0x80000) != 0 )
        {
          v427 &= ~0x80000u;
          v603 = v427;
          v602 = v427;
          sub_1E5DCC06530(v604);
        }
        if ( *(_BYTE *)(v409 + 138) )
        {
          v431 = sub_1E5DCC17500(v682, 112, 112, 112, 180);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_index_color");
          v427 |= 0x100000u;
          v603 = v427;
          v602 = v427;
          v432 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v431 = sub_1E5DCC2F3D0(v681, v432);
        }
        LODWORD(v848) = *(_DWORD *)v431;
        if ( (v427 & 0x100000) != 0 )
        {
          v427 &= ~0x100000u;
          v603 = v427;
          v602 = v427;
          sub_1E5DCC06530(v604);
        }
        unknown_libname_799(v629);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_name");
        v433 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v433 )
        {
          v434 = sub_1E5DCDDFE00((__int64)v604, v409, &v847);
          sub_1E5DCDF0010(v629, v434);
          sub_1E5DCC06530(v604);
        }
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_index");
        v435 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
        sub_1E5DCC06530(v604);
        if ( v435 )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_name");
          v438 = (_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
          v439 = *(_DWORD *)(v409 + 156);
          if ( *v438 )
          {
            v440 = (const void **)sub_1E5DCC17160(v643, v439);
            v441 = (_QWORD *)sub_1E5DCC6ABC0((__int64)v707, " (", v440);
            v442 = sub_1E5DCC35A60((__int64)v716, v441, ")");
            v427 |= 0xE00000u;
          }
          else
          {
            v442 = (__int64)sub_1E5DCC17160(v632, v439);
            v427 |= 0x1000000u;
          }
          v602 = v427;
          v603 = v427;
          sub_1E5DCC0F3D0((__int64)v607, v442);
          if ( (v427 & 0x1000000) != 0 )
          {
            v427 &= ~0x1000000u;
            v603 = v427;
            v602 = v427;
            sub_1E5DCC06530(v632);
          }
          if ( (v427 & 0x800000) != 0 )
          {
            v427 &= ~0x800000u;
            v603 = v427;
            v602 = v427;
            sub_1E5DCC06530(v716);
          }
          if ( (v427 & 0x400000) != 0 )
          {
            v427 &= ~0x400000u;
            v603 = v427;
            v602 = v427;
            sub_1E5DCC06530(v707);
          }
          if ( (v427 & 0x200000) != 0 )
          {
            v427 &= ~0x200000u;
            v603 = v427;
            v602 = v427;
            sub_1E5DCC06530(v643);
          }
          sub_1E5DCC06530(v604);
          v443 = sub_1E5DCDDFE00((__int64)v844, (__int64)v607, &v848);
          sub_1E5DCDF0010(v629, v443);
          sub_1E5DCC06530(v844);
          sub_1E5DCC06530(v607);
        }
        sub_1E5DCDECA40(v426, v436, v437, (unsigned int)v629, 7, v630);
        sub_1E5DCC0EAC0(v629);
      }
      sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_distance");
      v444 = *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604);
      sub_1E5DCC06530(v604);
      if ( v444 )
      {
        v414 = (int)(float)((float)(*(float *)&dword_1E5DD2FAA50 * 14.0) + 0.0);
        v445 = (int)*(float *)(v409 + 132);
        v641 = v607;
        v446 = sub_1E5DCC17160(v716, v445);
        v447 = (_QWORD *)sub_1E5DCC35A60((__int64)v632, v446, "u");
        v448 = sub_1E5DCC0F3C0(v447);
        v449 = sub_1E5DCC0CA20((__int64)v607, (__int64)v448);
        if ( *(_BYTE *)(v409 + 138) )
        {
          v450 = sub_1E5DCC17500(v680, 112, 112, 112, 180);
        }
        else
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_distance_color");
          v427 |= 0x2000000u;
          v603 = v427;
          v602 = v427;
          v451 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
          v450 = sub_1E5DCC2F3D0(v679, v451);
        }
        v452 = (__m128i)COERCE_UNSIGNED_INT((float)(*(_DWORD *)(v409 + 144) + *(_DWORD *)(v409 + 152)));
        *(float *)v452.m128i_i32 = *(float *)v452.m128i_i32 + (float)(*(float *)&dword_1E5DD2FAA50 * 2.0);
        v453 = (__m128d)COERCE_UNSIGNED_INT64((double)*(int *)(v409 + 148));
        v453.m128d_f64[0] = v453.m128d_f64[0] * 0.5 + (double)*(int *)(v409 + 140);
        sub_1E5DCDED1F0(
          v426,
          _mm_cvtsi128_si32((__m128i)_mm_cvtpd_ps(v453)),
          _mm_cvtsi128_si32(v452),
          *(_DWORD *)v450,
          3,
          v630,
          v449);
        if ( (v427 & 0x2000000) != 0 )
        {
          v603 = v427 & 0xFDFFFFFF;
          sub_1E5DCC06530(v604);
        }
        sub_1E5DCC06530(v632);
        sub_1E5DCC06530(v716);
      }
      v707[0] = v415;
      v707[1] = v414;
      v454 = 0;
      v708 = 0;
      v709 = 0;
      v455 = 0;
      v456 = 0;
      v457 = 0;
      do
      {
        *((float *)&v640 + v455) = (float)*(int *)(v409 + 4LL * v457 + 140);
        v455 = v454 + 1;
        v457 = ++v456;
        v454 = v456;
      }
      while ( v455 < 4 );
      if ( !sub_1E5DCC29BA0((_QWORD *)(v409 + 168)) )
      {
        sub_1E5DCC0CA20((__int64)v607, (__int64)"entities_name_color");
        v458 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
        v459 = (int *)sub_1E5DCC2F3D0(v678, v458);
        sub_1E5DCC0CA20((__int64)v604, (__int64)"entities_name_color");
        v460 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
        v461 = (int *)sub_1E5DCC2F3D0(v677, v460);
        v462 = (__int64 *)sub_1E5DCC3DF30(*(_QWORD *)(v627 + 48) + 88LL, 3);
        sub_1E5DCC3D7D0(
          (__int64 *)(v409 + 168),
          (float *)&v640,
          v707,
          *(_BYTE *)(v409 + 138),
          0,
          0,
          v630,
          *v462,
          v461,
          v459);
        sub_1E5DCC06530(v604);
        sub_1E5DCC06530(v607);
      }
    }
    v463 = *(_DWORD *)(v409 + 160) + 1;
    *(_DWORD *)(v409 + 160) = v463;
    v464 = v463 < 5;
    v407 = (__int64)v618;
    if ( v464 )
    {
LABEL_740:
      v644 = (unsigned __int64 *)++v406;
      v402 = v635;
    }
    else
    {
      *(_BYTE *)(v409 + 139) = 0;
      v644 = (unsigned __int64 *)++v406;
      v402 = v635;
    }
  }
  sub_1E5DCC0E980((__int64)v653);
  v2 = v603;
LABEL_742:
  sub_1E5DCC2E330(v652);
LABEL_743:
  v465 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    if ( v402 )
    {
      if ( sub_1E5DCC07630(v402) )
      {
        if ( !(unsigned __int8)sub_1E5DCDF00C0(&qword_1E5DD3D5F60) )
        {
          sub_1E5DCC0CA20((__int64)v604, (__int64)&xmmword_1E5DD26DD90);
          v2 |= 0x4000000u;
          v602 = v2;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)v604) )
            v465 = true;
        }
      }
    }
  }
  if ( (v2 & 0x4000000) != 0 )
  {
    v2 &= ~0x4000000u;
    sub_1E5DCC06530(v604);
  }
  if ( v465 )
  {
    v466 = *(double *)(qword_1E5DD3EA8C8 + 16280);
    v467 = 0;
    v468 = 0;
    for ( k = 0; ; k = v467 )
    {
      while ( 1 )
      {
        if ( k >= 0x8E38E38E38E38E39uLL * ((__int64)(xmmword_1E5DD3D5F68 - (_QWORD)qword_1E5DD3D5F60) >> 2) )
        {
          v402 = v635;
          goto LABEL_777;
        }
        v470 = (float *)((char *)qword_1E5DD3D5F60 + 36 * v468);
        if ( v470 )
          break;
LABEL_772:
        v468 = ++v467;
        k = v467;
      }
      v471 = v466 - *v470;
      sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_tracer_time");
      v472 = (float)*(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v707, v607) + 48LL);
      sub_1E5DCC10CE0((__int64)v607);
      if ( v471 <= v472 )
      {
        if ( v467 == sub_1E5DCDF0090(&qword_1E5DD3D5F60) - 1
          || v467 + 1 < sub_1E5DCDF0090(&qword_1E5DD3D5F60)
          && *((_DWORD *)v470 + 7) != *(_DWORD *)(sub_1E5DCDF0080(&qword_1E5DD3D5F60, v467 + 1) + 28) )
        {
          sub_1E5DCC05BE0((__int64)&v648);
          sub_1E5DCC05BE0((__int64)v643);
          v475 = sub_1E5DCC07930(v470 + 1, (float *)&v648, 0);
          v476 = sub_1E5DCC07930(v470 + 4, v643, 0);
          if ( v475 || v476 )
          {
            sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_tracer_time");
            v477 = (float)(1.0
                         - (float)(v471 / (float)*(int *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v607)))
                 * 255.0;
            sub_1E5DCC06530(v607);
            if ( fminf(255.0, v477) >= 0.0 )
            {
              if ( v477 > 255.0 )
                v477 = 255.0;
            }
            else
            {
              v477 = 0.0;
            }
            sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_tracer_visualization");
            v478 = sub_1E5DCC0EF00((__int64)&dword_1E5DD3CE940, (__int64)v607);
            LODWORD(v848) = 0;
            v479 = *(_BYTE *)sub_1E5DCCCF610(v478, (__int64)&v848);
            sub_1E5DCC06530(v607);
            if ( v479 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_tracer_line_color");
              v480 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              sub_1E5DCC2F3D0(&v846, v480);
              sub_1E5DCC06530(v607);
              BYTE3(v846) = (int)v477;
              v481 = a1;
              sub_1E5DCDEDD40(a1, v482, v483, v484, LODWORD(v643[1]), (_DWORD)v846, 1065353216);
            }
            else
            {
              v481 = a1;
            }
            sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_tracer_visualization");
            v485 = sub_1E5DCC0EF00((__int64)&dword_1E5DD3CE940, (__int64)v610);
            v617 = 1;
            v486 = *(_BYTE *)sub_1E5DCCCF610(v485, (__int64)&v617);
            sub_1E5DCC06530(v610);
            if ( v486 )
            {
              sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_tracer_box_color");
              v487 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
              sub_1E5DCC2F3D0(&v847, v487);
              sub_1E5DCC06530(v607);
              BYTE3(v847) = (int)v477;
              sub_1E5DCC05BF0((float *)&v712, 3.0, 3.0, 3.0);
              sub_1E5DCC05BF0((float *)&v646, -3.0, -3.0, -3.0);
              sub_1E5DCC05BF0((float *)&j, 0.0, 0.0, 0.0);
              v644 = (unsigned __int64 *)j;
              v645 = v651;
              v618 = *((void ***)v470 + 2);
              v619 = *((_DWORD *)v470 + 6);
              v630 = v646;
              v631 = v647;
              v627 = v712;
              v628 = v713;
              sub_1E5DCDEE7D0(v481, (unsigned int)&v627, (unsigned int)&v630, (unsigned int)&v618, (__int64)&v644, v847);
            }
          }
        }
        goto LABEL_772;
      }
      v473 = sub_1E5DCDF00E0(&qword_1E5DD3D5F60, &v641);
      v474 = (_QWORD *)sub_1E5DCDF0060(v473, &v714, v467);
      sub_1E5DCDF0110(&qword_1E5DD3D5F60, &v710, *v474);
      v468 = ++v467;
    }
  }
  if ( !(unsigned __int8)sub_1E5DCDF00C0(&qword_1E5DD3D5F60) )
    sub_1E5DCDF00F0(&qword_1E5DD3D5F60);
LABEL_777:
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8)
    && v402
    && sub_1E5DCC07630(v402) )
  {
    sub_1E5DCDBCE60();
    if ( byte_1E5DD76BD29 && sub_1E5DCD49F00(&qword_1E5DD3D5F48) >= 2 )
    {
      v488 = sub_1E5DCD49F00(&qword_1E5DD3D5F48);
      v489 = v488;
      if ( v488 <= 1 )
      {
        v492 = 1.0;
      }
      else
      {
        v490 = v488 - 1;
        if ( (__int64)(v488 - 1) < 0 )
          v491 = (float)(int)(v490 & 1 | (v490 >> 1)) + (float)(int)(v490 & 1 | (v490 >> 1));
        else
          v491 = (float)(int)v490;
        v492 = 1.0 / v491;
      }
      for ( m = 1; m < v489; ++m )
      {
        sub_1E5DCC05BE0((__int64)&v641);
        sub_1E5DCC05BE0((__int64)v643);
        v494 = (float *)sub_1E5DCD49EF0(&qword_1E5DD3D5F48, m - 1);
        v495 = sub_1E5DCC07930(v494, (float *)&v641, 0);
        v496 = (float *)sub_1E5DCD49EF0(&qword_1E5DD3D5F48, m);
        v497 = sub_1E5DCC07930(v496, v643, 0);
        if ( v495 || v497 )
        {
          if ( (m & 0x8000000000000000uLL) != 0LL )
            v498 = (float)(int)(m & 1 | (m >> 1)) + (float)(int)(m & 1 | (m >> 1));
          else
            v498 = (float)(int)m;
          v499 = sub_1E5DCC17500(
                   &v846,
                   230,
                   235,
                   240,
                   (int)(float)((float)((float)((float)(1.0 - (float)(v498 * v492)) * 0.55000001) + 0.18000001) * 255.0));
          sub_1E5DCDEDD40(a1, v500, v501, v502, LODWORD(v643[1]), *(_DWORD *)v499, 1065353216);
        }
      }
      sub_1E5DCC05BF0((float *)&v714, 4.0, 4.0, 4.0);
      sub_1E5DCC05BF0((float *)&v641, -4.0, -4.0, -4.0);
      sub_1E5DCC05BF0(v643, 0.0, 0.0, 0.0);
      v503 = *(_DWORD *)sub_1E5DCC17500(&v846, 230, 235, 240, 55);
      v710 = *(_QWORD *)v643;
      v711 = v643[2];
      v648 = qword_1E5DD3D5F78;
      v649 = dword_1E5DD3D5F80;
      j = (__int64)v641;
      v651 = v642;
      v646 = v714;
      v647 = v715;
      sub_1E5DCDEE7D0(a1, (unsigned int)&v646, (unsigned int)&j, (unsigned int)&v648, (__int64)&v710, v503);
    }
  }
  else
  {
    byte_1E5DD76BD29 = 0;
    if ( qword_1E5DD3D5F48 != qword_1E5DD3D5F50 )
      qword_1E5DD3D5F50 = qword_1E5DD3D5F48;
  }
  v504 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    sub_1E5DCC0CA20((__int64)v604, (__int64)"esp_other_crosshair");
    v2 |= 0x8000000u;
    v602 = v2;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v707, v604) + 48LL) )
    {
      if ( v402 )
        v504 = true;
    }
  }
  if ( (v2 & 0x8000000) != 0 )
  {
    v2 &= ~0x8000000u;
    sub_1E5DCC10CE0((__int64)v604);
  }
  if ( !v504 )
    goto LABEL_814;
  *(_QWORD *)&v505 = COERCE_UNSIGNED_INT((float)v634);
  *(float *)&v505 = *(float *)&v505 * 0.5;
  *(_QWORD *)&v506 = COERCE_UNSIGNED_INT((float)v636);
  *(float *)&v506 = *(float *)&v506 * 0.5;
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_size");
  v507 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v640, v607) + 48LL);
  sub_1E5DCC10CE0((__int64)v607);
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_thickness");
  v508 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v640, v607) + 48LL);
  sub_1E5DCC10CE0((__int64)v607);
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_color");
  v509 = sub_1E5DCC200C0((__int64)&dword_1E5DD3CE860, (__int64)&v640, v607);
  sub_1E5DCC2F3D0(&v847, (float *)(*(_QWORD *)v509 + 48LL));
  sub_1E5DCC10CE0((__int64)v607);
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_outline_color");
  v510 = sub_1E5DCC200C0((__int64)&dword_1E5DD3CE860, (__int64)&v640, v607);
  sub_1E5DCC2F3D0(&v848, (float *)(*(_QWORD *)v510 + 48LL));
  sub_1E5DCC10CE0((__int64)v607);
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_rainbow");
  v511 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v640, v607) + 48LL);
  sub_1E5DCC10CE0((__int64)v607);
  if ( v511 )
  {
    sub_1E5DCC1D440((__int64)&v846, v653, v512);
    sub_1E5DCDC72D0(
      (float)(*(double *)(qword_1E5DD3EA8C8 + 16280) + 0.300000011920929) * 0.1,
      1.0,
      1.0,
      &v639,
      &v638,
      (float *)&v617);
    sub_1E5DCC19040((__int64)&v640, v639, v638, *(float *)&v617, 1065353216);
    *(_OWORD *)v643 = v640;
    LODWORD(v847) = *(_DWORD *)sub_1E5DCC2F3D0(v637, v653);
    LODWORD(v848) = *(_DWORD *)sub_1E5DCC2F3D0(v637, v643);
  }
  sub_1E5DCC0CA20((__int64)v607, (__int64)"esp_other_crosshair_style");
  v513 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v640, v607) + 48LL);
  sub_1E5DCC10CE0((__int64)v607);
  if ( v513 )
  {
    v514 = v513 - 1;
    if ( v514 )
    {
      if ( v514 == 1 )
      {
        byte_1E5DD7693D8 = 1;
        *(_QWORD *)v643 = *(_QWORD *)((char *)&xmmword_1E5DD769370 + 12);
        v643[2] = *((float *)&qword_1E5DD769380 + 1);
        sub_1E5DCDCAA60();
        v515 = sub_1E5DCDEFA70();
        v516 = *(float *)&v515;
        sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_crosshair_size_i");
        v517 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v610);
        sub_1E5DCC06530(v610);
        v518 = v847;
        sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_crosshair_speed_i");
        v519 = (float *)sub_1E5DCC0F120((__int64)&qword_1E5DD76CAF0, (__int64)v610);
        sub_1E5DCDE11A0(v643, (float)v517, (float)(*v519 * 20.0) * v516, v518);
        sub_1E5DCC06530(v610);
      }
    }
    else
    {
      if ( *(float *)&dword_1E5DD76BD9C > 89.0 )
        dword_1E5DD76BD9C = 0;
      sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_crosshair_speed");
      *(float *)&dword_1E5DD76BD9C = *(float *)&dword_1E5DD76BD9C
                                   + *(float *)sub_1E5DCC0F120((__int64)&qword_1E5DD76CAF0, (__int64)v610);
      sub_1E5DCC06530(v610);
      sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_crosshair_size_s");
      v522 = *(_DWORD *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v610);
      sub_1E5DCC06530(v610);
      v523 = sub_1E5DCDEFA60(1);
      v524 = *(float *)&dword_1E5DD76BD9C * 0.017453292;
      v525 = 0;
      v526 = 0;
      for ( n = 0; n < 4; n = v525 )
      {
        v528 = (float)((float)((float)v526 * 3.1415927) * 0.5) + v524;
        sinf(v528);
        v529 = (int)(float)(cosf(v528) * (float)v522);
        v530 = (float)v522 / cosf(v523);
        sinf(v523 + v528);
        v531 = (int)(float)(cosf(v523 + v528) * v530);
        sub_1E5DCC0CA20((__int64)v610, (__int64)"esp_other_crosshair_thickness_s");
        v532 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v640, v610);
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEDD40)(
          a1,
          v533,
          v534,
          v535,
          *(float *)&v506 - (float)v529,
          v847,
          (float)*(int *)(*(_QWORD *)v532 + 48LL));
        sub_1E5DCC10CE0((__int64)v610);
        sub_1E5DCC0CA20((__int64)v632, (__int64)"esp_other_crosshair_thickness_s");
        v536 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v653, v632);
        ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))sub_1E5DCDEDD40)(
          a1,
          v537,
          v538,
          v539,
          *(float *)&v506 - (float)v531,
          v847,
          (float)*(int *)(*(_QWORD *)v536 + 48LL));
        sub_1E5DCC10CE0((__int64)v632);
        v526 = ++v525;
      }
    }
LABEL_814:
    v520 = a1;
    goto LABEL_815;
  }
  v540 = sub_1E5DCDDFEC0((float *)&v640, (unsigned int)v848);
  sub_1E5DCC93490(v540);
  v542 = v541;
  v543 = sub_1E5DCDDFEC0(v653, v847);
  sub_1E5DCC93490(v543);
  v545 = v544;
  sub_1E5DCC0CA20((__int64)v716, (__int64)"esp_other_crosshair_rotation");
  v546 = (float)*(int *)sub_1E5DCC0F280((__int64)&qword_1E5DD76CA70, (__int64)v716);
  LODWORD(v598) = v542;
  v520 = a1;
  sub_1E5DCDE0E10(a1, v505, v506, (float)v508, (float)v507, v546, v545, v598);
  sub_1E5DCC06530(v716);
LABEL_815:
  v521 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    sub_1E5DCC0CA20((__int64)v629, (__int64)&qword_1E5DD243590);
    v2 |= 0x10000000u;
    v602 = v2;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v707, v629) + 48LL) )
    {
      sub_1E5DCC0CA20((__int64)v794, (__int64)"legit_fov_circle");
      v2 |= 0x20000000u;
      v602 = v2;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v640, v794) + 48LL) )
        v521 = true;
    }
  }
  if ( (v2 & 0x20000000) != 0 )
  {
    v2 &= ~0x20000000u;
    sub_1E5DCC10CE0((__int64)v794);
  }
  if ( (v2 & 0x10000000) != 0 )
  {
    v2 &= ~0x10000000u;
    sub_1E5DCC10CE0((__int64)v629);
  }
  if ( v521 )
  {
    sub_1E5DCC0CA20((__int64)v604, (__int64)&qword_1E5DD243580);
    v547 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v653, v604) + 48LL);
    sub_1E5DCC10CE0((__int64)v604);
    v548 = *((float *)&qword_1E5DD769300 + 1) * 0.5;
    v549 = tanf(v547 * 0.017453292);
    v550 = (float)(v549 / tanf((float)(*(float *)&qword_1E5DD769300 * 0.017453292) * 0.5)) * v548;
    if ( v547 < 90.0 && v548 > v550 )
    {
      sub_1E5DCC0CA20((__int64)v607, (__int64)"fov_circle_color_legit_border");
      v551 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
      v552 = sub_1E5DCC2F3D0(&v846, v551);
      sub_1E5DCDEC850(v520, v553, v554, v555, 1132396544, *(_DWORD *)v552);
      sub_1E5DCC06530(v607);
      sub_1E5DCC0CA20((__int64)v607, (__int64)"fov_circle_color_legit_border");
      v556 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
      v557 = sub_1E5DCC2F3D0(&v846, v556);
      sub_1E5DCDEC850(v520, v558, v559, v560, 1132396544, *(_DWORD *)v557);
      sub_1E5DCC06530(v607);
      sub_1E5DCC0CA20((__int64)v607, (__int64)"fov_circle_color_legit");
      v561 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v607);
      v562 = sub_1E5DCC2F3D0(&v846, v561);
      sub_1E5DCDEC850(v520, v563, v564, v565, 1132396544, *(_DWORD *)v562);
      sub_1E5DCC06530(v607);
    }
  }
  v566 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
  {
    sub_1E5DCC0CA20((__int64)v632, (__int64)&qword_1E5DD26DC10);
    v2 |= 0x40000000u;
    v602 = v2;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v707, v632) + 48LL) )
    {
      sub_1E5DCC0CA20((__int64)v610, (__int64)"rage_fov_circle");
      v2 |= 0x80000000;
      v602 = v2;
      if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v707, v610) + 48LL) )
        v566 = true;
    }
  }
  if ( v2 < 0 )
  {
    v2 &= ~0x80000000;
    sub_1E5DCC10CE0((__int64)v610);
  }
  if ( (v2 & 0x40000000) != 0 )
    sub_1E5DCC10CE0((__int64)v632);
  if ( v566 )
  {
    sub_1E5DCC0CA20((__int64)v604, (__int64)"rage_fov");
    v567 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v707, v604) + 48LL);
    sub_1E5DCC10CE0((__int64)v604);
    v568 = *((float *)&qword_1E5DD769300 + 1) * 0.5;
    v569 = tanf(v567 * 0.017453292);
    v570 = (float)(v569 / tanf((float)(*(float *)&qword_1E5DD769300 * 0.017453292) * 0.5)) * v568;
    if ( v567 < 90.0 && v568 > v570 )
    {
      sub_1E5DCC0CA20((__int64)v604, (__int64)"fov_circle_color_rage_border");
      v571 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
      v572 = sub_1E5DCC2F3D0(&v846, v571);
      sub_1E5DCDEC850(v520, v573, v574, v575, 1132396544, *(_DWORD *)v572);
      sub_1E5DCC06530(v604);
      sub_1E5DCC0CA20((__int64)v604, (__int64)"fov_circle_color_rage_border");
      v576 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
      v577 = sub_1E5DCC2F3D0(&v846, v576);
      sub_1E5DCDEC850(v520, v578, v579, v580, 1132396544, *(_DWORD *)v577);
      sub_1E5DCC06530(v604);
      sub_1E5DCC0CA20((__int64)v604, (__int64)"fov_circle_color_rage");
      v581 = (float *)sub_1E5DCC1E9A0((__int64)&dword_1E5DD3CE860, (__int64)v604);
      v582 = sub_1E5DCC2F3D0(&v846, v581);
      sub_1E5DCDEC850(v520, v583, v584, v585, 1132396544, *(_DWORD *)v582);
      sub_1E5DCC06530(v604);
    }
  }
  sub_1E5DCD3D9E0();
  sub_1E5DCCB40B0();
  v586 = sub_1E5DCDCAC50();
  return sub_1E5DCE827F0(v586);
}

