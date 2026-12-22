// RVA 0x19f7b0  size 8740 B  kind function
// class -
// symbol sub_1E5DCD9F7B0  category unclassified
// body is Hex-Rays output, unmodified: 0019f7b0.c
// RVA 0x19F7B0  EA 0x1E5DCD9F7B0  size 8740
// name sub_1E5DCD9F7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9F7B0(_QWORD *a1)
{
  __int64 v2; // rdi
  int v3; // r15d
  char *v4; // rbx
  _QWORD *v5; // rcx
  char *v6; // r14
  char v7; // dl
  __int128 *v8; // rdx
  char v9; // al
  __int64 v10; // rax
  char *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r11
  _BYTE *v14; // rax
  char *v15; // rax
  __int64 v16; // r12
  __int64 v17; // r15
  __int128 v18; // kr10_16
  __int64 v19; // r14
  __int64 v20; // rbx
  bool v21; // zf
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  __m128i si128; // xmm6
  unsigned __int8 v28; // al
  __int64 v29; // rax
  __int64 v30; // rax
  char *v31; // rbx
  char *v32; // rsi
  _QWORD *v33; // rbx
  _DWORD *v34; // rax
  _DWORD *v35; // rsi
  int v36; // eax
  _QWORD *v37; // rbx
  _DWORD *v38; // rax
  _DWORD *v39; // rsi
  double v40; // xmm0_8
  __int64 v41; // rbx
  _DWORD *v42; // rax
  _DWORD *v43; // r14
  _QWORD *v44; // rsi
  double v45; // xmm0_8
  _QWORD *v46; // rbx
  _DWORD *v47; // rax
  _DWORD *v48; // rsi
  double v49; // xmm0_8
  __int64 v50; // rbx
  _DWORD *v51; // rax
  _DWORD *v52; // r14
  _QWORD *v53; // rsi
  double v54; // xmm0_8
  __int64 v55; // rbx
  _DWORD *v56; // rax
  _DWORD *v57; // r14
  _QWORD *v58; // rsi
  double v59; // xmm0_8
  __int64 v60; // rbx
  _DWORD *v61; // rax
  _DWORD *v62; // r14
  _QWORD *v63; // rsi
  int v64; // eax
  __int64 v65; // rbx
  _DWORD *v66; // rax
  _DWORD *v67; // r14
  _QWORD *v68; // rsi
  double v69; // xmm0_8
  _QWORD *v70; // rbx
  _DWORD *v71; // rax
  _DWORD *v72; // rsi
  __int128 v73; // xmm0
  _QWORD *v74; // rax
  bool v75; // al
  char *v76; // rbx
  char *v77; // rbx
  unsigned __int64 v78; // rcx
  _QWORD *v79; // rbx
  _DWORD *v80; // rax
  _DWORD *v81; // r14
  _QWORD *v82; // rsi
  double v83; // xmm0_8
  __int64 v84; // rbx
  _DWORD *v85; // rax
  _DWORD *v86; // r14
  _QWORD *v87; // rsi
  double v88; // xmm0_8
  _QWORD *v89; // rbx
  _DWORD *v90; // rax
  _DWORD *v91; // rsi
  double v92; // xmm0_8
  _QWORD *v93; // rbx
  _DWORD *v94; // rax
  _DWORD *v95; // rsi
  double v96; // xmm0_8
  _QWORD *v97; // rbx
  _DWORD *v98; // rax
  _DWORD *v99; // rsi
  double v100; // xmm0_8
  _QWORD *v101; // rbx
  _DWORD *v102; // rax
  _DWORD *v103; // rsi
  double v104; // xmm0_8
  _QWORD *v105; // rbx
  _DWORD *v106; // rax
  _DWORD *v107; // rsi
  double v108; // xmm0_8
  _QWORD *v109; // rbx
  _DWORD *v110; // rax
  _DWORD *v111; // rsi
  double v112; // xmm0_8
  _QWORD *v113; // rbx
  _DWORD *v114; // rax
  _DWORD *v115; // rsi
  _QWORD *v116; // rbx
  _DWORD *v117; // rax
  _DWORD *v118; // rsi
  __int16 v119; // ax
  _QWORD *v120; // rbx
  _DWORD *v121; // rax
  _DWORD *v122; // rsi
  __int16 v123; // ax
  _QWORD *v124; // rbx
  _DWORD *v125; // rax
  _DWORD *v126; // rsi
  int v127; // eax
  _QWORD *v128; // rbx
  _DWORD *v129; // rax
  _DWORD *v130; // rsi
  int v131; // eax
  _QWORD *v132; // rbx
  _DWORD *v133; // rax
  _DWORD *v134; // rsi
  double v135; // xmm0_8
  _QWORD *v136; // rbx
  _DWORD *v137; // rax
  _DWORD *v138; // rsi
  _QWORD *v139; // rsi
  _QWORD *v140; // r10
  _QWORD *v141; // rdx
  _QWORD *v142; // r8
  _QWORD *v143; // r9
  _QWORD *v144; // rax
  __int64 v145; // rcx
  bool v146; // al
  _QWORD *v147; // rsi
  _DWORD *v148; // rax
  _DWORD *v149; // rbx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // r9
  double v154; // xmm0_8
  _QWORD *v155; // rbx
  _DWORD *v156; // rax
  _DWORD *v157; // rsi
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // r8
  __int64 v161; // r9
  double v162; // xmm0_8
  _QWORD *v163; // rbx
  _DWORD *v164; // rax
  _DWORD *v165; // rsi
  __int64 v166; // rdx
  __int64 v167; // r8
  __int64 v168; // r9
  double v169; // xmm0_8
  _QWORD *v170; // rax
  __int64 v171; // rcx
  bool v172; // al
  _QWORD *v173; // rbx
  _DWORD *v174; // rax
  _DWORD *v175; // rsi
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r8
  __int64 v179; // r9
  double v180; // xmm0_8
  _QWORD *v181; // rbx
  _DWORD *v182; // rax
  _DWORD *v183; // rsi
  __int64 v184; // rdx
  __int64 v185; // rcx
  __int64 v186; // r8
  __int64 v187; // r9
  double v188; // xmm0_8
  _QWORD *v189; // rbx
  _DWORD *v190; // rax
  _DWORD *v191; // rsi
  __int64 v192; // rdx
  __int64 v193; // r8
  __int64 v194; // r9
  double v195; // xmm0_8
  _QWORD *v196; // rax
  __int64 v197; // rcx
  bool v198; // al
  _QWORD *v199; // rbx
  _DWORD *v200; // rax
  _DWORD *v201; // rsi
  int v202; // eax
  __int64 v203; // rdx
  __int64 v204; // r8
  __int64 v205; // r9
  __int64 v206; // rbx
  _QWORD *v207; // rax
  __int64 v208; // rcx
  bool v209; // al
  _DWORD *v210; // rsi
  _QWORD *v211; // rbx
  char v212; // al
  __int64 v213; // rbx
  __int64 v214; // rbx
  __int64 v215; // rbx
  __int64 v216; // rbx
  __int64 v217; // rbx
  _QWORD *v218; // rdx
  _QWORD *v219; // rdx
  _QWORD *v220; // rbx
  __int64 v221; // rdx
  __int64 v222; // rcx
  __int64 v223; // r8
  __int64 v224; // r9
  _DWORD *v225; // rax
  _DWORD *v226; // rsi
  _QWORD *v227; // rax
  bool v228; // al
  _QWORD *v229; // rax
  bool v230; // al
  _QWORD *v231; // rax
  bool v232; // al
  _QWORD *v233; // rax
  bool v234; // al
  _QWORD *v235; // rax
  bool v236; // al
  _DWORD *v237; // rax
  _DWORD *v238; // r14
  unsigned int *v239; // rbx
  unsigned __int64 v240; // rax
  bool v241; // dl
  char *v242; // rbx
  _QWORD *v243; // rax
  bool v244; // al
  _QWORD *v245; // rax
  bool v246; // al
  _QWORD *v247; // rbx
  _DWORD *v248; // rax
  _DWORD *v249; // rsi
  int v250; // eax
  unsigned __int64 v251; // rcx
  _QWORD *v252; // rbx
  _DWORD *v253; // rax
  _DWORD *v254; // rsi
  __int64 v255; // rdx
  __int64 v256; // rcx
  __int64 v257; // r8
  __int64 v258; // r9
  double v259; // xmm0_8
  _QWORD *v260; // rbx
  _DWORD *v261; // rax
  _DWORD *v262; // rsi
  double v263; // xmm0_8
  char *v264; // rsi
  __int128 v265; // [rsp+30h] [rbp-748h] BYREF
  __int64 v266; // [rsp+40h] [rbp-738h]
  __int64 v267; // [rsp+48h] [rbp-730h]
  _QWORD *v268; // [rsp+50h] [rbp-728h] BYREF
  __int64 v269; // [rsp+58h] [rbp-720h] BYREF
  __int128 v270; // [rsp+60h] [rbp-718h] BYREF
  __int64 v271; // [rsp+70h] [rbp-708h]
  __int64 v272; // [rsp+78h] [rbp-700h]
  _QWORD *v273; // [rsp+80h] [rbp-6F8h] BYREF
  __int64 v274; // [rsp+88h] [rbp-6F0h] BYREF
  __int128 v275; // [rsp+90h] [rbp-6E8h] BYREF
  __m128i v276; // [rsp+A0h] [rbp-6D8h]
  __int128 v277; // [rsp+B0h] [rbp-6C8h] BYREF
  __m128i v278; // [rsp+C0h] [rbp-6B8h]
  _QWORD v279[2]; // [rsp+D0h] [rbp-6A8h] BYREF
  __int64 v280; // [rsp+E0h] [rbp-698h]
  _QWORD *v281; // [rsp+F0h] [rbp-688h] BYREF
  _QWORD *v282; // [rsp+F8h] [rbp-680h] BYREF
  _QWORD *v283; // [rsp+100h] [rbp-678h] BYREF
  _QWORD *v284; // [rsp+108h] [rbp-670h] BYREF
  _QWORD *v285; // [rsp+110h] [rbp-668h] BYREF
  _QWORD *v286; // [rsp+118h] [rbp-660h] BYREF
  _QWORD *v287; // [rsp+120h] [rbp-658h] BYREF
  _QWORD *v288; // [rsp+128h] [rbp-650h] BYREF
  _QWORD *v289; // [rsp+130h] [rbp-648h] BYREF
  _QWORD *v290; // [rsp+138h] [rbp-640h] BYREF
  _QWORD *v291; // [rsp+140h] [rbp-638h] BYREF
  _QWORD *v292; // [rsp+148h] [rbp-630h] BYREF
  _QWORD *v293; // [rsp+150h] [rbp-628h] BYREF
  _QWORD *v294; // [rsp+158h] [rbp-620h] BYREF
  _QWORD *v295; // [rsp+160h] [rbp-618h] BYREF
  _QWORD *v296; // [rsp+168h] [rbp-610h] BYREF
  _QWORD *v297; // [rsp+170h] [rbp-608h] BYREF
  _QWORD *v298; // [rsp+178h] [rbp-600h] BYREF
  _QWORD *v299; // [rsp+180h] [rbp-5F8h] BYREF
  _QWORD *v300; // [rsp+188h] [rbp-5F0h] BYREF
  _QWORD *v301; // [rsp+190h] [rbp-5E8h] BYREF
  _QWORD *v302; // [rsp+198h] [rbp-5E0h] BYREF
  _QWORD *v303; // [rsp+1A0h] [rbp-5D8h] BYREF
  unsigned int *v304[2]; // [rsp+1A8h] [rbp-5D0h] BYREF
  _QWORD *v305; // [rsp+1B8h] [rbp-5C0h] BYREF
  _QWORD *v306; // [rsp+1C0h] [rbp-5B8h] BYREF
  _QWORD *v307; // [rsp+1C8h] [rbp-5B0h] BYREF
  _QWORD *v308; // [rsp+1D0h] [rbp-5A8h] BYREF
  __int64 v309[3]; // [rsp+1D8h] [rbp-5A0h] BYREF
  _QWORD *v310; // [rsp+1F0h] [rbp-588h] BYREF
  _QWORD *v311; // [rsp+1F8h] [rbp-580h] BYREF
  _QWORD v312[2]; // [rsp+200h] [rbp-578h] BYREF
  _QWORD v313[2]; // [rsp+210h] [rbp-568h] BYREF
  _QWORD v314[15]; // [rsp+220h] [rbp-558h] BYREF
  int v315; // [rsp+29Ch] [rbp-4DCh]
  _QWORD v316[3]; // [rsp+2A0h] [rbp-4D8h] BYREF
  int v317; // [rsp+2B8h] [rbp-4C0h]
  __int128 v318; // [rsp+2C0h] [rbp-4B8h]
  __int128 v319; // [rsp+2D0h] [rbp-4A8h]
  __int128 v320; // [rsp+2E0h] [rbp-498h]
  __int64 v321; // [rsp+2F0h] [rbp-488h]
  char v322; // [rsp+2F8h] [rbp-480h]
  _DWORD v323[12]; // [rsp+300h] [rbp-478h] BYREF
  _OWORD v324[2]; // [rsp+330h] [rbp-448h] BYREF
  _OWORD v325[2]; // [rsp+350h] [rbp-428h] BYREF
  _OWORD v326[2]; // [rsp+370h] [rbp-408h] BYREF
  bool v327; // [rsp+390h] [rbp-3E8h]
  int v328; // [rsp+394h] [rbp-3E4h]
  int v329; // [rsp+398h] [rbp-3E0h]
  int v330; // [rsp+39Ch] [rbp-3DCh]
  int v331; // [rsp+3A0h] [rbp-3D8h]
  int v332; // [rsp+3A4h] [rbp-3D4h]
  int v333; // [rsp+3A8h] [rbp-3D0h]
  int v334; // [rsp+3ACh] [rbp-3CCh]
  int v335; // [rsp+3B0h] [rbp-3C8h]
  int v336; // [rsp+3B4h] [rbp-3C4h]
  __int16 v337; // [rsp+3B8h] [rbp-3C0h]
  __int16 v338; // [rsp+3BAh] [rbp-3BEh]
  bool v339; // [rsp+3BCh] [rbp-3BCh]
  int v340; // [rsp+3C0h] [rbp-3B8h]
  int v341; // [rsp+3C4h] [rbp-3B4h]
  int v342; // [rsp+3C8h] [rbp-3B0h]
  bool v343; // [rsp+3CCh] [rbp-3ACh]
  int v344; // [rsp+3D0h] [rbp-3A8h]
  int v345; // [rsp+3D4h] [rbp-3A4h]
  int v346; // [rsp+3D8h] [rbp-3A0h]
  bool v347; // [rsp+3DCh] [rbp-39Ch]
  int v348; // [rsp+3E0h] [rbp-398h]
  bool v349; // [rsp+3E4h] [rbp-394h]
  char v350; // [rsp+3E5h] [rbp-393h]
  bool v351; // [rsp+3E6h] [rbp-392h]
  int v352; // [rsp+3E8h] [rbp-390h]
  bool v353; // [rsp+3ECh] [rbp-38Ch]
  int v354; // [rsp+3F0h] [rbp-388h]
  bool v355; // [rsp+3F4h] [rbp-384h]
  __int16 v356; // [rsp+3F6h] [rbp-382h]
  __int16 v357; // [rsp+3F8h] [rbp-380h]
  bool v358; // [rsp+3FAh] [rbp-37Eh]
  char v359; // [rsp+3FBh] [rbp-37Dh]
  bool v360; // [rsp+3FCh] [rbp-37Ch]
  bool v361; // [rsp+3FDh] [rbp-37Bh]
  int v362; // [rsp+400h] [rbp-378h]
  int v363; // [rsp+404h] [rbp-374h]
  int v364; // [rsp+408h] [rbp-370h]
  bool v365; // [rsp+40Ch] [rbp-36Ch]
  bool v366; // [rsp+40Dh] [rbp-36Bh]
  bool v367; // [rsp+40Eh] [rbp-36Ah]
  bool v368; // [rsp+40Fh] [rbp-369h]
  int v369; // [rsp+410h] [rbp-368h]
  int v370; // [rsp+418h] [rbp-360h]
  int v371; // [rsp+41Ch] [rbp-35Ch]
  int v372; // [rsp+420h] [rbp-358h]
  bool v373; // [rsp+424h] [rbp-354h]
  int v374; // [rsp+428h] [rbp-350h]
  char v375; // [rsp+42Ch] [rbp-34Ch]
  bool v376; // [rsp+42Dh] [rbp-34Bh]
  int v377; // [rsp+430h] [rbp-348h]
  bool v378; // [rsp+434h] [rbp-344h]
  int v379; // [rsp+44Ch] [rbp-32Ch]
  int v380; // [rsp+494h] [rbp-2E4h]
  int v381; // [rsp+498h] [rbp-2E0h]
  char v382[56]; // [rsp+4A0h] [rbp-2D8h] BYREF
  __int64 v383; // [rsp+4D8h] [rbp-2A0h]
  _BYTE v384[56]; // [rsp+4E0h] [rbp-298h] BYREF
  _BYTE v385[56]; // [rsp+518h] [rbp-260h] BYREF
  _BYTE v386[64]; // [rsp+550h] [rbp-228h] BYREF
  _QWORD v387[52]; // [rsp+590h] [rbp-1E8h] BYREF
  _QWORD *v388; // [rsp+780h] [rbp+8h] BYREF
  _QWORD *v389; // [rsp+788h] [rbp+10h] BYREF
  int v390; // [rsp+790h] [rbp+18h]
  _QWORD *v391; // [rsp+798h] [rbp+20h] BYREF

  v388 = a1;
  v2 = 0;
  v3 = 0;
  v390 = 0;
  if ( !a1[2] )
    return 0;
  sub_1E5DCDAE410(v309);
  sub_1E5DCC0F4C0((__int64)&v277);
  v4 = (char *)sub_1E5DCC0F3C0(a1);
  v6 = sub_1E5DCC79550(v5);
  while ( v4 != v6 )
  {
    v7 = *v4;
    if ( *v4 != 32 && (((v7 - 9) & 0xFA) != 0 || v7 == 14) )
      sub_1E5DCC29E30((void **)&v277, v7);
    ++v4;
  }
  v8 = &v277;
  if ( !v278.m128i_i64[0] )
    v8 = (__int128 *)a1;
  sub_1E5DCD98540((__int64)v279, v8);
  if ( v280 )
  {
    v383 = 0;
    sub_1E5DCC426A0(&v268, v279, (__int64)v382, 1u);
    sub_1E5DCC45E20(&v273);
    sub_1E5DCC4AF60(&v275);
    v9 = (char)v268;
    if ( (_BYTE)v268 == 1 )
    {
      if ( !sub_1E5DCC427E0((__int64)&v268, (__int64)&dword_1E5DD26CD44) )
        goto LABEL_50;
      if ( *(_BYTE *)sub_1E5DCC428D0((__int64)&v268, &dword_1E5DD26CD44) == 2 )
      {
        v10 = sub_1E5DCC428D0((__int64)&v268, &dword_1E5DD26CD44);
        v11 = (char *)sub_1E5DCC4E7C0((__int64)&v270, v10);
        sub_1E5DCC49190((char *)&v273, v11);
        if ( sub_1E5DCC427E0((__int64)&v268, (__int64)&qword_1E5DD26CD38)
          && *(_BYTE *)sub_1E5DCC428D0((__int64)&v268, &qword_1E5DD26CD38) == 2 )
        {
          v12 = sub_1E5DCC428D0((__int64)&v268, &qword_1E5DD26CD38);
          sub_1E5DCC436A0(v12, &v265);
          sub_1E5DCC43610(v13, &v270);
          while ( sub_1E5DCC42920(&v265, &v270) )
          {
            v14 = sub_1E5DCC434B0(&v265);
            LOBYTE(v389) = sub_1E5DCDAD340(v14);
            sub_1E5DCC4AD50((__int64 *)&v275, (char *)&v389);
            sub_1E5DCC43430((__int64)&v265);
          }
        }
LABEL_23:
        sub_1E5DCDAE280(&qword_1E5DD76B650);
        sub_1E5DCC436A0((__int64)&v273, &v265);
        sub_1E5DCC43610((__int64)&v273, &v270);
        v16 = v272;
        v17 = v270;
LABEL_24:
        v18 = v265;
        v19 = v266;
        v20 = v267;
        while ( (_QWORD)v18 == v17 )
        {
          switch ( *(_BYTE *)v18 )
          {
            case 1:
              v21 = *((_QWORD *)&v18 + 1) == *((_QWORD *)&v270 + 1);
              break;
            case 2:
              v21 = v19 == v271;
              break;
            default:
              v21 = v20 == v16;
              break;
          }
          if ( v21 )
          {
            v24 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
            v25 = v24 - 1;
            if ( v24 <= 1 )
              v25 = 0;
            if ( v276.m128i_i64[1] == v25 )
            {
              sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (const void **)&v275);
              qword_1E5DD76B758 = v276.m128i_i64[1];
              sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B700, (const void **)&v275);
              qword_1E5DD76B718 = v276.m128i_i64[1];
            }
            else
            {
              LOBYTE(v389) = 1;
              if ( qword_1E5DD76B740 != qword_1E5DD76B748 )
                qword_1E5DD76B748 = qword_1E5DD76B740;
              qword_1E5DD76B758 = 0;
              v270 = (unsigned __int64)qword_1E5DD76B740;
              sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B740, v304, &v270, v25, (char *)&v389);
              LOBYTE(v389) = 1;
              if ( qword_1E5DD76B700 != qword_1E5DD76B708 )
                qword_1E5DD76B708 = qword_1E5DD76B700;
              qword_1E5DD76B718 = 0;
              v270 = (unsigned __int64)qword_1E5DD76B700;
              sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B700, v304, &v270, v25, (char *)&v389);
            }
            byte_1E5DD7693E8 = 1;
            sub_1E5DCDA19E0();
            sub_1E5DCC2E490((__int64)&v275);
            sub_1E5DCC454C0(&v274, (unsigned __int8)v273);
            sub_1E5DCC454C0(&v269, (unsigned __int8)v268);
            std::string::_Tidy_deallocate((__int64)v279);
            std::string::_Tidy_deallocate((__int64)&v277);
            sub_1E5DCCD29D0(v309);
            return 1;
          }
          switch ( *(_BYTE *)v18 )
          {
            case 0:
              goto LABEL_325;
            case 1:
              v22 = *((_QWORD *)&v18 + 1) + 64LL;
              goto LABEL_36;
            case 2:
              v22 = v19;
              goto LABEL_36;
            default:
              if ( v20 )
                goto LABEL_326;
              v22 = v18;
LABEL_36:
              v23 = sub_1E5DCD9A700((__int64)v387, v22);
              sub_1E5DCCD1510(&qword_1E5DD76B650, v23);
              sub_1E5DCCC1570((__int64)v387);
              switch ( *(_BYTE *)v18 )
              {
                case 1:
                  sub_1E5DCC44AA0((__int64 **)&v265 + 1);
                  goto LABEL_24;
                case 2:
                  v19 += 16;
                  v266 = v19;
                  break;
                default:
                  v267 = ++v20;
                  break;
              }
              break;
          }
        }
        sub_1E5DCC0CA20((__int64)&v265, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)v386, 212, (__int64)&v265);
        sub_1E5DD0BE040(v386, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_325:
        sub_1E5DCC0CA20((__int64)&v265, (__int64)"cannot get value");
        sub_1E5DCC44B00((__int64)v384, 214, (__int64)&v265);
        sub_1E5DD0BE040(v384, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_326:
        sub_1E5DCC0CA20((__int64)&v265, (__int64)"cannot get value");
        sub_1E5DCC44B00((__int64)v385, 214, (__int64)&v265);
        sub_1E5DD0BE040(v385, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_327:
        sub_1E5DD09D61C("invalid stoi argument");
      }
      v9 = (char)v268;
    }
    if ( v9 == 2 )
    {
      v15 = (char *)sub_1E5DCC4E7C0((__int64)&v270, (__int64)&v268);
      sub_1E5DCC49190((char *)&v273, v15);
      goto LABEL_23;
    }
LABEL_50:
    sub_1E5DCC2E490((__int64)&v275);
    sub_1E5DCC454C0(&v274, (unsigned __int8)v273);
    sub_1E5DCC454C0(&v269, (unsigned __int8)v268);
    std::string::_Tidy_deallocate((__int64)v279);
    std::string::_Tidy_deallocate((__int64)&v277);
    sub_1E5DCCD29D0(v309);
    return 0;
  }
  std::string::_Tidy_deallocate((__int64)v279);
  std::string::_Tidy_deallocate((__int64)&v277);
  sub_1E5DCDAE280(&qword_1E5DD76B650);
  sub_1E5DCC6AD40((__int64)v387, (__int64)a1, 1, 1);
  sub_1E5DCC0F4C0((__int64)v279);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( 1 )
  {
    v28 = sub_1E5DCC39D20((__int64)v387 + *(int *)(v387[0] + 4LL), 0xAu);
    v29 = sub_1E5DCC86AB0((__int64)v387, (__int64)v279, v28);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v29 + 4LL) + v29 + 16) & 6) != 0 )
      break;
    if ( v280 )
    {
      v265 = 0;
      v266 = 0;
      v275 = 0;
      v276 = si128;
      LOBYTE(v275) = 0;
      v313[0] = &unk_1E5DD2629D0;
      v316[1] = 0;
      v316[2] = 0;
      v317 = 0;
      v318 = 0;
      v319 = 0;
      v320 = 0;
      v321 = 0;
      v322 = 0;
      v3 |= 4u;
      v390 = v3;
      v316[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
      v315 = 120;
      v313[1] = 0;
      InitStream((__int64)v316, (__int64)v314, 0);
      *(_QWORD *)((char *)v313 + *(int *)(v313[0] + 4LL)) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
      *(_DWORD *)((char *)&v312[1] + *(int *)(v313[0] + 4LL) + 4) = *(_DWORD *)(v313[0] + 4LL) - 144;
      sub_1E5DCC6B310((__int64)v314, v279, 1);
      while ( 1 )
      {
        v30 = sub_1E5DCC86AB0((__int64)v313, (__int64)&v275, 9u);
        if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v30 + 4LL) + v30 + 16) & 6) != 0 )
          break;
        sub_1E5DCC2A090(&v265, (__int64)&v275);
      }
      if ( (unsigned __int64)((__int64)(*((_QWORD *)&v265 + 1) - v265) >> 5) >= 0xB )
      {
        sub_1E5DCCC1130((__int64)v323);
        v33 = (_QWORD *)v265;
        v34 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v35 = v34;
        if ( v33[3] > 0xFu )
          v33 = (_QWORD *)*v33;
        *v34 = 0;
        v36 = sub_1E5DD0C6A98(v33, &v388, 10);
        if ( v33 == v388 )
          goto LABEL_327;
        if ( *v35 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v323[0] = v36;
        v37 = (_QWORD *)(v265 + 32);
        v38 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v39 = v38;
        if ( v37[3] > 0xFu )
          v37 = (_QWORD *)*v37;
        *v38 = 0;
        v40 = sub_1E5DD0CAFDC(v37, &v389);
        if ( v37 == v389 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v39 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[1] = LODWORD(v40);
        v41 = v265;
        v42 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v43 = v42;
        v44 = (_QWORD *)(v41 + 64);
        if ( *(_QWORD *)(v41 + 88) > 0xFu )
          v44 = (_QWORD *)*v44;
        *v42 = 0;
        v45 = sub_1E5DD0CAFDC(v44, &v391);
        if ( v44 == v391 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v43 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[2] = LODWORD(v45);
        v46 = (_QWORD *)(v265 + 96);
        v47 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v48 = v47;
        if ( v46[3] > 0xFu )
          v46 = (_QWORD *)*v46;
        *v47 = 0;
        v49 = sub_1E5DD0CAFDC(v46, &v305);
        if ( v46 == v305 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v48 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[3] = LODWORD(v49);
        v50 = v265;
        v51 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v52 = v51;
        v53 = (_QWORD *)(v50 + 128);
        if ( *(_QWORD *)(v50 + 152) > 0xFu )
          v53 = (_QWORD *)*v53;
        *v51 = 0;
        v54 = sub_1E5DD0CAFDC(v53, &v306);
        if ( v53 == v306 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v52 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[4] = LODWORD(v54);
        v55 = v265;
        v56 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v57 = v56;
        v58 = (_QWORD *)(v55 + 160);
        if ( *(_QWORD *)(v55 + 184) > 0xFu )
          v58 = (_QWORD *)*v58;
        *v56 = 0;
        v59 = sub_1E5DD0CAFDC(v58, &v307);
        if ( v58 == v307 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v57 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[5] = LODWORD(v59);
        v60 = v265;
        v61 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v62 = v61;
        v63 = (_QWORD *)(v60 + 192);
        if ( *(_QWORD *)(v60 + 216) > 0xFu )
          v63 = (_QWORD *)*v63;
        *v61 = 0;
        v64 = sub_1E5DD0C6A98(v63, &v308, 10);
        if ( v63 == v308 )
          sub_1E5DD09D61C("invalid stoi argument");
        if ( *v62 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v323[7] = v64;
        v65 = v265;
        v66 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v67 = v66;
        v68 = (_QWORD *)(v65 + 224);
        if ( *(_QWORD *)(v65 + 248) > 0xFu )
          v68 = (_QWORD *)*v68;
        *v66 = 0;
        v69 = sub_1E5DD0CAFDC(v68, &v310);
        if ( v68 == v310 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v67 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[8] = LODWORD(v69);
        v70 = (_QWORD *)(v265 + 256);
        v71 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v72 = v71;
        if ( v70[3] > 0xFu )
          v70 = (_QWORD *)*v70;
        *v71 = 0;
        *(double *)&v73 = sub_1E5DD0CAFDC(v70, &v311);
        if ( v70 == v311 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v72 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v323[9] = v73;
        v74 = (_QWORD *)(v265 + 288);
        if ( *(_QWORD *)(v265 + 312) > 0xFu )
          v74 = (_QWORD *)*v74;
        v75 = *(_QWORD *)(v265 + 304) == 1 && *(_BYTE *)v74 == 48;
        v327 = !v75;
        v76 = sub_1E5DCD97CF0((char *)&v277, (_QWORD *)(v265 + 320));
        if ( v324 != (_OWORD *)v76 )
        {
          std::string::_Tidy_deallocate((__int64)v324);
          v73 = *(_OWORD *)v76;
          v324[0] = *(_OWORD *)v76;
          v324[1] = *((_OWORD *)v76 + 1);
          *((_QWORD *)v76 + 2) = 0;
          *((_QWORD *)v76 + 3) = 15;
          *v76 = 0;
        }
        std::string::_Tidy_deallocate((__int64)&v277);
        if ( (unsigned __int64)((__int64)(*((_QWORD *)&v265 + 1) - v265) >> 5) <= 0xB )
        {
          v277 = 0;
          v278 = si128;
          LOBYTE(v277) = 0;
          v77 = (char *)&v277;
          v3 |= 2u;
        }
        else
        {
          v77 = sub_1E5DCD97CF0(v382, (_QWORD *)(v265 + 352));
          v3 |= 1u;
          if ( v325 == (_OWORD *)v77 )
            goto LABEL_113;
        }
        std::string::_Tidy_deallocate((__int64)v325);
        v73 = *(_OWORD *)v77;
        v325[0] = *(_OWORD *)v77;
        v325[1] = *((_OWORD *)v77 + 1);
        *((_QWORD *)v77 + 2) = 0;
        *((_QWORD *)v77 + 3) = 15;
        *v77 = 0;
LABEL_113:
        if ( (v3 & 2) != 0 )
        {
          v3 &= ~2u;
          if ( v278.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v277, (void *)v277, v278.m128i_i64[1]);
        }
        if ( (v3 & 1) != 0 )
        {
          v3 &= ~1u;
          std::string::_Tidy_deallocate((__int64)v382);
        }
        v78 = *((_QWORD *)&v265 + 1);
        v79 = (_QWORD *)v265;
        if ( (unsigned __int64)((__int64)(*((_QWORD *)&v265 + 1) - v265) >> 5) >= 0x17 )
        {
          v80 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v81 = v80;
          v82 = v79 + 48;
          if ( v79[51] > 0xFu )
            v82 = (_QWORD *)*v82;
          *v80 = 0;
          v83 = sub_1E5DD0CAFDC(v82, v312);
          if ( v82 == (_QWORD *)v312[0] )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v81 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v328 = LODWORD(v83);
          v84 = v265;
          v85 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v86 = v85;
          v87 = (_QWORD *)(v84 + 416);
          if ( *(_QWORD *)(v84 + 440) > 0xFu )
            v87 = (_QWORD *)*v87;
          *v85 = 0;
          v88 = sub_1E5DD0CAFDC(v87, &v281);
          if ( v87 == v281 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v86 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v329 = LODWORD(v88);
          v89 = (_QWORD *)(v265 + 448);
          v90 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v91 = v90;
          if ( v89[3] > 0xFu )
            v89 = (_QWORD *)*v89;
          *v90 = 0;
          v92 = sub_1E5DD0CAFDC(v89, &v282);
          if ( v89 == v282 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v91 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v330 = LODWORD(v92);
          v93 = (_QWORD *)(v265 + 480);
          v94 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v95 = v94;
          if ( v93[3] > 0xFu )
            v93 = (_QWORD *)*v93;
          *v94 = 0;
          v96 = sub_1E5DD0CAFDC(v93, &v283);
          if ( v93 == v283 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v95 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v331 = LODWORD(v96);
          v97 = (_QWORD *)(v265 + 512);
          v98 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v99 = v98;
          if ( v97[3] > 0xFu )
            v97 = (_QWORD *)*v97;
          *v98 = 0;
          v100 = sub_1E5DD0CAFDC(v97, &v284);
          if ( v97 == v284 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v99 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v332 = LODWORD(v100);
          v101 = (_QWORD *)(v265 + 544);
          v102 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v103 = v102;
          if ( v101[3] > 0xFu )
            v101 = (_QWORD *)*v101;
          *v102 = 0;
          v104 = sub_1E5DD0CAFDC(v101, &v285);
          if ( v101 == v285 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v103 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v333 = LODWORD(v104);
          v105 = (_QWORD *)(v265 + 576);
          v106 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v107 = v106;
          if ( v105[3] > 0xFu )
            v105 = (_QWORD *)*v105;
          *v106 = 0;
          v108 = sub_1E5DD0CAFDC(v105, &v286);
          if ( v105 == v286 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v107 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v334 = LODWORD(v108);
          v109 = (_QWORD *)(v265 + 608);
          v110 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v111 = v110;
          if ( v109[3] > 0xFu )
            v109 = (_QWORD *)*v109;
          *v110 = 0;
          v112 = sub_1E5DD0CAFDC(v109, &v287);
          if ( v109 == v287 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v111 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v335 = LODWORD(v112);
          v113 = (_QWORD *)(v265 + 640);
          v114 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v115 = v114;
          if ( v113[3] > 0xFu )
            v113 = (_QWORD *)*v113;
          *v114 = 0;
          *(double *)&v73 = sub_1E5DD0CAFDC(v113, &v288);
          if ( v113 == v288 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v115 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v336 = v73;
          v116 = (_QWORD *)(v265 + 672);
          v117 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v118 = v117;
          if ( v116[3] > 0xFu )
            v116 = (_QWORD *)*v116;
          *v117 = 0;
          v119 = sub_1E5DD0C6A98(v116, &v289, 10);
          if ( v116 == v289 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v118 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v337 = v119;
          v120 = (_QWORD *)(v265 + 704);
          v121 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v122 = v121;
          if ( v120[3] > 0xFu )
            v120 = (_QWORD *)*v120;
          *v121 = 0;
          v123 = sub_1E5DD0C6A98(v120, &v290, 10);
          if ( v120 == v290 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v122 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v338 = v123;
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v79) >> 5) >= 0x19 )
        {
          v124 = v79 + 92;
          v125 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v126 = v125;
          if ( v124[3] > 0xFu )
            v124 = (_QWORD *)*v124;
          *v125 = 0;
          v127 = sub_1E5DD0C6A98(v124, &v291, 10);
          if ( v124 == v291 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v126 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v369 = v127;
          v128 = (_QWORD *)(v265 + 768);
          v129 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v130 = v129;
          if ( v128[3] > 0xFu )
            v128 = (_QWORD *)*v128;
          *v129 = 0;
          v131 = sub_1E5DD0C6A98(v128, &v292, 10);
          if ( v128 == v292 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v130 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v370 = v131;
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v79) >> 5) >= 0x1B )
        {
          v132 = v79 + 100;
          v133 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v134 = v133;
          if ( v132[3] > 0xFu )
            v132 = (_QWORD *)*v132;
          *v133 = 0;
          v135 = sub_1E5DD0CAFDC(v132, &v293);
          if ( v132 == v293 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v134 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v371 = LODWORD(v135);
          v136 = (_QWORD *)(v265 + 832);
          v137 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v138 = v137;
          if ( v136[3] > 0xFu )
            v136 = (_QWORD *)*v136;
          *v137 = 0;
          *(double *)&v73 = sub_1E5DD0CAFDC(v136, &v294);
          if ( v136 == v294 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v138 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v372 = v73;
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        v139 = v79;
        v140 = v79;
        v141 = v79;
        v142 = v79;
        v143 = v79;
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v79) >> 5) >= 0x39 )
        {
          v144 = v79 + 108;
          v145 = v79[110];
          if ( v79[111] > 0xFu )
            v144 = (_QWORD *)*v144;
          v146 = v145 == 1 && *(_BYTE *)v144 == 48;
          v339 = !v146;
          v147 = v79 + 112;
          v148 = (_DWORD *)sub_1E5DD0C5C70(v145, v79, v79, v79);
          v149 = v148;
          if ( v147[3] > 0xFu )
            v147 = (_QWORD *)*v147;
          *v148 = 0;
          v154 = sub_1E5DD0CAFDC(v147, &v295);
          if ( v147 == v295 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v149 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v340 = LODWORD(v154);
          v155 = (_QWORD *)(v265 + 928);
          v156 = (_DWORD *)sub_1E5DD0C5C70(v151, v150, v152, v153);
          v157 = v156;
          if ( v155[3] > 0xFu )
            v155 = (_QWORD *)*v155;
          *v156 = 0;
          v162 = sub_1E5DD0CAFDC(v155, &v296);
          if ( v155 == v296 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v157 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v341 = LODWORD(v162);
          v163 = (_QWORD *)(v265 + 960);
          v164 = (_DWORD *)sub_1E5DD0C5C70(v159, v158, v160, v161);
          v165 = v164;
          if ( v163[3] > 0xFu )
            v163 = (_QWORD *)*v163;
          *v164 = 0;
          v169 = sub_1E5DD0CAFDC(v163, &v297);
          if ( v163 == v297 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v165 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v342 = LODWORD(v169);
          v170 = (_QWORD *)(v265 + 992);
          v171 = *(_QWORD *)(v265 + 1008);
          if ( *(_QWORD *)(v265 + 1016) > 0xFu )
            v170 = (_QWORD *)*v170;
          v172 = v171 == 1 && *(_BYTE *)v170 == 48;
          v343 = !v172;
          v173 = (_QWORD *)(v265 + 1024);
          v174 = (_DWORD *)sub_1E5DD0C5C70(v171, v166, v167, v168);
          v175 = v174;
          if ( v173[3] > 0xFu )
            v173 = (_QWORD *)*v173;
          *v174 = 0;
          v180 = sub_1E5DD0CAFDC(v173, &v298);
          if ( v173 == v298 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v175 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v344 = LODWORD(v180);
          v181 = (_QWORD *)(v265 + 1056);
          v182 = (_DWORD *)sub_1E5DD0C5C70(v177, v176, v178, v179);
          v183 = v182;
          if ( v181[3] > 0xFu )
            v181 = (_QWORD *)*v181;
          *v182 = 0;
          v188 = sub_1E5DD0CAFDC(v181, &v299);
          if ( v181 == v299 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v183 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v345 = LODWORD(v188);
          v189 = (_QWORD *)(v265 + 1088);
          v190 = (_DWORD *)sub_1E5DD0C5C70(v185, v184, v186, v187);
          v191 = v190;
          if ( v189[3] > 0xFu )
            v189 = (_QWORD *)*v189;
          *v190 = 0;
          v195 = sub_1E5DD0CAFDC(v189, &v300);
          if ( v189 == v300 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v191 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v346 = LODWORD(v195);
          v196 = (_QWORD *)(v265 + 1120);
          v197 = *(_QWORD *)(v265 + 1136);
          if ( *(_QWORD *)(v265 + 1144) > 0xFu )
            v196 = (_QWORD *)*v196;
          v198 = v197 == 1 && *(_BYTE *)v196 == 48;
          v347 = !v198;
          v199 = (_QWORD *)(v265 + 1152);
          v200 = (_DWORD *)sub_1E5DD0C5C70(v197, v192, v193, v194);
          v201 = v200;
          if ( v199[3] > 0xFu )
            v199 = (_QWORD *)*v199;
          *v200 = 0;
          v202 = sub_1E5DD0C6A98(v199, &v301, 10);
          if ( v199 == v301 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v201 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v348 = v202;
          v206 = v265;
          v207 = (_QWORD *)(v265 + 1184);
          v208 = *(_QWORD *)(v265 + 1200);
          if ( *(_QWORD *)(v265 + 1208) > 0xFu )
            v207 = (_QWORD *)*v207;
          v209 = v208 == 1 && *(_BYTE *)v207 == 48;
          v349 = !v209;
          v210 = (_DWORD *)sub_1E5DD0C5C70(v208, v203, v204, v205);
          v211 = sub_1E5DCC0F3C0((_QWORD *)(v206 + 1216));
          *v210 = 0;
          v212 = sub_1E5DD0C6A98(v211, &v302, 10);
          if ( v211 == v302 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v210 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v350 = v212;
          v213 = v265;
          v351 = !sub_1E5DCC29960((_QWORD *)(v265 + 1248), "0");
          v352 = sub_1E5DCC8E3C0((char *)(v213 + 1280), nullptr, 0xAu);
          v214 = v265;
          v353 = !sub_1E5DCC29960((_QWORD *)(v265 + 1312), "0");
          v354 = sub_1E5DCC8E3C0((char *)(v214 + 1344), nullptr, 0xAu);
          v215 = v265;
          v355 = !sub_1E5DCC29960((_QWORD *)(v265 + 1376), "0");
          v356 = sub_1E5DCC8E3C0((char *)(v215 + 1408), nullptr, 0xAu);
          v357 = sub_1E5DCC8E3C0((char *)(v265 + 1440), nullptr, 0xAu);
          v216 = v265;
          v358 = !sub_1E5DCC29960((_QWORD *)(v265 + 1472), "0");
          v359 = sub_1E5DCC8E3C0((char *)(v216 + 1504), nullptr, 0xAu);
          v217 = v265;
          v360 = !sub_1E5DCC29960((_QWORD *)(v265 + 1536), "0");
          v361 = !sub_1E5DCC29960((_QWORD *)(v217 + 1568), "0");
          sub_1E5DCC8E450((_QWORD *)(v217 + 1600), v218);
          v362 = LODWORD(v195);
          sub_1E5DCC8E450((_QWORD *)(v265 + 1632), v219);
          v363 = LODWORD(v195);
          v220 = (_QWORD *)(v265 + 1664);
          v225 = (_DWORD *)sub_1E5DD0C5C70(v222, v221, v223, v224);
          v226 = v225;
          if ( v220[3] > 0xFu )
            v220 = (_QWORD *)*v220;
          *v225 = 0;
          *(double *)&v73 = sub_1E5DD0CAFDC(v220, &v303);
          if ( v220 == v303 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v226 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v364 = v73;
          v79 = (_QWORD *)v265;
          v227 = (_QWORD *)(v265 + 1696);
          if ( *(_QWORD *)(v265 + 1720) > 0xFu )
            v227 = (_QWORD *)*v227;
          v228 = *(_QWORD *)(v265 + 1712) == 1 && *(_BYTE *)v227 == 48;
          v365 = !v228;
          v229 = (_QWORD *)(v265 + 1728);
          if ( *(_QWORD *)(v265 + 1752) > 0xFu )
            v229 = (_QWORD *)*v229;
          v230 = *(_QWORD *)(v265 + 1744) == 1 && *(_BYTE *)v229 == 48;
          v366 = !v230;
          v231 = (_QWORD *)(v265 + 1760);
          if ( *(_QWORD *)(v265 + 1784) > 0xFu )
            v231 = (_QWORD *)*v231;
          v232 = *(_QWORD *)(v265 + 1776) == 1 && *(_BYTE *)v231 == 48;
          v367 = !v232;
          v233 = (_QWORD *)(v265 + 1792);
          if ( *(_QWORD *)(v265 + 1816) > 0xFu )
            v233 = (_QWORD *)*v233;
          v234 = *(_QWORD *)(v265 + 1808) == 1 && *(_BYTE *)v233 == 48;
          v368 = !v234;
          v139 = (_QWORD *)v265;
          v140 = (_QWORD *)v265;
          v141 = (_QWORD *)v265;
          __SET_PAIR__(v78, (unsigned __int64)v142, v265);
          v143 = (_QWORD *)v265;
        }
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v140) >> 5) >= 0x3B )
        {
          v235 = v142 + 228;
          if ( v143[231] > 0xFu )
            v235 = (_QWORD *)*v235;
          v236 = v141[230] == 1 && *(_BYTE *)v235 == 48;
          v373 = !v236;
          v237 = (_DWORD *)sub_1E5DD0C5C70(v78, v141, v142, v143);
          v238 = v237;
          v239 = (unsigned int *)(v139 + 232);
          if ( v139[235] > 0xFu )
            v239 = *(unsigned int **)v239;
          *v237 = 0;
          *(double *)&v73 = sub_1E5DD0CAFDC(v239, v304);
          if ( v239 == v304[0] )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v238 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v374 = v73;
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        v240 = (__int64)(v78 - (_QWORD)v79) >> 5;
        if ( v240 >= 0x3C )
        {
          v141 = v79 + 236;
          if ( v79[239] > 0xFu )
            v141 = (_QWORD *)*v141;
          v241 = v79[238] == 1 && *(_BYTE *)v141 == 48;
          LOBYTE(v141) = !v241;
          v375 = (char)v141;
        }
        if ( v240 >= 0x3D )
        {
          v242 = sub_1E5DCD97CF0(v382, v79 + 240);
          if ( v326 != (_OWORD *)v242 )
          {
            std::string::_Tidy_deallocate((__int64)v326);
            v73 = *(_OWORD *)v242;
            v326[0] = *(_OWORD *)v242;
            v326[1] = *((_OWORD *)v242 + 1);
            *((_QWORD *)v242 + 2) = 0;
            *((_QWORD *)v242 + 3) = 15;
            *v242 = 0;
          }
          std::string::_Tidy_deallocate((__int64)v382);
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v79) >> 5) >= 0x40 )
        {
          v243 = v79 + 244;
          if ( v79[247] > 0xFu )
            v243 = (_QWORD *)*v243;
          v244 = v79[246] != 1 || *(_BYTE *)v243 != 48;
          v376 = v244;
          sub_1E5DCC8E450(v79 + 248, v141);
          v377 = v73;
          v79 = (_QWORD *)v265;
          v245 = (_QWORD *)(v265 + 2016);
          if ( *(_QWORD *)(v265 + 2040) > 0xFu )
            v245 = (_QWORD *)*v245;
          v246 = *(_QWORD *)(v265 + 2032) == 1 && *(_BYTE *)v245 == 48;
          v378 = !v246;
          v78 = *((_QWORD *)&v265 + 1);
        }
        if ( (unsigned __int64)((__int64)(v78 - (_QWORD)v79) >> 5) >= 0x41 )
        {
          v247 = v79 + 256;
          v248 = (_DWORD *)sub_1E5DD0C5C70(v78, v141, v142, v143);
          v249 = v248;
          if ( v247[3] > 0xFu )
            v247 = (_QWORD *)*v247;
          *v248 = 0;
          v250 = sub_1E5DD0C6A98(v247, &v270, 10);
          if ( v247 == (_QWORD *)v270 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v249 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v379 = v250;
          v78 = *((_QWORD *)&v265 + 1);
          v79 = (_QWORD *)v265;
        }
        v251 = (__int64)(v78 - (_QWORD)v79) >> 5;
        if ( v251 >= 0x43 )
        {
          v252 = v79 + 260;
          v253 = (_DWORD *)sub_1E5DD0C5C70(v251, v141, v142, v143);
          v254 = v253;
          if ( v252[3] > 0xFu )
            v252 = (_QWORD *)*v252;
          *v253 = 0;
          v259 = sub_1E5DD0CAFDC(v252, &v273);
          if ( v252 == v273 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v254 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v380 = LODWORD(v259);
          v260 = (_QWORD *)(v265 + 2112);
          v261 = (_DWORD *)sub_1E5DD0C5C70(v256, v255, v257, v258);
          v262 = v261;
          if ( v260[3] > 0xFu )
            v260 = (_QWORD *)*v260;
          *v261 = 0;
          v263 = sub_1E5DD0CAFDC(v260, &v268);
          if ( v260 == v268 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v262 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v381 = LODWORD(v263);
        }
        if ( qword_1E5DD76B658 == qword_1E5DD76B660 )
        {
          sub_1E5DCCD3730(&qword_1E5DD76B650, qword_1E5DD76B658);
        }
        else
        {
          sub_1E5DCCD59F0(qword_1E5DD76B658, (__int64)v323);
          qword_1E5DD76B658 += 416;
        }
        sub_1E5DCCC1570((__int64)v323);
        *(_QWORD *)((char *)v313 + *(int *)(v313[0] + 4LL)) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
        *(_DWORD *)((char *)&v312[1] + *(int *)(v313[0] + 4LL) + 4) = *(_DWORD *)(v313[0] + 4LL) - 144;
        v314[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
        sub_1E5DCC39990((__int64)v314);
        sub_1E5DCC37780(v314);
        *(_QWORD *)((char *)v313 + *(int *)(v313[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
        *(_DWORD *)((char *)&v312[1] + *(int *)(v313[0] + 4LL) + 4) = *(_DWORD *)(v313[0] + 4LL) - 24;
        v316[0] = &std::ios_base::vtable;
        sub_1E5DD0A07C4(v316);
        if ( v276.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v275, (void *)v275, v276.m128i_i64[1]);
        v31 = (char *)v265;
        if ( (_QWORD)v265 )
        {
          v264 = *((char **)&v265 + 1);
          if ( (_QWORD)v265 != *((_QWORD *)&v265 + 1) )
          {
            do
            {
              std::string::_Tidy_deallocate((__int64)v31);
              v31 += 32;
            }
            while ( v31 != v264 );
            v31 = (char *)v265;
          }
LABEL_64:
          sub_1E5DCC2AD30((__int64)&v265, v31, (v266 - (__int64)v31) >> 5);
        }
      }
      else
      {
        *(_QWORD *)((char *)v313 + *(int *)(v313[0] + 4LL)) = &std::basic_istringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
        *(_DWORD *)((char *)&v312[1] + *(int *)(v313[0] + 4LL) + 4) = *(_DWORD *)(v313[0] + 4LL) - 144;
        v314[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
        sub_1E5DCC39990((__int64)v314);
        sub_1E5DCC37780(v314);
        *(_QWORD *)((char *)v313 + *(int *)(v313[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
        *(_DWORD *)((char *)&v312[1] + *(int *)(v313[0] + 4LL) + 4) = *(_DWORD *)(v313[0] + 4LL) - 24;
        v316[0] = &std::ios_base::vtable;
        sub_1E5DD0A07C4(v316);
        if ( v276.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v275, (void *)v275, v276.m128i_i64[1]);
        v31 = (char *)v265;
        if ( (_QWORD)v265 )
        {
          v32 = *((char **)&v265 + 1);
          if ( (_QWORD)v265 != *((_QWORD *)&v265 + 1) )
          {
            do
            {
              std::string::_Tidy_deallocate((__int64)v31);
              v31 += 32;
            }
            while ( v31 != v32 );
            v31 = (char *)v265;
          }
          goto LABEL_64;
        }
      }
    }
  }
  if ( (unsigned __int64)sub_1E5DCCCF4D0(&qword_1E5DD76B650) > 1 )
    v2 = sub_1E5DCCCF4D0(&qword_1E5DD76B650) - 1;
  LOBYTE(v388) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B740, v2, &v388);
  LOBYTE(v388) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B700, v2, &v388);
  byte_1E5DD7693E8 = 1;
  sub_1E5DCDA19E0();
  std::string::_Tidy_deallocate((__int64)v279);
  sub_1E5DCC69E60(v387);
  sub_1E5DCCD29D0(v309);
  return 1;
}

