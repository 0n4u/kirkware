// RVA 0x2195F0  EA 0x1E5DCE195F0  size 10377
// name sub_1E5DCE195F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE195F0(char *a1, float *a2, int a3, _DWORD *a4)
{
  __int64 v4; // r14
  float *v5; // rsi
  __int64 v7; // r15
  float v9; // xmm0_4
  unsigned __int8 *v10; // rdx
  int v11; // edi
  int v12; // ecx
  int v13; // ebx
  int v14; // ebx
  bool v15; // al
  float v16; // xmm2_4
  size_t v17; // r8
  __int64 v18; // rdi
  unsigned __int64 v19; // xmm9_8
  float v20; // xmm7_4
  int v21; // xmm7_4
  float v22; // xmm8_4
  char *v23; // rdx
  float v24; // xmm14_4
  float v25; // xmm6_4
  __m128 v26; // xmm10
  __m128 v27; // xmm2
  __m128 v28; // xmm11
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  float v31; // xmm12_4
  float v32; // xmm9_4
  float v33; // xmm1_4
  float v34; // xmm5_4
  __m128 v35; // xmm11
  int v36; // eax
  float v37; // xmm12_4
  __int64 v38; // r15
  char v39; // r13
  int v40; // r12d
  int v41; // ecx
  int v42; // r8d
  int v43; // r8d
  int v44; // eax
  int v45; // eax
  float v46; // xmm14_4
  float v47; // xmm15_4
  float v48; // xmm7_4
  float v49; // xmm8_4
  float v50; // xmm1_4
  __m128 v51; // xmm0
  float v52; // xmm6_4
  float v53; // xmm0_4
  float v54; // xmm4_4
  float v55; // xmm2_4
  float v56; // xmm14_4
  float v57; // xmm15_4
  float v58; // xmm6_4
  bool v59; // cl
  float v60; // xmm9_4
  float v61; // xmm3_4
  float v62; // xmm7_4
  float v63; // xmm8_4
  bool v64; // cl
  float v65; // xmm3_4
  float v66; // xmm7_4
  float v67; // xmm1_4
  float v68; // xmm0_4
  float v69; // xmm7_4
  float v70; // xmm4_4
  float v71; // xmm0_4
  char v72; // r12
  __int64 v73; // r8
  int v74; // eax
  float v75; // xmm0_4
  float v76; // xmm0_4
  float v77; // xmm0_4
  float v78; // xmm1_4
  int v79; // eax
  __int32 v80; // xmm1_4
  int v81; // eax
  char v82; // r15
  __int64 v83; // rax
  float v84; // xmm0_4
  __int64 v85; // rax
  int v86; // eax
  float v87; // xmm1_4
  __int64 v88; // rax
  float v89; // xmm6_4
  float v90; // xmm0_4
  __int64 v91; // rax
  int v92; // eax
  float v93; // xmm1_4
  float v94; // xmm2_4
  __int64 v95; // rcx
  char *v96; // r9
  _BYTE *v97; // rax
  int v98; // r15d
  __int64 v99; // rdi
  int v100; // ecx
  int v101; // r8d
  int v102; // eax
  int v103; // xmm2_4
  int v104; // xmm1_4
  float v105; // xmm6_4
  float v106; // xmm7_4
  int v107; // xmm2_4
  int v108; // xmm1_4
  size_t v109; // r8
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int32 v112; // xmm6_4
  float v113; // xmm7_4
  float v114; // xmm8_4
  float v115; // xmm14_4
  float v116; // xmm2_4
  float v117; // xmm1_4
  int v118; // r9d
  float v119; // xmm1_4
  int v120; // edx
  float v121; // xmm1_4
  int v122; // ecx
  int v123; // eax
  unsigned int v124; // eax
  unsigned int v125; // eax
  char v126; // di
  char *v127; // rcx
  char v128; // al
  int v129; // eax
  int v130; // r13d
  float v131; // xmm5_4
  float v132; // xmm2_4
  float v133; // xmm3_4
  float v134; // xmm4_4
  int v135; // eax
  float v136; // xmm1_4
  char v137; // al
  int v138; // edi
  size_t v139; // r8
  size_t v140; // r8
  __int32 v141; // xmm1_4
  char v142; // r15
  float v143; // xmm0_4
  int v144; // edi
  __int64 v145; // rdi
  __int64 v146; // r8
  __int64 v147; // rdx
  int v148; // ecx
  float v149; // xmm5_4
  float v150; // xmm6_4
  float v151; // xmm3_4
  float v152; // xmm4_4
  float v153; // xmm2_4
  __m128 si128; // xmm1
  __m128 v155; // xmm3
  float v156; // xmm4_4
  float v157; // xmm6_4
  __m128 v158; // xmm11
  __m128 v159; // xmm2
  float v160; // xmm5_4
  float v161; // xmm7_4
  int v162; // eax
  float v163; // xmm12_4
  __m128 v164; // xmm0
  float v165; // xmm1_4
  float v166; // xmm0_4
  int v167; // r12d
  int v168; // r15d
  float v169; // xmm8_4
  float v170; // xmm9_4
  unsigned int *v171; // r13
  float v172; // xmm10_4
  float v173; // xmm12_4
  float v174; // xmm11_4
  __int64 v175; // rsi
  int v176; // r14d
  float v177; // xmm15_4
  float v178; // xmm14_4
  int v179; // r15d
  int i; // r12d
  int v181; // edi
  __m128 v182; // xmm9
  __m128 v183; // xmm6
  __m128 v184; // xmm0
  __m128 v185; // xmm8
  __m128 v186; // xmm0
  __m128 v187; // xmm7
  __m128 v188; // xmm0
  __m128 v189; // xmm6
  __m128 v190; // xmm0
  float v191; // xmm9_4
  unsigned int v192; // ebx
  float v193; // xmm11_4
  float v194; // xmm6_4
  float v195; // xmm0_4
  float v196; // xmm12_4
  float v197; // xmm10_4
  float v198; // xmm8_4
  int v199; // eax
  int v200; // edi
  int v201; // ebx
  int v202; // ebx
  float v203; // xmm15_4
  float v204; // xmm11_4
  float v205; // xmm9_4
  float v206; // xmm14_4
  float v207; // xmm8_4
  float v208; // xmm3_4
  int v209; // xmm6_4
  int v210; // xmm7_4
  float v211; // xmm8_4
  float v212; // xmm15_4
  float *v213; // rax
  float v214; // r12d
  float v215; // xmm3_4
  float v216; // xmm12_4
  __int64 v217; // rax
  _DWORD *v218; // rax
  __int64 v219; // rax
  float *v220; // rax
  __int64 v221; // rax
  __int64 v222; // rdi
  int v223; // ecx
  int v224; // r8d
  int v225; // r8d
  int v226; // eax
  int v227; // ecx
  int v228; // r8d
  int v229; // ecx
  int v230; // eax
  int v231; // ecx
  int v232; // r8d
  int v233; // ecx
  int v234; // eax
  int v235; // r9d
  float v236; // xmm1_4
  float v237; // xmm0_4
  __int64 v238; // rdi
  float v239; // xmm0_4
  unsigned int v240; // xmm7_4
  unsigned int v241; // xmm6_4
  unsigned int v242; // xmm8_4
  unsigned int v243; // xmm9_4
  int v244; // eax
  float v245; // xmm0_4
  int v246; // eax
  float v247; // xmm0_4
  float v248; // xmm6_4
  float v249; // xmm9_4
  float v250; // xmm8_4
  float v251; // xmm6_4
  int v252; // eax
  __int64 v253; // rbx
  int v254; // r8d
  int v255; // eax
  float v256; // xmm0_4
  float v257; // xmm12_4
  float v258; // xmm1_4
  float v259; // xmm0_4
  float v260; // xmm1_4
  float v261; // xmm6_4
  float v262; // xmm7_4
  __m128 v263; // xmm0
  int v264; // eax
  char *v265; // r12
  __int64 v266; // rsi
  float v267; // xmm6_4
  int v268; // ebx
  float v269; // xmm0_4
  int v270; // eax
  float v271; // xmm7_4
  __m128 v272; // xmm0
  __m128 v273; // xmm6
  int v274; // eax
  int v275; // eax
  float v276; // xmm9_4
  float v277; // xmm15_4
  __m128 v278; // xmm8
  __m128 v279; // xmm2
  __m128 v280; // xmm3
  __m128 v281; // xmm1
  float v282; // xmm0_4
  int v283; // ebx
  int v284; // eax
  int v285; // r8d
  int v286; // r10d
  int v287; // r11d
  __int64 v288; // rcx
  float v289; // xmm7_4
  __m128 v290; // xmm6
  __int64 v291; // rbx
  __m128 v292; // xmm0
  int v293; // eax
  int v294; // eax
  char v295; // r13
  __int64 v296; // rbx
  size_t v297; // r8
  int v298; // eax
  int v299; // ecx
  int v300; // [rsp+20h] [rbp-E0h]
  float v301; // [rsp+30h] [rbp-D0h]
  char v302; // [rsp+50h] [rbp-B0h]
  char v303; // [rsp+51h] [rbp-AFh]
  char v304; // [rsp+52h] [rbp-AEh]
  __m128 v305; // [rsp+58h] [rbp-A8h] BYREF
  bool v306; // [rsp+68h] [rbp-98h]
  __m128 v307; // [rsp+70h] [rbp-90h] BYREF
  float v308; // [rsp+80h] [rbp-80h]
  unsigned __int64 v309; // [rsp+88h] [rbp-78h] BYREF
  __int32 v310; // [rsp+90h] [rbp-70h]
  float v311; // [rsp+94h] [rbp-6Ch]
  __int32 v312; // [rsp+98h] [rbp-68h]
  float v313; // [rsp+9Ch] [rbp-64h]
  float v314; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v315; // [rsp+A8h] [rbp-58h] BYREF
  float v316; // [rsp+B0h] [rbp-50h]
  float v317; // [rsp+B4h] [rbp-4Ch]
  float v318; // [rsp+B8h] [rbp-48h]
  int v319; // [rsp+BCh] [rbp-44h]
  int v320; // [rsp+C0h] [rbp-40h] BYREF
  float v321; // [rsp+C4h] [rbp-3Ch] BYREF
  float v322; // [rsp+C8h] [rbp-38h]
  float v323; // [rsp+CCh] [rbp-34h]
  int v324; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v325; // [rsp+D8h] [rbp-28h] BYREF
  __int32 v326; // [rsp+E0h] [rbp-20h]
  int v327; // [rsp+E4h] [rbp-1Ch]
  unsigned __int64 v328; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v329; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v330; // [rsp+F8h] [rbp-8h]
  float v331; // [rsp+100h] [rbp+0h]
  float v332; // [rsp+104h] [rbp+4h]
  int v333; // [rsp+108h] [rbp+8h] BYREF
  __int64 v334; // [rsp+10Ch] [rbp+Ch] BYREF
  int v335; // [rsp+114h] [rbp+14h] BYREF
  float v336; // [rsp+118h] [rbp+18h]
  float v337[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128 v338; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int64 v339; // [rsp+138h] [rbp+38h] BYREF
  __int64 v340; // [rsp+140h] [rbp+40h] BYREF
  int v341; // [rsp+148h] [rbp+48h]
  int v342; // [rsp+14Ch] [rbp+4Ch]
  int v343; // [rsp+150h] [rbp+50h]
  int v344; // [rsp+158h] [rbp+58h]
  unsigned __int64 v345; // [rsp+160h] [rbp+60h] BYREF
  __int32 v346; // [rsp+168h] [rbp+68h]
  float v347; // [rsp+16Ch] [rbp+6Ch]
  _BYTE Buf1[16]; // [rsp+170h] [rbp+70h] BYREF
  char v349[64]; // [rsp+180h] [rbp+80h] BYREF

  v4 = qword_1E5DD3EA8C8;
  v5 = a2;
  v345 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v4 + 16456);
  if ( *(_BYTE *)(v7 + 187) )
    return 0;
  v329 = *(_QWORD *)(v7 + 664);
  v9 = sub_1E5DCDD6D20();
  *(_QWORD *)(v4 + 18840) = 0;
  sub_1E5DCDD3A50(v10);
  v344 = *(_DWORD *)(v4 + 24048);
  if ( !v344 )
    *(_DWORD *)(v4 + 24048) = *(_DWORD *)(*(_QWORD *)(v7 + 248) + 4LL * *(int *)(v7 + 240) - 4);
  sub_1E5DCDD6FA0();
  v11 = a3 | 0x10;
  if ( (a3 & 0x100) != 0 )
    v11 = a3;
  if ( (v11 & 8) == 0 )
    sub_1E5DCE1D010(v5);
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
  v324 = v14 & 2;
  v15 = (v14 & 0x10000) != 0 && (v14 & 2) == 0;
  v16 = *(float *)(v4 + 14660);
  v17 = 16;
  v18 = qword_1E5DD3EA8C8;
  v19 = *(_QWORD *)(v7 + 256);
  v306 = v15;
  v20 = *(float *)(qword_1E5DD3EA8C8 + 14640) + *(float *)(qword_1E5DD3EA8C8 + 14640);
  v330 = v19;
  v328 = v19;
  if ( (v14 & 2) != 0 )
    v17 = 12;
  *(float *)&v21 = v20 + *(float *)(qword_1E5DD3EA8C8 + 15744);
  v319 = v21;
  *(float *)&v312 = *(float *)&v21 - 6.0;
  v22 = fmaxf(*(float *)&v21 - 6.0, v9 - (float)((float)(v15 + 1) * (float)(v16 + (float)(*(float *)&v21 - 6.0))));
  v318 = v22;
  v313 = (float)(v22 + *(float *)&v19) + v16;
  memcpy(Buf1, v5, v17);
  v24 = *((float *)&v328 + 1);
  v338.m128_i32[1] = 0;
  v331 = v22 * 0.079999998;
  v336 = v22 * 0.5;
  v25 = (float)(v22 * 0.5) - (float)(v22 * 0.079999998);
  v26 = 0;
  v337[0] = v25;
  v332 = (float)((float)((float)(*(float *)&v21 - 6.0) + v22) * 0.5) + *(float *)&v19;
  *(float *)&v309 = v332;
  v322 = (float)(v22 * 0.5) + *((float *)&v328 + 1);
  *((float *)&v309 + 1) = v322;
  v338.m128_f32[0] = v25 - (float)(int)(float)(v22 * 0.027000001);
  v316 = v338.m128_f32[0] * -0.5;
  v305.m128_f32[0] = v338.m128_f32[0] * -0.5;
  *(float *)&v339 = v338.m128_f32[0] * -0.5;
  v323 = v338.m128_f32[0] * -0.86602497;
  v305.m128_f32[1] = v338.m128_f32[0] * -0.86602497;
  v27 = (__m128)*(unsigned int *)v5;
  v317 = v338.m128_f32[0] * 0.86602497;
  v28.m128_i32[0] = v27.m128_i32[0];
  *((float *)&v339 + 1) = v338.m128_f32[0] * 0.86602497;
  v29 = (__m128)*((unsigned int *)v5 + 1);
  v30 = (__m128)*((unsigned int *)v5 + 2);
  v31 = v5[1];
  v32 = v30.m128_f32[0];
  *(float *)&v315 = v31;
  v308 = v30.m128_f32[0];
  v307 = v27;
  if ( (v14 & 0x8000000) != 0 )
  {
    v33 = 0.0;
    v34 = v30.m128_f32[0];
    v35 = v29;
    if ( v30.m128_f32[0] > v29.m128_f32[0] )
    {
      v33 = -1.0;
      v35 = v30;
      v34 = v29.m128_f32[0];
    }
    v308 = v27.m128_f32[0];
    v32 = v27.m128_f32[0];
    if ( v35.m128_f32[0] > v27.m128_f32[0] )
    {
      v32 = v35.m128_f32[0];
      v308 = v35.m128_f32[0];
      v35 = v27;
      v33 = -0.33333334 - v33;
    }
    v36 = *(_DWORD *)(v18 + 24048);
    v37 = v32 - fminf(v35.m128_f32[0], v34);
    v35.m128_f32[0] = (float)((float)(v35.m128_f32[0] - v34) / (float)((float)(v37 * 6.0) + 9.9999997e-21)) + v33;
    v28 = _mm_and_ps(v35, (__m128)xmmword_1E5DD284050);
    v31 = v37 / (float)(v32 + 9.9999997e-21);
    v307 = v28;
    *(float *)&v315 = v31;
    if ( *(_DWORD *)(v18 + 24052) == v36 )
    {
      v325 = __PAIR64__(v29.m128_u32[0], v27.m128_u32[0]);
      v326 = v30.m128_i32[0];
      v327 = 0;
      if ( *(_DWORD *)(v18 + 24064) == (unsigned int)sub_1E5DCDC7170((float *)&v325) )
      {
        if ( v31 == 0.0 || v28.m128_f32[0] == 0.0 && *(float *)(v18 + 24056) == 1.0 )
        {
          v28.m128_i32[0] = *(_DWORD *)(v18 + 24056);
          v307 = (__m128)v28.m128_u32[0];
        }
        if ( v32 == 0.0 )
        {
          v31 = *(float *)(v18 + 24060);
          *(float *)&v315 = v31;
        }
      }
    }
  }
  else if ( (v14 & 0x10000000) != 0 )
  {
    sub_1E5DCDC72D0(v27.m128_f32[0], v29.m128_f32[0], v30.m128_f32[0], (float *)&v320, &v321, (float *)&v325);
  }
  v38 = v18 + 19120;
  v39 = 0;
  v40 = *(_DWORD *)(v18 + 18832) | 8;
  *(_DWORD *)(v18 + 18832) = v40;
  v41 = *(_DWORD *)(v18 + 19124);
  v42 = *(_DWORD *)(v18 + 19120);
  v302 = 0;
  v304 = 0;
  v303 = 0;
  if ( v42 == v41 )
  {
    v43 = v42 + 1;
    if ( v41 )
      v44 = v41 + v41 / 2;
    else
      v44 = 8;
    if ( v44 > v43 )
      v43 = v44;
    sub_1E5DCDDFD30((int *)(v18 + 19120), v43);
    v18 = qword_1E5DD3EA8C8;
  }
  *(_DWORD *)(*(_QWORD *)(v38 + 8) + 4LL * (int)(*(_DWORD *)v38)++) = v40;
  if ( (v14 & 0x4000000) != 0 )
  {
    *((float *)&v325 + 1) = v22;
    *(float *)&v325 = (float)(v22 + *(float *)(v4 + 14660)) + *(float *)&v312;
    sub_1E5DCE095E0("hsv", &v325);
    v18 = qword_1E5DD3EA8C8;
    v45 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v45 && v45 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    {
      v46 = *(float *)(v4 + 14360) - v332;
      v47 = *(float *)(v4 + 14364) - v322;
      v48 = *(float *)(v4 + 3656) - v332;
      v49 = *(float *)(v4 + 3660) - v322;
      v50 = (float)(v47 * v47) + (float)(v46 * v46);
      if ( v50 >= (float)((float)(v25 - 1.0) * (float)(v25 - 1.0))
        && (float)((float)(v336 + 1.0) * (float)(v336 + 1.0)) >= v50 )
      {
        v51.m128_u64[1] = 0;
        *(double *)v51.m128_u64 = sub_1E5DD166610();
        v51.m128_f32[0] = (float)(v51.m128_f32[0] / 3.1415927) * 0.5;
        v28 = v51;
        v307 = v51;
        if ( v51.m128_f32[0] < 0.0 )
        {
          v28.m128_f32[0] = v51.m128_f32[0] + 1.0;
          v307 = v28;
        }
        v39 = 1;
        v302 = 1;
      }
      v304 = v39;
      v52 = (float)((float)-v28.m128_f32[0] - v28.m128_f32[0]) * 3.1415927;
      v314 = cosf(v52);
      v53 = sinf(v52);
      v54 = v314;
      v55 = (float)(v46 * v314) - (float)(v47 * v53);
      v56 = (float)(v46 * v53) + (float)(v47 * v314);
      *(float *)&v325 = v338.m128_f32[0] - v316;
      v321 = v316 - v316;
      v314 = 0.0 - v323;
      *(float *)&v320 = v323 - v317;
      v57 = v317 - 0.0;
      v58 = v316 - v338.m128_f32[0];
      v59 = (float)((float)((float)(v55 - v316) * (float)(v323 - v317))
                  - (float)((float)(v56 - v317) * (float)(v316 - v316))) < 0.0;
      if ( (float)((float)((float)(v55 - v316) * (float)(0.0 - v323))
                 - (float)((float)(v56 - v323) * (float)(v338.m128_f32[0] - v316))) < 0.0 == v59
        && v59 == (float)((float)((float)(v55 - v338.m128_f32[0]) * (float)(v317 - 0.0))
                        - (float)((float)(v56 - 0.0) * (float)(v316 - v338.m128_f32[0]))) < 0.0 )
      {
        v60 = v323;
        v61 = (float)(v48 * v54) - (float)(v49 * v53);
        v62 = (float)(v48 * v53) + (float)(v49 * v54);
        v63 = v338.m128_f32[0];
        v315 = __PAIR64__(LODWORD(v62), LODWORD(v61));
        v64 = (float)((float)((float)(v61 - v316) * *(float *)&v320) - (float)((float)(v62 - v317) * v321)) < 0.0;
        if ( (float)((float)((float)(v61 - v316) * v314) - (float)((float)(v62 - v323) * *(float *)&v325)) < 0.0 != v64
          || v64 != (float)((float)((float)(v61 - v338.m128_f32[0]) * v57) - (float)((float)(v62 - 0.0) * v58)) < 0.0 )
        {
          v315 = *(_QWORD *)sub_1E5DCDC62F0(
                              (float *)&v325,
                              v338.m128_f32,
                              v305.m128_f32,
                              (float *)&v339,
                              (float *)&v315);
          LODWORD(v61) = v315;
          v62 = _mm_shuffle_ps((__m128)v315, (__m128)v315, 85).m128_f32[0];
        }
        v31 = 0.000099999997;
        LODWORD(v315) = 953267991;
        v65 = v61 - v63;
        v66 = (float)(v62 - 0.0) * v58;
        v67 = (float)(v57 * v58) - (float)((float)(v60 - 0.0) * v58);
        v68 = (float)(v65 * v57) - v66;
        v69 = (float)(v66 - (float)(v65 * (float)(v60 - 0.0))) / v67;
        v70 = 1.0 - (float)(v68 / v67);
        if ( v70 >= 0.000099999997 )
          v32 = fminf(1.0, v70);
        else
          v32 = 0.000099999997;
        v71 = (float)(v70 - v69) / v32;
        v308 = v32;
        if ( v71 >= 0.000099999997 )
        {
          v31 = fminf(1.0, v71);
          *(float *)&v315 = v31;
        }
        v303 = 1;
        v302 = 1;
      }
      else
      {
        v304 = v39;
      }
      v24 = *((float *)&v328 + 1);
      v22 = v318;
      v21 = v319;
    }
    if ( (v14 & 8) == 0 )
    {
      sub_1E5DCDD86B0();
      v18 = qword_1E5DD3EA8C8;
    }
    v72 = v302;
  }
  else if ( (v14 & 0x2000000) != 0 )
  {
    v305.m128_f32[0] = v22;
    v305.m128_f32[1] = v22;
    sub_1E5DCE095E0("sv", (unsigned __int64 *)&v305);
    v73 = qword_1E5DD3EA8C8;
    v74 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v74 && v74 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
    {
      v75 = (float)(*(float *)(v4 + 3656) - *(float *)&v330) / (float)(v22 - 1.0);
      if ( v75 >= 0.0 )
        v31 = fminf(1.0, v75);
      else
        v31 = 0.0;
      v76 = *(float *)(v4 + 3660);
      *(float *)&v315 = v31;
      v77 = (float)(v76 - v24) / (float)(v22 - 1.0);
      if ( v77 >= 0.0 )
        v78 = fminf(1.0, v77);
      else
        v78 = 0.0;
      v79 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24048);
      v32 = 1.0 - v78;
      v308 = 1.0 - v78;
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 24052) == v79 )
      {
        v80 = *((_DWORD *)v5 + 1);
        v305.m128_f32[0] = *v5;
        v305.m128_u64[1] = *((unsigned int *)v5 + 2);
        v305.m128_i32[1] = v80;
        v81 = sub_1E5DCDC7170(v305.m128_f32);
        if ( *(_DWORD *)(v73 + 24064) == v81 )
        {
          v28.m128_i32[0] = *(_DWORD *)(v73 + 24056);
          v307 = (__m128)v28.m128_u32[0];
        }
      }
      v72 = 1;
      v302 = 1;
    }
    else
    {
      v72 = 0;
    }
    v303 = v72;
    v82 = v72;
    if ( (v14 & 8) == 0 )
    {
      sub_1E5DCDD86B0();
      v73 = qword_1E5DD3EA8C8;
    }
    v83 = *(_QWORD *)(v73 + 16456);
    v84 = v313;
    v305.m128_f32[1] = v22;
    *(_BYTE *)(v83 + 184) = 1;
    v85 = *(_QWORD *)(v73 + 16456);
    *(float *)(v85 + 256) = v84;
    v305.m128_i32[0] = v312;
    *(float *)(v85 + 260) = v24;
    *(_BYTE *)(v85 + 321) = 1;
    sub_1E5DCE095E0("hue", (unsigned __int64 *)&v305);
    v18 = qword_1E5DD3EA8C8;
    v86 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v86 )
    {
      v303 = v72;
      if ( v86 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
      {
        v87 = (float)(*(float *)(v4 + 3660) - v24) / (float)(v22 - 1.0);
        if ( v87 >= 0.0 )
        {
          v28 = (__m128)0x3F800000u;
          v28.m128_f32[0] = fminf(1.0, v87);
        }
        else
        {
          v28 = 0;
        }
        v72 = 1;
        v307 = v28;
        v302 = 1;
        v304 = 1;
        v303 = v82;
      }
    }
  }
  else
  {
    v72 = 0;
  }
  if ( v306 )
  {
    v88 = *(_QWORD *)(v18 + 16456);
    v89 = *(float *)&v330;
    v305.m128_f32[0] = v22;
    v90 = (float)(v24 + v22) + *(float *)(v4 + 14664);
    *(_BYTE *)(v88 + 184) = 1;
    v91 = *(_QWORD *)(v18 + 16456);
    *(float *)(v91 + 260) = v90;
    v305.m128_i32[1] = v312;
    *(float *)(v91 + 256) = v89;
    *(_BYTE *)(v91 + 321) = 1;
    sub_1E5DCE095E0("alpha", (unsigned __int64 *)&v305);
    v18 = qword_1E5DD3EA8C8;
    v92 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( v92 )
    {
      if ( v92 == *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) )
      {
        v93 = (float)(*(float *)(v4 + 3656) - v89) / (float)(v22 - 1.0);
        if ( v93 >= 0.0 )
          v94 = fminf(1.0, v93);
        else
          v94 = 0.0;
        v72 = 1;
        v302 = 1;
        v5[3] = 1.0 - v94;
      }
    }
  }
  v95 = *(int *)(v18 + 19120);
  *(_DWORD *)(v18 + 19120) = v95 - 1;
  *(_DWORD *)(v18 + 18832) = *(_DWORD *)(*(_QWORD *)(v18 + 19128) + 4 * v95 - 8);
  if ( (v14 & 0x100) == 0 )
  {
    sub_1E5DCDD6870(0.0, *(float *)(v4 + 14660));
    sub_1E5DCDD6FA0();
    v18 = qword_1E5DD3EA8C8;
  }
  if ( (v14 & 0x80u) == 0 )
  {
    v96 = a1;
    v23 = a1;
    if ( a1 != (char *)-1LL )
    {
      do
      {
        if ( !*v23 )
          break;
        v97 = v23 + 1;
        if ( *v23 == 35 && *v97 == 35 )
          break;
        ++v23;
      }
      while ( v97 != (_BYTE *)-1LL );
      if ( a1 != v23 )
      {
        if ( (v14 & 0x100) != 0 )
          sub_1E5DCDD6870(0.0, *(float *)(v4 + 14660));
        sub_1E5DCE08010(v96, v23, 0);
        v18 = qword_1E5DD3EA8C8;
      }
    }
  }
  if ( (v14 & 0x100) == 0 )
  {
    v98 = *(_DWORD *)(v18 + 18832) | 0x10;
    *(_DWORD *)(v18 + 18832) = v98;
    v99 = v18 + 19120;
    v100 = *(_DWORD *)(v99 + 4);
    if ( *(_DWORD *)v99 == v100 )
    {
      v101 = *(_DWORD *)v99 + 1;
      if ( v100 )
        v102 = v100 + v100 / 2;
      else
        v102 = 8;
      if ( v102 > v101 )
        v101 = v102;
      sub_1E5DCDDFD30((int *)v99, v101);
    }
    *(_DWORD *)(*(_QWORD *)(v99 + 8) + 4LL * (int)(*(_DWORD *)v99)++) = v98;
    if ( (v14 & 2) != 0 )
      v103 = 1065353216;
    else
      v103 = *((_DWORD *)v5 + 3);
    v104 = *((_DWORD *)v5 + 1);
    *(float *)&v339 = *v5;
    *(float *)&v340 = v5[2];
    HIDWORD(v339) = v104;
    HIDWORD(v340) = v103;
    if ( (v14 & 0x80u) != 0 )
      sub_1E5DCE08800("Current", v23);
    v105 = *(float *)&v21 * 3.0;
    v106 = *(float *)&v21 + *(float *)&v21;
    v305.m128_u64[0] = __PAIR64__(LODWORD(v106), LODWORD(v105));
    sub_1E5DCE1BE80("##current", &v339, v14 & 0x180E0040, &v305);
    if ( a4 )
    {
      sub_1E5DCE08800("Original");
      v107 = (v14 & 2) != 0 ? 1065353216 : a4[3];
      v108 = a4[1];
      LODWORD(v325) = *a4;
      v326 = a4[2];
      HIDWORD(v325) = v108;
      v327 = v107;
      v305.m128_u64[0] = __PAIR64__(LODWORD(v106), LODWORD(v105));
      if ( (unsigned __int8)sub_1E5DCE1BE80("##original", &v325, v14 & 0x180E0040, &v305) )
      {
        v109 = 16;
        if ( v324 )
          v109 = 12;
        memcpy(v5, a4, v109);
        v72 = 1;
        v302 = 1;
      }
    }
    v110 = qword_1E5DD3EA8C8;
    v111 = *(int *)(qword_1E5DD3EA8C8 + 19120);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 19120) = v111 - 1;
    *(_DWORD *)(v110 + 18832) = *(_DWORD *)(*(_QWORD *)(v110 + 19128) + 4 * v111 - 8);
    sub_1E5DCDD70E0();
  }
  sub_1E5DCDD6FA0();
  v112 = *(_DWORD *)v5;
  v113 = v5[1];
  v114 = v5[2];
  v115 = v5[3];
  v116 = -0.5;
  if ( *v5 < 0.0 )
    v117 = -0.5;
  else
    v117 = 0.5;
  v118 = (int)(float)((float)(*(float *)&v112 * 255.0) + v117);
  v333 = v118;
  if ( v113 < 0.0 )
    v119 = -0.5;
  else
    v119 = 0.5;
  v120 = (int)(float)((float)(v113 * 255.0) + v119);
  LODWORD(v334) = v120;
  if ( v114 < 0.0 )
    v121 = -0.5;
  else
    v121 = 0.5;
  v122 = (int)(float)((float)(v114 * 255.0) + v121);
  HIDWORD(v334) = v122;
  if ( v115 >= 0.0 )
    v116 = 0.5;
  v123 = (int)(float)((float)(v115 * 255.0) + v116);
  v335 = v123;
  if ( v123 >= 0 )
  {
    if ( v123 > 255 )
      v123 = 255;
  }
  else
  {
    v123 = 0;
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
  if ( v120 >= 0 )
  {
    if ( v120 > 255 )
      v120 = 255;
  }
  else
  {
    v120 = 0;
  }
  if ( v118 >= 0 )
  {
    if ( v118 > 255 )
      v118 = 255;
  }
  else
  {
    v118 = 0;
  }
  sub_1E5DCDC65B0(v349, 0x40u, "#%02X%02X%02X%02X", v118, v120, v122, v123);
  v305 = *(__m128 *)(qword_1E5DD3EA8C8 + 14996);
  v305.m128_f32[3] = _mm_shuffle_ps(v305, v305, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v124 = sub_1E5DCDC7170(v305.m128_f32);
  sub_1E5DCDC77F0(11, v124);
  v305 = *(__m128 *)(qword_1E5DD3EA8C8 + 15012);
  v305.m128_f32[3] = _mm_shuffle_ps(v305, v305, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v125 = sub_1E5DCDC7170(v305.m128_f32);
  sub_1E5DCDC77F0(12, v125);
  sub_1E5DCDC7A40(13, 0.0);
  v305.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 65.0;
  v126 = 0;
  v305.m128_f32[1] = *(float *)&dword_1E5DD2FAA50 * 24.0;
  if ( !sub_1E5DCE150E0("##Input", "hex", v349, 64, (unsigned __int64 *)&v305, 2, nullptr, 0) )
    goto LABEL_174;
  v126 = 1;
  v127 = v349;
  v72 = 1;
  v302 = 1;
  while ( 1 )
  {
    v128 = *v127;
    if ( *v127 != 35 && v128 != 32 && v128 != 9 )
      break;
    ++v127;
  }
  v334 = 0;
  v333 = 0;
  v335 = 255;
  v129 = sub_1E5DCDC44E0(
           v127,
           "%02X%02X%02X%02X",
           (unsigned int)&v333,
           (unsigned int)&v334,
           (unsigned int)&v334 + 4,
           (unsigned int)&v335);
  if ( v129 >= 3 )
  {
    v130 = 1;
    *(float *)&v112 = (float)v333 / 255.0;
    v113 = (float)(int)v334 / 255.0;
    v114 = (float)SHIDWORD(v334) / 255.0;
    if ( v129 == 4 )
      v115 = (float)v335 / 255.0;
    else
      v115 = v5[3];
    sub_1E5DCDC7B50(1);
    sub_1E5DCDC79E0(2);
  }
  else
  {
LABEL_174:
    v130 = 1;
    sub_1E5DCDC7B50(1);
    sub_1E5DCDC79E0(2);
    if ( !v126 )
      goto LABEL_180;
  }
  v131 = v114;
  v132 = v113;
  v133 = *(float *)&v112;
  v134 = 0.0;
  if ( v114 > v113 )
  {
    v134 = -1.0;
    v132 = v114;
    v131 = v113;
  }
  if ( v132 > *(float *)&v112 )
  {
    v133 = v132;
    v132 = *(float *)&v112;
    v134 = -0.33333334 - v134;
  }
  v135 = *(_DWORD *)(v4 + 24048);
  v305.m128_u64[0] = __PAIR64__(LODWORD(v113), v112);
  v305.m128_f32[2] = v114;
  *(_DWORD *)(v4 + 24052) = v135;
  v305.m128_i32[3] = 0;
  v136 = v133 - fminf(v132, v131);
  *(float *)(v4 + 24060) = v136 / (float)(v133 + 9.9999997e-21);
  *(float *)(v4 + 24056) = fabs((float)((float)(v132 - v131) / (float)((float)(v136 * 6.0) + 9.9999997e-21)) + v134);
  *(_DWORD *)(v4 + 24064) = sub_1E5DCDC7170(v305.m128_f32);
  *(_DWORD *)v5 = v112;
  v5[1] = v113;
  v5[2] = v114;
  v5[3] = v115;
LABEL_180:
  sub_1E5DCDD70E0();
  v137 = sub_1E5DCE96970("copy");
  v138 = v324;
  if ( v137 )
  {
    v139 = 16;
    if ( v324 )
      v139 = 12;
    memcpy(&unk_1E5DD2FABD0, v5, v139);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  if ( (unsigned __int8)sub_1E5DCE96970("paste") )
  {
    v140 = 16;
    if ( v138 )
      v140 = 12;
    memcpy(v5, &unk_1E5DD2FABD0, v140);
    v72 = 1;
    v302 = 1;
  }
  if ( v304 || v303 )
  {
    if ( (v14 & 0x8000000) != 0 )
    {
      sub_1E5DCDC72D0(v28.m128_f32[0], v31, v32, v5, v5 + 1, v5 + 2);
      *(_DWORD *)(v4 + 24052) = *(_DWORD *)(v4 + 24048);
      *(_DWORD *)(v4 + 24056) = v28.m128_i32[0];
      *(float *)(v4 + 24060) = v31;
      v141 = *((_DWORD *)v5 + 1);
      v305.m128_f32[0] = *v5;
      v305.m128_u64[1] = *((unsigned int *)v5 + 2);
      v305.m128_i32[1] = v141;
      *(_DWORD *)(v4 + 24064) = sub_1E5DCDC7170(v305.m128_f32);
    }
    else if ( (v14 & 0x10000000) != 0 )
    {
      *v5 = v28.m128_f32[0];
      v5[1] = v31;
      v5[2] = v32;
    }
  }
  v142 = 0;
  if ( (v14 & 0x20) != 0 )
  {
    v145 = qword_1E5DD3EA8C8;
LABEL_225:
    si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284050);
    goto LABEL_226;
  }
  if ( v306 )
    v143 = *(float *)&v330;
  else
    v143 = v313;
  sub_1E5DCDD6AF0((float)(v143 + *(float *)&v312) - *(float *)&v330);
  v144 = v14 & 0x198E001A;
  if ( ((v14 & 0x100000) != 0 || (v14 & 0x700000) == 0) && sub_1E5DCE18620("##rgb", v5, v144 | 0x100004) )
  {
    if ( *(_DWORD *)(v4 + 16552) && !*(_BYTE *)(v4 + 16565) )
      v142 = 1;
    v72 = 1;
    v302 = 1;
  }
  if ( (v14 & 0x200000) != 0 || (v14 & 0x700000) == 0 )
  {
    v72 |= sub_1E5DCE18620("##hsv", v5, v144 | 0x200004);
    v302 = v72;
  }
  if ( (v14 & 0x400000) != 0 || (v14 & 0x700000) == 0 )
  {
    v72 |= sub_1E5DCE18620("##hex", v5, v144 | 0x400004);
    v302 = v72;
  }
  v145 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v146 = *(_QWORD *)(v145 + 16456);
  v147 = *(int *)(v146 + 456);
  v148 = *(_DWORD *)(*(_QWORD *)(v146 + 464) + 4 * v147 - 4);
  *(_DWORD *)(v146 + 456) = v147 - 1;
  *(_DWORD *)(v146 + 444) = v148;
  if ( !v142 || (v14 & 0x8000000) == 0 )
    goto LABEL_225;
  v149 = v5[2];
  v150 = 0.0;
  v151 = v5[1];
  v152 = *v5;
  if ( v149 > v151 )
  {
    v150 = -1.0;
    v151 = v5[2];
    v149 = v5[1];
  }
  if ( v151 > v152 )
  {
    v152 = v151;
    v151 = *v5;
    v150 = -0.33333334 - v150;
  }
  v153 = v152 - fminf(v151, v149);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD284050);
  if ( COERCE_FLOAT(
         COERCE_UNSIGNED_INT((float)((float)(v151 - v149) / (float)((float)(v153 * 6.0) + 9.9999997e-21)) + v150)
       & si128.m128_i32[0]) <= 0.0
    && v28.m128_f32[0] > 0.0 )
  {
    if ( v152 > 0.0 || v32 == v152 )
    {
      if ( (float)(v153 / (float)(v152 + 9.9999997e-21)) > 0.0 )
        goto LABEL_226;
      sub_1E5DCDC72D0(v28.m128_f32[0], v31 * 0.5, v152, v5, v5 + 1, v5 + 2);
    }
    else
    {
      sub_1E5DCDC72D0(v28.m128_f32[0], v31, v32 * 0.5, v5, v5 + 1, v5 + 2);
    }
    goto LABEL_225;
  }
LABEL_226:
  if ( !v72 )
  {
LABEL_242:
    v161 = v308;
    goto LABEL_243;
  }
  if ( (v14 & 0x8000000) == 0 )
  {
    if ( (v14 & 0x10000000) != 0 )
    {
      v164 = (__m128)*(unsigned int *)v5;
      v161 = v5[2];
      *(float *)&v315 = v5[1];
      v31 = *(float *)&v315;
      v28.m128_i32[0] = v164.m128_i32[0];
      v308 = v161;
      v307 = v164;
      sub_1E5DCDC72D0(v164.m128_f32[0], *(float *)&v315, v161, (float *)&v320, &v321, (float *)&v325);
      goto LABEL_243;
    }
    goto LABEL_242;
  }
  v155 = (__m128)*((unsigned int *)v5 + 1);
  v156 = 0.0;
  v157 = v5[2];
  v158 = v155;
  v159 = (__m128)*(unsigned int *)v5;
  v160 = v157;
  if ( v157 > v155.m128_f32[0] )
  {
    v158 = (__m128)*((unsigned int *)v5 + 2);
    v160 = v5[1];
    v156 = -1.0;
  }
  v308 = *v5;
  v161 = v159.m128_f32[0];
  if ( v158.m128_f32[0] > v159.m128_f32[0] )
  {
    v161 = v158.m128_f32[0];
    v308 = v158.m128_f32[0];
    v158 = v159;
    v156 = -0.33333334 - v156;
  }
  v162 = *(_DWORD *)(v145 + 24048);
  v163 = v161 - fminf(v158.m128_f32[0], v160);
  v158.m128_f32[0] = (float)((float)(v158.m128_f32[0] - v160) / (float)((float)(v163 * 6.0) + 9.9999997e-21)) + v156;
  v31 = v163 / (float)(v161 + 9.9999997e-21);
  v28 = _mm_and_ps(v158, si128);
  *(float *)&v315 = v31;
  v307 = v28;
  if ( *(_DWORD *)(v145 + 24052) == v162 )
  {
    v305.m128_u64[0] = __PAIR64__(v155.m128_u32[0], v159.m128_u32[0]);
    v305.m128_u64[1] = LODWORD(v157);
    if ( *(_DWORD *)(v145 + 24064) == (unsigned int)sub_1E5DCDC7170(v305.m128_f32) )
    {
      if ( v31 == 0.0 || v28.m128_f32[0] == 0.0 && *(float *)(v145 + 24056) == 1.0 )
      {
        v28.m128_i32[0] = *(_DWORD *)(v145 + 24056);
        v307 = (__m128)v28.m128_u32[0];
      }
      if ( v161 == 0.0 )
      {
        v31 = *(float *)(v145 + 24060);
        *(float *)&v315 = v31;
      }
    }
  }
LABEL_243:
  v165 = *(float *)(v4 + 14576);
  if ( v165 >= 0.0 )
    v166 = fminf(1.0, v165);
  else
    v166 = 0.0;
  v305.m128_u64[0] = 0x3F8000003F800000LL;
  v305.m128_f32[3] = v165;
  v305.m128_i32[2] = 1065353216;
  v167 = (int)(float)((float)(v166 * 255.0) + 0.5) << 24;
  v321 = *(float *)&v167;
  LODWORD(v314) = v167 | 0xFFFFFF;
  LODWORD(v339) = v167 | 0xFF;
  v343 = v167 | 0xFF;
  v319 = v167 | 0x808080;
  v168 = v167 | 0xFFFF;
  HIDWORD(v339) = v167 | 0xFFFF;
  LODWORD(v340) = v167 | 0xFF00;
  HIDWORD(v340) = v167 | 0xFFFF00;
  v341 = v167 | 0xFF0000;
  v320 = v167 | 0xFF00FF;
  v342 = v167 | 0xFF00FF;
  sub_1E5DCDC72D0(v28.m128_f32[0], 1.0, 1.0, v305.m128_f32, &v305.m128_f32[1], &v305.m128_f32[2]);
  v169 = 0.0;
  LODWORD(v325) = sub_1E5DCDC7170(v305.m128_f32);
  v170 = 0.0;
  if ( (v14 & 0x4000000) != 0 )
  {
    v171 = (unsigned int *)&v339;
    v172 = v337[0];
    v173 = v331;
    v174 = v332;
    v175 = v329;
    v176 = v339;
    v177 = 0.5 / v336;
    v178 = (float)(v337[0] + v336) * 0.5;
    v179 = (int)v336 / 12;
    if ( v179 <= 4 )
      v179 = 4;
    for ( i = 0; i < 6; ++i )
    {
      v181 = *(_DWORD *)(v175 + 32);
      v182 = (__m128)COERCE_UNSIGNED_INT((float)i);
      v183 = v182;
      v183.m128_f32[0] = (float)((float)((float)(v183.m128_f32[0] / 6.0) + (float)(v183.m128_f32[0] / 6.0)) * 3.1415927)
                       - v177;
      v182.m128_f32[0] = (float)((float)((float)((float)(v182.m128_f32[0] + 1.0) / 6.0)
                                       + (float)((float)(v182.m128_f32[0] + 1.0) / 6.0))
                               * 3.1415927)
                       + v177;
      sub_1E5DCDF93D0(v175, (__int64)&v309, v178, v183.m128_f32[0], v182.m128_f32[0], v179);
      sub_1E5DCDF7B00(v175, *(float **)(v175 + 128), *(_DWORD *)(v175 + 120), SLODWORD(v314), 0, v173);
      v184 = v183;
      *(_DWORD *)(v175 + 120) = 0;
      v184.m128_f32[0] = cosf(v183.m128_f32[0]);
      v185 = v184;
      v186 = v183;
      v185.m128_f32[0] = (float)(v185.m128_f32[0] * v172) + v174;
      v186.m128_f32[0] = sinf(v183.m128_f32[0]);
      v187 = v186;
      v188 = v182;
      v187.m128_f32[0] = (float)(v187.m128_f32[0] * v172) + v322;
      v188.m128_f32[0] = cosf(v182.m128_f32[0]);
      v189 = v188;
      v190 = v182;
      v189.m128_f32[0] = (float)(v189.m128_f32[0] * v172) + v174;
      v190.m128_f32[0] = sinf(v182.m128_f32[0]);
      v191 = v322;
      v192 = *++v171;
      v190.m128_f32[0] = (float)(v190.m128_f32[0] * v172) + v322;
      sub_1E5DCDFC6E0(
        v175,
        v181,
        *(_DWORD *)(v175 + 32),
        _mm_unpacklo_ps(v185, v187).m128_i64[0],
        _mm_unpacklo_ps(v189, v190).m128_i64[0],
        v176,
        *v171);
      v176 = v192;
    }
    v193 = (float)(v307.m128_f32[0] + v307.m128_f32[0]) * 3.1415927;
    v194 = cosf(v193);
    v195 = sinf(v193);
    v196 = v332;
    v197 = v172 + v336;
    v337[1] = (float)((float)(v197 * v195) * 0.5) + v191;
    v337[0] = (float)((float)(v197 * v194) * 0.5) + v332;
    if ( v304 )
      v198 = v331 * 0.64999998;
    else
      v198 = v331 * 0.55000001;
    v199 = sub_1E5DCDF75C0(v175, v198);
    v200 = v325;
    v201 = v199;
    sub_1E5DCDFBA30(v175, (__int64)v337, v198, v325, v199);
    sub_1E5DCDFB950(v175, (__int64)v337, v198 + 1.0, v319, v201, 1.0);
    v300 = v201;
    v202 = LODWORD(v314);
    sub_1E5DCDFB950(v175, (__int64)v337, v198, SLODWORD(v314), v300, 1.0);
    v203 = v194 * v316;
    v26 = 0;
    v204 = (float)((float)(v194 * v338.m128_f32[0]) - (float)(v195 * 0.0)) + v196;
    v205 = (float)((float)(v323 * v194) + (float)(v195 * v316)) + v322;
    *(float *)&v309 = v204;
    v206 = (float)((float)(v195 * v338.m128_f32[0]) + (float)(v194 * 0.0)) + v322;
    v207 = (float)(v194 * v316) - (float)(v323 * v195);
    v208 = v317 * v194;
    v209 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15752);
    v210 = *(_DWORD *)(qword_1E5DD3EA8C8 + 15756);
    v211 = v207 + v196;
    *((float *)&v309 + 1) = v206;
    v305.m128_u64[0] = __PAIR64__(LODWORD(v205), LODWORD(v211));
    v212 = (float)(v203 - (float)(v317 * v195)) + v196;
    v317 = (float)(v208 + (float)(v195 * v316)) + v322;
    v338.m128_f32[1] = v317;
    v338.m128_f32[0] = v212;
    sub_1E5DCDF7890((int *)v175, 3, 3);
    **(_WORD **)(v175 + 80) = *(_WORD *)(v175 + 52);
    *(_QWORD *)(v175 + 80) += 2LL;
    v213 = *(float **)(v175 + 72);
    v214 = v321;
    v215 = v317;
    v216 = *(float *)&v315;
    *v213 = v204;
    v213[1] = v206;
    v217 = *(_QWORD *)(v175 + 72);
    v4 = v345;
    *(_DWORD *)(v217 + 8) = v209;
    *(_DWORD *)(v217 + 12) = v210;
    *(_DWORD *)(*(_QWORD *)(v175 + 72) + 16LL) = v200;
    *(_QWORD *)(v175 + 72) += 20LL;
    **(_WORD **)(v175 + 80) = ++*(_DWORD *)(v175 + 52);
    v218 = *(_DWORD **)(v175 + 72);
    *(_QWORD *)(v175 + 80) += 2LL;
    *v218 = LODWORD(v211);
    v218[1] = LODWORD(v205);
    v219 = *(_QWORD *)(v175 + 72);
    *(_DWORD *)(v219 + 8) = v209;
    *(_DWORD *)(v219 + 12) = v210;
    *(float *)(*(_QWORD *)(v175 + 72) + 16LL) = v214;
    *(_QWORD *)(v175 + 72) += 20LL;
    **(_WORD **)(v175 + 80) = ++*(_DWORD *)(v175 + 52);
    v220 = *(float **)(v175 + 72);
    *(_QWORD *)(v175 + 80) += 2LL;
    *v220 = v212;
    v220[1] = v215;
    v221 = *(_QWORD *)(v175 + 72);
    *(_DWORD *)(v221 + 8) = v209;
    *(_DWORD *)(v221 + 12) = v210;
    *(_DWORD *)(*(_QWORD *)(v175 + 72) + 16LL) = v202;
    *(_QWORD *)(v175 + 72) += 20LL;
    ++*(_DWORD *)(v175 + 52);
    v5 = a2;
    if ( (v319 & 0xFF000000) != 0 )
    {
      v222 = v329;
      v223 = *(_DWORD *)(v329 + 124);
      v224 = *(_DWORD *)(v329 + 120);
      if ( v224 == v223 )
      {
        v225 = v224 + 1;
        if ( v223 )
          v226 = v223 + v223 / 2;
        else
          v226 = 8;
        if ( v226 > v225 )
          v225 = v226;
        sub_1E5DCDDF040((int *)(v329 + 120), v225);
      }
      *(_QWORD *)(*(_QWORD *)(v222 + 128) + 8LL * *(int *)(v222 + 120)) = v309;
      v227 = *(_DWORD *)(v222 + 120) + 1;
      *(_DWORD *)(v222 + 120) = v227;
      v228 = *(_DWORD *)(v222 + 124);
      if ( v227 == v228 )
      {
        v229 = v227 + 1;
        if ( v228 )
          v230 = v228 + v228 / 2;
        else
          v230 = 8;
        if ( v230 > v229 )
          v229 = v230;
        sub_1E5DCDDF040((int *)(v222 + 120), v229);
      }
      *(_QWORD *)(*(_QWORD *)(v222 + 128) + 8LL * *(int *)(v222 + 120)) = v305.m128_u64[0];
      v231 = *(_DWORD *)(v222 + 120) + 1;
      *(_DWORD *)(v222 + 120) = v231;
      v232 = *(_DWORD *)(v222 + 124);
      if ( v231 == v232 )
      {
        v233 = v231 + 1;
        if ( v232 )
          v234 = v232 + v232 / 2;
        else
          v234 = 8;
        if ( v234 > v233 )
          v233 = v234;
        sub_1E5DCDDF040((int *)(v222 + 120), v233);
      }
      v235 = v319;
      *(_QWORD *)(*(_QWORD *)(v222 + 128) + 8LL * (int)(*(_DWORD *)(v222 + 120))++) = v338.m128_u64[0];
      sub_1E5DCDF7B00(v222, *(float **)(v222 + 128), *(_DWORD *)(v222 + 120), v235, 1, 1.5);
      v215 = v317;
      *(_DWORD *)(v222 + 120) = 0;
    }
    if ( (float)(1.0 - v308) >= 0.0 )
      v236 = fminf(1.0, 1.0 - v308);
    else
      v236 = 0.0;
    if ( v216 >= 0.0 )
      v237 = fminf(1.0, v216);
    else
      v237 = 0.0;
    v169 = (float)((float)(v211 - (float)((float)((float)(v204 - v338.m128_f32[0]) * v237) + v338.m128_f32[0])) * v236)
         + (float)((float)((float)(v204 - v338.m128_f32[0]) * v237) + v338.m128_f32[0]);
    v170 = (float)((float)(v205 - (float)((float)((float)(v206 - v215) * v237) + v215)) * v236)
         + (float)((float)((float)(v206 - v215) * v237) + v215);
  }
  else if ( (v14 & 0x2000000) != 0 )
  {
    v249 = v318;
    v250 = *(float *)&v330;
    v307 = *(__m128 *)(v145 + 14932);
    v251 = *((float *)&v328 + 1) + v318;
    v307.m128_f32[3] = _mm_shuffle_ps(v307, v307, 255).m128_f32[0] * *(float *)(v145 + 14576);
    *((float *)&v309 + 1) = *((float *)&v328 + 1) + v318;
    *(float *)&v309 = *(float *)&v330 + v318;
    v252 = sub_1E5DCDC7170(v307.m128_f32);
    v253 = v329;
    sub_1E5DCDFA330(
      v329,
      (__int64)&v328,
      (float *)&v309,
      v252,
      SLODWORD(v314),
      v254,
      v254,
      SLODWORD(v314),
      *(float *)(v4 + 14644),
      240);
    *((float *)&v309 + 1) = v251;
    v307 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v307.m128_f32[3] = _mm_shuffle_ps(v307, v307, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(float *)&v309 = v250 + v249;
    v255 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDFA330(v253, (__int64)&v328, (float *)&v309, v255, 0, 0, v167, v167, *(float *)(v4 + 14644), 240);
    if ( v31 >= 0.0 )
      v256 = fminf(1.0, v31);
    else
      v256 = 0.0;
    v257 = v318;
    v169 = *(float *)&v330 + 2.0;
    v258 = (float)(int)(float)((float)((float)(v256 * v318) + *(float *)&v330) + 0.5);
    if ( (float)(*(float *)&v330 + 2.0) <= v258 )
      v169 = fminf((float)(*(float *)&v330 + v318) - 2.0, v258);
    if ( (float)(1.0 - v161) >= 0.0 )
      v259 = fminf(1.0, 1.0 - v161);
    else
      v259 = 0.0;
    v170 = *((float *)&v328 + 1) + 2.0;
    v260 = (float)(int)(float)((float)((float)(v259 * v318) + *((float *)&v328 + 1)) + 0.5);
    if ( (float)(*((float *)&v328 + 1) + 2.0) <= v260 )
      v170 = fminf(v251 - 2.0, v260);
    v261 = v313 + *(float *)&v312;
    v305.m128_f32[0] = v313;
    v262 = v318 / 6.0;
    v263 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    *(float *)&v309 = v313 + *(float *)&v312;
    v307 = v263;
    v307.m128_f32[3] = _mm_shuffle_ps(v263, v263, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *((float *)&v309 + 1) = (float)(v318 / 6.0) + *((float *)&v328 + 1);
    v305.m128_f32[1] = (float)((float)(v318 / 6.0) * 0.0) + *((float *)&v328 + 1);
    v264 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDFA330(
      v253,
      (__int64)&v305,
      (float *)&v309,
      v264,
      v339,
      v339,
      v167 | 0xFFFF,
      v167 | 0xFFFF,
      *(float *)(v4 + 14644),
      48);
    v265 = (char *)&v339 + 4;
    *(float *)&v309 = v261;
    v266 = v253;
    v267 = *((float *)&v328 + 1);
    v305.m128_f32[0] = v313;
    do
    {
      v268 = *((_DWORD *)v265 + 1);
      v265 += 4;
      *((float *)&v309 + 1) = (float)((float)(v130 + 1) * v262) + v267;
      v305.m128_f32[1] = (float)((float)v130 * v262) + v267;
      sub_1E5DCDFA160(v266, (__int64)&v305, &v309, v168, v168, v268, v268);
      ++v130;
      v168 = v268;
    }
    while ( v130 < 5 );
    v307 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v269 = _mm_shuffle_ps(v307, v307, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v305.m128_f32[0] = v313;
    v307.m128_f32[3] = v269;
    *((float *)&v309 + 1) = (float)((float)(v257 / 6.0) * 6.0) + v267;
    *(float *)&v309 = v313 + *(float *)&v312;
    v305.m128_f32[1] = (float)((float)(v257 / 6.0) * 5.0) + v267;
    v270 = sub_1E5DCDC7170(v307.m128_f32);
    v238 = v266;
    sub_1E5DCDFA330(v266, (__int64)&v305, (float *)&v309, v270, v320, v320, v339, v339, *(float *)(v4 + 14644), 192);
    v271 = *(float *)(v4 + 14576);
    v272 = (__m128)LODWORD(v313);
    v307.m128_u64[0] = 0x3F8000003F800000LL;
    v313 = v313 + *(float *)&v312;
    *(float *)&v309 = v313;
    v307.m128_i32[2] = 1065353216;
    v273 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)(v28.m128_f32[0] * v257) + v267) + 0.5));
    v272.m128_u64[0] = _mm_unpacklo_ps(v272, v273).m128_u64[0];
    v273.m128_f32[0] = v273.m128_f32[0] + 4.0;
    v305.m128_u64[0] = v272.m128_u64[0];
    HIDWORD(v309) = v273.m128_i32[0];
    v307.m128_f32[3] = v271 * 0.2;
    v274 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDF9FB0(v266, (int *)&v305, (int *)&v309, v274, 0.0, 0);
    v307.m128_u64[0] = 0;
    v309 = __PAIR64__(v273.m128_u32[0], LODWORD(v313));
    v307.m128_f32[3] = v271 * 0.80000001;
    v307.m128_i32[2] = 0;
    v275 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDF9EB0(v266, v305.m128_f32, (float *)&v309, v275, 0.0, 0, 1.0);
    v5 = a2;
    goto LABEL_285;
  }
  v238 = v329;
