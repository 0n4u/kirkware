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
  _QWORD *v12; // r12
  __int64 *v13; // r15
  __int64 *v14; // rbx
  __int64 *v15; // r14
  char v16; // r13
  __int64 *v17; // rdi
  unsigned __int64 v18; // rsi
  _QWORD *v19; // rcx
  size_t v20; // r8
  int v21; // eax
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rdi
  size_t v24; // r8
  int v25; // eax
  char v26; // bl
  __int64 *v27; // rsi
  unsigned __int64 v28; // rdi
  _QWORD *v29; // rcx
  size_t v30; // r8
  int v31; // eax
  _QWORD *v32; // rcx
  unsigned __int64 v33; // rbx
  size_t v34; // r8
  int v35; // eax
  _QWORD *v36; // rax
  __m128i si128; // xmm11
  __m128i v38; // xmm12
  __m128 v39; // xmm0
  __int64 v40; // rax
  __int64 v41; // r11
  __int64 v42; // rax
  __int64 v43; // rdi
  _QWORD *v44; // rbx
  __m128 v45; // xmm8
  __m128 v46; // xmm9
  __m128 v47; // xmm10
  __int64 v48; // rax
  __int32 v49; // esi
  _QWORD *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  double v58; // xmm0_8
  _QWORD *v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  __m128 v63; // xmm8
  __int64 v64; // rax
  __int64 v65; // rax
  double v66; // xmm0_8
  float v67; // xmm7_4
  __int64 v68; // rax
  __int64 v69; // rax
  double v70; // xmm0_8
  float v71; // xmm6_4
  __int64 v72; // rax
  __int64 v73; // rax
  double v74; // xmm0_8
  __m128 v75; // xmm8
  __m128 v76; // xmm8
  __m128 v77; // xmm8
  _QWORD *v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  double v82; // xmm0_8
  __int64 v83; // rax
  __int64 v84; // rax
  double v85; // xmm0_8
  __int64 v86; // rax
  __int64 v87; // rax
  double v88; // xmm0_8
  __m128i *v89; // rdx
  __int64 v90; // rbx
  int *v91; // r14
  unsigned __int128 v92; // kr00_16
  float *v93; // rdi
  float *v94; // rsi
  float v95; // xmm14_4
  __m128i v96; // xmm6
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rdi
  _QWORD *v101; // rbx
  __int64 v102; // rax
  __int64 v103; // r11
  bool v104; // zf
  __int64 v105; // rax
  __int64 v106; // r15
  __int64 *v107; // rax
  __int64 *v108; // r14
  __int64 *v109; // rbx
  __int64 *i; // rsi
  unsigned __int64 v111; // rdi
  _QWORD *v112; // rcx
  size_t v113; // r8
  int v114; // eax
  unsigned __int64 v115; // rbx
  _QWORD *v116; // rcx
  size_t v117; // r8
  int v118; // eax
  __int64 v119; // rax
  __int64 *v120; // rax
  __int64 *v121; // r14
  __int64 *v122; // rbx
  __int64 *j; // rsi
  unsigned __int64 v124; // rdi
  _QWORD *v125; // rcx
  size_t v126; // r8
  int v127; // eax
  unsigned __int64 v128; // rbx
  _QWORD *v129; // rcx
  size_t v130; // r8
  int v131; // eax
  __int64 v132; // rax
  __int64 v133; // rax
  int v134; // r12d
  __int64 v135; // rax
  __int64 v136; // rdx
  int v137; // r13d
  __int64 v138; // rdx
  __int64 v139; // rdx
  int v140; // eax
  __int64 v141; // rdi
  _QWORD *v142; // rbx
  __int64 v143; // rax
  __int64 v144; // rax
  __int64 v145; // rax
  __int64 v146; // rsi
  __int64 *v147; // rax
  __int64 *v148; // r14
  __int64 *v149; // rbx
  __int64 *k; // rdi
  _QWORD *v151; // rcx
  _QWORD *v152; // rcx
  __int64 v153; // rax
  __int64 v154; // rax
  _BYTE *v155; // rax
  int v156; // ebx
  unsigned __int64 v157; // rsi
  __int64 v158; // rdi
  unsigned __int64 v159; // r12
  int v160; // eax
  unsigned __int8 *v161; // rdi
  unsigned __int64 v162; // rsi
  unsigned __int64 v163; // rdx
  __int64 v164; // r9
  int v165; // r8d
  int v166; // ecx
  unsigned __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  unsigned __int64 v170; // r13
  __int64 v171; // r15
  __int64 v172; // r11
  __int64 v173; // rdi
  unsigned __int64 v174; // r10
  unsigned __int64 v175; // r14
  unsigned __int64 v176; // rsi
  __int64 v177; // rax
  __int64 v178; // rax
  __int64 v179; // r11
  __int64 v180; // rax
  __int64 v181; // r8
  __int64 v182; // rax
  __int64 v183; // rax
  __int64 v184; // rcx
  __int64 v185; // r8
  __int64 v186; // rax
  __int64 v187; // rcx
  __int64 v188; // r8
  unsigned __int64 v189; // r10
  float v190; // r11d
  float v191; // edx
  __int64 v192; // r10
  __int64 v193; // rdi
  __int64 v194; // rax
  __int64 v195; // r14
  __int64 v196; // rcx
  __int64 v197; // rax
  __int64 v198; // rsi
  __int64 v199; // rcx
  __int64 v200; // rax
  __int64 v201; // rcx
  float v202; // xmm6_4
  float v203; // xmm9_4
  float v204; // xmm10_4
  float v205; // xmm5_4
  float v206; // xmm7_4
  float v207; // xmm8_4
  float *v208; // rdx
  float **v209; // rcx
  float v210; // xmm1_4
  float v211; // xmm0_4
  float v212; // xmm4_4
  float v213; // xmm3_4
  float v214; // xmm2_4
  float v215; // xmm11_4
  float v216; // xmm12_4
  float v217; // xmm13_4
  float *v218; // rax
  float v219; // xmm0_4
  float *v220; // rdi
  float v221; // xmm2_4
  float v222; // xmm1_4
  float v223; // xmm2_4
  float v224; // xmm1_4
  float v225; // xmm2_4
  float v226; // xmm1_4
  float *v227; // rax
  float *v228; // rax
  float *v229; // rax
  int *v230; // rax
  void *v231; // rcx
  __int128 v233; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v234; // [rsp+58h] [rbp-B0h]
  __int64 v235; // [rsp+60h] [rbp-A8h]
  __int64 v236; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v237; // [rsp+70h] [rbp-98h] BYREF
  int *lpMem; // [rsp+78h] [rbp-90h]
  LPVOID lpMem_8[2]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE *v240; // [rsp+90h] [rbp-78h]
  __int128 v241; // [rsp+98h] [rbp-70h] BYREF
  __int64 v242; // [rsp+A8h] [rbp-60h]
  __int64 v243; // [rsp+B0h] [rbp-58h] BYREF
  __m256i pExceptionObject; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v245; // [rsp+D8h] [rbp-30h]
  _BYTE v246[24]; // [rsp+E8h] [rbp-20h]
  int v247; // [rsp+100h] [rbp-8h]
  __int64 v248; // [rsp+108h] [rbp+0h] BYREF
  __int64 v249; // [rsp+110h] [rbp+8h]
  __m128i v250; // [rsp+118h] [rbp+10h] BYREF
  __m128i v251; // [rsp+128h] [rbp+20h]
  __int32 v252; // [rsp+138h] [rbp+30h]
  __int32 v253; // [rsp+13Ch] [rbp+34h]
  __int32 v254; // [rsp+140h] [rbp+38h]
  __int64 v255; // [rsp+148h] [rbp+40h]
  __int64 v256; // [rsp+150h] [rbp+48h]
  float v257; // [rsp+158h] [rbp+50h]
  float v258; // [rsp+15Ch] [rbp+54h] BYREF
  float v259; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v260; // [rsp+168h] [rbp+60h]
  _BYTE *v261; // [rsp+170h] [rbp+68h]
  __int64 v262; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v263; // [rsp+180h] [rbp+78h] BYREF
  _DWORD v264[3]; // [rsp+188h] [rbp+80h] BYREF
  float v265[3]; // [rsp+194h] [rbp+8Ch] BYREF
  _DWORD v266[3]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD v267[3]; // [rsp+1ACh] [rbp+A4h] BYREF
  _DWORD v268[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  _DWORD v269[3]; // [rsp+1C4h] [rbp+BCh] BYREF
  _DWORD v270[4]; // [rsp+1D0h] [rbp+C8h] BYREF
  _BYTE v271[12]; // [rsp+1E0h] [rbp+D8h] BYREF
  __m128i v272; // [rsp+1F0h] [rbp+E8h] BYREF
  __m128i v273; // [rsp+200h] [rbp+F8h]
  __int64 v274; // [rsp+210h] [rbp+108h]
  int v275; // [rsp+218h] [rbp+110h]
  __int64 v276; // [rsp+228h] [rbp+120h]
  __int128 v277; // [rsp+230h] [rbp+128h] BYREF
  __int64 v278; // [rsp+240h] [rbp+138h]
  unsigned __int64 v279; // [rsp+248h] [rbp+140h]
  char v280[8]; // [rsp+250h] [rbp+148h] BYREF
  _QWORD v281[3]; // [rsp+258h] [rbp+150h] BYREF
  float v282[3]; // [rsp+270h] [rbp+168h] BYREF
  float v283[3]; // [rsp+27Ch] [rbp+174h] BYREF
  float v284[4]; // [rsp+288h] [rbp+180h] BYREF
  char v285[8]; // [rsp+298h] [rbp+190h] BYREF
  char v286[8]; // [rsp+2A0h] [rbp+198h] BYREF
  char v287[12]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char v288[12]; // [rsp+2B4h] [rbp+1ACh] BYREF
  char v289[176]; // [rsp+2C0h] [rbp+1B8h] BYREF
  __int64 v290; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v291; // [rsp+3C0h] [rbp+2B8h] BYREF
  unsigned __int64 v292; // [rsp+3C8h] [rbp+2C0h] BYREF
  unsigned __int64 v293; // [rsp+3D0h] [rbp+2C8h] BYREF

  v291 = a2;
  v290 = a1;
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
  v277 = 0;
  v278 = 0;
  v279 = 15;
  LOBYTE(v277) = 0;
  v6 = nullptr;
  v261 = nullptr;
  v7 = 0;
  v260 = 0;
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
      sub_1E5DCC2A700((void **)&v277, &byte_1E5DD247AC0[v10], (unsigned int)v8);
    }
    else if ( v9 == 5130562 )
    {
      v6 = &byte_1E5DD247AC0[v10];
      v261 = &byte_1E5DD247AC0[v10];
      v7 = v8;
      v260 = v8;
    }
    v5 = v11;
  }
  while ( (unsigned __int64)(v11 + 8) <= 0xD7D8 );
  if ( !v278 || !v6 || !v7 )
  {
LABEL_244:
    v26 = 0;
    goto LABEL_245;
  }
  v276 = 0;
  sub_1E5DCC426A0(&v236, &v277, &v272, 0);
  if ( (_BYTE)v236 == 9 )
    goto LABEL_37;
  LOBYTE(v7) = (_BYTE)v236 == 1;
  LODWORD(v291) = v7;
  if ( (_BYTE)v236 != 1 )
    goto LABEL_37;
  v12 = v237;
  v13 = (__int64 *)*v237;
  v14 = *(__int64 **)(*v237 + 8LL);
  v15 = (__int64 *)*v237;
  v16 = *((_BYTE *)v14 + 25);
  if ( v16 )
    goto LABEL_30;
  v17 = *(__int64 **)(*v237 + 8LL);
  do
  {
    v18 = v17[6];
    v19 = v17 + 4;
    if ( (unsigned __int64)v17[7] > 0xF )
      v19 = (_QWORD *)*v19;
    v20 = v17[6];
    if ( v18 > 6 )
      v20 = 6;
    v21 = memcmp(v19, "meshes", v20);
    if ( v21 )
    {
      if ( v21 >= 0 )
      {
LABEL_27:
        v15 = v17;
        goto LABEL_28;
      }
    }
    else if ( v18 >= 6 )
    {
      goto LABEL_27;
    }
    v17 += 2;
LABEL_28:
    v17 = (__int64 *)*v17;
  }
  while ( !*((_BYTE *)v17 + 25) );
  v12 = v237;
  LOBYTE(v7) = v291;
