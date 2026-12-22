// RVA 0x3F020  EA 0x1E5DCC3F020  size 6592
// name sub_1E5DCC3F020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC3F020(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  int v4; // eax
  __int64 v5; // rcx
  char *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r9
  _QWORD *v13; // r12
  __int64 *v14; // r15
  __int64 *v15; // rbx
  __int64 *v16; // r14
  char v17; // r13
  __int64 *v18; // rdi
  unsigned __int64 v19; // rsi
  _QWORD *v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdi
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r9
  char v28; // bl
  __int64 *v29; // rsi
  unsigned __int64 v30; // rdi
  _QWORD *v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rbx
  __int64 v36; // r8
  int v37; // eax
  _QWORD *v38; // rax
  __m128i si128; // xmm11
  __m128i v40; // xmm12
  __m128 v41; // xmm0
  __int64 v42; // rax
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // rdi
  _QWORD *v46; // rbx
  __m128 v47; // xmm8
  __m128 v48; // xmm9
  __m128 v49; // xmm10
  __int64 v50; // rax
  __int32 v51; // esi
  _QWORD *v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  double v60; // xmm0_8
  _QWORD *v61; // rbx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  __m128 v65; // xmm8
  __int64 v66; // rax
  __int64 v67; // rax
  double v68; // xmm0_8
  float v69; // xmm7_4
  __int64 v70; // rax
  __int64 v71; // rax
  double v72; // xmm0_8
  float v73; // xmm6_4
  __int64 v74; // rax
  __int64 v75; // rax
  double v76; // xmm0_8
  __m128 v77; // xmm8
  __m128 v78; // xmm8
  __m128 v79; // xmm8
  _QWORD *v80; // rbx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rax
  double v84; // xmm0_8
  __int64 v85; // rax
  __int64 v86; // rax
  double v87; // xmm0_8
  __int64 v88; // rax
  __int64 v89; // rax
  double v90; // xmm0_8
  __m128i *v91; // rdx
  __int64 v92; // rbx
  int *v93; // r14
  unsigned __int128 v94; // kr00_16
  __int64 v95; // rdi
  __int64 v96; // rsi
  float v97; // xmm14_4
  __m128i v98; // xmm6
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rdi
  _QWORD *v103; // rbx
  __int64 v104; // rax
  __int64 v105; // r11
  bool v106; // zf
  __int64 v107; // rax
  __int64 v108; // r9
  __int64 v109; // r15
  __int64 *v110; // rax
  __int64 *v111; // r14
  __int64 *v112; // rbx
  __int64 *i; // rsi
  unsigned __int64 v114; // rdi
  _QWORD *v115; // rcx
  __int64 v116; // r8
  int v117; // eax
  unsigned __int64 v118; // rbx
  _QWORD *v119; // rcx
  __int64 v120; // r8
  int v121; // eax
  __int64 v122; // rax
  __int64 v123; // r9
  __int64 *v124; // rax
  __int64 *v125; // r14
  __int64 *v126; // rbx
  __int64 *j; // rsi
  unsigned __int64 v128; // rdi
  _QWORD *v129; // rcx
  __int64 v130; // r8
  int v131; // eax
  unsigned __int64 v132; // rbx
  _QWORD *v133; // rcx
  __int64 v134; // r8
  int v135; // eax
  __int64 v136; // rax
  __int64 v137; // rax
  unsigned int v138; // r12d
  __int64 v139; // rax
  __int64 v140; // rdx
  int v141; // r13d
  __int64 v142; // rdx
  __int64 v143; // rdx
  int v144; // eax
  __int64 v145; // rdi
  _QWORD *v146; // rbx
  __int64 v147; // rax
  __int64 v148; // rax
  __int64 v149; // rax
  __int64 v150; // rsi
  __int64 *v151; // rax
  __int64 *v152; // r14
  __int64 *v153; // rbx
  __int64 *k; // rdi
  _QWORD *v155; // rcx
  _QWORD *v156; // rcx
  __int64 v157; // rax
  __int64 v158; // rax
  _BYTE *v159; // rax
  int v160; // ebx
  unsigned __int64 v161; // rsi
  __int64 v162; // rdi
  unsigned __int64 v163; // r12
  unsigned int v164; // eax
  unsigned __int8 *v165; // rdi
  unsigned __int64 v166; // rsi
  unsigned __int64 v167; // rdx
  __int64 v168; // r9
  int v169; // r8d
  int v170; // ecx
  unsigned __int64 v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  unsigned __int64 v174; // r13
  __int64 v175; // r15
  __int64 v176; // r11
  __int64 v177; // rdi
  unsigned __int64 v178; // r10
  unsigned __int64 v179; // r14
  unsigned __int64 v180; // rsi
  __int64 v181; // rax
  __int64 v182; // rax
  __int64 v183; // r11
  __int64 v184; // rax
  __int64 v185; // r8
  __int64 v186; // rax
  __int64 v187; // rax
  __int64 v188; // rcx
  __int64 v189; // r8
  __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // r8
  unsigned __int64 v193; // r10
  float v194; // r11d
  float v195; // edx
  __int64 v196; // r10
  __int64 v197; // rdi
  __int64 v198; // rax
  __int64 v199; // r14
  __int64 v200; // rcx
  __int64 v201; // rax
  __int64 v202; // rsi
  __int64 v203; // rcx
  __int64 v204; // rax
  __int64 v205; // rcx
  float v206; // xmm6_4
  float v207; // xmm9_4
  float v208; // xmm10_4
  float v209; // xmm5_4
  float v210; // xmm7_4
  float v211; // xmm8_4
  __int64 v212; // rdx
  float **v213; // rcx
  float v214; // xmm1_4
  float v215; // xmm0_4
  float v216; // xmm4_4
  float v217; // xmm3_4
  float v218; // xmm2_4
  float v219; // xmm11_4
  float v220; // xmm12_4
  float v221; // xmm13_4
  float *v222; // rax
  float v223; // xmm0_4
  float *v224; // rdi
  float v225; // xmm2_4
  float v226; // xmm1_4
  float v227; // xmm2_4
  float v228; // xmm1_4
  float v229; // xmm2_4
  float v230; // xmm1_4
  float *v231; // rax
  float *v232; // rax
  float *v233; // rax
  int *v234; // rax
  void *v235; // rcx
  __int128 v237; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v238; // [rsp+58h] [rbp-B0h]
  __int64 v239; // [rsp+60h] [rbp-A8h]
  __int64 v240; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v241; // [rsp+70h] [rbp-98h] BYREF
  int *lpMem; // [rsp+78h] [rbp-90h]
  LPVOID lpMem_8[2]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE *v244; // [rsp+90h] [rbp-78h]
  __int128 v245; // [rsp+98h] [rbp-70h] BYREF
  __int64 v246; // [rsp+A8h] [rbp-60h]
  __int64 v247; // [rsp+B0h] [rbp-58h] BYREF
  __m256i v248; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v249; // [rsp+D8h] [rbp-30h]
  _BYTE v250[24]; // [rsp+E8h] [rbp-20h]
  int v251; // [rsp+100h] [rbp-8h]
  __int64 v252; // [rsp+108h] [rbp+0h] BYREF
  __int64 v253; // [rsp+110h] [rbp+8h]
  __m128i v254; // [rsp+118h] [rbp+10h] BYREF
  __m128i v255; // [rsp+128h] [rbp+20h]
  __int32 v256; // [rsp+138h] [rbp+30h]
  __int32 v257; // [rsp+13Ch] [rbp+34h]
  __int32 v258; // [rsp+140h] [rbp+38h]
  __int64 v259; // [rsp+148h] [rbp+40h]
  __int64 v260; // [rsp+150h] [rbp+48h]
  float v261; // [rsp+158h] [rbp+50h]
  float v262; // [rsp+15Ch] [rbp+54h] BYREF
  float v263; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v264; // [rsp+168h] [rbp+60h]
  _BYTE *v265; // [rsp+170h] [rbp+68h]
  __int64 v266; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v267; // [rsp+180h] [rbp+78h] BYREF
  _DWORD v268[3]; // [rsp+188h] [rbp+80h] BYREF
  float v269[3]; // [rsp+194h] [rbp+8Ch] BYREF
  _DWORD v270[3]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD v271[3]; // [rsp+1ACh] [rbp+A4h] BYREF
  _DWORD v272[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  _DWORD v273[3]; // [rsp+1C4h] [rbp+BCh] BYREF
  _DWORD v274[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v275[12]; // [rsp+1E0h] [rbp+D8h] BYREF
  __m128i v276; // [rsp+1F0h] [rbp+E8h] BYREF
  __m128i v277; // [rsp+200h] [rbp+F8h]
  __int64 v278; // [rsp+210h] [rbp+108h]
  int v279; // [rsp+218h] [rbp+110h]
  __int64 v280; // [rsp+228h] [rbp+120h]
  __int128 v281; // [rsp+230h] [rbp+128h] BYREF
  __int64 v282; // [rsp+240h] [rbp+138h]
  unsigned __int64 v283; // [rsp+248h] [rbp+140h]
  char v284[8]; // [rsp+250h] [rbp+148h] BYREF
  _QWORD v285[3]; // [rsp+258h] [rbp+150h] BYREF
  float v286[3]; // [rsp+270h] [rbp+168h] BYREF
  float v287[3]; // [rsp+27Ch] [rbp+174h] BYREF
  float v288[4]; // [rsp+288h] [rbp+180h] BYREF
  char v289[8]; // [rsp+298h] [rbp+190h] BYREF
  char v290[8]; // [rsp+2A0h] [rbp+198h] BYREF
  char v291[12]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v292[12]; // [rsp+2B4h] [rbp+1ACh] BYREF
  char v293[176]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v294; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v295; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v296; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned __int64 v297; // [rsp+3D0h] [rbp+2C8h] BYREF

  v295 = a2;
  v294 = a1;
  v2 = 0;
  while ( 1 )
  {
    v3 = byte_1E5DD247AC0[v2++];
    if ( v3 != aGltf[v2 - 1] )
      break;
    if ( v2 == 4 )
    {
      v4 = 0;
      goto LABEL_6;
    }
  }
  v4 = v3 < (unsigned __int8)aGltf[v2 - 1] ? -1 : 1;
LABEL_6:
  if ( v4 )
    return 0;
  v5 = 12;
  v281 = 0;
  v282 = 0;
  v283 = 15;
  LOBYTE(v281) = 0;
  v6 = nullptr;
  v265 = nullptr;
  v7 = 0;
  v264 = 0;
  do
  {
    v8 = *(unsigned int *)&byte_1E5DD247AC0[v5];
    v9 = *(_DWORD *)&byte_1E5DD247AC0[v5 + 4];
    v10 = v5 + 8;
    v11 = v8 + v10;
    if ( v8 + v10 > 0xD7D8 )
      goto LABEL_244;
    if ( v9 == 1313821514 )
    {
      sub_1E5DCC2A700((__int64)&v281, (__int64)&byte_1E5DD247AC0[v10], (unsigned int)v8);
    }
    else if ( v9 == 5130562 )
    {
      v6 = &byte_1E5DD247AC0[v10];
      v265 = &byte_1E5DD247AC0[v10];
      v7 = v8;
      v264 = v8;
    }
    v5 = v11;
  }
  while ( (unsigned __int64)(v11 + 8) <= 0xD7D8 );
  if ( !v282 || !v6 || !v7 )
  {
LABEL_244:
    v28 = 0;
    goto LABEL_245;
  }
  v280 = 0;
  sub_1E5DCC426A0(&v240, &v281, &v276, 0);
  if ( (_BYTE)v240 == 9 )
    goto LABEL_37;
  LOBYTE(v7) = (_BYTE)v240 == 1;
  LODWORD(v295) = v7;
  if ( (_BYTE)v240 != 1 )
    goto LABEL_37;
  v13 = v241;
  v14 = (__int64 *)*v241;
  v15 = *(__int64 **)(*v241 + 8LL);
  v16 = (__int64 *)*v241;
  v17 = *((_BYTE *)v15 + 25);
  if ( v17 )
    goto LABEL_30;
  v18 = *(__int64 **)(*v241 + 8LL);
  do
  {
    v19 = v18[6];
    v20 = v18 + 4;
    if ( (unsigned __int64)v18[7] > 0xF )
      v20 = (_QWORD *)*v20;
    v21 = v18[6];
    if ( v19 > 6 )
      v21 = 6;
    v22 = sub_1E5DD16BBF0(v20, "meshes", v21, v12);
    if ( v22 )
    {
      if ( v22 >= 0 )
      {
LABEL_27:
        v16 = v18;
        goto LABEL_28;
      }
    }
    else if ( v19 >= 6 )
    {
      goto LABEL_27;
    }
    v18 += 2;
LABEL_28:
    v18 = (__int64 *)*v18;
  }
  while ( !*((_BYTE *)v18 + 25) );
  v13 = v241;
  LOBYTE(v7) = v295;
LABEL_30:
  if ( *((_BYTE *)v16 + 25) )
    goto LABEL_37;
  v23 = v16 + 4;
  v24 = v16[6];
  if ( (unsigned __int64)v16[7] > 0xF )
    v23 = (_QWORD *)*v23;
  v25 = v16[6];
  if ( v24 > 6 )
    v25 = 6;
  v26 = sub_1E5DD16BBF0(v23, "meshes", v25, v12);
  if ( v26 )
  {
    if ( v26 < 0 )
      goto LABEL_42;
    goto LABEL_37;
  }
  if ( v24 > 6 )
    goto LABEL_37;
LABEL_42:
  if ( v16 == v14 || !(_BYTE)v7 )
    goto LABEL_37;
  v29 = v14;
  if ( !v17 )
  {
    do
    {
      v30 = v15[6];
      v31 = v15 + 4;
      if ( (unsigned __int64)v15[7] > 0xF )
        v31 = (_QWORD *)*v31;
      v32 = v15[6];
      if ( v30 > 9 )
        v32 = 9;
      v33 = sub_1E5DD16BBF0(v31, "accessors", v32, v27);
      if ( v33 )
      {
        if ( v33 < 0 )
        {
LABEL_62:
          v15 += 2;
          goto LABEL_52;
        }
      }
      else if ( v30 < 9 )
      {
        goto LABEL_62;
      }
      v29 = v15;
LABEL_52:
      v15 = (__int64 *)*v15;
    }
    while ( !*((_BYTE *)v15 + 25) );
  }
  if ( *((_BYTE *)v29 + 25) )
    goto LABEL_37;
  v34 = v29 + 4;
  v35 = v29[6];
  if ( (unsigned __int64)v29[7] > 0xF )
    v34 = (_QWORD *)*v34;
  v36 = v29[6];
  if ( v35 > 9 )
    v36 = 9;
  v37 = sub_1E5DD16BBF0(v34, "accessors", v36, v27);
  if ( !v37 )
  {
    if ( v35 <= 9 )
      goto LABEL_64;
    goto LABEL_37;
  }
  if ( v37 >= 0 )
    goto LABEL_37;
LABEL_64:
  if ( v29 == v14 || *(__int64 **)sub_1E5DCC43F50(v13, &v295, "bufferViews") == v14 )
  {
LABEL_37:
    v28 = 0;
    goto LABEL_38;
  }
  *(_OWORD *)lpMem_8 = 0;
  v244 = nullptr;
  v38 = (_QWORD *)sub_1E5DCC43F50(v13, &v295, "nodes");
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C70);
  v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
  if ( *v38 != *v13 )
  {
    v237 = 0;
    v238 = 5;
    v239 = 15;
    LODWORD(v237) = *(_DWORD *)"nodes";
    WORD2(v237) = (unsigned __int8)aNodes[4];
    if ( *(_BYTE *)sub_1E5DCC45C00(&v240, &v237) == 2 )
    {
      v41 = 0;
      v237 = 0;
      v238 = 5;
      v239 = 15;
      LODWORD(v237) = *(_DWORD *)"nodes";
      WORD2(v237) = (unsigned __int8)aNodes[4];
      v42 = sub_1E5DCC45C00(&v240, &v237);
      sub_1E5DCC436A0(v42, &v248);
      sub_1E5DCC43610(v43, &v276);
      while ( (unsigned __int8)sub_1E5DCC42920(&v248, &v276) )
      {
        v44 = sub_1E5DCC434B0(&v248);
        v45 = v44;
        if ( *(_BYTE *)v44 == 1 )
        {
          v46 = *(_QWORD **)(v44 + 8);
          if ( *(_QWORD *)sub_1E5DCC43F50(v46, &v295, "mesh") != *v46 )
          {
            v47 = (__m128)v40;
            v254 = v40;
            v255 = si128;
            v48 = 0;
            v256 = 0;
            v49 = 0;
            v257 = 0;
            v50 = sub_1E5DCC42820(v45, "mesh");
            v51 = sub_1E5DCC41980(v50);
            v258 = v51;
            if ( *(_BYTE *)v45 == 1 )
            {
              v52 = *(_QWORD **)(v45 + 8);
              if ( *(_QWORD *)sub_1E5DCC43F50(v52, &v294, "translation") != *v52
                && *(_BYTE *)sub_1E5DCC42820(v45, "translation") == 2 )
              {
                v53 = sub_1E5DCC42820(v45, "translation");
                if ( (unsigned __int64)sub_1E5DCC435A0(v53) >= 3 )
                {
                  v54 = sub_1E5DCC42820(v45, "translation");
                  v55 = sub_1E5DCC43740(v54, 2);
                  *(double *)v41.m128_u64 = sub_1E5DCC41830(v55);
                  v49 = v41;
                  v56 = sub_1E5DCC42820(v45, "translation");
                  v57 = sub_1E5DCC43740(v56, 1);
                  *(double *)v41.m128_u64 = sub_1E5DCC41830(v57);
                  v48 = v41;
                  v58 = sub_1E5DCC42820(v45, "translation");
                  v59 = sub_1E5DCC43740(v58, 0);
                  v60 = sub_1E5DCC41830(v59);
                  v255.m128i_i32[3] = LODWORD(v60);
                  v256 = v48.m128_i32[0];
                  v257 = v49.m128_i32[0];
                }
              }
              if ( *(_BYTE *)v45 == 1 )
              {
                v61 = *(_QWORD **)(v45 + 8);
                if ( *(_QWORD *)sub_1E5DCC43F50(v61, &v296, "rotation") != *v61
                  && *(_BYTE *)sub_1E5DCC42820(v45, "rotation") == 2 )
                {
                  v62 = sub_1E5DCC42820(v45, "rotation");
                  if ( (unsigned __int64)sub_1E5DCC435A0(v62) >= 4 )
                  {
                    v63 = sub_1E5DCC42820(v45, "rotation");
                    v64 = sub_1E5DCC43740(v63, 0);
                    *(double *)v41.m128_u64 = sub_1E5DCC41830(v64);
                    v65 = v41;
                    v66 = sub_1E5DCC42820(v45, "rotation");
                    v67 = sub_1E5DCC43740(v66, 1);
                    v68 = sub_1E5DCC41830(v67);
                    v69 = *(float *)&v68;
                    v70 = sub_1E5DCC42820(v45, "rotation");
                    v71 = sub_1E5DCC43740(v70, 2);
                    v72 = sub_1E5DCC41830(v71);
                    v73 = *(float *)&v72;
                    v74 = sub_1E5DCC42820(v45, "rotation");
                    v75 = sub_1E5DCC43740(v74, 3);
                    v76 = sub_1E5DCC41830(v75);
                    v77 = _mm_shuffle_ps(v65, v65, 225);
                    v77.m128_f32[0] = v69;
                    v78 = _mm_shuffle_ps(v77, v77, 198);
                    v78.m128_f32[0] = v73;
                    v79 = _mm_shuffle_ps(v78, v78, 39);
                    v79.m128_f32[0] = *(float *)&v76;
                    v47 = _mm_shuffle_ps(v79, v79, 57);
                    v254 = (__m128i)v47;
                  }
                }
                if ( *(_BYTE *)v45 == 1 )
                {
                  v80 = *(_QWORD **)(v45 + 8);
                  if ( *(_QWORD *)sub_1E5DCC43F50(v80, &v297, "scale") != *v80
                    && *(_BYTE *)sub_1E5DCC42820(v45, "scale") == 2 )
                  {
                    v81 = sub_1E5DCC42820(v45, "scale");
                    if ( (unsigned __int64)sub_1E5DCC435A0(v81) >= 3 )
                    {
                      v82 = sub_1E5DCC42820(v45, "scale");
                      v83 = sub_1E5DCC43740(v82, 0);
                      v84 = sub_1E5DCC41830(v83);
                      v255.m128i_i32[0] = LODWORD(v84);
                      v85 = sub_1E5DCC42820(v45, "scale");
                      v86 = sub_1E5DCC43740(v85, 1);
                      v87 = sub_1E5DCC41830(v86);
                      v255.m128i_i32[1] = LODWORD(v87);
                      v88 = sub_1E5DCC42820(v45, "scale");
                      v89 = sub_1E5DCC43740(v88, 2);
                      v90 = sub_1E5DCC41830(v89);
                      v255.m128i_i32[2] = LODWORD(v90);
                    }
                  }
                }
              }
            }
            v91 = (__m128i *)lpMem_8[1];
            if ( lpMem_8[1] == v244 )
            {
              sub_1E5DCC464F0(lpMem_8, lpMem_8[1], &v254);
            }
            else
            {
              *(__m128 *)lpMem_8[1] = v47;
              v41.m128_u64[1] = v255.m128i_u64[1];
              v91[1] = v255;
              v91[2].m128i_i64[0] = _mm_unpacklo_ps(v48, v49).m128_u64[0];
              v91[2].m128i_i32[2] = v51;
              lpMem_8[1] = (char *)lpMem_8[1] + 44;
            }
          }
        }
        sub_1E5DCC43430(&v248);
      }
    }
  }
  __SET_PAIR__(v92, (unsigned __int64)v93, *(_OWORD *)lpMem_8);
  v94 = *(_OWORD *)lpMem_8;
  v253 = v94 >> 64;
  lpMem = (int *)v94;
  if ( lpMem_8[0] == lpMem_8[1] )
  {
    v276 = v40;
    v277 = si128;
    v278 = 0;
    v279 = 0;
    if ( lpMem_8[1] == v244 )
    {
      sub_1E5DCC464F0(lpMem_8, lpMem_8[1], &v276);
      v92 = (__int64)lpMem_8[1];
    }
    else
    {
      *(_QWORD *)lpMem_8[1] = 0;
      *(_DWORD *)(v92 + 8) = 0;
      *(_DWORD *)(v92 + 12) = 1065353216;
      *(_DWORD *)(v92 + 16) = 1065353216;
      *(_DWORD *)(v92 + 20) = 1065353216;
      *(_QWORD *)(v92 + 24) = 1065353216;
      *(_QWORD *)(v92 + 32) = 0;
      *(_DWORD *)(v92 + 40) = 0;
      v92 = (__int64)lpMem_8[1] + 44;
      lpMem_8[1] = (char *)lpMem_8[1] + 44;
    }
    v93 = (int *)lpMem_8[0];
    lpMem = (int *)lpMem_8[0];
    v253 = v92;
  }
  v95 = qword_1E5DD76B268;
  v96 = xmmword_1E5DD76B270;
  if ( qword_1E5DD76B268 != (_QWORD)xmmword_1E5DD76B270 )
  {
    v96 = qword_1E5DD76B268;
    *(_QWORD *)&xmmword_1E5DD76B270 = qword_1E5DD76B268;
  }
  v97 = 1.0;
  if ( v93 != (int *)v92 )
  {
    v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283830);
    while ( 1 )
    {
      if ( v93[10] < 0 )
        goto LABEL_225;
      v237 = 0;
      v238 = 6;
      v239 = 15;
      strcpy((char *)&v237, "meshes");
      v99 = sub_1E5DCC45C00(&v240, &v237);
      if ( v93[10] >= (int)sub_1E5DCC435A0(v99) )
        goto LABEL_224;
      v237 = 0;
      v238 = 6;
      v239 = 15;
      strcpy((char *)&v237, "meshes");
      v100 = sub_1E5DCC45C00(&v240, &v237);
      v101 = sub_1E5DCC437B0(v100, v93[10]);
      v102 = v101;
      if ( *(_BYTE *)v101 != 1 )
        goto LABEL_224;
      v103 = *(_QWORD **)(v101 + 8);
      if ( *(_QWORD *)sub_1E5DCC43F50(v103, v289, "primitives") == *v103 )
        goto LABEL_223;
      v104 = sub_1E5DCC42820(v102, "primitives");
      sub_1E5DCC436A0(v104, &v237);
      sub_1E5DCC43610(v105, &v276);
      while ( 1 )
      {
        if ( (_QWORD)v237 != v276.m128i_i64[0] )
          goto LABEL_252;
        switch ( *(_BYTE *)v237 )
        {
          case 1:
            v106 = *((_QWORD *)&v237 + 1) == v276.m128i_i64[1];
            break;
          case 2:
            v106 = v238 == v277.m128i_i64[0];
            break;
          default:
            v106 = v239 == v277.m128i_i64[1];
            break;
        }
        if ( v106 )
          break;
        v107 = sub_1E5DCC434B0(&v237);
        v109 = v107;
        if ( *(_BYTE *)v107 == 1 )
        {
          v110 = *(__int64 **)(v107 + 8);
          v111 = (__int64 *)*v110;
          v112 = *(__int64 **)(*v110 + 8);
          for ( i = (__int64 *)*v110; !*((_BYTE *)v112 + 25); v112 = (__int64 *)*v112 )
          {
            v114 = v112[6];
            v115 = v112 + 4;
            if ( (unsigned __int64)v112[7] > 0xF )
              v115 = (_QWORD *)*v115;
            v116 = v112[6];
            if ( v114 > 0xA )
              v116 = 10;
            v117 = sub_1E5DD16BBF0(v115, "attributes", v116, v108);
            if ( v117 )
            {
              if ( v117 < 0 )
              {
LABEL_129:
                v112 += 2;
                continue;
              }
            }
            else if ( v114 < 0xA )
            {
              goto LABEL_129;
            }
            i = v112;
          }
          if ( !*((_BYTE *)i + 25) )
          {
            v118 = i[6];
            v119 = i + 4;
            if ( (unsigned __int64)i[7] > 0xF )
              v119 = (_QWORD *)*v119;
            v120 = i[6];
            if ( v118 > 0xA )
              v120 = 10;
            v121 = sub_1E5DD16BBF0(v119, "attributes", v120, v108);
            if ( v121 )
            {
              if ( v121 >= 0 )
                goto LABEL_218;
            }
            else if ( v118 > 0xA )
            {
              goto LABEL_218;
            }
            if ( i != v111 )
            {
              v122 = sub_1E5DCC42820(v109, "attributes");
              if ( *(_BYTE *)v122 == 1 )
              {
                v124 = *(__int64 **)(v122 + 8);
                v125 = (__int64 *)*v124;
                v126 = *(__int64 **)(*v124 + 8);
                for ( j = (__int64 *)*v124; !*((_BYTE *)v126 + 25); v126 = (__int64 *)*v126 )
                {
                  v128 = v126[6];
                  v129 = v126 + 4;
                  if ( (unsigned __int64)v126[7] > 0xF )
                    v129 = (_QWORD *)*v129;
                  v130 = v126[6];
                  if ( v128 > 8 )
                    v130 = 8;
                  v131 = sub_1E5DD16BBF0(v129, "POSITION", v130, v123);
                  if ( v131 )
                  {
                    if ( v131 < 0 )
                    {
LABEL_151:
                      v126 += 2;
                      continue;
                    }
                  }
                  else if ( v128 < 8 )
                  {
                    goto LABEL_151;
                  }
                  j = v126;
                }
                if ( !*((_BYTE *)j + 25) )
                {
                  v132 = j[6];
                  v133 = j + 4;
                  if ( (unsigned __int64)j[7] > 0xF )
                    v133 = (_QWORD *)*v133;
                  v134 = j[6];
                  if ( v132 > 8 )
                    v134 = 8;
                  v135 = sub_1E5DD16BBF0(v133, "POSITION", v134, v123);
                  if ( v135 )
                  {
                    if ( v135 >= 0 )
                      goto LABEL_218;
                  }
                  else if ( v132 > 8 )
                  {
                    goto LABEL_218;
                  }
                  if ( j != v125 )
                  {
                    v136 = sub_1E5DCC42820(v109, "attributes");
                    v137 = sub_1E5DCC42820(v136, "POSITION");
                    v138 = sub_1E5DCC41980(v137);
                    v139 = sub_1E5DCC42820(v109, "attributes");
                    LODWORD(v294) = -1;
                    v141 = sub_1E5DCC42A00(v139, v140, &v294);
                    LODWORD(v294) = -1;
                    LODWORD(v297) = sub_1E5DCC42D00(v109, v142, &v294);
                    LODWORD(v294) = -1;
                    v144 = sub_1E5DCC43000(v109, v143, &v294);
                    v145 = v144;
                    LODWORD(v295) = -14109441;
                    if ( v144 < 0 )
                      goto LABEL_173;
                    if ( (_BYTE)v240 != 1 )
                      goto LABEL_173;
                    v146 = v241;
                    if ( *(_QWORD *)sub_1E5DCC43F50(v241, v290, "materials") == *v146 )
                      goto LABEL_173;
                    v255.m128i_i64[0] = 9;
                    v255.m128i_i64[1] = 15;
                    v254.m128i_i64[0] = *(_QWORD *)"materials";
                    v254.m128i_i64[1] = (unsigned __int8)aMaterials[8];
                    v254.m128i_i8[9] = 0;
                    v147 = sub_1E5DCC45C00(&v240, &v254);
                    if ( (int)v145 >= (int)sub_1E5DCC435A0(v147) )
                      goto LABEL_173;
                    v248.m256i_i64[3] = 15;
                    v248.m256i_i64[0] = *(_QWORD *)"materials";
                    *(_OWORD *)&v248.m256i_u64[1] = (unsigned __int8)aMaterials[8];
                    v248.m256i_i8[9] = 0;
                    v148 = sub_1E5DCC45C00(&v240, &v248);
                    v149 = sub_1E5DCC437B0(v148, v145);
                    v150 = v149;
                    if ( *(_BYTE *)v149 != 1 )
                      goto LABEL_173;
                    v151 = *(__int64 **)(v149 + 8);
                    v152 = (__int64 *)*v151;
                    v153 = *(__int64 **)(*v151 + 8);
                    for ( k = (__int64 *)*v151; !*((_BYTE *)v153 + 25); v153 = (__int64 *)*v153 )
                    {
                      v155 = v153 + 4;
                      if ( (unsigned __int64)v153[7] > 0xF )
                        v155 = (_QWORD *)*v155;
                      if ( (int)sub_1E5DCC2E500((__int64)v155, v153[6], (__int64)"pbrMetallicRoughness", 0x14u) > -1 )
                        k = v153;
                      else
                        v153 += 2;
                    }
                    if ( *((_BYTE *)k + 25) )
                      goto LABEL_173;
                    v156 = k + 4;
                    if ( (unsigned __int64)k[7] > 0xF )
                      v156 = (_QWORD *)*v156;
                    if ( (int)sub_1E5DCC2E500((__int64)v156, k[6], (__int64)"pbrMetallicRoughness", 0x14u) > 0
                      || k == v152
                      || (v157 = sub_1E5DCC42820(v150, "pbrMetallicRoughness"),
                          !(unsigned __int8)sub_1E5DCC43300(v157, "baseColorFactor")) )
                    {
LABEL_173:
                      v160 = v295;
                    }
                    else
                    {
                      v158 = sub_1E5DCC42820(v150, "pbrMetallicRoughness");
                      v159 = (_BYTE *)sub_1E5DCC42820(v158, "baseColorFactor");
                      v160 = *(_DWORD *)sub_1E5DCC3E8E0(v284, v159, 1.0);
                      LODWORD(v295) = v160;
                    }
                    v296 = 0;
                    v247 = 0;
                    LODWORD(v294) = 0;
                    v161 = v264;
                    v162 = (__int64)v265;
                    v259 = sub_1E5DCC3EB00((__int64)&v240, (__int64)v265, v264, v138, &v296, &v247, &v294);
                    if ( v259 )
                    {
                      v163 = v296;
                      if ( v296 )
                      {
                        if ( (_DWORD)v294 == 5126 )
                        {
                          v267 = 0;
                          v252 = 0;
                          LODWORD(v296) = 0;
                          v260 = 0;
                          if ( v141 >= 0 )
                            v260 = sub_1E5DCC3EB00((__int64)&v240, v162, v161, (unsigned int)v141, &v267, &v252, &v296);
                          v245 = 0;
                          v246 = 0;
                          v164 = v297;
                          if ( (v297 & 0x80000000) != 0LL )
                          {
                            sub_1E5DCC438A0(&v245, v163);
                            v171 = 0;
                            if ( v163 )
                            {
                              if ( v163 >= 8 )
                              {
                                v172 = 16;
                                do
                                {
                                  *(_QWORD *)(v172 + v245 - 16) = _mm_shuffle_epi32(
                                                                    _mm_add_epi64(
                                                                      _mm_unpacklo_epi64((__m128i)v171, (__m128i)v171),
                                                                      v98),
                                                                    216).m128i_u64[0];
                                  *(_QWORD *)(v172 + v245 - 8) = _mm_shuffle_epi32(
                                                                   _mm_add_epi64(
                                                                     _mm_unpacklo_epi64(
                                                                       (__m128i)(v171 + 2),
                                                                       (__m128i)(v171 + 2)),
                                                                     v98),
                                                                   216).m128i_u64[0];
                                  *(_QWORD *)(v172 + v245) = _mm_shuffle_epi32(
                                                               _mm_add_epi64(
                                                                 _mm_unpacklo_epi64(
                                                                   (__m128i)(v171 + 4),
                                                                   (__m128i)(v171 + 4)),
                                                                 v98),
                                                               216).m128i_u64[0];
                                  *(_QWORD *)(v172 + v245 + 8) = _mm_shuffle_epi32(
                                                                   _mm_add_epi64(
                                                                     _mm_unpacklo_epi64(
                                                                       (__m128i)(v171 + 6),
                                                                       (__m128i)(v171 + 6)),
                                                                     v98),
                                                                   216).m128i_u64[0];
                                  v171 += 8LL;
                                  v172 += 32;
                                }
                                while ( v171 < (v163 & 0xFFFFFFFFFFFFFFF8uLL) );
                              }
                              for ( ; v171 < v163; ++v171 )
                                *(_DWORD *)(v245 + 4 * v171) = v171;
                            }
                            goto LABEL_200;
                          }
                          v297 = 0;
                          v266 = 0;
                          LODWORD(v294) = 0;
                          v165 = (unsigned __int8 *)sub_1E5DCC3EB00(
                                                      (__int64)&v240,
                                                      v162,
                                                      v161,
                                                      v164,
                                                      &v297,
                                                      &v266,
                                                      &v294);
                          if ( v165 )
                          {
                            v166 = v297;
                            if ( v297 )
                            {
                              sub_1E5DCC438A0(&v245, v297);
                              v167 = 0;
                              v168 = v266;
                              v169 = v294;
                              do
                              {
                                switch ( v169 )
                                {
                                  case 5121:
                                    v170 = *v165;
                                    break;
                                  case 5123:
                                    v170 = *(unsigned __int16 *)v165;
                                    break;
                                  case 5125:
                                    v170 = *(_DWORD *)v165;
                                    break;
                                  default:
                                    v170 = 0;
                                    break;
                                }
                                *(_DWORD *)(v245 + 4 * v167++) = v170;
                                v165 += v168;
                              }
                              while ( v167 < v166 );
LABEL_200:
                              v173 = v245;
                              if ( (unsigned __int64)((__int64)(*((_QWORD *)&v245 + 1) - v245) >> 2) >= 3 )
                              {
                                v174 = 2;
                                v175 = 0;
                                v176 = v247;
                                v177 = xmmword_1E5DD76B270;
                                do
                                {
                                  v178 = *(unsigned int *)(v175 + v173);
                                  if ( v178 < v163 )
                                  {
                                    v179 = *(unsigned int *)(v175 + v173 + 4);
                                    if ( v179 < v163 )
                                    {
                                      v180 = *(unsigned int *)(v175 + v173 + 8);
                                      if ( v180 < v163 )
                                      {
                                        v181 = v176 * (unsigned int)v178;
                                        v271[0] = *(_DWORD *)(v181 + v259);
                                        v271[1] = *(_DWORD *)(v181 + v259 + 4);
                                        v271[2] = *(_DWORD *)(v181 + v259 + 8);
                                        v182 = sub_1E5DCC409E0(v259, v291, lpMem, v271);
                                        v248.m256i_i64[0] = *(_QWORD *)v182;
                                        v248.m256i_i32[2] = *(_DWORD *)(v182 + 8);
                                        v184 = v183 * (unsigned int)v179;
                                        v272[0] = *(_DWORD *)(v184 + v259);
                                        v272[1] = *(_DWORD *)(v184 + v259 + 4);
                                        v272[2] = *(_DWORD *)(v184 + v259 + 8);
                                        v186 = sub_1E5DCC409E0(v248.m256i_u32[2], v292, v185, v272);
                                        *(__int64 *)((char *)&v248.m256i_i64[1] + 4) = *(_QWORD *)v186;
                                        v248.m256i_i32[5] = *(_DWORD *)(v186 + 8);
                                        v187 = v247 * (unsigned int)v180;
                                        v273[0] = *(_DWORD *)(v187 + v259);
                                        v273[1] = *(_DWORD *)(v187 + v259 + 4);
                                        v273[2] = *(_DWORD *)(v187 + v259 + 8);
                                        v190 = sub_1E5DCC409E0(v188, v293, v189, v273);
                                        v248.m256i_i64[3] = *(_QWORD *)v190;
                                        v195 = *(float *)(v190 + 8);
                                        *(float *)&v249 = v195;
                                        if ( v260 && (_DWORD)v296 == 5126 && v193 < v267 && v179 < v267 && v180 < v267 )
                                        {
                                          v196 = v252 * v193;
                                          v197 = v260;
                                          v274[0] = *(_DWORD *)(v196 + v260);
                                          v274[1] = *(_DWORD *)(v196 + v260 + 4);
                                          v274[2] = *(_DWORD *)(v196 + v260 + 8);
                                          v198 = sub_1E5DCC40AC0(v191, v288, v192, v274);
                                          *(_QWORD *)((char *)&v249 + 4) = *(_QWORD *)v198;
                                          HIDWORD(v249) = *(_DWORD *)(v198 + 8);
                                          v199 = v252 * v179;
                                          v268[0] = *(_DWORD *)(v199 + v197);
                                          v268[1] = *(_DWORD *)(v199 + v197 + 4);
                                          v268[2] = *(_DWORD *)(v199 + v197 + 8);
                                          v201 = sub_1E5DCC40AC0(v200, v286, lpMem, v268);
                                          *(_QWORD *)v250 = *(_QWORD *)v201;
                                          *(_DWORD *)&v250[8] = *(_DWORD *)(v201 + 8);
                                          v202 = v252 * v180;
                                          v270[0] = *(_DWORD *)(v202 + v197);
                                          v270[1] = *(_DWORD *)(v202 + v197 + 4);
                                          v270[2] = *(_DWORD *)(v202 + v197 + 8);
                                          v204 = sub_1E5DCC40AC0(v203, v287, lpMem, v270);
                                          *(_QWORD *)&v250[12] = *(_QWORD *)v204;
                                          *(_DWORD *)&v250[20] = *(_DWORD *)(v204 + 8);
                                          v177 = xmmword_1E5DD76B270;
                                        }
                                        else
                                        {
                                          v269[0] = (float)(*(float *)&v248.m256i_i32[6] - *(float *)v248.m256i_i32)
                                                  * (float)(*(float *)&v248.m256i_i32[3] - *(float *)v248.m256i_i32);
                                          v269[1] = (float)(*(float *)&v248.m256i_i32[7] - *(float *)&v248.m256i_i32[1])
                                                  * (float)(*(float *)&v248.m256i_i32[4] - *(float *)&v248.m256i_i32[1]);
                                          v269[2] = (float)(v195 - *(float *)&v191) * (float)(v194 - *(float *)&v191);
                                          sub_1E5DCC3E820((float *)v275, v269);
                                          *(_DWORD *)&v250[12] = *(_DWORD *)v275;
                                          *(_QWORD *)&v250[16] = *(_QWORD *)&v275[4];
                                          *(_QWORD *)v250 = *(_QWORD *)v275;
                                          *(_DWORD *)&v250[8] = *(_DWORD *)&v275[8];
                                          *(_QWORD *)((char *)&v249 + 4) = *(_QWORD *)v275;
                                          HIDWORD(v249) = *(_DWORD *)&v275[8];
                                        }
                                        v251 = v160;
                                        if ( v177 == *((_QWORD *)&xmmword_1E5DD76B270 + 1) )
                                        {
                                          sub_1E5DCC466B0(v205, v177, &v248);
                                          v177 = xmmword_1E5DD76B270;
                                        }
                                        else
                                        {
                                          *(__m256i *)v177 = v248;
                                          *(_OWORD *)(v177 + 32) = v249;
                                          *(_OWORD *)(v177 + 48) = *(_OWORD *)v250;
                                          *(_QWORD *)(v177 + 64) = *(_QWORD *)&v250[16];
                                          *(_DWORD *)(v177 + 72) = v160;
                                          v177 = xmmword_1E5DD76B270 + 76;
                                          *(_QWORD *)&xmmword_1E5DD76B270 = xmmword_1E5DD76B270 + 76;
                                        }
                                        v176 = v247;
                                        v173 = v245;
                                      }
                                    }
                                  }
                                  v175 += 12;
                                  v174 += 3LL;
                                }
                                while ( v174 < (*((_QWORD *)&v245 + 1) - v173) >> 2 );
                              }
                              sub_1E5DCC2E490((__int64)&v245);
                              goto LABEL_218;
                            }
                          }
                          if ( (_QWORD)v245 )
                            sub_1E5DCC2E7E0((__int64)&v245, (void *)v245, (v246 - (__int64)v245) >> 2);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_218:
        switch ( *(_BYTE *)v237 )
        {
          case 1:
            sub_1E5DCC44AA0((char *)&v237 + 8);
            break;
          case 2:
            v238 += 16;
            break;
          default:
            ++v239;
            break;
        }
      }
      v93 = lpMem;
LABEL_223:
      v92 = v253;
LABEL_224:
      v96 = xmmword_1E5DD76B270;
LABEL_225:
      v93 += 11;
      lpMem = v93;
      if ( v93 == (int *)v92 )
      {
        v93 = (int *)lpMem_8[0];
        v95 = qword_1E5DD76B268;
        break;
      }
    }
  }
  if ( v95 == v96 )
  {
    v28 = 0;
  }
  else
  {
    v206 = 3.4028235e38;
    v207 = 3.4028235e38;
    v208 = 3.4028235e38;
    v209 = -3.4028235e38;
    v210 = -3.4028235e38;
    v211 = -3.4028235e38;
    v212 = v95;
    do
    {
      v285[0] = v212;
      v285[1] = v212 + 12;
      v285[2] = v212 + 24;
      v213 = (float **)v285;
      do
      {
        v206 = fminf(**v213, v206);
        v214 = fminf((*v213)[1], v207);
        v207 = v214;
        v215 = fminf((*v213)[2], v208);
        v208 = v215;
        v216 = fmaxf(**v213, v209);
        v209 = v216;
        v217 = fmaxf((*v213)[1], v210);
        v210 = v217;
        v218 = fmaxf((*v213)[2], v211);
        v211 = v218;
        ++v213;
      }
      while ( v213 != (float **)v286 );
      v212 += 76;
    }
    while ( v212 != v96 );
    v219 = (float)(v218 + v215) * 0.5;
    v220 = (float)(v217 + v214) * 0.5;
    v221 = (float)(v216 + v206) * 0.5;
    v261 = v216 - v206;
    v262 = v217 - v214;
    v263 = v218 - v215;
    v222 = &v263;
    if ( (float)(v218 - v215) <= (float)(v217 - v214) )
      v222 = &v262;
    v223 = fmaxf(*v222, v216 - v206);
    if ( v223 > 0.001 )
      v97 = 1.0 / v223;
    v224 = (float *)(v95 + 8);
    do
    {
      v225 = (float)(*v224 - v219) * v97;
      v226 = (float)(*(v224 - 1) - v220) * v97;
      *(v224 - 2) = (float)(*(v224 - 2) - v221) * v97;
      *(v224 - 1) = v226;
      *v224 = v225;
      v227 = (float)(v224[3] - v219) * v97;
      v228 = (float)(v224[2] - v220) * v97;
      v224[1] = (float)(v224[1] - v221) * v97;
      v224[2] = v228;
      v224[3] = v227;
      v229 = (float)(v224[6] - v219) * v97;
      v230 = (float)(v224[5] - v220) * v97;
      v224[4] = (float)(v224[4] - v221) * v97;
      v224[5] = v230;
      v224[6] = v229;
      v231 = sub_1E5DCC3E820(v287, v224 + 7);
      *(_QWORD *)(v224 + 7) = *(_QWORD *)v231;
      v224[9] = v231[2];
      v232 = sub_1E5DCC3E820(v286, v224 + 10);
      *((_QWORD *)v224 + 5) = *(_QWORD *)v232;
      v224[12] = v232[2];
      v233 = sub_1E5DCC3E820(v288, v224 + 13);
      *(_QWORD *)(v224 + 13) = *(_QWORD *)v233;
      v224[15] = v233[2];
      v224 += 19;
    }
    while ( v224 - 2 != (float *)v96 );
    v28 = 1;
    v93 = (int *)lpMem_8[0];
  }
  if ( v93 )
  {
    v234 = v93;
    if ( (unsigned __int64)(4 * ((v244 - (_BYTE *)v93) >> 2)) < 0x1000
      || (v93 = *((int **)v93 - 1), (unsigned __int64)((char *)v234 - (char *)v93 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v93);
      *(_OWORD *)lpMem_8 = 0;
      v244 = nullptr;
      goto LABEL_38;
    }
LABEL_253:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    __debugbreak();
  }
LABEL_38:
  sub_1E5DCC454C0(&v241, (unsigned __int8)v240);
LABEL_245:
  if ( v283 > 0xF )
  {
    v235 = (void *)v281;
    if ( v283 + 1 >= 0x1000 )
    {
      v235 = *(void **)(v281 - 8);
      if ( (unsigned __int64)(v281 - (_QWORD)v235 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_252:
        sub_1E5DCC0CA20((__int64)&v276, (__int64)"cannot compare iterators of different containers");
        sub_1E5DCC44B00(&v248, 212, &v276);
        sub_1E5DD0BE040(&v248, &_TI3_AVinvalid_iterator_detail_json_abi_v3_11_2_nlohmann__);
        goto LABEL_253;
      }
    }
    sub_1E5DD09C290(v235);
  }
  return v28;
}