LABEL_285:
  v239 = *(float *)(v4 + 14576) * 0.2;
  v307.m128_u64[0] = 0x3F8000003F800000LL;
  *(float *)&v240 = v169 + 2.0;
  v307.m128_i32[2] = 1065353216;
  *(float *)&v241 = v170 + 2.0;
  v307.m128_f32[3] = v239;
  *(float *)&v242 = v169 - 2.0;
  *(float *)&v243 = v170 - 2.0;
  v309 = __PAIR64__(v241, v240);
  v305.m128_u64[0] = __PAIR64__(v243, v242);
  v244 = sub_1E5DCDC7170(v307.m128_f32);
  sub_1E5DCDF9FB0(v238, (int *)&v305, (int *)&v309, v244, v26.m128_f32[0], 0);
  v245 = *(float *)(v4 + 14576) * 0.80000001;
  v307.m128_u64[0] = 0;
  v309 = __PAIR64__(v241, v240);
  v307.m128_f32[3] = v245;
  v305.m128_u64[0] = __PAIR64__(v243, v242);
  v307.m128_i32[2] = 0;
  v246 = sub_1E5DCDC7170(v307.m128_f32);
  sub_1E5DCDF9EB0(v238, v305.m128_f32, (float *)&v309, v246, v26.m128_f32[0], 0, 1.0);
  if ( v306 )
  {
    v247 = v5[3];
    if ( v26.m128_f32[0] <= v247 )
      v248 = fminf(1.0, v247);
    else
      v248 = v26.m128_f32[0];
    v276 = v318;
    v277 = *(float *)&v330;
    v278 = (__m128)LODWORD(v318);
    v278.m128_f32[0] = v318 + *(float *)(v4 + 14664);
    v279 = (__m128)v330;
    v301 = *(float *)(v4 + 14644);
    v279.m128_f32[0] = *(float *)&v330 + v318;
    v280 = (__m128)v330;
    v280.m128_f32[0] = *(float *)&v330 + v26.m128_f32[0];
    v281 = v278;
    v281.m128_f32[0] = v278.m128_f32[0] + *(float *)&v312;
    v278.m128_f32[0] = v278.m128_f32[0] + *((float *)&v328 + 1);
    v281.m128_f32[0] = v281.m128_f32[0] + *((float *)&v328 + 1);
    v340 = _mm_unpacklo_ps(v279, v281).m128_u64[0];
    v339 = _mm_unpacklo_ps(v280, v278).m128_u64[0];
    sub_1E5DCE002C0(v238, v339, v340, 0, 6.0, _mm_unpacklo_ps(v26, v26).m128_i64[0], v301, 0);
    v280.m128_f32[0] = v5[1];
    v279.m128_f32[0] = v5[2];
    v281.m128_i32[0] = *(_DWORD *)(v4 + 14576);
    v307.m128_f32[0] = *v5;
    *(unsigned __int64 *)((char *)v307.m128_u64 + 4) = __PAIR64__(v279.m128_u32[0], v280.m128_u32[0]);
    v347 = v281.m128_f32[0] * v26.m128_f32[0];
    v311 = v281.m128_f32[0] * v26.m128_f32[0];
    v338 = *(__m128 *)(qword_1E5DD3EA8C8 + 14932);
    v282 = _mm_shuffle_ps(v338, v338, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    v307.m128_i32[3] = v281.m128_i32[0];
    v345 = __PAIR64__(v280.m128_u32[0], v307.m128_u32[0]);
    v338.m128_f32[3] = v282;
    v346 = v279.m128_i32[0];
    v309 = __PAIR64__(v280.m128_u32[0], v307.m128_u32[0]);
    v310 = v279.m128_i32[0];
    v305.m128_u64[0] = __PAIR64__(v280.m128_u32[0], v307.m128_u32[0]);
    v305.m128_u64[1] = __PAIR64__(v281.m128_u32[0], v279.m128_u32[0]);
    v283 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDC7170((float *)&v345);
    sub_1E5DCDC7170((float *)&v309);
    sub_1E5DCDC7170(v305.m128_f32);
    v284 = sub_1E5DCDC7170(v338.m128_f32);
    sub_1E5DCDFA330(v238, (__int64)&v339, (float *)&v340, v284, v285, v286, v287, v283, *(float *)(v4 + 14644), 240);
    v288 = qword_1E5DD3EA8C8;
    v289 = *(float *)(v4 + 14576);
    v307.m128_u64[0] = 0x3F8000003F800000LL;
    v307.m128_i32[2] = 1065353216;
    v290 = (__m128)COERCE_UNSIGNED_INT((float)(int)(float)((float)((float)((float)(1.0 - v248) * v276) + v277) + 0.5));
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v290.m128_f32[0] = v290.m128_f32[0] - 1.0;
    v291 = *(_QWORD *)(*(_QWORD *)(v288 + 16456) + 664LL);
    v292 = v290;
    v290.m128_f32[0] = v290.m128_f32[0] + 4.0;
    v292.m128_u64[0] = _mm_unpacklo_ps(v292, v278).m128_u64[0];
    v278.m128_f32[0] = v278.m128_f32[0] + *(float *)&v312;
    v305.m128_u64[0] = v292.m128_u64[0];
    v309 = __PAIR64__(v278.m128_u32[0], v290.m128_u32[0]);
    v307.m128_f32[3] = v289 * 0.2;
    v293 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDF9FB0(v291, (int *)&v305, (int *)&v309, v293, v26.m128_f32[0], 0);
    v307.m128_u64[0] = 0;
    v309 = __PAIR64__(v278.m128_u32[0], v290.m128_u32[0]);
    v307.m128_f32[3] = v289 * 0.80000001;
    v307.m128_i32[2] = 0;
    v294 = sub_1E5DCDC7170(v307.m128_f32);
    sub_1E5DCDF9EB0(v291, v305.m128_f32, (float *)&v309, v294, v26.m128_f32[0], 0, 1.0);
  }
  sub_1E5DCDD70E0();
  v295 = v302;
  v296 = qword_1E5DD3EA8C8;
  if ( v302 )
  {
    v297 = 16;
    if ( v324 )
      v297 = 12;
    if ( !memcmp(Buf1, v5, v297) )
    {
      v295 = 0;
    }
    else
    {
      v298 = *(_DWORD *)(v4 + 18872);
      if ( v298 && *(__int16 *)(v296 + 24162) <= 0 )
      {
        v299 = *(_DWORD *)(v296 + 16552);
        if ( v299 == v298 || !v299 )
          *(_WORD *)(v296 + 16568) = 257;
        *(_DWORD *)(v296 + 18880) |= 4u;
      }
    }
  }
  if ( !v344 )
    *(_DWORD *)(v4 + 24048) = 0;
  --*(_DWORD *)(*(_QWORD *)(v296 + 16456) + 240LL);
  return v295;
}

