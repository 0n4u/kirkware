// RVA 0x30E10  EA 0x1E5DCC30E10  size 16839
// name sub_1E5DCC30E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC30E10(__int64 a1)
{
  _QWORD *v1; // r13
  int v2; // r14d
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v7; // r12
  char v8; // bl
  __int64 v9; // rcx
  int *v10; // r15
  int *v11; // rax
  __m128i v12; // xmm6
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rdi
  char v16; // r12
  __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // rbx
  double (__fastcall *v20)(__int64); // r15
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  float *v31; // rbx
  float *v32; // rax
  __int64 v33; // rcx
  float v34; // xmm0_4
  float v35; // xmm2_4
  double v36; // xmm0_8
  __int64 v37; // rax
  char v38; // bl
  __int64 v39; // rcx
  char v40; // si
  float *v41; // rax
  float *v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  _QWORD *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rax
  _QWORD *v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  _QWORD *v60; // rax
  int v61; // r14d
  bool v62; // bl
  signed int i; // edi
  __int64 v64; // rax
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rax
  int v68; // edx
  __m128i v69; // xmm6
  __m128i v70; // xmm14
  __m128i v71; // xmm15
  __m128i v72; // xmm13
  __m128i v73; // xmm12
  __m128i v74; // xmm9
  __int64 v75; // rax
  _DWORD *v76; // r13
  _DWORD *v77; // rdi
  bool v78; // r15
  int v79; // eax
  int v80; // r14d
  char v81; // bl
  __int64 (__fastcall *v82)(_DWORD *); // rax
  __int64 v83; // rax
  int *v84; // rdi
  _QWORD *v85; // r8
  __int64 v86; // r9
  _QWORD *v87; // rbx
  __int64 v88; // rcx
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rdi
  int v92; // eax
  __int64 v93; // r12
  __int64 v94; // rax
  unsigned int v95; // eax
  int v96; // eax
  __int64 v97; // rax
  unsigned int v98; // eax
  unsigned int v99; // r11d
  __int64 v100; // rsi
  __int64 v101; // rax
  __int64 v102; // rsi
  __int64 v103; // rax
  __int64 v104; // rbx
  __int64 v105; // r8
  __int64 v106; // r9
  unsigned int v107; // eax
  __int64 v108; // r8
  __int64 v109; // r9
  __int64 v110; // rax
  unsigned int v111; // esi
  int v112; // eax
  char *v113; // rax
  __int64 v114; // r9
  _QWORD *v115; // rbx
  __int64 v116; // r8
  __int64 v117; // r9
  char v118; // bl
  __int64 v119; // rdi
  char v120; // r15
  _QWORD *v121; // rsi
  _QWORD *v122; // r14
  __int64 v123; // rbx
  double (__fastcall *v124)(__int64); // rdi
  int v125; // eax
  __int64 v126; // rax
  __int64 v127; // r12
  __int64 v128; // rdi
  int *v129; // rsi
  char v130; // bl
  __int64 v131; // r8
  __int64 v132; // r9
  _QWORD *v133; // rsi
  _QWORD *v134; // r14
  _QWORD *v135; // r15
  __int64 v136; // rdi
  double (__fastcall *v137)(__int64); // rbx
  int v138; // eax
  __int64 v139; // r8
  __int64 v140; // r9
  _QWORD *v141; // rdx
  __int64 v142; // r15
  _QWORD *v143; // rsi
  _QWORD *v144; // r14
  __int64 v145; // rdi
  double (__fastcall *v146)(__int64); // rbx
  __int64 v147; // r8
  __int64 v148; // r9
  int *v149; // rbx
  __int64 v150; // rdi
  _QWORD *v151; // rdx
  __int64 v152; // rax
  char v153; // bl
  __int64 *v154; // rax
  _QWORD *v155; // r14
  _QWORD *v156; // r15
  double (__fastcall *v157)(__int64); // rbx
  __int64 v158; // rax
  _QWORD *v159; // rdx
  double (__fastcall *v160)(__int64); // rbx
  __int64 v161; // rax
  char v162; // si
  char v163; // di
  char v164; // bl
  char v165; // al
  double (__fastcall *v166)(__int64); // rbx
  __int64 v167; // rax
  char v168; // si
  char v169; // di
  char v170; // bl
  double (__fastcall *v171)(__int64); // rbx
  __int64 v172; // rax
  char v173; // si
  char v174; // di
  char v175; // bl
  __int64 v176; // rax
  __int64 v177; // rax
  __int64 v178; // r14
  float *v179; // rbx
  float *v180; // rax
  __int64 v181; // rcx
  float v182; // xmm0_4
  float v183; // xmm2_4
  double v184; // xmm0_8
  __int64 v185; // rax
  double v186; // xmm0_8
  __int64 v187; // rax
  int v188; // eax
  unsigned __int64 v189; // xmm1_8
  __int64 v190; // rax
  int v191; // eax
  unsigned __int64 v192; // xmm1_8
  char v193; // bl
  __int64 v194; // rax
  __int64 v195; // rax
  __int64 v196; // rax
  __int64 v197; // rax
  char v198; // bl
  __int64 v199; // rdi
  char v200; // bl
  __int64 v201; // rax
  unsigned __int64 v202; // r8
  __int64 *v203; // r14
  unsigned __int64 v204; // rsi
  unsigned __int64 v205; // rax
  __int64 v206; // rbx
  _QWORD *v207; // rax
  __int64 v208; // rax
  __int64 v209; // rax
  int v210; // esi
  bool v211; // bl
  __int64 v212; // rax
  __int64 v213; // rax
  int v214; // edi
  __int64 v215; // rbx
  __int64 v216; // rax
  __m128i v217; // xmm0
  __int64 v218; // xmm0_8
  float v219; // eax
  char v220; // bl
  void *v221; // rcx
  float *v222; // rax
  float v223; // ebx
  float *v224; // rax
  __int64 v225; // rax
  __int64 v226; // rax
  __int64 v227; // r12
  __int64 v228; // rax
  char v229; // bl
  __int64 v230; // rax
  __int64 v231; // rcx
  __int64 v232; // r8
  int j; // ebx
  __int64 v234; // r9
  __int64 v235; // rcx
  float v236; // xmm0_4
  float v237; // xmm1_4
  float v238; // xmm2_4
  __int64 v239; // rcx
  char v240; // r8
  __int64 v241; // r9
  __int64 v242; // rax
  float v243; // xmm2_4
  float v244; // xmm1_4
  __int64 v245; // rax
  int v246; // eax
  __int64 v247; // r15
  __int64 v248; // rax
  char v249; // bl
  void *v250; // rcx
  void *v251; // rcx
  __int64 v252; // rax
  __int64 v253; // rcx
  char v254; // bl
  void *v255; // rcx
  unsigned __int64 v256; // rsi
  char *v257; // r14
  __int64 (__fastcall *v258)(); // rdi
  int v259; // ebx
  __int64 v260; // r9
  __int64 v261; // rcx
  float v262; // xmm0_4
  float v263; // xmm1_4
  float v264; // xmm2_4
  __int64 v265; // rcx
  char v266; // r8
  __int64 v267; // r9
  __int64 v268; // rax
  float v269; // xmm2_4
  float v270; // xmm1_4
  __int64 v271; // rcx
  __int64 v272; // rdx
  __int64 (__fastcall *v273)(); // rdi
  int k; // ebx
  __int64 v275; // r9
  __int64 v276; // rcx
  float v277; // xmm0_4
  float v278; // xmm1_4
  float v279; // xmm2_4
  __int64 v280; // rcx
  char v281; // r8
  __int64 v282; // r9
  __int64 v283; // rax
  float v284; // xmm2_4
  float v285; // xmm1_4
  __int64 v286; // r14
  unsigned __int8 v287; // r12
  unsigned __int8 v288; // r13
  __int64 v289; // rsi
  __int64 v290; // r15
  __int64 v291; // rbx
  unsigned int v292; // edi
  __int64 v293; // rcx
  char *v294; // rbx
  char *v295; // rdi
  char *v296; // rax
  char v297; // bl
  __int64 v298; // rbx
  __int64 v299; // rbx
  __m128 v300; // xmm6
  __int64 v301; // [rsp+40h] [rbp-4418h] BYREF
  __int64 v302; // [rsp+48h] [rbp-4410h]
  int v303; // [rsp+50h] [rbp-4408h]
  int v304; // [rsp+54h] [rbp-4404h]
  int v305; // [rsp+58h] [rbp-4400h]
  int v306; // [rsp+5Ch] [rbp-43FCh]
  __int64 v307; // [rsp+60h] [rbp-43F8h] BYREF
  int v308; // [rsp+68h] [rbp-43F0h]
  _DWORD *v309; // [rsp+70h] [rbp-43E8h]
  int *v310; // [rsp+78h] [rbp-43E0h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-43D8h] BYREF
  __int64 v312; // [rsp+90h] [rbp-43C8h]
  __int64 v313; // [rsp+98h] [rbp-43C0h] BYREF
  float v314; // [rsp+A0h] [rbp-43B8h]
  __int64 v315; // [rsp+B0h] [rbp-43A8h] BYREF
  float v316; // [rsp+B8h] [rbp-43A0h]
  int v317; // [rsp+C0h] [rbp-4398h] BYREF
  int v318; // [rsp+C4h] [rbp-4394h] BYREF
  int v319; // [rsp+C8h] [rbp-4390h] BYREF
  __int64 v320; // [rsp+D0h] [rbp-4388h] BYREF
  __int64 v321; // [rsp+D8h] [rbp-4380h] BYREF
  int v322; // [rsp+E0h] [rbp-4378h]
  __int64 v323; // [rsp+E8h] [rbp-4370h] BYREF
  int v324; // [rsp+F0h] [rbp-4368h]
  __int64 v325; // [rsp+F8h] [rbp-4360h] BYREF
  int v326; // [rsp+100h] [rbp-4358h]
  __int64 v327; // [rsp+108h] [rbp-4350h] BYREF
  int v328; // [rsp+110h] [rbp-4348h]
  __int64 v329; // [rsp+118h] [rbp-4340h] BYREF
  int v330; // [rsp+120h] [rbp-4338h]
  __int64 v331; // [rsp+128h] [rbp-4330h] BYREF
  int v332; // [rsp+130h] [rbp-4328h]
  _QWORD v333[2]; // [rsp+138h] [rbp-4320h] BYREF
  _QWORD v334[2]; // [rsp+148h] [rbp-4310h] BYREF
  _QWORD v335[2]; // [rsp+158h] [rbp-4300h] BYREF
  float v336[3]; // [rsp+168h] [rbp-42F0h] BYREF
  float v337[3]; // [rsp+174h] [rbp-42E4h] BYREF
  float v338[3]; // [rsp+180h] [rbp-42D8h] BYREF
  float v339[3]; // [rsp+18Ch] [rbp-42CCh] BYREF
  float v340[3]; // [rsp+198h] [rbp-42C0h] BYREF
  float v341[3]; // [rsp+1A4h] [rbp-42B4h] BYREF
  __int128 v342; // [rsp+1B0h] [rbp-42A8h] BYREF
  __m128i v343; // [rsp+1C0h] [rbp-4298h]
  __int128 v344; // [rsp+1D0h] [rbp-4288h] BYREF
  __m128i v345; // [rsp+1E0h] [rbp-4278h]
  _QWORD v346[2]; // [rsp+1F0h] [rbp-4268h] BYREF
  __m128i v347; // [rsp+200h] [rbp-4258h]
  __m128 v348; // [rsp+210h] [rbp-4248h] BYREF
  _BYTE v349[24]; // [rsp+220h] [rbp-4238h] BYREF
  __int128 v350; // [rsp+238h] [rbp-4220h] BYREF
  __m128i v351; // [rsp+248h] [rbp-4210h]
  __int128 v352; // [rsp+258h] [rbp-4200h] BYREF
  __m128i v353; // [rsp+268h] [rbp-41F0h]
  __int64 v354; // [rsp+278h] [rbp-41E0h] BYREF
  __m128i v355; // [rsp+280h] [rbp-41D8h]
  __int64 v356; // [rsp+290h] [rbp-41C8h]
  _QWORD v357[2]; // [rsp+298h] [rbp-41C0h] BYREF
  __m128i si128; // [rsp+2A8h] [rbp-41B0h]
  __int128 v359; // [rsp+2B8h] [rbp-41A0h] BYREF
  __m128i v360; // [rsp+2C8h] [rbp-4190h]
  char v361[16]; // [rsp+2D8h] [rbp-4180h] BYREF
  __int64 v362; // [rsp+2E8h] [rbp-4170h]
  __int64 v363; // [rsp+2F0h] [rbp-4168h]
  _BYTE v364[14]; // [rsp+2F8h] [rbp-4160h] BYREF
  __int16 v365; // [rsp+306h] [rbp-4152h]
  __m128i v366; // [rsp+308h] [rbp-4150h]
  __int64 v367; // [rsp+318h] [rbp-4140h] BYREF
  int v368; // [rsp+320h] [rbp-4138h]
  __int64 v369; // [rsp+324h] [rbp-4134h]
  int v370; // [rsp+32Ch] [rbp-412Ch]
  __m128 v371; // [rsp+340h] [rbp-4118h] BYREF
  __m128 v372; // [rsp+350h] [rbp-4108h] BYREF
  __m128 v373; // [rsp+360h] [rbp-40F8h] BYREF
  __m128 v374; // [rsp+370h] [rbp-40E8h] BYREF
  __int64 v375; // [rsp+380h] [rbp-40D8h]
  __int64 v376; // [rsp+390h] [rbp-40C8h] BYREF
  int v377; // [rsp+398h] [rbp-40C0h]
  __int64 v378; // [rsp+3A0h] [rbp-40B8h]
  float v379; // [rsp+3A8h] [rbp-40B0h]
  __int64 v380; // [rsp+3B0h] [rbp-40A8h]
  int v381; // [rsp+3B8h] [rbp-40A0h]
  __int64 v382; // [rsp+3C0h] [rbp-4098h]
  int v383; // [rsp+3C8h] [rbp-4090h]
  __int16 v384; // [rsp+3D8h] [rbp-4080h]
  __int128 v385; // [rsp+3E0h] [rbp-4078h] BYREF
  __int64 v386; // [rsp+3F0h] [rbp-4068h]
  __int64 v387; // [rsp+3F8h] [rbp-4060h]
  __int128 v388; // [rsp+400h] [rbp-4058h] BYREF
  __int64 v389; // [rsp+410h] [rbp-4048h]
  __int64 v390; // [rsp+418h] [rbp-4040h]
  __int128 v391; // [rsp+420h] [rbp-4038h] BYREF
  __int64 v392; // [rsp+430h] [rbp-4028h]
  __int64 v393; // [rsp+438h] [rbp-4020h]
  _QWORD *v394; // [rsp+440h] [rbp-4018h] BYREF
  __int128 v395; // [rsp+448h] [rbp-4010h] BYREF
  __int64 v396; // [rsp+458h] [rbp-4000h]
  __int64 v397; // [rsp+460h] [rbp-3FF8h]
  __int128 v398; // [rsp+468h] [rbp-3FF0h] BYREF
  __int64 v399; // [rsp+478h] [rbp-3FE0h]
  __int64 v400; // [rsp+480h] [rbp-3FD8h]
  __int128 v401; // [rsp+488h] [rbp-3FD0h] BYREF
  __int64 v402; // [rsp+498h] [rbp-3FC0h]
  __int64 v403; // [rsp+4A0h] [rbp-3FB8h]
  __int128 v404; // [rsp+4A8h] [rbp-3FB0h] BYREF
  __int64 v405; // [rsp+4B8h] [rbp-3FA0h]
  __int64 v406; // [rsp+4C0h] [rbp-3F98h]
  __int64 v407; // [rsp+4D0h] [rbp-3F88h]
  __int64 v408; // [rsp+4E0h] [rbp-3F78h] BYREF
  int v409; // [rsp+4E8h] [rbp-3F70h]
  __int64 v410; // [rsp+4ECh] [rbp-3F6Ch]
  int v411; // [rsp+4F4h] [rbp-3F64h]
  __int128 v412; // [rsp+4F8h] [rbp-3F60h] BYREF
  __int64 v413; // [rsp+508h] [rbp-3F50h]
  __int64 v414; // [rsp+510h] [rbp-3F48h]
  _QWORD v415[2]; // [rsp+518h] [rbp-3F40h] BYREF
  unsigned __int64 v416; // [rsp+528h] [rbp-3F30h]
  unsigned __int64 v417; // [rsp+530h] [rbp-3F28h]
  _QWORD v418[3]; // [rsp+538h] [rbp-3F20h] BYREF
  __int128 v419; // [rsp+550h] [rbp-3F08h] BYREF
  __int64 v420; // [rsp+560h] [rbp-3EF8h]
  __int64 v421; // [rsp+568h] [rbp-3EF0h]
  __int128 v422; // [rsp+570h] [rbp-3EE8h] BYREF
  __m128i v423; // [rsp+580h] [rbp-3ED8h]
  __int128 v424; // [rsp+590h] [rbp-3EC8h] BYREF
  __m128i v425; // [rsp+5A0h] [rbp-3EB8h]
  __int128 v426; // [rsp+5B0h] [rbp-3EA8h] BYREF
  __int64 v427; // [rsp+5C0h] [rbp-3E98h]
  __int64 v428; // [rsp+5C8h] [rbp-3E90h]
  __int128 v429; // [rsp+5D0h] [rbp-3E88h] BYREF
  __int64 v430; // [rsp+5E0h] [rbp-3E78h]
  __int64 v431; // [rsp+5E8h] [rbp-3E70h]
  __int128 v432; // [rsp+5F0h] [rbp-3E68h] BYREF
  __int64 v433; // [rsp+600h] [rbp-3E58h]
  __int64 v434; // [rsp+608h] [rbp-3E50h]
  __m128 v435; // [rsp+610h] [rbp-3E48h]
  __int128 v436; // [rsp+620h] [rbp-3E38h] BYREF
  __int64 v437; // [rsp+630h] [rbp-3E28h]
  __int64 v438; // [rsp+638h] [rbp-3E20h]
  __int128 v439; // [rsp+640h] [rbp-3E18h] BYREF
  __int64 v440; // [rsp+650h] [rbp-3E08h]
  __int64 v441; // [rsp+658h] [rbp-3E00h]
  __int128 v442; // [rsp+660h] [rbp-3DF8h] BYREF
  __m128i v443; // [rsp+670h] [rbp-3DE8h]
  __int128 v444; // [rsp+680h] [rbp-3DD8h] BYREF
  __m128i v445; // [rsp+690h] [rbp-3DC8h]
  __int128 v446; // [rsp+6A0h] [rbp-3DB8h] BYREF
  __m128i v447; // [rsp+6B0h] [rbp-3DA8h]
  __m128 v448; // [rsp+6C0h] [rbp-3D98h]
  __m128 v449; // [rsp+6D0h] [rbp-3D88h]
  __m128 v450; // [rsp+6E0h] [rbp-3D78h]
  __m128 v451; // [rsp+6F0h] [rbp-3D68h]
  __int128 v452; // [rsp+700h] [rbp-3D58h] BYREF
  __m128i v453; // [rsp+710h] [rbp-3D48h]
  __int128 v454; // [rsp+720h] [rbp-3D38h] BYREF
  __int64 v455; // [rsp+730h] [rbp-3D28h]
  __int64 v456; // [rsp+738h] [rbp-3D20h]
  unsigned __int64 v457; // [rsp+740h] [rbp-3D18h] BYREF
  int v458; // [rsp+748h] [rbp-3D10h]
  float v459; // [rsp+750h] [rbp-3D08h]
  float v460; // [rsp+754h] [rbp-3D04h]
  float v461; // [rsp+758h] [rbp-3D00h]
  __int64 v462; // [rsp+760h] [rbp-3CF8h]
  int v463; // [rsp+768h] [rbp-3CF0h]
  __int64 v464; // [rsp+770h] [rbp-3CE8h]
  int v465; // [rsp+778h] [rbp-3CE0h]
  __int16 v466; // [rsp+788h] [rbp-3CD0h]
  _QWORD v467[3]; // [rsp+790h] [rbp-3CC8h] BYREF
  char v468[4]; // [rsp+7A8h] [rbp-3CB0h] BYREF
  int v469; // [rsp+7ACh] [rbp-3CACh]
  _QWORD v470[4]; // [rsp+7B0h] [rbp-3CA8h] BYREF
  int v471; // [rsp+7D0h] [rbp-3C88h]
  char v472; // [rsp+7D4h] [rbp-3C84h]
  int *v473; // [rsp+7D8h] [rbp-3C80h] BYREF
  int *v474; // [rsp+7E0h] [rbp-3C78h]
  _QWORD v475[4]; // [rsp+7F0h] [rbp-3C68h] BYREF
  _QWORD v476[4]; // [rsp+810h] [rbp-3C48h] BYREF
  __int64 v477; // [rsp+830h] [rbp-3C28h] BYREF
  char v478[8]; // [rsp+838h] [rbp-3C20h] BYREF
  _BYTE v479[32]; // [rsp+840h] [rbp-3C18h] BYREF
  int *v480; // [rsp+860h] [rbp-3BF8h]
  int v481; // [rsp+868h] [rbp-3BF0h]
  char v482; // [rsp+86Ch] [rbp-3BECh]
  _QWORD v483[3]; // [rsp+870h] [rbp-3BE8h] BYREF
  int v484; // [rsp+888h] [rbp-3BD0h]
  _QWORD v485[4]; // [rsp+890h] [rbp-3BC8h] BYREF
  _QWORD v486[4]; // [rsp+8B0h] [rbp-3BA8h] BYREF
  _QWORD v487[3]; // [rsp+8D0h] [rbp-3B88h] BYREF
  int v488; // [rsp+8E8h] [rbp-3B70h]
  _QWORD v489[3]; // [rsp+8F0h] [rbp-3B68h] BYREF
  int v490; // [rsp+908h] [rbp-3B50h]
  unsigned int v491; // [rsp+910h] [rbp-3B48h] BYREF
  _BYTE v492[40]; // [rsp+918h] [rbp-3B40h] BYREF
  _QWORD v493[4]; // [rsp+940h] [rbp-3B18h] BYREF
  _BYTE v494[32]; // [rsp+960h] [rbp-3AF8h] BYREF
  _BYTE v495[32]; // [rsp+980h] [rbp-3AD8h] BYREF
  _BYTE v496[32]; // [rsp+9A0h] [rbp-3AB8h] BYREF
  _BYTE v497[32]; // [rsp+9C0h] [rbp-3A98h] BYREF
  _BYTE v498[32]; // [rsp+9E0h] [rbp-3A78h] BYREF
  _QWORD v499[4]; // [rsp+A00h] [rbp-3A58h] BYREF
  _BYTE v500[32]; // [rsp+A20h] [rbp-3A38h] BYREF
  _QWORD v501[4]; // [rsp+A40h] [rbp-3A18h] BYREF
  _BYTE v502[32]; // [rsp+A60h] [rbp-39F8h] BYREF
  _BYTE v503[32]; // [rsp+A80h] [rbp-39D8h] BYREF
  char v504[28]; // [rsp+AA0h] [rbp-39B8h] BYREF
  int v505; // [rsp+ABCh] [rbp-399Ch]
  char v506; // [rsp+AC4h] [rbp-3994h]
  _OWORD v507[2]; // [rsp+AE0h] [rbp-3978h] BYREF
  char v508; // [rsp+B08h] [rbp-3950h]
  int v509; // [rsp+B0Ch] [rbp-394Ch]
  char v510; // [rsp+B10h] [rbp-3948h]
  __int16 v511; // [rsp+B24h] [rbp-3934h]
  char v512; // [rsp+B26h] [rbp-3932h]
  float v513[3]; // [rsp+B70h] [rbp-38E8h] BYREF
  float v514[3]; // [rsp+B7Ch] [rbp-38DCh] BYREF
  float v515[3]; // [rsp+B88h] [rbp-38D0h] BYREF
  float v516[3]; // [rsp+B94h] [rbp-38C4h] BYREF
  char v517[8]; // [rsp+BA0h] [rbp-38B8h] BYREF
  LPVOID v518; // [rsp+BA8h] [rbp-38B0h] BYREF
  char v519[40]; // [rsp+BB8h] [rbp-38A0h] BYREF
  _BYTE v520[32]; // [rsp+BE0h] [rbp-3878h] BYREF
  __int64 v521; // [rsp+C00h] [rbp-3858h]
  _BYTE v522[32]; // [rsp+C08h] [rbp-3850h] BYREF
  __int64 v523; // [rsp+C28h] [rbp-3830h]
  char v524[16]; // [rsp+C30h] [rbp-3828h] BYREF
  char v525[16]; // [rsp+C40h] [rbp-3818h] BYREF
  char v526[16]; // [rsp+C50h] [rbp-3808h] BYREF
  char v527[16]; // [rsp+C60h] [rbp-37F8h] BYREF
  _BYTE v528[32]; // [rsp+C70h] [rbp-37E8h] BYREF
  _BYTE v529[32]; // [rsp+C90h] [rbp-37C8h] BYREF
  _BYTE v530[32]; // [rsp+CB0h] [rbp-37A8h] BYREF
  _BYTE v531[32]; // [rsp+CD0h] [rbp-3788h] BYREF
  _BYTE v532[32]; // [rsp+CF0h] [rbp-3768h] BYREF
  _BYTE v533[32]; // [rsp+D10h] [rbp-3748h] BYREF
  _BYTE v534[32]; // [rsp+D30h] [rbp-3728h] BYREF
  _BYTE v535[32]; // [rsp+D50h] [rbp-3708h] BYREF
  _BYTE v536[32]; // [rsp+D70h] [rbp-36E8h] BYREF
  char v537[32]; // [rsp+D90h] [rbp-36C8h] BYREF
  char v538[32]; // [rsp+DB0h] [rbp-36A8h] BYREF
  char v539[32]; // [rsp+DD0h] [rbp-3688h] BYREF
  __int64 v540[4]; // [rsp+DF0h] [rbp-3668h] BYREF
  _BYTE v541[32]; // [rsp+E10h] [rbp-3648h] BYREF
  char v542[32]; // [rsp+E30h] [rbp-3628h] BYREF
  char v543[16]; // [rsp+E50h] [rbp-3608h] BYREF
  char v544[16]; // [rsp+E60h] [rbp-35F8h] BYREF
  char v545[16]; // [rsp+E70h] [rbp-35E8h] BYREF
  char v546[16]; // [rsp+E80h] [rbp-35D8h] BYREF
  char v547[16]; // [rsp+E90h] [rbp-35C8h] BYREF
  char v548[16]; // [rsp+EA0h] [rbp-35B8h] BYREF
  char v549[16]; // [rsp+EB0h] [rbp-35A8h] BYREF
  char v550[16]; // [rsp+EC0h] [rbp-3598h] BYREF
  char v551[16]; // [rsp+ED0h] [rbp-3588h] BYREF
  char v552[16]; // [rsp+EE0h] [rbp-3578h] BYREF
  char v553[16]; // [rsp+EF0h] [rbp-3568h] BYREF
  _OWORD v554[2]; // [rsp+F00h] [rbp-3558h] BYREF
  int v555; // [rsp+F20h] [rbp-3538h]
  float v556; // [rsp+F2Ch] [rbp-352Ch]
  _DWORD *v557; // [rsp+F58h] [rbp-3500h]
  _BYTE v558[80]; // [rsp+F70h] [rbp-34E8h] BYREF
  _BYTE v559[88]; // [rsp+FC0h] [rbp-3498h] BYREF
  __int64 v560; // [rsp+1018h] [rbp-3440h]
  _BYTE v561[80]; // [rsp+1030h] [rbp-3428h] BYREF
  _BYTE v562[80]; // [rsp+1080h] [rbp-33D8h] BYREF
  _BYTE v563[168]; // [rsp+10D0h] [rbp-3388h] BYREF
  unsigned int v564; // [rsp+1178h] [rbp-32E0h]
  _BYTE v565[168]; // [rsp+1220h] [rbp-3238h] BYREF
  unsigned int v566; // [rsp+12C8h] [rbp-3190h]
  _BYTE v567[12304]; // [rsp+1370h] [rbp-30E8h] BYREF
  __int64 v569; // [rsp+4468h] [rbp+10h] BYREF
  int v570; // [rsp+4470h] [rbp+18h] BYREF
  int *v571; // [rsp+4478h] [rbp+20h] BYREF

  v1 = (_QWORD *)a1;
  v2 = 0;
  LODWORD(v569) = 0;
  LODWORD(v571) = 0;
  if ( !(unsigned __int8)sub_1E5DCC29310() )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0);
    v1[2] = v3;
    if ( v3 )
    {
      LOBYTE(v4) = 2;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, v4);
      v1[3] = v5;
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v6);
        v309 = (_DWORD *)v7;
        if ( !v7 )
        {
          qword_1E5DD3EA0F8 = 0;
          return;
        }
        if ( !byte_1E5DD3E8FAD )
        {
          qword_1E5DD3EA0F8 = 0;
          sub_1E5DCC22960(v1 + 4);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
        strcpy((char *)v357, "entities_enable");
        v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v524, v357) + 48LL);
        sub_1E5DCC10CE0((__int64)v357);
        if ( v8 )
        {
          sub_1E5DCC2E110(v9, (__int64)&v473);
          v10 = v473;
          v11 = v474;
          v310 = v474;
          v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
          while ( 1 )
          {
            v571 = v10;
            if ( v10 == v11 )
              break;
            v13 = *v10;
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                    qword_1E5DD3EA8A0,
                    (unsigned int)*v10);
            if ( v14 )
            {
              if ( v13 >= 0x4000 )
                sub_1E5DCC15010();
              v15 = (__int64)&v1[24 * v13 + 22028];
              *(_DWORD *)(v15 + 160) = 0;
              sub_1E5DCC36940(v15 + 168);
              v16 = 0;
              sub_1E5DCC57020(v418);
              v17 = v418[0];
              v18 = v418[1];
              while ( v17 != v18 )
              {
                sub_1E5DCC0F400((__int64)v520, v17);
                v521 = *(_QWORD *)(v17 + 32);
                v19 = v521;
                v454 = 0;
                v455 = 0;
                v456 = 0;
                sub_1E5DCC0CA90((__int64 *)&v454, (__int64)"should_draw_entity", 0x12u);
                if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v19, &v454) )
                {
                  v20 = qword_1E5DD3EA590;
                  sub_1E5DCC07330(v14);
                  v20(v19);
                  v419 = 0;
                  v420 = 0;
                  v421 = 0;
                  sub_1E5DCC0CA90((__int64 *)&v419, (__int64)"should_draw_entity", 0x12u);
                  sub_1E5DCD4D410(qword_1E5DD76B160, v19, (unsigned int)&v419, 1, 1);
                  if ( (unsigned __int8)sub_1E5DCC55C00(v19, 0xFFFFFFFFLL) )
                    v16 = sub_1E5DCC52DC0(v19, 0xFFFFFFFFLL);
                  sub_1E5DCC55E80(v19, 1);
                }
                sub_1E5DCC10CE0((__int64)v520);
                v17 += 40;
              }
              if ( v16 || (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14)) == 0 )
              {
                *(_BYTE *)(v15 + 139) = 0;
                sub_1E5DCC0EAC0(v418);
                v7 = (__int64)v309;
              }
              else
              {
                *(_BYTE *)(v15 + 137) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 1376LL))(v14);
                v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
                *(_BYTE *)(v15 + 138) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22);
                v23 = sub_1E5DCF2DE20(v14);
                v24 = -1;
                do
                  ++v24;
                while ( *(_BYTE *)(v23 + v24) );
                sub_1E5DCC2A700(v15, v23, v24);
                v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
                *(_QWORD *)(v15 + 36) = *(_QWORD *)v25;
                *(_DWORD *)(v15 + 44) = *(_DWORD *)(v25 + 8);
                v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
                *(_QWORD *)(v15 + 72) = *(_QWORD *)v26;
                *(_DWORD *)(v15 + 80) = *(_DWORD *)(v26 + 8);
                v422 = 0;
                v423 = 0;
                *(_QWORD *)&v422 = sub_1E5DCC108E0(0x20u);
                v423 = v12;
                strcpy((char *)v422, "entities_hardcoded_bbox");
                v27 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v525, &v422) + 48LL);
                sub_1E5DCC10CE0((__int64)&v422);
                if ( v27 )
                {
                  *(_DWORD *)(v15 + 48) = -1052770304;
                  *(_DWORD *)(v15 + 52) = -1052770304;
                  *(_DWORD *)(v15 + 56) = 0;
                  *(_DWORD *)(v15 + 60) = 1094713344;
                  *(_DWORD *)(v15 + 64) = 1094713344;
                  *(_DWORD *)(v15 + 68) = 1094713344;
                }
                else
                {
                  v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
                  *(_QWORD *)(v15 + 60) = *(_QWORD *)v28;
                  *(_DWORD *)(v15 + 68) = *(_DWORD *)(v28 + 8);
                  v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
                  *(_QWORD *)(v15 + 48) = *(_QWORD *)v29;
                  *(_DWORD *)(v15 + 56) = *(_DWORD *)(v29 + 8);
                }
                v30 = sub_1E5DCC06CB0(v14, (__int64)"m_CollisionGroup");
                *(_OWORD *)(v15 + 84) = *(_OWORD *)(v30 + v14 - 76);
                *(_OWORD *)(v15 + 100) = *(_OWORD *)(v30 + v14 - 60);
                *(_OWORD *)(v15 + 116) = *(_OWORD *)(v30 + v14 - 44);
                v7 = (__int64)v309;
                v31 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v309 + 72LL))(v309);
                v32 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
                v34 = v31[1] - v32[1];
                v35 = (float)((float)((float)(*v31 - *v32) * (float)(*v31 - *v32)) + (float)(v34 * v34))
                    + (float)((float)(v31[2] - v32[2]) * (float)(v31[2] - v32[2]));
                if ( v35 < 0.0 )
                  v36 = sub_1E5DD1695E0(v33);
                else
                  *(float *)&v36 = fsqrt(v35);
                *(_DWORD *)(v15 + 132) = LODWORD(v36);
                *(_DWORD *)(v15 + 156) = sub_1E5DCC07330(v14);
                v424 = 0;
                v425 = 0;
                *(_QWORD *)&v424 = sub_1E5DCC108E0(0x20u);
                v425 = v12;
                strcpy((char *)v424, "entities_hardcoded_bbox");
                v37 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v526, &v424);
                v38 = sub_1E5DCC07EB0(
                        v14,
                        (_DWORD *)(v15 + 140),
                        (_DWORD *)(v15 + 144),
                        (_DWORD *)(v15 + 148),
                        (_DWORD *)(v15 + 152),
                        1,
                        *(_BYTE *)(*(_QWORD *)v37 + 48LL),
                        1);
                sub_1E5DCC10CE0((__int64)&v424);
                if ( v38 )
                {
                  *(_BYTE *)(v15 + 139) = 1;
                  if ( qword_1E5DD76B160 )
                    sub_1E5DCC3D520(v39, v15, v15 + 168);
                }
                else
                {
                  *(_BYTE *)(v15 + 139) = 0;
                }
                sub_1E5DCC0EAC0(v418);
              }
              v1 = (_QWORD *)a1;
              v10 = v571;
            }
            ++v10;
            v11 = v310;
          }
          sub_1E5DCC2E490((__int64)&v473);
          v2 = v569;
        }
        memset(v507, 0, 24);
        v509 = 0;
        v508 = 0;
        v511 = 1;
        v506 = 0;
        v510 = 0;
        v512 = 0;
        v505 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, char *))(*(_QWORD *)qword_1E5DD3EA810 + 472LL))(
               qword_1E5DD3EA810,
               v504) )
        {
          qword_1E5DD3D4A44 = *(_QWORD *)&v507[0];
          dword_1E5DD3D4A4C = DWORD2(v507[0]);
          qword_1E5DD3D4A50 = *(_QWORD *)((char *)v507 + 12);
          dword_1E5DD3D4A58 = DWORD1(v507[1]);
        }
        v426 = 0;
        v427 = 0;
        v428 = 0;
        sub_1E5DCC0CA90((__int64 *)&v426, (__int64)"entities_click_manager_key", 0x1Au);
        v40 = sub_1E5DCC065E0(&v426, 1);
        if ( v40 )
        {
          if ( !byte_1E5DD76BCB0 )
          {
            sub_1E5DCC09710((__int64)v558);
            sub_1E5DCC096F0((__int64)v559);
            v483[0] = &CTraceFilter::`vftable';
            v484 = 0;
            if ( !sub_1E5DCC05DB0((float *)&qword_1E5DD3D4A44) )
            {
              v307 = 0;
              v308 = 0;
              sub_1E5DCC05F00((__int64)&qword_1E5DD3D4A50, (float *)&v307);
              v483[1] = v7;
              v41 = sub_1E5DCC05D40((float *)&v307, v513, 100000.0);
              v42 = sub_1E5DCC05D70((float *)&qword_1E5DD3D4A44, v514, v41);
              v315 = *(_QWORD *)v42;
              v316 = v42[2];
              v307 = qword_1E5DD3D4A44;
              v308 = dword_1E5DD3D4A4C;
              sub_1E5DCC076D0((__int64)v558, (__int64)&v307, (float *)&v315);
              sub_1E5DCC07770(v559, v558, 33570827, v483, v559);
              v43 = v560;
              if ( !v560 || v560 == v7 )
              {
                sub_1E5DCE826E0("nothing under crosshair!", 2);
              }
              else if ( (unsigned __int8)sub_1E5DCC130E0(v560) )
              {
                v44 = (int)sub_1E5DCC07330(v43);
                sub_1E5DD16B110(v565, 0, 324);
                if ( (unsigned int)v44 <= 0xFF && (unsigned __int8)sub_1E5DCC06C40(v45, (unsigned int)v44, v565) )
                {
                  v569 = v566 + 0x110000100000000LL;
                  v46 = sub_1E5DCEA6B40(&v569);
                  v47 = sub_1E5DCC368F0(v1 + 13836, v44);
                  sub_1E5DCEA6A00(&v569, v47 + 216);
                  sub_1E5DCEA6B00(&v569, v47 + 217);
                  v48 = sub_1E5DCC0CA20((__int64)v530, (__int64)v565);
                  v49 = sub_1E5DCC35A60(v529, v48, " set to ");
                  v50 = sub_1E5DCC35A60(v528, v49, v46);
                  sub_1E5DCC35A60(v499, v50, ".");
                  sub_1E5DCC10CE0((__int64)v528);
                  sub_1E5DCC10CE0((__int64)v529);
                  sub_1E5DCC10CE0((__int64)v530);
                  v51 = sub_1E5DCC0F3C0(v499);
                  sub_1E5DCE826E0(v51, 0);
                  sub_1E5DCC10CE0((__int64)v499);
                }
                else
                {
                  sub_1E5DCE826E0("invalid player!", 2);
                }
              }
              else
              {
                v52 = sub_1E5DCF2DE20(v43);
                v53 = v52;
                v571 = (int *)v52;
                if ( !v52
                  || (sub_1E5DCC0CA20((__int64)&v367, v52),
                      sub_1E5DCC36210(&qword_1E5DD769E70, &v569, &v367),
                      sub_1E5DCC10CE0((__int64)&v367),
                      (LPVOID)v569 == qword_1E5DD769E70) )
                {
                  sub_1E5DCE826E0("invalid entity!", 2);
                }
                else
                {
                  sub_1E5DCC35EC0(&v569, qword_1E5DD76BA28, qword_1E5DD76BA30, &v571);
                  if ( v569 == qword_1E5DD76BA30 )
                  {
                    sub_1E5DCC0CA20((__int64)v502, v53);
                    sub_1E5DCC384D0(&qword_1E5DD76BA28, v502);
                    sub_1E5DCC10CE0((__int64)v502);
                    sub_1E5DCC0CA20((__int64)v503, v53);
                    *(_BYTE *)sub_1E5DCC362B0(v58, v503) = 1;
                    sub_1E5DCC10CE0((__int64)v503);
                    v59 = sub_1E5DCC0CA20((__int64)v532, v53);
                    sub_1E5DCC35A60(v493, v59, " added to selection list.");
                    sub_1E5DCC10CE0((__int64)v532);
                    v60 = sub_1E5DCC0F3C0(v493);
                    sub_1E5DCE826E0(v60, 0);
                    sub_1E5DCC10CE0((__int64)v493);
                  }
                  else
                  {
                    sub_1E5DCC36A50(v54, &v569);
                    sub_1E5DCC0CA20((__int64)v500, v53);
                    *(_BYTE *)sub_1E5DCC362B0(v55, v500) = 0;
                    sub_1E5DCC10CE0((__int64)v500);
                    v56 = sub_1E5DCC0CA20((__int64)v531, v53);
                    sub_1E5DCC35A60(v501, v56, " removed from selection list.");
                    sub_1E5DCC10CE0((__int64)v531);
                    v57 = sub_1E5DCC0F3C0(v501);
                    sub_1E5DCE826E0(v57, 0);
                    sub_1E5DCC10CE0((__int64)v501);
                  }
                }
              }
            }
          }
        }
        byte_1E5DD76BCB0 = v40;
        if ( qword_1E5DD3EA8A0
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
        {
          sub_1E5DCC0EFC0((__int64)v517);
          qword_1E5DD3EA0F8 = 0;
          sub_1E5DCC0CA20((__int64)v495, (__int64)"esp_player_enable");
          v61 = v2 | 1;
          LODWORD(v569) = v61;
          LODWORD(v571) = v61;
          v62 = false;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v495) )
          {
            sub_1E5DCC0CA20((__int64)v494, (__int64)"esp_player_arbar");
            v61 |= 2u;
            LODWORD(v569) = v61;
            LODWORD(v571) = v61;
            if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v494) )
              v62 = true;
          }
          if ( (v61 & 2) != 0 )
          {
            v61 &= ~2u;
            LODWORD(v569) = v61;
            sub_1E5DCC10CE0((__int64)v494);
          }
          if ( (v61 & 1) != 0 )
          {
            LODWORD(v569) = v61 & 0xFFFFFFFE;
            sub_1E5DCC10CE0((__int64)v495);
          }
          if ( v62 )
          {
            for ( i = 0;
                  i <= (int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                           + 1);
                  ++i )
            {
              v64 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                      qword_1E5DD3EA8A0,
                      (unsigned int)i);
              v65 = v64;
              if ( v64 )
              {
                v66 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 32LL))(v64);
                if ( v66 )
                {
                  v67 = sub_1E5DCC06CA0(v66);
                  if ( v67 )
                  {
                    if ( *(_DWORD *)(v67 + 40) == 111 )
                    {
                      qword_1E5DD3EA0F8 = v65;
                      break;
                    }
                  }
                }
              }
            }
          }
          v68 = 0;
          v69 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
          v71 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
          v72 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
          v74 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
          while ( 1 )
          {
            v303 = v68;
            if ( v68 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
              break;
            v75 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0);
            v76 = (_DWORD *)v75;
            if ( v75 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v75 + 1056LL))(v75) )
              {
                v77 = v309;
                v78 = v76 == v309;
                v79 = sub_1E5DCC07330((__int64)v76);
                v80 = v79;
                if ( v79 >= 0 )
                {
                  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
                         qword_1E5DD3EA8A8,
                         (unsigned int)v79,
                         v563) )
                  {
                    if ( v76 != v77 )
                    {
                      sub_1E5DCC0CA20((__int64)v497, (__int64)"menu_spectators");
                      v81 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v497);
                      sub_1E5DCC10CE0((__int64)v497);
                      if ( v81 )
                      {
                        v571 = (int *)(v564 + 0x110000100000000LL);
                        v82 = (__int64 (__fastcall *)(_DWORD *))qword_1E5DD76BC98;
                        if ( !qword_1E5DD76BC98 )
                        {
                          v371.m128_u64[0] = 0x88ACB6C972DAAAB3uLL;
                          v371.m128_u64[1] = 0x2808978E51FF6CC0LL;
                          v372.m128_u64[0] = 0xECC9F904FA376F19uLL;
                          v372.m128_u64[1] = 0x38408C1518C3E6FALL;
                          v373.m128_u64[0] = 0x97C02ABEBA21302BuLL;
                          v373.m128_u64[1] = 0x4246C40EB585E14LL;
                          v374.m128_u64[0] = 0x89F41FE0B9014F2DuLL;
                          v374.m128_u64[1] = 0x6B4B37E18F1F11AELL;
                          v448.m128_u64[0] = 0xB09896FA47FA9A87uLL;
                          v448.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
                          v449.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
                          v449.m128_u64[1] = 0x760B33527E3A2CALL;
                          v450.m128_u64[0] = 0xD5F80A868E010F0BuLL;
                          v450.m128_u64[1] = 0x37045977CB611A34LL;
                          v451.m128_u64[0] = 0x89F41FE0B9014F1DuLL;
                          v451.m128_u64[1] = 0x6B4B37E18F1F11AELL;
                          v371 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v371), v448);
                          v372 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v372), v449);
                          v373 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v373), v450);
                          v374 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v374), v451);
                          v348.m128_u64[0] = 0xD4B6E2942293F6E4uLL;
                          v348.m128_u64[1] = 0x1A28D4CB71CC388CLL;
                          v435.m128_u64[0] = 0xB09896FA47FA9A87uLL;
                          v435.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
                          v348 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v348), v435);
                          v82 = (__int64 (__fastcall *)(_DWORD *))sub_1E5DCF21E20(&v348, &v371);
                          qword_1E5DD76BC98 = (__int64)v82;
                          if ( !v82 )
                          {
                            RaiseException(0xC00000FD, 0, 0, nullptr);
                            v82 = (__int64 (__fastcall *)(_DWORD *))qword_1E5DD76BC98;
                          }
                        }
                        if ( (_DWORD *)v82(v76) == v77 )
                        {
                          v83 = sub_1E5DCC0CA20((__int64)v533, (__int64)v563);
                          sub_1E5DCC36AE0(v83, v475, 0, 14);
                          sub_1E5DCC10CE0((__int64)v533);
                          sub_1E5DCC361F0(v517, v552, &v571);
                          v84 = v571;
                          sub_1E5DCC35F70(&v394, qword_1E5DD3D5F18, xmmword_1E5DD3D5F20, v571);
                          v87 = v394;
                          if ( v394 == v85 )
                          {
                            sub_1E5DCC0F400((__int64)v479, (__int64)v475);
                            v480 = v84;
                            v481 = 0;
                            v482 = 0;
                            sub_1E5DCC36450(v88, v479);
                            sub_1E5DCC10CE0((__int64)v479);
                          }
                          else if ( !sub_1E5DCC120E0(v394, v475, (__int64)v85, v86) )
                          {
                            sub_1E5DCC2A060(v87, v475, v89, v90);
                          }
                          sub_1E5DCC10CE0((__int64)v475);
                        }
                      }
                    }
                    v91 = sub_1E5DCC368F0(a1 + 110688, v303);
                    *(_QWORD *)(v91 + 220) = v564 + 0x110000100000000LL;
                    sub_1E5DCEA6A00(v91 + 220, v91 + 216);
                    sub_1E5DCEA6B00(v91 + 220, v91 + 217);
                    sub_1E5DCC2D530(v91, (__int64)v563);
                    v92 = *(_DWORD *)(v91 + 236);
                    if ( v92 < 120 && *(_QWORD *)(v91 + 80) )
                    {
                      v93 = a1;
                    }
                    else
                    {
                      v93 = a1;
                      v94 = sub_1E5DCC2FA00((__int64)v76, (__int64)v534, *(__int64 **)(a1 + 16));
                      sub_1E5DCC1EB30(v91 + 64, v94);
                      sub_1E5DCC10CE0((__int64)v534);
                      v92 = 0;
                    }
                    *(_DWORD *)(v91 + 236) = v92 + 1;
                    v95 = sub_1E5DCC07330((__int64)v76);
                    sub_1E5DCC300A0(qword_1E5DD76B160, (__int64)"override_player_usergroup", v95, (_QWORD *)(v91 + 64));
                    v96 = *(_DWORD *)(v91 + 232);
                    if ( v96 >= 120 || !*(_QWORD *)(v91 + 48) )
                    {
                      v97 = sub_1E5DCC2B8F0((__int64)v76, (__int64)v535, *(__int64 **)(v93 + 16));
                      sub_1E5DCC1EB30(v91 + 32, v97);
                      sub_1E5DCC10CE0((__int64)v535);
                      v96 = 0;
                    }
                    *(_DWORD *)(v91 + 232) = v96 + 1;
                    v98 = sub_1E5DCC07330((__int64)v76);
                    sub_1E5DCC300A0(qword_1E5DD76B160, (__int64)"override_player_rpname", v98, (_QWORD *)(v91 + 32));
                    v570 = sub_1E5DCC07400((__int64)v76);
                    if ( *sub_1E5DCC1E8E0((_QWORD *)(v93 + 32), &v477, (unsigned __int8 *)&v570) == *(_QWORD *)(v93 + 40) )
                    {
                      v100 = sub_1E5DCC35480(v93, v561, v99);
                      v101 = sub_1E5DCC1E980(v93 + 32, (__int64)&v570);
                      sub_1E5DCC193A0(v101, v100);
                      sub_1E5DCC19380((__int64)v561);
                    }
                    else if ( *(int *)(v91 + 228) >= 500 )
                    {
                      v102 = sub_1E5DCC35480(v93, v562, v99);
                      v103 = sub_1E5DCC1E980(v93 + 32, (__int64)&v570);
                      sub_1E5DCC193A0(v103, v102);
                      sub_1E5DCC19380((__int64)v562);
                      *(_DWORD *)(v91 + 228) = 0;
                    }
                    ++*(_DWORD *)(v91 + 228);
                    v104 = sub_1E5DCC190E0((_QWORD *)v93, v570);
                    sub_1E5DCC2A060((_QWORD *)(v91 + 128), (_QWORD *)v104, v105, v106);
                    *(_DWORD *)(v91 + 196) = v570;
                    *(_DWORD *)(v91 + 192) = *(_DWORD *)(v104 + 32);
                    *(_BYTE *)(v91 + 200) = 0;
                    LODWORD(v104) = v570;
                    v107 = sub_1E5DCC07330((__int64)v76);
                    sub_1E5DCC302F0((__int64)v468, qword_1E5DD76B160, v107, v104);
                    if ( v468[0] )
                    {
                      if ( v470[2] )
                        sub_1E5DCC2A060((_QWORD *)(v91 + 128), v470, v108, v109);
                      if ( v469 >= 0 )
                        *(_DWORD *)(v91 + 196) = v469;
                      if ( v472 )
                      {
                        *(_DWORD *)(v91 + 192) = v471;
                        *(_BYTE *)(v91 + 200) = 1;
                      }
                    }
                    v110 = sub_1E5DCC2FEE0((__int64)v536, (_QWORD *)(v91 + 128), *(_DWORD *)(v91 + 196));
                    sub_1E5DCC1EB30(v91 + 96, v110);
                    sub_1E5DCC10CE0((__int64)v536);
                    sub_1E5DCC0F400((__int64)v476, v91 + 96);
                    v111 = *(_DWORD *)(v91 + 196);
                    *(_DWORD *)(v91 + 212) = v80;
                    *(_BYTE *)(v91 + 219) = v78;
                    *(float *)(v91 + 204) = (float)(int)sub_1E5DCC2F9F0((__int64)v76);
                    v112 = (int)sub_1E5DCC073D0((__int64)v76) >= 0 ? sub_1E5DCC073D0((__int64)v76) : 0;
                    *(float *)(v91 + 208) = (float)v112;
                    v113 = (char *)sub_1E5DCC0F400((__int64)v537, v91 + 64);
                    *(_BYTE *)(v91 + 218) = sub_1E5DCC30840(v113);
                    if ( *(_BYTE *)(v91 + 248) && *(_DWORD *)(v91 + 244) == v564 )
                    {
                      if ( *(float *)(v91 + 240) > (float)(*(float *)qword_1E5DD3EA8B8 + 2.0) )
                        *(_DWORD *)(v91 + 240) = *(_DWORD *)qword_1E5DD3EA8B8;
                    }
                    else
                    {
                      *(_DWORD *)(v91 + 240) = *(_DWORD *)qword_1E5DD3EA8B8;
                      *(_DWORD *)(v91 + 244) = v564;
                      *(_BYTE *)(v91 + 248) = 1;
                    }
                    sub_1E5DCC35F90(&v320, *(_QWORD *)(v93 + 3321968), *(_QWORD *)(v93 + 3321976), v111);
                    if ( v320 == *(_QWORD *)(v93 + 3321976) )
                    {
                      v491 = v111;
                      sub_1E5DCC0F400((__int64)v492, (__int64)v476);
                      v492[32] = 0;
                      sub_1E5DCC367A0(v93 + 3321968, &v491);
                      sub_1E5DCC10CE0((__int64)v492);
                    }
                    else
                    {
                      v115 = (_QWORD *)(v320 + 8);
                      if ( !sub_1E5DCC120E0((_QWORD *)(v320 + 8), v476, v320, v114) )
                        sub_1E5DCC2A060(v115, v476, v116, v117);
                    }
                    sub_1E5DCC10CE0((__int64)v476);
                    sub_1E5DCC10CE0((__int64)v470);
                    if ( v76 != v309 )
                    {
                      sub_1E5DCC0CA20((__int64)v496, (__int64)"esp_player_enable");
                      v118 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v496);
                      sub_1E5DCC10CE0((__int64)v496);
                      if ( v118 )
                      {
                        v119 = sub_1E5DCC36910(v93 + 96, v303);
                        v302 = v119;
                        *(_DWORD *)(v119 + 172) = 0;
                        sub_1E5DCC36940(v119 + 408);
                        *(_BYTE *)(v119 + 136) = 0;
                        *(_BYTE *)(v119 + 141) = 0;
                        v120 = 0;
                        sub_1E5DCC57020(lpMem);
                        v121 = lpMem[0];
                        v122 = lpMem[1];
                        while ( v121 != v122 )
                        {
                          sub_1E5DCC0F400((__int64)v522, (__int64)v121);
                          v523 = v121[4];
                          v123 = v523;
                          v429 = 0;
                          v430 = 0;
                          v431 = 0;
                          sub_1E5DCC0CA90((__int64 *)&v429, (__int64)"should_draw_player", 0x12u);
                          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v123, &v429) )
                          {
                            v124 = qword_1E5DD3EA590;
                            sub_1E5DCC07330((__int64)v76);
                            v124(v123);
                            v125 = sub_1E5DCC0CA20((__int64)v538, (__int64)"should_draw_player");
                            sub_1E5DCD4D410(qword_1E5DD76B160, v123, v125, 1, 1);
                            if ( (unsigned __int8)sub_1E5DCC55C00(v123, 0xFFFFFFFFLL) )
                              v120 = sub_1E5DCC52DC0(v123, 0xFFFFFFFFLL);
                            sub_1E5DCC55E80(v123, 1);
                          }
                          sub_1E5DCC10CE0((__int64)v522);
                          v121 += 5;
                        }
                        if ( v120 || (v127 = sub_1E5DCC070E0((__int64)v76)) == 0 )
                        {
                          v126 = v302;
                          *(_BYTE *)(v302 + 148) = 0;
                          *(_BYTE *)(v126 + 146) = 0;
                          sub_1E5DCC0EAC0(lpMem);
                        }
                        else
                        {
                          v128 = v302;
                          *(_QWORD *)(v302 + 396) = v564 + 0x110000100000000LL;
                          v129 = (int *)sub_1E5DCC368F0(a1 + 110688, v303);
                          v310 = v129;
                          *(_DWORD *)(v128 + 168) = sub_1E5DCC07330((__int64)v76);
                          *(_BYTE *)(v128 + 146) = sub_1E5DCC07630((__int64)v76);
                          sub_1E5DCC0CA20((__int64)v498, (__int64)"esp_player_name_steam");
                          v130 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v498);
                          sub_1E5DCC10CE0((__int64)v498);
                          if ( v130 )
                            sub_1E5DCC2A060((_QWORD *)v128, v129, v131, v132);
                          else
                            sub_1E5DCC2A060((_QWORD *)v128, (_QWORD *)v129 + 4, v131, v132);
                          v133 = lpMem[0];
                          v134 = lpMem[1];
                          v135 = (_QWORD *)v302;
                          while ( v133 != v134 )
                          {
                            v136 = v133[4];
                            v432 = 0;
                            v433 = 0;
                            v434 = 0;
                            sub_1E5DCC0CA90((__int64 *)&v432, (__int64)"esp_player_name", 0xFu);
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v136, &v432) )
                            {
                              v137 = qword_1E5DD3EA590;
                              sub_1E5DCC07330((__int64)v76);
                              v137(v136);
                              v138 = sub_1E5DCC0CA20((__int64)v539, (__int64)"esp_player_name");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v136, v138, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v136, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v485, v136, 0xFFFFFFFFLL);
                                if ( v485[2] )
                                  sub_1E5DCC2A060(v135, v485, v139, v140);
                                sub_1E5DCC10CE0((__int64)v485);
                              }
                              sub_1E5DCC55E80(v136, 1);
                            }
                            v133 += 5;
                          }
                          v141 = v310 + 16;
                          v142 = v302;
                          if ( (int *)(v302 + 32) != v310 + 16 )
                          {
                            if ( *((_QWORD *)v310 + 11) > 0xFu )
                              v141 = (_QWORD *)*v141;
                            sub_1E5DCC2A700(v302 + 32, (__int64)v141, *((_QWORD *)v310 + 10));
                          }
                          v143 = lpMem[0];
                          v144 = lpMem[1];
                          while ( v143 != v144 )
                          {
                            v145 = v143[4];
                            v436 = 0;
                            v437 = 0;
                            v438 = 0;
                            sub_1E5DCC0CA90((__int64 *)&v436, (__int64)"esp_player_usergroup", 0x14u);
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v145, &v436) )
                            {
                              v146 = qword_1E5DD3EA590;
                              sub_1E5DCC07330((__int64)v76);
                              v146(v145);
                              v439 = 0;
                              v440 = 0;
                              v441 = 0;
                              sub_1E5DCC0CA90((__int64 *)&v439, (__int64)"esp_player_usergroup", 0x14u);
                              sub_1E5DCD4D410(qword_1E5DD76B160, v145, (unsigned int)&v439, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v145, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v486, v145, 0xFFFFFFFFLL);
                                if ( v486[2] )
                                  sub_1E5DCC2A060((_QWORD *)(v142 + 32), v486, v147, v148);
                                sub_1E5DCC10CE0((__int64)v486);
                              }
                              sub_1E5DCC55E80(v145, 1);
                            }
                            v143 += 5;
                          }
                          v149 = v310;
                          v150 = v302;
                          *(_DWORD *)(v302 + 128) = v310[48];
                          v151 = v149 + 32;
                          if ( (int *)(v150 + 64) != v149 + 32 )
                          {
                            if ( *((_QWORD *)v149 + 19) > 0xFu )
                              v151 = (_QWORD *)*v151;
                            sub_1E5DCC2A700(v150 + 64, (__int64)v151, *((_QWORD *)v149 + 18));
                          }
                          LODWORD(v152) = v149[49];
                          if ( (int)v152 < 0 )
                          {
                            v152 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_iTeamNum");
                            if ( v152 )
                              LODWORD(v152) = *(_DWORD *)((char *)v76 + v152);
                          }
                          *(_DWORD *)(v150 + 132) = v152;
                          v342 = 0;
                          v343 = 0;
                          *(_QWORD *)&v342 = sub_1E5DCC108E0(0x20u);
                          v343 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                          strcpy((char *)v342, "esp_override_team_fallback");
                          v153 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v527, &v342)
                                          + 48LL);
                          if ( v343.m128i_i64[1] > 0xFuLL )
                            sub_1E5DCC11830((__int64)&v342, (void *)v342, v343.m128i_i64[1]);
                          v343 = v69;
                          LOBYTE(v342) = 0;
                          if ( v153 )
                          {
                            v154 = sub_1E5DCC17160(v540, *(_DWORD *)(v150 + 132));
                            sub_1E5DCC1EB30(v150 + 64, (__int64)v154);
                            sub_1E5DCC10CE0((__int64)v540);
                          }
                          v155 = lpMem[0];
                          v156 = lpMem[1];
                          while ( v155 != v156 )
                          {
                            v301 = v155[4];
                            v401 = 0;
                            v402 = 0;
                            v403 = 0;
                            *(_QWORD *)&v401 = sub_1E5DCC108E0(0x20u);
                            v402 = 20;
                            v403 = 31;
                            strcpy((char *)v401, "esp_player_team_name");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v301, &v401) )
                            {
                              v157 = qword_1E5DD3EA590;
                              v158 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                              if ( v158 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v158 + 72LL))(v158);
                              v157(v301);
                              v385 = 0;
                              v386 = 0;
                              v387 = 0;
                              *(_QWORD *)&v385 = sub_1E5DCC108E0(0x20u);
                              v386 = 20;
                              v387 = 31;
                              strcpy((char *)v385, "esp_player_team_name");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v301, (unsigned int)&v385, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v301, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v415, v301, 0xFFFFFFFFLL);
                                if ( v416 && (_QWORD *)(v150 + 64) != v415 )
                                {
                                  v159 = v415;
                                  if ( v417 > 0xF )
                                    v159 = (_QWORD *)v415[0];
                                  sub_1E5DCC2A700(v150 + 64, (__int64)v159, v416);
                                }
                                sub_1E5DCC10CE0((__int64)v415);
                              }
                              sub_1E5DCC55E80(v301, 1);
                            }
                            v404 = 0;
                            v405 = 0;
                            v406 = 0;
                            *(_QWORD *)&v404 = sub_1E5DCC108E0(0x20u);
                            v405 = 21;
                            v406 = 31;
                            strcpy((char *)v404, "esp_player_team_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v301, &v404) )
                            {
                              v160 = qword_1E5DD3EA590;
                              v161 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                              if ( v161 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v161 + 72LL))(v161);
                              v160(v301);
                              v398 = 0;
                              v399 = 0;
                              v400 = 0;
                              *(_QWORD *)&v398 = sub_1E5DCC108E0(0x20u);
                              v399 = 21;
                              v400 = 31;
                              strcpy((char *)v398, "esp_player_team_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v301, (unsigned int)&v398, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v301, 0xFFFFFFFFLL) )
                              {
                                v317 = qword_1E5DD3EA140(v301);
                                v333[0] = &v301;
                                v333[1] = &v317;
                                v162 = sub_1E5DCC34FE0(v333, "r");
                                v163 = sub_1E5DCC34FE0(v333, "g");
                                v164 = sub_1E5DCC34FE0(v333, "b");
                                v165 = sub_1E5DCC34FE0(v333, "a");
                                LOBYTE(v304) = v162;
                                BYTE1(v304) = v163;
                                BYTE2(v304) = v164;
                                HIBYTE(v304) = v165;
                                v150 = v302;
                                *(_DWORD *)(v302 + 128) = v304;
                              }
                              sub_1E5DCC55E80(v301, 1);
                            }
                            v395 = 0;
                            v396 = 0;
                            v397 = 0;
                            *(_QWORD *)&v395 = sub_1E5DCC108E0(0x20u);
                            v396 = 21;
                            v397 = 31;
                            strcpy((char *)v395, "esp_player_name_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v301, &v395) )
                            {
                              v166 = qword_1E5DD3EA590;
                              v167 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                              if ( v167 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v167 + 72LL))(v167);
                              v166(v301);
                              v412 = 0;
                              v413 = 0;
                              v414 = 0;
                              *(_QWORD *)&v412 = sub_1E5DCC108E0(0x20u);
                              v413 = 21;
                              v414 = 31;
                              strcpy((char *)v412, "esp_player_name_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v301, (unsigned int)&v412, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v301, 0xFFFFFFFFLL) )
                              {
                                v318 = qword_1E5DD3EA140(v301);
                                v335[0] = &v301;
                                v335[1] = &v318;
                                *(_BYTE *)(v150 + 136) = 1;
                                v168 = sub_1E5DCC34FE0(v335, "a");
                                v169 = sub_1E5DCC34FE0(v335, "b");
                                v170 = sub_1E5DCC34FE0(v335, "g");
                                LOBYTE(v305) = sub_1E5DCC34FE0(v335, "r");
                                BYTE1(v305) = v170;
                                BYTE2(v305) = v169;
                                HIBYTE(v305) = v168;
                                v150 = v302;
                                *(_DWORD *)(v302 + 137) = v305;
                              }
                              sub_1E5DCC55E80(v301, 1);
                            }
                            v391 = 0;
                            v392 = 0;
                            v393 = 0;
                            *(_QWORD *)&v391 = sub_1E5DCC108E0(0x20u);
                            v392 = 26;
                            v393 = 31;
                            strcpy((char *)v391, "esp_player_usergroup_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v301, &v391) )
                            {
                              v171 = qword_1E5DD3EA590;
                              v172 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                              if ( v172 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v172 + 72LL))(v172);
                              v171(v301);
                              v388 = 0;
                              v389 = 0;
                              v390 = 0;
                              *(_QWORD *)&v388 = sub_1E5DCC108E0(0x20u);
                              v389 = 26;
                              v390 = 31;
                              strcpy((char *)v388, "esp_player_usergroup_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v301, (unsigned int)&v388, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v301, 0xFFFFFFFFLL) )
                              {
                                v319 = qword_1E5DD3EA140(v301);
                                v334[0] = &v301;
                                v334[1] = &v319;
                                *(_BYTE *)(v150 + 141) = 1;
                                v173 = sub_1E5DCC34FE0(v334, "a");
                                v174 = sub_1E5DCC34FE0(v334, "b");
                                v175 = sub_1E5DCC34FE0(v334, "g");
                                LOBYTE(v306) = sub_1E5DCC34FE0(v334, "r");
                                BYTE1(v306) = v175;
                                BYTE2(v306) = v174;
                                HIBYTE(v306) = v173;
                                v150 = v302;
                                *(_DWORD *)(v302 + 142) = v306;
                              }
                              sub_1E5DCC55E80(v301, 1);
                            }
                            v155 += 5;
                          }
                          v176 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                          *(_BYTE *)(v150 + 147) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v176 + 64LL))(v176);
                          v177 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 72LL))(v76);
                          *(_QWORD *)(v150 + 228) = *(_QWORD *)v177;
                          *(_DWORD *)(v150 + 236) = *(_DWORD *)(v177 + 8);
                          v178 = (__int64)v309;
                          v179 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v309 + 72LL))(v309);
                          v180 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 72LL))(v76);
                          v182 = v179[1] - v180[1];
                          v183 = (float)((float)((float)(*v179 - *v180) * (float)(*v179 - *v180)) + (float)(v182 * v182))
                               + (float)((float)(v179[2] - v180[2]) * (float)(v179[2] - v180[2]));
                          if ( v183 < 0.0 )
                            v184 = sub_1E5DD1695E0(v181);
                          else
                            *(float *)&v184 = fsqrt(v183);
                          *(_DWORD *)(v150 + 200) = LODWORD(v184);
                          v185 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_flSimulationTime");
                          if ( v185 )
                            v186 = *(double *)((char *)v76 + v185);
                          else
                            v186 = 0.0;
                          *(double *)(v150 + 208) = v186 - *(double *)(qword_1E5DD3EA8B8 + 16);
                          v187 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_vecVelocity[0]");
                          if ( v187 )
                          {
                            v189 = *(_QWORD *)((char *)v76 + v187);
                            v188 = *(_DWORD *)((char *)v76 + v187 + 8);
                          }
                          else
                          {
                            v188 = _mm_cvtsi128_si32((__m128i)0LL);
                            v189 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
                          }
                          *(_QWORD *)(v150 + 240) = v189;
                          *(_DWORD *)(v150 + 248) = v188;
                          v190 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_angEyeAngles[0]");
                          if ( v190 )
                          {
                            v192 = *(_QWORD *)((char *)v76 + v190);
                            v191 = *(_DWORD *)((char *)v76 + v190 + 8);
                          }
                          else
                          {
                            v191 = _mm_cvtsi128_si32((__m128i)0LL);
                            v192 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
                          }
                          *(_QWORD *)(v150 + 276) = v192;
                          *(_DWORD *)(v150 + 284) = v191;
                          v452 = 0;
                          v453 = 0;
                          *(_QWORD *)&v452 = sub_1E5DCC108E0(0x20u);
                          v453 = v74;
                          strcpy((char *)v452, "esp_player_hardcoded_bbox");
                          v193 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v553, &v452)
                                          + 48LL);
                          sub_1E5DCC10CE0((__int64)&v452);
                          if ( v193 )
                          {
                            *(_DWORD *)(v150 + 252) = -1048576000;
                            *(_DWORD *)(v150 + 256) = -1048576000;
                            *(_DWORD *)(v150 + 260) = 0;
                            *(_DWORD *)(v150 + 264) = 1098907648;
                            *(_DWORD *)(v150 + 268) = 1098907648;
                            *(_DWORD *)(v150 + 272) = 1116733440;
                          }
                          else
                          {
                            v194 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v127 + 32LL))(v127);
                            *(_QWORD *)(v150 + 264) = *(_QWORD *)v194;
                            *(_DWORD *)(v150 + 272) = *(_DWORD *)(v194 + 8);
                            v195 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v127 + 24LL))(v127);
                            *(_QWORD *)(v150 + 252) = *(_QWORD *)v195;
                            *(_DWORD *)(v150 + 260) = *(_DWORD *)(v195 + 8);
                          }
                          v196 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_CollisionGroup");
                          *(_OWORD *)(v150 + 288) = *(_OWORD *)((char *)v76 + v196 - 76);
                          *(_OWORD *)(v150 + 304) = *(_OWORD *)((char *)v76 + v196 - 60);
                          *(_OWORD *)(v150 + 320) = *(_OWORD *)((char *)v76 + v196 - 44);
                          *(_BYTE *)(v150 + 150) = 0;
                          v442 = 0;
                          v443 = 0;
                          *(_QWORD *)&v442 = sub_1E5DCC108E0(0x20u);
                          v443 = v74;
                          strcpy((char *)v442, "esp_player_hardcoded_bbox");
                          v197 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v551, &v442);
                          v198 = sub_1E5DCC07EB0(
                                   (__int64)v76,
                                   (_DWORD *)(v150 + 152),
                                   (_DWORD *)(v150 + 156),
                                   (_DWORD *)(v150 + 160),
                                   (_DWORD *)(v150 + 164),
                                   1,
                                   *(_BYTE *)(*(_QWORD *)v197 + 48LL),
                                   0);
                          sub_1E5DCC10CE0((__int64)&v442);
                          if ( v198 )
                          {
                            *(_BYTE *)(v150 + 148) = 1;
                            v199 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 2232LL))(v76);
                            if ( v199 )
                            {
                              v444 = 0;
                              v445 = 0;
                              *(_QWORD *)&v444 = sub_1E5DCC108E0(0x20u);
                              v445 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
                              strcpy((char *)v444, "esp_player_weapon_class_name");
                              v200 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                             (__int64)&unk_1E5DD76E200,
                                                             (__int64)v548,
                                                             &v444)
                                              + 48LL);
                              sub_1E5DCC10CE0((__int64)&v444);
                              if ( v200 )
                              {
                                v201 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v199 + 2832LL))(v199);
                                v202 = -1;
                                do
                                  ++v202;
                                while ( *(_BYTE *)(v201 + v202) );
                                v150 = v302;
                                sub_1E5DCC2A700(v302 + 96, v201, v202);
                              }
                              else
                              {
                                v203 = *(__int64 **)(a1 + 16);
                                v204 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v199 + 2840LL))(v199);
                                v205 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v199 + 2832LL))(v199);
                                if ( v204 < 0x10000 || v205 < 0x10000 )
                                {
                                  v355 = v73;
                                  v356 = 15;
                                  strcpy((char *)&v354, "unknown");
                                }
                                else
                                {
                                  v571 = (int *)v541;
                                  v206 = sub_1E5DCC0CA20((__int64)v541, v205);
                                  v207 = (_QWORD *)sub_1E5DCC0CA20((__int64)v542, v204);
                                  sub_1E5DCC2F700(&v354, v203, v207, v206);
                                }
                                LODWORD(v569) = v569 | 0x40;
                                v150 = v302;
                                sub_1E5DCC1EB30(v302 + 96, (__int64)&v354);
                                sub_1E5DCC10CE0((__int64)&v354);
                                v178 = (__int64)v309;
                              }
                            }
                            else
                            {
                              v150 = v302;
                              sub_1E5DCC2A700(v302 + 96, (__int64)&qword_1E5DD243FA0, 7u);
                            }
                            *(float *)(v150 + 184) = (float)(*(int (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 880LL))(v76);
                            v208 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_iHealth");
                            if ( v208 && *(int *)((char *)v76 + v208) < 0 )
                            {
                              LODWORD(v209) = 0;
                            }
                            else
                            {
                              v209 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_iHealth");
                              if ( v209 )
                                LODWORD(v209) = *(_DWORD *)((char *)v76 + v209);
                            }
                            *(float *)(v150 + 188) = (float)(int)v209;
                            v344 = 0;
                            v345 = 0;
                            *(_QWORD *)&v344 = sub_1E5DCC108E0(0x20u);
                            v345 = v72;
                            strcpy((char *)v344, "esp_player_arbar");
                            v210 = v569 | 4;
                            LODWORD(v569) = v210;
                            LODWORD(v571) = v210;
                            v211 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                           (__int64)&unk_1E5DD76E200,
                                                           (__int64)v546,
                                                           &v344)
                                            + 48LL)
                                && qword_1E5DD3EA0F8;
                            if ( (v210 & 4) != 0 )
                            {
                              v210 &= ~4u;
                              LODWORD(v569) = v210;
                              if ( v345.m128i_i64[1] > 0xFuLL )
                                sub_1E5DCC11830((__int64)&v344, (void *)v344, v345.m128i_i64[1]);
                              v345 = v69;
                              LOBYTE(v344) = 0;
                            }
                            if ( v211 )
                            {
                              v212 = sub_1E5DCC06CB0((__int64)v76, (__int64)"m_iMaxArmor");
                              if ( v212 )
                                LODWORD(v212) = *(_DWORD *)((char *)v76 + v212);
                              *(float *)(v150 + 192) = (float)(int)v212;
                              v213 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                              if ( v213 )
                                v214 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v213 + 72LL))(v213);
                              else
                                v214 = -1;
                              v215 = qword_1E5DD3EA0F8;
                              v216 = sub_1E5DCC06CB0(qword_1E5DD3EA0F8, (__int64)"m_iArmor");
                              if ( v216 )
                                v217 = _mm_cvtsi32_si128(*(_DWORD *)(v215 + 4 * v214 + v216));
                              else
                                v217 = _mm_cvtsi32_si128(0);
                              v150 = v302;
                              *(_DWORD *)(v302 + 196) = _mm_cvtepi32_ps(v217).m128_u32[0];
                            }
                            else
                            {
                              *(_DWORD *)(v150 + 192) = 1120403456;
                              *(_DWORD *)(v150 + 196) = 0;
                            }
                          }
                          else
                          {
                            *(_BYTE *)(v150 + 148) = 0;
                            v210 = v569;
                          }
                          if ( (_DWORD *)xmmword_1E5DD2FA9C0 == v76 || (_DWORD *)qword_1E5DD2FA550 == v76 )
                          {
                            v218 = *(_QWORD *)(v150 + 384);
                            v219 = *(float *)(v150 + 392);
                            v316 = v219;
                            v315 = v218;
                            if ( *(float *)&v218 != 0.0 || *((float *)&v315 + 1) != 0.0 || v219 != 0.0 )
                            {
                              v321 = 0;
                              v322 = 0;
                              if ( sub_1E5DCC07930((float *)&v315, (float *)&v321, 1) )
                              {
                                *(_QWORD *)(v150 + 216) = v321;
                                *(_DWORD *)(v150 + 224) = v322;
                              }
                            }
                          }
                          v350 = 0;
                          v351 = 0;
                          *(_QWORD *)&v350 = sub_1E5DCC108E0(0x20u);
                          v351 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
                          strcpy((char *)v350, "esp_player_skeleton_visible");
                          v220 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v547, &v350)
                                          + 48LL);
                          if ( v351.m128i_i64[1] > 0xFuLL )
                          {
                            v221 = (void *)v350;
                            if ( (unsigned __int64)(v351.m128i_i64[1] + 1) >= 0x1000 )
                            {
                              v221 = *(void **)(v350 - 8);
                              if ( (unsigned __int64)(v350 - (_QWORD)v221 - 8) > 0x1F )
                                goto LABEL_400;
                            }
                            sub_1E5DD09C290(v221);
                          }
                          v351 = v69;
                          LOBYTE(v350) = 0;
                          if ( v220 )
                          {
                            v376 = 0;
                            v377 = 0;
                            v378 = 0;
                            v379 = 0.0;
                            v380 = 0;
                            v381 = 0;
                            v382 = 0;
                            v383 = 0;
                            memset(v554, 0, sizeof(v554));
                            v555 = 0;
                            v487[0] = &CTraceFilter::`vftable';
                            v488 = 0;
                            v222 = sub_1E5DCC07470((__int64)v76, v515);
                            v375 = *(_QWORD *)v222;
                            v223 = v222[2];
                            v224 = sub_1E5DCC07470(v178, v516);
                            v407 = *(_QWORD *)v224;
                            *(float *)&v224 = v224[2];
                            v376 = v407;
                            v377 = (int)v224;
                            *(float *)&v378 = *(float *)&v375 - *(float *)&v407;
                            *((float *)&v378 + 1) = *((float *)&v375 + 1) - *((float *)&v407 + 1);
                            v379 = v223 - *(float *)&v224;
                            v384 = 257;
                            v487[1] = v178;
                            (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                              qword_1E5DD3EA898,
                              &v376,
                              1174421507,
                              v487,
                              v554);
                            if ( v557 )
                            {
                              if ( v557 == v76 )
                                goto LABEL_271;
                            }
                            if ( v556 >= 0.99900001 )
LABEL_271:
                              *(_BYTE *)(v150 + 150) = 1;
                          }
                          v225 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 40LL))(v76);
                          v226 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v225 + 72LL))(v225);
                          v227 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(
                                   qword_1E5DD3EA880,
                                   v226);
                          if ( !v227 )
                            goto LABEL_276;
                          v228 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v228 + 64LL))(v228) )
                            goto LABEL_276;
                          v446 = 0;
                          v447 = 0;
                          *(_QWORD *)&v446 = sub_1E5DCC108E0(0x20u);
                          v447 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
                          strcpy((char *)v446, "esp_player_skeleton");
                          v210 |= 8u;
                          LODWORD(v569) = v210;
                          LODWORD(v571) = v210;
                          if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v550, &v446)
                                        + 48LL) )
                            v229 = 1;
                          else