LABEL_30:
  if ( *((_BYTE *)v15 + 25) )
    goto LABEL_37;
  v22 = v15 + 4;
  v23 = v15[6];
  if ( (unsigned __int64)v15[7] > 0xF )
    v22 = (_QWORD *)*v22;
  v24 = v15[6];
  if ( v23 > 6 )
    v24 = 6;
  v25 = memcmp(v22, "meshes", v24);
  if ( v25 )
  {
    if ( v25 < 0 )
      goto LABEL_42;
    goto LABEL_37;
  }
  if ( v23 > 6 )
    goto LABEL_37;
LABEL_42:
  if ( v15 == v13 || !(_BYTE)v7 )
    goto LABEL_37;
  v27 = v13;
  if ( !v16 )
  {
    do
    {
      v28 = v14[6];
      v29 = v14 + 4;
      if ( (unsigned __int64)v14[7] > 0xF )
        v29 = (_QWORD *)*v29;
      v30 = v14[6];
      if ( v28 > 9 )
        v30 = 9;
      v31 = memcmp(v29, "accessors", v30);
      if ( v31 )
      {
        if ( v31 < 0 )
        {
LABEL_62:
          v14 += 2;
          goto LABEL_52;
        }
      }
      else if ( v28 < 9 )
      {
        goto LABEL_62;
      }
      v27 = v14;
LABEL_52:
      v14 = (__int64 *)*v14;
    }
    while ( !*((_BYTE *)v14 + 25) );
  }
  if ( *((_BYTE *)v27 + 25) )
    goto LABEL_37;
  v32 = v27 + 4;
  v33 = v27[6];
  if ( (unsigned __int64)v27[7] > 0xF )
    v32 = (_QWORD *)*v32;
  v34 = v27[6];
  if ( v33 > 9 )
    v34 = 9;
  v35 = memcmp(v32, "accessors", v34);
  if ( !v35 )
  {
    if ( v33 <= 9 )
      goto LABEL_64;
    goto LABEL_37;
  }
  if ( v35 >= 0 )
    goto LABEL_37;
