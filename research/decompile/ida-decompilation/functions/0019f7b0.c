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
  __int64 v16; // r9
  __int64 v17; // r12
  __int64 v18; // r15
  __int128 v19; // kr10_16
  __int64 v20; // r14
  __int64 v21; // rbx
  bool v22; // zf
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rbx
  __m128i si128; // xmm6
  unsigned __int8 v29; // al
  __int64 v30; // rax
  __int64 v31; // rax
  char *v32; // rbx
  char *v33; // rsi
  _QWORD *v34; // rbx
  _DWORD *v35; // rax
  _DWORD *v36; // rsi
  int v37; // eax
  _QWORD *v38; // rbx
  _DWORD *v39; // rax
  _DWORD *v40; // rsi
  double v41; // xmm0_8
  __int64 v42; // rbx
  _DWORD *v43; // rax
  _DWORD *v44; // r14
  _QWORD *v45; // rsi
  double v46; // xmm0_8
  _QWORD *v47; // rbx
  _DWORD *v48; // rax
  _DWORD *v49; // rsi
  double v50; // xmm0_8
  __int64 v51; // rbx
  _DWORD *v52; // rax
  _DWORD *v53; // r14
  _QWORD *v54; // rsi
  double v55; // xmm0_8
  __int64 v56; // rbx
  _DWORD *v57; // rax
  _DWORD *v58; // r14
  _QWORD *v59; // rsi
  double v60; // xmm0_8
  __int64 v61; // rbx
  _DWORD *v62; // rax
  _DWORD *v63; // r14
  _QWORD *v64; // rsi
  int v65; // eax
  __int64 v66; // rbx
  _DWORD *v67; // rax
  _DWORD *v68; // r14
  _QWORD *v69; // rsi
  double v70; // xmm0_8
  _QWORD *v71; // rbx
  _DWORD *v72; // rax
  _DWORD *v73; // rsi
  __int128 v74; // xmm0
  _QWORD *v75; // rax
  bool v76; // al
  unsigned __int64 *v77; // rbx
  unsigned __int64 *v78; // rbx
  unsigned __int64 v79; // rcx
  _QWORD *v80; // rbx
  _DWORD *v81; // rax
  _DWORD *v82; // r14
  _QWORD *v83; // rsi
  double v84; // xmm0_8
  __int64 v85; // rbx
  _DWORD *v86; // rax
  _DWORD *v87; // r14
  _QWORD *v88; // rsi
  double v89; // xmm0_8
  _QWORD *v90; // rbx
  _DWORD *v91; // rax
  _DWORD *v92; // rsi
  double v93; // xmm0_8
  _QWORD *v94; // rbx
  _DWORD *v95; // rax
  _DWORD *v96; // rsi
  double v97; // xmm0_8
  _QWORD *v98; // rbx
  _DWORD *v99; // rax
  _DWORD *v100; // rsi
  double v101; // xmm0_8
  _QWORD *v102; // rbx
  _DWORD *v103; // rax
  _DWORD *v104; // rsi
  double v105; // xmm0_8
  _QWORD *v106; // rbx
  _DWORD *v107; // rax
  _DWORD *v108; // rsi
  double v109; // xmm0_8
  _QWORD *v110; // rbx
  _DWORD *v111; // rax
  _DWORD *v112; // rsi
  double v113; // xmm0_8
  _QWORD *v114; // rbx
  _DWORD *v115; // rax
  _DWORD *v116; // rsi
  _QWORD *v117; // rbx
  _DWORD *v118; // rax
  _DWORD *v119; // rsi
  __int16 v120; // ax
  _QWORD *v121; // rbx
  _DWORD *v122; // rax
  _DWORD *v123; // rsi
  __int16 v124; // ax
  _QWORD *v125; // rbx
  _DWORD *v126; // rax
  _DWORD *v127; // rsi
  int v128; // eax
  _QWORD *v129; // rbx
  _DWORD *v130; // rax
  _DWORD *v131; // rsi
  int v132; // eax
  _QWORD *v133; // rbx
  _DWORD *v134; // rax
  _DWORD *v135; // rsi
  double v136; // xmm0_8
  _QWORD *v137; // rbx
  _DWORD *v138; // rax
  _DWORD *v139; // rsi
  _QWORD *v140; // rsi
  _QWORD *v141; // r10
  _QWORD *v142; // rdx
  _QWORD *v143; // r8
  _QWORD *v144; // r9
  _QWORD *v145; // rax
  __int64 v146; // rcx
  bool v147; // al
  _QWORD *v148; // rsi
  _DWORD *v149; // rax
  _DWORD *v150; // rbx
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // r8
  __int64 v154; // r9
  double v155; // xmm0_8
  _QWORD *v156; // rbx
  _DWORD *v157; // rax
  _DWORD *v158; // rsi
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  double v163; // xmm0_8
  _QWORD *v164; // rbx
  _DWORD *v165; // rax
  _DWORD *v166; // rsi
  __int64 v167; // rdx
  __int64 v168; // r8
  __int64 v169; // r9
  double v170; // xmm0_8
  _QWORD *v171; // rax
  __int64 v172; // rcx
  bool v173; // al
  _QWORD *v174; // rbx
  _DWORD *v175; // rax
  _DWORD *v176; // rsi
  __int64 v177; // rdx
  __int64 v178; // rcx
  __int64 v179; // r8
  __int64 v180; // r9
  double v181; // xmm0_8
  _QWORD *v182; // rbx
  _DWORD *v183; // rax
  _DWORD *v184; // rsi
  __int64 v185; // rdx
  __int64 v186; // rcx
  __int64 v187; // r8
  __int64 v188; // r9
  double v189; // xmm0_8
  _QWORD *v190; // rbx
  _DWORD *v191; // rax
  _DWORD *v192; // rsi
  __int64 v193; // rdx
  __int64 v194; // r8
  __int64 v195; // r9
  double v196; // xmm0_8
  _QWORD *v197; // rax
  __int64 v198; // rcx
  bool v199; // al
  _QWORD *v200; // rbx
  _DWORD *v201; // rax
  _DWORD *v202; // rsi
  int v203; // eax
  __int64 v204; // rdx
  __int64 v205; // r8
  __int64 v206; // r9
  __int64 v207; // rbx
  _QWORD *v208; // rax
  __int64 v209; // rcx
  bool v210; // al
  _DWORD *v211; // rsi
  _QWORD *v212; // rbx
  char v213; // al
  __int64 v214; // r8
  __int64 v215; // r9
  __int64 v216; // rbx
  __int64 v217; // rbx
  __int64 v218; // r8
  __int64 v219; // r9
  __int64 v220; // rbx
  __int64 v221; // r8
  __int64 v222; // r9
  __int64 v223; // rbx
  __int64 v224; // r8
  __int64 v225; // r9
  __int64 v226; // rbx
  __int64 v227; // r8
  __int64 v228; // r9
  __int64 v229; // r8
  __int64 v230; // r9
  _QWORD *v231; // rdx
  _QWORD *v232; // rdx
  _QWORD *v233; // rbx
  __int64 v234; // rdx
  __int64 v235; // rcx
  __int64 v236; // r8
  __int64 v237; // r9
  _DWORD *v238; // rax
  _DWORD *v239; // rsi
  _QWORD *v240; // rax
  bool v241; // al
  _QWORD *v242; // rax
  bool v243; // al
  _QWORD *v244; // rax
  bool v245; // al
  _QWORD *v246; // rax
  bool v247; // al
  _QWORD *v248; // rax
  bool v249; // al
  _DWORD *v250; // rax
  _DWORD *v251; // r14
  unsigned int *v252; // rbx
  unsigned __int64 v253; // rax
  bool v254; // dl
  unsigned __int64 *v255; // rbx
  _QWORD *v256; // rax
  bool v257; // al
  _QWORD *v258; // rax
  bool v259; // al
  _QWORD *v260; // rbx
  _DWORD *v261; // rax
  _DWORD *v262; // rsi
  int v263; // eax
  unsigned __int64 v264; // rcx
  _QWORD *v265; // rbx
  _DWORD *v266; // rax
  _DWORD *v267; // rsi
  __int64 v268; // rdx
  __int64 v269; // rcx
  __int64 v270; // r8
  __int64 v271; // r9
  double v272; // xmm0_8
  _QWORD *v273; // rbx
  _DWORD *v274; // rax
  _DWORD *v275; // rsi
  double v276; // xmm0_8
  char *v277; // rsi
  __int128 v278; // [rsp+30h] [rbp-748h] BYREF
  __int64 v279; // [rsp+40h] [rbp-738h]
  __int64 v280; // [rsp+48h] [rbp-730h]
  _QWORD *v281; // [rsp+50h] [rbp-728h] BYREF
  __int64 v282; // [rsp+58h] [rbp-720h] BYREF
  __int128 v283; // [rsp+60h] [rbp-718h] BYREF
  __int64 v284; // [rsp+70h] [rbp-708h]
  __int64 v285; // [rsp+78h] [rbp-700h]
  _QWORD *v286; // [rsp+80h] [rbp-6F8h] BYREF
  __int64 v287; // [rsp+88h] [rbp-6F0h] BYREF
  __int128 v288; // [rsp+90h] [rbp-6E8h] BYREF
  __m128i v289; // [rsp+A0h] [rbp-6D8h]
  __int128 v290; // [rsp+B0h] [rbp-6C8h] BYREF
  __m128i v291; // [rsp+C0h] [rbp-6B8h]
  unsigned __int64 v292[2]; // [rsp+D0h] [rbp-6A8h] BYREF
  __int64 v293; // [rsp+E0h] [rbp-698h]
  _QWORD *v294; // [rsp+F0h] [rbp-688h] BYREF
  _QWORD *v295; // [rsp+F8h] [rbp-680h] BYREF
  _QWORD *v296; // [rsp+100h] [rbp-678h] BYREF
  _QWORD *v297; // [rsp+108h] [rbp-670h] BYREF
  _QWORD *v298; // [rsp+110h] [rbp-668h] BYREF
  _QWORD *v299; // [rsp+118h] [rbp-660h] BYREF
  _QWORD *v300; // [rsp+120h] [rbp-658h] BYREF
  _QWORD *v301; // [rsp+128h] [rbp-650h] BYREF
  _QWORD *v302; // [rsp+130h] [rbp-648h] BYREF
  _QWORD *v303; // [rsp+138h] [rbp-640h] BYREF
  _QWORD *v304; // [rsp+140h] [rbp-638h] BYREF
  _QWORD *v305; // [rsp+148h] [rbp-630h] BYREF
  _QWORD *v306; // [rsp+150h] [rbp-628h] BYREF
  _QWORD *v307; // [rsp+158h] [rbp-620h] BYREF
  _QWORD *v308; // [rsp+160h] [rbp-618h] BYREF
  _QWORD *v309; // [rsp+168h] [rbp-610h] BYREF
  _QWORD *v310; // [rsp+170h] [rbp-608h] BYREF
  _QWORD *v311; // [rsp+178h] [rbp-600h] BYREF
  _QWORD *v312; // [rsp+180h] [rbp-5F8h] BYREF
  _QWORD *v313; // [rsp+188h] [rbp-5F0h] BYREF
  _QWORD *v314; // [rsp+190h] [rbp-5E8h] BYREF
  _QWORD *v315; // [rsp+198h] [rbp-5E0h] BYREF
  _QWORD *v316; // [rsp+1A0h] [rbp-5D8h] BYREF
  unsigned int *v317[2]; // [rsp+1A8h] [rbp-5D0h] BYREF
  _QWORD *v318; // [rsp+1B8h] [rbp-5C0h] BYREF
  _QWORD *v319; // [rsp+1C0h] [rbp-5B8h] BYREF
  _QWORD *v320; // [rsp+1C8h] [rbp-5B0h] BYREF
  _QWORD *v321; // [rsp+1D0h] [rbp-5A8h] BYREF
  __int64 v322[3]; // [rsp+1D8h] [rbp-5A0h] BYREF
  _QWORD *v323; // [rsp+1F0h] [rbp-588h] BYREF
  _QWORD *v324; // [rsp+1F8h] [rbp-580h] BYREF
  _QWORD v325[2]; // [rsp+200h] [rbp-578h] BYREF
  _QWORD v326[2]; // [rsp+210h] [rbp-568h] BYREF
  _QWORD v327[15]; // [rsp+220h] [rbp-558h] BYREF
  int v328; // [rsp+29Ch] [rbp-4DCh]
  _QWORD v329[3]; // [rsp+2A0h] [rbp-4D8h] BYREF
  int v330; // [rsp+2B8h] [rbp-4C0h]
  __int128 v331; // [rsp+2C0h] [rbp-4B8h]
  __int128 v332; // [rsp+2D0h] [rbp-4A8h]
  __int128 v333; // [rsp+2E0h] [rbp-498h]
  __int64 v334; // [rsp+2F0h] [rbp-488h]
  char v335; // [rsp+2F8h] [rbp-480h]
  _DWORD v336[12]; // [rsp+300h] [rbp-478h] BYREF
  _OWORD v337[2]; // [rsp+330h] [rbp-448h] BYREF
  _OWORD v338[2]; // [rsp+350h] [rbp-428h] BYREF
  _OWORD v339[2]; // [rsp+370h] [rbp-408h] BYREF
  bool v340; // [rsp+390h] [rbp-3E8h]
  int v341; // [rsp+394h] [rbp-3E4h]
  int v342; // [rsp+398h] [rbp-3E0h]
  int v343; // [rsp+39Ch] [rbp-3DCh]
  int v344; // [rsp+3A0h] [rbp-3D8h]
  int v345; // [rsp+3A4h] [rbp-3D4h]
  int v346; // [rsp+3A8h] [rbp-3D0h]
  int v347; // [rsp+3ACh] [rbp-3CCh]
  int v348; // [rsp+3B0h] [rbp-3C8h]
  int v349; // [rsp+3B4h] [rbp-3C4h]
  __int16 v350; // [rsp+3B8h] [rbp-3C0h]
  __int16 v351; // [rsp+3BAh] [rbp-3BEh]
  bool v352; // [rsp+3BCh] [rbp-3BCh]
  int v353; // [rsp+3C0h] [rbp-3B8h]
  int v354; // [rsp+3C4h] [rbp-3B4h]
  int v355; // [rsp+3C8h] [rbp-3B0h]
  bool v356; // [rsp+3CCh] [rbp-3ACh]
  int v357; // [rsp+3D0h] [rbp-3A8h]
  int v358; // [rsp+3D4h] [rbp-3A4h]
  int v359; // [rsp+3D8h] [rbp-3A0h]
  bool v360; // [rsp+3DCh] [rbp-39Ch]
  int v361; // [rsp+3E0h] [rbp-398h]
  bool v362; // [rsp+3E4h] [rbp-394h]
  char v363; // [rsp+3E5h] [rbp-393h]
  bool v364; // [rsp+3E6h] [rbp-392h]
  int v365; // [rsp+3E8h] [rbp-390h]
  bool v366; // [rsp+3ECh] [rbp-38Ch]
  int v367; // [rsp+3F0h] [rbp-388h]
  bool v368; // [rsp+3F4h] [rbp-384h]
  __int16 v369; // [rsp+3F6h] [rbp-382h]
  __int16 v370; // [rsp+3F8h] [rbp-380h]
  bool v371; // [rsp+3FAh] [rbp-37Eh]
  char v372; // [rsp+3FBh] [rbp-37Dh]
  bool v373; // [rsp+3FCh] [rbp-37Ch]
  bool v374; // [rsp+3FDh] [rbp-37Bh]
  int v375; // [rsp+400h] [rbp-378h]
  int v376; // [rsp+404h] [rbp-374h]
  int v377; // [rsp+408h] [rbp-370h]
  bool v378; // [rsp+40Ch] [rbp-36Ch]
  bool v379; // [rsp+40Dh] [rbp-36Bh]
  bool v380; // [rsp+40Eh] [rbp-36Ah]
  bool v381; // [rsp+40Fh] [rbp-369h]
  int v382; // [rsp+410h] [rbp-368h]
  int v383; // [rsp+418h] [rbp-360h]
  int v384; // [rsp+41Ch] [rbp-35Ch]
  int v385; // [rsp+420h] [rbp-358h]
  bool v386; // [rsp+424h] [rbp-354h]
  int v387; // [rsp+428h] [rbp-350h]
  char v388; // [rsp+42Ch] [rbp-34Ch]
  bool v389; // [rsp+42Dh] [rbp-34Bh]
  int v390; // [rsp+430h] [rbp-348h]
  bool v391; // [rsp+434h] [rbp-344h]
  int v392; // [rsp+44Ch] [rbp-32Ch]
  int v393; // [rsp+494h] [rbp-2E4h]
  int v394; // [rsp+498h] [rbp-2E0h]
  unsigned __int64 v395[8]; // [rsp+4A0h] [rbp-2D8h] BYREF
  _BYTE v396[56]; // [rsp+4E0h] [rbp-298h] BYREF
  _BYTE v397[56]; // [rsp+518h] [rbp-260h] BYREF
  _BYTE v398[64]; // [rsp+550h] [rbp-228h] BYREF
  _QWORD v399[52]; // [rsp+590h] [rbp-1E8h] BYREF
  _QWORD *v400; // [rsp+780h] [rbp+8h] BYREF
  _QWORD *v401; // [rsp+788h] [rbp+10h] BYREF
  int v402; // [rsp+790h] [rbp+18h]
  _QWORD *v403; // [rsp+798h] [rbp+20h] BYREF

  v400 = a1;
  v2 = 0;
  v3 = 0;
  v402 = 0;
  if ( !a1[2] )
    return 0;
  sub_1E5DCDAE410(v322);
  sub_1E5DCC0F4C0((__int64)&v290);
  v4 = (char *)sub_1E5DCC0F3C0(a1);
  v6 = sub_1E5DCC79550(v5);
  while ( v4 != v6 )
  {
    v7 = *v4;
    if ( *v4 != 32 && (((v7 - 9) & 0xFA) != 0 || v7 == 14) )
      sub_1E5DCC29E30((unsigned __int64 *)&v290, v7);
    ++v4;
  }
  v8 = &v290;
  if ( !v291.m128i_i64[0] )
    v8 = (__int128 *)a1;
  sub_1E5DCD98540((__int64)v292, v8);
  if ( v293 )
  {
    v395[7] = 0;
    sub_1E5DCC426A0(&v281, v292, (__int64)v395, 1u);
    sub_1E5DCC45E20(&v286);
    sub_1E5DCC4AF60(&v288);
    v9 = (char)v281;
    if ( (_BYTE)v281 == 1 )
    {
      if ( !sub_1E5DCC427E0((__int64)&v281, (__int64)&dword_1E5DD26CD44) )
        goto LABEL_50;
      if ( *(_BYTE *)sub_1E5DCC428D0((__int64)&v281, (__int64)&dword_1E5DD26CD44) == 2 )
      {
        v10 = sub_1E5DCC428D0((__int64)&v281, (__int64)&dword_1E5DD26CD44);
        v11 = (char *)sub_1E5DCC4E7C0((__int64)&v283, v10);
        sub_1E5DCC49190((char *)&v286, v11);
        if ( sub_1E5DCC427E0((__int64)&v281, (__int64)&qword_1E5DD26CD38)
          && *(_BYTE *)sub_1E5DCC428D0((__int64)&v281, (__int64)&qword_1E5DD26CD38) == 2 )
        {
          v12 = sub_1E5DCC428D0((__int64)&v281, (__int64)&qword_1E5DD26CD38);
          sub_1E5DCC436A0(v12, &v278);
          sub_1E5DCC43610(v13, &v283);
          while ( sub_1E5DCC42920(&v278, &v283) )
          {
            v14 = sub_1E5DCC434B0(&v278);
            LOBYTE(v401) = sub_1E5DCDAD340(v14);
            sub_1E5DCC4AD50((__int64 *)&v288, (char *)&v401);
            sub_1E5DCC43430((__int64)&v278);
          }
        }
LABEL_23:
        sub_1E5DCDAE280(&qword_1E5DD76B650);
        sub_1E5DCC436A0((__int64)&v286, &v278);
        sub_1E5DCC43610((__int64)&v286, &v283);
        v17 = v285;
        v18 = v283;
LABEL_24:
        v19 = v278;
        v20 = v279;
        v21 = v280;
        while ( (_QWORD)v19 == v18 )
        {
          switch ( *(_BYTE *)v19 )
          {
            case 1:
              v22 = *((_QWORD *)&v19 + 1) == *((_QWORD *)&v283 + 1);
              break;
            case 2:
              v22 = v20 == v284;
              break;
            default:
              v22 = v21 == v17;
              break;
          }
          if ( v22 )
          {
            v25 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
            v26 = v25 - 1;
            if ( v25 <= 1 )
              v26 = 0;
            if ( v289.m128i_i64[1] == v26 )
            {
              sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B740, (unsigned __int64 *)&v288);
              qword_1E5DD76B758 = v289.m128i_i64[1];
              sub_1E5DCC8D9B0((unsigned __int64 *)&qword_1E5DD76B700, (unsigned __int64 *)&v288);
              qword_1E5DD76B718 = v289.m128i_i64[1];
            }
            else
            {
              LOBYTE(v401) = 1;
              if ( qword_1E5DD76B740 != qword_1E5DD76B748 )
                qword_1E5DD76B748 = qword_1E5DD76B740;
              qword_1E5DD76B758 = 0;
              v283 = (unsigned __int64)qword_1E5DD76B740;
              sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B740, v317, &v283, v26, (char *)&v401);
              LOBYTE(v401) = 1;
              if ( qword_1E5DD76B700 != qword_1E5DD76B708 )
                qword_1E5DD76B708 = qword_1E5DD76B700;
              qword_1E5DD76B718 = 0;
              v283 = (unsigned __int64)qword_1E5DD76B700;
              sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B700, v317, &v283, v26, (char *)&v401);
            }
            byte_1E5DD7693E8 = 1;
            sub_1E5DCDA19E0();
            sub_1E5DCC2E490((__int64)&v288);
            sub_1E5DCC454C0(&v287, (unsigned __int8)v286);
            sub_1E5DCC454C0(&v282, (unsigned __int8)v281);
            sub_1E5DCC10CE0((__int64)v292);
            sub_1E5DCC10CE0((__int64)&v290);
            sub_1E5DCCD29D0(v322);
            return 1;
          }
          switch ( *(_BYTE *)v19 )
          {
            case 0:
              goto LABEL_325;
            case 1:
              v23 = *((_QWORD *)&v19 + 1) + 64LL;
              goto LABEL_36;
            case 2:
              v23 = v20;
              goto LABEL_36;
            default:
              if ( v21 )
                goto LABEL_326;
              v23 = v19;
LABEL_36:
              v24 = sub_1E5DCD9A700((__int64)v399, v23, 0x1E5DCC00000LL, v16);
              sub_1E5DCCD1510(&qword_1E5DD76B650, v24);
              sub_1E5DCCC1570((__int64)v399);
              switch ( *(_BYTE *)v19 )
              {
                case 1:
                  sub_1E5DCC44AA0((__int64 **)&v278 + 1);
                  goto LABEL_24;
                case 2:
                  v20 += 16;
                  v279 = v20;
                  break;
                default:
                  v280 = ++v21;
                  break;
              }
              break;
          }
        }
        sub_1E5DCC0CA20((__int64)&v278, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00((__int64)v398, 212, (__int64)&v278);
        sub_1E5DD0BE040(v398, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_325:
        sub_1E5DCC0CA20((__int64)&v278, (__int64)"cannot get value");
        sub_1E5DCC44B00((__int64)v396, 214, (__int64)&v278);
        sub_1E5DD0BE040(v396, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_326:
        sub_1E5DCC0CA20((__int64)&v278, (__int64)"cannot get value");
        sub_1E5DCC44B00((__int64)v397, 214, (__int64)&v278);
        sub_1E5DD0BE040(v397, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
LABEL_327:
        sub_1E5DD09D61C("invalid stoi argument");
      }
      v9 = (char)v281;
    }
    if ( v9 == 2 )
    {
      v15 = (char *)sub_1E5DCC4E7C0((__int64)&v283, (__int64)&v281);
      sub_1E5DCC49190((char *)&v286, v15);
      goto LABEL_23;
    }
LABEL_50:
    sub_1E5DCC2E490((__int64)&v288);
    sub_1E5DCC454C0(&v287, (unsigned __int8)v286);
    sub_1E5DCC454C0(&v282, (unsigned __int8)v281);
    sub_1E5DCC10CE0((__int64)v292);
    sub_1E5DCC10CE0((__int64)&v290);
    sub_1E5DCCD29D0(v322);
    return 0;
  }
  sub_1E5DCC10CE0((__int64)v292);
  sub_1E5DCC10CE0((__int64)&v290);
  sub_1E5DCDAE280(&qword_1E5DD76B650);
  sub_1E5DCC6AD40((__int64)v399, (__int64)a1, 1, 1);
  sub_1E5DCC0F4C0((__int64)v292);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( 1 )
  {
    v29 = sub_1E5DCC39D20((__int64)v399 + *(int *)(v399[0] + 4LL), 0xAu);
    v30 = sub_1E5DCC86AB0((__int64)v399, v292, v29);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v30 + 4LL) + v30 + 16) & 6) != 0 )
      break;
    if ( v293 )
    {
      v278 = 0;
      v279 = 0;
      v288 = 0;
      v289 = si128;
      LOBYTE(v288) = 0;
      v326[0] = &unk_1E5DD2629D0;
      v329[1] = 0;
      v329[2] = 0;
      v330 = 0;
      v331 = 0;
      v332 = 0;
      v333 = 0;
      v334 = 0;
      v335 = 0;
      v3 |= 4u;
      v402 = v3;
      v329[0] = &std::istream::`vftable';
      v328 = 120;
      v326[1] = 0;
      sub_1E5DCC3B850((__int64)v329, (__int64)v327, 0);
      *(_QWORD *)((char *)v326 + *(int *)(v326[0] + 4LL)) = &std::istringstream::`vftable';
      *(_DWORD *)((char *)&v325[1] + *(int *)(v326[0] + 4LL) + 4) = *(_DWORD *)(v326[0] + 4LL) - 144;
      sub_1E5DCC6B310((__int64)v327, v292, 1);
      while ( 1 )
      {
        v31 = sub_1E5DCC86AB0((__int64)v326, (unsigned __int64 *)&v288, 9u);
        if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v31 + 4LL) + v31 + 16) & 6) != 0 )
          break;
        sub_1E5DCC2A090(&v278, (__int64)&v288);
      }
      if ( (unsigned __int64)((__int64)(*((_QWORD *)&v278 + 1) - v278) >> 5) >= 0xB )
      {
        sub_1E5DCCC1130((__int64)v336);
        v34 = (_QWORD *)v278;
        v35 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v36 = v35;
        if ( v34[3] > 0xFu )
          v34 = (_QWORD *)*v34;
        *v35 = 0;
        v37 = sub_1E5DD0C6A98(v34, &v400, 10);
        if ( v34 == v400 )
          goto LABEL_327;
        if ( *v36 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v336[0] = v37;
        v38 = (_QWORD *)(v278 + 32);
        v39 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v40 = v39;
        if ( v38[3] > 0xFu )
          v38 = (_QWORD *)*v38;
        *v39 = 0;
        v41 = sub_1E5DD0CAFDC(v38, &v401);
        if ( v38 == v401 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v40 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[1] = LODWORD(v41);
        v42 = v278;
        v43 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v44 = v43;
        v45 = (_QWORD *)(v42 + 64);
        if ( *(_QWORD *)(v42 + 88) > 0xFu )
          v45 = (_QWORD *)*v45;
        *v43 = 0;
        v46 = sub_1E5DD0CAFDC(v45, &v403);
        if ( v45 == v403 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v44 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[2] = LODWORD(v46);
        v47 = (_QWORD *)(v278 + 96);
        v48 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v49 = v48;
        if ( v47[3] > 0xFu )
          v47 = (_QWORD *)*v47;
        *v48 = 0;
        v50 = sub_1E5DD0CAFDC(v47, &v318);
        if ( v47 == v318 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v49 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[3] = LODWORD(v50);
        v51 = v278;
        v52 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v53 = v52;
        v54 = (_QWORD *)(v51 + 128);
        if ( *(_QWORD *)(v51 + 152) > 0xFu )
          v54 = (_QWORD *)*v54;
        *v52 = 0;
        v55 = sub_1E5DD0CAFDC(v54, &v319);
        if ( v54 == v319 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v53 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[4] = LODWORD(v55);
        v56 = v278;
        v57 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v58 = v57;
        v59 = (_QWORD *)(v56 + 160);
        if ( *(_QWORD *)(v56 + 184) > 0xFu )
          v59 = (_QWORD *)*v59;
        *v57 = 0;
        v60 = sub_1E5DD0CAFDC(v59, &v320);
        if ( v59 == v320 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v58 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[5] = LODWORD(v60);
        v61 = v278;
        v62 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v63 = v62;
        v64 = (_QWORD *)(v61 + 192);
        if ( *(_QWORD *)(v61 + 216) > 0xFu )
          v64 = (_QWORD *)*v64;
        *v62 = 0;
        v65 = sub_1E5DD0C6A98(v64, &v321, 10);
        if ( v64 == v321 )
          sub_1E5DD09D61C("invalid stoi argument");
        if ( *v63 == 34 )
          sub_1E5DD09D664("stoi argument out of range");
        v336[7] = v65;
        v66 = v278;
        v67 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v68 = v67;
        v69 = (_QWORD *)(v66 + 224);
        if ( *(_QWORD *)(v66 + 248) > 0xFu )
          v69 = (_QWORD *)*v69;
        *v67 = 0;
        v70 = sub_1E5DD0CAFDC(v69, &v323);
        if ( v69 == v323 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v68 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[8] = LODWORD(v70);
        v71 = (_QWORD *)(v278 + 256);
        v72 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
        v73 = v72;
        if ( v71[3] > 0xFu )
          v71 = (_QWORD *)*v71;
        *v72 = 0;
        *(double *)&v74 = sub_1E5DD0CAFDC(v71, &v324);
        if ( v71 == v324 )
          sub_1E5DD09D61C("invalid stof argument");
        if ( *v73 == 34 )
          sub_1E5DD09D664("stof argument out of range");
        v336[9] = v74;
        v75 = (_QWORD *)(v278 + 288);
        if ( *(_QWORD *)(v278 + 312) > 0xFu )
          v75 = (_QWORD *)*v75;
        v76 = *(_QWORD *)(v278 + 304) == 1 && *(_BYTE *)v75 == 48;
        v340 = !v76;
        v77 = sub_1E5DCD97CF0((unsigned __int64 *)&v290, (_QWORD *)(v278 + 320));
        if ( v337 != (_OWORD *)v77 )
        {
          sub_1E5DCC10CE0((__int64)v337);
          v74 = *(_OWORD *)v77;
          v337[0] = *(_OWORD *)v77;
          v337[1] = *((_OWORD *)v77 + 1);
          v77[2] = 0;
          v77[3] = 15;
          *(_BYTE *)v77 = 0;
        }
        sub_1E5DCC10CE0((__int64)&v290);
        if ( (unsigned __int64)((__int64)(*((_QWORD *)&v278 + 1) - v278) >> 5) <= 0xB )
        {
          v290 = 0;
          v291 = si128;
          LOBYTE(v290) = 0;
          v78 = (unsigned __int64 *)&v290;
          v3 |= 2u;
        }
        else
        {
          v78 = sub_1E5DCD97CF0(v395, (_QWORD *)(v278 + 352));
          v3 |= 1u;
          if ( v338 == (_OWORD *)v78 )
            goto LABEL_113;
        }
        sub_1E5DCC10CE0((__int64)v338);
        v74 = *(_OWORD *)v78;
        v338[0] = *(_OWORD *)v78;
        v338[1] = *((_OWORD *)v78 + 1);
        v78[2] = 0;
        v78[3] = 15;
        *(_BYTE *)v78 = 0;
LABEL_113:
        if ( (v3 & 2) != 0 )
        {
          v3 &= ~2u;
          if ( v291.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v290, (void *)v290, v291.m128i_i64[1]);
        }
        if ( (v3 & 1) != 0 )
        {
          v3 &= ~1u;
          sub_1E5DCC10CE0((__int64)v395);
        }
        v79 = *((_QWORD *)&v278 + 1);
        v80 = (_QWORD *)v278;
        if ( (unsigned __int64)((__int64)(*((_QWORD *)&v278 + 1) - v278) >> 5) >= 0x17 )
        {
          v81 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v82 = v81;
          v83 = v80 + 48;
          if ( v80[51] > 0xFu )
            v83 = (_QWORD *)*v83;
          *v81 = 0;
          v84 = sub_1E5DD0CAFDC(v83, v325);
          if ( v83 == (_QWORD *)v325[0] )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v82 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v341 = LODWORD(v84);
          v85 = v278;
          v86 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v87 = v86;
          v88 = (_QWORD *)(v85 + 416);
          if ( *(_QWORD *)(v85 + 440) > 0xFu )
            v88 = (_QWORD *)*v88;
          *v86 = 0;
          v89 = sub_1E5DD0CAFDC(v88, &v294);
          if ( v88 == v294 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v87 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v342 = LODWORD(v89);
          v90 = (_QWORD *)(v278 + 448);
          v91 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v92 = v91;
          if ( v90[3] > 0xFu )
            v90 = (_QWORD *)*v90;
          *v91 = 0;
          v93 = sub_1E5DD0CAFDC(v90, &v295);
          if ( v90 == v295 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v92 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v343 = LODWORD(v93);
          v94 = (_QWORD *)(v278 + 480);
          v95 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v96 = v95;
          if ( v94[3] > 0xFu )
            v94 = (_QWORD *)*v94;
          *v95 = 0;
          v97 = sub_1E5DD0CAFDC(v94, &v296);
          if ( v94 == v296 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v96 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v344 = LODWORD(v97);
          v98 = (_QWORD *)(v278 + 512);
          v99 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v100 = v99;
          if ( v98[3] > 0xFu )
            v98 = (_QWORD *)*v98;
          *v99 = 0;
          v101 = sub_1E5DD0CAFDC(v98, &v297);
          if ( v98 == v297 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v100 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v345 = LODWORD(v101);
          v102 = (_QWORD *)(v278 + 544);
          v103 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v104 = v103;
          if ( v102[3] > 0xFu )
            v102 = (_QWORD *)*v102;
          *v103 = 0;
          v105 = sub_1E5DD0CAFDC(v102, &v298);
          if ( v102 == v298 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v104 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v346 = LODWORD(v105);
          v106 = (_QWORD *)(v278 + 576);
          v107 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v108 = v107;
          if ( v106[3] > 0xFu )
            v106 = (_QWORD *)*v106;
          *v107 = 0;
          v109 = sub_1E5DD0CAFDC(v106, &v299);
          if ( v106 == v299 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v108 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v347 = LODWORD(v109);
          v110 = (_QWORD *)(v278 + 608);
          v111 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v112 = v111;
          if ( v110[3] > 0xFu )
            v110 = (_QWORD *)*v110;
          *v111 = 0;
          v113 = sub_1E5DD0CAFDC(v110, &v300);
          if ( v110 == v300 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v112 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v348 = LODWORD(v113);
          v114 = (_QWORD *)(v278 + 640);
          v115 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v116 = v115;
          if ( v114[3] > 0xFu )
            v114 = (_QWORD *)*v114;
          *v115 = 0;
          *(double *)&v74 = sub_1E5DD0CAFDC(v114, &v301);
          if ( v114 == v301 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v116 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v349 = v74;
          v117 = (_QWORD *)(v278 + 672);
          v118 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v119 = v118;
          if ( v117[3] > 0xFu )
            v117 = (_QWORD *)*v117;
          *v118 = 0;
          v120 = sub_1E5DD0C6A98(v117, &v302, 10);
          if ( v117 == v302 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v119 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v350 = v120;
          v121 = (_QWORD *)(v278 + 704);
          v122 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v123 = v122;
          if ( v121[3] > 0xFu )
            v121 = (_QWORD *)*v121;
          *v122 = 0;
          v124 = sub_1E5DD0C6A98(v121, &v303, 10);
          if ( v121 == v303 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v123 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v351 = v124;
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v80) >> 5) >= 0x19 )
        {
          v125 = v80 + 92;
          v126 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v127 = v126;
          if ( v125[3] > 0xFu )
            v125 = (_QWORD *)*v125;
          *v126 = 0;
          v128 = sub_1E5DD0C6A98(v125, &v304, 10);
          if ( v125 == v304 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v127 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v382 = v128;
          v129 = (_QWORD *)(v278 + 768);
          v130 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v131 = v130;
          if ( v129[3] > 0xFu )
            v129 = (_QWORD *)*v129;
          *v130 = 0;
          v132 = sub_1E5DD0C6A98(v129, &v305, 10);
          if ( v129 == v305 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v131 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v383 = v132;
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v80) >> 5) >= 0x1B )
        {
          v133 = v80 + 100;
          v134 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v135 = v134;
          if ( v133[3] > 0xFu )
            v133 = (_QWORD *)*v133;
          *v134 = 0;
          v136 = sub_1E5DD0CAFDC(v133, &v306);
          if ( v133 == v306 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v135 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v384 = LODWORD(v136);
          v137 = (_QWORD *)(v278 + 832);
          v138 = (_DWORD *)((__int64 (*)(void))sub_1E5DD0C5C70)();
          v139 = v138;
          if ( v137[3] > 0xFu )
            v137 = (_QWORD *)*v137;
          *v138 = 0;
          *(double *)&v74 = sub_1E5DD0CAFDC(v137, &v307);
          if ( v137 == v307 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v139 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v385 = v74;
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        v140 = v80;
        v141 = v80;
        v142 = v80;
        v143 = v80;
        v144 = v80;
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v80) >> 5) >= 0x39 )
        {
          v145 = v80 + 108;
          v146 = v80[110];
          if ( v80[111] > 0xFu )
            v145 = (_QWORD *)*v145;
          v147 = v146 == 1 && *(_BYTE *)v145 == 48;
          v352 = !v147;
          v148 = v80 + 112;
          v149 = (_DWORD *)sub_1E5DD0C5C70(v146, v80, v80, v80);
          v150 = v149;
          if ( v148[3] > 0xFu )
            v148 = (_QWORD *)*v148;
          *v149 = 0;
          v155 = sub_1E5DD0CAFDC(v148, &v308);
          if ( v148 == v308 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v150 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v353 = LODWORD(v155);
          v156 = (_QWORD *)(v278 + 928);
          v157 = (_DWORD *)sub_1E5DD0C5C70(v152, v151, v153, v154);
          v158 = v157;
          if ( v156[3] > 0xFu )
            v156 = (_QWORD *)*v156;
          *v157 = 0;
          v163 = sub_1E5DD0CAFDC(v156, &v309);
          if ( v156 == v309 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v158 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v354 = LODWORD(v163);
          v164 = (_QWORD *)(v278 + 960);
          v165 = (_DWORD *)sub_1E5DD0C5C70(v160, v159, v161, v162);
          v166 = v165;
          if ( v164[3] > 0xFu )
            v164 = (_QWORD *)*v164;
          *v165 = 0;
          v170 = sub_1E5DD0CAFDC(v164, &v310);
          if ( v164 == v310 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v166 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v355 = LODWORD(v170);
          v171 = (_QWORD *)(v278 + 992);
          v172 = *(_QWORD *)(v278 + 1008);
          if ( *(_QWORD *)(v278 + 1016) > 0xFu )
            v171 = (_QWORD *)*v171;
          v173 = v172 == 1 && *(_BYTE *)v171 == 48;
          v356 = !v173;
          v174 = (_QWORD *)(v278 + 1024);
          v175 = (_DWORD *)sub_1E5DD0C5C70(v172, v167, v168, v169);
          v176 = v175;
          if ( v174[3] > 0xFu )
            v174 = (_QWORD *)*v174;
          *v175 = 0;
          v181 = sub_1E5DD0CAFDC(v174, &v311);
          if ( v174 == v311 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v176 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v357 = LODWORD(v181);
          v182 = (_QWORD *)(v278 + 1056);
          v183 = (_DWORD *)sub_1E5DD0C5C70(v178, v177, v179, v180);
          v184 = v183;
          if ( v182[3] > 0xFu )
            v182 = (_QWORD *)*v182;
          *v183 = 0;
          v189 = sub_1E5DD0CAFDC(v182, &v312);
          if ( v182 == v312 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v184 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v358 = LODWORD(v189);
          v190 = (_QWORD *)(v278 + 1088);
          v191 = (_DWORD *)sub_1E5DD0C5C70(v186, v185, v187, v188);
          v192 = v191;
          if ( v190[3] > 0xFu )
            v190 = (_QWORD *)*v190;
          *v191 = 0;
          v196 = sub_1E5DD0CAFDC(v190, &v313);
          if ( v190 == v313 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v192 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v359 = LODWORD(v196);
          v197 = (_QWORD *)(v278 + 1120);
          v198 = *(_QWORD *)(v278 + 1136);
          if ( *(_QWORD *)(v278 + 1144) > 0xFu )
            v197 = (_QWORD *)*v197;
          v199 = v198 == 1 && *(_BYTE *)v197 == 48;
          v360 = !v199;
          v200 = (_QWORD *)(v278 + 1152);
          v201 = (_DWORD *)sub_1E5DD0C5C70(v198, v193, v194, v195);
          v202 = v201;
          if ( v200[3] > 0xFu )
            v200 = (_QWORD *)*v200;
          *v201 = 0;
          v203 = sub_1E5DD0C6A98(v200, &v314, 10);
          if ( v200 == v314 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v202 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v361 = v203;
          v207 = v278;
          v208 = (_QWORD *)(v278 + 1184);
          v209 = *(_QWORD *)(v278 + 1200);
          if ( *(_QWORD *)(v278 + 1208) > 0xFu )
            v208 = (_QWORD *)*v208;
          v210 = v209 == 1 && *(_BYTE *)v208 == 48;
          v362 = !v210;
          v211 = (_DWORD *)sub_1E5DD0C5C70(v209, v204, v205, v206);
          v212 = sub_1E5DCC0F3C0((_QWORD *)(v207 + 1216));
          *v211 = 0;
          v213 = sub_1E5DD0C6A98(v212, &v315, 10);
          if ( v212 == v315 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v211 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v363 = v213;
          v216 = v278;
          v364 = !sub_1E5DCC29960((_QWORD *)(v278 + 1248), (__int64)"0", v214, v215);
          v365 = sub_1E5DCC8E3C0((char *)(v216 + 1280), nullptr, 0xAu);
          v217 = v278;
          v366 = !sub_1E5DCC29960((_QWORD *)(v278 + 1312), (__int64)"0", v218, v219);
          v367 = sub_1E5DCC8E3C0((char *)(v217 + 1344), nullptr, 0xAu);
          v220 = v278;
          v368 = !sub_1E5DCC29960((_QWORD *)(v278 + 1376), (__int64)"0", v221, v222);
          v369 = sub_1E5DCC8E3C0((char *)(v220 + 1408), nullptr, 0xAu);
          v370 = sub_1E5DCC8E3C0((char *)(v278 + 1440), nullptr, 0xAu);
          v223 = v278;
          v371 = !sub_1E5DCC29960((_QWORD *)(v278 + 1472), (__int64)"0", v224, v225);
          v372 = sub_1E5DCC8E3C0((char *)(v223 + 1504), nullptr, 0xAu);
          v226 = v278;
          v373 = !sub_1E5DCC29960((_QWORD *)(v278 + 1536), (__int64)"0", v227, v228);
          v374 = !sub_1E5DCC29960((_QWORD *)(v226 + 1568), (__int64)"0", v229, v230);
          sub_1E5DCC8E450((_QWORD *)(v226 + 1600), v231);
          v375 = LODWORD(v196);
          sub_1E5DCC8E450((_QWORD *)(v278 + 1632), v232);
          v376 = LODWORD(v196);
          v233 = (_QWORD *)(v278 + 1664);
          v238 = (_DWORD *)sub_1E5DD0C5C70(v235, v234, v236, v237);
          v239 = v238;
          if ( v233[3] > 0xFu )
            v233 = (_QWORD *)*v233;
          *v238 = 0;
          *(double *)&v74 = sub_1E5DD0CAFDC(v233, &v316);
          if ( v233 == v316 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v239 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v377 = v74;
          v80 = (_QWORD *)v278;
          v240 = (_QWORD *)(v278 + 1696);
          if ( *(_QWORD *)(v278 + 1720) > 0xFu )
            v240 = (_QWORD *)*v240;
          v241 = *(_QWORD *)(v278 + 1712) == 1 && *(_BYTE *)v240 == 48;
          v378 = !v241;
          v242 = (_QWORD *)(v278 + 1728);
          if ( *(_QWORD *)(v278 + 1752) > 0xFu )
            v242 = (_QWORD *)*v242;
          v243 = *(_QWORD *)(v278 + 1744) == 1 && *(_BYTE *)v242 == 48;
          v379 = !v243;
          v244 = (_QWORD *)(v278 + 1760);
          if ( *(_QWORD *)(v278 + 1784) > 0xFu )
            v244 = (_QWORD *)*v244;
          v245 = *(_QWORD *)(v278 + 1776) == 1 && *(_BYTE *)v244 == 48;
          v380 = !v245;
          v246 = (_QWORD *)(v278 + 1792);
          if ( *(_QWORD *)(v278 + 1816) > 0xFu )
            v246 = (_QWORD *)*v246;
          v247 = *(_QWORD *)(v278 + 1808) == 1 && *(_BYTE *)v246 == 48;
          v381 = !v247;
          v140 = (_QWORD *)v278;
          v141 = (_QWORD *)v278;
          v142 = (_QWORD *)v278;
          __SET_PAIR__(v79, (unsigned __int64)v143, v278);
          v144 = (_QWORD *)v278;
        }
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v141) >> 5) >= 0x3B )
        {
          v248 = v143 + 228;
          if ( v144[231] > 0xFu )
            v248 = (_QWORD *)*v248;
          v249 = v142[230] == 1 && *(_BYTE *)v248 == 48;
          v386 = !v249;
          v250 = (_DWORD *)sub_1E5DD0C5C70(v79, v142, v143, v144);
          v251 = v250;
          v252 = (unsigned int *)(v140 + 232);
          if ( v140[235] > 0xFu )
            v252 = *(unsigned int **)v252;
          *v250 = 0;
          *(double *)&v74 = sub_1E5DD0CAFDC(v252, v317);
          if ( v252 == v317[0] )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v251 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v387 = v74;
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        v253 = (__int64)(v79 - (_QWORD)v80) >> 5;
        if ( v253 >= 0x3C )
        {
          v142 = v80 + 236;
          if ( v80[239] > 0xFu )
            v142 = (_QWORD *)*v142;
          v254 = v80[238] == 1 && *(_BYTE *)v142 == 48;
          LOBYTE(v142) = !v254;
          v388 = (char)v142;
        }
        if ( v253 >= 0x3D )
        {
          v255 = sub_1E5DCD97CF0(v395, v80 + 240);
          if ( v339 != (_OWORD *)v255 )
          {
            sub_1E5DCC10CE0((__int64)v339);
            v74 = *(_OWORD *)v255;
            v339[0] = *(_OWORD *)v255;
            v339[1] = *((_OWORD *)v255 + 1);
            v255[2] = 0;
            v255[3] = 15;
            *(_BYTE *)v255 = 0;
          }
          sub_1E5DCC10CE0((__int64)v395);
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v80) >> 5) >= 0x40 )
        {
          v256 = v80 + 244;
          if ( v80[247] > 0xFu )
            v256 = (_QWORD *)*v256;
          v257 = v80[246] != 1 || *(_BYTE *)v256 != 48;
          v389 = v257;
          sub_1E5DCC8E450(v80 + 248, v142);
          v390 = v74;
          v80 = (_QWORD *)v278;
          v258 = (_QWORD *)(v278 + 2016);
          if ( *(_QWORD *)(v278 + 2040) > 0xFu )
            v258 = (_QWORD *)*v258;
          v259 = *(_QWORD *)(v278 + 2032) == 1 && *(_BYTE *)v258 == 48;
          v391 = !v259;
          v79 = *((_QWORD *)&v278 + 1);
        }
        if ( (unsigned __int64)((__int64)(v79 - (_QWORD)v80) >> 5) >= 0x41 )
        {
          v260 = v80 + 256;
          v261 = (_DWORD *)sub_1E5DD0C5C70(v79, v142, v143, v144);
          v262 = v261;
          if ( v260[3] > 0xFu )
            v260 = (_QWORD *)*v260;
          *v261 = 0;
          v263 = sub_1E5DD0C6A98(v260, &v283, 10);
          if ( v260 == (_QWORD *)v283 )
            sub_1E5DD09D61C("invalid stoi argument");
          if ( *v262 == 34 )
            sub_1E5DD09D664("stoi argument out of range");
          v392 = v263;
          v79 = *((_QWORD *)&v278 + 1);
          v80 = (_QWORD *)v278;
        }
        v264 = (__int64)(v79 - (_QWORD)v80) >> 5;
        if ( v264 >= 0x43 )
        {
          v265 = v80 + 260;
          v266 = (_DWORD *)sub_1E5DD0C5C70(v264, v142, v143, v144);
          v267 = v266;
          if ( v265[3] > 0xFu )
            v265 = (_QWORD *)*v265;
          *v266 = 0;
          v272 = sub_1E5DD0CAFDC(v265, &v286);
          if ( v265 == v286 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v267 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v393 = LODWORD(v272);
          v273 = (_QWORD *)(v278 + 2112);
          v274 = (_DWORD *)sub_1E5DD0C5C70(v269, v268, v270, v271);
          v275 = v274;
          if ( v273[3] > 0xFu )
            v273 = (_QWORD *)*v273;
          *v274 = 0;
          v276 = sub_1E5DD0CAFDC(v273, &v281);
          if ( v273 == v281 )
            sub_1E5DD09D61C("invalid stof argument");
          if ( *v275 == 34 )
            sub_1E5DD09D664("stof argument out of range");
          v394 = LODWORD(v276);
        }
        if ( qword_1E5DD76B658 == qword_1E5DD76B660 )
        {
          sub_1E5DCCD3730(&qword_1E5DD76B650, qword_1E5DD76B658);
        }
        else
        {
          sub_1E5DCCD59F0(qword_1E5DD76B658, (__int64)v336);
          qword_1E5DD76B658 += 416;
        }
        sub_1E5DCCC1570((__int64)v336);
        *(_QWORD *)((char *)v326 + *(int *)(v326[0] + 4LL)) = &std::istringstream::`vftable';
        *(_DWORD *)((char *)&v325[1] + *(int *)(v326[0] + 4LL) + 4) = *(_DWORD *)(v326[0] + 4LL) - 144;
        v327[0] = &std::stringbuf::`vftable';
        sub_1E5DCC39990((__int64)v327);
        sub_1E5DCC37780(v327);
        *(_QWORD *)((char *)v326 + *(int *)(v326[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v325[1] + *(int *)(v326[0] + 4LL) + 4) = *(_DWORD *)(v326[0] + 4LL) - 24;
        v329[0] = &std::ios_base::`vftable';
        sub_1E5DD0A07C4(v329);
        if ( v289.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v288, (void *)v288, v289.m128i_i64[1]);
        v32 = (char *)v278;
        if ( (_QWORD)v278 )
        {
          v277 = *((char **)&v278 + 1);
          if ( (_QWORD)v278 != *((_QWORD *)&v278 + 1) )
          {
            do
            {
              sub_1E5DCC10CE0((__int64)v32);
              v32 += 32;
            }
            while ( v32 != v277 );
            v32 = (char *)v278;
          }
LABEL_64:
          sub_1E5DCC2AD30((__int64)&v278, v32, (v279 - (__int64)v32) >> 5);
        }
      }
      else
      {
        *(_QWORD *)((char *)v326 + *(int *)(v326[0] + 4LL)) = &std::istringstream::`vftable';
        *(_DWORD *)((char *)&v325[1] + *(int *)(v326[0] + 4LL) + 4) = *(_DWORD *)(v326[0] + 4LL) - 144;
        v327[0] = &std::stringbuf::`vftable';
        sub_1E5DCC39990((__int64)v327);
        sub_1E5DCC37780(v327);
        *(_QWORD *)((char *)v326 + *(int *)(v326[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v325[1] + *(int *)(v326[0] + 4LL) + 4) = *(_DWORD *)(v326[0] + 4LL) - 24;
        v329[0] = &std::ios_base::`vftable';
        sub_1E5DD0A07C4(v329);
        if ( v289.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v288, (void *)v288, v289.m128i_i64[1]);
        v32 = (char *)v278;
        if ( (_QWORD)v278 )
        {
          v33 = *((char **)&v278 + 1);
          if ( (_QWORD)v278 != *((_QWORD *)&v278 + 1) )
          {
            do
            {
              sub_1E5DCC10CE0((__int64)v32);
              v32 += 32;
            }
            while ( v32 != v33 );
            v32 = (char *)v278;
          }
          goto LABEL_64;
        }
      }
    }
  }
  if ( (unsigned __int64)sub_1E5DCCCF4D0(&qword_1E5DD76B650) > 1 )
    v2 = sub_1E5DCCCF4D0(&qword_1E5DD76B650) - 1;
  LOBYTE(v400) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B740, v2, &v400);
  LOBYTE(v400) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B700, v2, &v400);
  byte_1E5DD7693E8 = 1;
  sub_1E5DCDA19E0();
  sub_1E5DCC10CE0((__int64)v292);
  sub_1E5DCC69E60(v399);
  sub_1E5DCCD29D0(v322);
  return 1;
}