LABEL_276:
                            v229 = 0;
                          if ( (v210 & 8) != 0 )
                          {
                            v210 &= ~8u;
                            LODWORD(v569) = v210;
                            sub_1E5DCC10CE0((__int64)&v446);
                          }
                          v230 = *(_QWORD *)(v150 + 336);
                          v231 = *(_QWORD *)(v150 + 344);
                          if ( v229 )
                          {
                            if ( v230 != v231 )
                              *(_QWORD *)(v150 + 344) = v230;
                            sub_1E5DCC07500((__int64)v76);
                            if ( (unsigned __int8)sub_1E5DCC07160(v76, (__int64)v567, v232, 0x100u, 0) )
                            {
                              for ( j = 0; j < *(_DWORD *)(v227 + 156); ++j )
                              {
                                v234 = v227 + *(int *)(v227 + 160) + 216LL * j;
                                if ( v234 )
                                {
                                  if ( (*(_DWORD *)(v234 + 160) & 0x100) != 0 )
                                  {
                                    v235 = *(int *)(v234 + 4);
                                    if ( (_DWORD)v235 != -1 )
                                    {
                                      v236 = *(float *)&v567[48 * j + 44];
                                      v237 = *(float *)&v567[48 * j + 28];
                                      v238 = *(float *)&v567[48 * j + 12];
                                      v239 = 48 * v235;
                                      if ( (v238 != 0.0 || v237 != 0.0 || v236 != 0.0)
                                        && (*(float *)&v567[v239 + 12] != 0.0
                                         || *(float *)&v567[v239 + 28] != 0.0
                                         || *(float *)&v567[v239 + 44] != 0.0) )
                                      {
                                        v323 = 0;
                                        v324 = 0;
                                        v336[0] = v238;
                                        v336[1] = v237;
                                        v336[2] = v236;
                                        if ( sub_1E5DCC07930(v336, (float *)&v323, 1) )
                                        {
                                          v325 = 0;
                                          v326 = 0;
                                          v242 = *(int *)(v241 + 4);
                                          v243 = *(float *)&v567[48 * v242 + 44];
                                          v244 = *(float *)&v567[48 * v242 + 28];
                                          v337[0] = *(float *)&v567[48 * v242 + 12];
                                          v337[1] = v244;
                                          v337[2] = v243;
                                          if ( sub_1E5DCC07930(v337, (float *)&v325, v240) )
                                          {
                                            sub_1E5DCC29BD0(&v408);
                                            v408 = v323;
                                            v409 = v324;
                                            v410 = v325;
                                            v411 = v326;
                                            sub_1E5DCC36990(v150 + 336, &v408);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if ( v230 != v231 )
                          {
                            *(_QWORD *)(v150 + 344) = v230;
                          }
                          v245 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                          if ( v245 )
                            v246 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v245 + 72LL))(v245);
                          else
                            v246 = -1;
                          if ( (unsigned __int64)v246 >= 0x81 )
                            sub_1E5DCC15010();
                          v247 = 5LL * v246;
                          if ( !v227 )
                            goto LABEL_310;
                          v248 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 32LL))(v76);
                          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v248 + 64LL))(v248) )
                            goto LABEL_310;
                          if ( !(&off_1E5DD3D4AC0)[v247 + 10] )
                            goto LABEL_310;
                          v352 = 0;
                          v353 = 0;
                          *(_QWORD *)&v352 = sub_1E5DCC108E0(0x20u);
                          v353 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                          strcpy((char *)v352, "esp_player_backtrack");
                          v210 |= 0x10u;
                          LODWORD(v569) = v210;
                          LODWORD(v571) = v210;
                          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v549, &v352)
                                         + 48LL) )
                            goto LABEL_310;
                          v346[1] = 107;
                          v347 = v71;
                          v346[0] = 0x636172746B636162LL;
                          v210 |= 0x20u;
                          LODWORD(v569) = v210;
                          LODWORD(v571) = v210;
                          if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v544, v346)
                                        + 48LL) )
                            v249 = 1;
                          else
