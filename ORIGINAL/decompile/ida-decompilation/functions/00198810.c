// RVA 0x198810  EA 0x1E5DCD98810  size 7880
// name sub_1E5DCD98810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD98810(__int64 a1, int *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // r15
  __int64 *v8; // r12
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rbx
  void *v15; // rcx
  unsigned __int8 v16; // cl
  __int64 v17; // rcx
  float v18; // xmm6_4
  float v19; // xmm6_4
  float v20; // xmm6_4
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // r12
  __int64 *v25; // r15
  __int64 v26; // rdi
  __int64 v27; // r14
  int v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rdi
  __int64 v31; // rbx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r8
  char *v36; // rbx
  __int64 v37; // r8
  __int64 v38; // r9
  char *v39; // rax
  char *v40; // rbx
  __int64 v41; // r8
  __int64 v42; // r9
  char *v43; // rax
  char *v44; // rbx
  __int64 v45; // r8
  __int64 v46; // r9
  char *v47; // rax
  char *v48; // rbx
  __int64 v49; // r8
  __int64 v50; // r9
  char *v51; // rax
  char *v52; // rbx
  __int64 v53; // r8
  __int64 v54; // r9
  char *v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  char *v58; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  char *v61; // rax
  __int64 v62; // r8
  __int64 v63; // r9
  char *v64; // rax
  char *v65; // rbx
  __int64 v66; // r8
  __int64 v67; // r9
  char *v68; // rax
  __int64 v69; // r8
  char *v70; // rbx
  __int64 v71; // r8
  __int64 v72; // r9
  char *v73; // rax
  __int64 v74; // r8
  char *v75; // rbx
  __int64 v76; // r8
  __int64 v77; // r9
  char *v78; // rax
  char *v79; // rbx
  __int64 v80; // r8
  __int64 v81; // r9
  char *v82; // rax
  char *v83; // rbx
  __int64 v84; // r8
  __int64 v85; // r9
  char *v86; // rax
  char *v87; // rbx
  __int64 v88; // r8
  __int64 v89; // r9
  char *v90; // rax
  char *v91; // rbx
  __int64 v92; // r8
  __int64 v93; // r9
  char *v94; // rax
  char *v95; // rbx
  __int64 v96; // r8
  __int64 v97; // r9
  char *v98; // rax
  __int64 *v99; // rbx
  __int64 v100; // r8
  char *v101; // rbx
  char *v102; // rax
  char *v103; // rbx
  char *v104; // rax
  char *v105; // rbx
  char *v106; // rax
  char *v107; // rbx
  char *v108; // rax
  char *v109; // rbx
  char *v110; // rax
  char *v111; // rbx
  char *v112; // rax
  char *v113; // rbx
  char *v114; // rax
  char *v115; // rbx
  char *v116; // rax
  char *v117; // rbx
  char *v118; // rax
  char *v119; // rbx
  char *v120; // rax
  char *v121; // rbx
  char *v122; // rax
  char *v123; // rbx
  char *v124; // rax
  char *v125; // rbx
  char *v126; // rax
  char *v127; // rbx
  char *v128; // rax
  char *v129; // rbx
  char *v130; // rax
  char *v131; // rbx
  char *v132; // rax
  char *v133; // rbx
  char *v134; // rax
  char *v135; // rbx
  char *v136; // rax
  char *v137; // rbx
  char *v138; // rax
  char *v139; // rbx
  char *v140; // rax
  char *v141; // rbx
  char *v142; // rax
  char *v143; // rbx
  char *v144; // rax
  char *v145; // rbx
  char *v146; // rax
  char *v147; // rbx
  char *v148; // rax
  __int64 v150; // rdx
  unsigned __int64 *v151; // rax
  __int64 v152; // rdx
  unsigned __int64 *v153; // rax
  __int64 v154; // [rsp+20h] [rbp-E0h]
  __int64 v155; // [rsp+20h] [rbp-E0h]
  __int64 v156; // [rsp+20h] [rbp-E0h]
  __int64 v157; // [rsp+20h] [rbp-E0h]
  __int64 v158; // [rsp+20h] [rbp-E0h]
  __int64 v159; // [rsp+20h] [rbp-E0h]
  __int64 v160; // [rsp+20h] [rbp-E0h]
  __int64 v161; // [rsp+20h] [rbp-E0h]
  __int64 v162; // [rsp+20h] [rbp-E0h]
  __int64 v163; // [rsp+20h] [rbp-E0h]
  __int64 v164; // [rsp+20h] [rbp-E0h]
  __int64 v165; // [rsp+20h] [rbp-E0h]
  __int64 v166; // [rsp+20h] [rbp-E0h]
  __int64 v167; // [rsp+20h] [rbp-E0h]
  __int64 v168; // [rsp+20h] [rbp-E0h]
  __int64 v169; // [rsp+20h] [rbp-E0h]
  __int64 v170; // [rsp+20h] [rbp-E0h]
  __int64 v171; // [rsp+20h] [rbp-E0h]
  __int64 v172; // [rsp+20h] [rbp-E0h]
  __int64 v173; // [rsp+20h] [rbp-E0h]
  __int64 v174; // [rsp+20h] [rbp-E0h]
  __int64 v175; // [rsp+20h] [rbp-E0h]
  __int64 v176; // [rsp+20h] [rbp-E0h]
  __int64 v177; // [rsp+20h] [rbp-E0h]
  __int64 v178; // [rsp+20h] [rbp-E0h]
  __int64 v179; // [rsp+20h] [rbp-E0h]
  __int64 v180; // [rsp+20h] [rbp-E0h]
  __int64 v181; // [rsp+20h] [rbp-E0h]
  __int64 v182; // [rsp+20h] [rbp-E0h]
  __int64 v183; // [rsp+20h] [rbp-E0h]
  __int64 v184; // [rsp+20h] [rbp-E0h]
  __int64 v185; // [rsp+20h] [rbp-E0h]
  __int64 v186; // [rsp+28h] [rbp-D8h]
  __int64 v187; // [rsp+28h] [rbp-D8h]
  __int64 v188; // [rsp+28h] [rbp-D8h]
  __int64 v189; // [rsp+28h] [rbp-D8h]
  __int64 v190; // [rsp+28h] [rbp-D8h]
  __int64 v191; // [rsp+28h] [rbp-D8h]
  __int64 v192; // [rsp+28h] [rbp-D8h]
  __int64 v193; // [rsp+28h] [rbp-D8h]
  __int64 v194; // [rsp+28h] [rbp-D8h]
  __int64 v195; // [rsp+28h] [rbp-D8h]
  __int64 v196; // [rsp+28h] [rbp-D8h]
  __int64 v197; // [rsp+28h] [rbp-D8h]
  __int64 v198; // [rsp+28h] [rbp-D8h]
  __int64 v199; // [rsp+28h] [rbp-D8h]
  __int64 v200; // [rsp+28h] [rbp-D8h]
  __int64 v201; // [rsp+28h] [rbp-D8h]
  __int64 v202; // [rsp+28h] [rbp-D8h]
  __int64 v203; // [rsp+28h] [rbp-D8h]
  __int64 v204; // [rsp+28h] [rbp-D8h]
  __int64 v205; // [rsp+28h] [rbp-D8h]
  __int64 v206; // [rsp+28h] [rbp-D8h]
  __int64 v207; // [rsp+28h] [rbp-D8h]
  __int64 v208; // [rsp+28h] [rbp-D8h]
  __int64 v209; // [rsp+28h] [rbp-D8h]
  __int64 v210; // [rsp+28h] [rbp-D8h]
  __int64 v211; // [rsp+28h] [rbp-D8h]
  __int64 v212; // [rsp+28h] [rbp-D8h]
  __int64 v213; // [rsp+28h] [rbp-D8h]
  __int64 v214; // [rsp+28h] [rbp-D8h]
  __int64 v215; // [rsp+28h] [rbp-D8h]
  __int64 v216; // [rsp+28h] [rbp-D8h]
  __int64 v217; // [rsp+28h] [rbp-D8h]
  __int128 v218; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v219; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v220; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v221[2]; // [rsp+70h] [rbp-90h] BYREF
  char v222[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v223; // [rsp+88h] [rbp-78h] BYREF
  __int128 v224; // [rsp+90h] [rbp-70h] BYREF
  __int128 v225; // [rsp+A0h] [rbp-60h]
  int v226; // [rsp+B0h] [rbp-50h]
  _OWORD v227[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v228[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v229[2]; // [rsp+E8h] [rbp-18h] BYREF
  char v230[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v231[2]; // [rsp+100h] [rbp+0h] BYREF
  char v232; // [rsp+110h] [rbp+10h] BYREF
  __int64 v233[2]; // [rsp+118h] [rbp+18h] BYREF
  char v234; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v235[24]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v236[24]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v237[24]; // [rsp+160h] [rbp+60h] BYREF
  char v238; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v239[16]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v240; // [rsp+190h] [rbp+90h]
  _BYTE v241[16]; // [rsp+198h] [rbp+98h] BYREF
  __int64 v242; // [rsp+1A8h] [rbp+A8h]
  _BYTE v243[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v244[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v245[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v246[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v247[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v248[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v249[16]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v250[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v251[16]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v252[16]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v253[16]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v254[16]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v255[16]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v256[16]; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v257[16]; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v258[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v259[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v260[16]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v261[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _BYTE v262[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v263[16]; // [rsp+2F0h] [rbp+1F0h] BYREF
  _BYTE v264[24]; // [rsp+300h] [rbp+200h] BYREF
  char v265[24]; // [rsp+318h] [rbp+218h] BYREF
  _BYTE v266[24]; // [rsp+330h] [rbp+230h] BYREF
  char v267[24]; // [rsp+348h] [rbp+248h] BYREF
  _BYTE v268[24]; // [rsp+360h] [rbp+260h] BYREF
  char v269[24]; // [rsp+378h] [rbp+278h] BYREF
  _BYTE v270[24]; // [rsp+390h] [rbp+290h] BYREF
  char v271[24]; // [rsp+3A8h] [rbp+2A8h] BYREF
  _BYTE v272[24]; // [rsp+3C0h] [rbp+2C0h] BYREF
  char v273[24]; // [rsp+3D8h] [rbp+2D8h] BYREF
  _BYTE v274[24]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char v275[24]; // [rsp+408h] [rbp+308h] BYREF
  _BYTE v276[24]; // [rsp+420h] [rbp+320h] BYREF
  char v277[24]; // [rsp+438h] [rbp+338h] BYREF
  _BYTE v278[24]; // [rsp+450h] [rbp+350h] BYREF
  char v279[24]; // [rsp+468h] [rbp+368h] BYREF
  _BYTE v280[24]; // [rsp+480h] [rbp+380h] BYREF
  char v281[24]; // [rsp+498h] [rbp+398h] BYREF
  _BYTE v282[24]; // [rsp+4B0h] [rbp+3B0h] BYREF
  char v283[24]; // [rsp+4C8h] [rbp+3C8h] BYREF
  _BYTE v284[24]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char v285[24]; // [rsp+4F8h] [rbp+3F8h] BYREF
  _BYTE v286[24]; // [rsp+510h] [rbp+410h] BYREF
  char v287[24]; // [rsp+528h] [rbp+428h] BYREF
  _BYTE v288[24]; // [rsp+540h] [rbp+440h] BYREF
  char v289[24]; // [rsp+558h] [rbp+458h] BYREF
  _BYTE v290[24]; // [rsp+570h] [rbp+470h] BYREF
  char v291[24]; // [rsp+588h] [rbp+488h] BYREF
  _BYTE v292[24]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char v293[24]; // [rsp+5B8h] [rbp+4B8h] BYREF
  _BYTE v294[24]; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v295[24]; // [rsp+5E8h] [rbp+4E8h] BYREF
  _BYTE v296[24]; // [rsp+600h] [rbp+500h] BYREF
  char v297[24]; // [rsp+618h] [rbp+518h] BYREF
  _BYTE v298[24]; // [rsp+630h] [rbp+530h] BYREF
  char v299[24]; // [rsp+648h] [rbp+548h] BYREF
  _BYTE v300[24]; // [rsp+660h] [rbp+560h] BYREF
  char v301[24]; // [rsp+678h] [rbp+578h] BYREF
  _BYTE v302[24]; // [rsp+690h] [rbp+590h] BYREF
  char v303[24]; // [rsp+6A8h] [rbp+5A8h] BYREF
  _BYTE v304[24]; // [rsp+6C0h] [rbp+5C0h] BYREF
  char v305[24]; // [rsp+6D8h] [rbp+5D8h] BYREF
  char v306[24]; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v307; // [rsp+708h] [rbp+608h] BYREF
  _BYTE v308[24]; // [rsp+710h] [rbp+610h] BYREF
  char v309[24]; // [rsp+728h] [rbp+628h] BYREF
  char v310[24]; // [rsp+740h] [rbp+640h] BYREF
  char v311; // [rsp+758h] [rbp+658h] BYREF
  _BYTE v312[24]; // [rsp+760h] [rbp+660h] BYREF
  char v313[24]; // [rsp+778h] [rbp+678h] BYREF
  char v314[24]; // [rsp+790h] [rbp+690h] BYREF
  char v315; // [rsp+7A8h] [rbp+6A8h] BYREF
  _BYTE v316[24]; // [rsp+7B0h] [rbp+6B0h] BYREF
  char v317[24]; // [rsp+7C8h] [rbp+6C8h] BYREF
  char v318[24]; // [rsp+7E0h] [rbp+6E0h] BYREF
  char v319[24]; // [rsp+7F8h] [rbp+6F8h] BYREF
  char v320[24]; // [rsp+810h] [rbp+710h] BYREF
  char v321[24]; // [rsp+828h] [rbp+728h] BYREF
  char v322[24]; // [rsp+840h] [rbp+740h] BYREF
  char v323[24]; // [rsp+858h] [rbp+758h] BYREF
  char v324[24]; // [rsp+870h] [rbp+770h] BYREF
  char v325[24]; // [rsp+888h] [rbp+788h] BYREF
  char v326[24]; // [rsp+8A0h] [rbp+7A0h] BYREF
  char v327[24]; // [rsp+8B8h] [rbp+7B8h] BYREF
  char v328[24]; // [rsp+8D0h] [rbp+7D0h] BYREF
  char v329[24]; // [rsp+8E8h] [rbp+7E8h] BYREF
  char v330[24]; // [rsp+900h] [rbp+800h] BYREF
  char v331[24]; // [rsp+918h] [rbp+818h] BYREF
  char v332[24]; // [rsp+930h] [rbp+830h] BYREF
  char v333[24]; // [rsp+948h] [rbp+848h] BYREF
  char v334[24]; // [rsp+960h] [rbp+860h] BYREF
  char v335[24]; // [rsp+978h] [rbp+878h] BYREF
  char v336[24]; // [rsp+990h] [rbp+890h] BYREF
  char v337[24]; // [rsp+9A8h] [rbp+8A8h] BYREF
  char v338[24]; // [rsp+9C0h] [rbp+8C0h] BYREF
  char v339[24]; // [rsp+9D8h] [rbp+8D8h] BYREF
  __int128 v340; // [rsp+9F0h] [rbp+8F0h] BYREF
  const char *v341; // [rsp+A58h] [rbp+958h] BYREF
  unsigned __int8 *v342; // [rsp+A60h] [rbp+960h]
  __int128 *v343; // [rsp+A68h] [rbp+968h]

  *(_BYTE *)a1 = 0;
  sub_1E5DCC4A610((_QWORD *)(a1 + 8), 0);
  v226 = 1;
  v342 = (unsigned __int8 *)v222;
  v4 = *a2;
  v222[0] = 0;
  v223 = 0;
  sub_1E5DCC454C0(&v223, 0);
  v222[0] = 5;
  v223 = v4;
  v224 = 0;
  *(_QWORD *)&v225 = 4;
  v7 = 15;
  *((_QWORD *)&v225 + 1) = 15;
  strcpy((char *)&v224, "type");
  v343 = &v224;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
    v7 = *((_QWORD *)&v225 + 1);
  }
  if ( *(_BYTE *)a1 != 1 )
    goto LABEL_35;
  v8 = *(__int64 **)(a1 + 8);
  v9 = *v8;
  v10 = *(_QWORD *)(*v8 + 8);
  v11 = 0;
  if ( !*(_BYTE *)(v10 + 25) )
  {
    v12 = *(_QWORD *)(*v8 + 8);
    do
    {
      v10 = v12;
      if ( sub_1E5DCC2E140((_QWORD *)(v12 + 32), &v224, v5, v6) >= 0 )
      {
        v11 = 1;
        v9 = v12;
      }
      else
      {
        v11 = 0;
        v12 += 16;
      }
      v12 = *(_QWORD *)v12;
    }
    while ( !*(_BYTE *)(v12 + 25) );
  }
  *(_QWORD *)&v227[0] = v10;
  DWORD2(v227[0]) = v11;
  if ( *(_BYTE *)(v9 + 25) || sub_1E5DCC2E140(&v224, (_QWORD *)(v9 + 32), v5, v6) < 0 )
  {
    if ( v8[1] == 0x333333333333333LL )
      goto LABEL_36;
    v13 = *v8;
    v14 = sub_1E5DD09BEE4(80);
    *(_OWORD *)(v14 + 32) = v224;
    *(_OWORD *)(v14 + 48) = v225;
    LOBYTE(v224) = 0;
    *(_QWORD *)&v225 = 0;
    *((_QWORD *)&v225 + 1) = 15;
    *(_BYTE *)(v14 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)(v14 + 72), 0);
    *(_QWORD *)v14 = v13;
    *(_QWORD *)(v14 + 8) = v13;
    *(_QWORD *)(v14 + 16) = v13;
    *(_WORD *)(v14 + 24) = 0;
    v218 = v227[0];
    v9 = sub_1E5DCC2E560(v8, (__int64)&v218, v14);
    v7 = *((_QWORD *)&v225 + 1);
  }
  if ( v7 > 0xF )
  {
    v15 = (void *)v224;
    if ( v7 + 1 >= 0x1000 )
    {
      v15 = *(void **)(v224 - 8);
      if ( (unsigned __int64)(v224 - (_QWORD)v15 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_38;
      }
    }
    sub_1E5DD09C290(v15);
  }
  *(_QWORD *)&v225 = 0;
  *((_QWORD *)&v225 + 1) = 15;
  LOBYTE(v224) = 0;
  v16 = *(_BYTE *)(v9 + 64);
  *(_BYTE *)(v9 + 64) = v222[0];
  v222[0] = v16;
  v17 = *(_QWORD *)(v9 + 72);
  *(_QWORD *)(v9 + 72) = v223;
  v223 = v17;
  sub_1E5DCC454C0(&v223, v222[0]);
  v342 = (unsigned __int8 *)v221;
  v228[0] = 0;
  v229[0] = 0;
  v18 = *((float *)a2 + 1);
  sub_1E5DCC454C0(v229, 0);
  v228[0] = 7;
  *(double *)v229 = v18;
  v229[1] = 0;
  v230[0] = 0;
  v231[0] = 0;
  v19 = *((float *)a2 + 2);
  sub_1E5DCC454C0(v231, 0);
  v230[0] = 7;
  *(double *)v231 = v19;
  v231[1] = 0;
  v232 = 0;
  v233[0] = 0;
  v20 = *((float *)a2 + 3);
  sub_1E5DCC454C0(v233, 0);
  v232 = 7;
  *(double *)v233 = v20;
  v233[1] = 0;
  *(_QWORD *)&v218 = v228;
  *((_QWORD *)&v218 + 1) = &v234;
  LOBYTE(v21) = 1;
  v341 = (const char *)sub_1E5DCDADE70(v221, &v218, v21);
  v219 = 0;
  *(_QWORD *)&v220 = 3;
  v24 = 15;
  *((_QWORD *)&v220 + 1) = 15;
  LOWORD(v219) = *(_WORD *)"pos";
  WORD1(v219) = (unsigned __int8)aPos[2];
  v343 = &v219;
  if ( !*(_BYTE *)a1 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = sub_1E5DCC486E0();
    v24 = *((_QWORD *)&v220 + 1);
  }
  if ( *(_BYTE *)a1 != 1 )
  {
    v341 = sub_1E5DCC45A80((_BYTE *)a1);
    v151 = sub_1E5DCC48630((unsigned __int64 *)v227, v150, (__int64 *)&v341);
    sub_1E5DCC43CD0((__int64)v235, 305, (__int64)v151);
    sub_1E5DD0BE040(v235, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_35:
    v341 = sub_1E5DCC45A80((_BYTE *)a1);
    v153 = sub_1E5DCC48630((unsigned __int64 *)&v219, v152, (__int64 *)&v341);
    sub_1E5DCC43CD0((__int64)v235, 305, (__int64)v153);
    sub_1E5DD0BE040(v235, &_TI3_AVtype_error_detail_json_abi_v3_11_2_nlohmann__);
LABEL_36:
    sub_1E5DCC2D740();
  }
  v25 = *(__int64 **)(a1 + 8);
  v26 = *v25;
  v27 = *(_QWORD *)(*v25 + 8);
  v28 = 0;
  if ( !*(_BYTE *)(v27 + 25) )
  {
    v29 = *(_QWORD *)(*v25 + 8);
    do
    {
      v27 = v29;
      if ( sub_1E5DCC2E140((_QWORD *)(v29 + 32), &v219, v22, v23) >= 0 )
      {
        v28 = 1;
        v26 = v29;
      }
      else
      {
        v28 = 0;
        v29 += 16;
      }
      v29 = *(_QWORD *)v29;
    }
    while ( !*(_BYTE *)(v29 + 25) );
  }
  *(_QWORD *)&v227[0] = v27;
  DWORD2(v227[0]) = v28;
  if ( *(_BYTE *)(v26 + 25) || sub_1E5DCC2E140(&v219, (_QWORD *)(v26 + 32), v22, v23) < 0 )
  {
    if ( v25[1] != 0x333333333333333LL )
    {
      v30 = *v25;
      v218 = (unsigned __int64)v25;
      v31 = sub_1E5DD09BEE4(80);
      *(_OWORD *)(v31 + 32) = v219;
      *(_OWORD *)(v31 + 48) = v220;
      LOBYTE(v219) = 0;
      *(_QWORD *)&v220 = 0;
      *((_QWORD *)&v220 + 1) = 15;
      *(_BYTE *)(v31 + 64) = 0;
      sub_1E5DCC4A610((_QWORD *)(v31 + 72), 0);
      *(_QWORD *)v31 = v30;
      *(_QWORD *)(v31 + 8) = v30;
      *(_QWORD *)(v31 + 16) = v30;
      *(_WORD *)(v31 + 24) = 0;
      v218 = v227[0];
      v26 = sub_1E5DCC2E560(v25, (__int64)&v218, v31);
      v24 = *((_QWORD *)&v220 + 1);
      goto LABEL_31;
    }
LABEL_38:
    sub_1E5DCC2D740();
  }
LABEL_31:
  if ( v24 > 0xF )
    sub_1E5DCC11830((__int64)&v219, (void *)v219, v24);
  *(_QWORD *)&v220 = 0;
  *((_QWORD *)&v220 + 1) = 15;
  LOBYTE(v219) = 0;
  v32 = *(_BYTE *)(v26 + 64);
  v33 = (__int64)v341;
  *(_BYTE *)(v26 + 64) = *v341;
  *(_BYTE *)v33 = v32;
  v34 = *(_QWORD *)(v26 + 72);
  *(_QWORD *)(v26 + 72) = *(_QWORD *)(v33 + 8);
  *(_QWORD *)(v33 + 8) = v34;
  sub_1E5DCC454C0((__int64 *)(v33 + 8), *(_BYTE *)v33);
  sub_1E5DD09C2C4(v228, 24, 3, sub_1E5DCD9A6E0, v154, v186);
  v341 = (const char *)v221;
  sub_1E5DCDACCA0(v239, a2 + 4);
  v240 = 0;
  sub_1E5DCDACCA0(v241, a2 + 5);
  v242 = 0;
  *(_QWORD *)&v218 = v239;
  *((_QWORD *)&v218 + 1) = v243;
  LOBYTE(v35) = 1;
  v36 = (char *)sub_1E5DCDADE70(v221, &v218, v35);
  v219 = 0;
  *(_QWORD *)&v220 = 6;
  *((_QWORD *)&v220 + 1) = 15;
  strcpy((char *)&v219, "angles");
  v39 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v37, v38);
  sub_1E5DCC49190(v39, v36);
  sub_1E5DD09C2C4(v239, 24, 2, sub_1E5DCD9A6E0, v155, v187);
  v341 = (const char *)v221;
  v40 = (char *)sub_1E5DCDACD60(v221, a2 + 7);
  *((_QWORD *)&v219 + 1) = 27507;
  *(_QWORD *)&v220 = 10;
  *((_QWORD *)&v220 + 1) = 15;
  *(_QWORD *)&v219 = 0x614D6E6F74747562LL;
  v43 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v41, v42);
  sub_1E5DCC49190(v43, v40);
  v341 = (const char *)v221;
  v44 = (char *)sub_1E5DCDACCA0(v221, a2 + 8);
  v219 = 0;
  *(_QWORD *)&v220 = 6;
  *((_QWORD *)&v220 + 1) = 15;
  strcpy((char *)&v219, "holdMs");
  v47 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v45, v46);
  sub_1E5DCC49190(v47, v44);
  v341 = (const char *)v221;
  v48 = (char *)sub_1E5DCDACCA0(v221, a2 + 9);
  v219 = 0;
  *(_QWORD *)&v220 = 6;
  *((_QWORD *)&v220 + 1) = 15;
  strcpy((char *)&v219, "waitMs");
  v51 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v49, v50);
  sub_1E5DCC49190(v51, v48);
  v341 = (const char *)v221;
  v52 = (char *)sub_1E5DCDACD60(v221, a2 + 10);
  *(_QWORD *)&v220 = 8;
  *((_QWORD *)&v220 + 1) = 15;
  v219 = 0x74696E5574696177uLL;
  v55 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v53, v54);
  sub_1E5DCC49190(v55, v52);
  v341 = v222;
  v222[0] = 0;
  v223 = 0;
  sub_1E5DCC4F6E0((__int64)v222, (__int64)(a2 + 12));
  HIWORD(v219) = 0;
  *(_QWORD *)&v220 = 7;
  *((_QWORD *)&v220 + 1) = 15;
  qmemcpy(&v219, "comman", 6);
  *(_QWORD *)((char *)&v219 + 6) = (unsigned __int8)aCommand[6];
  v58 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v56, v57);
  sub_1E5DCC49190(v58, v222);
  v341 = v222;
  v222[0] = 0;
  v223 = 0;
  sub_1E5DCC4F6E0((__int64)v222, (__int64)(a2 + 20));
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"luaCode", 7u);
  v61 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v59, v60);
  sub_1E5DCC49190(v61, v222);
  v341 = v222;
  v222[0] = 0;
  v223 = 0;
  sub_1E5DCC4F6E0((__int64)v222, (__int64)(a2 + 28));
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"luaFile", 7u);
  v64 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v62, v63);
  sub_1E5DCC49190(v64, v222);
  v341 = (const char *)v221;
  v65 = (char *)sub_1E5DCC4EC60((__int64)v221, (char *)a2 + 144);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"runLuaInMenu", 0xCu);
  v68 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v66, v67);
  sub_1E5DCC49190(v68, v65);
  v341 = (const char *)v221;
  sub_1E5DCDACD00(v235, a2 + 37);
  sub_1E5DCDACD00(v236, a2 + 38);
  sub_1E5DCDACD00(v237, a2 + 39);
  *(_QWORD *)&v218 = v235;
  *((_QWORD *)&v218 + 1) = &v238;
  LOBYTE(v69) = 1;
  v70 = (char *)sub_1E5DCDADE70(v221, &v218, v69);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"boxMin", 6u);
  v73 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v71, v72);
  sub_1E5DCC49190(v73, v70);
  sub_1E5DD09C2C4(v235, 24, 3, sub_1E5DCD9A6E0, v156, v188);
  v341 = (const char *)v221;
  sub_1E5DCDACD00(v235, a2 + 40);
  sub_1E5DCDACD00(v236, a2 + 41);
  sub_1E5DCDACD00(v237, a2 + 42);
  *(_QWORD *)&v218 = v235;
  *((_QWORD *)&v218 + 1) = &v238;
  LOBYTE(v74) = 1;
  v75 = (char *)sub_1E5DCDADE70(v221, &v218, v74);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"boxMax", 6u);
  v78 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v76, v77);
  sub_1E5DCC49190(v78, v75);
  sub_1E5DD09C2C4(v235, 24, 3, sub_1E5DCD9A6E0, v157, v189);
  v341 = (const char *)v221;
  v79 = (char *)sub_1E5DCDACCA0(v221, a2 + 43);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"stuckMs", 7u);
  v82 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v80, v81);
  sub_1E5DCC49190(v82, v79);
  v341 = (const char *)v221;
  v83 = (char *)sub_1E5DCDACCA0(v221, a2 + 44);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"forwardMove", 0xBu);
  v86 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v84, v85);
  sub_1E5DCC49190(v86, v83);
  v341 = (const char *)v221;
  v87 = (char *)sub_1E5DCDACCA0(v221, a2 + 45);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"sideMove", 8u);
  v90 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v88, v89);
  sub_1E5DCC49190(v90, v87);
  v341 = (const char *)v221;
  v91 = (char *)sub_1E5DCDACDD0(v221, a2 + 46);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"mouseDx", 7u);
  v94 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v92, v93);
  sub_1E5DCC49190(v94, v91);
  v341 = (const char *)v221;
  v95 = (char *)sub_1E5DCDACDD0(v221, (char *)a2 + 186);
  v219 = 0;
  v220 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v219, (__int64)"mouseDy", 7u);
  v98 = (char *)sub_1E5DCC45C00(a1, (__int64)&v219, v96, v97);
  sub_1E5DCC49190(v98, v95);
  v342 = (unsigned __int8 *)v222;
  LOBYTE(v219) = 0;
  *((_QWORD *)&v219 + 1) = 0;
  sub_1E5DCC454C0((__int64 *)&v219 + 1, 0);
  LOBYTE(v219) = 3;
  v99 = (__int64 *)sub_1E5DD09BEE4(32);
  v221[0] = &v341;
  v221[1] = v99;
  *(_OWORD *)v99 = 0;
  v99[2] = 0;
  v99[3] = 0;
  sub_1E5DCC0CA90(v99, (__int64)"applyViewangles", 0xFu);
  *((_QWORD *)&v219 + 1) = v99;
  *(_QWORD *)&v220 = 0;
  sub_1E5DCDACE20((char *)&v220 + 8, a2 + 47);
  *(_QWORD *)&v218 = &v219;
  *((_QWORD *)&v218 + 1) = v221;
  sub_1E5DCDADA80(v316, &v218);
  sub_1E5DCDACE80(v235, "viewangles");
  sub_1E5DCDACD00(v312, a2 + 48);
  sub_1E5DCDACD00(v313, a2 + 49);
  sub_1E5DCDACD00(v314, a2 + 50);
  *(_QWORD *)&v218 = v312;
  *((_QWORD *)&v218 + 1) = &v315;
  sub_1E5DCDADA80(v236, &v218);
  *(_QWORD *)&v218 = v235;
  *((_QWORD *)&v218 + 1) = v237;
  sub_1E5DCDADA80(v317, &v218);
  sub_1E5DCDACF30(v228);
  sub_1E5DCDACE20(v230, a2 + 51);
  *(_QWORD *)&v218 = v228;
  *((_QWORD *)&v218 + 1) = &v232;
  sub_1E5DCDADA80(v318, &v218);
  sub_1E5DCDACE80(v298, "move");
  sub_1E5DCDACD00(v308, a2 + 52);
  sub_1E5DCDACD00(v309, a2 + 53);
  sub_1E5DCDACD00(v310, a2 + 54);
  *(_QWORD *)&v218 = v308;
  *((_QWORD *)&v218 + 1) = &v311;
  sub_1E5DCDADA80(v299, &v218);
  *(_QWORD *)&v218 = v298;
  *((_QWORD *)&v218 + 1) = v300;
  sub_1E5DCDADA80(v319, &v218);
  sub_1E5DCDACE80(v296, "applyButtons");
  sub_1E5DCDACE20(v297, a2 + 55);
  *(_QWORD *)&v218 = v296;
  *((_QWORD *)&v218 + 1) = v298;
  sub_1E5DCDADA80(v320, &v218);
  sub_1E5DCDACE80(v294, "buttons");
  sub_1E5DCDACFD0(v295, a2 + 56);
  *(_QWORD *)&v218 = v294;
  *((_QWORD *)&v218 + 1) = v296;
  sub_1E5DCDADA80(v321, &v218);
  sub_1E5DCDACE80(v292, "applyImpulse");
  sub_1E5DCDACE20(v293, a2 + 57);
  *(_QWORD *)&v218 = v292;
  *((_QWORD *)&v218 + 1) = v294;
  sub_1E5DCDADA80(v322, &v218);
  sub_1E5DCDACE80(v290, "impulse");
  LODWORD(v341) = *((char *)a2 + 229);
  sub_1E5DCDACFD0(v291, &v341);
  *(_QWORD *)&v218 = v290;
  *((_QWORD *)&v218 + 1) = v292;
  sub_1E5DCDADA80(v323, &v218);
  sub_1E5DCDAD020(v288);
  sub_1E5DCDACE20(v289, (char *)a2 + 230);
  *(_QWORD *)&v218 = v288;
  *((_QWORD *)&v218 + 1) = v290;
  sub_1E5DCDADA80(v324, &v218);
  sub_1E5DCDACE80(v286, "weaponselect");
  sub_1E5DCDACFD0(v287, a2 + 58);
  *(_QWORD *)&v218 = v286;
  *((_QWORD *)&v218 + 1) = v288;
  sub_1E5DCDADA80(v325, &v218);
  sub_1E5DCDACE80(v284, "applyWeaponsubtype");
  sub_1E5DCDACE20(v285, a2 + 59);
  *(_QWORD *)&v218 = v284;
  *((_QWORD *)&v218 + 1) = v286;
  sub_1E5DCDADA80(v326, &v218);
  sub_1E5DCDACE80(v282, "weaponsubtype");
  sub_1E5DCDACFD0(v283, a2 + 60);
  *(_QWORD *)&v218 = v282;
  *((_QWORD *)&v218 + 1) = v284;
  sub_1E5DCDADA80(v327, &v218);
  sub_1E5DCDACE80(v280, "applyMouse");
  sub_1E5DCDACE20(v281, a2 + 61);
  *(_QWORD *)&v218 = v280;
  *((_QWORD *)&v218 + 1) = v282;
  sub_1E5DCDADA80(v328, &v218);
  sub_1E5DCDACE80(v278, "mousex");
  sub_1E5DCDAD0C0(v279, (char *)a2 + 246);
  *(_QWORD *)&v218 = v278;
  *((_QWORD *)&v218 + 1) = v280;
  sub_1E5DCDADA80(v329, &v218);
  sub_1E5DCDACE80(v276, "mousey");
  sub_1E5DCDAD0C0(v277, a2 + 62);
  *(_QWORD *)&v218 = v276;
  *((_QWORD *)&v218 + 1) = v278;
  sub_1E5DCDADA80(v330, &v218);
  sub_1E5DCDAD110(v274);
  sub_1E5DCDACE20(v275, (char *)a2 + 250);
  *(_QWORD *)&v218 = v274;
  *((_QWORD *)&v218 + 1) = v276;
  sub_1E5DCDADA80(v331, &v218);
  sub_1E5DCDACE80(v272, "scroll_wheel_speed");
  LODWORD(v341) = *((char *)a2 + 251);
  sub_1E5DCDACFD0(v273, &v341);
  *(_QWORD *)&v218 = v272;
  *((_QWORD *)&v218 + 1) = v274;
  sub_1E5DCDADA80(v332, &v218);
  sub_1E5DCDACE80(v270, "applyWorldClicking");
  sub_1E5DCDACE20(v271, a2 + 63);
  *(_QWORD *)&v218 = v270;
  *((_QWORD *)&v218 + 1) = v272;
  sub_1E5DCDADA80(v333, &v218);
  sub_1E5DCDAD1B0(v268);
  sub_1E5DCDACE20(v269, (char *)a2 + 253);
  *(_QWORD *)&v218 = v268;
  *((_QWORD *)&v218 + 1) = v270;
  sub_1E5DCDADA80(v334, &v218);
  sub_1E5DCDAD250(v266);
  sub_1E5DCDACD00(v304, a2 + 64);
  sub_1E5DCDACD00(v305, a2 + 65);
  sub_1E5DCDACD00(v306, a2 + 66);
  *(_QWORD *)&v218 = v304;
  *((_QWORD *)&v218 + 1) = &v307;
  sub_1E5DCDADA80(v267, &v218);
  *(_QWORD *)&v218 = v266;
  *((_QWORD *)&v218 + 1) = v268;
  sub_1E5DCDADA80(v335, &v218);
  sub_1E5DCDACE80(v264, "applyIsTyping");
  sub_1E5DCDACE20(v265, a2 + 67);
  *(_QWORD *)&v218 = v264;
  *((_QWORD *)&v218 + 1) = v266;
  sub_1E5DCDADA80(v336, &v218);
  sub_1E5DCDACE80(v302, "istyping");
  sub_1E5DCDACE20(v303, (char *)a2 + 269);
  *(_QWORD *)&v218 = v302;
  *((_QWORD *)&v218 + 1) = v304;
  sub_1E5DCDADA80(v337, &v218);
  sub_1E5DCDACE80(v300, "applyIsForced");
  sub_1E5DCDACE20(v301, (char *)a2 + 270);
  *(_QWORD *)&v218 = v300;
  *((_QWORD *)&v218 + 1) = v302;
  sub_1E5DCDADA80(v338, &v218);
  sub_1E5DCDACE80(v239, "isforced");
  sub_1E5DCDACE20(v241, (char *)a2 + 271);
  *(_QWORD *)&v218 = v239;
  *((_QWORD *)&v218 + 1) = v243;
  sub_1E5DCDADA80(v339, &v218);
  *(_QWORD *)&v218 = v316;
  *((_QWORD *)&v218 + 1) = &v340;
  LOBYTE(v100) = 1;
  v101 = (char *)sub_1E5DCDADE70(v222, &v218, v100);
  v102 = (char *)sub_1E5DCC428D0(a1, (__int64)"cmdOverrides");
  sub_1E5DCC49190(v102, v101);
  sub_1E5DD09C2C4(v316, 24, 24, sub_1E5DCD9A6E0, v158, v190);
  sub_1E5DD09C2C4(v239, 24, 2, sub_1E5DCD9A6E0, v159, v191);
  sub_1E5DD09C2C4(v300, 24, 2, sub_1E5DCD9A6E0, v160, v192);
  sub_1E5DD09C2C4(v302, 24, 2, sub_1E5DCD9A6E0, v161, v193);
  sub_1E5DD09C2C4(v264, 24, 2, sub_1E5DCD9A6E0, v162, v194);
  sub_1E5DD09C2C4(v266, 24, 2, sub_1E5DCD9A6E0, v163, v195);
  sub_1E5DD09C2C4(v304, 24, 3, sub_1E5DCD9A6E0, v164, v196);
  sub_1E5DD09C2C4(v268, 24, 2, sub_1E5DCD9A6E0, v165, v197);
  sub_1E5DD09C2C4(v270, 24, 2, sub_1E5DCD9A6E0, v166, v198);
  sub_1E5DD09C2C4(v272, 24, 2, sub_1E5DCD9A6E0, v167, v199);
  sub_1E5DD09C2C4(v274, 24, 2, sub_1E5DCD9A6E0, v168, v200);
  sub_1E5DD09C2C4(v276, 24, 2, sub_1E5DCD9A6E0, v169, v201);
  sub_1E5DD09C2C4(v278, 24, 2, sub_1E5DCD9A6E0, v170, v202);
  sub_1E5DD09C2C4(v280, 24, 2, sub_1E5DCD9A6E0, v171, v203);
  sub_1E5DD09C2C4(v282, 24, 2, sub_1E5DCD9A6E0, v172, v204);
  sub_1E5DD09C2C4(v284, 24, 2, sub_1E5DCD9A6E0, v173, v205);
  sub_1E5DD09C2C4(v286, 24, 2, sub_1E5DCD9A6E0, v174, v206);
  sub_1E5DD09C2C4(v288, 24, 2, sub_1E5DCD9A6E0, v175, v207);
  sub_1E5DD09C2C4(v290, 24, 2, sub_1E5DCD9A6E0, v176, v208);
  sub_1E5DD09C2C4(v292, 24, 2, sub_1E5DCD9A6E0, v177, v209);
  sub_1E5DD09C2C4(v294, 24, 2, sub_1E5DCD9A6E0, v178, v210);
  sub_1E5DD09C2C4(v296, 24, 2, sub_1E5DCD9A6E0, v179, v211);
  sub_1E5DD09C2C4(v298, 24, 2, sub_1E5DCD9A6E0, v180, v212);
  sub_1E5DD09C2C4(v308, 24, 3, sub_1E5DCD9A6E0, v181, v213);
  sub_1E5DD09C2C4(v228, 24, 2, sub_1E5DCD9A6E0, v182, v214);
  sub_1E5DD09C2C4(v235, 24, 2, sub_1E5DCD9A6E0, v183, v215);
  sub_1E5DD09C2C4(v312, 24, 3, sub_1E5DCD9A6E0, v184, v216);
  sub_1E5DD09C2C4(&v219, 24, 2, sub_1E5DCD9A6E0, v185, v217);
  v341 = v261;
  v103 = (char *)sub_1E5DCDACD60(v261, a2 + 68);
  v104 = (char *)sub_1E5DCC428D0(a1, (__int64)"targetStepIndex");
  sub_1E5DCC49190(v104, v103);
  v341 = v262;
  v105 = (char *)sub_1E5DCDACD60(v262, a2 + 69);
  v106 = (char *)sub_1E5DCC428D0(a1, (__int64)"elseStepIndex");
  sub_1E5DCC49190(v106, v105);
  v341 = v263;
  v107 = (char *)sub_1E5DCDACD60(v263, a2 + 70);
  v108 = (char *)sub_1E5DCC428D0(a1, (__int64)"repeatCount");
  sub_1E5DCC49190(v108, v107);
  v341 = v243;
  v109 = (char *)sub_1E5DCDACCA0(v243, a2 + 71);
  v110 = (char *)sub_1E5DCC428D0(a1, (__int64)"conditionRadius");
  sub_1E5DCC49190(v110, v109);
  v341 = v244;
  v111 = (char *)sub_1E5DCDACCA0(v244, a2 + 72);
  v112 = (char *)sub_1E5DCC428D0(a1, (__int64)"conditionValue");
  sub_1E5DCC49190(v112, v111);
  v341 = v245;
  v113 = (char *)sub_1E5DCC4EC60((__int64)v245, (char *)a2 + 292);
  v114 = (char *)sub_1E5DCC428D0(a1, (__int64)"lookLerp");
  sub_1E5DCC49190(v114, v113);
  v341 = v246;
  v115 = (char *)sub_1E5DCDACCA0(v246, a2 + 74);
  v116 = (char *)sub_1E5DCC428D0(a1, (__int64)"lookLerpMs");
  sub_1E5DCC49190(v116, v115);
  v341 = v247;
  v117 = (char *)sub_1E5DCC4EC60((__int64)v247, (char *)a2 + 300);
  v118 = (char *)sub_1E5DCC428D0(a1, (__int64)"lookSilent");
  sub_1E5DCC49190(v118, v117);
  v341 = v248;
  v119 = (char *)sub_1E5DCC4EC60((__int64)v248, (char *)a2 + 301);
  v120 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoLookAtWaypoint");
  sub_1E5DCC49190(v120, v119);
  v341 = v249;
  v121 = (char *)sub_1E5DCDACCA0(v249, a2 + 76);
  v122 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoLookAtWaypointLerpMs");
  sub_1E5DCC49190(v122, v121);
  v341 = v250;
  v123 = (char *)sub_1E5DCC4EC60((__int64)v250, (char *)a2 + 308);
  v124 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoRun");
  sub_1E5DCC49190(v124, v123);
  v341 = v251;
  v125 = (char *)sub_1E5DCDACCA0(v251, a2 + 78);
  v126 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoDestinationRadius");
  sub_1E5DCC49190(v126, v125);
  v341 = v252;
  v127 = (char *)sub_1E5DCDACCA0(v252, a2 + 79);
  v128 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoEntityRepathThreshold");
  sub_1E5DCC49190(v128, v127);
  v341 = v253;
  v129 = (char *)sub_1E5DCC4EC60((__int64)v253, (char *)a2 + 320);
  v130 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoEntityRescanOnReach");
  sub_1E5DCC49190(v130, v129);
  v341 = v254;
  v131 = (char *)sub_1E5DCDACCA0(v254, a2 + 81);
  v132 = (char *)sub_1E5DCC428D0(a1, (__int64)"customNodeRadius");
  sub_1E5DCC49190(v132, v131);
  v341 = v255;
  v133 = (char *)sub_1E5DCC4EC60((__int64)v255, (char *)a2 + 328);
  v134 = (char *)sub_1E5DCC428D0(a1, (__int64)"gotoEntityAllowDormant");
  sub_1E5DCC49190(v134, v133);
  v341 = v256;
  v135 = (char *)sub_1E5DCDACD60(v256, a2 + 83);
  v136 = (char *)sub_1E5DCC428D0(a1, (__int64)"parentStepIndex");
  sub_1E5DCC49190(v136, v135);
  v341 = v260;
  v137 = (char *)sub_1E5DCDACDB0(v260, a2 + 84);
  v138 = (char *)sub_1E5DCC428D0(a1, (__int64)"signalName");
  sub_1E5DCC49190(v138, v137);
  v341 = v257;
  v139 = (char *)sub_1E5DCDACDB0(v257, a2 + 92);
  v140 = (char *)sub_1E5DCC428D0(a1, (__int64)"entityClassname");
  sub_1E5DCC49190(v140, v139);
  v341 = v258;
  v141 = (char *)sub_1E5DCDACD60(v258, a2 + 100);
  v142 = (char *)sub_1E5DCC428D0(a1, (__int64)"targetEntityIndex");
  sub_1E5DCC49190(v142, v141);
  v341 = v259;
  v143 = (char *)sub_1E5DCDAD2F0(v259, a2 + 103);
  v144 = (char *)sub_1E5DCC428D0(a1, (__int64)"nodeId");
  sub_1E5DCC49190(v144, v143);
  v341 = (const char *)&v224;
  v145 = (char *)sub_1E5DCDACCA0(&v224, a2 + 101);
  v146 = (char *)sub_1E5DCC428D0(a1, (__int64)"nodePosX");
  sub_1E5DCC49190(v146, v145);
  v341 = (const char *)v227;
  v147 = (char *)sub_1E5DCDACCA0(v227, a2 + 102);
  v148 = (char *)sub_1E5DCC428D0(a1, (__int64)"nodePosY");
  sub_1E5DCC49190(v148, v147);
  return a1;
}

