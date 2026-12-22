// RVA 0x19F7B0  EA 0x1E5DCD9F7B0  size 8740
// name sub_1E5DCD9F7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD9F7B0(__int64 a1)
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
  char *v17; // r15
  char *v18; // rsi
  char *v19; // r13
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
  char *v34; // rbx
  int *v35; // rax
  int *v36; // rsi
  int v37; // eax
  char *v38; // rbx
  int *v39; // rax
  int *v40; // rsi
  double v41; // xmm0_8
  char *v42; // rbx
  int *v43; // rax
  int *v44; // r14
  _QWORD *v45; // rsi
  double v46; // xmm0_8
  char *v47; // rbx
  int *v48; // rax
  int *v49; // rsi
  double v50; // xmm0_8
  char *v51; // rbx
  int *v52; // rax
  int *v53; // r14
  _QWORD *v54; // rsi
  double v55; // xmm0_8
  char *v56; // rbx
  int *v57; // rax
  int *v58; // r14
  _QWORD *v59; // rsi
  double v60; // xmm0_8
  char *v61; // rbx
  int *v62; // rax
  int *v63; // r14
  const char *v64; // rsi
  int v65; // eax
  char *v66; // rbx
  int *v67; // rax
  int *v68; // r14
  _QWORD *v69; // rsi
  double v70; // xmm0_8
  char *v71; // rbx
  int *v72; // rax
  int *v73; // rsi
  __int128 v74; // xmm0
  char *v75; // rax
  bool v76; // al
  void **v77; // rbx
  void **v78; // rbx
  char *v79; // rbx
  char *v80; // rcx
  int *v81; // rax
  int *v82; // r14
  _QWORD *v83; // rsi
  double v84; // xmm0_8
  char *v85; // rbx
  int *v86; // rax
  int *v87; // r14
  _QWORD *v88; // rsi
  double v89; // xmm0_8
  char *v90; // rbx
  int *v91; // rax
  int *v92; // rsi
  double v93; // xmm0_8
  char *v94; // rbx
  int *v95; // rax
  int *v96; // rsi
  double v97; // xmm0_8
  char *v98; // rbx
  int *v99; // rax
  int *v100; // rsi
  double v101; // xmm0_8
  char *v102; // rbx
  int *v103; // rax
  int *v104; // rsi
  double v105; // xmm0_8
  char *v106; // rbx
  int *v107; // rax
  int *v108; // rsi
  double v109; // xmm0_8
  char *v110; // rbx
  int *v111; // rax
  int *v112; // rsi
  double v113; // xmm0_8
  char *v114; // rbx
  int *v115; // rax
  int *v116; // rsi
  char *v117; // rbx
  int *v118; // rax
  int *v119; // rsi
  __int16 v120; // ax
  char *v121; // rbx
  int *v122; // rax
  int *v123; // rsi
  __int16 v124; // ax
  char *v125; // rbx
  int *v126; // rax
  int *v127; // rsi
  int v128; // eax
  char *v129; // rbx
  int *v130; // rax
  int *v131; // rsi
  int v132; // eax
  _QWORD *v133; // rbx
  int *v134; // rax
  int *v135; // rsi
  double v136; // xmm0_8
  char *v137; // rbx
  int *v138; // rax
  int *v139; // rsi
  char *v140; // rsi
  char *v141; // r10
  char *v142; // rdx
  char *v143; // r8
  char *v144; // r9
  _QWORD *v145; // rax
  bool v146; // al
  _QWORD *v147; // rsi
  int *v148; // rax
  int *v149; // rbx
  double v150; // xmm0_8
  char *v151; // rbx
  int *v152; // rax
  int *v153; // rsi
  double v154; // xmm0_8
  char *v155; // rbx
  int *v156; // rax
  int *v157; // rsi
  double v158; // xmm0_8
  char *v159; // rax
  bool v160; // al
  char *v161; // rbx
  int *v162; // rax
  int *v163; // rsi
  double v164; // xmm0_8
  char *v165; // rbx
  int *v166; // rax
  int *v167; // rsi
  double v168; // xmm0_8
  char *v169; // rbx
  int *v170; // rax
  int *v171; // rsi
  double v172; // xmm0_8
  char *v173; // rax
  bool v174; // al
  char *v175; // rbx
  int *v176; // rax
  int *v177; // rsi
  int v178; // eax
  char *v179; // rbx
  char *v180; // rax
  bool v181; // al
  int *v182; // rsi
  const char *v183; // rbx
  char v184; // al
  char *v185; // rbx
  char *v186; // rbx
  char *v187; // rbx
  char *v188; // rbx
  char *v189; // rbx
  _QWORD *v190; // rdx
  _QWORD *v191; // rdx
  char *v192; // rbx
  int *v193; // rax
  int *v194; // rsi
  char *v195; // rax
  bool v196; // al
  char *v197; // rax
  bool v198; // al
  char *v199; // rax
  bool v200; // al
  char *v201; // rax
  bool v202; // al
  _QWORD *v203; // rax
  bool v204; // al
  int *v205; // rax
  int *v206; // r14
  unsigned int *v207; // rbx
  unsigned __int64 v208; // rax
  bool v209; // dl
  void **v210; // rbx
  _QWORD *v211; // rax
  bool v212; // al
  char *v213; // rax
  bool v214; // al
  char *v215; // rbx
  int *v216; // rax
  int *v217; // rsi
  int v218; // eax
  _QWORD *v219; // rbx
  int *v220; // rax
  int *v221; // rsi
  double v222; // xmm0_8
  char *v223; // rbx
  int *v224; // rax
  int *v225; // rsi
  double v226; // xmm0_8
  char *v227; // rsi
  char *String[2]; // [rsp+30h] [rbp-748h] BYREF
  __int64 v229; // [rsp+40h] [rbp-738h]
  __int64 v230; // [rsp+48h] [rbp-730h]
  char *v231; // [rsp+50h] [rbp-728h] BYREF
  __int64 v232; // [rsp+58h] [rbp-720h] BYREF
  char *v233[2]; // [rsp+60h] [rbp-718h] BYREF
  __int64 v234; // [rsp+70h] [rbp-708h]
  __int64 v235; // [rsp+78h] [rbp-700h]
  _QWORD *v236; // [rsp+80h] [rbp-6F8h] BYREF
  __int64 v237; // [rsp+88h] [rbp-6F0h] BYREF
  __int128 v238; // [rsp+90h] [rbp-6E8h] BYREF
  __m128i v239; // [rsp+A0h] [rbp-6D8h]
  __int128 v240; // [rsp+B0h] [rbp-6C8h] BYREF
  __m128i v241; // [rsp+C0h] [rbp-6B8h]
  _QWORD v242[2]; // [rsp+D0h] [rbp-6A8h] BYREF
  __int64 v243; // [rsp+E0h] [rbp-698h]
  _QWORD *v244; // [rsp+F0h] [rbp-688h] BYREF
  char *v245; // [rsp+F8h] [rbp-680h] BYREF
  char *v246; // [rsp+100h] [rbp-678h] BYREF
  char *v247; // [rsp+108h] [rbp-670h] BYREF
  char *v248; // [rsp+110h] [rbp-668h] BYREF
  char *v249; // [rsp+118h] [rbp-660h] BYREF
  char *v250; // [rsp+120h] [rbp-658h] BYREF
  char *v251; // [rsp+128h] [rbp-650h] BYREF
  char *v252; // [rsp+130h] [rbp-648h] BYREF
  char *v253; // [rsp+138h] [rbp-640h] BYREF
  char *v254; // [rsp+140h] [rbp-638h] BYREF
  char *v255; // [rsp+148h] [rbp-630h] BYREF
  _QWORD *v256; // [rsp+150h] [rbp-628h] BYREF
  char *v257; // [rsp+158h] [rbp-620h] BYREF
  _QWORD *v258; // [rsp+160h] [rbp-618h] BYREF
  char *v259; // [rsp+168h] [rbp-610h] BYREF
  char *v260; // [rsp+170h] [rbp-608h] BYREF
  char *v261; // [rsp+178h] [rbp-600h] BYREF
  char *v262; // [rsp+180h] [rbp-5F8h] BYREF
  char *v263; // [rsp+188h] [rbp-5F0h] BYREF
  char *v264; // [rsp+190h] [rbp-5E8h] BYREF
  char *v265; // [rsp+198h] [rbp-5E0h] BYREF
  char *v266; // [rsp+1A0h] [rbp-5D8h] BYREF
  unsigned int *v267[2]; // [rsp+1A8h] [rbp-5D0h] BYREF
  char *v268; // [rsp+1B8h] [rbp-5C0h] BYREF
  _QWORD *v269; // [rsp+1C0h] [rbp-5B8h] BYREF
  _QWORD *v270; // [rsp+1C8h] [rbp-5B0h] BYREF
  char *v271; // [rsp+1D0h] [rbp-5A8h] BYREF
  __int64 v272[3]; // [rsp+1D8h] [rbp-5A0h] BYREF
  _QWORD *v273; // [rsp+1F0h] [rbp-588h] BYREF
  char *v274; // [rsp+1F8h] [rbp-580h] BYREF
  _QWORD v275[2]; // [rsp+200h] [rbp-578h] BYREF
  _QWORD v276[2]; // [rsp+210h] [rbp-568h] BYREF
  _QWORD v277[15]; // [rsp+220h] [rbp-558h] BYREF
  int v278; // [rsp+29Ch] [rbp-4DCh]
  _QWORD v279[3]; // [rsp+2A0h] [rbp-4D8h] BYREF
  int v280; // [rsp+2B8h] [rbp-4C0h]
  __int128 v281; // [rsp+2C0h] [rbp-4B8h]
  __int128 v282; // [rsp+2D0h] [rbp-4A8h]
  __int128 v283; // [rsp+2E0h] [rbp-498h]
  __int64 v284; // [rsp+2F0h] [rbp-488h]
  char v285; // [rsp+2F8h] [rbp-480h]
  _DWORD v286[12]; // [rsp+300h] [rbp-478h] BYREF
  _OWORD v287[2]; // [rsp+330h] [rbp-448h] BYREF
  _OWORD v288[2]; // [rsp+350h] [rbp-428h] BYREF
  _OWORD v289[2]; // [rsp+370h] [rbp-408h] BYREF
  bool v290; // [rsp+390h] [rbp-3E8h]
  int v291; // [rsp+394h] [rbp-3E4h]
  int v292; // [rsp+398h] [rbp-3E0h]
  int v293; // [rsp+39Ch] [rbp-3DCh]
  int v294; // [rsp+3A0h] [rbp-3D8h]
  int v295; // [rsp+3A4h] [rbp-3D4h]
  int v296; // [rsp+3A8h] [rbp-3D0h]
  int v297; // [rsp+3ACh] [rbp-3CCh]
  int v298; // [rsp+3B0h] [rbp-3C8h]
  int v299; // [rsp+3B4h] [rbp-3C4h]
  __int16 v300; // [rsp+3B8h] [rbp-3C0h]
  __int16 v301; // [rsp+3BAh] [rbp-3BEh]
  bool v302; // [rsp+3BCh] [rbp-3BCh]
  int v303; // [rsp+3C0h] [rbp-3B8h]
  int v304; // [rsp+3C4h] [rbp-3B4h]
  int v305; // [rsp+3C8h] [rbp-3B0h]
  bool v306; // [rsp+3CCh] [rbp-3ACh]
  int v307; // [rsp+3D0h] [rbp-3A8h]
  int v308; // [rsp+3D4h] [rbp-3A4h]
  int v309; // [rsp+3D8h] [rbp-3A0h]
  bool v310; // [rsp+3DCh] [rbp-39Ch]
  int v311; // [rsp+3E0h] [rbp-398h]
  bool v312; // [rsp+3E4h] [rbp-394h]
  char v313; // [rsp+3E5h] [rbp-393h]
  bool v314; // [rsp+3E6h] [rbp-392h]
  int v315; // [rsp+3E8h] [rbp-390h]
  bool v316; // [rsp+3ECh] [rbp-38Ch]
  int v317; // [rsp+3F0h] [rbp-388h]
  bool v318; // [rsp+3F4h] [rbp-384h]
  __int16 v319; // [rsp+3F6h] [rbp-382h]
  __int16 v320; // [rsp+3F8h] [rbp-380h]
  bool v321; // [rsp+3FAh] [rbp-37Eh]
  char v322; // [rsp+3FBh] [rbp-37Dh]
  bool v323; // [rsp+3FCh] [rbp-37Ch]
  bool v324; // [rsp+3FDh] [rbp-37Bh]
  int v325; // [rsp+400h] [rbp-378h]
  int v326; // [rsp+404h] [rbp-374h]
  int v327; // [rsp+408h] [rbp-370h]
  bool v328; // [rsp+40Ch] [rbp-36Ch]
  bool v329; // [rsp+40Dh] [rbp-36Bh]
  bool v330; // [rsp+40Eh] [rbp-36Ah]
  bool v331; // [rsp+40Fh] [rbp-369h]
  int v332; // [rsp+410h] [rbp-368h]
  int v333; // [rsp+418h] [rbp-360h]
  int v334; // [rsp+41Ch] [rbp-35Ch]
  int v335; // [rsp+420h] [rbp-358h]
  bool v336; // [rsp+424h] [rbp-354h]
  int v337; // [rsp+428h] [rbp-350h]
  char v338; // [rsp+42Ch] [rbp-34Ch]
  bool v339; // [rsp+42Dh] [rbp-34Bh]
  int v340; // [rsp+430h] [rbp-348h]
  bool v341; // [rsp+434h] [rbp-344h]
  int v342; // [rsp+44Ch] [rbp-32Ch]
  int v343; // [rsp+494h] [rbp-2E4h]
  int v344; // [rsp+498h] [rbp-2E0h]
  void *v345[8]; // [rsp+4A0h] [rbp-2D8h] BYREF
  _BYTE v346[56]; // [rsp+4E0h] [rbp-298h] BYREF
  _BYTE v347[56]; // [rsp+518h] [rbp-260h] BYREF
  _BYTE pExceptionObject[64]; // [rsp+550h] [rbp-228h] BYREF
  _QWORD v349[52]; // [rsp+590h] [rbp-1E8h] BYREF
  char *EndPtr; // [rsp+780h] [rbp+8h] BYREF
  char *v351; // [rsp+788h] [rbp+10h] BYREF
  int v352; // [rsp+790h] [rbp+18h]
  _QWORD *v353; // [rsp+798h] [rbp+20h] BYREF

  EndPtr = (char *)a1;
  v2 = 0;
  v3 = 0;
  v352 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
    return 0;
  sub_1E5DCDAE410(v272);
  unknown_libname_65((__int64)&v240);
  v4 = (char *)sub_1E5DCC0F3C0((_QWORD *)a1);
  v6 = sub_1E5DCC79550(v5);
  while ( v4 != v6 )
  {
    v7 = *v4;
    if ( *v4 != 32 && (((v7 - 9) & 0xFA) != 0 || v7 == 14) )
      sub_1E5DCC29E30((void **)&v240, v7);
    ++v4;
  }
  v8 = &v240;
  if ( !v241.m128i_i64[0] )
    v8 = (__int128 *)a1;
  sub_1E5DCD98540((__int64)v242, v8);
  if ( v243 )
  {
    v345[7] = nullptr;
    sub_1E5DCC426A0(&v231, v242, (__int64)v345, 1u);
    sub_1E5DCC45E20(&v236);
    sub_1E5DCC4AF60(&v238);
    v9 = (char)v231;
    if ( (_BYTE)v231 == 1 )
    {
      if ( !sub_1E5DCC427E0((__int64)&v231, (__int64)&dword_1E5DD26CD44) )
        goto LABEL_50;
      if ( *(_BYTE *)sub_1E5DCC428D0((__int64)&v231, &dword_1E5DD26CD44) == 2 )
      {
        v10 = sub_1E5DCC428D0((__int64)&v231, &dword_1E5DD26CD44);
        v11 = (char *)sub_1E5DCC4E7C0((__int64)v233, v10);
        sub_1E5DCC49190((char *)&v236, v11);
        if ( sub_1E5DCC427E0((__int64)&v231, (__int64)&qword_1E5DD26CD38)
          && *(_BYTE *)sub_1E5DCC428D0((__int64)&v231, &qword_1E5DD26CD38) == 2 )
        {
          v12 = sub_1E5DCC428D0((__int64)&v231, &qword_1E5DD26CD38);
          sub_1E5DCC436A0(v12, String);
          sub_1E5DCC43610(v13, v233);
          while ( sub_1E5DCC42920(String, v233) )
          {
            v14 = sub_1E5DCC434B0(String);
            LOBYTE(v351) = sub_1E5DCDAD340(v14);
            sub_1E5DCC4AD50((__int64 *)&v238, (char *)&v351);
            sub_1E5DCC43430((__int64)String);
          }
        }
        goto LABEL_23;
      }
      v9 = (char)v231;
    }
    if ( v9 == 2 )
    {
      v15 = (char *)sub_1E5DCC4E7C0((__int64)v233, (__int64)&v231);
      sub_1E5DCC49190((char *)&v236, v15);
LABEL_23:
      sub_1E5DCDAE280(&qword_1E5DD76B650);
      sub_1E5DCC436A0((__int64)&v236, String);
      sub_1E5DCC43610((__int64)&v236, v233);
      v16 = v235;
      v17 = v233[0];
LABEL_24:
      v18 = String[0];
      v19 = String[1];
      v20 = v229;
      v21 = v230;
      while ( 1 )
      {
        if ( v18 != v17 )
        {
          sub_1E5DCC0CA20((__int64)String, (__int64)"cannot compare iterators of different containers");
          sub_1E5DCC44B00((__int64)pExceptionObject, 212, (__int64)String);
          throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)pExceptionObject;
        }
        switch ( *v18 )
        {
          case 1:
            v22 = v19 == v233[1];
            break;
          case 2:
            v22 = v20 == v234;
            break;
          default:
            v22 = v21 == v16;
            break;
        }
        if ( v22 )
          break;
        switch ( *v18 )
        {
          case 0:
            sub_1E5DCC0CA20((__int64)String, (__int64)"cannot get value");
            sub_1E5DCC44B00((__int64)v346, 214, (__int64)String);
            throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)v346;
          case 1:
            v23 = (__int64)(v19 + 64);
            break;
          case 2:
            v23 = v20;
            break;
          default:
            if ( v21 )
            {
              sub_1E5DCC0CA20((__int64)String, (__int64)"cannot get value");
              sub_1E5DCC44B00((__int64)v347, 214, (__int64)String);
              throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)v347;
            }
            v23 = (__int64)v18;
            break;
        }
        v24 = sub_1E5DCD9A700((__int64)v349, v23);
        sub_1E5DCCD1510(&qword_1E5DD76B650, v24);
        sub_1E5DCCC1570((__int64)v349);
        switch ( *v18 )
        {
          case 1:
            sub_1E5DCC44AA0((__int64 **)&String[1]);
            goto LABEL_24;
          case 2:
            v20 += 16;
            v229 = v20;
            break;
          default:
            v230 = ++v21;
            break;
        }
      }
      v25 = 0x4EC4EC4EC4EC4EC5LL * ((qword_1E5DD76B658 - qword_1E5DD76B650) >> 5);
      v26 = v25 - 1;
      if ( v25 <= 1 )
        v26 = 0;
      if ( v239.m128i_i64[1] == v26 )
      {
        sub_1E5DCC8D9B0(&qword_1E5DD76B740, (const void **)&v238);
        qword_1E5DD76B758 = v239.m128i_i64[1];
        sub_1E5DCC8D9B0((void **)&qword_1E5DD76B700, (const void **)&v238);
        qword_1E5DD76B718 = v239.m128i_i64[1];
      }
      else
      {
        LOBYTE(v351) = 1;
        if ( qword_1E5DD76B740 != (void *)qword_1E5DD76B748 )
          qword_1E5DD76B748 = (__int64)qword_1E5DD76B740;
        qword_1E5DD76B758 = 0;
        v233[0] = (char *)qword_1E5DD76B740;
        v233[1] = nullptr;
        sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B740, v267, (__int128 *)v233, v26, (char *)&v351);
        LOBYTE(v351) = 1;
        if ( qword_1E5DD76B700 != qword_1E5DD76B708 )
          qword_1E5DD76B708 = qword_1E5DD76B700;
        qword_1E5DD76B718 = 0;
        v233[0] = (char *)qword_1E5DD76B700;
        v233[1] = nullptr;
        sub_1E5DCC4F070((unsigned int **)&qword_1E5DD76B700, v267, (__int128 *)v233, v26, (char *)&v351);
      }
      byte_1E5DD7693E8 = 1;
      sub_1E5DCDA19E0();
      sub_1E5DCC2E490((__int64)&v238);
      sub_1E5DCC454C0(&v237, (unsigned __int8)v236);
      sub_1E5DCC454C0(&v232, (unsigned __int8)v231);
      sub_1E5DCC10CE0((__int64)v242);
      sub_1E5DCC10CE0((__int64)&v240);
      sub_1E5DCCD29D0(v272);
      return 1;
    }
