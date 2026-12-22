// RVA 0x4B45B0  EA 0x1E5DD0B45B0  size 8054
// name sub_1E5DD0B45B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B45B0(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 ***a4,
        __int64 *a5,
        _QWORD *a6,
        _QWORD *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int128 *v18; // rdx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rbx
  void *v22; // rcx
  void *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rax
  _QWORD *v26; // rdx
  __int64 v27; // rax
  __int64 **v28; // r14
  __int64 *v29; // rbx
  __int64 **v30; // rbx
  void *v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rdx
  __int64 v39; // rax
  __int64 **v40; // rbx
  __int64 **v41; // r14
  _BYTE *v42; // rcx
  _QWORD *v43; // rbx
  __int64 v44; // rax
  _QWORD *v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 **v49; // rbx
  __int64 **v50; // r14
  void *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rax
  _QWORD *v56; // rdx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 *v60; // rbx
  __int64 *v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 *v64; // rdx
  __int64 v65; // rax
  __int64 **v66; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v69; // rax
  _QWORD *v70; // rdx
  _BYTE *v71; // rcx
  unsigned __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rcx
  char v76; // bl
  void *v77; // rcx
  __int64 v78; // rax
  _QWORD *v79; // rdx
  __int64 v80; // rax
  void *v81; // rcx
  void *v82; // rcx
  void *v83; // rcx
  void *v84; // rcx
  char v85; // bl
  __int64 v86; // rax
  _QWORD *v87; // rdx
  __int64 v88; // rax
  void *v89; // rcx
  void *v90; // rcx
  void *v91; // rcx
  void *v92; // rcx
  _BYTE *v93; // rcx
  void *v94; // rcx
  unsigned int v95; // esi
  _QWORD *v96; // rcx
  int v97; // eax
  __int64 v98; // rax
  _QWORD *v99; // rdx
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  _QWORD *v103; // rdx
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  _QWORD *v108; // rdx
  __int64 v109; // rbx
  _QWORD *v110; // rax
  __int64 v111; // rdx
  __int64 v112; // r8
  void *v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // rdx
  __int64 v117; // r8
  void *v118; // rcx
  void *v119; // rcx
  char v120; // bl
  _QWORD *v121; // rax
  __int64 *v122; // rax
  void *v123; // rcx
  __int128 *v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rax
  _QWORD *v133; // rdx
  __int64 v134; // rax
  __int64 v135; // rax
  _QWORD *v136; // rdx
  __int64 *v137; // rbx
  _QWORD *v138; // rax
  __int64 v139; // rdx
  __int64 v140; // r8
  LPVOID v141; // rbx
  __int64 v142; // rsi
  __int64 *v143; // rax
  __int64 v144; // rax
  char v145; // bl
  _QWORD *v146; // rbx
  __int64 v147; // rax
  _QWORD *v148; // rdx
  __int64 v149; // rbx
  _QWORD *v150; // rax
  __int64 v151; // rdx
  __int64 v152; // r8
  __int64 v153; // r8
  _QWORD *v154; // rax
  _QWORD *v155; // rdx
  __int128 *v156; // rcx
  __int64 v157; // r14
  unsigned __int64 v158; // rbx
  bool v159; // si
  __int64 *v160; // rax
  __int64 v161; // rax
  __int64 v162; // rdx
  __int64 v163; // r8
  _QWORD *v164; // rax
  __int64 v165; // rdx
  __int64 v166; // r8
  __int64 *v167; // rax
  __int64 v168; // rdx
  __int64 v169; // r8
  __int64 v170; // rdx
  __int64 v171; // r8
  __int64 v172; // rdx
  __int64 v173; // r8
  __int64 v174; // rdx
  __int64 v175; // r8
  __int64 v176; // rdx
  __int64 v177; // r8
  _BYTE *v178; // rdx
  _QWORD *v180; // rbx
  __int64 *v181; // rax
  __int64 v182; // rdx
  __int64 v183; // r8
  __int64 v184; // rdx
  __int64 v185; // r8
  __int64 v186; // rdx
  __int64 v187; // r8
  __int64 v188; // rdx
  __int64 v189; // r8
  __int64 v190; // rdx
  __int64 v191; // r8
  __int64 v192; // rdx
  __int64 v193; // r8
  __int64 v194; // rdx
  __int64 v195; // r8
  __int64 v196; // rdx
  __int64 v197; // r8
  __int64 *v198; // [rsp+20h] [rbp-E0h]
  __int64 *v199; // [rsp+20h] [rbp-E0h]
  __int64 *v200; // [rsp+20h] [rbp-E0h]
  LPVOID lpMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v202; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v203; // [rsp+48h] [rbp-B8h]
  __int64 v204; // [rsp+50h] [rbp-B0h]
  __int64 *v205; // [rsp+58h] [rbp-A8h] BYREF
  char v206[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v207[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v208; // [rsp+78h] [rbp-88h]
  unsigned __int8 v209[8]; // [rsp+7Ch] [rbp-84h] BYREF
  int v210; // [rsp+84h] [rbp-7Ch]
  __int64 *v211; // [rsp+88h] [rbp-78h]
  _QWORD *v212; // [rsp+90h] [rbp-70h]
  char v213[8]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID *v214; // [rsp+A8h] [rbp-58h]
  LPVOID *v215; // [rsp+B0h] [rbp-50h]
  _BYTE v216[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v217[32]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v218; // [rsp+F0h] [rbp-10h]
  __int64 *v219; // [rsp+F8h] [rbp-8h]
  __int64 *v220; // [rsp+110h] [rbp+10h]
  unsigned __int64 *v221; // [rsp+118h] [rbp+18h]
  int *v222; // [rsp+128h] [rbp+28h]
  unsigned __int64 v223; // [rsp+140h] [rbp+40h]
  __int64 v224; // [rsp+148h] [rbp+48h]
  _BYTE v225[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v226[240]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v227[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char v228[32]; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int128 v229; // [rsp+300h] [rbp+200h] BYREF
  __int64 v230; // [rsp+310h] [rbp+210h]
  unsigned __int64 v231; // [rsp+318h] [rbp+218h]
  __int128 v232; // [rsp+320h] [rbp+220h] BYREF
  __m128i v233; // [rsp+330h] [rbp+230h]
  _QWORD v234[2]; // [rsp+340h] [rbp+240h] BYREF
  __int64 v235; // [rsp+350h] [rbp+250h]
  unsigned __int64 v236; // [rsp+358h] [rbp+258h]
  _QWORD v237[2]; // [rsp+360h] [rbp+260h] BYREF
  __int64 v238; // [rsp+370h] [rbp+270h]
  unsigned __int64 v239; // [rsp+378h] [rbp+278h]
  __int128 v240; // [rsp+380h] [rbp+280h] BYREF
  __m128i si128; // [rsp+390h] [rbp+290h]
  __int128 v242; // [rsp+3A0h] [rbp+2A0h] BYREF
  __m128i v243; // [rsp+3B0h] [rbp+2B0h]
  __int128 v244; // [rsp+3C0h] [rbp+2C0h] BYREF
  __m128i v245; // [rsp+3D0h] [rbp+2D0h]
  _QWORD v246[2]; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v247; // [rsp+3F0h] [rbp+2F0h]
  unsigned __int64 v248; // [rsp+3F8h] [rbp+2F8h]
  __int128 v249; // [rsp+400h] [rbp+300h] BYREF
  __int128 v250; // [rsp+410h] [rbp+310h]
  _BYTE v251[56]; // [rsp+420h] [rbp+320h] BYREF
  _BYTE *v252; // [rsp+458h] [rbp+358h]
  __int64 v253; // [rsp+460h] [rbp+360h] BYREF
  _BYTE *v254; // [rsp+468h] [rbp+368h] BYREF
  __m128i v255; // [rsp+478h] [rbp+378h]
  __int64 v256; // [rsp+488h] [rbp+388h] BYREF
  __int64 v257; // [rsp+490h] [rbp+390h]
  __m128i v258; // [rsp+498h] [rbp+398h]
  __int128 v259; // [rsp+4A8h] [rbp+3A8h] BYREF
  __m128i v260; // [rsp+4B8h] [rbp+3B8h]
  _BYTE v261[32]; // [rsp+4C8h] [rbp+3C8h] BYREF
  unsigned int v262; // [rsp+4E8h] [rbp+3E8h]
  __int128 v263; // [rsp+4F0h] [rbp+3F0h] BYREF
  __m128i v264; // [rsp+500h] [rbp+400h]
  _BYTE *v265; // [rsp+510h] [rbp+410h] BYREF
  __int64 v266; // [rsp+518h] [rbp+418h]
  __m128i v267; // [rsp+520h] [rbp+420h]
  __int128 v268; // [rsp+530h] [rbp+430h] BYREF
  __m128i v269; // [rsp+540h] [rbp+440h]
  __int128 v270; // [rsp+550h] [rbp+450h] BYREF
  __int128 v271; // [rsp+560h] [rbp+460h]
  __int128 v272; // [rsp+570h] [rbp+470h] BYREF
  __int128 v273; // [rsp+580h] [rbp+480h]
  _BYTE v274[32]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE *v275; // [rsp+5B0h] [rbp+4B0h] BYREF
  unsigned __int64 v276; // [rsp+5C8h] [rbp+4C8h]
  _BYTE v277[32]; // [rsp+5D0h] [rbp+4D0h] BYREF
  _BYTE v278[32]; // [rsp+5F0h] [rbp+4F0h] BYREF
  __int128 v279; // [rsp+610h] [rbp+510h] BYREF
  __int64 v280; // [rsp+620h] [rbp+520h]
  int v281; // [rsp+628h] [rbp+528h]
  char v282; // [rsp+62Ch] [rbp+52Ch]

  v204 = a2;
  v211 = a5;
  v212 = a7;
  v208 = a8;
  v210 = 0;
  **(_BYTE **)a1 = 0;
  sub_1E5DD0B93D0(v251, a9, *(_QWORD *)a1);
  v229 = 0;
  v230 = 0;
  v231 = 15;
  LOBYTE(v229) = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD *, _QWORD, __int128 *, _BYTE *))(***(_QWORD ***)(a1 + 8) + 16LL))(
          **(_QWORD **)(a1 + 8),
          a6,
          a8,
          &v229,
          v251) )
  {
    sub_1E5DCC79690(v225, 1);
    v12 = sub_1E5DCC35AF0(v226, "Unable to connect to ");
    v13 = a6;
    if ( a6[3] > 0xFu )
      v13 = (_QWORD *)*a6;
    v14 = sub_1E5DCC37980(v12, v13, a6[2]);
    v15 = sub_1E5DCC35AF0(v14, " on port ");
    v16 = sub_1E5DCC37340(v15, a8);
    v17 = sub_1E5DCC35AF0(v16, ", error: ");
    v18 = &v229;
    if ( v231 > 0xF )
      v18 = (__int128 *)v229;
    sub_1E5DCC37980(v17, v18, v230);
    v211 = &v202;
    v240 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v240) = 0;
    v202 = 0;
    v203 = 0;
    v19 = sub_1E5DCD13070(&v202, 1);
    *(_QWORD *)v19 = v19;
    *(_QWORD *)(v19 + 8) = v19;
    *(_QWORD *)(v19 + 16) = v19;
    *(_WORD *)(v19 + 24) = 257;
    v202 = v19;
    v20 = (_QWORD *)sub_1E5DCF61730(v225, &v232);
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 0, v20, &v202, &v240);
    if ( v233.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830(&v232, v232);
    v233 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v232) = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v22 = (void *)v240;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v22 = *(void **)(v240 - 8);
        if ( (unsigned __int64)(v240 - (_QWORD)v22 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v22, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v22);
    }
    sub_1E5DCC734C0(v225);
    if ( v231 <= 0xF )
      goto LABEL_16;
    v23 = (void *)v229;
    if ( v231 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v229 - 8);
      if ( (unsigned __int64)(v229 - (_QWORD)v23 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v23, v231 + 40);
    }