LABEL_64:
  if ( v27 == v13 || *(__int64 **)sub_1E5DCC43F50(v12, &v291, "bufferViews") == v13 )
  {
LABEL_37:
    v26 = 0;
  }
  else
  {
    *(_OWORD *)lpMem_8 = 0;
    v240 = nullptr;
    v36 = (_QWORD *)sub_1E5DCC43F50(v12, &v291, "nodes");
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C70);
    v38 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
    if ( *v36 != *v12 )
    {
      v233 = 0;
      v234 = 5;
      v235 = 15;
      LODWORD(v233) = *(_DWORD *)"nodes";
      WORD2(v233) = (unsigned __int8)aNodes[4];
      if ( *(_BYTE *)sub_1E5DCC45C00(&v236, &v233) == 2 )
      {
        v39 = 0;
        v233 = 0;
        v234 = 5;
        v235 = 15;
        LODWORD(v233) = *(_DWORD *)"nodes";
        WORD2(v233) = (unsigned __int8)aNodes[4];
        v40 = sub_1E5DCC45C00(&v236, &v233);
        sub_1E5DCC436A0(v40, &pExceptionObject);
        sub_1E5DCC43610(v41, &v272);
        while ( (unsigned __int8)sub_1E5DCC42920(&pExceptionObject, &v272) )
        {
          v42 = sub_1E5DCC434B0(&pExceptionObject);
          v43 = v42;
          if ( *(_BYTE *)v42 == 1 )
          {
            v44 = *(_QWORD **)(v42 + 8);
            if ( *(_QWORD *)sub_1E5DCC43F50(v44, &v291, "mesh") != *v44 )
            {
              v45 = (__m128)v38;
              v250 = v38;
              v251 = si128;
              v46 = 0;
              v252 = 0;
              v47 = 0;
              v253 = 0;
              v48 = sub_1E5DCC42820(v43, "mesh");
              v49 = sub_1E5DCC41980(v48);
              v254 = v49;
              if ( *(_BYTE *)v43 == 1 )
              {
                v50 = *(_QWORD **)(v43 + 8);
                if ( *(_QWORD *)sub_1E5DCC43F50(v50, &v290, "translation") != *v50
                  && *(_BYTE *)sub_1E5DCC42820(v43, "translation") == 2 )
                {
                  v51 = sub_1E5DCC42820(v43, "translation");
                  if ( (unsigned __int64)sub_1E5DCC435A0(v51) >= 3 )
                  {
                    v52 = sub_1E5DCC42820(v43, "translation");
                    v53 = sub_1E5DCC43740(v52, 2);
                    *(double *)v39.m128_u64 = sub_1E5DCC41830(v53);
                    v47 = v39;
                    v54 = sub_1E5DCC42820(v43, "translation");
                    v55 = sub_1E5DCC43740(v54, 1);
                    *(double *)v39.m128_u64 = sub_1E5DCC41830(v55);
                    v46 = v39;
                    v56 = sub_1E5DCC42820(v43, "translation");
                    v57 = sub_1E5DCC43740(v56, 0);
                    v58 = sub_1E5DCC41830(v57);
                    v251.m128i_i32[3] = LODWORD(v58);
                    v252 = v46.m128_i32[0];
                    v253 = v47.m128_i32[0];
                  }
                }
                if ( *(_BYTE *)v43 == 1 )
                {
                  v59 = *(_QWORD **)(v43 + 8);
                  if ( *(_QWORD *)sub_1E5DCC43F50(v59, &v292, "rotation") != *v59
                    && *(_BYTE *)sub_1E5DCC42820(v43, "rotation") == 2 )
                  {
                    v60 = sub_1E5DCC42820(v43, "rotation");
                    if ( (unsigned __int64)sub_1E5DCC435A0(v60) >= 4 )
                    {
                      v61 = sub_1E5DCC42820(v43, "rotation");
                      v62 = sub_1E5DCC43740(v61, 0);
                      *(double *)v39.m128_u64 = sub_1E5DCC41830(v62);
                      v63 = v39;
                      v64 = sub_1E5DCC42820(v43, "rotation");
                      v65 = sub_1E5DCC43740(v64, 1);
                      v66 = sub_1E5DCC41830(v65);
                      v67 = *(float *)&v66;
                      v68 = sub_1E5DCC42820(v43, "rotation");
                      v69 = sub_1E5DCC43740(v68, 2);
                      v70 = sub_1E5DCC41830(v69);
                      v71 = *(float *)&v70;
                      v72 = sub_1E5DCC42820(v43, "rotation");
                      v73 = sub_1E5DCC43740(v72, 3);
                      v74 = sub_1E5DCC41830(v73);
                      v75 = _mm_shuffle_ps(v63, v63, 225);
                      v75.m128_f32[0] = v67;
                      v76 = _mm_shuffle_ps(v75, v75, 198);
                      v76.m128_f32[0] = v71;
                      v77 = _mm_shuffle_ps(v76, v76, 39);
                      v77.m128_f32[0] = *(float *)&v74;
                      v45 = _mm_shuffle_ps(v77, v77, 57);
                      v250 = (__m128i)v45;
                    }
                  }
                  if ( *(_BYTE *)v43 == 1 )
                  {
                    v78 = *(_QWORD **)(v43 + 8);
                    if ( *(_QWORD *)sub_1E5DCC43F50(v78, &v293, "scale") != *v78
                      && *(_BYTE *)sub_1E5DCC42820(v43, "scale") == 2 )
                    {
                      v79 = sub_1E5DCC42820(v43, "scale");
                      if ( (unsigned __int64)sub_1E5DCC435A0(v79) >= 3 )
                      {
                        v80 = sub_1E5DCC42820(v43, "scale");
                        v81 = sub_1E5DCC43740(v80, 0);
                        v82 = sub_1E5DCC41830(v81);
                        v251.m128i_i32[0] = LODWORD(v82);
                        v83 = sub_1E5DCC42820(v43, "scale");
                        v84 = sub_1E5DCC43740(v83, 1);
                        v85 = sub_1E5DCC41830(v84);
                        v251.m128i_i32[1] = LODWORD(v85);
                        v86 = sub_1E5DCC42820(v43, "scale");
                        v87 = sub_1E5DCC43740(v86, 2);
                        v88 = sub_1E5DCC41830(v87);
                        v251.m128i_i32[2] = LODWORD(v88);
                      }
                    }
                  }
                }
              }
              v89 = (__m128i *)lpMem_8[1];
              if ( lpMem_8[1] == v240 )
              {
                sub_1E5DCC464F0(lpMem_8, lpMem_8[1], &v250);
              }
              else
              {
                *(__m128 *)lpMem_8[1] = v45;
                v39.m128_u64[1] = v251.m128i_u64[1];
                v89[1] = v251;
                v89[2].m128i_i64[0] = _mm_unpacklo_ps(v46, v47).m128_u64[0];
                v89[2].m128i_i32[2] = v49;
                lpMem_8[1] = (char *)lpMem_8[1] + 44;
              }
            }
          }
          sub_1E5DCC43430(&pExceptionObject);
        }
      }
    }
    __SET_PAIR__(v90, (unsigned __int64)v91, *(_OWORD *)lpMem_8);
    v92 = *(_OWORD *)lpMem_8;
    v249 = v92 >> 64;
    lpMem = (int *)v92;
    if ( lpMem_8[0] == lpMem_8[1] )
    {
      v272 = v38;
      v273 = si128;
      v274 = 0;
      v275 = 0;
      if ( lpMem_8[1] == v240 )
      {
        sub_1E5DCC464F0(lpMem_8, lpMem_8[1], &v272);
        v90 = (__int64)lpMem_8[1];
      }
      else
      {
        *(_QWORD *)lpMem_8[1] = 0;
        *(_DWORD *)(v90 + 8) = 0;
        *(_DWORD *)(v90 + 12) = 1065353216;
        *(_DWORD *)(v90 + 16) = 1065353216;
        *(_DWORD *)(v90 + 20) = 1065353216;
        *(_QWORD *)(v90 + 24) = 1065353216;
        *(_QWORD *)(v90 + 32) = 0;
        *(_DWORD *)(v90 + 40) = 0;
        v90 = (__int64)lpMem_8[1] + 44;
        lpMem_8[1] = (char *)lpMem_8[1] + 44;
      }
      v91 = (int *)lpMem_8[0];
      lpMem = (int *)lpMem_8[0];
      v249 = v90;
    }
    v93 = (float *)qword_1E5DD76B268;
    v94 = (float *)xmmword_1E5DD76B270;
    if ( qword_1E5DD76B268 != (void *)xmmword_1E5DD76B270 )
    {
      v94 = (float *)qword_1E5DD76B268;
      *(_QWORD *)&xmmword_1E5DD76B270 = qword_1E5DD76B268;
    }
    v95 = 1.0;
    if ( v91 != (int *)v90 )
    {
      v96 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283830);
      while ( 1 )
      {
        if ( v91[10] < 0 )
          goto LABEL_225;
        v233 = 0;
        v234 = 6;
        v235 = 15;
        strcpy((char *)&v233, "meshes");
        v97 = sub_1E5DCC45C00(&v236, &v233);
        if ( v91[10] >= (int)sub_1E5DCC435A0(v97) )
          goto LABEL_224;
        v233 = 0;
        v234 = 6;
        v235 = 15;
        strcpy((char *)&v233, "meshes");
        v98 = sub_1E5DCC45C00(&v236, &v233);
        v99 = sub_1E5DCC437B0(v98, v91[10]);
        v100 = v99;
        if ( *(_BYTE *)v99 != 1 )
          goto LABEL_224;
        v101 = *(_QWORD **)(v99 + 8);
        if ( *(_QWORD *)sub_1E5DCC43F50(v101, v285, "primitives") == *v101 )
          goto LABEL_223;
        v102 = sub_1E5DCC42820(v100, "primitives");
        sub_1E5DCC436A0(v102, &v233);
        sub_1E5DCC43610(v103, &v272);
        while ( 1 )
        {
          if ( (_QWORD)v233 != v272.m128i_i64[0] )
          {
            sub_1E5DCC0CA20((__int64)&v272, (__int64)"cannot compare iterators of different containers");
            sub_1E5DCC44B00(&pExceptionObject, 212, &v272);
            throw (nlohmann::json_abi_v3_11_2::detail::invalid_iterator *)&pExceptionObject;
          }
          switch ( *(_BYTE *)v233 )
          {
            case 1:
              v104 = *((_QWORD *)&v233 + 1) == v272.m128i_i64[1];
              break;
            case 2:
              v104 = v234 == v273.m128i_i64[0];
              break;
            default:
              v104 = v235 == v273.m128i_i64[1];
              break;
          }
          if ( v104 )
            break;
          v105 = sub_1E5DCC434B0(&v233);
          v106 = v105;
          if ( *(_BYTE *)v105 == 1 )
          {
            v107 = *(__int64 **)(v105 + 8);
            v108 = (__int64 *)*v107;
            v109 = *(__int64 **)(*v107 + 8);
            for ( i = (__int64 *)*v107; !*((_BYTE *)v109 + 25); v109 = (__int64 *)*v109 )
            {
              v111 = v109[6];
              v112 = v109 + 4;
              if ( (unsigned __int64)v109[7] > 0xF )
                v112 = (_QWORD *)*v112;
              v113 = v109[6];
              if ( v111 > 0xA )
                v113 = 10;
              v114 = memcmp(v112, "attributes", v113);
              if ( v114 )
              {
                if ( v114 < 0 )
                {
LABEL_129:
                  v109 += 2;
                  continue;
                }
              }
              else if ( v111 < 0xA )
              {
                goto LABEL_129;
              }
              i = v109;
            }
            if ( !*((_BYTE *)i + 25) )
            {
              v115 = i[6];
              v116 = i + 4;
              if ( (unsigned __int64)i[7] > 0xF )
                v116 = (_QWORD *)*v116;
              v117 = i[6];
              if ( v115 > 0xA )
                v117 = 10;
              v118 = memcmp(v116, "attributes", v117);
              if ( v118 )
              {
                if ( v118 >= 0 )
                  goto LABEL_218;
              }
              else if ( v115 > 0xA )
              {
                goto LABEL_218;
              }
              if ( i != v108 )
              {
                v119 = sub_1E5DCC42820(v106, "attributes");
                if ( *(_BYTE *)v119 == 1 )
                {
                  v120 = *(__int64 **)(v119 + 8);
                  v121 = (__int64 *)*v120;
                  v122 = *(__int64 **)(*v120 + 8);
                  for ( j = (__int64 *)*v120; !*((_BYTE *)v122 + 25); v122 = (__int64 *)*v122 )
                  {
                    v124 = v122[6];
                    v125 = v122 + 4;
                    if ( (unsigned __int64)v122[7] > 0xF )
                      v125 = (_QWORD *)*v125;
                    v126 = v122[6];
                    if ( v124 > 8 )
                      v126 = 8;
                    v127 = memcmp(v125, "POSITION", v126);
                    if ( v127 )
                    {
                      if ( v127 < 0 )
                      {
LABEL_151:
                        v122 += 2;
                        continue;
                      }
                    }
                    else if ( v124 < 8 )
                    {
                      goto LABEL_151;
                    }
                    j = v122;
                  }
                  if ( !*((_BYTE *)j + 25) )
                  {
                    v128 = j[6];
                    v129 = j + 4;
                    if ( (unsigned __int64)j[7] > 0xF )
                      v129 = (_QWORD *)*v129;
                    v130 = j[6];
                    if ( v128 > 8 )
                      v130 = 8;
                    v131 = memcmp(v129, "POSITION", v130);
                    if ( v131 )
                    {
                      if ( v131 >= 0 )
                        goto LABEL_218;
                    }
                    else if ( v128 > 8 )
                    {
                      goto LABEL_218;
                    }
                    if ( j != v121 )
                    {
                      v132 = sub_1E5DCC42820(v106, "attributes");
                      v133 = sub_1E5DCC42820(v132, "POSITION");
                      v134 = sub_1E5DCC41980(v133);
                      v135 = sub_1E5DCC42820(v106, "attributes");
                      LODWORD(v290) = -1;
                      v137 = sub_1E5DCC42A00(v135, v136, &v290);
                      LODWORD(v290) = -1;
                      LODWORD(v293) = sub_1E5DCC42D00(v106, v138, &v290);
                      LODWORD(v290) = -1;
                      v140 = sub_1E5DCC43000(v106, v139, &v290);
                      v141 = v140;
                      LODWORD(v291) = -14109441;
                      if ( v140 < 0 )
                        goto LABEL_173;
                      if ( (_BYTE)v236 != 1 )
                        goto LABEL_173;
                      v142 = v237;
                      if ( *(_QWORD *)sub_1E5DCC43F50(v237, v286, "materials") == *v142 )
                        goto LABEL_173;
                      v251.m128i_i64[0] = 9;
                      v251.m128i_i64[1] = 15;
                      v250.m128i_i64[0] = *(_QWORD *)"materials";
                      v250.m128i_i64[1] = (unsigned __int8)aMaterials[8];
                      v250.m128i_i8[9] = 0;
                      v143 = sub_1E5DCC45C00(&v236, &v250);
                      if ( (int)v141 >= (int)sub_1E5DCC435A0(v143) )
                        goto LABEL_173;
                      pExceptionObject.m256i_i64[3] = 15;
                      pExceptionObject.m256i_i64[0] = *(_QWORD *)"materials";
                      *(_OWORD *)&pExceptionObject.m256i_u64[1] = (unsigned __int8)aMaterials[8];
                      pExceptionObject.m256i_i8[9] = 0;
                      v144 = sub_1E5DCC45C00(&v236, &pExceptionObject);
                      v145 = sub_1E5DCC437B0(v144, v141);
                      v146 = v145;
                      if ( *(_BYTE *)v145 != 1 )
                        goto LABEL_173;
                      v147 = *(__int64 **)(v145 + 8);
                      v148 = (__int64 *)*v147;
                      v149 = *(__int64 **)(*v147 + 8);
                      for ( k = (__int64 *)*v147; !*((_BYTE *)v149 + 25); v149 = (__int64 *)*v149 )
                      {
                        v151 = v149 + 4;
                        if ( (unsigned __int64)v149[7] > 0xF )
                          v151 = (_QWORD *)*v151;
                        if ( sub_1E5DCC2E500(v151, v149[6], "pbrMetallicRoughness", 0x14u) > -1 )
                          k = v149;
                        else
                          v149 += 2;
                      }
                      if ( *((_BYTE *)k + 25) )
                        goto LABEL_173;
                      v152 = k + 4;
                      if ( (unsigned __int64)k[7] > 0xF )
                        v152 = (_QWORD *)*v152;
                      if ( sub_1E5DCC2E500(v152, k[6], "pbrMetallicRoughness", 0x14u) > 0
                        || k == v148
                        || (v153 = sub_1E5DCC42820(v146, "pbrMetallicRoughness"),
                            !(unsigned __int8)sub_1E5DCC43300(v153, "baseColorFactor")) )
                      {
LABEL_173:
                        v156 = v291;
                      }
                      else
                      {
                        v154 = sub_1E5DCC42820(v146, "pbrMetallicRoughness");
                        v155 = (_BYTE *)sub_1E5DCC42820(v154, "baseColorFactor");
                        v156 = *(_DWORD *)sub_1E5DCC3E8E0(v280, v155, 1.0);
                        LODWORD(v291) = v156;
                      }
                      v292 = 0;
                      v243 = 0;
                      LODWORD(v290) = 0;
                      v157 = v260;
                      v158 = (__int64)v261;
                      v255 = sub_1E5DCC3EB00((__int64)&v236, (__int64)v261, v260, v134, &v292, &v243, &v290);
                      if ( v255 )
                      {
                        v159 = v292;
                        if ( v292 )
                        {
                          if ( (_DWORD)v290 == 5126 )
                          {
                            v263 = 0;
                            v248 = 0;
                            LODWORD(v292) = 0;
                            v256 = 0;
                            if ( v137 >= 0 )
                              v256 = sub_1E5DCC3EB00((__int64)&v236, v158, v157, v137, &v263, &v248, &v292);
                            v241 = 0;
                            v242 = 0;
                            v160 = v293;
                            if ( (v293 & 0x80000000) != 0LL )
                            {
                              sub_1E5DCC438A0(&v241, v159);
                              v167 = 0;
                              if ( v159 )
                              {
                                if ( v159 >= 8 )
                                {
                                  v168 = 16;
                                  do
                                  {
                                    *(_QWORD *)(v168 + v241 - 16) = _mm_shuffle_epi32(
                                                                      _mm_add_epi64(
                                                                        _mm_unpacklo_epi64((__m128i)v167, (__m128i)v167),
                                                                        v96),
                                                                      216).m128i_u64[0];
                                    *(_QWORD *)(v168 + v241 - 8) = _mm_shuffle_epi32(
                                                                     _mm_add_epi64(
                                                                       _mm_unpacklo_epi64(
                                                                         (__m128i)(v167 + 2),
                                                                         (__m128i)(v167 + 2)),
                                                                       v96),
                                                                     216).m128i_u64[0];
                                    *(_QWORD *)(v168 + v241) = _mm_shuffle_epi32(
                                                                 _mm_add_epi64(
                                                                   _mm_unpacklo_epi64(
                                                                     (__m128i)(v167 + 4),
                                                                     (__m128i)(v167 + 4)),
                                                                   v96),
                                                                 216).m128i_u64[0];
                                    *(_QWORD *)(v168 + v241 + 8) = _mm_shuffle_epi32(
                                                                     _mm_add_epi64(
                                                                       _mm_unpacklo_epi64(
                                                                         (__m128i)(v167 + 6),
                                                                         (__m128i)(v167 + 6)),
                                                                       v96),
                                                                     216).m128i_u64[0];
                                    v167 += 8LL;
                                    v168 += 32;
                                  }
                                  while ( v167 < (v159 & 0xFFFFFFFFFFFFFFF8uLL) );
                                }
                                for ( ; v167 < v159; ++v167 )
                                  *(_DWORD *)(v241 + 4 * v167) = v167;
                              }
                              goto LABEL_200;
                            }
                            v293 = 0;
                            v262 = 0;
                            LODWORD(v290) = 0;
                            v161 = (unsigned __int8 *)sub_1E5DCC3EB00(
                                                        (__int64)&v236,
                                                        v158,
                                                        v157,
                                                        v160,
                                                        &v293,
                                                        &v262,
                                                        &v290);
                            if ( v161 )
                            {
                              v162 = v293;
                              if ( v293 )
                              {
                                sub_1E5DCC438A0(&v241, v293);
                                v163 = 0;
                                v164 = v262;
                                v165 = v290;
                                do
                                {
                                  switch ( v165 )
                                  {
                                    case 5121:
                                      v166 = *v161;
                                      break;
                                    case 5123:
                                      v166 = *(unsigned __int16 *)v161;
                                      break;
                                    case 5125:
                                      v166 = *(_DWORD *)v161;
                                      break;
                                    default:
                                      v166 = 0;
                                      break;
                                  }
                                  *(_DWORD *)(v241 + 4 * v163++) = v166;
                                  v161 += v164;
                                }
                                while ( v163 < v162 );
LABEL_200:
                                v169 = v241;
                                if ( (unsigned __int64)((__int64)(*((_QWORD *)&v241 + 1) - v241) >> 2) >= 3 )
                                {
                                  v170 = 2;
                                  v171 = 0;
                                  v172 = v243;
                                  v173 = xmmword_1E5DD76B270;
                                  do
                                  {
                                    v174 = *(unsigned int *)(v171 + v169);
                                    if ( v174 < v159 )
                                    {
                                      v175 = *(unsigned int *)(v171 + v169 + 4);
                                      if ( v175 < v159 )
                                      {
                                        v176 = *(unsigned int *)(v171 + v169 + 8);
                                        if ( v176 < v159 )
                                        {
                                          v177 = v172 * (unsigned int)v174;
                                          v267[0] = *(_DWORD *)(v177 + v255);
                                          v267[1] = *(_DWORD *)(v177 + v255 + 4);
                                          v267[2] = *(_DWORD *)(v177 + v255 + 8);
                                          v178 = sub_1E5DCC409E0(v255, v287, lpMem, v267);
                                          pExceptionObject.m256i_i64[0] = *(_QWORD *)v178;
                                          pExceptionObject.m256i_i32[2] = *(_DWORD *)(v178 + 8);
                                          v180 = v179 * (unsigned int)v175;
                                          v268[0] = *(_DWORD *)(v180 + v255);
                                          v268[1] = *(_DWORD *)(v180 + v255 + 4);
                                          v268[2] = *(_DWORD *)(v180 + v255 + 8);
                                          v182 = sub_1E5DCC409E0(pExceptionObject.m256i_u32[2], v288, v181, v268);
                                          *(__int64 *)((char *)&pExceptionObject.m256i_i64[1] + 4) = *(_QWORD *)v182;
                                          pExceptionObject.m256i_i32[5] = *(_DWORD *)(v182 + 8);
                                          v183 = v243 * (unsigned int)v176;
                                          v269[0] = *(_DWORD *)(v183 + v255);
                                          v269[1] = *(_DWORD *)(v183 + v255 + 4);
                                          v269[2] = *(_DWORD *)(v183 + v255 + 8);
                                          v186 = sub_1E5DCC409E0(v184, v289, v185, v269);
                                          pExceptionObject.m256i_i64[3] = *(_QWORD *)v186;
                                          v191 = *(float *)(v186 + 8);
                                          *(float *)&v245 = v191;
                                          if ( v256 && (_DWORD)v292 == 5126 && v189 < v263 && v175 < v263 && v176 < v263 )
                                          {
                                            v192 = v248 * v189;
                                            v193 = v256;
                                            v270[0] = *(_DWORD *)(v192 + v256);
                                            v270[1] = *(_DWORD *)(v192 + v256 + 4);
                                            v270[2] = *(_DWORD *)(v192 + v256 + 8);
                                            v194 = sub_1E5DCC40AC0(v187, v284, v188, v270);
                                            *(_QWORD *)((char *)&v245 + 4) = *(_QWORD *)v194;
                                            HIDWORD(v245) = *(_DWORD *)(v194 + 8);
                                            v195 = v248 * v175;
                                            v264[0] = *(_DWORD *)(v195 + v193);
                                            v264[1] = *(_DWORD *)(v195 + v193 + 4);
                                            v264[2] = *(_DWORD *)(v195 + v193 + 8);
                                            v197 = sub_1E5DCC40AC0(v196, v282, lpMem, v264);
                                            *(_QWORD *)v246 = *(_QWORD *)v197;
                                            *(_DWORD *)&v246[8] = *(_DWORD *)(v197 + 8);
                                            v198 = v248 * v176;
                                            v266[0] = *(_DWORD *)(v198 + v193);
                                            v266[1] = *(_DWORD *)(v198 + v193 + 4);
                                            v266[2] = *(_DWORD *)(v198 + v193 + 8);
                                            v200 = sub_1E5DCC40AC0(v199, v283, lpMem, v266);
                                            *(_QWORD *)&v246[12] = *(_QWORD *)v200;
                                            *(_DWORD *)&v246[20] = *(_DWORD *)(v200 + 8);
                                            v173 = xmmword_1E5DD76B270;
                                          }
                                          else
                                          {
                                            v265[0] = (float)(*(float *)&pExceptionObject.m256i_i32[6]
                                                            - *(float *)pExceptionObject.m256i_i32)
                                                    * (float)(*(float *)&pExceptionObject.m256i_i32[3]
                                                            - *(float *)pExceptionObject.m256i_i32);
                                            v265[1] = (float)(*(float *)&pExceptionObject.m256i_i32[7]
                                                            - *(float *)&pExceptionObject.m256i_i32[1])
                                                    * (float)(*(float *)&pExceptionObject.m256i_i32[4]
                                                            - *(float *)&pExceptionObject.m256i_i32[1]);
                                            v265[2] = (float)(v191 - *(float *)&v187) * (float)(v190 - *(float *)&v187);
                                            sub_1E5DCC3E820((float *)v271, v265);
                                            *(_DWORD *)&v246[12] = *(_DWORD *)v271;
                                            *(_QWORD *)&v246[16] = *(_QWORD *)&v271[4];
                                            *(_QWORD *)v246 = *(_QWORD *)v271;
                                            *(_DWORD *)&v246[8] = *(_DWORD *)&v271[8];
                                            *(_QWORD *)((char *)&v245 + 4) = *(_QWORD *)v271;
                                            HIDWORD(v245) = *(_DWORD *)&v271[8];
                                          }
                                          v247 = v156;
                                          if ( v173 == *((_QWORD *)&xmmword_1E5DD76B270 + 1) )
                                          {
                                            sub_1E5DCC466B0(v201, v173, &pExceptionObject);
                                            v173 = xmmword_1E5DD76B270;
                                          }
                                          else
                                          {
                                            *(__m256i *)v173 = pExceptionObject;
                                            *(_OWORD *)(v173 + 32) = v245;
                                            *(_OWORD *)(v173 + 48) = *(_OWORD *)v246;
                                            *(_QWORD *)(v173 + 64) = *(_QWORD *)&v246[16];
                                            *(_DWORD *)(v173 + 72) = v156;
                                            v173 = xmmword_1E5DD76B270 + 76;
                                            *(_QWORD *)&xmmword_1E5DD76B270 = xmmword_1E5DD76B270 + 76;
                                          }
                                          v172 = v243;
                                          v169 = v241;
                                        }
                                      }
                                    }
                                    v171 += 12;
                                    v170 += 3LL;
                                  }
                                  while ( v170 < (*((_QWORD *)&v241 + 1) - v169) >> 2 );
                                }
                                sub_1E5DCC2E490((__int64)&v241);
                                goto LABEL_218;
                              }
                            }
                            if ( (_QWORD)v241 )
                              sub_1E5DCC2E7E0((__int64)&v241, (void *)v241, (v242 - (__int64)v241) >> 2);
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
          switch ( *(_BYTE *)v233 )
          {
            case 1:
              sub_1E5DCC44AA0((char *)&v233 + 8);
              break;
            case 2:
              v234 += 16;
              break;
            default:
              ++v235;
              break;
          }
        }
        v91 = lpMem;
LABEL_223:
        v90 = v249;
LABEL_224:
        v94 = (float *)xmmword_1E5DD76B270;
LABEL_225:
        v91 += 11;
        lpMem = v91;
        if ( v91 == (int *)v90 )
        {
          v91 = (int *)lpMem_8[0];
          v93 = (float *)qword_1E5DD76B268;
          break;
        }
      }
    }
    if ( v93 == v94 )
    {
      v26 = 0;
    }
    else
    {
      v202 = 3.4028235e38;
      v203 = 3.4028235e38;
      v204 = 3.4028235e38;
      v205 = -3.4028235e38;
      v206 = -3.4028235e38;
      v207 = -3.4028235e38;
      v208 = v93;
      do
      {
        v281[0] = v208;
        v281[1] = v208 + 3;
        v281[2] = v208 + 6;
        v209 = (float **)v281;
        do
        {
          v202 = fminf(**v209, v202);
          v210 = fminf((*v209)[1], v203);
          v203 = v210;
          v211 = fminf((*v209)[2], v204);
          v204 = v211;
          v212 = fmaxf(**v209, v205);
          v205 = v212;
          v213 = fmaxf((*v209)[1], v206);
          v206 = v213;
          v214 = fmaxf((*v209)[2], v207);
          v207 = v214;
          ++v209;
        }
        while ( v209 != (float **)v282 );
        v208 += 19;
      }
      while ( v208 != v94 );
      v215 = (float)(v214 + v211) * 0.5;
      v216 = (float)(v213 + v210) * 0.5;
      v217 = (float)(v212 + v202) * 0.5;
      v257 = v212 - v202;
      v258 = v213 - v210;
      v259 = v214 - v211;
      v218 = &v259;
      if ( (float)(v214 - v211) <= (float)(v213 - v210) )
        v218 = &v258;
      v219 = fmaxf(*v218, v212 - v202);
      if ( v219 > 0.001 )
        v95 = 1.0 / v219;
      v220 = v93 + 2;
      do
      {
        v221 = (float)(*v220 - v215) * v95;
        v222 = (float)(*(v220 - 1) - v216) * v95;
        *(v220 - 2) = (float)(*(v220 - 2) - v217) * v95;
        *(v220 - 1) = v222;
        *v220 = v221;
        v223 = (float)(v220[3] - v215) * v95;
        v224 = (float)(v220[2] - v216) * v95;
        v220[1] = (float)(v220[1] - v217) * v95;
        v220[2] = v224;
        v220[3] = v223;
        v225 = (float)(v220[6] - v215) * v95;
        v226 = (float)(v220[5] - v216) * v95;
        v220[4] = (float)(v220[4] - v217) * v95;
        v220[5] = v226;
        v220[6] = v225;
        v227 = sub_1E5DCC3E820(v283, v220 + 7);
        *(_QWORD *)(v220 + 7) = *(_QWORD *)v227;
        v220[9] = v227[2];
        v228 = sub_1E5DCC3E820(v282, v220 + 10);
        *((_QWORD *)v220 + 5) = *(_QWORD *)v228;
        v220[12] = v228[2];
        v229 = sub_1E5DCC3E820(v284, v220 + 13);
        *(_QWORD *)(v220 + 13) = *(_QWORD *)v229;
        v220[15] = v229[2];
        v220 += 19;
      }
      while ( v220 - 2 != v94 );
      v26 = 1;
      v91 = (int *)lpMem_8[0];
    }
    if ( v91 )
    {
      v230 = v91;
      if ( (unsigned __int64)(4 * ((v240 - (_BYTE *)v91) >> 2)) >= 0x1000 )
      {
        v91 = *((int **)v91 - 1);
        if ( (unsigned __int64)((char *)v230 - (char *)v91 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v91);
      *(_OWORD *)lpMem_8 = 0;
      v240 = nullptr;
    }
  }
  sub_1E5DCC454C0(&v237, (unsigned __int8)v236);
LABEL_245:
  if ( v279 > 0xF )
  {
    v231 = (void *)v277;
    if ( v279 + 1 >= 0x1000 )
    {
      v231 = *(void **)(v277 - 8);
      if ( (unsigned __int64)(v277 - (_QWORD)v231 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v231);
  }
  return v26;
}

