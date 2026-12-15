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
  _QWORD *v15; // rdi
  char v16; // r12
  __int64 v17; // r14
  __int64 v18; // r13
  __int64 v19; // rbx
  double (__fastcall *v20)(__int64); // r15
  __int64 v21; // r14
  __int64 v22; // rax
  _BYTE *v23; // rax
  size_t v24; // r8
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  float *v31; // rbx
  float *v32; // rax
  float v33; // xmm0_4
  float v34; // xmm2_4
  float v35; // xmm0_4
  __int64 v36; // rax
  char v37; // bl
  __int64 v38; // rcx
  char v39; // si
  float *v40; // rax
  float *v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  _QWORD *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  _QWORD *v59; // rax
  int v60; // r14d
  bool v61; // bl
  signed int i; // edi
  __int64 v63; // rax
  __int64 v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // edx
  __m128i v68; // xmm6
  __m128i v69; // xmm14
  __m128i v70; // xmm15
  __m128i v71; // xmm13
  __m128i v72; // xmm12
  __m128i v73; // xmm9
  __int64 v74; // rax
  _DWORD *v75; // r13
  _DWORD *v76; // rdi
  bool v77; // r15
  int v78; // eax
  int v79; // r14d
  char v80; // bl
  __int64 (__fastcall *v81)(_DWORD *); // rax
  __int64 v82; // rax
  int *v83; // rdi
  _QWORD *v84; // rbx
  _QWORD *v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rdi
  int v88; // eax
  __int64 v89; // r12
  __int64 v90; // rax
  unsigned int v91; // eax
  int v92; // eax
  __int64 v93; // rax
  unsigned int v94; // eax
  unsigned int v95; // r11d
  __int64 v96; // rsi
  __int64 v97; // rax
  __int64 v98; // rsi
  __int64 v99; // rax
  __int64 v100; // rbx
  unsigned int v101; // eax
  __int64 v102; // rax
  unsigned int v103; // esi
  int v104; // eax
  char *v105; // rax
  _QWORD *v106; // rbx
  char v107; // bl
  __int64 v108; // rdi
  char v109; // r15
  _QWORD *v110; // rsi
  _QWORD *v111; // r14
  __int64 v112; // rbx
  double (__fastcall *v113)(__int64); // rdi
  int v114; // eax
  __int64 v115; // rax
  __int64 v116; // r12
  __int64 v117; // rdi
  int *v118; // rsi
  char v119; // bl
  _QWORD *v120; // rsi
  _QWORD *v121; // r14
  _QWORD *v122; // r15
  __int64 v123; // rdi
  double (__fastcall *v124)(__int64); // rbx
  int v125; // eax
  _QWORD *v126; // rdx
  __int64 v127; // r15
  _QWORD *v128; // rsi
  _QWORD *v129; // r14
  __int64 v130; // rdi
  double (__fastcall *v131)(__int64); // rbx
  int *v132; // rbx
  __int64 v133; // rdi
  _QWORD *v134; // rdx
  __int64 v135; // rax
  char v136; // bl
  _QWORD *v137; // rax
  _QWORD *v138; // r14
  _QWORD *v139; // r15
  double (__fastcall *v140)(__int64); // rbx
  __int64 v141; // rax
  _QWORD *v142; // rdx
  double (__fastcall *v143)(__int64); // rbx
  __int64 v144; // rax
  char v145; // si
  char v146; // di
  char v147; // bl
  char v148; // al
  double (__fastcall *v149)(__int64); // rbx
  __int64 v150; // rax
  char v151; // si
  char v152; // di
  char v153; // bl
  double (__fastcall *v154)(__int64); // rbx
  __int64 v155; // rax
  char v156; // si
  char v157; // di
  char v158; // bl
  __int64 v159; // rax
  __int64 v160; // rax
  __int64 v161; // r14
  float *v162; // rbx
  float *v163; // rax
  float v164; // xmm0_4
  float v165; // xmm2_4
  float v166; // xmm0_4
  __int64 v167; // rax
  double v168; // xmm0_8
  __int64 v169; // rax
  int v170; // eax
  unsigned __int64 v171; // xmm1_8
  __int64 v172; // rax
  int v173; // eax
  unsigned __int64 v174; // xmm1_8
  char v175; // bl
  __int64 v176; // rax
  __int64 v177; // rax
  __int64 v178; // rax
  __int64 v179; // rax
  char v180; // bl
  __int64 v181; // rdi
  char v182; // bl
  _BYTE *v183; // rax
  size_t v184; // r8
  __int64 *v185; // r14
  unsigned __int64 v186; // rsi
  unsigned __int64 v187; // rax
  __int64 v188; // rbx
  _QWORD *v189; // rax
  __int64 v190; // rax
  __int64 v191; // rax
  int v192; // esi
  bool v193; // bl
  __int64 v194; // rax
  __int64 v195; // rax
  int v196; // edi
  __int64 v197; // rbx
  __int64 v198; // rax
  __m128i v199; // xmm0
  __int64 v200; // xmm0_8
  float v201; // eax
  char v202; // bl
  void *v203; // rcx
  float *v204; // rax
  float v205; // ebx
  float *v206; // rax
  __int64 v207; // rax
  __int64 v208; // rax
  __int64 v209; // r12
  __int64 v210; // rax
  char v211; // bl
  __int64 v212; // rax
  __int64 v213; // rcx
  __int64 v214; // r8
  int j; // ebx
  __int64 v216; // r9
  __int64 v217; // rcx
  float v218; // xmm0_4
  float v219; // xmm1_4
  float v220; // xmm2_4
  __int64 v221; // rcx
  char v222; // r8
  __int64 v223; // r9
  __int64 v224; // rax
  float v225; // xmm2_4
  float v226; // xmm1_4
  __int64 v227; // rax
  int v228; // eax
  __int64 v229; // r15
  __int64 v230; // rax
  char v231; // bl
  void *v232; // rcx
  void *v233; // rcx
  __int64 v234; // rax
  __int64 v235; // rcx
  char v236; // bl
  void *v237; // rcx
  unsigned __int64 v238; // rsi
  char *v239; // r14
  __int64 (__fastcall *v240)(); // rdi
  int v241; // ebx
  __int64 v242; // r9
  __int64 v243; // rcx
  float v244; // xmm0_4
  float v245; // xmm1_4
  float v246; // xmm2_4
  __int64 v247; // rcx
  char v248; // r8
  __int64 v249; // r9
  __int64 v250; // rax
  float v251; // xmm2_4
  float v252; // xmm1_4
  __int64 v253; // rcx
  __int64 v254; // rdx
  __int64 (__fastcall *v255)(); // rdi
  int k; // ebx
  __int64 v257; // r9
  __int64 v258; // rcx
  float v259; // xmm0_4
  float v260; // xmm1_4
  float v261; // xmm2_4
  __int64 v262; // rcx
  char v263; // r8
  __int64 v264; // r9
  __int64 v265; // rax
  float v266; // xmm2_4
  float v267; // xmm1_4
  __int64 v268; // r14
  unsigned __int8 v269; // r12
  unsigned __int8 v270; // r13
  __int64 v271; // rsi
  __int64 v272; // r15
  __int64 v273; // rbx
  unsigned int v274; // edi
  __int64 v275; // rcx
  char *v276; // rbx
  char *v277; // rdi
  char *v278; // rax
  char v279; // bl
  __int64 v280; // rbx
  __int64 v281; // rbx
  __m128 v282; // xmm6
  __int64 v283; // [rsp+40h] [rbp-4418h] BYREF
  __int64 v284; // [rsp+48h] [rbp-4410h]
  int v285; // [rsp+50h] [rbp-4408h]
  int v286; // [rsp+54h] [rbp-4404h]
  int v287; // [rsp+58h] [rbp-4400h]
  int v288; // [rsp+5Ch] [rbp-43FCh]
  __int64 v289; // [rsp+60h] [rbp-43F8h] BYREF
  int v290; // [rsp+68h] [rbp-43F0h]
  _DWORD *v291; // [rsp+70h] [rbp-43E8h]
  int *v292; // [rsp+78h] [rbp-43E0h]
  LPVOID lpMem[2]; // [rsp+80h] [rbp-43D8h] BYREF
  __int64 v294; // [rsp+90h] [rbp-43C8h]
  __int64 v295; // [rsp+98h] [rbp-43C0h] BYREF
  float v296; // [rsp+A0h] [rbp-43B8h]
  __int64 v297; // [rsp+B0h] [rbp-43A8h] BYREF
  float v298; // [rsp+B8h] [rbp-43A0h]
  int v299; // [rsp+C0h] [rbp-4398h] BYREF
  int v300; // [rsp+C4h] [rbp-4394h] BYREF
  int v301; // [rsp+C8h] [rbp-4390h] BYREF
  __int64 v302; // [rsp+D0h] [rbp-4388h] BYREF
  __int64 v303; // [rsp+D8h] [rbp-4380h] BYREF
  int v304; // [rsp+E0h] [rbp-4378h]
  __int64 v305; // [rsp+E8h] [rbp-4370h] BYREF
  int v306; // [rsp+F0h] [rbp-4368h]
  __int64 v307; // [rsp+F8h] [rbp-4360h] BYREF
  int v308; // [rsp+100h] [rbp-4358h]
  __int64 v309; // [rsp+108h] [rbp-4350h] BYREF
  int v310; // [rsp+110h] [rbp-4348h]
  __int64 v311; // [rsp+118h] [rbp-4340h] BYREF
  int v312; // [rsp+120h] [rbp-4338h]
  __int64 v313; // [rsp+128h] [rbp-4330h] BYREF
  int v314; // [rsp+130h] [rbp-4328h]
  _QWORD v315[2]; // [rsp+138h] [rbp-4320h] BYREF
  _QWORD v316[2]; // [rsp+148h] [rbp-4310h] BYREF
  _QWORD v317[2]; // [rsp+158h] [rbp-4300h] BYREF
  float v318[3]; // [rsp+168h] [rbp-42F0h] BYREF
  float v319[3]; // [rsp+174h] [rbp-42E4h] BYREF
  float v320[3]; // [rsp+180h] [rbp-42D8h] BYREF
  float v321[3]; // [rsp+18Ch] [rbp-42CCh] BYREF
  float v322[3]; // [rsp+198h] [rbp-42C0h] BYREF
  float v323[3]; // [rsp+1A4h] [rbp-42B4h] BYREF
  __int128 v324; // [rsp+1B0h] [rbp-42A8h] BYREF
  __m128i v325; // [rsp+1C0h] [rbp-4298h]
  __int128 v326; // [rsp+1D0h] [rbp-4288h] BYREF
  __m128i v327; // [rsp+1E0h] [rbp-4278h]
  _QWORD v328[2]; // [rsp+1F0h] [rbp-4268h] BYREF
  __m128i v329; // [rsp+200h] [rbp-4258h]
  __m128 v330; // [rsp+210h] [rbp-4248h] BYREF
  _BYTE v331[24]; // [rsp+220h] [rbp-4238h] BYREF
  __int128 v332; // [rsp+238h] [rbp-4220h] BYREF
  __m128i v333; // [rsp+248h] [rbp-4210h]
  __int128 v334; // [rsp+258h] [rbp-4200h] BYREF
  __m128i v335; // [rsp+268h] [rbp-41F0h]
  __int64 v336; // [rsp+278h] [rbp-41E0h] BYREF
  __m128i v337; // [rsp+280h] [rbp-41D8h]
  __int64 v338; // [rsp+290h] [rbp-41C8h]
  _QWORD v339[2]; // [rsp+298h] [rbp-41C0h] BYREF
  __m128i si128; // [rsp+2A8h] [rbp-41B0h]
  __int128 v341; // [rsp+2B8h] [rbp-41A0h] BYREF
  __m128i v342; // [rsp+2C8h] [rbp-4190h]
  char v343[16]; // [rsp+2D8h] [rbp-4180h] BYREF
  __int64 v344; // [rsp+2E8h] [rbp-4170h]
  __int64 v345; // [rsp+2F0h] [rbp-4168h]
  _BYTE v346[14]; // [rsp+2F8h] [rbp-4160h] BYREF
  __int16 v347; // [rsp+306h] [rbp-4152h]
  __m128i v348; // [rsp+308h] [rbp-4150h]
  __int64 v349; // [rsp+318h] [rbp-4140h] BYREF
  int v350; // [rsp+320h] [rbp-4138h]
  __int64 v351; // [rsp+324h] [rbp-4134h]
  int v352; // [rsp+32Ch] [rbp-412Ch]
  __m128 v353; // [rsp+340h] [rbp-4118h] BYREF
  __m128 v354; // [rsp+350h] [rbp-4108h] BYREF
  __m128 v355; // [rsp+360h] [rbp-40F8h] BYREF
  __m128 v356; // [rsp+370h] [rbp-40E8h] BYREF
  __int64 v357; // [rsp+380h] [rbp-40D8h]
  __int64 v358; // [rsp+390h] [rbp-40C8h] BYREF
  int v359; // [rsp+398h] [rbp-40C0h]
  __int64 v360; // [rsp+3A0h] [rbp-40B8h]
  float v361; // [rsp+3A8h] [rbp-40B0h]
  __int64 v362; // [rsp+3B0h] [rbp-40A8h]
  int v363; // [rsp+3B8h] [rbp-40A0h]
  __int64 v364; // [rsp+3C0h] [rbp-4098h]
  int v365; // [rsp+3C8h] [rbp-4090h]
  __int16 v366; // [rsp+3D8h] [rbp-4080h]
  __int128 v367; // [rsp+3E0h] [rbp-4078h] BYREF
  __int64 v368; // [rsp+3F0h] [rbp-4068h]
  __int64 v369; // [rsp+3F8h] [rbp-4060h]
  __int128 v370; // [rsp+400h] [rbp-4058h] BYREF
  __int64 v371; // [rsp+410h] [rbp-4048h]
  __int64 v372; // [rsp+418h] [rbp-4040h]
  __int128 v373; // [rsp+420h] [rbp-4038h] BYREF
  __int64 v374; // [rsp+430h] [rbp-4028h]
  __int64 v375; // [rsp+438h] [rbp-4020h]
  _QWORD *v376; // [rsp+440h] [rbp-4018h] BYREF
  __int128 v377; // [rsp+448h] [rbp-4010h] BYREF
  __int64 v378; // [rsp+458h] [rbp-4000h]
  __int64 v379; // [rsp+460h] [rbp-3FF8h]
  __int128 v380; // [rsp+468h] [rbp-3FF0h] BYREF
  __int64 v381; // [rsp+478h] [rbp-3FE0h]
  __int64 v382; // [rsp+480h] [rbp-3FD8h]
  __int128 v383; // [rsp+488h] [rbp-3FD0h] BYREF
  __int64 v384; // [rsp+498h] [rbp-3FC0h]
  __int64 v385; // [rsp+4A0h] [rbp-3FB8h]
  __int128 v386; // [rsp+4A8h] [rbp-3FB0h] BYREF
  __int64 v387; // [rsp+4B8h] [rbp-3FA0h]
  __int64 v388; // [rsp+4C0h] [rbp-3F98h]
  __int64 v389; // [rsp+4D0h] [rbp-3F88h]
  __int64 v390; // [rsp+4E0h] [rbp-3F78h] BYREF
  int v391; // [rsp+4E8h] [rbp-3F70h]
  __int64 v392; // [rsp+4ECh] [rbp-3F6Ch]
  int v393; // [rsp+4F4h] [rbp-3F64h]
  __int128 v394; // [rsp+4F8h] [rbp-3F60h] BYREF
  __int64 v395; // [rsp+508h] [rbp-3F50h]
  __int64 v396; // [rsp+510h] [rbp-3F48h]
  _QWORD v397[2]; // [rsp+518h] [rbp-3F40h] BYREF
  size_t v398; // [rsp+528h] [rbp-3F30h]
  unsigned __int64 v399; // [rsp+530h] [rbp-3F28h]
  _QWORD v400[3]; // [rsp+538h] [rbp-3F20h] BYREF
  __int128 v401; // [rsp+550h] [rbp-3F08h] BYREF
  __int64 v402; // [rsp+560h] [rbp-3EF8h]
  __int64 v403; // [rsp+568h] [rbp-3EF0h]
  __int128 v404; // [rsp+570h] [rbp-3EE8h] BYREF
  __m128i v405; // [rsp+580h] [rbp-3ED8h]
  __int128 v406; // [rsp+590h] [rbp-3EC8h] BYREF
  __m128i v407; // [rsp+5A0h] [rbp-3EB8h]
  __int128 v408; // [rsp+5B0h] [rbp-3EA8h] BYREF
  __int64 v409; // [rsp+5C0h] [rbp-3E98h]
  __int64 v410; // [rsp+5C8h] [rbp-3E90h]
  __int128 v411; // [rsp+5D0h] [rbp-3E88h] BYREF
  __int64 v412; // [rsp+5E0h] [rbp-3E78h]
  __int64 v413; // [rsp+5E8h] [rbp-3E70h]
  __int128 v414; // [rsp+5F0h] [rbp-3E68h] BYREF
  __int64 v415; // [rsp+600h] [rbp-3E58h]
  __int64 v416; // [rsp+608h] [rbp-3E50h]
  __m128 v417; // [rsp+610h] [rbp-3E48h]
  __int128 v418; // [rsp+620h] [rbp-3E38h] BYREF
  __int64 v419; // [rsp+630h] [rbp-3E28h]
  __int64 v420; // [rsp+638h] [rbp-3E20h]
  __int128 v421; // [rsp+640h] [rbp-3E18h] BYREF
  __int64 v422; // [rsp+650h] [rbp-3E08h]
  __int64 v423; // [rsp+658h] [rbp-3E00h]
  __int128 v424; // [rsp+660h] [rbp-3DF8h] BYREF
  __m128i v425; // [rsp+670h] [rbp-3DE8h]
  __int128 v426; // [rsp+680h] [rbp-3DD8h] BYREF
  __m128i v427; // [rsp+690h] [rbp-3DC8h]
  __int128 v428; // [rsp+6A0h] [rbp-3DB8h] BYREF
  __m128i v429; // [rsp+6B0h] [rbp-3DA8h]
  __m128 v430; // [rsp+6C0h] [rbp-3D98h]
  __m128 v431; // [rsp+6D0h] [rbp-3D88h]
  __m128 v432; // [rsp+6E0h] [rbp-3D78h]
  __m128 v433; // [rsp+6F0h] [rbp-3D68h]
  __int128 v434; // [rsp+700h] [rbp-3D58h] BYREF
  __m128i v435; // [rsp+710h] [rbp-3D48h]
  __int128 v436; // [rsp+720h] [rbp-3D38h] BYREF
  __int64 v437; // [rsp+730h] [rbp-3D28h]
  __int64 v438; // [rsp+738h] [rbp-3D20h]
  unsigned __int64 v439; // [rsp+740h] [rbp-3D18h] BYREF
  int v440; // [rsp+748h] [rbp-3D10h]
  float v441; // [rsp+750h] [rbp-3D08h]
  float v442; // [rsp+754h] [rbp-3D04h]
  float v443; // [rsp+758h] [rbp-3D00h]
  __int64 v444; // [rsp+760h] [rbp-3CF8h]
  int v445; // [rsp+768h] [rbp-3CF0h]
  __int64 v446; // [rsp+770h] [rbp-3CE8h]
  int v447; // [rsp+778h] [rbp-3CE0h]
  __int16 v448; // [rsp+788h] [rbp-3CD0h]
  _QWORD v449[3]; // [rsp+790h] [rbp-3CC8h] BYREF
  char v450[4]; // [rsp+7A8h] [rbp-3CB0h] BYREF
  int v451; // [rsp+7ACh] [rbp-3CACh]
  _QWORD v452[4]; // [rsp+7B0h] [rbp-3CA8h] BYREF
  int v453; // [rsp+7D0h] [rbp-3C88h]
  char v454; // [rsp+7D4h] [rbp-3C84h]
  int *v455; // [rsp+7D8h] [rbp-3C80h] BYREF
  int *v456; // [rsp+7E0h] [rbp-3C78h]
  _QWORD v457[4]; // [rsp+7F0h] [rbp-3C68h] BYREF
  _QWORD v458[4]; // [rsp+810h] [rbp-3C48h] BYREF
  __int64 v459; // [rsp+830h] [rbp-3C28h] BYREF
  char v460[8]; // [rsp+838h] [rbp-3C20h] BYREF
  _BYTE v461[32]; // [rsp+840h] [rbp-3C18h] BYREF
  int *v462; // [rsp+860h] [rbp-3BF8h]
  int v463; // [rsp+868h] [rbp-3BF0h]
  char v464; // [rsp+86Ch] [rbp-3BECh]
  _QWORD v465[3]; // [rsp+870h] [rbp-3BE8h] BYREF
  int v466; // [rsp+888h] [rbp-3BD0h]
  _QWORD v467[4]; // [rsp+890h] [rbp-3BC8h] BYREF
  _QWORD v468[4]; // [rsp+8B0h] [rbp-3BA8h] BYREF
  _QWORD v469[3]; // [rsp+8D0h] [rbp-3B88h] BYREF
  int v470; // [rsp+8E8h] [rbp-3B70h]
  _QWORD v471[3]; // [rsp+8F0h] [rbp-3B68h] BYREF
  int v472; // [rsp+908h] [rbp-3B50h]
  unsigned int v473; // [rsp+910h] [rbp-3B48h] BYREF
  _BYTE v474[40]; // [rsp+918h] [rbp-3B40h] BYREF
  _QWORD v475[4]; // [rsp+940h] [rbp-3B18h] BYREF
  _BYTE v476[32]; // [rsp+960h] [rbp-3AF8h] BYREF
  _BYTE v477[32]; // [rsp+980h] [rbp-3AD8h] BYREF
  _BYTE v478[32]; // [rsp+9A0h] [rbp-3AB8h] BYREF
  _BYTE v479[32]; // [rsp+9C0h] [rbp-3A98h] BYREF
  _BYTE v480[32]; // [rsp+9E0h] [rbp-3A78h] BYREF
  _QWORD v481[4]; // [rsp+A00h] [rbp-3A58h] BYREF
  _BYTE v482[32]; // [rsp+A20h] [rbp-3A38h] BYREF
  _QWORD v483[4]; // [rsp+A40h] [rbp-3A18h] BYREF
  _BYTE v484[32]; // [rsp+A60h] [rbp-39F8h] BYREF
  _BYTE v485[32]; // [rsp+A80h] [rbp-39D8h] BYREF
  char v486[28]; // [rsp+AA0h] [rbp-39B8h] BYREF
  int v487; // [rsp+ABCh] [rbp-399Ch]
  char v488; // [rsp+AC4h] [rbp-3994h]
  _OWORD v489[2]; // [rsp+AE0h] [rbp-3978h] BYREF
  char v490; // [rsp+B08h] [rbp-3950h]
  int v491; // [rsp+B0Ch] [rbp-394Ch]
  char v492; // [rsp+B10h] [rbp-3948h]
  __int16 v493; // [rsp+B24h] [rbp-3934h]
  char v494; // [rsp+B26h] [rbp-3932h]
  float v495[3]; // [rsp+B70h] [rbp-38E8h] BYREF
  float v496[3]; // [rsp+B7Ch] [rbp-38DCh] BYREF
  float v497[3]; // [rsp+B88h] [rbp-38D0h] BYREF
  float v498[3]; // [rsp+B94h] [rbp-38C4h] BYREF
  char v499[8]; // [rsp+BA0h] [rbp-38B8h] BYREF
  LPVOID v500; // [rsp+BA8h] [rbp-38B0h] BYREF
  char v501[40]; // [rsp+BB8h] [rbp-38A0h] BYREF
  _BYTE v502[32]; // [rsp+BE0h] [rbp-3878h] BYREF
  __int64 v503; // [rsp+C00h] [rbp-3858h]
  _BYTE v504[32]; // [rsp+C08h] [rbp-3850h] BYREF
  __int64 v505; // [rsp+C28h] [rbp-3830h]
  char v506[16]; // [rsp+C30h] [rbp-3828h] BYREF
  char v507[16]; // [rsp+C40h] [rbp-3818h] BYREF
  char v508[16]; // [rsp+C50h] [rbp-3808h] BYREF
  char v509[16]; // [rsp+C60h] [rbp-37F8h] BYREF
  _BYTE v510[32]; // [rsp+C70h] [rbp-37E8h] BYREF
  _BYTE v511[32]; // [rsp+C90h] [rbp-37C8h] BYREF
  _BYTE v512[32]; // [rsp+CB0h] [rbp-37A8h] BYREF
  _BYTE v513[32]; // [rsp+CD0h] [rbp-3788h] BYREF
  _BYTE v514[32]; // [rsp+CF0h] [rbp-3768h] BYREF
  _BYTE v515[32]; // [rsp+D10h] [rbp-3748h] BYREF
  _BYTE v516[32]; // [rsp+D30h] [rbp-3728h] BYREF
  _BYTE v517[32]; // [rsp+D50h] [rbp-3708h] BYREF
  _BYTE v518[32]; // [rsp+D70h] [rbp-36E8h] BYREF
  char v519[32]; // [rsp+D90h] [rbp-36C8h] BYREF
  char v520[32]; // [rsp+DB0h] [rbp-36A8h] BYREF
  char v521[32]; // [rsp+DD0h] [rbp-3688h] BYREF
  _QWORD v522[4]; // [rsp+DF0h] [rbp-3668h] BYREF
  _BYTE v523[32]; // [rsp+E10h] [rbp-3648h] BYREF
  char v524[32]; // [rsp+E30h] [rbp-3628h] BYREF
  char v525[16]; // [rsp+E50h] [rbp-3608h] BYREF
  char v526[16]; // [rsp+E60h] [rbp-35F8h] BYREF
  char v527[16]; // [rsp+E70h] [rbp-35E8h] BYREF
  char v528[16]; // [rsp+E80h] [rbp-35D8h] BYREF
  char v529[16]; // [rsp+E90h] [rbp-35C8h] BYREF
  char v530[16]; // [rsp+EA0h] [rbp-35B8h] BYREF
  char v531[16]; // [rsp+EB0h] [rbp-35A8h] BYREF
  char v532[16]; // [rsp+EC0h] [rbp-3598h] BYREF
  char v533[16]; // [rsp+ED0h] [rbp-3588h] BYREF
  char v534[16]; // [rsp+EE0h] [rbp-3578h] BYREF
  char v535[16]; // [rsp+EF0h] [rbp-3568h] BYREF
  _OWORD v536[2]; // [rsp+F00h] [rbp-3558h] BYREF
  int v537; // [rsp+F20h] [rbp-3538h]
  float v538; // [rsp+F2Ch] [rbp-352Ch]
  _DWORD *v539; // [rsp+F58h] [rbp-3500h]
  _BYTE v540[80]; // [rsp+F70h] [rbp-34E8h] BYREF
  _BYTE v541[88]; // [rsp+FC0h] [rbp-3498h] BYREF
  __int64 v542; // [rsp+1018h] [rbp-3440h]
  _BYTE v543[80]; // [rsp+1030h] [rbp-3428h] BYREF
  _BYTE v544[80]; // [rsp+1080h] [rbp-33D8h] BYREF
  _BYTE v545[168]; // [rsp+10D0h] [rbp-3388h] BYREF
  unsigned int v546; // [rsp+1178h] [rbp-32E0h]
  _DWORD v547[84]; // [rsp+1220h] [rbp-3238h] BYREF
  _BYTE v548[12304]; // [rsp+1370h] [rbp-30E8h] BYREF
  __int64 v550; // [rsp+4468h] [rbp+10h] BYREF
  int v551; // [rsp+4470h] [rbp+18h] BYREF
  int *v552; // [rsp+4478h] [rbp+20h] BYREF

  v1 = (_QWORD *)a1;
  v2 = 0;
  LODWORD(v550) = 0;
  LODWORD(v552) = 0;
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
        v291 = (_DWORD *)v7;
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
        strcpy((char *)v339, "entities_enable");
        v8 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v506, v339) + 48LL);
        sub_1E5DCC10CE0((__int64)v339);
        if ( v8 )
        {
          sub_1E5DCC2E110(v9, (__int64)&v455);
          v10 = v455;
          v11 = v456;
          v292 = v456;
          v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
          while ( 1 )
          {
            v552 = v10;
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
              v15 = &v1[24 * v13 + 22028];
              *((_DWORD *)v15 + 40) = 0;
              sub_1E5DCC36940(v15 + 21);
              v16 = 0;
              sub_1E5DCC57020(v400);
              v17 = v400[0];
              v18 = v400[1];
              while ( v17 != v18 )
              {
                sub_1E5DCC0F400((__int64)v502, v17);
                v503 = *(_QWORD *)(v17 + 32);
                v19 = v503;
                v436 = 0;
                v437 = 0;
                v438 = 0;
                sub_1E5DCC0CA90(&v436, "should_draw_entity", 0x12u);
                if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v19, &v436) )
                {
                  v20 = qword_1E5DD3EA590;
                  sub_1E5DCC07330(v14);
                  v20(v19);
                  v401 = 0;
                  v402 = 0;
                  v403 = 0;
                  sub_1E5DCC0CA90(&v401, "should_draw_entity", 0x12u);
                  sub_1E5DCD4D410(qword_1E5DD76B160, v19, (unsigned int)&v401, 1, 1);
                  if ( (unsigned __int8)sub_1E5DCC55C00(v19, 0xFFFFFFFFLL) )
                    v16 = sub_1E5DCC52DC0(v19, 0xFFFFFFFFLL);
                  sub_1E5DCC55E80(v19, 1);
                }
                sub_1E5DCC10CE0((__int64)v502);
                v17 += 40;
              }
              if ( v16 || (v21 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14)) == 0 )
              {
                *((_BYTE *)v15 + 139) = 0;
                sub_1E5DCC0EAC0(v400);
                v7 = (__int64)v291;
              }
              else
              {
                *((_BYTE *)v15 + 137) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 1376LL))(v14);
                v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
                *((_BYTE *)v15 + 138) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 64LL))(v22);
                v23 = (_BYTE *)sub_1E5DCF2DE20(v14);
                v24 = -1;
                do
                  ++v24;
                while ( v23[v24] );
                sub_1E5DCC2A700((void **)v15, v23, v24);
                v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
                *(_QWORD *)((char *)v15 + 36) = *(_QWORD *)v25;
                *((_DWORD *)v15 + 11) = *(_DWORD *)(v25 + 8);
                v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 80LL))(v14);
                v15[9] = *(_QWORD *)v26;
                *((_DWORD *)v15 + 20) = *(_DWORD *)(v26 + 8);
                v404 = 0;
                v405 = 0;
                *(_QWORD *)&v404 = sub_1E5DCC108E0(0x20u);
                v405 = v12;
                strcpy((char *)v404, "entities_hardcoded_bbox");
                v27 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v507, &v404) + 48LL);
                sub_1E5DCC10CE0((__int64)&v404);
                if ( v27 )
                {
                  *((_DWORD *)v15 + 12) = -1052770304;
                  *((_DWORD *)v15 + 13) = -1052770304;
                  *((_DWORD *)v15 + 14) = 0;
                  *((_DWORD *)v15 + 15) = 1094713344;
                  *((_DWORD *)v15 + 16) = 1094713344;
                  *((_DWORD *)v15 + 17) = 1094713344;
                }
                else
                {
                  v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
                  *(_QWORD *)((char *)v15 + 60) = *(_QWORD *)v28;
                  *((_DWORD *)v15 + 17) = *(_DWORD *)(v28 + 8);
                  v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
                  v15[6] = *(_QWORD *)v29;
                  *((_DWORD *)v15 + 14) = *(_DWORD *)(v29 + 8);
                }
                v30 = sub_1E5DCC06CB0(v14, (__int64)"m_CollisionGroup");
                *(_OWORD *)((char *)v15 + 84) = *(_OWORD *)(v30 + v14 - 76);
                *(_OWORD *)((char *)v15 + 100) = *(_OWORD *)(v30 + v14 - 60);
                *(_OWORD *)((char *)v15 + 116) = *(_OWORD *)(v30 + v14 - 44);
                v7 = (__int64)v291;
                v31 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v291 + 72LL))(v291);
                v32 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
                v33 = v31[1] - v32[1];
                v34 = (float)((float)((float)(*v31 - *v32) * (float)(*v31 - *v32)) + (float)(v33 * v33))
                    + (float)((float)(v31[2] - v32[2]) * (float)(v31[2] - v32[2]));
                if ( v34 < 0.0 )
                  v35 = sqrtf(v34);
                else
                  v35 = fsqrt(v34);
                *((float *)v15 + 33) = v35;
                *((_DWORD *)v15 + 39) = sub_1E5DCC07330(v14);
                v406 = 0;
                v407 = 0;
                *(_QWORD *)&v406 = sub_1E5DCC108E0(0x20u);
                v407 = v12;
                strcpy((char *)v406, "entities_hardcoded_bbox");
                v36 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v508, &v406);
                v37 = sub_1E5DCC07EB0(
                        v14,
                        (_DWORD *)v15 + 35,
                        (_DWORD *)v15 + 36,
                        (_DWORD *)v15 + 37,
                        (_DWORD *)v15 + 38,
                        1,
                        *(_BYTE *)(*(_QWORD *)v36 + 48LL),
                        1);
                sub_1E5DCC10CE0((__int64)&v406);
                if ( v37 )
                {
                  *((_BYTE *)v15 + 139) = 1;
                  if ( qword_1E5DD76B160 )
                    sub_1E5DCC3D520(v38, v15, v15 + 21);
                }
                else
                {
                  *((_BYTE *)v15 + 139) = 0;
                }
                sub_1E5DCC0EAC0(v400);
              }
              v1 = (_QWORD *)a1;
              v10 = v552;
            }
            ++v10;
            v11 = v292;
          }
          sub_1E5DCC2E490((__int64)&v455);
          v2 = v550;
        }
        memset(v489, 0, 24);
        v491 = 0;
        v490 = 0;
        v493 = 1;
        v488 = 0;
        v492 = 0;
        v494 = 0;
        v487 = 0;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, char *))(*(_QWORD *)qword_1E5DD3EA810 + 472LL))(
               qword_1E5DD3EA810,
               v486) )
        {
          qword_1E5DD3D4A44 = *(_QWORD *)&v489[0];
          dword_1E5DD3D4A4C = DWORD2(v489[0]);
          qword_1E5DD3D4A50 = *(_QWORD *)((char *)v489 + 12);
          dword_1E5DD3D4A58 = DWORD1(v489[1]);
        }
        v408 = 0;
        v409 = 0;
        v410 = 0;
        sub_1E5DCC0CA90(&v408, "entities_click_manager_key", 0x1Au);
        v39 = sub_1E5DCC065E0(&v408, 1);
        if ( v39 )
        {
          if ( !byte_1E5DD76BCB0 )
          {
            sub_1E5DCC09710((__int64)v540);
            sub_1E5DCC096F0((__int64)v541);
            v465[0] = &CTraceFilter::`vftable';
            v466 = 0;
            if ( !sub_1E5DCC05DB0((float *)&qword_1E5DD3D4A44) )
            {
              v289 = 0;
              v290 = 0;
              sub_1E5DCC05F00((float *)&qword_1E5DD3D4A50, (float *)&v289);
              v465[1] = v7;
              v40 = sub_1E5DCC05D40((float *)&v289, v495, 100000.0);
              v41 = sub_1E5DCC05D70((float *)&qword_1E5DD3D4A44, v496, v40);
              v297 = *(_QWORD *)v41;
              v298 = v41[2];
              v289 = qword_1E5DD3D4A44;
              v290 = dword_1E5DD3D4A4C;
              sub_1E5DCC076D0((__int64)v540, (__int64)&v289, (float *)&v297);
              sub_1E5DCC07770(v541, v540, 33570827, v465, v541);
              v42 = v542;
              if ( !v542 || v542 == v7 )
              {
                sub_1E5DCE826E0("nothing under crosshair!", 2);
              }
              else if ( (unsigned __int8)sub_1E5DCC130E0(v542) )
              {
                v43 = (int)sub_1E5DCC07330(v42);
                memset(v547, 0, 0x144u);
                if ( (unsigned int)v43 <= 0xFF && (unsigned __int8)sub_1E5DCC06C40(v44, (unsigned int)v43, v547) )
                {
                  v550 = v547[42] + 0x110000100000000LL;
                  v45 = sub_1E5DCEA6B40(&v550);
                  v46 = sub_1E5DCC368F0(v1 + 13836, v43);
                  sub_1E5DCEA6A00(&v550, v46 + 216);
                  sub_1E5DCEA6B00(&v550, v46 + 217);
                  v47 = sub_1E5DCC0CA20((__int64)v512, (__int64)v547);
                  v48 = sub_1E5DCC35A60(v511, v47, " set to ");
                  v49 = sub_1E5DCC35A60(v510, v48, v45);
                  sub_1E5DCC35A60(v481, v49, ".");
                  sub_1E5DCC10CE0((__int64)v510);
                  sub_1E5DCC10CE0((__int64)v511);
                  sub_1E5DCC10CE0((__int64)v512);
                  v50 = sub_1E5DCC0F3C0(v481);
                  sub_1E5DCE826E0(v50, 0);
                  sub_1E5DCC10CE0((__int64)v481);
                }
                else
                {
                  sub_1E5DCE826E0("invalid player!", 2);
                }
              }
              else
              {
                v51 = sub_1E5DCF2DE20(v42);
                v52 = v51;
                v552 = (int *)v51;
                if ( !v51
                  || (sub_1E5DCC0CA20((__int64)&v349, v51),
                      sub_1E5DCC36210(&qword_1E5DD769E70, &v550, &v349),
                      sub_1E5DCC10CE0((__int64)&v349),
                      (LPVOID)v550 == qword_1E5DD769E70) )
                {
                  sub_1E5DCE826E0("invalid entity!", 2);
                }
                else
                {
                  sub_1E5DCC35EC0(&v550, qword_1E5DD76BA28, qword_1E5DD76BA30, &v552);
                  if ( v550 == qword_1E5DD76BA30 )
                  {
                    sub_1E5DCC0CA20((__int64)v484, v52);
                    sub_1E5DCC384D0(&qword_1E5DD76BA28, v484);
                    sub_1E5DCC10CE0((__int64)v484);
                    sub_1E5DCC0CA20((__int64)v485, v52);
                    *(_BYTE *)sub_1E5DCC362B0(v57, v485) = 1;
                    sub_1E5DCC10CE0((__int64)v485);
                    v58 = sub_1E5DCC0CA20((__int64)v514, v52);
                    sub_1E5DCC35A60(v475, v58, " added to selection list.");
                    sub_1E5DCC10CE0((__int64)v514);
                    v59 = sub_1E5DCC0F3C0(v475);
                    sub_1E5DCE826E0(v59, 0);
                    sub_1E5DCC10CE0((__int64)v475);
                  }
                  else
                  {
                    sub_1E5DCC36A50(v53, &v550);
                    sub_1E5DCC0CA20((__int64)v482, v52);
                    *(_BYTE *)sub_1E5DCC362B0(v54, v482) = 0;
                    sub_1E5DCC10CE0((__int64)v482);
                    v55 = sub_1E5DCC0CA20((__int64)v513, v52);
                    sub_1E5DCC35A60(v483, v55, " removed from selection list.");
                    sub_1E5DCC10CE0((__int64)v513);
                    v56 = sub_1E5DCC0F3C0(v483);
                    sub_1E5DCE826E0(v56, 0);
                    sub_1E5DCC10CE0((__int64)v483);
                  }
                }
              }
            }
          }
        }
        byte_1E5DD76BCB0 = v39;
        if ( qword_1E5DD3EA8A0
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 208LL))(qword_1E5DD3EA8A8) )
        {
          sub_1E5DCC0EFC0((__int64)v499);
          qword_1E5DD3EA0F8 = 0;
          sub_1E5DCC0CA20((__int64)v477, (__int64)"esp_player_enable");
          v60 = v2 | 1;
          LODWORD(v550) = v60;
          LODWORD(v552) = v60;
          v61 = false;
          if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v477) )
          {
            sub_1E5DCC0CA20((__int64)v476, (__int64)"esp_player_arbar");
            v60 |= 2u;
            LODWORD(v550) = v60;
            LODWORD(v552) = v60;
            if ( *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v476) )
              v61 = true;
          }
          if ( (v60 & 2) != 0 )
          {
            v60 &= ~2u;
            LODWORD(v550) = v60;
            sub_1E5DCC10CE0((__int64)v476);
          }
          if ( (v60 & 1) != 0 )
          {
            LODWORD(v550) = v60 & 0xFFFFFFFE;
            sub_1E5DCC10CE0((__int64)v477);
          }
          if ( v61 )
          {
            for ( i = 0;
                  i <= (int)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 48LL))(qword_1E5DD3EA8A0)
                           + 1);
                  ++i )
            {
              v63 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                      qword_1E5DD3EA8A0,
                      (unsigned int)i);
              v64 = v63;
              if ( v63 )
              {
                v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v63 + 32LL))(v63);
                if ( v65 )
                {
                  v66 = sub_1E5DCC06CA0(v65);
                  if ( v66 )
                  {
                    if ( *(_DWORD *)(v66 + 40) == 111 )
                    {
                      qword_1E5DD3EA0F8 = v64;
                      break;
                    }
                  }
                }
              }
            }
          }
          v67 = 0;
          v68 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          v69 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
          v70 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
          v71 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
          v72 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283870);
          v73 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
          while ( 1 )
          {
            v285 = v67;
            if ( v67 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
              break;
            v74 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0);
            v75 = (_DWORD *)v74;
            if ( v74 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v74 + 1056LL))(v74) )
              {
                v76 = v291;
                v77 = v75 == v291;
                v78 = sub_1E5DCC07330((__int64)v75);
                v79 = v78;
                if ( v78 >= 0 )
                {
                  if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
                         qword_1E5DD3EA8A8,
                         (unsigned int)v78,
                         v545) )
                  {
                    if ( v75 != v76 )
                    {
                      sub_1E5DCC0CA20((__int64)v479, (__int64)"menu_spectators");
                      v80 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v479);
                      sub_1E5DCC10CE0((__int64)v479);
                      if ( v80 )
                      {
                        v552 = (int *)(v546 + 0x110000100000000LL);
                        v81 = (__int64 (__fastcall *)(_DWORD *))qword_1E5DD76BC98;
                        if ( !qword_1E5DD76BC98 )
                        {
                          v353.m128_u64[0] = 0x88ACB6C972DAAAB3uLL;
                          v353.m128_u64[1] = 0x2808978E51FF6CC0LL;
                          v354.m128_u64[0] = 0xECC9F904FA376F19uLL;
                          v354.m128_u64[1] = 0x38408C1518C3E6FALL;
                          v355.m128_u64[0] = 0x97C02ABEBA21302BuLL;
                          v355.m128_u64[1] = 0x4246C40EB585E14LL;
                          v356.m128_u64[0] = 0x89F41FE0B9014F2DuLL;
                          v356.m128_u64[1] = 0x6B4B37E18F1F11AELL;
                          v430.m128_u64[0] = 0xB09896FA47FA9A87uLL;
                          v430.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
                          v431.m128_u64[0] = 0xCCF0CA24C2034F29uLL;
                          v431.m128_u64[1] = 0x760B33527E3A2CALL;
                          v432.m128_u64[0] = 0xD5F80A868E010F0BuLL;
                          v432.m128_u64[1] = 0x37045977CB611A34LL;
                          v433.m128_u64[0] = 0x89F41FE0B9014F1DuLL;
                          v433.m128_u64[1] = 0x6B4B37E18F1F11AELL;
                          v353 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v353), v430);
                          v354 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v354), v431);
                          v355 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v355), v432);
                          v356 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v356), v433);
                          v330.m128_u64[0] = 0xD4B6E2942293F6E4uLL;
                          v330.m128_u64[1] = 0x1A28D4CB71CC388CLL;
                          v417.m128_u64[0] = 0xB09896FA47FA9A87uLL;
                          v417.m128_u64[1] = 0x1A28D4CB71CC54E0LL;
                          v330 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v330), v417);
                          v81 = (__int64 (__fastcall *)(_DWORD *))sub_1E5DCF21E20(&v330, &v353);
                          qword_1E5DD76BC98 = (__int64)v81;
                          if ( !v81 )
                          {
                            RaiseException(0xC00000FD, 0, 0, nullptr);
                            v81 = (__int64 (__fastcall *)(_DWORD *))qword_1E5DD76BC98;
                          }
                        }
                        if ( (_DWORD *)v81(v75) == v76 )
                        {
                          v82 = sub_1E5DCC0CA20((__int64)v515, (__int64)v545);
                          sub_1E5DCC36AE0(v82, v457, 0, 14);
                          sub_1E5DCC10CE0((__int64)v515);
                          UnDecorator::getECSUName(v499, v534, &v552);
                          v83 = v552;
                          sub_1E5DCC35F70(&v376, qword_1E5DD3D5F18, xmmword_1E5DD3D5F20, v552);
                          v84 = v376;
                          if ( v376 == v85 )
                          {
                            sub_1E5DCC0F400((__int64)v461, (__int64)v457);
                            v462 = v83;
                            v463 = 0;
                            v464 = 0;
                            sub_1E5DCC36450(v86, v461);
                            sub_1E5DCC10CE0((__int64)v461);
                          }
                          else if ( !sub_1E5DCC120E0(v376, v457) )
                          {
                            sub_1E5DCC2A060(v84, v457);
                          }
                          sub_1E5DCC10CE0((__int64)v457);
                        }
                      }
                    }
                    v87 = sub_1E5DCC368F0(a1 + 110688, v285);
                    *(_QWORD *)(v87 + 220) = v546 + 0x110000100000000LL;
                    sub_1E5DCEA6A00(v87 + 220, v87 + 216);
                    sub_1E5DCEA6B00(v87 + 220, v87 + 217);
                    sub_1E5DCC2D530((void **)v87, v545);
                    v88 = *(_DWORD *)(v87 + 236);
                    if ( v88 < 120 && *(_QWORD *)(v87 + 80) )
                    {
                      v89 = a1;
                    }
                    else
                    {
                      v89 = a1;
                      v90 = sub_1E5DCC2FA00((__int64)v75, (__int64)v516, *(__int64 **)(a1 + 16));
                      sub_1E5DCC1EB30(v87 + 64, v90);
                      sub_1E5DCC10CE0((__int64)v516);
                      v88 = 0;
                    }
                    *(_DWORD *)(v87 + 236) = v88 + 1;
                    v91 = sub_1E5DCC07330((__int64)v75);
                    sub_1E5DCC300A0(qword_1E5DD76B160, "override_player_usergroup", v91, (void **)(v87 + 64));
                    v92 = *(_DWORD *)(v87 + 232);
                    if ( v92 >= 120 || !*(_QWORD *)(v87 + 48) )
                    {
                      v93 = sub_1E5DCC2B8F0((__int64)v75, (__int64)v517, *(__int64 **)(v89 + 16));
                      sub_1E5DCC1EB30(v87 + 32, v93);
                      sub_1E5DCC10CE0((__int64)v517);
                      v92 = 0;
                    }
                    *(_DWORD *)(v87 + 232) = v92 + 1;
                    v94 = sub_1E5DCC07330((__int64)v75);
                    sub_1E5DCC300A0(qword_1E5DD76B160, "override_player_rpname", v94, (void **)(v87 + 32));
                    v551 = sub_1E5DCC07400((__int64)v75);
                    if ( *sub_1E5DCC1E8E0((_QWORD *)(v89 + 32), &v459, (unsigned __int8 *)&v551) == *(_QWORD *)(v89 + 40) )
                    {
                      v96 = sub_1E5DCC35480(v89, v543, v95);
                      v97 = sub_1E5DCC1E980(v89 + 32, (__int64)&v551);
                      sub_1E5DCC193A0(v97, v96);
                      sub_1E5DCC19380((__int64)v543);
                    }
                    else if ( *(int *)(v87 + 228) >= 500 )
                    {
                      v98 = sub_1E5DCC35480(v89, v544, v95);
                      v99 = sub_1E5DCC1E980(v89 + 32, (__int64)&v551);
                      sub_1E5DCC193A0(v99, v98);
                      sub_1E5DCC19380((__int64)v544);
                      *(_DWORD *)(v87 + 228) = 0;
                    }
                    ++*(_DWORD *)(v87 + 228);
                    v100 = sub_1E5DCC190E0((_QWORD *)v89, v551);
                    sub_1E5DCC2A060((_QWORD *)(v87 + 128), (_QWORD *)v100);
                    *(_DWORD *)(v87 + 196) = v551;
                    *(_DWORD *)(v87 + 192) = *(_DWORD *)(v100 + 32);
                    *(_BYTE *)(v87 + 200) = 0;
                    LODWORD(v100) = v551;
                    v101 = sub_1E5DCC07330((__int64)v75);
                    sub_1E5DCC302F0((__int64)v450, qword_1E5DD76B160, v101, v100);
                    if ( v450[0] )
                    {
                      if ( v452[2] )
                        sub_1E5DCC2A060((_QWORD *)(v87 + 128), v452);
                      if ( v451 >= 0 )
                        *(_DWORD *)(v87 + 196) = v451;
                      if ( v454 )
                      {
                        *(_DWORD *)(v87 + 192) = v453;
                        *(_BYTE *)(v87 + 200) = 1;
                      }
                    }
                    v102 = sub_1E5DCC2FEE0((__int64)v518, (_QWORD *)(v87 + 128), *(_DWORD *)(v87 + 196));
                    sub_1E5DCC1EB30(v87 + 96, v102);
                    sub_1E5DCC10CE0((__int64)v518);
                    sub_1E5DCC0F400((__int64)v458, v87 + 96);
                    v103 = *(_DWORD *)(v87 + 196);
                    *(_DWORD *)(v87 + 212) = v79;
                    *(_BYTE *)(v87 + 219) = v77;
                    *(float *)(v87 + 204) = (float)(int)sub_1E5DCC2F9F0((__int64)v75);
                    v104 = (int)sub_1E5DCC073D0((__int64)v75) >= 0 ? sub_1E5DCC073D0((__int64)v75) : 0;
                    *(float *)(v87 + 208) = (float)v104;
                    v105 = (char *)sub_1E5DCC0F400((__int64)v519, v87 + 64);
                    *(_BYTE *)(v87 + 218) = sub_1E5DCC30840(v105);
                    if ( *(_BYTE *)(v87 + 248) && *(_DWORD *)(v87 + 244) == v546 )
                    {
                      if ( *(float *)(v87 + 240) > (float)(*(float *)qword_1E5DD3EA8B8 + 2.0) )
                        *(_DWORD *)(v87 + 240) = *(_DWORD *)qword_1E5DD3EA8B8;
                    }
                    else
                    {
                      *(_DWORD *)(v87 + 240) = *(_DWORD *)qword_1E5DD3EA8B8;
                      *(_DWORD *)(v87 + 244) = v546;
                      *(_BYTE *)(v87 + 248) = 1;
                    }
                    sub_1E5DCC35F90(&v302, *(_QWORD *)(v89 + 3321968), *(_QWORD *)(v89 + 3321976), v103);
                    if ( v302 == *(_QWORD *)(v89 + 3321976) )
                    {
                      v473 = v103;
                      sub_1E5DCC0F400((__int64)v474, (__int64)v458);
                      v474[32] = 0;
                      sub_1E5DCC367A0(v89 + 3321968, &v473);
                      sub_1E5DCC10CE0((__int64)v474);
                    }
                    else
                    {
                      v106 = (_QWORD *)(v302 + 8);
                      if ( !sub_1E5DCC120E0((_QWORD *)(v302 + 8), v458) )
                        sub_1E5DCC2A060(v106, v458);
                    }
                    sub_1E5DCC10CE0((__int64)v458);
                    sub_1E5DCC10CE0((__int64)v452);
                    if ( v75 != v291 )
                    {
                      sub_1E5DCC0CA20((__int64)v478, (__int64)"esp_player_enable");
                      v107 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v478);
                      sub_1E5DCC10CE0((__int64)v478);
                      if ( v107 )
                      {
                        v108 = sub_1E5DCC36910(v89 + 96, v285);
                        v284 = v108;
                        *(_DWORD *)(v108 + 172) = 0;
                        sub_1E5DCC36940(v108 + 408);
                        *(_BYTE *)(v108 + 136) = 0;
                        *(_BYTE *)(v108 + 141) = 0;
                        v109 = 0;
                        sub_1E5DCC57020(lpMem);
                        v110 = lpMem[0];
                        v111 = lpMem[1];
                        while ( v110 != v111 )
                        {
                          sub_1E5DCC0F400((__int64)v504, (__int64)v110);
                          v505 = v110[4];
                          v112 = v505;
                          v411 = 0;
                          v412 = 0;
                          v413 = 0;
                          sub_1E5DCC0CA90(&v411, "should_draw_player", 0x12u);
                          if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v112, &v411) )
                          {
                            v113 = qword_1E5DD3EA590;
                            sub_1E5DCC07330((__int64)v75);
                            v113(v112);
                            v114 = sub_1E5DCC0CA20((__int64)v520, (__int64)"should_draw_player");
                            sub_1E5DCD4D410(qword_1E5DD76B160, v112, v114, 1, 1);
                            if ( (unsigned __int8)sub_1E5DCC55C00(v112, 0xFFFFFFFFLL) )
                              v109 = sub_1E5DCC52DC0(v112, 0xFFFFFFFFLL);
                            sub_1E5DCC55E80(v112, 1);
                          }
                          sub_1E5DCC10CE0((__int64)v504);
                          v110 += 5;
                        }
                        if ( v109 || (v116 = sub_1E5DCC070E0((__int64)v75)) == 0 )
                        {
                          v115 = v284;
                          *(_BYTE *)(v284 + 148) = 0;
                          *(_BYTE *)(v115 + 146) = 0;
                          sub_1E5DCC0EAC0(lpMem);
                        }
                        else
                        {
                          v117 = v284;
                          *(_QWORD *)(v284 + 396) = v546 + 0x110000100000000LL;
                          v118 = (int *)sub_1E5DCC368F0(a1 + 110688, v285);
                          v292 = v118;
                          *(_DWORD *)(v117 + 168) = sub_1E5DCC07330((__int64)v75);
                          *(_BYTE *)(v117 + 146) = sub_1E5DCC07630((__int64)v75);
                          sub_1E5DCC0CA20((__int64)v480, (__int64)"esp_player_name_steam");
                          v119 = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v480);
                          sub_1E5DCC10CE0((__int64)v480);
                          if ( v119 )
                            sub_1E5DCC2A060((_QWORD *)v117, v118);
                          else
                            sub_1E5DCC2A060((_QWORD *)v117, (_QWORD *)v118 + 4);
                          v120 = lpMem[0];
                          v121 = lpMem[1];
                          v122 = (_QWORD *)v284;
                          while ( v120 != v121 )
                          {
                            v123 = v120[4];
                            v414 = 0;
                            v415 = 0;
                            v416 = 0;
                            sub_1E5DCC0CA90(&v414, "esp_player_name", 0xFu);
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v123, &v414) )
                            {
                              v124 = qword_1E5DD3EA590;
                              sub_1E5DCC07330((__int64)v75);
                              v124(v123);
                              v125 = sub_1E5DCC0CA20((__int64)v521, (__int64)"esp_player_name");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v123, v125, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v123, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v467, v123, 0xFFFFFFFFLL);
                                if ( v467[2] )
                                  sub_1E5DCC2A060(v122, v467);
                                sub_1E5DCC10CE0((__int64)v467);
                              }
                              sub_1E5DCC55E80(v123, 1);
                            }
                            v120 += 5;
                          }
                          v126 = v292 + 16;
                          v127 = v284;
                          if ( (int *)(v284 + 32) != v292 + 16 )
                          {
                            if ( *((_QWORD *)v292 + 11) > 0xFu )
                              v126 = (_QWORD *)*v126;
                            sub_1E5DCC2A700((void **)(v284 + 32), v126, *((_QWORD *)v292 + 10));
                          }
                          v128 = lpMem[0];
                          v129 = lpMem[1];
                          while ( v128 != v129 )
                          {
                            v130 = v128[4];
                            v418 = 0;
                            v419 = 0;
                            v420 = 0;
                            sub_1E5DCC0CA90(&v418, "esp_player_usergroup", 0x14u);
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v130, &v418) )
                            {
                              v131 = qword_1E5DD3EA590;
                              sub_1E5DCC07330((__int64)v75);
                              v131(v130);
                              v421 = 0;
                              v422 = 0;
                              v423 = 0;
                              sub_1E5DCC0CA90(&v421, "esp_player_usergroup", 0x14u);
                              sub_1E5DCD4D410(qword_1E5DD76B160, v130, (unsigned int)&v421, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v130, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v468, v130, 0xFFFFFFFFLL);
                                if ( v468[2] )
                                  sub_1E5DCC2A060((_QWORD *)(v127 + 32), v468);
                                sub_1E5DCC10CE0((__int64)v468);
                              }
                              sub_1E5DCC55E80(v130, 1);
                            }
                            v128 += 5;
                          }
                          v132 = v292;
                          v133 = v284;
                          *(_DWORD *)(v284 + 128) = v292[48];
                          v134 = v132 + 32;
                          if ( (int *)(v133 + 64) != v132 + 32 )
                          {
                            if ( *((_QWORD *)v132 + 19) > 0xFu )
                              v134 = (_QWORD *)*v134;
                            sub_1E5DCC2A700((void **)(v133 + 64), v134, *((_QWORD *)v132 + 18));
                          }
                          LODWORD(v135) = v132[49];
                          if ( (int)v135 < 0 )
                          {
                            v135 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_iTeamNum");
                            if ( v135 )
                              LODWORD(v135) = *(_DWORD *)((char *)v75 + v135);
                          }
                          *(_DWORD *)(v133 + 132) = v135;
                          v324 = 0;
                          v325 = 0;
                          *(_QWORD *)&v324 = sub_1E5DCC108E0(0x20u);
                          v325 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
                          strcpy((char *)v324, "esp_override_team_fallback");
                          v136 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v509, &v324)
                                          + 48LL);
                          if ( v325.m128i_i64[1] > 0xFuLL )
                            std::string::_Deallocate_for_capacity((__int64)&v324, (void *)v324, v325.m128i_i64[1]);
                          v325 = v68;
                          LOBYTE(v324) = 0;
                          if ( v136 )
                          {
                            v137 = sub_1E5DCC17160(v522, *(_DWORD *)(v133 + 132));
                            sub_1E5DCC1EB30(v133 + 64, (__int64)v137);
                            sub_1E5DCC10CE0((__int64)v522);
                          }
                          v138 = lpMem[0];
                          v139 = lpMem[1];
                          while ( v138 != v139 )
                          {
                            v283 = v138[4];
                            v383 = 0;
                            v384 = 0;
                            v385 = 0;
                            *(_QWORD *)&v383 = sub_1E5DCC108E0(0x20u);
                            v384 = 20;
                            v385 = 31;
                            strcpy((char *)v383, "esp_player_team_name");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v283, &v383) )
                            {
                              v140 = qword_1E5DD3EA590;
                              v141 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                              if ( v141 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 72LL))(v141);
                              v140(v283);
                              v367 = 0;
                              v368 = 0;
                              v369 = 0;
                              *(_QWORD *)&v367 = sub_1E5DCC108E0(0x20u);
                              v368 = 20;
                              v369 = 31;
                              strcpy((char *)v367, "esp_player_team_name");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v283, (unsigned int)&v367, 1, 1);
                              if ( (unsigned int)qword_1E5DD3EA118(v283, 0xFFFFFFFFLL) )
                              {
                                sub_1E5DCC52D50(v397, v283, 0xFFFFFFFFLL);
                                if ( v398 && (_QWORD *)(v133 + 64) != v397 )
                                {
                                  v142 = v397;
                                  if ( v399 > 0xF )
                                    v142 = (_QWORD *)v397[0];
                                  sub_1E5DCC2A700((void **)(v133 + 64), v142, v398);
                                }
                                sub_1E5DCC10CE0((__int64)v397);
                              }
                              sub_1E5DCC55E80(v283, 1);
                            }
                            v386 = 0;
                            v387 = 0;
                            v388 = 0;
                            *(_QWORD *)&v386 = sub_1E5DCC108E0(0x20u);
                            v387 = 21;
                            v388 = 31;
                            strcpy((char *)v386, "esp_player_team_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v283, &v386) )
                            {
                              v143 = qword_1E5DD3EA590;
                              v144 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                              if ( v144 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v144 + 72LL))(v144);
                              v143(v283);
                              v380 = 0;
                              v381 = 0;
                              v382 = 0;
                              *(_QWORD *)&v380 = sub_1E5DCC108E0(0x20u);
                              v381 = 21;
                              v382 = 31;
                              strcpy((char *)v380, "esp_player_team_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v283, (unsigned int)&v380, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v283, 0xFFFFFFFFLL) )
                              {
                                v299 = qword_1E5DD3EA140(v283);
                                v315[0] = &v283;
                                v315[1] = &v299;
                                v145 = sub_1E5DCC34FE0(v315, "r");
                                v146 = sub_1E5DCC34FE0(v315, "g");
                                v147 = sub_1E5DCC34FE0(v315, "b");
                                v148 = sub_1E5DCC34FE0(v315, "a");
                                LOBYTE(v286) = v145;
                                BYTE1(v286) = v146;
                                BYTE2(v286) = v147;
                                HIBYTE(v286) = v148;
                                v133 = v284;
                                *(_DWORD *)(v284 + 128) = v286;
                              }
                              sub_1E5DCC55E80(v283, 1);
                            }
                            v377 = 0;
                            v378 = 0;
                            v379 = 0;
                            *(_QWORD *)&v377 = sub_1E5DCC108E0(0x20u);
                            v378 = 21;
                            v379 = 31;
                            strcpy((char *)v377, "esp_player_name_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v283, &v377) )
                            {
                              v149 = qword_1E5DD3EA590;
                              v150 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                              if ( v150 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v150 + 72LL))(v150);
                              v149(v283);
                              v394 = 0;
                              v395 = 0;
                              v396 = 0;
                              *(_QWORD *)&v394 = sub_1E5DCC108E0(0x20u);
                              v395 = 21;
                              v396 = 31;
                              strcpy((char *)v394, "esp_player_name_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v283, (unsigned int)&v394, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v283, 0xFFFFFFFFLL) )
                              {
                                v300 = qword_1E5DD3EA140(v283);
                                v317[0] = &v283;
                                v317[1] = &v300;
                                *(_BYTE *)(v133 + 136) = 1;
                                v151 = sub_1E5DCC34FE0(v317, "a");
                                v152 = sub_1E5DCC34FE0(v317, "b");
                                v153 = sub_1E5DCC34FE0(v317, "g");
                                LOBYTE(v287) = sub_1E5DCC34FE0(v317, "r");
                                BYTE1(v287) = v153;
                                BYTE2(v287) = v152;
                                HIBYTE(v287) = v151;
                                v133 = v284;
                                *(_DWORD *)(v284 + 137) = v287;
                              }
                              sub_1E5DCC55E80(v283, 1);
                            }
                            v373 = 0;
                            v374 = 0;
                            v375 = 0;
                            *(_QWORD *)&v373 = sub_1E5DCC108E0(0x20u);
                            v374 = 26;
                            v375 = 31;
                            strcpy((char *)v373, "esp_player_usergroup_color");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v283, &v373) )
                            {
                              v154 = qword_1E5DD3EA590;
                              v155 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                              if ( v155 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v155 + 72LL))(v155);
                              v154(v283);
                              v370 = 0;
                              v371 = 0;
                              v372 = 0;
                              *(_QWORD *)&v370 = sub_1E5DCC108E0(0x20u);
                              v371 = 26;
                              v372 = 31;
                              strcpy((char *)v370, "esp_player_usergroup_color");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v283, (unsigned int)&v370, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55CA0(v283, 0xFFFFFFFFLL) )
                              {
                                v301 = qword_1E5DD3EA140(v283);
                                v316[0] = &v283;
                                v316[1] = &v301;
                                *(_BYTE *)(v133 + 141) = 1;
                                v156 = sub_1E5DCC34FE0(v316, "a");
                                v157 = sub_1E5DCC34FE0(v316, "b");
                                v158 = sub_1E5DCC34FE0(v316, "g");
                                LOBYTE(v288) = sub_1E5DCC34FE0(v316, "r");
                                BYTE1(v288) = v158;
                                BYTE2(v288) = v157;
                                HIBYTE(v288) = v156;
                                v133 = v284;
                                *(_DWORD *)(v284 + 142) = v288;
                              }
                              sub_1E5DCC55E80(v283, 1);
                            }
                            v138 += 5;
                          }
                          v159 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                          *(_BYTE *)(v133 + 147) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v159 + 64LL))(v159);
                          v160 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 72LL))(v75);
                          *(_QWORD *)(v133 + 228) = *(_QWORD *)v160;
                          *(_DWORD *)(v133 + 236) = *(_DWORD *)(v160 + 8);
                          v161 = (__int64)v291;
                          v162 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v291 + 72LL))(v291);
                          v163 = (float *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 72LL))(v75);
                          v164 = v162[1] - v163[1];
                          v165 = (float)((float)((float)(*v162 - *v163) * (float)(*v162 - *v163)) + (float)(v164 * v164))
                               + (float)((float)(v162[2] - v163[2]) * (float)(v162[2] - v163[2]));
                          if ( v165 < 0.0 )
                            v166 = sqrtf(v165);
                          else
                            v166 = fsqrt(v165);
                          *(float *)(v133 + 200) = v166;
                          v167 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_flSimulationTime");
                          if ( v167 )
                            v168 = *(double *)((char *)v75 + v167);
                          else
                            v168 = 0.0;
                          *(double *)(v133 + 208) = v168 - *(double *)(qword_1E5DD3EA8B8 + 16);
                          v169 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_vecVelocity[0]");
                          if ( v169 )
                          {
                            v171 = *(_QWORD *)((char *)v75 + v169);
                            v170 = *(_DWORD *)((char *)v75 + v169 + 8);
                          }
                          else
                          {
                            v170 = _mm_cvtsi128_si32((__m128i)0LL);
                            v171 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
                          }
                          *(_QWORD *)(v133 + 240) = v171;
                          *(_DWORD *)(v133 + 248) = v170;
                          v172 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_angEyeAngles[0]");
                          if ( v172 )
                          {
                            v174 = *(_QWORD *)((char *)v75 + v172);
                            v173 = *(_DWORD *)((char *)v75 + v172 + 8);
                          }
                          else
                          {
                            v173 = _mm_cvtsi128_si32((__m128i)0LL);
                            v174 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
                          }
                          *(_QWORD *)(v133 + 276) = v174;
                          *(_DWORD *)(v133 + 284) = v173;
                          v434 = 0;
                          v435 = 0;
                          *(_QWORD *)&v434 = sub_1E5DCC108E0(0x20u);
                          v435 = v73;
                          strcpy((char *)v434, "esp_player_hardcoded_bbox");
                          v175 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v535, &v434)
                                          + 48LL);
                          sub_1E5DCC10CE0((__int64)&v434);
                          if ( v175 )
                          {
                            *(_DWORD *)(v133 + 252) = -1048576000;
                            *(_DWORD *)(v133 + 256) = -1048576000;
                            *(_DWORD *)(v133 + 260) = 0;
                            *(_DWORD *)(v133 + 264) = 1098907648;
                            *(_DWORD *)(v133 + 268) = 1098907648;
                            *(_DWORD *)(v133 + 272) = 1116733440;
                          }
                          else
                          {
                            v176 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v116 + 32LL))(v116);
                            *(_QWORD *)(v133 + 264) = *(_QWORD *)v176;
                            *(_DWORD *)(v133 + 272) = *(_DWORD *)(v176 + 8);
                            v177 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v116 + 24LL))(v116);
                            *(_QWORD *)(v133 + 252) = *(_QWORD *)v177;
                            *(_DWORD *)(v133 + 260) = *(_DWORD *)(v177 + 8);
                          }
                          v178 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_CollisionGroup");
                          *(_OWORD *)(v133 + 288) = *(_OWORD *)((char *)v75 + v178 - 76);
                          *(_OWORD *)(v133 + 304) = *(_OWORD *)((char *)v75 + v178 - 60);
                          *(_OWORD *)(v133 + 320) = *(_OWORD *)((char *)v75 + v178 - 44);
                          *(_BYTE *)(v133 + 150) = 0;
                          v424 = 0;
                          v425 = 0;
                          *(_QWORD *)&v424 = sub_1E5DCC108E0(0x20u);
                          v425 = v73;
                          strcpy((char *)v424, "esp_player_hardcoded_bbox");
                          v179 = sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v533, &v424);
                          v180 = sub_1E5DCC07EB0(
                                   (__int64)v75,
                                   (_DWORD *)(v133 + 152),
                                   (_DWORD *)(v133 + 156),
                                   (_DWORD *)(v133 + 160),
                                   (_DWORD *)(v133 + 164),
                                   1,
                                   *(_BYTE *)(*(_QWORD *)v179 + 48LL),
                                   0);
                          sub_1E5DCC10CE0((__int64)&v424);
                          if ( v180 )
                          {
                            *(_BYTE *)(v133 + 148) = 1;
                            v181 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 2232LL))(v75);
                            if ( v181 )
                            {
                              v426 = 0;
                              v427 = 0;
                              *(_QWORD *)&v426 = sub_1E5DCC108E0(0x20u);
                              v427 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
                              strcpy((char *)v426, "esp_player_weapon_class_name");
                              v182 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                             (__int64)&unk_1E5DD76E200,
                                                             (__int64)v530,
                                                             &v426)
                                              + 48LL);
                              sub_1E5DCC10CE0((__int64)&v426);
                              if ( v182 )
                              {
                                v183 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v181 + 2832LL))(v181);
                                v184 = -1;
                                do
                                  ++v184;
                                while ( v183[v184] );
                                v133 = v284;
                                sub_1E5DCC2A700((void **)(v284 + 96), v183, v184);
                              }
                              else
                              {
                                v185 = *(__int64 **)(a1 + 16);
                                v186 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v181 + 2840LL))(v181);
                                v187 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v181 + 2832LL))(v181);
                                if ( v186 < 0x10000 || v187 < 0x10000 )
                                {
                                  v337 = v72;
                                  v338 = 15;
                                  strcpy((char *)&v336, "unknown");
                                }
                                else
                                {
                                  v552 = (int *)v523;
                                  v188 = sub_1E5DCC0CA20((__int64)v523, v187);
                                  v189 = (_QWORD *)sub_1E5DCC0CA20((__int64)v524, v186);
                                  sub_1E5DCC2F700(&v336, v185, v189, v188);
                                }
                                LODWORD(v550) = v550 | 0x40;
                                v133 = v284;
                                sub_1E5DCC1EB30(v284 + 96, (__int64)&v336);
                                sub_1E5DCC10CE0((__int64)&v336);
                                v161 = (__int64)v291;
                              }
                            }
                            else
                            {
                              v133 = v284;
                              sub_1E5DCC2A700((void **)(v284 + 96), &qword_1E5DD243FA0, 7u);
                            }
                            *(float *)(v133 + 184) = (float)(*(int (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 880LL))(v75);
                            v190 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_iHealth");
                            if ( v190 && *(int *)((char *)v75 + v190) < 0 )
                            {
                              LODWORD(v191) = 0;
                            }
                            else
                            {
                              v191 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_iHealth");
                              if ( v191 )
                                LODWORD(v191) = *(_DWORD *)((char *)v75 + v191);
                            }
                            *(float *)(v133 + 188) = (float)(int)v191;
                            v326 = 0;
                            v327 = 0;
                            *(_QWORD *)&v326 = sub_1E5DCC108E0(0x20u);
                            v327 = v71;
                            strcpy((char *)v326, "esp_player_arbar");
                            v192 = v550 | 4;
                            LODWORD(v550) = v192;
                            LODWORD(v552) = v192;
                            v193 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                           (__int64)&unk_1E5DD76E200,
                                                           (__int64)v528,
                                                           &v326)
                                            + 48LL)
                                && qword_1E5DD3EA0F8;
                            if ( (v192 & 4) != 0 )
                            {
                              v192 &= ~4u;
                              LODWORD(v550) = v192;
                              if ( v327.m128i_i64[1] > 0xFuLL )
                                std::string::_Deallocate_for_capacity((__int64)&v326, (void *)v326, v327.m128i_i64[1]);
                              v327 = v68;
                              LOBYTE(v326) = 0;
                            }
                            if ( v193 )
                            {
                              v194 = sub_1E5DCC06CB0((__int64)v75, (__int64)"m_iMaxArmor");
                              if ( v194 )
                                LODWORD(v194) = *(_DWORD *)((char *)v75 + v194);
                              *(float *)(v133 + 192) = (float)(int)v194;
                              v195 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                              if ( v195 )
                                v196 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v195 + 72LL))(v195);
                              else
                                v196 = -1;
                              v197 = qword_1E5DD3EA0F8;
                              v198 = sub_1E5DCC06CB0(qword_1E5DD3EA0F8, (__int64)"m_iArmor");
                              if ( v198 )
                                v199 = _mm_cvtsi32_si128(*(_DWORD *)(v197 + 4 * v196 + v198));
                              else
                                v199 = _mm_cvtsi32_si128(0);
                              v133 = v284;
                              *(_DWORD *)(v284 + 196) = _mm_cvtepi32_ps(v199).m128_u32[0];
                            }
                            else
                            {
                              *(_DWORD *)(v133 + 192) = 1120403456;
                              *(_DWORD *)(v133 + 196) = 0;
                            }
                          }
                          else
                          {
                            *(_BYTE *)(v133 + 148) = 0;
                            v192 = v550;
                          }
                          if ( (_DWORD *)xmmword_1E5DD2FA9C0 == v75 || (_DWORD *)qword_1E5DD2FA550 == v75 )
                          {
                            v200 = *(_QWORD *)(v133 + 384);
                            v201 = *(float *)(v133 + 392);
                            v298 = v201;
                            v297 = v200;
                            if ( *(float *)&v200 != 0.0 || *((float *)&v297 + 1) != 0.0 || v201 != 0.0 )
                            {
                              v303 = 0;
                              v304 = 0;
                              if ( sub_1E5DCC07930((float *)&v297, (float *)&v303, 1) )
                              {
                                *(_QWORD *)(v133 + 216) = v303;
                                *(_DWORD *)(v133 + 224) = v304;
                              }
                            }
                          }
                          v332 = 0;
                          v333 = 0;
                          *(_QWORD *)&v332 = sub_1E5DCC108E0(0x20u);
                          v333 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
                          strcpy((char *)v332, "esp_player_skeleton_visible");
                          v202 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v529, &v332)
                                          + 48LL);
                          if ( v333.m128i_i64[1] > 0xFuLL )
                          {
                            v203 = (void *)v332;
                            if ( (unsigned __int64)(v333.m128i_i64[1] + 1) >= 0x1000 )
                            {
                              v203 = *(void **)(v332 - 8);
                              if ( (unsigned __int64)(v332 - (_QWORD)v203 - 8) > 0x1F )
LABEL_400:
                                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                            }
                            j_j_j__free_base(v203);
                          }
                          v333 = v68;
                          LOBYTE(v332) = 0;
                          if ( v202 )
                          {
                            v358 = 0;
                            v359 = 0;
                            v360 = 0;
                            v361 = 0.0;
                            v362 = 0;
                            v363 = 0;
                            v364 = 0;
                            v365 = 0;
                            memset(v536, 0, sizeof(v536));
                            v537 = 0;
                            v469[0] = &CTraceFilter::`vftable';
                            v470 = 0;
                            v204 = sub_1E5DCC07470((__int64)v75, v497);
                            v357 = *(_QWORD *)v204;
                            v205 = v204[2];
                            v206 = sub_1E5DCC07470(v161, v498);
                            v389 = *(_QWORD *)v206;
                            *(float *)&v206 = v206[2];
                            v358 = v389;
                            v359 = (int)v206;
                            *(float *)&v360 = *(float *)&v357 - *(float *)&v389;
                            *((float *)&v360 + 1) = *((float *)&v357 + 1) - *((float *)&v389 + 1);
                            v361 = v205 - *(float *)&v206;
                            v366 = 257;
                            v469[1] = v161;
                            (*(void (__fastcall **)(__int64, __int64 *, __int64, _QWORD *, _OWORD *))(*(_QWORD *)qword_1E5DD3EA898 + 32LL))(
                              qword_1E5DD3EA898,
                              &v358,
                              1174421507,
                              v469,
                              v536);
                            if ( v539 )
                            {
                              if ( v539 == v75 )
                                goto LABEL_271;
                            }
                            if ( v538 >= 0.99900001 )
LABEL_271:
                              *(_BYTE *)(v133 + 150) = 1;
                          }
                          v207 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 40LL))(v75);
                          v208 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v207 + 72LL))(v207);
                          v209 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(
                                   qword_1E5DD3EA880,
                                   v208);
                          if ( !v209 )
                            goto LABEL_276;
                          v210 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v210 + 64LL))(v210) )
                            goto LABEL_276;
                          v428 = 0;
                          v429 = 0;
                          *(_QWORD *)&v428 = sub_1E5DCC108E0(0x20u);
                          v429 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
                          strcpy((char *)v428, "esp_player_skeleton");
                          v192 |= 8u;
                          LODWORD(v550) = v192;
                          LODWORD(v552) = v192;
                          if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v532, &v428)
                                        + 48LL) )
                            v211 = 1;
                          else
