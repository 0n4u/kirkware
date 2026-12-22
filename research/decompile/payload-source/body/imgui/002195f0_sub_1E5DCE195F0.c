// RVA 0x2195f0  size 10377 B  kind function
// class -
// symbol sub_1E5DCE195F0  category imgui
// body is Hex-Rays output, unmodified: 002195f0.c
// RVA 0x2195F0  EA 0x1E5DCE195F0  size 10377
// name sub_1E5DCE195F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE195F0(unsigned __int8 *a1, float *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r14
  float *v5; // rsi
  __int64 v7; // r15
  float v9; // xmm0_4
  unsigned __int8 *v10; // rdx
  unsigned int v11; // edi
  int v12; // ecx
  int v13; // ebx
  int v14; // ebx
  bool v15; // al
  float v16; // xmm2_4
  size_t v17; // r8
  __int64 v18; // rdi
  unsigned __int64 v19; // xmm9_8
  float v20; // xmm7_4
  float v21; // xmm7_4
  float v22; // xmm8_4
  const char *v23; // rdx
  __int64 v24; // rcx
  float v25; // xmm14_4
  float v26; // xmm6_4
  __m128 v27; // xmm10
  __m128 v28; // xmm2
  __m128 v29; // xmm11
  __m128 v30; // xmm3
  __m128 v31; // xmm4
  float v32; // xmm12_4
  float v33; // xmm9_4
  float v34; // xmm1_4
  float v35; // xmm5_4
  __m128 v36; // xmm11
  int v37; // eax
  float v38; // xmm12_4
  __int64 v39; // r15
  char v40; // r13
  int v41; // r12d
  int v42; // ecx
  int v43; // r8d
  int v44; // r8d
  int v45; // eax
  int v46; // eax
  float v47; // xmm14_4
  float v48; // xmm15_4
  float v49; // xmm7_4
  float v50; // xmm8_4
  float v51; // xmm1_4
  __m128 v52; // xmm0
  __int64 v53; // rcx
  double v54; // xmm0_8
  float v55; // xmm4_4
  float v56; // xmm2_4
  float v57; // xmm14_4
  float v58; // xmm15_4
  float v59; // xmm6_4
  bool v60; // cl
  float v61; // xmm9_4
  float v62; // xmm3_4
  float v63; // xmm7_4
  float v64; // xmm8_4
  bool v65; // cl
  float v66; // xmm3_4
  float v67; // xmm7_4
  float v68; // xmm1_4
  float v69; // xmm0_4
  float v70; // xmm7_4
  float v71; // xmm4_4
  float v72; // xmm0_4
  char v73; // r12
  __int64 v74; // r8
  int v75; // eax
  float v76; // xmm0_4
  float v77; // xmm0_4
  float v78; // xmm0_4
  float v79; // xmm1_4
  int v80; // eax
  __int32 v81; // xmm1_4
  int v82; // eax
  char v83; // r15
  __int64 v84; // rax
  float v85; // xmm0_4
  __int64 v86; // rax
  int v87; // eax
  float v88; // xmm1_4
  __int64 v89; // rax
  float v90; // xmm6_4
  float v91; // xmm0_4
  __int64 v92; // rax
  int v93; // eax
  float v94; // xmm1_4
  float v95; // xmm2_4
  __int64 v96; // rcx
  unsigned __int8 *v97; // r9
  _BYTE *v98; // rax
  int v99; // r15d
  __int64 v100; // rdi
  int v101; // ecx
  int v102; // r8d
  int v103; // eax
  int v104; // xmm2_4
  int v105; // xmm1_4
  float v106; // xmm6_4
  float v107; // xmm7_4
  int v108; // xmm2_4
  int v109; // xmm1_4
  size_t v110; // r8
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int32 v113; // xmm6_4
  float v114; // xmm7_4
  float v115; // xmm8_4
  float v116; // xmm14_4
  float v117; // xmm2_4
  float v118; // xmm1_4
  float v119; // xmm0_4
  __int64 v120; // r9
  float v121; // xmm1_4
  int v122; // edx
  float v123; // xmm1_4
  int v124; // ecx
  int v125; // eax
  unsigned int v126; // eax
  unsigned int v127; // eax
  char v128; // di
  unsigned __int8 *v129; // rcx
  unsigned __int8 v130; // al
  int v131; // eax
  int v132; // r13d
  float v133; // xmm5_4
  float v134; // xmm2_4
  float v135; // xmm3_4
  float v136; // xmm4_4
  int v137; // eax
  float v138; // xmm1_4
  char v139; // al
  int v140; // edi
  size_t v141; // r8
  __int64 v142; // rdx
  __int64 v143; // rcx
  size_t v144; // r8
  __int32 v145; // xmm1_4
  char v146; // r15
  float v147; // xmm0_4
  int v148; // edi
  __int64 v149; // rdi
  __int64 v150; // r8
  float v151; // xmm5_4
  float v152; // xmm6_4
  float v153; // xmm3_4
  float v154; // xmm4_4
  float v155; // xmm2_4
  __m128 si128; // xmm1
  __m128 v157; // xmm3
  float v158; // xmm4_4
  float v159; // xmm6_4
  __m128 v160; // xmm11
  __m128 v161; // xmm2
  float v162; // xmm5_4
  float v163; // xmm7_4
  int v164; // eax
  float v165; // xmm12_4
  __m128 v166; // xmm0
  float v167; // xmm1_4
  float v168; // xmm0_4
  int v169; // r12d
  int v170; // r15d
  float v171; // xmm8_4
  __int64 v172; // r9
  float v173; // xmm9_4
  unsigned int *v174; // r13
  float v175; // xmm10_4
  float v176; // xmm12_4
  float v177; // xmm11_4
  __int64 v178; // rsi
  int v179; // r14d
  float v180; // xmm15_4
  float v181; // xmm14_4
  int v182; // r15d
  int i; // r12d
  int v184; // edi
  __m128 v185; // xmm8
  __int64 v186; // rcx
  __m128 v187; // xmm7
  __m128 v188; // xmm6
  __int64 v189; // rcx
  double v190; // xmm0_8
  float v191; // xmm9_4
  unsigned int v192; // ebx
  double v193; // xmm0_8
  float v194; // xmm6_4
  __int64 v195; // rcx
  double v196; // xmm0_8
  float v197; // xmm12_4
  float v198; // xmm10_4
  float v199; // xmm8_4
  int v200; // eax
  int v201; // edi
  int v202; // ebx
  unsigned int v203; // ebx
  float v204; // xmm15_4
  float v205; // xmm11_4
  float v206; // xmm9_4
  float v207; // xmm14_4
  float v208; // xmm8_4
  float v209; // xmm3_4
  int v210; // xmm6_4
  int v211; // xmm7_4
  float v212; // xmm8_4
  float v213; // xmm15_4
  float *v214; // rax
  float v215; // r12d
  float v216; // xmm3_4
  float v217; // xmm12_4
  __int64 v218; // rax
  _DWORD *v219; // rax
  __int64 v220; // rax
  float *v221; // rax
  __int64 v222; // rax
  __int64 v223; // rdi
  int v224; // ecx
  int v225; // r8d
  int v226; // r8d
  int v227; // eax
  int v228; // ecx
  int v229; // r8d
  int v230; // ecx
  int v231; // eax
  int v232; // ecx
  int v233; // r8d
  int v234; // ecx
  int v235; // eax
  int v236; // r9d
  float v237; // xmm1_4
  float v238; // xmm0_4
  __int64 v239; // rdi
  float v240; // xmm0_4
  unsigned int v241; // xmm7_4
  unsigned int v242; // xmm6_4
  unsigned int v243; // xmm8_4
  unsigned int v244; // xmm9_4
  int v245; // eax
  float v246; // xmm0_4
  int v247; // eax
  float v248; // xmm0_4
  float v249; // xmm6_4
  float v250; // xmm9_4
  float v251; // xmm8_4
  float v252; // xmm6_4
  int v253; // eax
  __int64 v254; // rbx
  int v255; // r8d
  int v256; // eax
  float v257; // xmm0_4
  float v258; // xmm12_4
  float v259; // xmm1_4
  float v260; // xmm0_4
  float v261; // xmm1_4
  float v262; // xmm6_4
  float v263; // xmm7_4
  __m128 v264; // xmm0
  int v265; // eax
  char *v266; // r12
  __int64 v267; // rsi
  float v268; // xmm6_4
  int v269; // ebx
  float v270; // xmm0_4
  int v271; // eax
  float v272; // xmm7_4
  __m128 v273; // xmm0
  __m128 v274; // xmm6
  int v275; // eax
  int v276; // eax
  float v277; // xmm9_4
  float v278; // xmm15_4
  __m128 v279; // xmm8
  __m128 v280; // xmm2
  __m128 v281; // xmm3
  __m128 v282; // xmm1
  float v283; // xmm0_4
  int v284; // ebx
  int v285; // eax
  int v286; // r8d
  int v287; // r10d
  int v288; // r11d
  __int64 v289; // rcx
  float v290; // xmm7_4
  __m128 v291; // xmm6
  __int64 v292; // rbx
  __m128 v293; // xmm0
  int v294; // eax
  int v295; // eax
  char v296; // r13
  __int64 v297; // rbx
  size_t v298; // r8
  int v299; // eax
  int v300; // ecx
  __int64 v301; // [rsp+20h] [rbp-E0h]
  int v302; // [rsp+20h] [rbp-E0h]
  __int64 v303; // [rsp+28h] [rbp-D8h]
  float v304; // [rsp+30h] [rbp-D0h]
  char v305; // [rsp+50h] [rbp-B0h]
  char v306; // [rsp+51h] [rbp-AFh]
  char v307; // [rsp+52h] [rbp-AEh]
  __m128 v308; // [rsp+58h] [rbp-A8h] BYREF
  bool v309; // [rsp+68h] [rbp-98h]
  __m128 v310; // [rsp+70h] [rbp-90h] BYREF
  float v311; // [rsp+80h] [rbp-80h]
  unsigned __int64 v312; // [rsp+88h] [rbp-78h] BYREF
  __int32 v313; // [rsp+90h] [rbp-70h]
  float v314; // [rsp+94h] [rbp-6Ch]
  __int32 v315; // [rsp+98h] [rbp-68h]
  float v316; // [rsp+9Ch] [rbp-64h]
  unsigned int v317; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v318; // [rsp+A8h] [rbp-58h] BYREF
  float v319; // [rsp+B0h] [rbp-50h]
  float v320; // [rsp+B4h] [rbp-4Ch]
  float v321; // [rsp+B8h] [rbp-48h]
  unsigned int v322; // [rsp+BCh] [rbp-44h]
  int v323; // [rsp+C0h] [rbp-40h] BYREF
  float v324; // [rsp+C4h] [rbp-3Ch] BYREF
  float v325; // [rsp+C8h] [rbp-38h]
  float v326; // [rsp+CCh] [rbp-34h]
  int v327; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v328; // [rsp+D8h] [rbp-28h] BYREF
  __int32 v329; // [rsp+E0h] [rbp-20h]
  int v330; // [rsp+E4h] [rbp-1Ch]
  unsigned __int64 v331; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v332; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v333; // [rsp+F8h] [rbp-8h]
  float v334; // [rsp+100h] [rbp+0h]
  float v335; // [rsp+104h] [rbp+4h]
  int v336; // [rsp+108h] [rbp+8h] BYREF
  __int64 v337; // [rsp+10Ch] [rbp+Ch] BYREF
  int v338; // [rsp+114h] [rbp+14h] BYREF
  float v339; // [rsp+118h] [rbp+18h]
  float v340[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128 v341; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v342; // [rsp+138h] [rbp+38h] BYREF
  __int64 v343; // [rsp+140h] [rbp+40h] BYREF
  int v344; // [rsp+148h] [rbp+48h]
  int v345; // [rsp+14Ch] [rbp+4Ch]
  int v346; // [rsp+150h] [rbp+50h]
  int v347; // [rsp+158h] [rbp+58h]
  unsigned __int64 v348; // [rsp+160h] [rbp+60h] BYREF
  __int32 v349; // [rsp+168h] [rbp+68h]
  float v350; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v351[16]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int8 v352[64]; // [rsp+180h] [rbp+80h] BYREF

  v4 = qword_1E5DD3EA8C8;
  v5 = a2;
  v348 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v4 + 16456);
  if ( *(_BYTE *)(v7 + 187) )
    return 0;
  v332 = *(_QWORD *)(v7 + 664);
  v9 = sub_1E5DCDD6D20();
  *(_QWORD *)(v4 + 18840) = 0;
  sub_1E5DCDD3A50(v10);
  v347 = *(_DWORD *)(v4 + 24048);
  if ( !v347 )
    *(_DWORD *)(v4 + 24048) = *(_DWORD *)(*(_QWORD *)(v7 + 248) + 4LL * *(int *)(v7 + 240) - 4);
  sub_1E5DCDD6FA0();
  v11 = a3 | 0x10;
  if ( (a3 & 0x100) != 0 )
    v11 = a3;
  if ( (v11 & 8) == 0 )
    sub_1E5DCE1D010(v5, v11);
  v12 = 177209344;
  if ( (v11 & 0x6000000) != 0 )
  {
    v14 = v11;
  }
  else
  {
    v13 = 177209344;
    if ( (*(_DWORD *)(v4 + 24044) & 0x6000000) != 0 )
      v13 = *(_DWORD *)(v4 + 24044);
    v14 = v11 | v13 & 0x6000000;
  }
  if ( (v14 & 0x18000000) == 0 )
  {
    if ( (*(_DWORD *)(v4 + 24044) & 0x18000000) != 0 )
      v12 = *(_DWORD *)(v4 + 24044);
    v14 |= v12 & 0x18000000;
  }
  if ( (v14 & 8) == 0 )
    v14 |= *(_DWORD *)(v4 + 24044) & 0x10000;
  v327 = v14 & 2;
  v15 = (v14 & 0x10000) != 0 && (v14 & 2) == 0;
  v16 = *(float *)(v4 + 14660);
  v17 = 16;
  v18 = qword_1E5DD3EA8C8;
  v19 = *(_QWORD *)(v7 + 256);
  v309 = v15;
  v20 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v333 = v19;
  v331 = v19;
  if ( (v14 & 2) != 0 )
    v17 = 12;
  v21 = v20 + *(float *)(qword_1E5DD3EA8C8 + 15744);
  *(float *)&v322 = v21;
  *(float *)&v315 = v21 - 6.0;
  v22 = fmaxf(v21 - 6.0, v9 - (float)((float)(v15 + 1) * (float)(v16 + (float)(v21 - 6.0))));
  v321 = v22;
  v316 = (float)(v22 + *(float *)&v19) + v16;
  memmove(v351, v5, v17);
  v25 = *((float *)&v331 + 1);
  v341.m128_i32[1] = 0;
  v334 = v22 * 0.079999998;
  v339 = v22 * 0.5;
  v26 = (float)(v22 * 0.5) - (float)(v22 * 0.079999998);
  v27 = 0;
  v340[0] = v26;
  v335 = (float)((float)((float)(v21 - 6.0) + v22) * 0.5) + *(float *)&v19;
  *(float *)&v312 = v335;
  v325 = (float)(v22 * 0.5) + *((float *)&v331 + 1);
  *((float *)&v312 + 1) = v325;
  v341.m128_f32[0] = v26 - (float)(int)(float)(v22 * 0.027000001);
  v319 = v341.m128_f32[0] * -0.5;
  v308.m128_f32[0] = v341.m128_f32[0] * -0.5;
  *(float *)&v342 = v341.m128_f32[0] * -0.5;
  v326 = v341.m128_f32[0] * -0.86602497;
  v308.m128_f32[1] = v341.m128_f32[0] * -0.86602497;
  v28 = (__m128)*(unsigned int *)v5;
  v320 = v341.m128_f32[0] * 0.86602497;
  v29.m128_i32[0] = v28.m128_i32[0];
  *((float *)&v342 + 1) = v341.m128_f32[0] * 0.86602497;
  v30 = (__m128)*((unsigned int *)v5 + 1);
  v31 = (__m128)*((unsigned int *)v5 + 2);
  v32 = v5[1];
  v33 = v31.m128_f32[0];
  *(float *)&v318 = v32;
  v311 = v31.m128_f32[0];
  v310 = v28;
  if ( (v14 & 0x8000000) != 0 )
  {
    v34 = 0.0;
    v35 = v31.m128_f32[0];
    v36 = v30;
    if ( v31.m128_f32[0] > v30.m128_f32[0] )
    {
      v34 = -1.0;
      v36 = v31;
      v35 = v30.m128_f32[0];
    }
    v311 = v28.m128_f32[0];
    v33 = v28.m128_f32[0];
    if ( v36.m128_f32[0] > v28.m128_f32[0] )
    {
      v33 = v36.m128_f32[0];
      v311 = v36.m128_f32[0];
      v36 = v28;
      v34 = -0.33333334 - v34;
    }
    v37 = *(_DWORD *)(v18 + 24048);
    v38 = v33 - fminf(v36.m128_f32[0], v35);
    v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] - v35) / (float)((float)(v38 * 6.0) + 9.9999997e-21)) + v34;
    v29 = _mm_and_ps(v36, (__m128)xmmword_1E5DD284050);
    v32 = v38 / (float)(v33 + 9.9999997e-21);
    v310 = v29;
    *(float *)&v318 = v32;
    if ( *(_DWORD *)(v18 + 24052) == v37 )
    {
      v328 = __PAIR64__(v30.m128_u32[0], v28.m128_u32[0]);
      v329 = v31.m128_i32[0];
      v330 = 0;
      if ( *(_DWORD *)(v18 + 24064) == (unsigned int)sub_1E5DCDC7170((float *)&v328) )
      {
        if ( v32 == 0.0 || v29.m128_f32[0] == 0.0 && *(float *)(v18 + 24056) == 1.0 )
        {
          v29.m128_i32[0] = *(_DWORD *)(v18 + 24056);
          v310 = (__m128)v29.m128_u32[0];
        }
        if ( v33 == 0.0 )
        {
          v32 = *(float *)(v18 + 24060);
          *(float *)&v318 = v32;
        }
      }
    }
  }
  else if ( (v14 & 0x10000000) != 0 )
  {
    HsvToRgb(v24, (__int64)v23, v31.m128_f32[0], (float *)&v323, &v324, (float *)&v328);
  }
  v39 = v18 + 19120;
  v40 = 0;
  v41 = *(_DWORD *)(v18 + 18832) | 8;
  *(_DWORD *)(v18 + 18832) = v41;
  v42 = *(_DWORD *)(v18 + 19124);
  v43 = *(_DWORD *)(v18 + 19120);
  v305 = 0;
  v307 = 0;
  v306 = 0;
  if ( v43 == v42 )
  {
    v44 = v43 + 1;
    if ( v42 )
      v45 = v42 + v42 / 2;
    else
      v45 = 8;
    if ( v45 > v44 )
      v44 = v45;
    sub_1E5DCDDFD30((int *)(v18 + 19120), v44);
    v18 = qword_1E5DD3EA8C8;
  }
  *(_DWORD *)(*(_QWORD *)(v39 + 8) + 4LL * (int)(*(_DWORD *)v39)++) = v41;
  if ( (v14 & 0x4000000) != 0 )
  {
    *((float *)&v328 + 1) = v22;
    *(float *)&v328 = (float)(v22 + *(float *)(v4 + 14660)) + *(float *)&v315;
    sub_1E5DCE095E0("hsv", &v328);
    v18 = qword_1E5DD3EA8C8;
    v46 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v46 && v46 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    {
      v47 = *(float *)(v4 + 14360) - v335;
      v48 = *(float *)(v4 + 14364) - v325;
      v49 = *(float *)(v4 + 3656) - v335;
      v50 = *(float *)(v4 + 3660) - v325;
      v51 = (float)(v48 * v48) + (float)(v47 * v47);
      if ( v51 >= (float)((float)(v26 - 1.0) * (float)(v26 - 1.0))
        && (float)((float)(v339 + 1.0) * (float)(v339 + 1.0)) >= v51 )
      {
        v52.m128_u64[1] = 0;
        *(double *)v52.m128_u64 = sub_1E5DD166610();
        v52.m128_f32[0] = (float)(v52.m128_f32[0] / 3.1415927) * 0.5;
        v29 = v52;
        v310 = v52;
        if ( v52.m128_f32[0] < 0.0 )
        {
          v29.m128_f32[0] = v52.m128_f32[0] + 1.0;
          v310 = v29;
        }
        v40 = 1;
        v305 = 1;
      }
      v307 = v40;
      *(float *)&v317 = sub_1E5DD166ED0();
      v54 = sub_1E5DD169290(v53);
      v55 = *(float *)&v317;
      v56 = (float)(v47 * *(float *)&v317) - (float)(v48 * *(float *)&v54);
      v57 = (float)(v47 * *(float *)&v54) + (float)(v48 * *(float *)&v317);
      *(float *)&v328 = v341.m128_f32[0] - v319;
      v324 = v319 - v319;
      *(float *)&v317 = 0.0 - v326;
      *(float *)&v323 = v326 - v320;
      v58 = v320 - 0.0;
      v59 = v319 - v341.m128_f32[0];
      v60 = (float)((float)((float)(v56 - v319) * (float)(v326 - v320))
                  - (float)((float)(v57 - v320) * (float)(v319 - v319))) < 0.0;
      if ( (float)((float)((float)(v56 - v319) * (float)(0.0 - v326))
                 - (float)((float)(v57 - v326) * (float)(v341.m128_f32[0] - v319))) < 0.0 == v60
        && v60 == (float)((float)((float)(v56 - v341.m128_f32[0]) * (float)(v320 - 0.0))
                        - (float)((float)(v57 - 0.0) * (float)(v319 - v341.m128_f32[0]))) < 0.0 )
      {
        v61 = v326;
        v62 = (float)(v49 * v55) - (float)(v50 * *(float *)&v54);
        v63 = (float)(v49 * *(float *)&v54) + (float)(v50 * v55);
        v64 = v341.m128_f32[0];
        v318 = __PAIR64__(LODWORD(v63), LODWORD(v62));
        v65 = (float)((float)((float)(v62 - v319) * *(float *)&v323) - (float)((float)(v63 - v320) * v324)) < 0.0;
        if ( (float)((float)((float)(v62 - v319) * *(float *)&v317) - (float)((float)(v63 - v326) * *(float *)&v328)) < 0.0 != v65
          || v65 != (float)((float)((float)(v62 - v341.m128_f32[0]) * v58) - (float)((float)(v63 - 0.0) * v59)) < 0.0 )
        {
          v318 = *(_QWORD *)sub_1E5DCDC62F0(
                              (float *)&v328,
                              v341.m128_f32,
                              v308.m128_f32,
                              (float *)&v342,
                              (float *)&v318);
          LODWORD(v62) = v318;
          v63 = _mm_shuffle_ps((__m128)v318, (__m128)v318, 85).m128_f32[0];
        }
        v32 = 0.000099999997;
        LODWORD(v318) = 953267991;
        v66 = v62 - v64;
        v67 = (float)(v63 - 0.0) * v59;
        v68 = (float)(v58 * v59) - (float)((float)(v61 - 0.0) * v59);
        v69 = (float)(v66 * v58) - v67;
        v70 = (float)(v67 - (float)(v66 * (float)(v61 - 0.0))) / v68;
        v71 = 1.0 - (float)(v69 / v68);
        if ( v71 >= 0.000099999997 )
          v33 = fminf(1.0, v71);
        else
          v33 = 0.000099999997;
        v72 = (float)(v71 - v70) / v33;
        v311 = v33;
        if ( v72 >= 0.000099999997 )
        {
          v32 = fminf(1.0, v72);
          *(float *)&v318 = v32;
        }
        v306 = 1;
        v305 = 1;
      }
      else
      {
        v307 = v40;
      }
      v25 = *((float *)&v331 + 1);
      v22 = v321;
      v21 = *(float *)&v322;
    }
    if ( (v14 & 8) == 0 )
    {
      sub_1E5DCDD86B0();
      v18 = qword_1E5DD3EA8C8;
    }
    v73 = v305;
  }
  else if ( (v14 & 0x2000000) != 0 )
  {
    v308.m128_f32[0] = v22;
    v308.m128_f32[1] = v22;
    sub_1E5DCE095E0("sv", (unsigned __int64 *)&v308);
    v74 = qword_1E5DD3EA8C8;
    v75 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v75 && v75 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    {
      v76 = (float)(*(float *)(v4 + 3656) - *(float *)&v333) / (float)(v22 - 1.0);
      if ( v76 >= 0.0 )
        v32 = fminf(1.0, v76);
      else
        v32 = 0.0;
      v77 = *(float *)(v4 + 3660);
      *(float *)&v318 = v32;
      v78 = (float)(v77 - v25) / (float)(v22 - 1.0);
      if ( v78 >= 0.0 )
        v79 = fminf(1.0, v78);
      else
        v79 = 0.0;
      v80 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24048);
      v33 = 1.0 - v79;
      v311 = 1.0 - v79;
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 24052) == v80 )
      {
        v81 = *((_DWORD *)v5 + 1);
        v308.m128_f32[0] = *v5;
        v308.m128_u64[1] = *((unsigned int *)v5 + 2);
        v308.m128_i32[1] = v81;
        v82 = sub_1E5DCDC7170(v308.m128_f32);
        if ( *(_DWORD *)(v74 + 24064) == v82 )
        {
          v29.m128_i32[0] = *(_DWORD *)(v74 + 24056);
          v310 = (__m128)v29.m128_u32[0];
        }
      }
      v73 = 1;
      v305 = 1;
    }
    else
    {
      v73 = 0;
    }
    v306 = v73;
    v83 = v73;
    if ( (v14 & 8) == 0 )
    {
      sub_1E5DCDD86B0();
      v74 = qword_1E5DD3EA8C8;
    }
    v84 = *(_QWORD *)(v74 + 16456);
    v85 = v316;
    v308.m128_f32[1] = v22;
    *(_BYTE *)(v84 + 184) = 1;
    v86 = *(_QWORD *)(v74 + 16456);
    *(float *)(v86 + 256) = v85;
    v308.m128_i32[0] = v315;
    *(float *)(v86 + 260) = v25;
    *(_BYTE *)(v86 + 321) = 1;
    sub_1E5DCE095E0("hue", (unsigned __int64 *)&v308);
    v18 = qword_1E5DD3EA8C8;
    v87 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v87 )
    {
      v306 = v73;
      if ( v87 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
      {
        v88 = (float)(*(float *)(v4 + 3660) - v25) / (float)(v22 - 1.0);
        if ( v88 >= 0.0 )
        {
          v29 = (__m128)0x3F800000u;
          v29.m128_f32[0] = fminf(1.0, v88);
        }
        else
        {
          v29 = 0;
        }
        v73 = 1;
        v310 = v29;
        v305 = 1;
        v307 = 1;
        v306 = v83;
      }
    }
  }
  else
  {
    v73 = 0;
  }
  if ( v309 )
  {
    v89 = *(_QWORD *)(v18 + 16456);
    v90 = *(float *)&v333;
    v308.m128_f32[0] = v22;
    v91 = (float)(v25 + v22) + *(float *)(v4 + 14664);
    *(_BYTE *)(v89 + 184) = 1;
    v92 = *(_QWORD *)(v18 + 16456);
    *(float *)(v92 + 260) = v91;
    v308.m128_i32[1] = v315;
    *(float *)(v92 + 256) = v90;
    *(_BYTE *)(v92 + 321) = 1;
    sub_1E5DCE095E0("alpha", (unsigned __int64 *)&v308);
    v18 = qword_1E5DD3EA8C8;
    v93 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v93 )
    {
      if ( v93 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
      {
        v94 = (float)(*(float *)(v4 + 3656) - v90) / (float)(v22 - 1.0);
        if ( v94 >= 0.0 )
          v95 = fminf(1.0, v94);
        else
          v95 = 0.0;
        v73 = 1;
        v305 = 1;
        v5[3] = 1.0 - v95;
      }
    }
  }
  v96 = *(int *)(v18 + 19120);
  *(_DWORD *)(v18 + 19120) = v96 - 1;
  *(_DWORD *)(v18 + 18832) = *(_DWORD *)(*(_QWORD *)(v18 + 19128) + 4 * v96 - 8);
  if ( (v14 & 0x100) == 0 )
  {
    sub_1E5DCDD6870(0.0, *(float *)(v4 + 14660));
    sub_1E5DCDD6FA0();
    v18 = qword_1E5DD3EA8C8;
  }
  if ( (v14 & 0x80u) == 0 )
  {
    v97 = a1;
    v23 = (const char *)a1;
    if ( a1 != (unsigned __int8 *)-1LL )
    {
      do
      {
        if ( !*v23 )
          break;
        v98 = v23 + 1;
        if ( *v23 == 35 && *v98 == 35 )
          break;
        ++v23;
      }
      while ( v98 != (_BYTE *)-1LL );
      if ( a1 != (unsigned __int8 *)v23 )
      {
        if ( (v14 & 0x100) != 0 )
          sub_1E5DCDD6870(0.0, *(float *)(v4 + 14660));
        sub_1E5DCE08010(v97, v23, 0);
        v18 = qword_1E5DD3EA8C8;
      }
    }
  }
  if ( (v14 & 0x100) == 0 )
  {
    v99 = *(_DWORD *)(v18 + 18832) | 0x10;
    *(_DWORD *)(v18 + 18832) = v99;
    v100 = v18 + 19120;
    v101 = *(_DWORD *)(v100 + 4);
    if ( *(_DWORD *)v100 == v101 )
    {
      v102 = *(_DWORD *)v100 + 1;
      if ( v101 )
        v103 = v101 + v101 / 2;
      else
        v103 = 8;
      if ( v103 > v102 )
        v102 = v103;
      sub_1E5DCDDFD30((int *)v100, v102);
    }
    *(_DWORD *)(*(_QWORD *)(v100 + 8) + 4LL * (int)(*(_DWORD *)v100)++) = v99;
    if ( (v14 & 2) != 0 )
      v104 = 1065353216;
    else
      v104 = *((_DWORD *)v5 + 3);
    v105 = *((_DWORD *)v5 + 1);
    *(float *)&v342 = *v5;
    *(float *)&v343 = v5[2];
    HIDWORD(v342) = v105;
    HIDWORD(v343) = v104;
    if ( (v14 & 0x80u) != 0 )
      sub_1E5DCE08800("Current", v23);
    v106 = v21 * 3.0;
    v107 = v21 + v21;
    v308.m128_u64[0] = __PAIR64__(LODWORD(v107), LODWORD(v106));
    sub_1E5DCE1BE80("##current", &v342, v14 & 0x180E0040, &v308);
    if ( a4 )
    {
      sub_1E5DCE08800("Original");
      v108 = (v14 & 2) != 0 ? 1065353216 : a4[3];
      v109 = a4[1];
      LODWORD(v328) = *a4;
      v329 = a4[2];
      HIDWORD(v328) = v109;
      v330 = v108;
      v308.m128_u64[0] = __PAIR64__(LODWORD(v107), LODWORD(v106));
      if ( (unsigned __int8)sub_1E5DCE1BE80("##original", &v328, v14 & 0x180E0040, &v308) )
      {
        v110 = 16;
        if ( v327 )
          v110 = 12;
        memmove(v5, a4, v110);
        v73 = 1;
        v305 = 1;
      }
    }
    v111 = qword_1E5DD3EA8C8;
    v112 = *(int *)(qword_1E5DD3EA8C8 + 19120);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19120) = v112 - 1;
    *(_DWORD *)(v111 + 18832) = *(_DWORD *)(*(_QWORD *)(v111 + 19128) + 4 * v112 - 8);
    sub_1E5DCDD70E0();
  }
  sub_1E5DCDD6FA0();
  v113 = *(_DWORD *)v5;
  v114 = v5[1];
  v115 = v5[2];
  v116 = v5[3];
  v117 = -0.5;
  if ( *v5 < 0.0 )
    v118 = -0.5;
  else
    v118 = 0.5;
  v119 = (float)(*(float *)&v113 * 255.0) + v118;
  v120 = (unsigned int)(int)v119;
  v336 = (int)v119;
  if ( v114 < 0.0 )
    v121 = -0.5;
  else
    v121 = 0.5;
  v122 = (int)(float)((float)(v114 * 255.0) + v121);
  LODWORD(v337) = v122;
  if ( v115 < 0.0 )
    v123 = -0.5;
  else
    v123 = 0.5;
  v124 = (int)(float)((float)(v115 * 255.0) + v123);
  HIDWORD(v337) = v124;
  if ( v116 >= 0.0 )
    v117 = 0.5;
  v125 = (int)(float)((float)(v116 * 255.0) + v117);
  v338 = v125;
  if ( v125 >= 0 )
  {
    if ( v125 > 255 )
      v125 = 255;
  }
  else
  {
    v125 = 0;
  }
  if ( v124 >= 0 )
  {
    if ( v124 > 255 )
      v124 = 255;
  }
  else
  {
    v124 = 0;
  }
  if ( v122 >= 0 )
  {
    if ( v122 > 255 )
      v122 = 255;
  }
  else
  {
    v122 = 0;
  }
  if ( (int)v120 >= 0 )
  {
    if ( (int)v120 > 255 )
      v120 = 255;
  }
  else
  {
    v120 = 0;
  }
  LODWORD(v303) = v124;
  LODWORD(v301) = v122;
  sub_1E5DCDC65B0((__int64)v352, 64, (int)"#%02X%02X%02X%02X", v120, v301, v303, v125);
  v308 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
  v308.m128_f32[3] = _mm_shuffle_ps(v308, v308, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v126 = sub_1E5DCDC7170(v308.m128_f32);
  sub_1E5DCDC77F0(11, v126);
  v308 = *(__m128 *)(qword_1E5DD3EA8C8 + 15012);
  v308.m128_f32[3] = _mm_shuffle_ps(v308, v308, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v127 = sub_1E5DCDC7170(v308.m128_f32);
  sub_1E5DCDC77F0(12, v127);
  sub_1E5DCDC7A40(13, 0.0);
  v308.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 65.0;
  v128 = 0;
  v308.m128_f32[1] = *(float *)&dword_1E5DD2FAA50 * 24.0;
  if ( !sub_1E5DCE150E0("##Input", "hex", v352, 64, (unsigned __int64 *)&v308, 2, nullptr, 0) )
    goto LABEL_174;
  v128 = 1;
  v129 = v352;
  v73 = 1;
  v305 = 1;
  while ( 1 )
  {
    v130 = *v129;
    if ( *v129 != 35 && v130 != 32 && v130 != 9 )
      break;
    ++v129;
  }
  v337 = 0;
  v336 = 0;
  v338 = 255;
  v131 = sub_1E5DCDC44E0((int)v129, (int)"%02X%02X%02X%02X", &v336, &v337, (char *)&v337 + 4, &v338);
  if ( v131 >= 3 )
  {
    v132 = 1;
    *(float *)&v113 = (float)v336 / 255.0;
    v114 = (float)(int)v337 / 255.0;
    v115 = (float)SHIDWORD(v337) / 255.0;
    if ( v131 == 4 )
      v116 = (float)v338 / 255.0;
    else
      v116 = v5[3];
    sub_1E5DCDC7B50(1);
    sub_1E5DCDC79E0(2);
  }
  else
  {
LABEL_174:
    v132 = 1;
    sub_1E5DCDC7B50(1);
    sub_1E5DCDC79E0(2);
    if ( !v128 )
      goto LABEL_180;
  }
  v133 = v115;
  v134 = v114;
  v135 = *(float *)&v113;
  v136 = 0.0;
  if ( v115 > v114 )
  {
    v136 = -1.0;
    v134 = v115;
    v133 = v114;
  }
  if ( v134 > *(float *)&v113 )
  {
    v135 = v134;
    v134 = *(float *)&v113;
    v136 = -0.33333334 - v136;
  }
  v137 = *(_DWORD *)(v4 + 24048);
  v308.m128_u64[0] = __PAIR64__(LODWORD(v114), v113);
  v308.m128_f32[2] = v115;
  *(_DWORD *)(v4 + 24052) = v137;
  v308.m128_i32[3] = 0;
  v138 = v135 - fminf(v134, v133);
  *(float *)(v4 + 24060) = v138 / (float)(v135 + 9.9999997e-21);
  *(float *)(v4 + 24056) = fabs((float)((float)(v134 - v133) / (float)((float)(v138 * 6.0) + 9.9999997e-21)) + v136);
  *(_DWORD *)(v4 + 24064) = sub_1E5DCDC7170(v308.m128_f32);
  *(_DWORD *)v5 = v113;
  v5[1] = v114;
  v5[2] = v115;
  v5[3] = v116;
LABEL_180:
  sub_1E5DCDD70E0();
  v139 = sub_1E5DCE96970("copy");
  v140 = v327;
  if ( v139 )
  {
    v141 = 16;
    if ( v327 )
      v141 = 12;
    memmove(&unk_1E5DD2FABD0, v5, v141);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  if ( (unsigned __int8)sub_1E5DCE96970("paste") )
  {
    v144 = 16;
    if ( v140 )
      v144 = 12;
    memmove(v5, &unk_1E5DD2FABD0, v144);
    v73 = 1;
    v305 = 1;
  }
  if ( v307 || v306 )
  {
    if ( (v14 & 0x8000000) != 0 )
    {
      HsvToRgb((__int64)(v5 + 1), v142, v33, v5, v5 + 1, v5 + 2);
      *(_DWORD *)(v4 + 24052) = *(_DWORD *)(v4 + 24048);
      *(_DWORD *)(v4 + 24056) = v29.m128_i32[0];
      *(float *)(v4 + 24060) = v32;
      v145 = *((_DWORD *)v5 + 1);
      v308.m128_f32[0] = *v5;
      v308.m128_u64[1] = *((unsigned int *)v5 + 2);
      v308.m128_i32[1] = v145;
      *(_DWORD *)(v4 + 24064) = sub_1E5DCDC7170(v308.m128_f32);
    }
    else if ( (v14 & 0x10000000) != 0 )
    {
      *v5 = v29.m128_f32[0];
      v5[1] = v32;
      v5[2] = v33;
    }
  }
  v146 = 0;
  if ( (v14 & 0x20) != 0 )
  {
    v149 = qword_1E5DD3EA8C8;
LABEL_225:
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284050);
    goto LABEL_226;
  }
  if ( v309 )
    v147 = *(float *)&v333;
  else
    v147 = v316;
  sub_1E5DCDD6AF0((float)(v147 + *(float *)&v315) - *(float *)&v333);
  v148 = v14 & 0x198E001A;
  if ( ((v14 & 0x100000) != 0 || (v14 & 0x700000) == 0) && sub_1E5DCE18620("##rgb", v5, v148 | 0x100004) )
  {
    if ( *(_DWORD *)(v4 + 16552) && !*(_BYTE *)(v4 + 16565) )
      v146 = 1;
    v73 = 1;
    v305 = 1;
  }
  if ( (v14 & 0x200000) != 0 || (v14 & 0x700000) == 0 )
  {
    v73 |= sub_1E5DCE18620("##hsv", v5, v148 | 0x200004);
    v305 = v73;
  }
  if ( (v14 & 0x400000) != 0 || (v14 & 0x700000) == 0 )
  {
    v73 |= sub_1E5DCE18620("##hex", v5, v148 | 0x400004);
    v305 = v73;
  }
  v149 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v150 = *(_QWORD *)(v149 + 16456);
  v142 = *(int *)(v150 + 456);
  v143 = *(unsigned int *)(*(_QWORD *)(v150 + 464) + 4 * v142 - 4);
  *(_DWORD *)(v150 + 456) = v142 - 1;
  *(_DWORD *)(v150 + 444) = v143;
  if ( !v146 || (v14 & 0x8000000) == 0 )
    goto LABEL_225;
  v151 = v5[2];
  v152 = 0.0;
  v153 = v5[1];
  v154 = *v5;
  if ( v151 > v153 )
  {
    v152 = -1.0;
    v153 = v5[2];
    v151 = v5[1];
  }
  if ( v153 > v154 )
  {
    v154 = v153;
    v153 = *v5;
    v152 = -0.33333334 - v152;
  }
  v155 = v154 - fminf(v153, v151);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284050);
  if ( COERCE_FLOAT(
         COERCE_UNSIGNED_INT((float)((float)(v153 - v151) / (float)((float)(v155 * 6.0) + 9.9999997e-21)) + v152)
       & si128.m128_i32[0]) <= 0.0
    && v29.m128_f32[0] > 0.0 )
  {
    if ( v154 > 0.0 || v33 == v154 )
    {
      if ( (float)(v155 / (float)(v154 + 9.9999997e-21)) > 0.0 )
        goto LABEL_226;
      HsvToRgb((__int64)(v5 + 1), v142, v154, v5, v5 + 1, v5 + 2);
    }
    else
    {
      HsvToRgb((__int64)(v5 + 1), v142, v33 * 0.5, v5, v5 + 1, v5 + 2);
    }
    goto LABEL_225;
  }
LABEL_226:
  if ( !v73 )
  {
LABEL_242:
    v163 = v311;
    goto LABEL_243;
  }
  if ( (v14 & 0x8000000) == 0 )
  {
    if ( (v14 & 0x10000000) != 0 )
    {
      v166 = (__m128)*(unsigned int *)v5;
      v32 = v5[1];
      v163 = v5[2];
      *(float *)&v318 = v32;
      v29.m128_i32[0] = v166.m128_i32[0];
      v311 = v163;
      v310 = v166;
      HsvToRgb(v143, v142, v163, (float *)&v323, &v324, (float *)&v328);
      goto LABEL_243;
    }
    goto LABEL_242;
  }
  v157 = (__m128)*((unsigned int *)v5 + 1);
  v158 = 0.0;
  v159 = v5[2];
  v160 = v157;
  v161 = (__m128)*(unsigned int *)v5;
  v162 = v159;
  if ( v159 > v157.m128_f32[0] )
  {
    v160 = (__m128)*((unsigned int *)v5 + 2);
    v162 = v5[1];
    v158 = -1.0;
  }
  v311 = *v5;
  v163 = v161.m128_f32[0];
  if ( v160.m128_f32[0] > v161.m128_f32[0] )
  {
    v163 = v160.m128_f32[0];
    v311 = v160.m128_f32[0];
    v160 = v161;
    v158 = -0.33333334 - v158;
  }
  v164 = *(_DWORD *)(v149 + 24048);
  v165 = v163 - fminf(v160.m128_f32[0], v162);
  v160.m128_f32[0] = (float)((float)(v160.m128_f32[0] - v162) / (float)((float)(v165 * 6.0) + 9.9999997e-21)) + v158;
  v32 = v165 / (float)(v163 + 9.9999997e-21);
  v29 = _mm_and_ps(v160, si128);
  *(float *)&v318 = v32;
  v310 = v29;
  if ( *(_DWORD *)(v149 + 24052) == v164 )
  {
    v308.m128_u64[0] = __PAIR64__(v157.m128_u32[0], v161.m128_u32[0]);
    v308.m128_u64[1] = LODWORD(v159);
    if ( *(_DWORD *)(v149 + 24064) == (unsigned int)sub_1E5DCDC7170(v308.m128_f32) )
    {
      if ( v32 == 0.0 || v29.m128_f32[0] == 0.0 && *(float *)(v149 + 24056) == 1.0 )
      {
        v29.m128_i32[0] = *(_DWORD *)(v149 + 24056);
        v310 = (__m128)v29.m128_u32[0];
      }
      if ( v163 == 0.0 )
      {
        v32 = *(float *)(v149 + 24060);
        *(float *)&v318 = v32;
      }
    }
  }
LABEL_243:
  v167 = *(float *)(v4 + 14576);
  if ( v167 >= 0.0 )
    v168 = fminf(1.0, v167);
  else
    v168 = 0.0;
  v308.m128_u64[0] = 0x3F8000003F800000LL;
  v308.m128_f32[3] = v167;
  v308.m128_i32[2] = 1065353216;
  v169 = (int)(float)((float)(v168 * 255.0) + 0.5) << 24;
  v324 = *(float *)&v169;
  v317 = v169 | 0xFFFFFF;
  LODWORD(v342) = v169 | 0xFF;
  v346 = v169 | 0xFF;
  v322 = v169 | 0x808080;
  v170 = v169 | 0xFFFF;
  HIDWORD(v342) = v169 | 0xFFFF;
  LODWORD(v343) = v169 | 0xFF00;
  HIDWORD(v343) = v169 | 0xFFFF00;
  v344 = v169 | 0xFF0000;
  v323 = v169 | 0xFF00FF;
  v345 = v169 | 0xFF00FF;
  HsvToRgb(v169 | 0xFFu, v142, 1.0, v308.m128_f32, &v308.m128_f32[1], &v308.m128_f32[2]);
  v171 = 0.0;
  LODWORD(v328) = sub_1E5DCDC7170(v308.m128_f32);
  v173 = 0.0;
  if ( (v14 & 0x4000000) != 0 )
  {
    v174 = (unsigned int *)&v342;
    v175 = v340[0];
    v176 = v334;
    v177 = v335;
    v178 = v332;
    v179 = v342;
    v180 = 0.5 / v339;
    v181 = (float)(v340[0] + v339) * 0.5;
    v182 = (int)v339 / 12;
    if ( v182 <= 4 )
      v182 = 4;
    for ( i = 0; i < 6; ++i )
    {
      v184 = *(_DWORD *)(v178 + 32);
      sub_1E5DCDF93D0(
        v178,
        (__int64)&v312,
        v181,
        v172,
        COERCE_INT(
          (float)((float)((float)((float)((float)i + 1.0) / 6.0) + (float)((float)((float)i + 1.0) / 6.0)) * 3.1415927)
        + v180),
        v182);
      sub_1E5DCDF7B00(v178, *(float **)(v178 + 128), *(_DWORD *)(v178 + 120), v317, 0, v176);
      *(_DWORD *)(v178 + 120) = 0;
      v185 = (__m128)COERCE_UNSIGNED_INT64(sub_1E5DD166ED0());
      v185.m128_f32[0] = (float)(v185.m128_f32[0] * v175) + v177;
      v187 = (__m128)COERCE_UNSIGNED_INT64(sub_1E5DD169290(v186));
      v187.m128_f32[0] = (float)(v187.m128_f32[0] * v175) + v325;
      v188 = (__m128)COERCE_UNSIGNED_INT64(sub_1E5DD166ED0());
      v188.m128_f32[0] = (float)(v188.m128_f32[0] * v175) + v177;
      v190 = sub_1E5DD169290(v189);
      v191 = v325;
      v192 = *++v174;
      *(float *)&v190 = (float)(*(float *)&v190 * v175) + v325;
      sub_1E5DCDFC6E0(
        v178,
        v184,
        *(_DWORD *)(v178 + 32),
        _mm_unpacklo_ps(v185, v187).m128_i64[0],
        _mm_unpacklo_ps(v188, (__m128)*(unsigned __int64 *)&v190).m128_i64[0],
        v179,
        *v174);
      v179 = v192;
    }
    v193 = sub_1E5DD166ED0();
    v194 = *(float *)&v193;
    v196 = sub_1E5DD169290(v195);
    v197 = v335;
    v198 = v175 + v339;
    v340[1] = (float)((float)(v198 * *(float *)&v196) * 0.5) + v191;
    v340[0] = (float)((float)(v198 * v194) * 0.5) + v335;
    if ( v307 )
      v199 = v334 * 0.64999998;
    else
      v199 = v334 * 0.55000001;
    v200 = sub_1E5DCDF75C0(v178, v199);
    v201 = v328;
    v202 = v200;
    sub_1E5DCDFBA30(v178, (__int64)v340, v199, (unsigned int)v328, v200);
    sub_1E5DCDFB950(v178, (__int64)v340, v199 + 1.0, v322, v202, 1.0);
    v302 = v202;
    v203 = v317;
    sub_1E5DCDFB950(v178, (__int64)v340, v199, v317, v302, 1.0);
    v204 = v194 * v319;
    v27 = 0;
    v205 = (float)((float)(v194 * v341.m128_f32[0]) - (float)(*(float *)&v196 * 0.0)) + v197;
    v206 = (float)((float)(v326 * v194) + (float)(*(float *)&v196 * v319)) + v325;
    *(float *)&v312 = v205;
    v207 = (float)((float)(*(float *)&v196 * v341.m128_f32[0]) + (float)(v194 * 0.0)) + v325;
    v208 = (float)(v194 * v319) - (float)(v326 * *(float *)&v196);
    v209 = v320 * v194;
    v210 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15752);
    v211 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15756);
    v212 = v208 + v197;
    *((float *)&v312 + 1) = v207;
    v308.m128_u64[0] = __PAIR64__(LODWORD(v206), LODWORD(v212));
    v213 = (float)(v204 - (float)(v320 * *(float *)&v196)) + v197;
    v320 = (float)(v209 + (float)(*(float *)&v196 * v319)) + v325;
    v341.m128_f32[1] = v320;
    v341.m128_f32[0] = v213;
    sub_1E5DCDF7890((int *)v178, 3, 3);
    **(_WORD **)(v178 + 80) = *(_WORD *)(v178 + 52);
    *(_QWORD *)(v178 + 80) += 2LL;
    v214 = *(float **)(v178 + 72);
    v215 = v324;
    v216 = v320;
    v217 = *(float *)&v318;
    *v214 = v205;
    v214[1] = v207;
    v218 = *(_QWORD *)(v178 + 72);
    v4 = v348;
    *(_DWORD *)(v218 + 8) = v210;
    *(_DWORD *)(v218 + 12) = v211;
    *(_DWORD *)(*(_QWORD *)(v178 + 72) + 16LL) = v201;
    *(_QWORD *)(v178 + 72) += 20LL;
    **(_WORD **)(v178 + 80) = ++*(_DWORD *)(v178 + 52);
    v219 = *(_DWORD **)(v178 + 72);
    *(_QWORD *)(v178 + 80) += 2LL;
    *v219 = LODWORD(v212);
    v219[1] = LODWORD(v206);
    v220 = *(_QWORD *)(v178 + 72);
    *(_DWORD *)(v220 + 8) = v210;
    *(_DWORD *)(v220 + 12) = v211;
    *(float *)(*(_QWORD *)(v178 + 72) + 16LL) = v215;
    *(_QWORD *)(v178 + 72) += 20LL;
    **(_WORD **)(v178 + 80) = ++*(_DWORD *)(v178 + 52);
    v221 = *(float **)(v178 + 72);
    *(_QWORD *)(v178 + 80) += 2LL;
    *v221 = v213;
    v221[1] = v216;
    v222 = *(_QWORD *)(v178 + 72);
    *(_DWORD *)(v222 + 8) = v210;
    *(_DWORD *)(v222 + 12) = v211;
    *(_DWORD *)(*(_QWORD *)(v178 + 72) + 16LL) = v203;
    *(_QWORD *)(v178 + 72) += 20LL;
    ++*(_DWORD *)(v178 + 52);
    v5 = a2;
    if ( (v322 & 0xFF000000) != 0 )
    {
      v223 = v332;
      v224 = *(_DWORD *)(v332 + 124);
      v225 = *(_DWORD *)(v332 + 120);
      if ( v225 == v224 )
      {
        v226 = v225 + 1;
        if ( v224 )
          v227 = v224 + v224 / 2;
        else
          v227 = 8;
        if ( v227 > v226 )
          v226 = v227;
        sub_1E5DCDDF040((int *)(v332 + 120), v226);
      }
      *(_QWORD *)(*(_QWORD *)(v223 + 128) + 8LL * *(int *)(v223 + 120)) = v312;
      v228 = *(_DWORD *)(v223 + 120) + 1;
      *(_DWORD *)(v223 + 120) = v228;
      v229 = *(_DWORD *)(v223 + 124);
      if ( v228 == v229 )
      {
        v230 = v228 + 1;
        if ( v229 )
          v231 = v229 + v229 / 2;
        else
          v231 = 8;
        if ( v231 > v230 )
          v230 = v231;
        sub_1E5DCDDF040((int *)(v223 + 120), v230);
      }
      *(_QWORD *)(*(_QWORD *)(v223 + 128) + 8LL * *(int *)(v223 + 120)) = v308.m128_u64[0];
      v232 = *(_DWORD *)(v223 + 120) + 1;
      *(_DWORD *)(v223 + 120) = v232;
      v233 = *(_DWORD *)(v223 + 124);
      if ( v232 == v233 )
      {
        v234 = v232 + 1;
        if ( v233 )
          v235 = v233 + v233 / 2;
        else
          v235 = 8;
        if ( v235 > v234 )
          v234 = v235;
        sub_1E5DCDDF040((int *)(v223 + 120), v234);
      }
      v236 = v322;
      *(_QWORD *)(*(_QWORD *)(v223 + 128) + 8LL * (int)(*(_DWORD *)(v223 + 120))++) = v341.m128_u64[0];
      sub_1E5DCDF7B00(v223, *(float **)(v223 + 128), *(_DWORD *)(v223 + 120), v236, 1, 1.5);
      v216 = v320;
      *(_DWORD *)(v223 + 120) = 0;
    }
    if ( (float)(1.0 - v311) >= 0.0 )
      v237 = fminf(1.0, 1.0 - v311);
    else
      v237 = 0.0;
    if ( v217 >= 0.0 )
      v238 = fminf(1.0, v217);
    else
      v238 = 0.0;
    v171 = (float)((float)(v212 - (float)((float)((float)(v205 - v341.m128_f32[0]) * v238) + v341.m128_f32[0])) * v237)
         + (float)((float)((float)(v205 - v341.m128_f32[0]) * v238) + v341.m128_f32[0]);
    v173 = (float)((float)(v206 - (float)((float)((float)(v207 - v216) * v238) + v216)) * v237)
         + (float)((float)((float)(v207 - v216) * v238) + v216);
  }
  else if ( (v14 & 0x2000000) != 0 )
  {
    v250 = v321;
    v251 = *(float *)&v333;
    v310 = *(__m128 *)(v149 + 14932);
    v252 = *((float *)&v331 + 1) + v321;
    v310.m128_f32[3] = _mm_shuffle_ps(v310, v310, 255).m128_f32[0] * *(float *)(v149 + 14576);
    *((float *)&v312 + 1) = *((float *)&v331 + 1) + v321;
    *(float *)&v312 = *(float *)&v333 + v321;
    v253 = sub_1E5DCDC7170(v310.m128_f32);
    v254 = v332;
    sub_1E5DCDFA330(v332, (__int64)&v331, (float *)&v312, v253, v317, v255, v255, v317, *(float *)(v4 + 14644), 240);
    *((float *)&v312 + 1) = v252;
    v310 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v310.m128_f32[3] = _mm_shuffle_ps(v310, v310, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(float *)&v312 = v251 + v250;
    v256 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDFA330(v254, (__int64)&v331, (float *)&v312, v256, 0, 0, v169, v169, *(float *)(v4 + 14644), 240);
    if ( v32 >= 0.0 )
      v257 = fminf(1.0, v32);
    else
      v257 = 0.0;
    v258 = v321;
    v171 = *(float *)&v333 + 2.0;
    v259 = (float)(int)(float)((float)((float)(v257 * v321) + *(float *)&v333) + 0.5);
    if ( (float)(*(float *)&v333 + 2.0) <= v259 )
      v171 = fminf((float)(*(float *)&v333 + v321) - 2.0, v259);
    if ( (float)(1.0 - v163) >= 0.0 )
      v260 = fminf(1.0, 1.0 - v163);
    else
      v260 = 0.0;
    v173 = *((float *)&v331 + 1) + 2.0;
    v261 = (float)(int)(float)((float)((float)(v260 * v321) + *((float *)&v331 + 1)) + 0.5);
    if ( (float)(*((float *)&v331 + 1) + 2.0) <= v261 )
      v173 = fminf(v252 - 2.0, v261);
    v262 = v316 + *(float *)&v315;
    v308.m128_f32[0] = v316;
    v263 = v321 / 6.0;
    v264 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    *(float *)&v312 = v316 + *(float *)&v315;
    v310 = v264;
    v310.m128_f32[3] = _mm_shuffle_ps(v264, v264, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *((float *)&v312 + 1) = (float)(v321 / 6.0) + *((float *)&v331 + 1);
    v308.m128_f32[1] = (float)((float)(v321 / 6.0) * 0.0) + *((float *)&v331 + 1);
    v265 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDFA330(
      v254,
      (__int64)&v308,
      (float *)&v312,
      v265,
      v342,
      v342,
      v169 | 0xFFFF,
      v169 | 0xFFFF,
      *(float *)(v4 + 14644),
      48);
    v266 = (char *)&v342 + 4;
    *(float *)&v312 = v262;
    v267 = v254;
    v268 = *((float *)&v331 + 1);
    v308.m128_f32[0] = v316;
    do
    {
      v269 = *((_DWORD *)v266 + 1);
      v266 += 4;
      *((float *)&v312 + 1) = (float)((float)(v132 + 1) * v263) + v268;
      v308.m128_f32[1] = (float)((float)v132 * v263) + v268;
      sub_1E5DCDFA160(v267, (__int64)&v308, &v312, v170, v170, v269, v269);
      ++v132;
      v170 = v269;
    }
    while ( v132 < 5 );
    v310 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v270 = _mm_shuffle_ps(v310, v310, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v308.m128_f32[0] = v316;
    v310.m128_f32[3] = v270;
    *((float *)&v312 + 1) = (float)((float)(v258 / 6.0) * 6.0) + v268;
    *(float *)&v312 = v316 + *(float *)&v315;
    v308.m128_f32[1] = (float)((float)(v258 / 6.0) * 5.0) + v268;
    v271 = sub_1E5DCDC7170(v310.m128_f32);
    v239 = v267;
    sub_1E5DCDFA330(v267, (__int64)&v308, (float *)&v312, v271, v323, v323, v342, v342, *(float *)(v4 + 14644), 192);
    v272 = *(float *)(v4 + 14576);
    v273 = (__m128)LODWORD(v316);
    v310.m128_u64[0] = 0x3F8000003F800000LL;
    v316 = v316 + *(float *)&v315;
    *(float *)&v312 = v316;
    v310.m128_i32[2] = 1065353216;
    v274 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)(v29.m128_f32[0] * v258) + v268) + 0.5));
    v273.m128_u64[0] = _mm_unpacklo_ps(v273, v274).m128_u64[0];
    v274.m128_f32[0] = v274.m128_f32[0] + 4.0;
    v308.m128_u64[0] = v273.m128_u64[0];
    HIDWORD(v312) = v274.m128_i32[0];
    v310.m128_f32[3] = v272 * 0.2;
    v275 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDF9FB0(v267, (int *)&v308, (int *)&v312, v275, 0.0, 0);
    v310.m128_u64[0] = 0;
    v312 = __PAIR64__(v274.m128_u32[0], LODWORD(v316));
    v310.m128_f32[3] = v272 * 0.80000001;
    v310.m128_i32[2] = 0;
    v276 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDF9EB0(v267, v308.m128_f32, (float *)&v312, v276, 0.0, 0, 1.0);
    v5 = a2;
    goto LABEL_285;
  }
  v239 = v332;