LABEL_15:
    sub_1E5DD09C290(v23);
LABEL_16:
    v230 = 0;
    v231 = 15;
    LOBYTE(v229) = 0;
    goto LABEL_236;
  }
  v24 = (_QWORD *)sub_1E5DD0B65D0(a1, v227, 16);
  sub_1E5DD0B4340((__int64)v234, v24);
  sub_1E5DCC79690(v216, 1);
  v25 = sub_1E5DCC35AF0(v217, "GET ");
  v26 = a7;
  if ( a7[3] > 0xFu )
    v26 = (_QWORD *)*a7;
  v27 = sub_1E5DCC37980(v25, v26, a7[2]);
  sub_1E5DCC35AF0(v27, " HTTP/1.1\r\n");
  v263 = 0;
  v264 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v263, "Host");
  v28 = *a4;
  v29 = (*a4)[1];
  while ( !*((_BYTE *)v29 + 25) )
  {
    if ( sub_1E5DD0A6A20((__int64)a4, (__int64)(v29 + 4), (unsigned __int8 *)&v263) )
    {
      v29 = (__int64 *)v29[2];
    }
    else
    {
      v28 = (__int64 **)v29;
      v29 = (__int64 *)*v29;
    }
  }
  if ( *((_BYTE *)v28 + 25) || sub_1E5DD0A6A20((__int64)a4, (__int64)&v263, (unsigned __int8 *)v28 + 32) )
    v28 = *a4;
  v30 = *a4;
  if ( v264.m128i_i64[1] > 0xFuLL )
  {
    v31 = (void *)v263;
    if ( (unsigned __int64)(v264.m128i_i64[1] + 1) >= 0x1000 )
    {
      v31 = *(void **)(v263 - 8);
      if ( (unsigned __int64)(v263 - (_QWORD)v31 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v31, v264.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v31);
  }
  if ( v28 == v30 )
  {
    v32 = sub_1E5DCC35AF0(v217, "Host: ");
    v33 = a6;
    if ( a6[3] > 0xFu )
      v33 = (_QWORD *)*a6;
    v34 = sub_1E5DCC37980(v32, v33, a6[2]);
    v35 = sub_1E5DCC35AF0(v34, ":");
    v36 = sub_1E5DCC37340(v35, v208);
    sub_1E5DCC35AF0(v36, "\r\n");
  }
  sub_1E5DCC35AF0(v217, "Upgrade: websocket\r\n");
  sub_1E5DCC35AF0(v217, "Connection: Upgrade\r\n");
  sub_1E5DCC35AF0(v217, "Sec-WebSocket-Version: 13\r\n");
  v37 = sub_1E5DCC35AF0(v217, "Sec-WebSocket-Key: ");
  v38 = v234;
  if ( v236 > 0xF )
    v38 = (_QWORD *)v234[0];
  v39 = sub_1E5DCC37980(v37, v38, v235);
  sub_1E5DCC35AF0(v39, "\r\n");
  v267 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
  v265 = *(_BYTE **)"User-Agent";
  v266 = *(unsigned __int16 *)"nt";
  BYTE2(v266) = 0;
  v40 = *a4;
  v41 = *(__int64 ***)sub_1E5DD0B6530(a4, v213, &v265);
  if ( v267.m128i_i64[1] > 0xFuLL )
  {
    v42 = v265;
    if ( (unsigned __int64)(v267.m128i_i64[1] + 1) >= 0x1000 )
    {
      v42 = *((_BYTE **)v265 - 1);
      if ( (unsigned __int64)(v265 - v42 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v42, v267.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v42);
  }
  if ( v41 == v40 )
  {
    v43 = (_QWORD *)sub_1E5DD0BA0D0(v278);
    v44 = sub_1E5DCC35AF0(v217, "User-Agent: ");
    v45 = v43;
    if ( v43[3] > 0xFu )
      v45 = (_QWORD *)*v43;
    v46 = sub_1E5DCC37980(v44, v45, v43[2]);
    sub_1E5DCC35AF0(v46, "\r\n");
    sub_1E5DCC06530(v278, v47, v48);
  }
  v268 = 0;
  v269 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v268, "Origin");
  v49 = *a4;
  v50 = *(__int64 ***)sub_1E5DD0B6530(a4, &v205, &v268);
  if ( v269.m128i_i64[1] > 0xFuLL )
  {
    v51 = (void *)v268;
    if ( (unsigned __int64)(v269.m128i_i64[1] + 1) >= 0x1000 )
    {
      v51 = *(void **)(v268 - 8);
      if ( (unsigned __int64)(v268 - (_QWORD)v51 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v51, v269.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v51);
  }
  if ( v50 == v49 )
  {
    v52 = sub_1E5DCC35AF0(v217, "Origin: ");
    v53 = (__int64)v211;
    if ( (unsigned __int64)v211[3] > 0xF )
      v53 = *v211;
    v54 = sub_1E5DCC37980(v52, v53, v211[2]);
    v55 = sub_1E5DCC35AF0(v54, "://");
    v56 = a6;
    if ( a6[3] > 0xFu )
      v56 = (_QWORD *)*a6;
    v57 = sub_1E5DCC37980(v55, v56, a6[2]);
    v58 = sub_1E5DCC35AF0(v57, ":");
    v59 = sub_1E5DCC37340(v58, v208);
    sub_1E5DCC35AF0(v59, "\r\n");
  }
  v60 = **a4;
  while ( !*((_BYTE *)v60 + 25) )
  {
    v61 = v60 + 4;
    if ( (unsigned __int64)v60[7] > 0xF )
      v61 = (__int64 *)v60[4];
    v62 = sub_1E5DCC37980(v217, v61, v60[6]);
    v63 = sub_1E5DCC35AF0(v62, ": ");
    v64 = v60 + 8;
    if ( (unsigned __int64)v60[11] > 0xF )
      v64 = (__int64 *)v60[8];
    v65 = sub_1E5DCC37980(v63, v64, v60[10]);
    sub_1E5DCC35AF0(v65, "\r\n");
    v66 = (__int64 **)v60[2];
    if ( *((_BYTE *)v66 + 25) )
    {
      for ( i = (__int64 *)v60[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
      {
        if ( v60 != (__int64 *)i[2] )
          break;
        v60 = i;
      }
      v60 = i;
    }
    else
    {
      v60 = (__int64 *)v60[2];
      for ( j = *v66; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v60 = j;
    }
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    v69 = (_QWORD *)sub_1E5DD0ABF10(*(_BYTE **)(a1 + 24), (__int64)&v275);
    v70 = v69;
    if ( v69[3] > 0xFu )
      v70 = (_QWORD *)*v69;
    sub_1E5DCC37980(v217, v70, v69[2]);
    if ( v276 > 0xF )
    {
      v71 = v275;
      if ( v276 + 1 >= 0x1000 )
      {
        v71 = *((_BYTE **)v275 - 1);
        if ( (unsigned __int64)(v275 - v71 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v71, v276 + 40);
      }
      sub_1E5DD09C290(v71);
    }
  }
  sub_1E5DCC35AF0(v217, "\r\n");
  v244 = 0;
  v245 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v244) = 0;
  v210 = 4;
  v242 = 0;
  v243.m128i_i64[0] = 0;
  if ( (v224 & 0x22) == 2 || (v72 = *v221) == 0 )
  {
    if ( (v224 & 4) != 0 || (v75 = *v220) == 0 )
    {
      v74 = *((_QWORD *)&v242 + 1);
      v73 = v242;
    }
    else
    {
      v73 = *v218;
      *(_QWORD *)&v242 = v73;
      v74 = v75 + *v222 - v73;
      *((_QWORD *)&v242 + 1) = v74;
    }
  }
  else
  {
    v73 = *v219;
    *(_QWORD *)&v242 = *v219;
    if ( v72 < v223 )
      v72 = v223;
    v74 = v72 - v73;
    *((_QWORD *)&v242 + 1) = v74;
  }
  if ( v73 )
    sub_1E5DCC2A700(&v244, v73, v74);
  v76 = sub_1E5DD0B2570(**(_QWORD **)(a1 + 8), (__int64 *)&v244, (__int64)v251);
  if ( v245.m128i_i64[1] > 0xFuLL )
  {
    v77 = (void *)v244;
    if ( (unsigned __int64)(v245.m128i_i64[1] + 1) >= 0x1000 )
    {
      v77 = *(void **)(v244 - 8);
      if ( (unsigned __int64)(v244 - (_QWORD)v77 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v77, v245.m128i_i64[1] + 40);
    }
    sub_1E5DD09C290(v77);
  }
  if ( !v76 )
  {
    v205 = &v202;
    v240 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v240) = 0;
    v202 = 0;
    v203 = 0;
    v78 = sub_1E5DD09BEE4(96);
    *(_QWORD *)v78 = v78;
    *(_QWORD *)(v78 + 8) = v78;
    *(_QWORD *)(v78 + 16) = v78;
    *(_WORD *)(v78 + 24) = 257;
    v202 = v78;
    v242 = 0;
    v243 = 0;
    *(_QWORD *)&v242 = sub_1E5DD09BEE4(32);
    v243 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
    strcpy((char *)v242, "Failed sending GET request to ");
    v79 = a3;
    if ( a3[3] > 0xFu )
      v79 = (_QWORD *)*a3;
    v80 = sub_1E5DCC2A7F0(&v242, v79, a3[2]);
    v232 = *(_OWORD *)v80;
    v233 = *(__m128i *)(v80 + 16);
    *(_QWORD *)(v80 + 16) = 0;
    *(_QWORD *)(v80 + 24) = 15;
    *(_BYTE *)v80 = 0;
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 0, &v232, &v202, &v240);
    if ( v233.m128i_i64[1] > 0xFuLL )
    {
      v81 = (void *)v232;
      if ( (unsigned __int64)(v233.m128i_i64[1] + 1) >= 0x1000 )
      {
        v81 = *(void **)(v232 - 8);
        if ( (unsigned __int64)(v232 - (_QWORD)v81 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v81, v233.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v81);
    }
    if ( v243.m128i_i64[1] > 0xFuLL )
    {
      v82 = (void *)v242;
      if ( (unsigned __int64)(v243.m128i_i64[1] + 1) >= 0x1000 )
      {
        v82 = *(void **)(v242 - 8);
        if ( (unsigned __int64)(v242 - (_QWORD)v82 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v82, v243.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v82);
    }
    v243 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v242) = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v83 = (void *)v240;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v83 = *(void **)(v240 - 8);
        if ( (unsigned __int64)(v240 - (_QWORD)v83 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v83, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v83);
    }
    sub_1E5DCC734C0(v216);
    if ( v236 > 0xF )
    {
      v84 = (void *)v234[0];
      if ( v236 + 1 >= 0x1000 )
      {
        v84 = *(void **)(v234[0] - 8LL);
        if ( (unsigned __int64)(v234[0] - (_QWORD)v84 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v84, v236 + 40);
      }
      sub_1E5DD09C290(v84);
    }
    v235 = 0;
    v236 = 15;
    LOBYTE(v234[0]) = 0;
    if ( v231 <= 0xF )
      goto LABEL_16;
    v23 = (void *)v229;
    if ( v231 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v229 - 8);
      if ( (unsigned __int64)(v229 - (_QWORD)v23 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v23, v231 + 40);
    }
    goto LABEL_15;
  }
  sub_1E5DD0B22F0(**(_QWORD **)(a1 + 8), &v253, (__int64)v251);
  v85 = v253;
  sub_1E5DCC0F400(v237, &v254);
  if ( !v85 )
  {
    v205 = &v202;
    v240 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v240) = 0;
    v202 = 0;
    v203 = 0;
    v86 = sub_1E5DD09BEE4(96);
    *(_QWORD *)v86 = v86;
    *(_QWORD *)(v86 + 8) = v86;
    *(_QWORD *)(v86 + 16) = v86;
    *(_WORD *)(v86 + 24) = 257;
    v202 = v86;
    v242 = 0;
    v243 = 0;
    *(_QWORD *)&v242 = sub_1E5DD09BEE4(48);
    v243 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AE0);
    strcpy((char *)v242, "Failed reading HTTP status line from ");
    v87 = a3;
    if ( a3[3] > 0xFu )
      v87 = (_QWORD *)*a3;
    v88 = sub_1E5DCC2A7F0(&v242, v87, a3[2]);
    v232 = *(_OWORD *)v88;
    v233 = *(__m128i *)(v88 + 16);
    *(_QWORD *)(v88 + 16) = 0;
    *(_QWORD *)(v88 + 24) = 15;
    *(_BYTE *)v88 = 0;
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 0, &v232, &v202, &v240);
    if ( v233.m128i_i64[1] > 0xFuLL )
    {
      v89 = (void *)v232;
      if ( (unsigned __int64)(v233.m128i_i64[1] + 1) >= 0x1000 )
      {
        v89 = *(void **)(v232 - 8);
        if ( (unsigned __int64)(v232 - (_QWORD)v89 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v89, v233.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v89);
    }
    if ( v243.m128i_i64[1] > 0xFuLL )
    {
      v90 = (void *)v242;
      if ( (unsigned __int64)(v243.m128i_i64[1] + 1) >= 0x1000 )
      {
        v90 = *(void **)(v242 - 8);
        if ( (unsigned __int64)(v242 - (_QWORD)v90 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v90, v243.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v90);
    }
    v243 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v242) = 0;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v91 = (void *)v240;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v91 = *(void **)(v240 - 8);
        if ( (unsigned __int64)(v240 - (_QWORD)v91 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v91, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v91);
    }
    if ( v239 > 0xF )
    {
      v92 = (void *)v237[0];
      if ( v239 + 1 >= 0x1000 )
      {
        v92 = *(void **)(v237[0] - 8LL);
        if ( (unsigned __int64)(v237[0] - (_QWORD)v92 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v92, v239 + 40);
      }
      sub_1E5DD09C290(v92);
    }
    v238 = 0;
    v239 = 15;
    LOBYTE(v237[0]) = 0;
    if ( v255.m128i_i64[1] > 0xFuLL )
    {
      v93 = v254;
      if ( (unsigned __int64)(v255.m128i_i64[1] + 1) >= 0x1000 )
      {
        v93 = *((_BYTE **)v254 - 1);
        if ( (unsigned __int64)(v254 - v93 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v93, v255.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v93);
    }
    v255 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v254) = 0;
    sub_1E5DCC734C0(v216);
    if ( v236 > 0xF )
    {
      v94 = (void *)v234[0];
      if ( v236 + 1 >= 0x1000 )
      {
        v94 = *(void **)(v234[0] - 8LL);
        if ( (unsigned __int64)(v234[0] - (_QWORD)v94 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v94, v236 + 40);
      }
      sub_1E5DD09C290(v94);
    }
    v235 = 0;
    v236 = 15;
    LOBYTE(v234[0]) = 0;
    if ( v231 <= 0xF )
      goto LABEL_16;
    v23 = (void *)v229;
    if ( v231 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v229 - 8);
      if ( (unsigned __int64)(v229 - (_QWORD)v23 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v23, v231 + 40);
    }
    goto LABEL_15;
  }
  sub_1E5DD0B9AD0(v261, v237);
  sub_1E5DCC0F400(v246, v261);
  v95 = v262;
  v96 = v246;
  if ( v248 > 0xF )
    v96 = (_QWORD *)v246[0];
  if ( v247 != 8 || (v97 = sub_1E5DD16BBF0(v96, "HTTP/1.1", 8)) != 0 )
    LOBYTE(v97) = 1;
  if ( (_BYTE)v97 )
  {
    sub_1E5DCC79690(v225, 1);
    v98 = sub_1E5DCC35AF0(v226, "Expecting HTTP/1.1, got ");
    v99 = v246;
    if ( v248 > 0xF )
      v99 = (_QWORD *)v246[0];
    v100 = sub_1E5DCC37980(v98, v99, v247);
    v101 = sub_1E5DCC35AF0(v100, ". ");
    v102 = sub_1E5DCC35AF0(v101, "Rejecting connection to ");
    v103 = a3;
    if ( a3[3] > 0xFu )
      v103 = (_QWORD *)*a3;
    v104 = sub_1E5DCC37980(v102, v103, a3[2]);
    v105 = sub_1E5DCC35AF0(v104, ", status: ");
    v106 = sub_1E5DCC37340(v105, v95);
    v107 = sub_1E5DCC35AF0(v106, ", HTTP Status line: ");
    v108 = v237;
    if ( v239 > 0xF )
      v108 = (_QWORD *)v237[0];
    sub_1E5DCC37980(v107, v108, v238);
    v205 = &v202;
    v240 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v240) = 0;
    v109 = sub_1E5DCD029D0(&v202);
    v110 = (_QWORD *)sub_1E5DCF61730(v225, &v232);
    v198 = (__int64 *)v109;
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, v95, v110, v198, &v240);
    sub_1E5DCC06530(&v232, v111, v112);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v113 = (void *)v240;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v113 = *(void **)(v240 - 8);
        if ( (unsigned __int64)(v240 - (_QWORD)v113 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v113, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v113);
    }
    sub_1E5DCC734C0(v225);
    sub_1E5DCC06530(v246, v114, v115);
    sub_1E5DCC06530(v261, v116, v117);
    if ( v239 > 0xF )
    {
      v118 = (void *)v237[0];
      if ( v239 + 1 >= 0x1000 )
      {
        v118 = *(void **)(v237[0] - 8LL);
        if ( (unsigned __int64)(v237[0] - (_QWORD)v118 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v118, v239 + 40);
      }
      sub_1E5DD09C290(v118);
    }
    v238 = 0;
    v239 = 15;
    LOBYTE(v237[0]) = 0;
    sub_1E5DD0A7BE0(&v253);
    sub_1E5DCC734C0(v216);
    if ( v236 > 0xF )
    {
      v119 = (void *)v234[0];
      if ( v236 + 1 >= 0x1000 )
      {
        v119 = *(void **)(v234[0] - 8LL);
        if ( (unsigned __int64)(v234[0] - (_QWORD)v119 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v119, v236 + 40);
      }
      sub_1E5DD09C290(v119);
    }
    v235 = 0;
    v236 = 15;
    LOBYTE(v234[0]) = 0;
    if ( v231 <= 0xF )
      goto LABEL_16;
    v23 = (void *)v229;
    if ( v231 + 1 >= 0x1000 )
    {
      v23 = *(void **)(v229 - 8);
      if ( (unsigned __int64)(v229 - (_QWORD)v23 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v23, v231 + 40);
    }
    goto LABEL_15;
  }
  sub_1E5DD0B9430(v206, *(_QWORD *)(a1 + 8), v251);
  v120 = v206[0];
  *(_OWORD *)lpMem = 0;
  v214 = lpMem;
  v215 = lpMem;
  v121 = (_QWORD *)sub_1E5DCD13070(lpMem, 1);
  *v121 = v121;
  v121[1] = v121;
  v121[2] = v121;
  *((_WORD *)v121 + 12) = 257;
  lpMem[0] = v121;
  sub_1E5DD0A70D0(lpMem, v207);
  if ( !v120 )
  {
    v244 = 0;
    v245 = 0;
    sub_1E5DCC0CA90(&v244, "Error parsing HTTP headers", 26);
    v240 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v240) = 0;
    v122 = (__int64 *)sub_1E5DCD029D0(&v202);
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, v95, &v244, v122, &v240);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v123 = (void *)v240;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v123 = *(void **)(v240 - 8);
        if ( (unsigned __int64)(v240 - (_QWORD)v123 - 8) > 0x1F )
          sub_1E5DD0C1FF4(v123, si128.m128i_i64[1] + 40);
      }
      sub_1E5DD09C290(v123);
    }
LABEL_177:
    if ( v245.m128i_i64[1] <= 0xFuLL )
    {
LABEL_180:
      sub_1E5DCD0B010(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
      sub_1E5DD09C290(lpMem[0]);
      sub_1E5DCD0B010(v207, v207, *((_QWORD *)v207[0] + 1));
      sub_1E5DD09C290(v207[0]);
      sub_1E5DCC06530(v246, v126, v127);
      sub_1E5DCC06530(v261, v128, v129);
      if ( v239 > 0xF )
        sub_1E5DCC11830(v237, v237[0]);
      LOBYTE(v237[0]) = 0;
      v239 = 15;
      v238 = 0;
      sub_1E5DD0A7BE0(&v253);
      sub_1E5DCC734C0(v216);
      if ( v236 > 0xF )
        sub_1E5DCC11830(v234, v234[0]);
      v235 = 0;
      v236 = 15;
      LOBYTE(v234[0]) = 0;
      if ( v231 > 0xF )
        sub_1E5DCC11830(&v229, v229);
      goto LABEL_16;
    }
    v124 = &v244;
    v125 = v244;
LABEL_179:
    sub_1E5DCC11830(v124, v125);
    goto LABEL_180;
  }
  if ( v95 != 101 )
  {
    sub_1E5DCC79690(v225, 1);
    v130 = sub_1E5DCC35AF0(v226, "Expecting status 101 (Switching Protocol), got ");
    v131 = sub_1E5DCC37340(v130, v95);
    v132 = sub_1E5DCC35AF0(v131, " status connecting to ");
    v133 = a3;
    if ( a3[3] > 0xFu )
      v133 = (_QWORD *)*a3;
    v134 = sub_1E5DCC37980(v132, v133, a3[2]);
    v135 = sub_1E5DCC35AF0(v134, ", HTTP Status line: ");
    v136 = v237;
    if ( v239 > 0xF )
      v136 = (_QWORD *)v237[0];
    sub_1E5DCC37980(v135, v136, v238);
    v205 = &v202;
    v137 = sub_1E5DD0B2AA0(&v202, lpMem);
    v138 = (_QWORD *)sub_1E5DCF61730(v225, &v240);
    v199 = v137;
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, v95, v138, v199, v212);
    sub_1E5DCC06530(&v240, v139, v140);
    sub_1E5DCC734C0(v225);
    goto LABEL_180;
  }
  v258 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
  v256 = *(_QWORD *)"connection";
  v257 = *(unsigned __int16 *)"on";
  BYTE2(v257) = 0;
  v141 = lpMem[0];
  v142 = sub_1E5DCD065B0(lpMem, &v256);
  if ( v258.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830(&v256, v256);
  if ( (LPVOID)v142 == v141 )
  {
    v244 = 0;
    v245 = 0;
    sub_1E5DCC0CA90(&v244, "Missing connection value", 24);
    v232 = 0;
    v233 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v232) = 0;
    v143 = (__int64 *)sub_1E5DCD029D0(&v202);
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 101, &v244, v143, &v232);
    if ( v233.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830(&v232, v232);
    goto LABEL_177;
  }
  v272 = 0;
  v273 = 0;
  sub_1E5DCC0CA90(&v272, "Upgrade", 7);
  v259 = 0;
  v260 = 0;
  sub_1E5DCC0CA90(&v259, "connection", 10);
  v144 = sub_1E5DD0B2B60((__int64 *)lpMem, (__int64)&v259);
  v145 = sub_1E5DD0A6CD0(v144, (unsigned __int8 *)&v272);
  if ( v260.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830(&v259, v259);
  v260 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v259) = 0;
  if ( *((_QWORD *)&v273 + 1) > 0xFu )
    sub_1E5DCC11830(&v272, v272);
  if ( v145 )
  {
    sub_1E5DCC79690(v225, 1);
    v232 = 0;
    v233 = 0;
    sub_1E5DCC0CA90(&v232, "connection", 10);
    v146 = (_QWORD *)sub_1E5DD0B2B60((__int64 *)lpMem, (__int64)&v232);
    v147 = sub_1E5DCC35AF0(v226, "Invalid connection value: ");
    v148 = v146;
    if ( v146[3] > 0xFu )
      v148 = (_QWORD *)*v146;
    sub_1E5DCC37980(v147, v148, v146[2]);
    if ( v233.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830(&v232, v232);
    v205 = &v202;
    v232 = 0;
    v233 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v232) = 0;
    v149 = sub_1E5DCD029D0(&v202);
    v150 = (_QWORD *)sub_1E5DCF61730(v225, &v240);
    v200 = (__int64 *)v149;
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 101, v150, v200, &v232);
    sub_1E5DCC06530(&v240, v151, v152);
    if ( v233.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830(&v232, v232);
    sub_1E5DCC734C0(v225);
    goto LABEL_180;
  }
  v279 = 0;
  v280 = 0;
  v281 = 0;
  v282 = 0;
  sub_1E5DD0B6760(v234, &v279);
  v249 = 0;
  v250 = 0;
  sub_1E5DCC0CA90(&v249, "sec-websocket-accept", 20);
  v270 = 0;
  v271 = 0;
  v153 = -1;
  do
    ++v153;
  while ( *((_BYTE *)&v279 + v153) );
  sub_1E5DCC0CA90(&v270, &v279, v153);
  v154 = (_QWORD *)sub_1E5DD0B2B60((__int64 *)lpMem, (__int64)&v249);
  v155 = v154;
  if ( v154[3] > 0xFu )
    v155 = (_QWORD *)*v154;
  v156 = &v270;
  v157 = v270;
  v158 = *((_QWORD *)&v271 + 1);
  if ( *((_QWORD *)&v271 + 1) > 0xFu )
    v156 = (__int128 *)v270;
  v159 = (_QWORD)v271 != v154[2] || (unsigned int)sub_1E5DD16BBF0(v156, v155, v271);
  if ( v158 > 0xF )
    sub_1E5DCC11830(&v270, v157);
  if ( *((_QWORD *)&v250 + 1) > 0xFu )
    sub_1E5DCC11830(&v249, v249);
  if ( v159 )
  {
    v249 = 0;
    v250 = 0;
    sub_1E5DCC0CA90(&v249, "Invalid Sec-WebSocket-Accept value", 34);
    v232 = 0;
    v233 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v232) = 0;
    v160 = (__int64 *)sub_1E5DCD029D0(&v202);
    v21 = v204;
    sub_1E5DD0ACC80(v204, 0, 101, &v249, v160, &v232);
    if ( v233.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830(&v232, v232);
    if ( *((_QWORD *)&v250 + 1) <= 0xFu )
      goto LABEL_180;
    v125 = v249;
    v124 = &v249;
    goto LABEL_179;
  }
  if ( **(_BYTE **)(a1 + 32) )
  {
    sub_1E5DCC0CA20(v277, "sec-websocket-extensions");
    v161 = sub_1E5DD0B2B60((__int64 *)lpMem, (__int64)v277);
    sub_1E5DCC0F400(v274, v161);
    sub_1E5DCC06530(v277, v162, v163);
    v164 = (_QWORD *)sub_1E5DCC0F400(v228, v274);
    sub_1E5DD0AB730((__int64)v209, v164);
    if ( (unsigned __int8)sub_1E5DD0ABF00(v209) )
    {
      if ( !sub_1E5DD0B2740(**(_QWORD ***)(a1 + 16), (__int64)v209) )
      {
        sub_1E5DCC0CA20(&v240, "Failed to initialize per message deflate engine");
        v180 = (_QWORD *)sub_1E5DCC0F4C0(&v232);
        v181 = (__int64 *)sub_1E5DCD029D0(&v202);
        sub_1E5DD0ACC80(v204, 0, 0, &v240, v181, v180);
        sub_1E5DCC06530(&v232, v182, v183);
        sub_1E5DCC06530(&v240, v184, v185);
        sub_1E5DCC06530(v274, v186, v187);
        sub_1E5DCCE6AD0(lpMem);
        sub_1E5DD0B2B30((__int64)v206);
        sub_1E5DCC06530(v246, v188, v189);
        sub_1E5DCC06530(v261, v190, v191);
        sub_1E5DCC06530(v237, v192, v193);
        sub_1E5DD0A7BE0(&v253);
        sub_1E5DCC734C0(v216);
        sub_1E5DCC06530(v234, v194, v195);
        sub_1E5DCC06530(&v229, v196, v197);
        sub_1E5DCC2FAA0(v251);
        return v204;
      }
    }
    else
    {
      **(_BYTE **)(a1 + 32) = 0;
    }
    sub_1E5DCC06530(v274, v165, v166);
  }
  v232 = 0;
  v233 = 0;
  sub_1E5DCC0CA90(&v232, &unk_1E5DD243C45, 0);
  v167 = sub_1E5DD0B2AA0(&v202, lpMem);
  v21 = v204;
  sub_1E5DD0ACC80(v204, 1, 101, &v232, v167, v212);
  if ( v233.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830(&v232, v232);
  sub_1E5DCCE6AD0(lpMem);
  sub_1E5DD0B2B30((__int64)v206);
  sub_1E5DCC06530(v246, v168, v169);
  sub_1E5DCC06530(v261, v170, v171);
  sub_1E5DCC06530(v237, v172, v173);
  sub_1E5DD0A7BE0(&v253);
  sub_1E5DCC734C0(v216);
  sub_1E5DCC06530(v234, v174, v175);
  sub_1E5DCC06530(&v229, v176, v177);
LABEL_236:
  if ( v252 )
  {
    v178 = v251;
    LOBYTE(v178) = v252 != v251;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v252 + 32LL))(v252, v178);
  }
  return v21;
}