LABEL_276:
                            v211 = 0;
                          if ( (v192 & 8) != 0 )
                          {
                            v192 &= ~8u;
                            LODWORD(v550) = v192;
                            sub_1E5DCC10CE0((__int64)&v428);
                          }
                          v212 = *(_QWORD *)(v133 + 336);
                          v213 = *(_QWORD *)(v133 + 344);
                          if ( v211 )
                          {
                            if ( v212 != v213 )
                              *(_QWORD *)(v133 + 344) = v212;
                            sub_1E5DCC07500((__int64)v75);
                            if ( (unsigned __int8)sub_1E5DCC07160(v75, (__int64)v548, v214, 0x100u, 0) )
                            {
                              for ( j = 0; j < *(_DWORD *)(v209 + 156); ++j )
                              {
                                v216 = v209 + *(int *)(v209 + 160) + 216LL * j;
                                if ( v216 )
                                {
                                  if ( (*(_DWORD *)(v216 + 160) & 0x100) != 0 )
                                  {
                                    v217 = *(int *)(v216 + 4);
                                    if ( (_DWORD)v217 != -1 )
                                    {
                                      v218 = *(float *)&v548[48 * j + 44];
                                      v219 = *(float *)&v548[48 * j + 28];
                                      v220 = *(float *)&v548[48 * j + 12];
                                      v221 = 48 * v217;
                                      if ( (v220 != 0.0 || v219 != 0.0 || v218 != 0.0)
                                        && (*(float *)&v548[v221 + 12] != 0.0
                                         || *(float *)&v548[v221 + 28] != 0.0
                                         || *(float *)&v548[v221 + 44] != 0.0) )
                                      {
                                        v305 = 0;
                                        v306 = 0;
                                        v318[0] = v220;
                                        v318[1] = v219;
                                        v318[2] = v218;
                                        if ( sub_1E5DCC07930(v318, (float *)&v305, 1) )
                                        {
                                          v307 = 0;
                                          v308 = 0;
                                          v224 = *(int *)(v223 + 4);
                                          v225 = *(float *)&v548[48 * v224 + 44];
                                          v226 = *(float *)&v548[48 * v224 + 28];
                                          v319[0] = *(float *)&v548[48 * v224 + 12];
                                          v319[1] = v226;
                                          v319[2] = v225;
                                          if ( sub_1E5DCC07930(v319, (float *)&v307, v222) )
                                          {
                                            unknown_libname_799(&v390);
                                            v390 = v305;
                                            v391 = v306;
                                            v392 = v307;
                                            v393 = v308;
                                            sub_1E5DCC36990(v133 + 336, &v390);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if ( v212 != v213 )
                          {
                            *(_QWORD *)(v133 + 344) = v212;
                          }
                          v227 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                          if ( v227 )
                            v228 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v227 + 72LL))(v227);
                          else
                            v228 = -1;
                          if ( (unsigned __int64)v228 >= 0x81 )
                            sub_1E5DCC15010();
                          v229 = 5LL * v228;
                          if ( !v209 )
                            goto LABEL_310;
                          v230 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v75 + 32LL))(v75);
                          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v230 + 64LL))(v230) )
                            goto LABEL_310;
                          if ( !(&off_1E5DD3D4AC0)[v229 + 10] )
                            goto LABEL_310;
                          v334 = 0;
                          v335 = 0;
                          *(_QWORD *)&v334 = sub_1E5DCC108E0(0x20u);
                          v335 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                          strcpy((char *)v334, "esp_player_backtrack");
                          v192 |= 0x10u;
                          LODWORD(v550) = v192;
                          LODWORD(v552) = v192;
                          if ( !*(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v531, &v334)
                                         + 48LL) )
                            goto LABEL_310;
                          v328[1] = 107;
                          v329 = v70;
                          v328[0] = 0x636172746B636162LL;
                          v192 |= 0x20u;
                          LODWORD(v550) = v192;
                          LODWORD(v552) = v192;
                          if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v526, v328)
                                        + 48LL) )
                            v231 = 1;
                          else