LABEL_285:
  v240 = *(float *)(v4 + 14576) * 0.2;
  v310.m128_u64[0] = 0x3F8000003F800000LL;
  *(float *)&v241 = v171 + 2.0;
  v310.m128_i32[2] = 1065353216;
  *(float *)&v242 = v173 + 2.0;
  v310.m128_f32[3] = v240;
  *(float *)&v243 = v171 - 2.0;
  *(float *)&v244 = v173 - 2.0;
  v312 = __PAIR64__(v242, v241);
  v308.m128_u64[0] = __PAIR64__(v244, v243);
  v245 = sub_1E5DCDC7170(v310.m128_f32);
  sub_1E5DCDF9FB0(v239, (int *)&v308, (int *)&v312, v245, v27.m128_f32[0], 0);
  v246 = *(float *)(v4 + 14576) * 0.80000001;
  v310.m128_u64[0] = 0;
  v312 = __PAIR64__(v242, v241);
  v310.m128_f32[3] = v246;
  v308.m128_u64[0] = __PAIR64__(v244, v243);
  v310.m128_i32[2] = 0;
  v247 = sub_1E5DCDC7170(v310.m128_f32);
  sub_1E5DCDF9EB0(v239, v308.m128_f32, (float *)&v312, v247, v27.m128_f32[0], 0, 1.0);
  if ( v309 )
  {
    v248 = v5[3];
    if ( v27.m128_f32[0] <= v248 )
      v249 = fminf(1.0, v248);
    else
      v249 = v27.m128_f32[0];
    v277 = v321;
    v278 = *(float *)&v333;
    v279 = (__m128)LODWORD(v321);
    v279.m128_f32[0] = v321 + *(float *)(v4 + 14664);
    v280 = (__m128)v333;
    v304 = *(float *)(v4 + 14644);
    v280.m128_f32[0] = *(float *)&v333 + v321;
    v281 = (__m128)v333;
    v281.m128_f32[0] = *(float *)&v333 + v27.m128_f32[0];
    v282 = v279;
    v282.m128_f32[0] = v279.m128_f32[0] + *(float *)&v315;
    v279.m128_f32[0] = v279.m128_f32[0] + *((float *)&v331 + 1);
    v282.m128_f32[0] = v282.m128_f32[0] + *((float *)&v331 + 1);
    v343 = _mm_unpacklo_ps(v280, v282).m128_u64[0];
    v342 = _mm_unpacklo_ps(v281, v279).m128_u64[0];
    sub_1E5DCE002C0(v239, v342, v343, 0, 6.0, _mm_unpacklo_ps(v27, v27).m128_i64[0], v304, 0);
    v281.m128_f32[0] = v5[1];
    v280.m128_f32[0] = v5[2];
    v282.m128_i32[0] = *(_DWORD *)(v4 + 14576);
    v310.m128_f32[0] = *v5;
    *(unsigned __int64 *)((char *)v310.m128_u64 + 4) = __PAIR64__(v280.m128_u32[0], v281.m128_u32[0]);
    v350 = v282.m128_f32[0] * v27.m128_f32[0];
    v314 = v282.m128_f32[0] * v27.m128_f32[0];
    v341 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v283 = _mm_shuffle_ps(v341, v341, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v310.m128_i32[3] = v282.m128_i32[0];
    v348 = __PAIR64__(v281.m128_u32[0], v310.m128_u32[0]);
    v341.m128_f32[3] = v283;
    v349 = v280.m128_i32[0];
    v312 = __PAIR64__(v281.m128_u32[0], v310.m128_u32[0]);
    v313 = v280.m128_i32[0];
    v308.m128_u64[0] = __PAIR64__(v281.m128_u32[0], v310.m128_u32[0]);
    v308.m128_u64[1] = __PAIR64__(v282.m128_u32[0], v280.m128_u32[0]);
    v284 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDC7170((float *)&v348);
    sub_1E5DCDC7170((float *)&v312);
    sub_1E5DCDC7170(v308.m128_f32);
    v285 = sub_1E5DCDC7170(v341.m128_f32);
    sub_1E5DCDFA330(v239, (__int64)&v342, (float *)&v343, v285, v286, v287, v288, v284, *(float *)(v4 + 14644), 240);
    v289 = qword_1E5DD3EA8C8;
    v290 = *(float *)(v4 + 14576);
    v310.m128_u64[0] = 0x3F8000003F800000LL;
    v310.m128_i32[2] = 1065353216;
    v291 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)((float)(1.0 - v249) * v277) + v278) + 0.5));
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v291.m128_f32[0] = v291.m128_f32[0] - 1.0;
    v292 = *(_QWORD *)(*(_QWORD *)(v289 + 16456) + 664LL);
    v293 = v291;
    v291.m128_f32[0] = v291.m128_f32[0] + 4.0;
    v293.m128_u64[0] = _mm_unpacklo_ps(v293, v279).m128_u64[0];
    v279.m128_f32[0] = v279.m128_f32[0] + *(float *)&v315;
    v308.m128_u64[0] = v293.m128_u64[0];
    v312 = __PAIR64__(v279.m128_u32[0], v291.m128_u32[0]);
    v310.m128_f32[3] = v290 * 0.2;
    v294 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDF9FB0(v292, (int *)&v308, (int *)&v312, v294, v27.m128_f32[0], 0);
    v310.m128_u64[0] = 0;
    v312 = __PAIR64__(v279.m128_u32[0], v291.m128_u32[0]);
    v310.m128_f32[3] = v290 * 0.80000001;
    v310.m128_i32[2] = 0;
    v295 = sub_1E5DCDC7170(v310.m128_f32);
    sub_1E5DCDF9EB0(v292, v308.m128_f32, (float *)&v312, v295, v27.m128_f32[0], 0, 1.0);
  }
  sub_1E5DCDD70E0();
  v296 = v305;
  v297 = qword_1E5DD3EA8C8;
  if ( v305 )
  {
    v298 = 16;
    if ( v327 )
      v298 = 12;
    if ( !memcmp(v351, v5, v298) )
    {
      v296 = 0;
    }
    else
    {
      v299 = *(_DWORD *)(v4 + 18872);
      if ( v299 && *(__int16 *)(v297 + 24162) <= 0 )
      {
        v300 = *(_DWORD *)(v297 + 16552);
        if ( v300 == v299 || !v300 )
          *(_WORD *)(v297 + 16568) = 257;
        *(_DWORD *)(v297 + 18880) |= 4u;
      }
    }
  }
  if ( !v347 )
    *(_DWORD *)(v4 + 24048) = 0;
  --*(_DWORD *)(*(_QWORD *)(v297 + 16456) + 240LL);
  return v296;
}