LABEL_50:
    sub_1E5DCC2E490((__int64)&v238);
    sub_1E5DCC454C0(&v237, (unsigned __int8)v236);
    sub_1E5DCC454C0(&v232, (unsigned __int8)v231);
    sub_1E5DCC10CE0((__int64)v242);
    sub_1E5DCC10CE0((__int64)&v240);
    sub_1E5DCCD29D0(v272);
    return 0;
  }
  sub_1E5DCC10CE0((__int64)v242);
  sub_1E5DCC10CE0((__int64)&v240);
  sub_1E5DCDAE280(&qword_1E5DD76B650);
  sub_1E5DCC6AD40((__int64)v349, a1, 1, 1);
  unknown_libname_65((__int64)v242);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  while ( 1 )
  {
    v29 = sub_1E5DCC39D20((__int64)v349 + *(int *)(v349[0] + 4LL), 0xAu);
    v30 = sub_1E5DCC86AB0((__int64)v349, (__int64)v242, v29);
    if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v30 + 4LL) + v30 + 16) & 6) != 0 )
      break;
    if ( v243 )
    {
      *(_OWORD *)String = 0;
      v229 = 0;
      v238 = 0;
      v239 = si128;
      LOBYTE(v238) = 0;
      v276[0] = &unk_1E5DD2629D0;
      v279[1] = 0;
      v279[2] = 0;
      v280 = 0;
      v281 = 0;
      v282 = 0;
      v283 = 0;
      v284 = 0;
      v285 = 0;
      v3 |= 4u;
      v352 = v3;
      v279[0] = &std::istream::`vftable';
      v278 = 120;
      v276[1] = 0;
      sub_1E5DCC3B850((__int64)v279, (__int64)v277, 0);
      *(_QWORD *)((char *)v276 + *(int *)(v276[0] + 4LL)) = &std::istringstream::`vftable';
      *(_DWORD *)((char *)&v275[1] + *(int *)(v276[0] + 4LL) + 4) = *(_DWORD *)(v276[0] + 4LL) - 144;
      sub_1E5DCC6B310((__int64)v277, v242, 1);
      while ( 1 )
      {
        v31 = sub_1E5DCC86AB0((__int64)v276, (__int64)&v238, 9u);
        if ( (*(_BYTE *)(*(int *)(*(_QWORD *)v31 + 4LL) + v31 + 16) & 6) != 0 )
          break;
        sub_1E5DCC2A090(String, (__int64)&v238);
      }
      if ( (unsigned __int64)((String[1] - String[0]) >> 5) >= 0xB )
      {
        sub_1E5DCCC1130((__int64)v286);
        v34 = String[0];
        v35 = errno();
        v36 = v35;
        if ( *((_QWORD *)v34 + 3) > 0xFu )
          v34 = *(char **)v34;
        *v35 = 0;
        v37 = strtol(v34, &EndPtr, 10);
        if ( v34 == EndPtr )
          std::_Xinvalid_argument("invalid stoi argument");
        if ( *v36 == 34 )
          std::_Xinvalid_argument("stoi argument out of range");
        v286[0] = v37;
        v38 = String[0] + 32;
        v39 = errno();
        v40 = v39;
        if ( *((_QWORD *)v38 + 3) > 0xFu )
          v38 = *(char **)v38;
        *v39 = 0;
        v41 = boost::math::tools::evaluate_polynomial<20,double,double>(v38, &v351);
        if ( v38 == v351 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v40 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[1] = LODWORD(v41);
        v42 = String[0];
        v43 = errno();
        v44 = v43;
        v45 = v42 + 64;
        if ( *((_QWORD *)v42 + 11) > 0xFu )
          v45 = (_QWORD *)*v45;
        *v43 = 0;
        v46 = boost::math::tools::evaluate_polynomial<20,double,double>(v45, &v353);
        if ( v45 == v353 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v44 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[2] = LODWORD(v46);
        v47 = String[0] + 96;
        v48 = errno();
        v49 = v48;
        if ( *((_QWORD *)v47 + 3) > 0xFu )
          v47 = *(char **)v47;
        *v48 = 0;
        v50 = boost::math::tools::evaluate_polynomial<20,double,double>(v47, &v268);
        if ( v47 == v268 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v49 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[3] = LODWORD(v50);
        v51 = String[0];
        v52 = errno();
        v53 = v52;
        v54 = v51 + 128;
        if ( *((_QWORD *)v51 + 19) > 0xFu )
          v54 = (_QWORD *)*v54;
        *v52 = 0;
        v55 = boost::math::tools::evaluate_polynomial<20,double,double>(v54, &v269);
        if ( v54 == v269 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v53 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[4] = LODWORD(v55);
        v56 = String[0];
        v57 = errno();
        v58 = v57;
        v59 = v56 + 160;
        if ( *((_QWORD *)v56 + 23) > 0xFu )
          v59 = (_QWORD *)*v59;
        *v57 = 0;
        v60 = boost::math::tools::evaluate_polynomial<20,double,double>(v59, &v270);
        if ( v59 == v270 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v58 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[5] = LODWORD(v60);
        v61 = String[0];
        v62 = errno();
        v63 = v62;
        v64 = v61 + 192;
        if ( *((_QWORD *)v61 + 27) > 0xFu )
          v64 = *(const char **)v64;
        *v62 = 0;
        v65 = strtol(v64, &v271, 10);
        if ( v64 == v271 )
          std::_Xinvalid_argument("invalid stoi argument");
        if ( *v63 == 34 )
          std::_Xinvalid_argument("stoi argument out of range");
        v286[7] = v65;
        v66 = String[0];
        v67 = errno();
        v68 = v67;
        v69 = v66 + 224;
        if ( *((_QWORD *)v66 + 31) > 0xFu )
          v69 = (_QWORD *)*v69;
        *v67 = 0;
        v70 = boost::math::tools::evaluate_polynomial<20,double,double>(v69, &v273);
        if ( v69 == v273 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v68 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[8] = LODWORD(v70);
        v71 = String[0] + 256;
        v72 = errno();
        v73 = v72;
        if ( *((_QWORD *)v71 + 3) > 0xFu )
          v71 = *(char **)v71;
        *v72 = 0;
        *(double *)&v74 = boost::math::tools::evaluate_polynomial<20,double,double>(v71, &v274);
        if ( v71 == v274 )
          std::_Xinvalid_argument("invalid stof argument");
        if ( *v73 == 34 )
          std::_Xinvalid_argument("stof argument out of range");
        v286[9] = v74;
        v75 = String[0] + 288;
        if ( *((_QWORD *)String[0] + 39) > 0xFu )
          v75 = *(char **)v75;
        v76 = *((_QWORD *)String[0] + 38) == 1 && *v75 == 48;
        v290 = !v76;
        v77 = sub_1E5DCD97CF0((void **)&v240, (_QWORD *)String[0] + 40);
        if ( v287 != (_OWORD *)v77 )
        {
          sub_1E5DCC10CE0((__int64)v287);
          v74 = *(_OWORD *)v77;
          v287[0] = *(_OWORD *)v77;
          v287[1] = *((_OWORD *)v77 + 1);
          v77[2] = nullptr;
          v77[3] = (void *)15;
          *(_BYTE *)v77 = 0;
        }
        sub_1E5DCC10CE0((__int64)&v240);
        if ( (unsigned __int64)((String[1] - String[0]) >> 5) <= 0xB )
        {
          v240 = 0;
          v241 = si128;
          LOBYTE(v240) = 0;
          v78 = (void **)&v240;
          v3 |= 2u;
        }
        else
        {
          v78 = sub_1E5DCD97CF0(v345, (_QWORD *)String[0] + 44);
          v3 |= 1u;
          if ( v288 == (_OWORD *)v78 )
            goto LABEL_113;
        }
        sub_1E5DCC10CE0((__int64)v288);
        v74 = *(_OWORD *)v78;
        v288[0] = *(_OWORD *)v78;
        v288[1] = *((_OWORD *)v78 + 1);
        v78[2] = nullptr;
        v78[3] = (void *)15;
        *(_BYTE *)v78 = 0;
LABEL_113:
        if ( (v3 & 2) != 0 )
        {
          v3 &= ~2u;
          if ( v241.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v240, (void *)v240, v241.m128i_i64[1]);
        }
        if ( (v3 & 1) != 0 )
        {
          v3 &= ~1u;
          sub_1E5DCC10CE0((__int64)v345);
        }
        v79 = String[0];
        v80 = String[1];
        if ( (unsigned __int64)((String[1] - String[0]) >> 5) >= 0x17 )
        {
          v81 = errno();
          v82 = v81;
          v83 = v79 + 384;
          if ( *((_QWORD *)v79 + 51) > 0xFu )
            v83 = (_QWORD *)*v83;
          *v81 = 0;
          v84 = boost::math::tools::evaluate_polynomial<20,double,double>(v83, v275);
          if ( v83 == (_QWORD *)v275[0] )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v82 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v291 = LODWORD(v84);
          v85 = String[0];
          v86 = errno();
          v87 = v86;
          v88 = v85 + 416;
          if ( *((_QWORD *)v85 + 55) > 0xFu )
            v88 = (_QWORD *)*v88;
          *v86 = 0;
          v89 = boost::math::tools::evaluate_polynomial<20,double,double>(v88, &v244);
          if ( v88 == v244 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v87 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v292 = LODWORD(v89);
          v90 = String[0] + 448;
          v91 = errno();
          v92 = v91;
          if ( *((_QWORD *)v90 + 3) > 0xFu )
            v90 = *(char **)v90;
          *v91 = 0;
          v93 = boost::math::tools::evaluate_polynomial<20,double,double>(v90, &v245);
          if ( v90 == v245 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v92 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v293 = LODWORD(v93);
          v94 = String[0] + 480;
          v95 = errno();
          v96 = v95;
          if ( *((_QWORD *)v94 + 3) > 0xFu )
            v94 = *(char **)v94;
          *v95 = 0;
          v97 = boost::math::tools::evaluate_polynomial<20,double,double>(v94, &v246);
          if ( v94 == v246 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v96 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v294 = LODWORD(v97);
          v98 = String[0] + 512;
          v99 = errno();
          v100 = v99;
          if ( *((_QWORD *)v98 + 3) > 0xFu )
            v98 = *(char **)v98;
          *v99 = 0;
          v101 = boost::math::tools::evaluate_polynomial<20,double,double>(v98, &v247);
          if ( v98 == v247 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v100 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v295 = LODWORD(v101);
          v102 = String[0] + 544;
          v103 = errno();
          v104 = v103;
          if ( *((_QWORD *)v102 + 3) > 0xFu )
            v102 = *(char **)v102;
          *v103 = 0;
          v105 = boost::math::tools::evaluate_polynomial<20,double,double>(v102, &v248);
          if ( v102 == v248 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v104 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v296 = LODWORD(v105);
          v106 = String[0] + 576;
          v107 = errno();
          v108 = v107;
          if ( *((_QWORD *)v106 + 3) > 0xFu )
            v106 = *(char **)v106;
          *v107 = 0;
          v109 = boost::math::tools::evaluate_polynomial<20,double,double>(v106, &v249);
          if ( v106 == v249 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v108 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v297 = LODWORD(v109);
          v110 = String[0] + 608;
          v111 = errno();
          v112 = v111;
          if ( *((_QWORD *)v110 + 3) > 0xFu )
            v110 = *(char **)v110;
          *v111 = 0;
          v113 = boost::math::tools::evaluate_polynomial<20,double,double>(v110, &v250);
          if ( v110 == v250 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v112 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v298 = LODWORD(v113);
          v114 = String[0] + 640;
          v115 = errno();
          v116 = v115;
          if ( *((_QWORD *)v114 + 3) > 0xFu )
            v114 = *(char **)v114;
          *v115 = 0;
          *(double *)&v74 = boost::math::tools::evaluate_polynomial<20,double,double>(v114, &v251);
          if ( v114 == v251 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v116 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v299 = v74;
          v117 = String[0] + 672;
          v118 = errno();
          v119 = v118;
          if ( *((_QWORD *)v117 + 3) > 0xFu )
            v117 = *(char **)v117;
          *v118 = 0;
          v120 = strtol(v117, &v252, 10);
          if ( v117 == v252 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v119 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v300 = v120;
          v121 = String[0] + 704;
          v122 = errno();
          v123 = v122;
          if ( *((_QWORD *)v121 + 3) > 0xFu )
            v121 = *(char **)v121;
          *v122 = 0;
          v124 = strtol(v121, &v253, 10);
          if ( v121 == v253 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v123 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v301 = v124;
          v80 = String[1];
          v79 = String[0];
        }
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x19 )
        {
          v125 = v79 + 736;
          v126 = errno();
          v127 = v126;
          if ( *((_QWORD *)v125 + 3) > 0xFu )
            v125 = *(char **)v125;
          *v126 = 0;
          v128 = strtol(v125, &v254, 10);
          if ( v125 == v254 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v127 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v332 = v128;
          v129 = String[0] + 768;
          v130 = errno();
          v131 = v130;
          if ( *((_QWORD *)v129 + 3) > 0xFu )
            v129 = *(char **)v129;
          *v130 = 0;
          v132 = strtol(v129, &v255, 10);
          if ( v129 == v255 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v131 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v333 = v132;
          v80 = String[1];
          v79 = String[0];
        }
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x1B )
        {
          v133 = v79 + 800;
          v134 = errno();
          v135 = v134;
          if ( v133[3] > 0xFu )
            v133 = (_QWORD *)*v133;
          *v134 = 0;
          v136 = boost::math::tools::evaluate_polynomial<20,double,double>(v133, &v256);
          if ( v133 == v256 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v135 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v334 = LODWORD(v136);
          v137 = String[0] + 832;
          v138 = errno();
          v139 = v138;
          if ( *((_QWORD *)v137 + 3) > 0xFu )
            v137 = *(char **)v137;
          *v138 = 0;
          *(double *)&v74 = boost::math::tools::evaluate_polynomial<20,double,double>(v137, &v257);
          if ( v137 == v257 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v139 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v335 = v74;
          v80 = String[1];
          v79 = String[0];
        }
        v140 = v79;
        v141 = v79;
        v142 = v79;
        v143 = v79;
        v144 = v79;
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x39 )
        {
          v145 = v79 + 864;
          if ( *((_QWORD *)v79 + 111) > 0xFu )
            v145 = (_QWORD *)*v145;
          v146 = *((_QWORD *)v79 + 110) == 1 && *(_BYTE *)v145 == 48;
          v302 = !v146;
          v147 = v79 + 896;
          v148 = errno();
          v149 = v148;
          if ( v147[3] > 0xFu )
            v147 = (_QWORD *)*v147;
          *v148 = 0;
          v150 = boost::math::tools::evaluate_polynomial<20,double,double>(v147, &v258);
          if ( v147 == v258 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v149 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v303 = LODWORD(v150);
          v151 = String[0] + 928;
          v152 = errno();
          v153 = v152;
          if ( *((_QWORD *)v151 + 3) > 0xFu )
            v151 = *(char **)v151;
          *v152 = 0;
          v154 = boost::math::tools::evaluate_polynomial<20,double,double>(v151, &v259);
          if ( v151 == v259 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v153 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v304 = LODWORD(v154);
          v155 = String[0] + 960;
          v156 = errno();
          v157 = v156;
          if ( *((_QWORD *)v155 + 3) > 0xFu )
            v155 = *(char **)v155;
          *v156 = 0;
          v158 = boost::math::tools::evaluate_polynomial<20,double,double>(v155, &v260);
          if ( v155 == v260 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v157 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v305 = LODWORD(v158);
          v159 = String[0] + 992;
          if ( *((_QWORD *)String[0] + 127) > 0xFu )
            v159 = *(char **)v159;
          v160 = *((_QWORD *)String[0] + 126) == 1 && *v159 == 48;
          v306 = !v160;
          v161 = String[0] + 1024;
          v162 = errno();
          v163 = v162;
          if ( *((_QWORD *)v161 + 3) > 0xFu )
            v161 = *(char **)v161;
          *v162 = 0;
          v164 = boost::math::tools::evaluate_polynomial<20,double,double>(v161, &v261);
          if ( v161 == v261 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v163 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v307 = LODWORD(v164);
          v165 = String[0] + 1056;
          v166 = errno();
          v167 = v166;
          if ( *((_QWORD *)v165 + 3) > 0xFu )
            v165 = *(char **)v165;
          *v166 = 0;
          v168 = boost::math::tools::evaluate_polynomial<20,double,double>(v165, &v262);
          if ( v165 == v262 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v167 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v308 = LODWORD(v168);
          v169 = String[0] + 1088;
          v170 = errno();
          v171 = v170;
          if ( *((_QWORD *)v169 + 3) > 0xFu )
            v169 = *(char **)v169;
          *v170 = 0;
          v172 = boost::math::tools::evaluate_polynomial<20,double,double>(v169, &v263);
          if ( v169 == v263 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v171 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v309 = LODWORD(v172);
          v173 = String[0] + 1120;
          if ( *((_QWORD *)String[0] + 143) > 0xFu )
            v173 = *(char **)v173;
          v174 = *((_QWORD *)String[0] + 142) == 1 && *v173 == 48;
          v310 = !v174;
          v175 = String[0] + 1152;
          v176 = errno();
          v177 = v176;
          if ( *((_QWORD *)v175 + 3) > 0xFu )
            v175 = *(char **)v175;
          *v176 = 0;
          v178 = strtol(v175, &v264, 10);
          if ( v175 == v264 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v177 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v311 = v178;
          v179 = String[0];
          v180 = String[0] + 1184;
          if ( *((_QWORD *)String[0] + 151) > 0xFu )
            v180 = *(char **)v180;
          v181 = *((_QWORD *)String[0] + 150) == 1 && *v180 == 48;
          v312 = !v181;
          v182 = errno();
          v183 = (const char *)sub_1E5DCC0F3C0((_QWORD *)v179 + 152);
          *v182 = 0;
          v184 = strtol(v183, &v265, 10);
          if ( v183 == v265 )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v182 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v313 = v184;
          v185 = String[0];
          v314 = !sub_1E5DCC29960((_QWORD *)String[0] + 156, "0");
          v315 = sub_1E5DCC8E3C0(v185 + 1280, nullptr, 10);
          v186 = String[0];
          v316 = !sub_1E5DCC29960((_QWORD *)String[0] + 164, "0");
          v317 = sub_1E5DCC8E3C0(v186 + 1344, nullptr, 10);
          v187 = String[0];
          v318 = !sub_1E5DCC29960((_QWORD *)String[0] + 172, "0");
          v319 = sub_1E5DCC8E3C0(v187 + 1408, nullptr, 10);
          v320 = sub_1E5DCC8E3C0(String[0] + 1440, nullptr, 10);
          v188 = String[0];
          v321 = !sub_1E5DCC29960((_QWORD *)String[0] + 184, "0");
          v322 = sub_1E5DCC8E3C0(v188 + 1504, nullptr, 10);
          v189 = String[0];
          v323 = !sub_1E5DCC29960((_QWORD *)String[0] + 192, "0");
          v324 = !sub_1E5DCC29960((_QWORD *)v189 + 196, "0");
          sub_1E5DCC8E450((_QWORD *)v189 + 200, v190);
          v325 = LODWORD(v172);
          sub_1E5DCC8E450((_QWORD *)String[0] + 204, v191);
          v326 = LODWORD(v172);
          v192 = String[0] + 1664;
          v193 = errno();
          v194 = v193;
          if ( *((_QWORD *)v192 + 3) > 0xFu )
            v192 = *(char **)v192;
          *v193 = 0;
          *(double *)&v74 = boost::math::tools::evaluate_polynomial<20,double,double>(v192, &v266);
          if ( v192 == v266 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v194 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v327 = v74;
          v79 = String[0];
          v195 = String[0] + 1696;
          if ( *((_QWORD *)String[0] + 215) > 0xFu )
            v195 = *(char **)v195;
          v196 = *((_QWORD *)String[0] + 214) == 1 && *v195 == 48;
          v328 = !v196;
          v197 = String[0] + 1728;
          if ( *((_QWORD *)String[0] + 219) > 0xFu )
            v197 = *(char **)v197;
          v198 = *((_QWORD *)String[0] + 218) == 1 && *v197 == 48;
          v329 = !v198;
          v199 = String[0] + 1760;
          if ( *((_QWORD *)String[0] + 223) > 0xFu )
            v199 = *(char **)v199;
          v200 = *((_QWORD *)String[0] + 222) == 1 && *v199 == 48;
          v330 = !v200;
          v201 = String[0] + 1792;
          if ( *((_QWORD *)String[0] + 227) > 0xFu )
            v201 = *(char **)v201;
          v202 = *((_QWORD *)String[0] + 226) == 1 && *v201 == 48;
          v331 = !v202;
          v140 = String[0];
          v141 = String[0];
          v142 = String[0];
          v143 = String[0];
          v144 = String[0];
          v80 = String[1];
        }
        if ( (unsigned __int64)((v80 - v141) >> 5) >= 0x3B )
        {
          v203 = v143 + 1824;
          if ( *((_QWORD *)v144 + 231) > 0xFu )
            v203 = (_QWORD *)*v203;
          v204 = *((_QWORD *)v142 + 230) == 1 && *(_BYTE *)v203 == 48;
          v336 = !v204;
          v205 = errno();
          v206 = v205;
          v207 = (unsigned int *)(v140 + 1856);
          if ( *((_QWORD *)v140 + 235) > 0xFu )
            v207 = *(unsigned int **)v207;
          *v205 = 0;
          *(double *)&v74 = boost::math::tools::evaluate_polynomial<20,double,double>(v207, v267);
          if ( v207 == v267[0] )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v206 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v337 = v74;
          v80 = String[1];
          v79 = String[0];
        }
        v208 = (v80 - v79) >> 5;
        if ( v208 >= 0x3C )
        {
          v142 = v79 + 1888;
          if ( *((_QWORD *)v79 + 239) > 0xFu )
            v142 = *(char **)v142;
          v209 = *((_QWORD *)v79 + 238) == 1 && *v142 == 48;
          LOBYTE(v142) = !v209;
          v338 = (char)v142;
        }
        if ( v208 >= 0x3D )
        {
          v210 = sub_1E5DCD97CF0(v345, (_QWORD *)v79 + 240);
          if ( v289 != (_OWORD *)v210 )
          {
            sub_1E5DCC10CE0((__int64)v289);
            v74 = *(_OWORD *)v210;
            v289[0] = *(_OWORD *)v210;
            v289[1] = *((_OWORD *)v210 + 1);
            v210[2] = nullptr;
            v210[3] = (void *)15;
            *(_BYTE *)v210 = 0;
          }
          sub_1E5DCC10CE0((__int64)v345);
          v80 = String[1];
          v79 = String[0];
        }
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x40 )
        {
          v211 = v79 + 1952;
          if ( *((_QWORD *)v79 + 247) > 0xFu )
            v211 = (_QWORD *)*v211;
          v212 = *((_QWORD *)v79 + 246) != 1 || *(_BYTE *)v211 != 48;
          v339 = v212;
          sub_1E5DCC8E450((_QWORD *)v79 + 248, v142);
          v340 = v74;
          v79 = String[0];
          v213 = String[0] + 2016;
          if ( *((_QWORD *)String[0] + 255) > 0xFu )
            v213 = *(char **)v213;
          v214 = *((_QWORD *)String[0] + 254) == 1 && *v213 == 48;
          v341 = !v214;
          v80 = String[1];
        }
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x41 )
        {
          v215 = v79 + 2048;
          v216 = errno();
          v217 = v216;
          if ( *((_QWORD *)v215 + 3) > 0xFu )
            v215 = *(char **)v215;
          *v216 = 0;
          v218 = strtol(v215, v233, 10);
          if ( v215 == v233[0] )
            std::_Xinvalid_argument("invalid stoi argument");
          if ( *v217 == 34 )
            std::_Xinvalid_argument("stoi argument out of range");
          v342 = v218;
          v80 = String[1];
          v79 = String[0];
        }
        if ( (unsigned __int64)((v80 - v79) >> 5) >= 0x43 )
        {
          v219 = v79 + 2080;
          v220 = errno();
          v221 = v220;
          if ( v219[3] > 0xFu )
            v219 = (_QWORD *)*v219;
          *v220 = 0;
          v222 = boost::math::tools::evaluate_polynomial<20,double,double>(v219, &v236);
          if ( v219 == v236 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v221 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v343 = LODWORD(v222);
          v223 = String[0] + 2112;
          v224 = errno();
          v225 = v224;
          if ( *((_QWORD *)v223 + 3) > 0xFu )
            v223 = *(char **)v223;
          *v224 = 0;
          v226 = boost::math::tools::evaluate_polynomial<20,double,double>(v223, &v231);
          if ( v223 == v231 )
            std::_Xinvalid_argument("invalid stof argument");
          if ( *v225 == 34 )
            std::_Xinvalid_argument("stof argument out of range");
          v344 = LODWORD(v226);
        }
        if ( qword_1E5DD76B658 == qword_1E5DD76B660 )
        {
          sub_1E5DCCD3730(&qword_1E5DD76B650, qword_1E5DD76B658);
        }
        else
        {
          sub_1E5DCCD59F0(qword_1E5DD76B658, (__int64)v286);
          qword_1E5DD76B658 += 416;
        }
        sub_1E5DCCC1570((__int64)v286);
        *(_QWORD *)((char *)v276 + *(int *)(v276[0] + 4LL)) = &std::istringstream::`vftable';
        *(_DWORD *)((char *)&v275[1] + *(int *)(v276[0] + 4LL) + 4) = *(_DWORD *)(v276[0] + 4LL) - 144;
        v277[0] = &std::stringbuf::`vftable';
        sub_1E5DCC39990((__int64)v277);
        sub_1E5DCC37780(v277);
        *(_QWORD *)((char *)v276 + *(int *)(v276[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v275[1] + *(int *)(v276[0] + 4LL) + 4) = *(_DWORD *)(v276[0] + 4LL) - 24;
        v279[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v279);
        if ( v239.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v238, (void *)v238, v239.m128i_i64[1]);
        v32 = String[0];
        if ( String[0] )
        {
          v227 = String[1];
          if ( String[0] != String[1] )
          {
            do
            {
              sub_1E5DCC10CE0((__int64)v32);
              v32 += 32;
            }
            while ( v32 != v227 );
            v32 = String[0];
          }
LABEL_64:
          sub_1E5DCC2AD30((__int64)String, v32, (v229 - (__int64)v32) >> 5);
        }
      }
      else
      {
        *(_QWORD *)((char *)v276 + *(int *)(v276[0] + 4LL)) = &std::istringstream::`vftable';
        *(_DWORD *)((char *)&v275[1] + *(int *)(v276[0] + 4LL) + 4) = *(_DWORD *)(v276[0] + 4LL) - 144;
        v277[0] = &std::stringbuf::`vftable';
        sub_1E5DCC39990((__int64)v277);
        sub_1E5DCC37780(v277);
        *(_QWORD *)((char *)v276 + *(int *)(v276[0] + 4LL)) = &std::istream::`vftable';
        *(_DWORD *)((char *)&v275[1] + *(int *)(v276[0] + 4LL) + 4) = *(_DWORD *)(v276[0] + 4LL) - 24;
        v279[0] = &std::ios_base::`vftable';
        std::ios_base::_Ios_base_dtor((struct std::ios_base *)v279);
        if ( v239.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v238, (void *)v238, v239.m128i_i64[1]);
        v32 = String[0];
        if ( String[0] )
        {
          v33 = String[1];
          if ( String[0] != String[1] )
          {
            do
            {
              sub_1E5DCC10CE0((__int64)v32);
              v32 += 32;
            }
            while ( v32 != v33 );
            v32 = String[0];
          }
          goto LABEL_64;
        }
      }
    }
  }
  if ( (unsigned __int64)sub_1E5DCCCF4D0(&qword_1E5DD76B650) > 1 )
    v2 = sub_1E5DCCCF4D0(&qword_1E5DD76B650) - 1;
  LOBYTE(EndPtr) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B740, v2, &EndPtr);
  LOBYTE(EndPtr) = 1;
  sub_1E5DCDAE240(&qword_1E5DD76B700, v2, &EndPtr);
  byte_1E5DD7693E8 = 1;
  sub_1E5DCDA19E0();
  sub_1E5DCC10CE0((__int64)v242);
  sub_1E5DCC69E60(v349);
  sub_1E5DCCD29D0(v272);
  return 1;
}