LABEL_310:
                            v249 = 0;
                          if ( (v210 & 0x20) != 0 )
                          {
                            v210 &= ~0x20u;
                            LODWORD(v569) = v210;
                            if ( v347.m128i_i64[1] > 0xFuLL )
                            {
                              v250 = (void *)v346[0];
                              if ( (unsigned __int64)(v347.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v250 = *(void **)(v346[0] - 8LL);
                                if ( (unsigned __int64)(v346[0] - (_QWORD)v250 - 8LL) > 0x1F )
                                {
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_400:
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_401:
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                                  JUMPOUT(0x1E5DCC34FD5LL);
                                }
                              }
                              sub_1E5DD09C290(v250);
                            }
                            v347 = v69;
                            LOBYTE(v346[0]) = 0;
                          }
                          if ( (v210 & 0x10) != 0 )
                          {
                            LODWORD(v569) = v210 & 0xFFFFFFEF;
                            if ( v353.m128i_i64[1] > 0xFuLL )
                            {
                              v251 = (void *)v352;
                              if ( (unsigned __int64)(v353.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v251 = *(void **)(v352 - 8);
                                if ( (unsigned __int64)(v352 - (_QWORD)v251 - 8) > 0x1F )
                                  goto LABEL_400;
                              }
                              sub_1E5DD09C290(v251);
                            }
                            v353 = v69;
                            LOBYTE(v352) = 0;
                          }
                          v252 = *(_QWORD *)(v150 + 360);
                          v253 = *(_QWORD *)(v150 + 368);
                          if ( v249 )
                          {
                            if ( v252 != v253 )
                              *(_QWORD *)(v150 + 368) = v252;
                            v359 = 0;
                            v360 = 0;
                            *(_QWORD *)&v359 = sub_1E5DCC108E0(0x20u);
                            v360 = v70;
                            strcpy((char *)v359, "esp_player_backtrack_all");
                            v254 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                           (__int64)&unk_1E5DD76E200,
                                                           (__int64)v543,
                                                           &v359)
                                            + 48LL);
                            if ( v360.m128i_i64[1] > 0xFuLL )
                            {
                              v255 = (void *)v359;
                              if ( (unsigned __int64)(v360.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v255 = *(void **)(v359 - 8);
                                if ( (unsigned __int64)(v359 - (_QWORD)v255 - 8) > 0x1F )
                                  goto LABEL_400;
                              }
                              sub_1E5DD09C290(v255);
                            }
                            v360 = v69;
                            LOBYTE(v359) = 0;
                            if ( v254 )
                            {
                              v256 = (unsigned __int64)(&off_1E5DD3D4AC0)[v247 + 9];
                              v257 = (char *)(&off_1E5DD3D4AC0)[v247 + 10] + v256;
                              while ( 1 )
                              {
                                if ( (char *)v256 == v257 )
                                  goto LABEL_368;
                                v258 = (&off_1E5DD3D4AC0)[v247 + 7][v256
                                                                  & ((unsigned __int64)(&off_1E5DD3D4AC0)[v247 + 8] - 1)];
                                v259 = 0;
                                while ( v259 < *(_DWORD *)(v227 + 156) )
                                {
                                  v260 = v227 + *(int *)(v227 + 160) + 216LL * v259;
                                  if ( !v260 )
                                    goto LABEL_349;
                                  if ( (*(_DWORD *)(v260 + 160) & 0x100) == 0 )
                                    goto LABEL_349;
                                  v261 = *(int *)(v260 + 4);
                                  if ( (_DWORD)v261 == -1 )
                                    goto LABEL_349;
                                  v262 = *((float *)v258 + 12 * v259 + 20);
                                  v263 = *((float *)v258 + 12 * v259 + 16);
                                  v264 = *((float *)v258 + 12 * v259 + 12);
                                  v265 = 48 * v261;
                                  if ( v264 == 0.0 && v263 == 0.0 && v262 == 0.0 )
                                    goto LABEL_349;
                                  if ( *(float *)((char *)v258 + v265 + 48) == 0.0
                                    && *(float *)((char *)v258 + v265 + 64) == 0.0
                                    && *(float *)((char *)v258 + v265 + 80) == 0.0 )
                                  {
                                    goto LABEL_349;
                                  }
                                  v327 = 0;
                                  v328 = 0;
                                  v338[0] = v264;
                                  v338[1] = v263;
                                  v338[2] = v262;
                                  if ( !sub_1E5DCC07930(v338, (float *)&v327, 1) )
                                    goto LABEL_349;
                                  v329 = 0;
                                  v330 = 0;
                                  v268 = *(int *)(v267 + 4);
                                  v269 = *((float *)v258 + 12 * v268 + 20);
                                  v270 = *((float *)v258 + 12 * v268 + 16);
                                  v339[0] = *((float *)v258 + 12 * v268 + 12);
                                  v339[1] = v270;
                                  v339[2] = v269;
                                  if ( !sub_1E5DCC07930(v339, (float *)&v329, v266) )
                                  {
LABEL_349:
                                    ++v259;
                                  }
                                  else
                                  {
                                    *(_QWORD *)v349 = v327;
                                    *(_DWORD *)&v349[8] = v328;
                                    *(_QWORD *)&v349[12] = v329;
                                    *(_DWORD *)&v349[20] = v330;
                                    v271 = v302 + 360;
                                    v272 = *(_QWORD *)(v302 + 368);
                                    if ( v272 == *(_QWORD *)(v302 + 376) )
                                    {
                                      sub_1E5DCC3A230(v271, v272, v349);
                                      goto LABEL_349;
                                    }
                                    *(_OWORD *)v272 = *(_OWORD *)v349;
                                    *(_QWORD *)(v272 + 16) = *(_QWORD *)&v349[16];
                                    *(_QWORD *)(v271 + 8) += 24LL;
                                    ++v259;
                                  }
                                }
                                ++v256;
                              }
                            }
                            v273 = (&off_1E5DD3D4AC0)[v247 + 7][((unsigned __int64)(&off_1E5DD3D4AC0)[v247 + 8] - 1)
                                                              & ((unsigned __int64)(&off_1E5DD3D4AC0)[v247 + 9]
                                                               + (_QWORD)(&off_1E5DD3D4AC0)[v247 + 10]
                                                               - 1)];
                            for ( k = 0; k < *(_DWORD *)(v227 + 156); ++k )
                            {
                              v275 = v227 + *(int *)(v227 + 160) + 216LL * k;
                              if ( v275 )
                              {
                                if ( (*(_DWORD *)(v275 + 160) & 0x100) != 0 )
                                {
                                  v276 = *(int *)(v275 + 4);
                                  if ( (_DWORD)v276 != -1 )
                                  {
                                    v277 = *((float *)v273 + 12 * k + 20);
                                    v278 = *((float *)v273 + 12 * k + 16);
                                    v279 = *((float *)v273 + 12 * k + 12);
                                    v280 = 48 * v276;
                                    if ( (v279 != 0.0 || v278 != 0.0 || v277 != 0.0)
                                      && (*(float *)((char *)v273 + v280 + 48) != 0.0
                                       || *(float *)((char *)v273 + v280 + 64) != 0.0
                                       || *(float *)((char *)v273 + v280 + 80) != 0.0) )
                                    {
                                      v331 = 0;
                                      v332 = 0;
                                      v340[0] = v279;
                                      v340[1] = v278;
                                      v340[2] = v277;
                                      if ( sub_1E5DCC07930(v340, (float *)&v331, 1) )
                                      {
                                        v307 = 0;
                                        v308 = 0;
                                        v283 = *(int *)(v282 + 4);
                                        v284 = *((float *)v273 + 12 * v283 + 20);
                                        v285 = *((float *)v273 + 12 * v283 + 16);
                                        v341[0] = *((float *)v273 + 12 * v283 + 12);
                                        v341[1] = v285;
                                        v341[2] = v284;
                                        if ( sub_1E5DCC07930(v341, (float *)&v307, v281) )
                                        {
                                          sub_1E5DCC29BD0(&v367);
                                          v367 = v331;
                                          v368 = v332;
                                          v369 = v307;
                                          v370 = v308;
                                          sub_1E5DCC36990(v302 + 360, &v367);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_368:
                            v150 = v302;
                          }
                          else if ( v252 != v253 )
                          {
                            *(_QWORD *)(v150 + 368) = v252;
                          }
                          if ( *(_BYTE *)(v150 + 148) )
                          {
                            v286 = qword_1E5DD76B160;
                            if ( qword_1E5DD76B160 )
                            {
                              v287 = *((_BYTE *)v310 + 217);
                              v288 = *((_BYTE *)v310 + 216);
                              sub_1E5DCC57020(v467);
                              v289 = v467[0];
                              v290 = v467[1];
                              while ( v289 != v290 )
                              {
                                v291 = *(_QWORD *)(v289 + 32);
                                v362 = 15;
                                v363 = 15;
                                strcpy(v361, "draw_player_esp");
                                if ( (unsigned __int8)sub_1E5DCD4CB00(v286, v291, v361) )
                                {
                                  v292 = qword_1E5DD3EA140(v291);
                                  LOBYTE(v293) = 1;
                                  sub_1E5DCC58280(v293);
                                  sub_1E5DCC3CE30(v291, v302, v288, v287);
                                  sub_1E5DCC3D150(v286, v291, (unsigned int)&qword_1E5DD260048, v292 + 1, v302 + 408);
                                  qword_1E5DD3EA148(v291, v292);
                                  sub_1E5DCC58280(0);
                                }
                                v289 += 40;
                              }
                              sub_1E5DCC0EAC0(v467);
                            }
                          }
                          v294 = (char *)lpMem[0];
                          if ( lpMem[0] )
                          {
                            v295 = (char *)lpMem[1];
                            if ( lpMem[0] != lpMem[1] )
                            {
                              do
                              {
                                sub_1E5DCC10CE0((__int64)v294);
                                v294 += 40;
                              }
                              while ( v294 != v295 );
                              v294 = (char *)lpMem[0];
                            }
                            v296 = v294;
                            if ( (unsigned __int64)(8 * ((v312 - (__int64)v294) >> 3)) >= 0x1000 )
                            {
                              v294 = *((char **)v294 - 1);
                              if ( (unsigned __int64)(v296 - v294 - 8) > 0x1F )
                                goto LABEL_401;
                            }
                            sub_1E5DD09C290(v294);
                            *(_OWORD *)lpMem = 0;
                            v312 = 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v68 = v303 + 1;
          }
          v366 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
          qmemcpy(v364, "menu_spectator", sizeof(v364));
          v365 = (unsigned __int8)aMenuSpectators[14];
          v297 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v545, v364) + 48LL);
          sub_1E5DCC10CE0((__int64)v364);
          if ( v297 )
          {
            v298 = xmmword_1E5DD3D5F20;
            if ( *(_QWORD *)sub_1E5DCC35FB0(v478, qword_1E5DD3D5F18, xmmword_1E5DD3D5F20, v517) != v298 )
            {
              v299 = sub_1E5DCC38240(v298, xmmword_1E5DD3D5F20);
              sub_1E5DCC38200(v299, xmmword_1E5DD3D5F20);
              *(_QWORD *)&xmmword_1E5DD3D5F20 = v299;
            }
          }
          else
          {
            sub_1E5DCC36400();
          }
          sub_1E5DCC0E9C0((__int64)v519);
          sub_1E5DCC0EC70(&v518);
        }
        if ( byte_1E5DD7693D8 )
        {
          v300 = (__m128)(unsigned int)qword_1E5DD3D4A44;
          if ( *(float *)&qword_1E5DD3D4A44 != 0.0
            || *((float *)&qword_1E5DD3D4A44 + 1) != 0.0
            || *(float *)&dword_1E5DD3D4A4C != 0.0 )
          {
            v313 = 0;
            v314 = 0.0;
            sub_1E5DCC05F00((__int64)&qword_1E5DD3D4A50, (float *)&v313);
            v462 = 0;
            v463 = 0;
            v464 = 0;
            v465 = 0;
            v489[0] = &CTraceFilter::`vftable';
            v490 = 0;
            v457 = _mm_unpacklo_ps(v300, (__m128)HIDWORD(qword_1E5DD3D4A44)).m128_u64[0];
            v458 = dword_1E5DD3D4A4C;
            v459 = (float)((float)(*(float *)&v313 * 8192.0) + v300.m128_f32[0]) - v300.m128_f32[0];
            v460 = (float)((float)(*((float *)&v313 + 1) * 8192.0) + *((float *)&qword_1E5DD3D4A44 + 1))
                 - *((float *)&qword_1E5DD3D4A44 + 1);
            v461 = (float)((float)(v314 * 8192.0) + *(float *)&dword_1E5DD3D4A4C) - *(float *)&dword_1E5DD3D4A4C;
            v466 = 257;
            v489[1] = v309;
            (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                               + 32LL))(
              qword_1E5DD3EA898,
              &v457,
              33570827,
              v489,
              &xmmword_1E5DD769370);
          }
          byte_1E5DD7693D8 = 0;
        }
      }
    }
  }
}