LABEL_310:
                            v231 = 0;
                          if ( (v192 & 0x20) != 0 )
                          {
                            v192 &= ~0x20u;
                            LODWORD(v550) = v192;
                            if ( v329.m128i_i64[1] > 0xFuLL )
                            {
                              v232 = (void *)v328[0];
                              if ( (unsigned __int64)(v329.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v232 = *(void **)(v328[0] - 8LL);
                                if ( (unsigned __int64)(v328[0] - (_QWORD)v232 - 8LL) > 0x1F )
                                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                              }
                              j_j_j__free_base(v232);
                            }
                            v329 = v68;
                            LOBYTE(v328[0]) = 0;
                          }
                          if ( (v192 & 0x10) != 0 )
                          {
                            LODWORD(v550) = v192 & 0xFFFFFFEF;
                            if ( v335.m128i_i64[1] > 0xFuLL )
                            {
                              v233 = (void *)v334;
                              if ( (unsigned __int64)(v335.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v233 = *(void **)(v334 - 8);
                                if ( (unsigned __int64)(v334 - (_QWORD)v233 - 8) > 0x1F )
                                  goto LABEL_400;
                              }
                              j_j_j__free_base(v233);
                            }
                            v335 = v68;
                            LOBYTE(v334) = 0;
                          }
                          v234 = *(_QWORD *)(v133 + 360);
                          v235 = *(_QWORD *)(v133 + 368);
                          if ( v231 )
                          {
                            if ( v234 != v235 )
                              *(_QWORD *)(v133 + 368) = v234;
                            v341 = 0;
                            v342 = 0;
                            *(_QWORD *)&v341 = sub_1E5DCC108E0(0x20u);
                            v342 = v69;
                            strcpy((char *)v341, "esp_player_backtrack_all");
                            v236 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(
                                                           (__int64)&unk_1E5DD76E200,
                                                           (__int64)v525,
                                                           &v341)
                                            + 48LL);
                            if ( v342.m128i_i64[1] > 0xFuLL )
                            {
                              v237 = (void *)v341;
                              if ( (unsigned __int64)(v342.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v237 = *(void **)(v341 - 8);
                                if ( (unsigned __int64)(v341 - (_QWORD)v237 - 8) > 0x1F )
                                  goto LABEL_400;
                              }
                              j_j_j__free_base(v237);
                            }
                            v342 = v68;
                            LOBYTE(v341) = 0;
                            if ( v236 )
                            {
                              v238 = (unsigned __int64)(&off_1E5DD3D4AC0)[v229 + 9];
                              v239 = (char *)(&off_1E5DD3D4AC0)[v229 + 10] + v238;
                              while ( 1 )
                              {
                                if ( (char *)v238 == v239 )
                                  goto LABEL_368;
                                v240 = (&off_1E5DD3D4AC0)[v229 + 7][v238
                                                                  & ((unsigned __int64)(&off_1E5DD3D4AC0)[v229 + 8] - 1)];
                                v241 = 0;
                                while ( v241 < *(_DWORD *)(v209 + 156) )
                                {
                                  v242 = v209 + *(int *)(v209 + 160) + 216LL * v241;
                                  if ( !v242 )
                                    goto LABEL_349;
                                  if ( (*(_DWORD *)(v242 + 160) & 0x100) == 0 )
                                    goto LABEL_349;
                                  v243 = *(int *)(v242 + 4);
                                  if ( (_DWORD)v243 == -1 )
                                    goto LABEL_349;
                                  v244 = *((float *)v240 + 12 * v241 + 20);
                                  v245 = *((float *)v240 + 12 * v241 + 16);
                                  v246 = *((float *)v240 + 12 * v241 + 12);
                                  v247 = 48 * v243;
                                  if ( v246 == 0.0 && v245 == 0.0 && v244 == 0.0 )
                                    goto LABEL_349;
                                  if ( *(float *)((char *)v240 + v247 + 48) == 0.0
                                    && *(float *)((char *)v240 + v247 + 64) == 0.0
                                    && *(float *)((char *)v240 + v247 + 80) == 0.0 )
                                  {
                                    goto LABEL_349;
                                  }
                                  v309 = 0;
                                  v310 = 0;
                                  v320[0] = v246;
                                  v320[1] = v245;
                                  v320[2] = v244;
                                  if ( !sub_1E5DCC07930(v320, (float *)&v309, 1) )
                                    goto LABEL_349;
                                  v311 = 0;
                                  v312 = 0;
                                  v250 = *(int *)(v249 + 4);
                                  v251 = *((float *)v240 + 12 * v250 + 20);
                                  v252 = *((float *)v240 + 12 * v250 + 16);
                                  v321[0] = *((float *)v240 + 12 * v250 + 12);
                                  v321[1] = v252;
                                  v321[2] = v251;
                                  if ( !sub_1E5DCC07930(v321, (float *)&v311, v248) )
                                  {
LABEL_349:
                                    ++v241;
                                  }
                                  else
                                  {
                                    *(_QWORD *)v331 = v309;
                                    *(_DWORD *)&v331[8] = v310;
                                    *(_QWORD *)&v331[12] = v311;
                                    *(_DWORD *)&v331[20] = v312;
                                    v253 = v284 + 360;
                                    v254 = *(_QWORD *)(v284 + 368);
                                    if ( v254 == *(_QWORD *)(v284 + 376) )
                                    {
                                      sub_1E5DCC3A230(v253, v254, v331);
                                      goto LABEL_349;
                                    }
                                    *(_OWORD *)v254 = *(_OWORD *)v331;
                                    *(_QWORD *)(v254 + 16) = *(_QWORD *)&v331[16];
                                    *(_QWORD *)(v253 + 8) += 24LL;
                                    ++v241;
                                  }
                                }
                                ++v238;
                              }
                            }
                            v255 = (&off_1E5DD3D4AC0)[v229 + 7][((unsigned __int64)(&off_1E5DD3D4AC0)[v229 + 8] - 1)
                                                              & ((unsigned __int64)(&off_1E5DD3D4AC0)[v229 + 9]
                                                               + (_QWORD)(&off_1E5DD3D4AC0)[v229 + 10]
                                                               - 1)];
                            for ( k = 0; k < *(_DWORD *)(v209 + 156); ++k )
                            {
                              v257 = v209 + *(int *)(v209 + 160) + 216LL * k;
                              if ( v257 )
                              {
                                if ( (*(_DWORD *)(v257 + 160) & 0x100) != 0 )
                                {
                                  v258 = *(int *)(v257 + 4);
                                  if ( (_DWORD)v258 != -1 )
                                  {
                                    v259 = *((float *)v255 + 12 * k + 20);
                                    v260 = *((float *)v255 + 12 * k + 16);
                                    v261 = *((float *)v255 + 12 * k + 12);
                                    v262 = 48 * v258;
                                    if ( (v261 != 0.0 || v260 != 0.0 || v259 != 0.0)
                                      && (*(float *)((char *)v255 + v262 + 48) != 0.0
                                       || *(float *)((char *)v255 + v262 + 64) != 0.0
                                       || *(float *)((char *)v255 + v262 + 80) != 0.0) )
                                    {
                                      v313 = 0;
                                      v314 = 0;
                                      v322[0] = v261;
                                      v322[1] = v260;
                                      v322[2] = v259;
                                      if ( sub_1E5DCC07930(v322, (float *)&v313, 1) )
                                      {
                                        v289 = 0;
                                        v290 = 0;
                                        v265 = *(int *)(v264 + 4);
                                        v266 = *((float *)v255 + 12 * v265 + 20);
                                        v267 = *((float *)v255 + 12 * v265 + 16);
                                        v323[0] = *((float *)v255 + 12 * v265 + 12);
                                        v323[1] = v267;
                                        v323[2] = v266;
                                        if ( sub_1E5DCC07930(v323, (float *)&v289, v263) )
                                        {
                                          unknown_libname_799(&v349);
                                          v349 = v313;
                                          v350 = v314;
                                          v351 = v289;
                                          v352 = v290;
                                          sub_1E5DCC36990(v284 + 360, &v349);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LABEL_368:
                            v133 = v284;
                          }
                          else if ( v234 != v235 )
                          {
                            *(_QWORD *)(v133 + 368) = v234;
                          }
                          if ( *(_BYTE *)(v133 + 148) )
                          {
                            v268 = qword_1E5DD76B160;
                            if ( qword_1E5DD76B160 )
                            {
                              v269 = *((_BYTE *)v292 + 217);
                              v270 = *((_BYTE *)v292 + 216);
                              sub_1E5DCC57020(v449);
                              v271 = v449[0];
                              v272 = v449[1];
                              while ( v271 != v272 )
                              {
                                v273 = *(_QWORD *)(v271 + 32);
                                v344 = 15;
                                v345 = 15;
                                strcpy(v343, "draw_player_esp");
                                if ( (unsigned __int8)sub_1E5DCD4CB00(v268, v273, v343) )
                                {
                                  v274 = qword_1E5DD3EA140(v273);
                                  LOBYTE(v275) = 1;
                                  sub_1E5DCC58280(v275);
                                  sub_1E5DCC3CE30(v273, v284, v270, v269);
                                  sub_1E5DCC3D150(v268, v273, (unsigned int)&qword_1E5DD260048, v274 + 1, v284 + 408);
                                  qword_1E5DD3EA148(v273, v274);
                                  sub_1E5DCC58280(0);
                                }
                                v271 += 40;
                              }
                              sub_1E5DCC0EAC0(v449);
                            }
                          }
                          v276 = (char *)lpMem[0];
                          if ( lpMem[0] )
                          {
                            v277 = (char *)lpMem[1];
                            if ( lpMem[0] != lpMem[1] )
                            {
                              do
                              {
                                sub_1E5DCC10CE0((__int64)v276);
                                v276 += 40;
                              }
                              while ( v276 != v277 );
                              v276 = (char *)lpMem[0];
                            }
                            v278 = v276;
                            if ( (unsigned __int64)(8 * ((v294 - (__int64)v276) >> 3)) >= 0x1000 )
                            {
                              v276 = *((char **)v276 - 1);
                              if ( (unsigned __int64)(v278 - v276 - 8) > 0x1F )
                                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                            }
                            j_j_j__free_base(v276);
                            *(_OWORD *)lpMem = 0;
                            v294 = 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            v67 = v285 + 1;
          }
          v348 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
          qmemcpy(v346, "menu_spectator", sizeof(v346));
          v347 = (unsigned __int8)aMenuSpectators[14];
          v279 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&unk_1E5DD76E200, (__int64)v527, v346) + 48LL);
          sub_1E5DCC10CE0((__int64)v346);
          if ( v279 )
          {
            v280 = xmmword_1E5DD3D5F20;
            if ( *(_QWORD *)sub_1E5DCC35FB0(v460, qword_1E5DD3D5F18, xmmword_1E5DD3D5F20, v499) != v280 )
            {
              v281 = sub_1E5DCC38240(v280, xmmword_1E5DD3D5F20);
              sub_1E5DCC38200(v281, xmmword_1E5DD3D5F20);
              *(_QWORD *)&xmmword_1E5DD3D5F20 = v281;
            }
          }
          else
          {
            sub_1E5DCC36400();
          }
          sub_1E5DCC0E9C0((__int64)v501);
          sub_1E5DCC0EC70(&v500);
        }
        if ( byte_1E5DD7693D8 )
        {
          v282 = (__m128)(unsigned int)qword_1E5DD3D4A44;
          if ( *(float *)&qword_1E5DD3D4A44 != 0.0
            || *((float *)&qword_1E5DD3D4A44 + 1) != 0.0
            || *(float *)&dword_1E5DD3D4A4C != 0.0 )
          {
            v295 = 0;
            v296 = 0.0;
            sub_1E5DCC05F00((float *)&qword_1E5DD3D4A50, (float *)&v295);
            v444 = 0;
            v445 = 0;
            v446 = 0;
            v447 = 0;
            v471[0] = &CTraceFilter::`vftable';
            v472 = 0;
            v439 = _mm_unpacklo_ps(v282, (__m128)HIDWORD(qword_1E5DD3D4A44)).m128_u64[0];
            v440 = dword_1E5DD3D4A4C;
            v441 = (float)((float)(*(float *)&v295 * 8192.0) + v282.m128_f32[0]) - v282.m128_f32[0];
            v442 = (float)((float)(*((float *)&v295 + 1) * 8192.0) + *((float *)&qword_1E5DD3D4A44 + 1))
                 - *((float *)&qword_1E5DD3D4A44 + 1);
            v443 = (float)((float)(v296 * 8192.0) + *(float *)&dword_1E5DD3D4A4C) - *(float *)&dword_1E5DD3D4A4C;
            v448 = 257;
            v471[1] = v291;
            (*(void (__fastcall **)(__int64, unsigned __int64 *, __int64, _QWORD *, __int128 *))(*(_QWORD *)qword_1E5DD3EA898
                                                                                               + 32LL))(
              qword_1E5DD3EA898,
              &v439,
              33570827,
              v471,
              &xmmword_1E5DD769370);
          }
          byte_1E5DD7693D8 = 0;
        }
      }
    }
  }
}

