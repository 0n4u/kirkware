// RVA 0x1D0520  EA 0x1E5DCDD0520  size 9188
// name sub_1E5DCDD0520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCDD0520(unsigned __int8 *a1, _BYTE *a2, int a3)
{
  __int64 v5; // rsi
  _DWORD *v6; // rdi
  char v7; // r9
  int v8; // r14d
  int v9; // r12d
  int v10; // edx
  bool v11; // al
  char v12; // r8
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // r15
  _QWORD *v16; // r13
  int *v17; // rbx
  int v18; // r8d
  int v19; // ecx
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  _DWORD *v24; // rax
  int v25; // r12d
  __int64 v26; // r13
  __int64 v27; // rbx
  int v28; // ecx
  int v29; // r8d
  int v30; // r8d
  int v31; // eax
  __int64 v32; // rbx
  char v33; // r13
  __int64 v34; // r8
  int v35; // eax
  int v36; // eax
  float v37; // xmm0_4
  float v38; // xmm0_4
  int v39; // ebx
  int v40; // ecx
  char v41; // dl
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rdx
  const char *v45; // r11
  unsigned __int8 *v46; // r9
  unsigned __int64 v47; // r12
  __int64 v48; // rax
  __int64 v49; // r15
  __int64 v50; // r8
  __int64 v51; // rbx
  __int64 v52; // rax
  char v53; // al
  char v54; // al
  char v55; // al
  float *v56; // r12
  __int64 v57; // rax
  __int64 v58; // rcx
  float v59; // xmm0_4
  __int64 v60; // rax
  bool v61; // al
  float v62; // xmm1_4
  int v63; // xmm0_4
  char v64; // r15
  __int64 v65; // rcx
  float v66; // xmm0_4
  float v67; // xmm1_4
  __int64 v68; // rax
  float v69; // xmm0_4
  float *v70; // rax
  float v71; // xmm3_4
  float v72; // xmm0_4
  float v73; // xmm2_4
  float v74; // xmm4_4
  float v75; // xmm6_4
  float v76; // xmm1_4
  float v77; // xmm5_4
  char v78; // cl
  float v79; // xmm10_4
  float v80; // xmm11_4
  __int64 v81; // rcx
  int v82; // r8d
  float v83; // xmm2_4
  float v84; // xmm0_4
  __int64 v85; // rdx
  float v86; // xmm1_4
  __int64 v87; // rax
  float v88; // xmm1_4
  char v89; // al
  float v90; // xmm0_4
  float v91; // xmm0_4
  float *v92; // rax
  __m128 v93; // xmm3
  __m128 v94; // xmm1
  __int64 v95; // rcx
  float v96; // xmm1_4
  float v97; // xmm0_4
  __int64 v98; // rax
  float v99; // xmm2_4
  float v100; // xmm1_4
  __m128 v101; // xmm0
  unsigned __int64 v102; // r13
  __int64 v103; // rcx
  __int64 v104; // rax
  int v105; // xmm0_4
  _QWORD *v106; // rdx
  _QWORD *v107; // rbx
  int v108; // ecx
  int v109; // r8d
  int v110; // eax
  bool v111; // bl
  int v112; // eax
  float v113; // xmm1_4
  _DWORD *v114; // rax
  int v115; // xmm0_4
  float v116; // xmm9_4
  float v117; // xmm4_4
  float v118; // xmm8_4
  float v119; // xmm5_4
  float v120; // xmm3_4
  float v121; // xmm2_4
  float v122; // xmm7_4
  float v123; // xmm6_4
  float v124; // xmm2_4
  float v125; // xmm3_4
  float v126; // xmm0_4
  float v127; // xmm1_4
  __int64 v128; // rax
  float v129; // xmm3_4
  float v130; // xmm2_4
  float v131; // xmm0_4
  float v132; // xmm0_4
  float v133; // xmm1_4
  float v134; // xmm2_4
  int v135; // r12d
  char v136; // cl
  float v137; // xmm4_4
  float v138; // xmm5_4
  float v139; // xmm1_4
  float v140; // xmm0_4
  bool v141; // cl
  float v142; // xmm2_4
  float v143; // xmm1_4
  float v144; // xmm0_4
  __m128 *v145; // rax
  __m128 v146; // xmm6
  float v147; // xmm3_4
  float v148; // xmm1_4
  float v149; // xmm2_4
  __int64 v150; // rcx
  float v151; // xmm14_4
  float v152; // xmm0_4
  __int64 v153; // rax
  float v154; // xmm14_4
  float v155; // xmm8_4
  float v156; // xmm12_4
  float v157; // xmm1_4
  float v158; // xmm13_4
  float v159; // xmm5_4
  float v160; // xmm1_4
  float v161; // xmm7_4
  float v162; // xmm10_4
  float v163; // xmm5_4
  float v164; // xmm7_4
  float v165; // xmm11_4
  float v166; // xmm2_4
  float v167; // xmm9_4
  float v168; // xmm1_4
  float *v169; // rax
  float v170; // xmm1_4
  float v171; // xmm0_4
  float v172; // xmm0_4
  float v173; // xmm1_4
  float v174; // xmm2_4
  float v175; // xmm0_4
  float v176; // xmm0_4
  float v177; // xmm0_4
  float v178; // xmm9_4
  unsigned __int64 *v179; // rax
  int v180; // edx
  int v181; // r8d
  int v182; // r9d
  double v183; // xmm0_8
  void *v184; // rcx
  _DWORD *v185; // rax
  int v186; // xmm0_4
  __int64 v187; // rcx
  __int64 v188; // r15
  __int64 v189; // r13
  int v190; // r8d
  int v191; // ecx
  int v192; // ecx
  int v193; // eax
  __int128 v194; // xmm0
  __int64 v195; // r9
  __int64 v196; // rax
  __int64 v197; // rcx
  __int64 v198; // rax
  int v199; // xmm1_4
  int v200; // xmm2_4
  char v201; // bl
  _QWORD *v202; // r13
  __int64 v203; // rdx
  bool v204; // r8
  __int64 v205; // rax
  __int64 v206; // rax
  unsigned __int8 v207; // r8
  bool v208; // cl
  float v209; // xmm5_4
  float v210; // xmm1_4
  float v211; // xmm6_4
  float v212; // xmm4_4
  float v213; // xmm1_4
  float v214; // xmm7_4
  float v215; // xmm9_4
  float v216; // xmm10_4
  float v217; // xmm3_4
  float v218; // xmm8_4
  float v219; // xmm11_4
  float v220; // xmm2_4
  float v221; // xmm12_4
  float v222; // xmm6_4
  float v223; // xmm2_4
  float v224; // xmm13_4
  float v225; // xmm7_4
  float v226; // xmm3_4
  double v227; // xmm3_8
  double v228; // xmm2_8
  float v229; // xmm0_4
  float v230; // xmm1_4
  double v231; // xmm2_8
  float v232; // xmm0_4
  int v233; // xmm0_4
  float v234; // xmm0_4
  _QWORD *v235; // rcx
  int v236; // edx
  __int16 v237; // cx
  bool v238; // r9
  __int16 v239; // r8
  bool v240; // zf
  __int16 v241; // cx
  __int16 v242; // r8
  char v243; // al
  __int16 v244; // cx
  __int16 v245; // r9
  int v246; // ecx
  int v247; // ecx
  __int64 v248; // rdx
  int v249; // eax
  int v250; // ecx
  int v251; // ecx
  __int64 v252; // rdx
  int v253; // ecx
  int v254; // ecx
  __int64 v255; // rdx
  char v256; // al
  char v257; // al
  float v258; // xmm8_4
  float v259; // xmm7_4
  float v260; // xmm2_4
  __int64 v261; // rdx
  float v262; // xmm2_4
  float v263; // xmm3_4
  float v264; // xmm0_4
  float v265; // xmm1_4
  int v266; // r8d
  int v267; // ecx
  __int128 v268; // xmm0
  int v269; // eax
  __int64 v270; // rcx
  __int64 v271; // rax
  __int64 v272; // rdx
  float v273; // xmm0_4
  __int64 v274; // rax
  bool v275; // al
  __int64 v276; // rcx
  bool v277; // al
  char v278; // cl
  char v279; // al
  char v280; // al
  bool v281; // al
  char v282; // al
  char v283; // al
  bool v285; // [rsp+48h] [rbp-C0h]
  char v286; // [rsp+49h] [rbp-BFh]
  char v287; // [rsp+4Ah] [rbp-BEh]
  int v288; // [rsp+4Ch] [rbp-BCh]
  int v289; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v290; // [rsp+58h] [rbp-B0h] BYREF
  int v291; // [rsp+60h] [rbp-A8h]
  __int64 v292; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v293; // [rsp+70h] [rbp-98h] BYREF
  float v294; // [rsp+78h] [rbp-90h]
  float v295; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v296; // [rsp+80h] [rbp-88h] BYREF
  float v297; // [rsp+84h] [rbp-84h]
  __int128 v298; // [rsp+88h] [rbp-80h] BYREF
  __int128 v299; // [rsp+98h] [rbp-70h]
  __int128 v300; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v301; // [rsp+B8h] [rbp-50h]
  float v302; // [rsp+C0h] [rbp-48h] BYREF
  __m512i v303; // [rsp+C8h] [rbp-40h]
  _BYTE v304[24]; // [rsp+108h] [rbp+0h]
  __int128 v305; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v306[46]; // [rsp+138h] [rbp+30h] BYREF
  char v309; // [rsp+248h] [rbp+140h]
  bool v310; // [rsp+248h] [rbp+140h]
  bool v311; // [rsp+250h] [rbp+148h]
  float v312; // [rsp+250h] [rbp+148h]

  v5 = qword_1E5DD3EA8C8;
  v301 = sub_1E5DCDCDFC0(a1);
  v6 = (_DWORD *)v301;
  v7 = v301 == 0;
  v311 = v301 == 0;
  if ( !v301 )
  {
    v6 = sub_1E5DCDCE330(a1, a3);
    v7 = 1;
  }
  v8 = a3 | 6;
  if ( (a3 & 0xC0200) != 0xC0200 )
    v8 = a3;
  v9 = *(_DWORD *)(v5 + 16288);
  v291 = v9;
  v10 = v6[152];
  v289 = v10;
  v11 = !*(_DWORD *)(v5 + 16408) && *(_BYTE *)(v5 + 16301);
  *((_BYTE *)v6 + 190) = v11;
  v12 = v10 < v9 - 1;
  v286 = v12;
  if ( (v8 & 0x4000000) != 0 )
  {
    v12 |= v6[51] != *(_DWORD *)(56LL * *(int *)(v5 + 19168) + *(_QWORD *)(v5 + 19160))
        || v6 != *(_DWORD **)(56LL * *(int *)(v5 + 19168) + *(_QWORD *)(v5 + 19160) + 8);
    v286 = v12;
  }
  *((_BYTE *)v6 + 188) = v12;
  if ( v12 )
  {
    *((_BYTE *)v6 + 220) |= 8u;
    *((_BYTE *)v6 + 221) |= 8u;
    *((_BYTE *)v6 + 222) |= 8u;
  }
  if ( v10 == v9 )
  {
    v8 = v6[5];
  }
  else
  {
    sub_1E5DCDCE090((__int64)v6, v7, v8);
    v6[5] = v8;
    v6[152] = v9;
    *((float *)v6 + 153) = *(double *)(v5 + 16280);
    *((_WORD *)v6 + 99) = 0;
    v13 = *(_WORD *)(v5 + 16440);
    ++*(_DWORD *)(v5 + 16440);
    *((_WORD *)v6 + 100) = v13;
    v10 = v289;
  }
  v14 = *(int *)(v5 + 16408);
  if ( (_DWORD)v14 )
    v15 = *(_QWORD *)(88 * v14 + *(_QWORD *)(v5 + 16416) - 88);
  else
    v15 = 0;
  if ( v10 == v9 )
  {
    v16 = *((_QWORD **)v6 + 109);
  }
  else
  {
    v16 = nullptr;
    if ( (v8 & 0x5000000) != 0 )
      v16 = (_QWORD *)v15;
  }
  v293 = v16;
  if ( !v6[60] )
    sub_1E5DCDDF140(v6 + 60, v6 + 4);
  *(_QWORD *)(v5 + 16456) = v6;
  *(_OWORD *)&v304[4] = 0;
  v303.m512i_i64[0] = (__int64)v6;
  *(_OWORD *)&v303.m512i_u64[1] = *(_OWORD *)(v5 + 18872);
  *(_OWORD *)&v303.m512i_u64[3] = *(_OWORD *)(v5 + 18888);
  *(_OWORD *)&v303.m512i_u64[5] = *(_OWORD *)(v5 + 18904);
  v303.m512i_i64[7] = *(_QWORD *)(v5 + 18920);
  *(_DWORD *)v304 = *(_DWORD *)(v5 + 18928);
  *(_WORD *)&v304[4] = *((_WORD *)v6 + 120);
  *(_WORD *)&v304[6] = *(_WORD *)(v5 + 19056);
  *(_WORD *)&v304[8] = *(_WORD *)(v5 + 19072);
  *(_WORD *)&v304[10] = *(_WORD *)(v5 + 19088);
  *(_WORD *)&v304[12] = *(_WORD *)(v5 + 19104);
  *(_WORD *)&v304[14] = *(_WORD *)(v5 + 19136);
  *(_WORD *)&v304[16] = *(_WORD *)(v5 + 19120);
  *(_WORD *)&v304[18] = *(_WORD *)(v5 + 19168);
  *(_WORD *)&v304[20] = *(_WORD *)(v5 + 24160);
  v17 = (int *)(v5 + 16408);
  v18 = *(_DWORD *)(v5 + 16412);
  v19 = *(_DWORD *)(v5 + 16408);
  if ( v19 == v18 )
  {
    v20 = v19 + 1;
    if ( v18 )
      v21 = v18 + v18 / 2;
    else
      v21 = 8;
    if ( v21 > v20 )
      v20 = v21;
    sub_1E5DCDDFB80(v5 + 16408, (unsigned int)v20);
  }
  v22 = 88LL * *v17;
  v23 = *(_QWORD *)(v5 + 16416);
  *(__m512i *)(v22 + v23) = v303;
  *(_OWORD *)(v22 + v23 + 64) = *(_OWORD *)v304;
  *(_QWORD *)(v22 + v23 + 80) = *(_QWORD *)&v304[16];
  ++*v17;
  if ( (v8 & 0x10000000) != 0 )
    ++*(_DWORD *)(v5 + 19200);
  if ( v289 != v9 )
  {
    *((_QWORD *)v6 + 109) = v16;
    *((_QWORD *)v6 + 114) = v6;
    *((_QWORD *)v6 + 113) = v6;
    *((_QWORD *)v6 + 112) = v6;
    *((_QWORD *)v6 + 111) = v6;
    if ( v16 )
    {
      if ( (v8 & 0x3000000) == 0x1000000 )
        *((_QWORD *)v6 + 111) = v16[111];
      if ( (v8 & 0x4000000) != 0 )
        *((_QWORD *)v6 + 112) = v16[112];
      if ( (v8 & 0x8000000) == 0 && (v8 & 0x5000000) != 0 )
        *((_QWORD *)v6 + 113) = v16[113];
    }
    if ( (v6[5] & 0x800000) != 0 )
    {
      v24 = v6;
      do
      {
        v24 = *((_DWORD **)v24 + 109);
        *((_QWORD *)v6 + 114) = v24;
      }
      while ( (v24[5] & 0x800000) != 0 );
    }
    *((_QWORD *)v6 + 110) = v15;
  }
  v25 = v6[4];
  v26 = qword_1E5DD3EA8C8;
  v27 = qword_1E5DD3EA8C8 + 19104;
  v28 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19108);
  v29 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19104);
  if ( v29 == v28 )
  {
    v30 = v29 + 1;
    if ( v28 )
      v31 = v28 + v28 / 2;
    else
      v31 = 8;
    if ( v31 > v30 )
      v30 = v31;
    sub_1E5DCDDFD30(qword_1E5DD3EA8C8 + 19104, (unsigned int)v30);
  }
  *(_DWORD *)(*(_QWORD *)(v27 + 8) + 4LL * (int)(*(_DWORD *)v27)++) = v25;
  *(_DWORD *)(v26 + 18828) = v25;
  v6[246] = *(_DWORD *)(v5 + 18828);
  *(_QWORD *)(v5 + 16456) = 0;
  if ( (v8 & 0x4000000) != 0 )
  {
    v32 = *(_QWORD *)(v5 + 19160) + 56LL * *(int *)(v5 + 19168);
    *(_QWORD *)(v32 + 8) = v6;
    *(_DWORD *)(v32 + 24) = *(_DWORD *)(v15 + 344);
    sub_1E5DCDDEE60(v5 + 19168, v32);
    v6[51] = *(_DWORD *)v32;
  }
  v285 = 0;
  v33 = 0;
  v309 = 0;
  if ( (*(_BYTE *)(v5 + 18936) & 1) != 0 )
  {
    v34 = *(unsigned int *)(v5 + 18940);
    v35 = *((char *)v6 + 220);
    v285 = (v35 & (unsigned int)v34) != 0;
    if ( (v35 & (unsigned int)v34) != 0
      && (float)((float)(*(float *)(v5 + 18964) * *(float *)(v5 + 18964))
               + (float)(*(float *)(v5 + 18960) * *(float *)(v5 + 18960))) > 0.0000099999997 )
    {
      *((_QWORD *)v6 + 28) = *(_QWORD *)(v5 + 18952);
      *((_QWORD *)v6 + 29) = *(_QWORD *)(v5 + 18960);
      v6[55] &= 0xFFFFFFF1;
    }
    else
    {
      sub_1E5DCDD35B0(v6, v5 + 18952, v34);
    }
  }
  if ( (*(_BYTE *)(v5 + 18936) & 2) != 0 )
  {
    v36 = *(_DWORD *)(v5 + 18944) & *((char *)v6 + 221);
    if ( v36 && *(float *)(v5 + 18968) > 0.0 )
    {
      v33 = 1;
    }
    else if ( !v36 )
    {
      goto LABEL_68;
    }
    v309 = 1;
    if ( *(float *)(v5 + 18972) > 0.0 )
    {
LABEL_69:
      sub_1E5DCDD3750(v6, v5 + 18968);
      goto LABEL_70;
    }
LABEL_68:
    v309 = 0;
    goto LABEL_69;
  }
LABEL_70:
  if ( *(char *)(v5 + 18936) < 0 )
  {
    v37 = *(float *)(v5 + 18984);
    if ( v37 >= 0.0 )
    {
      *((float *)v6 + 37) = v37;
      v6[39] = 0;
    }
    v38 = *(float *)(v5 + 18988);
    if ( v38 >= 0.0 )
    {
      *((float *)v6 + 38) = v38;
      v6[40] = 0;
    }
  }
  v39 = v291;
  if ( (*(_BYTE *)(v5 + 18936) & 4) != 0 )
  {
    *((_QWORD *)v6 + 9) = *(_QWORD *)(v5 + 18976);
  }
  else if ( v289 != v291 )
  {
    *((_QWORD *)v6 + 9) = 0;
  }
  if ( (*(_BYTE *)(v5 + 18936) & 8) != 0 )
  {
    v40 = *(_DWORD *)(v5 + 18948);
    v41 = *(_BYTE *)(v5 + 18992);
    if ( !v40 || (*((char *)v6 + 222) & v40) != 0 )
    {
      v6[55] = v6[55] & 0xFF00FFFF | ((HIWORD(v6[55]) & 0xF1) << 16);
      *((_BYTE *)v6 + 185) = v41;
    }
  }
  if ( (*(_BYTE *)(v5 + 18936) & 0x20) != 0 )
    sub_1E5DCDD2B30(v6, 0);
  if ( *((_BYTE *)v6 + 188) )
  {
    *((_BYTE *)v6 + 220) &= ~8u;
    *((_BYTE *)v6 + 221) &= ~8u;
    *((_BYTE *)v6 + 222) &= ~8u;
  }
  if ( v289 != v39 )
  {
    v288 = v8 & 0x3000000;
    v287 = *((_BYTE *)v6 + 217);
    *((_BYTE *)v6 + 182) = 1;
    *((_BYTE *)v6 + 192) = a2 != nullptr;
    v6[142] = -8388609;
    v6[143] = -8388609;
    v6[144] = 2139095039;
    v6[145] = 2139095039;
    v42 = v6[61];
    if ( v42 < 1 )
    {
      if ( v42 )
        v43 = v42 + v42 / 2;
      else
        v43 = 8;
      v44 = 1;
      if ( v43 > 1 )
        v44 = (unsigned int)v43;
      sub_1E5DCDDFD30(v6 + 60, v44);
    }
    v6[60] = 1;
    sub_1E5DCDF7150(*((_QWORD *)v6 + 83));
    v6[108] = -1;
    if ( *((_BYTE *)v6 + 996) )
    {
      *((_BYTE *)v6 + 996) = 0;
      sub_1E5DCDDF4F0(*((_QWORD *)v6 + 83) + 16LL, (unsigned int)v6[247]);
      sub_1E5DCDDF200(*((_QWORD *)v6 + 83) + 32LL, (unsigned int)v6[248]);
      *(_QWORD *)(v6 + 247) = 0;
    }
    if ( !*(_QWORD *)(v5 + 19720)
      || (v6[5] & 0x80000) != 0
      || !v301
      || (v45 = *((const char **)v6 + 1), v46 = a1, !strcmp((const char *)a1, v45)) )
    {
      v51 = qword_1E5DD3EA8C8;
    }
    else
    {
      v47 = (int)v6[30];
      v48 = -1;
      do
        ++v48;
      while ( a1[v48] );
      v49 = v48 + 1;
      if ( v47 >= v48 + 1 )
      {
        v51 = qword_1E5DD3EA8C8;
      }
      else
      {
        sub_1E5DCDCA910(*((LPVOID *)v6 + 1));
        v45 = (const char *)sub_1E5DD0CB000(v49);
        v51 = qword_1E5DD3EA8C8;
        if ( qword_1E5DD3EA8C8 )
          sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v50, v49);
        LODWORD(v47) = v49;
        v46 = a1;
      }
      sub_1E5DD16B4D0(v45, v46, v49);
      *((_QWORD *)v6 + 1) = v52;
      v6[30] = v47;
    }
    sub_1E5DCDCE7D0((__int64)v6, (__int64)(v6 + 14), (__int64)(v6 + 16));
    v53 = *((_BYTE *)v6 + 216);
    if ( v53 > 0 )
      *((_BYTE *)v6 + 216) = v53 - 1;
    v54 = *((_BYTE *)v6 + 217);
    if ( v54 > 0 )
      *((_BYTE *)v6 + 217) = v54 - 1;
    v55 = *((_BYTE *)v6 + 218);
    if ( v55 > 0 )
      *((_BYTE *)v6 + 218) = v55 - 1;
    if ( !v301 && (!v33 || !v309) )
      *((_BYTE *)v6 + 217) = 1;
    if ( v286 )
    {
      if ( (v8 & 0x6000000) != 0 )
      {
        *((_BYTE *)v6 + 217) = 1;
        if ( (v8 & 0x40) != 0 )
        {
          if ( !v33 )
          {
            v6[12] = 0;
            v6[10] = 0;
          }
          if ( !v309 )
          {
            v6[13] = 0;
            v6[11] = 0;
          }
          *((_QWORD *)v6 + 8) = 0;
          *((_QWORD *)v6 + 7) = 0;
        }
      }
    }
    v56 = **(float ***)(v51 + 19216);
    *((_QWORD *)v6 + 3) = v56;
    *(_QWORD *)(v51 + 16456) = v6;
    v57 = (int)v6[108];
    if ( (_DWORD)v57 == -1 )
      v58 = 0;
    else
      v58 = *(_QWORD *)(v51 + 19984) + 592 * v57;
    *(_QWORD *)(v51 + 19944) = v58;
    v59 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
    v60 = *((_QWORD *)v6 + 109);
    if ( v60 )
      v59 = v59 * *(float *)(v60 + 656);
    *(float *)(v51 + 15768) = v59;
    *(float *)(v51 + 15744) = v59;
    v61 = !v58 && !*((_QWORD *)v6 + 53);
    *((_BYTE *)v6 + 352) = v61;
    if ( (v8 & 0x1000000) != 0 )
    {
      v62 = *(float *)(v5 + 14624);
    }
    else if ( (v8 & 0x6000000) == 0 || (v8 & 0x8000000) != 0 )
    {
      v62 = *(float *)(v5 + 14596);
    }
    else
    {
      v62 = *(float *)(v5 + 14632);
    }
    *((float *)v6 + 23) = v62;
    *((_QWORD *)v6 + 10) = *(_QWORD *)(v5 + 14584);
    if ( (v8 & 0x5010000) == 0x1000000 && v62 == 0.0 )
    {
      if ( (v8 & 0x400) != 0 )
        v63 = *(_DWORD *)(v5 + 14588);
      else
        v63 = 0;
      v6[20] = 0;
      v6[21] = v63;
    }
    *((float *)v6 + 89) = fmaxf(fmaxf(*((float *)v6 + 20), *(float *)(v5 + 14652)), *(float *)(v5 + 19036));
    v6[90] = *(_DWORD *)(v5 + 19040);
    v64 = v311;
    if ( (v8 & 0x21) != 0 )
    {
      *((_BYTE *)v6 + 185) = 0;
    }
    else
    {
      v65 = *(_QWORD *)v6;
      if ( (v6[5] & 1) != 0 )
      {
        v66 = 0.0;
      }
      else
      {
        v67 = *(float *)(v65 + 15748) * *((float *)v6 + 164);
        v68 = *((_QWORD *)v6 + 109);
        if ( v68 )
          v67 = v67 * *(float *)(v68 + 656);
        v66 = (float)(*(float *)(v65 + 14640) + *(float *)(v65 + 14640)) + v67;
      }
      v69 = v66 + *((float *)v6 + 9);
      if ( *(_DWORD **)(v5 + 16464) == v6 && !*(_DWORD *)(v5 + 16532) && !*(_DWORD *)(v5 + 16536) )
      {
        v70 = *(float **)(v51 + 16456);
        v71 = fmaxf(*((float *)v6 + 9), v70[143]);
        v72 = fminf(v69, v70[145]);
        v73 = fminf(*((float *)v6 + 8) + *((float *)v6 + 12), v70[144]);
        v74 = *(float *)(v51 + 14676);
        v75 = *(float *)(v51 + 3656);
        if ( v75 >= (float)(fmaxf(*((float *)v6 + 8), v70[142]) - v74) )
        {
          v76 = *(float *)(v51 + 14680);
          v77 = *(float *)(v51 + 3660);
          if ( v77 >= (float)(v71 - v76)
            && (float)(v74 + v73) > v75
            && (float)(v76 + v72) > v77
            && *(_WORD *)(v5 + 14450) == 2 )
          {
            *((_BYTE *)v6 + 186) = 1;
          }
        }
      }
      if ( *((_BYTE *)v6 + 186) )
      {
        v78 = *((_BYTE *)v6 + 185);
        *((_BYTE *)v6 + 185) = v78 == 0;
        if ( v78 )
          v64 = 1;
        if ( (v6[5] & 0x100) == 0 && *(float *)(v51 + 24340) <= 0.0 )
          *(_DWORD *)(v51 + 24340) = *(_DWORD *)(v51 + 28);
      }
    }
    *((_BYTE *)v6 + 186) = 0;
    v79 = *((float *)v6 + 43);
    v80 = *((float *)v6 + 44);
    v6[24] = 0;
    v6[26] = 0;
    v81 = *(_QWORD *)v6;
    v82 = v6[5];
    if ( (v82 & 1) != 0 )
    {
      v83 = 0.0;
    }
    else
    {
      v84 = *((float *)v6 + 164) * *(float *)(v81 + 15748);
      v85 = *((_QWORD *)v6 + 109);
      if ( v85 )
        v84 = v84 * *(float *)(v85 + 656);
      v83 = (float)(*(float *)(v81 + 14640) + *(float *)(v81 + 14640)) + v84;
    }
    if ( (v82 & 0x400) != 0 )
    {
      v86 = *((float *)v6 + 164) * *(float *)(v81 + 15748);
      v87 = *((_QWORD *)v6 + 109);
      if ( v87 )
        v86 = v86 * *(float *)(v87 + 656);
      v88 = (float)(v86 + *((float *)v6 + 90)) + (float)(*(float *)(v81 + 14640) + *(float *)(v81 + 14640));
    }
    else
    {
      v88 = 0.0;
    }
    *((float *)v6 + 25) = v88 + v83;
    v6[27] = 0;
    *(_QWORD *)(v6 + 43) = 0;
    sub_1E5DCDCE920(&v292, (__int64)v6, (float *)v6 + 16);
    if ( (v8 & 0x40) == 0 || *((_BYTE *)v6 + 185) )
    {
      v89 = *((_BYTE *)v6 + 208);
      if ( v89 > 0 || *((char *)v6 + 209) > 0 )
      {
        if ( !v33 && v89 > 0 )
        {
          if ( *((_BYTE *)v6 + 210) )
            v90 = fmaxf(*((float *)v6 + 12), *(float *)&v292);
          else
            v90 = *(float *)&v292;
          *((float *)v6 + 12) = v90;
          v311 = 1;
        }
        if ( !v309 && *((char *)v6 + 209) > 0 )
        {
          if ( *((_BYTE *)v6 + 210) )
            v91 = fmaxf(*((float *)v6 + 13), *((float *)&v292 + 1));
          else
            v91 = *((float *)&v292 + 1);
          *((float *)v6 + 13) = v91;
          v64 = 1;
        }
        if ( !*((_BYTE *)v6 + 185) && (v6[5] & 0x100) == 0 && *(float *)(qword_1E5DD3EA8C8 + 24340) <= 0.0 )
          *(_DWORD *)(qword_1E5DD3EA8C8 + 24340) = *(_DWORD *)(qword_1E5DD3EA8C8 + 28);
      }
    }
    else
    {
      if ( !v33 )
      {
        v6[12] = v292;
        v311 = 1;
      }
      if ( !v309 )
      {
        v6[13] = HIDWORD(v292);
        v64 = 1;
      }
    }
    v92 = sub_1E5DCDCE590(&v302, (__int64 *)v6, (_QWORD *)v6 + 6);
    v93 = (__m128)*(unsigned int *)v92;
    v94 = (__m128)*((unsigned int *)v92 + 1);
    v6[12] = v93.m128_i32[0];
    v6[13] = v94.m128_i32[0];
    if ( !*((_BYTE *)v6 + 185) || (v8 & 0x1000000) != 0 )
    {
      v101 = _mm_unpacklo_ps(v93, v94);
      v100 = _mm_shuffle_ps(v101, v101, 85).m128_f32[0];
      v290 = v101.m128_u64[0];
      v99 = v101.m128_f32[0];
    }
    else
    {
      v95 = *(_QWORD *)v6;
      if ( (v6[5] & 1) != 0 )
      {
        v96 = 0.0;
      }
      else
      {
        v97 = *(float *)(v95 + 15748) * *((float *)v6 + 164);
        v98 = *((_QWORD *)v6 + 109);
        if ( v98 )
          v97 = v97 * *(float *)(v98 + 656);
        v96 = (float)(*(float *)(v95 + 14640) + *(float *)(v95 + 14640)) + v97;
      }
      v99 = (float)(*((float *)v6 + 8) + v93.m128_f32[0]) - *((float *)v6 + 8);
      v100 = (float)(v96 + *((float *)v6 + 9)) - *((float *)v6 + 9);
    }
    *((float *)v6 + 10) = v99;
    *((float *)v6 + 11) = v100;
    v102 = -1;
    if ( v286 )
    {
      v6[53] = -1;
      if ( (v8 & 0xC000000) == 0x4000000 && !v285 )
      {
        v103 = 56LL * *(int *)(v5 + 19168);
        v104 = *(_QWORD *)(v5 + 19176);
        v105 = *(_DWORD *)(v103 + v104 - 16);
        v6[8] = *(_DWORD *)(v103 + v104 - 20);
        v6[9] = v105;
      }
    }
    if ( (v8 & 0x1000000) != 0 )
    {
      v106 = v293;
      v107 = v293 + 50;
      *((_WORD *)v6 + 99) = *((_WORD *)v293 + 200);
      v108 = *((_DWORD *)v107 + 1);
      if ( *(_DWORD *)v107 == v108 )
      {
        v109 = *(_DWORD *)v107 + 1;
        if ( v108 )
          v110 = v108 + v108 / 2;
        else
          v110 = 8;
        if ( v110 > v109 )
          v109 = v110;
        sub_1E5DCDDF040(v107, (unsigned int)v109);
        v106 = v293;
      }
      *(_QWORD *)(v107[1] + 8LL * (int)(*(_DWORD *)v107)++) = v6;
      v111 = v285;
      v112 = v8 & 0x3000000;
      if ( (v8 & 0x4000000) == 0 && !v285 && v288 != 50331648 )
        *((_QWORD *)v6 + 4) = v106[32];
    }
    else
    {
      v111 = v285;
      v112 = v8 & 0x3000000;
    }
    v113 = *((float *)v6 + 56);
    if ( v113 == 3.4028235e38 || *((_BYTE *)v6 + 217) )
    {
      if ( (v8 & 0x10000000) != 0
        || (v8 & 0x4000000) != 0 && !v111 && v287 > 0
        || (v8 & 0x2000000) != 0 && !v111 && v112 != 50331648 )
      {
        v114 = (_DWORD *)sub_1E5DCDD8BF0(&v290, v6);
        v115 = v114[1];
        v6[8] = *v114;
        v6[9] = v115;
      }
    }
    else
    {
      *(float *)&v290 = v113 - (float)(*((float *)v6 + 58) * *((float *)v6 + 10));
      *((float *)&v290 + 1) = *((float *)v6 + 57) - (float)(*((float *)v6 + 59) * *((float *)v6 + 11));
      sub_1E5DCDD35B0(v6, &v290, 0);
    }
    v116 = v56[2];
    v117 = v116 + v56[4];
    v118 = v56[1];
    v119 = v118 + v56[3];
    *(_QWORD *)&v300 = __PAIR64__(LODWORD(v116), LODWORD(v118));
    *((_QWORD *)&v300 + 1) = __PAIR64__(LODWORD(v117), LODWORD(v119));
    v120 = fmaxf(*(float *)(v5 + 14776), *(float *)(v5 + 14784));
    v121 = fmaxf(*(float *)(v5 + 14772), *(float *)(v5 + 14780));
    v122 = (float)(v56[5] + v56[7]) - v121;
    v123 = (float)(v56[6] + v56[8]) - v120;
    v124 = v121 + v56[5];
    v125 = v120 + v56[6];
    *(_QWORD *)&v305 = __PAIR64__(LODWORD(v125), LODWORD(v124));
    *((_QWORD *)&v305 + 1) = __PAIR64__(LODWORD(v123), LODWORD(v122));
    if ( !v111 && (v8 & 0x1000000) == 0 && (float)(v119 - v118) > 0.0 && (float)(v117 - v116) > 0.0 )
    {
      v126 = *((float *)v6 + 11);
      if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 95) && (v6[5] & 1) == 0 )
      {
        v127 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
        v128 = *((_QWORD *)v6 + 109);
        if ( v128 )
          v127 = v127 * *(float *)(v128 + 656);
        v126 = (float)(*(float *)(*(_QWORD *)v6 + 14640LL) + *(float *)(*(_QWORD *)v6 + 14640LL)) + v127;
      }
      v129 = v125 - v126;
      v130 = v124 - *((float *)v6 + 10);
      v131 = *((float *)v6 + 9);
      if ( v129 <= v131 )
        v129 = fminf(v123, v131);
      v132 = *((float *)v6 + 8);
      if ( v130 <= v132 )
        v130 = fminf(v122, v132);
      *((float *)v6 + 8) = v130;
      *((float *)v6 + 9) = v129;
    }
    v133 = (float)(int)*((float *)v6 + 9);
    *((float *)v6 + 8) = (float)(int)*((float *)v6 + 8);
    *((float *)v6 + 9) = v133;
    if ( (v8 & 0x1000000) != 0 )
    {
      v134 = *(float *)(v5 + 14620);
    }
    else if ( (v8 & 0xC000000) == 0x4000000 )
    {
      v134 = *(float *)(v5 + 14628);
    }
    else
    {
      v134 = *(float *)(v5 + 14592);
    }
    *((float *)v6 + 22) = v134;
    v310 = 0;
    if ( v286 && (v8 & 0x1000) == 0 )
      v310 = (v8 & 0x4000000) != 0 || (v8 & 0x3000000) == 0;
    v296 = -1;
    *(_OWORD *)v306 = 0;
    v135 = (*(_BYTE *)(v5 + 94) != 0) + 1;
    *(float *)&v290 = (float)(int)fmaxf(
                                    *(float *)(v5 + 15744) * 1.1,
                                    (float)(*(float *)(v5 + 15744) * 0.2) + (float)(v134 + 1.0));
    if ( *((_BYTE *)v6 + 185) || !sub_1E5DCDCEC80((__int64)v6, &v292, &v296, v135, v306, &v305) )
    {
      v136 = v311;
    }
    else
    {
      v64 = 1;
      v136 = 1;
    }
    *((_BYTE *)v6 + 193) = v296;
    if ( !*((_BYTE *)v6 + 185) )
    {
      v137 = *((float *)v6 + 13) - (float)(*((float *)v6 + 27) + *((float *)v6 + 25));
      v138 = *((float *)v6 + 12);
      if ( v301 )
      {
        v139 = (float)(*((float *)v6 + 20) + *((float *)v6 + 20)) + *((float *)v6 + 14);
        v140 = (float)(*((float *)v6 + 21) + *((float *)v6 + 21)) + *((float *)v6 + 15);
      }
      else
      {
        v139 = 0.0;
        v140 = 0.0;
      }
      if ( !v136 )
        v138 = (float)(*((float *)v6 + 128) - *((float *)v6 + 126)) + v79;
      if ( !v64 )
        v137 = (float)(*((float *)v6 + 129) - *((float *)v6 + 127)) + v80;
      v141 = (v8 & 0x4000) != 0 || v140 > v137 && (v8 & 8) == 0;
      *((_BYTE *)v6 + 181) = v141;
      if ( (v8 & 0x8000) != 0
        || (!v141 ? (v142 = 0.0) : (v142 = *(float *)(v5 + 14692)), v139 > (float)(v138 - v142) && (v8 & 0x808) == 0x800) )
      {
        *((_BYTE *)v6 + 180) = 1;
        if ( !v141 )
        {
          v141 = v140 > v137 && (v8 & 8) == 0;
          *((_BYTE *)v6 + 181) = v141;
        }
        v143 = *(float *)(v5 + 14692);
      }
      else
      {
        *((_BYTE *)v6 + 180) = 0;
        v143 = 0.0;
      }
      if ( v141 )
        v144 = *(float *)(v5 + 14692);
      else
        v144 = 0.0;
      *((float *)v6 + 43) = v144;
      *((float *)v6 + 26) = v144 + *((float *)v6 + 26);
      *((float *)v6 + 44) = v143;
      *((float *)v6 + 27) = v143 + *((float *)v6 + 27);
    }
    if ( (v8 & 0x5000000) != 0x1000000 || v288 == 50331648 )
      v145 = (__m128 *)&v300;
    else
      v145 = (__m128 *)(v293 + 71);
    v146 = *v145;
    v147 = *((float *)v6 + 9);
    v148 = v147 + *((float *)v6 + 11);
    v312 = *((float *)v6 + 8);
    v149 = v312 + *((float *)v6 + 10);
    v150 = *(_QWORD *)v6;
    if ( (v6[5] & 1) != 0 )
    {
      v151 = 0.0;
    }
    else
    {
      v152 = *(float *)(v150 + 15748) * *((float *)v6 + 164);
      v153 = *((_QWORD *)v6 + 109);
      if ( v153 )
        v152 = v152 * *(float *)(v153 + 656);
      v151 = (float)(*(float *)(v150 + 14640) + *(float *)(v150 + 14640)) + v152;
    }
    LODWORD(v300) = v6[8];
    v302 = *((float *)v6 + 9);
    *((float *)&v300 + 1) = v302;
    v297 = v312 + *((float *)v6 + 12);
    *((float *)&v300 + 2) = v297;
    v154 = v151 + v147;
    *((float *)&v300 + 3) = v154;
    *((float *)v6 + 122) = v312;
    *((float *)v6 + 123) = v147;
    *((float *)v6 + 124) = v149;
    *((float *)v6 + 125) = v148;
    *((float *)v6 + 122) = fmaxf(*((float *)v6 + 122), v146.m128_f32[0]);
    v155 = _mm_shuffle_ps(v146, v146, 85).m128_f32[0];
    *((float *)v6 + 123) = fmaxf(v147, v155);
    v156 = _mm_shuffle_ps(v146, v146, 255).m128_f32[0];
    v157 = fminf(*((float *)v6 + 125), v156);
    v158 = _mm_shuffle_ps(v146, v146, 170).m128_f32[0];
    *((float *)v6 + 124) = fminf(*((float *)v6 + 124), v158);
    *((float *)v6 + 125) = v157;
    v159 = *((float *)v6 + 8);
    v160 = v159 + *((float *)v6 + 24);
    *((float *)v6 + 126) = v160;
    v161 = *((float *)v6 + 9);
    v162 = v161 + *((float *)v6 + 25);
    *((float *)v6 + 127) = v162;
    v163 = (float)(v159 + *((float *)v6 + 10)) - *((float *)v6 + 26);
    *((float *)v6 + 128) = v163;
    v164 = (float)(v161 + *((float *)v6 + 11)) - *((float *)v6 + 27);
    *((float *)v6 + 129) = v164;
    if ( (v8 & 0x401) == 1 )
      v165 = *((float *)v6 + 23);
    else
      v165 = *(float *)(v5 + 14648);
    v166 = fmaxf((float)(int)(float)(*((float *)v6 + 20) * 0.5), *((float *)v6 + 23));
    v167 = (float)(int)(float)((float)(v160 + 0.5) + v166);
    *((float *)v6 + 130) = v167;
    v168 = (float)(int)(float)((float)(v162 + 0.5) + v165);
    *((float *)v6 + 131) = v168;
    *((float *)v6 + 132) = (float)(int)(float)((float)(v163 + 0.5) - v166);
    *((float *)v6 + 133) = (float)(int)(float)((float)(v164 + 0.5) - *((float *)v6 + 23));
    v169 = (float *)(v6 + 131);
    if ( v155 <= v168 )
      v170 = fminf(v156, *v169);
    else
      v170 = v155;
    if ( v146.m128_f32[0] <= v167 )
      v171 = fminf(v158, v167);
    else
      v171 = v146.m128_f32[0];
    *((float *)v6 + 130) = v171;
    *v169 = v170;
    v172 = *((float *)v6 + 133);
    if ( v155 <= v172 )
      v173 = fminf(v156, v172);
    else
      v173 = v155;
    v174 = *((float *)v6 + 132);
    if ( v146.m128_f32[0] <= v174 )
      v175 = fminf(v158, v174);
    else
      v175 = v146.m128_f32[0];
    *((float *)v6 + 132) = v175;
    *((float *)v6 + 133) = v173;
    v176 = *((float *)v6 + 10);
    if ( v176 <= 0.0 || (v8 & 0x2000040) != 0 )
      v177 = *(float *)(v5 + 15744) * 16.0;
    else
      v177 = v176 * 0.64999998;
    *((float *)v6 + 154) = (float)(int)v177;
    *((float *)v6 + 35) = fmaxf(
                            0.0,
                            (float)((float)(*((float *)v6 + 20) + *((float *)v6 + 20)) + *((float *)v6 + 14))
                          - (float)(*((float *)v6 + 128) - *((float *)v6 + 126)));
    *((float *)v6 + 36) = fmaxf(
                            0.0,
                            (float)((float)(*((float *)v6 + 21) + *((float *)v6 + 21)) + *((float *)v6 + 15))
                          - (float)(*((float *)v6 + 129) - *((float *)v6 + 127)));
    v178 = *(float *)(sub_1E5DCDD7560(&v298, v6) + 4);
    *((float *)v6 + 38) = *(float *)(v5 + 18988) + *((float *)v6 + 38);
    v298 = 0;
    v299 = 0;
    do
      ++v102;
    while ( a1[v102] );
    sub_1E5DCC0CA90((__int64 *)&v298, (__int64)a1, v102);
    v179 = sub_1E5DCC2A7F0((unsigned __int64 *)&v298, (__int64)"##scrolling_animation", 0x15u);
    if ( v179[3] > 0xF )
      v179 = (unsigned __int64 *)*v179;
    LOBYTE(v181) = 1;
    v183 = sub_1E5DCE823F0((_DWORD)v179, v180, v181, v182, LODWORD(v178), 1041865114);
    if ( *((_QWORD *)&v299 + 1) > 0xFu )
    {
      v184 = (void *)v298;
      if ( (unsigned __int64)(*((_QWORD *)&v299 + 1) + 1LL) >= 0x1000 )
      {
        v184 = *(void **)(v298 - 8);
        if ( (unsigned __int64)(v298 - (_QWORD)v184 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCDD2903LL);
        }
      }
      sub_1E5DD09C290(v184);
    }
    if ( (unsigned __int8)sub_1E5DCDD4420(0) )
    {
      v185 = (_DWORD *)sub_1E5DCDD7560(&v298, v6);
      v186 = v185[1];
      v6[33] = *v185;
      v6[34] = v186;
      v6[37] = 2139095039;
      v6[38] = 2139095039;
    }
    else if ( *((float *)v6 + 34) != v178 )
    {
      v6[34] = LODWORD(v183);
    }
    *((_QWORD *)v6 + 14) = 0;
    sub_1E5DCDF77D0(*((_QWORD *)v6 + 83), *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 15736) + 64LL) + 8LL));
    v187 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v188 = *(_QWORD *)(v187 + 16456);
    v189 = *(_QWORD *)(v188 + 664);
    *(_QWORD *)&v298 = __PAIR64__(LODWORD(v155), v146.m128_u32[0]);
    *((_QWORD *)&v298 + 1) = __PAIR64__(
                               COERCE_UNSIGNED_INT(fmaxf(v155, v156)),
                               COERCE_UNSIGNED_INT(fmaxf(v146.m128_f32[0], v158)));
    v190 = *(_DWORD *)(v189 + 92);
    v191 = *(_DWORD *)(v189 + 88);
    if ( v191 == v190 )
    {
      v192 = v191 + 1;
      if ( v190 )
        v193 = v190 + v190 / 2;
      else
        v193 = 8;
      if ( v193 > v192 )
        v192 = v193;
      sub_1E5DCDDFCA0(v189 + 88, (unsigned int)v192);
    }
    v194 = v298;
    *(_OWORD *)(*(_QWORD *)(v189 + 96) + 16LL * (int)(*(_DWORD *)(v189 + 88))++) = v298;
    *(_OWORD *)(v189 + 136) = v194;
    sub_1E5DCDF7450(v189);
    v196 = *(_QWORD *)(v188 + 664);
    v197 = 2LL * *(int *)(v196 + 88);
    v198 = *(_QWORD *)(v196 + 96);
    LODWORD(v194) = *(_DWORD *)(v198 + 8 * v197 - 12);
    v199 = *(_DWORD *)(v198 + 8 * v197 - 8);
    v200 = *(_DWORD *)(v198 + 8 * v197 - 4);
    *(_DWORD *)(v188 + 568) = *(_DWORD *)(v198 + 8 * v197 - 16);
    *(_DWORD *)(v188 + 572) = v194;
    *(_DWORD *)(v188 + 576) = v199;
    *(_DWORD *)(v188 + 580) = v200;
    v201 = 0;
    v202 = v293;
    if ( (v8 & 0x5000000) == 0x1000000 && v288 != 50331648 )
    {
      if ( *((int *)v293 + 100) >= 2 && (v203 = *(_QWORD *)(v293[51] + 8LL * *((int *)v293 + 100) - 16)) != 0 )
      {
        v293 = *(_QWORD **)(v203 + 32);
        v294 = *(float *)&v293 + *(float *)(v203 + 40);
        v295 = *((float *)&v293 + 1) + *(float *)(v203 + 44);
        *(_QWORD *)&v298 = *((_QWORD *)v6 + 4);
        *((float *)&v298 + 2) = *(float *)&v298 + *((float *)v6 + 10);
        *((float *)&v298 + 3) = *((float *)&v298 + 1) + *((float *)v6 + 11);
        v204 = sub_1E5DCDC4790((float *)&v293, (float *)&v298);
      }
      else
      {
        v204 = 0;
      }
      if ( !*(_DWORD *)(56LL * **((int **)v6 + 83) + *(_QWORD *)(*((_QWORD *)v6 + 83) + 8LL) - 24) )
      {
        v205 = v202[83];
        if ( *(_DWORD *)(v205 + 32) )
        {
          if ( !v204 )
          {
            v201 = 1;
            *((_QWORD *)v6 + 83) = v205;
          }
        }
      }
    }
    v206 = *(_QWORD *)(v5 + 19704);
    if ( !v206 )
      v206 = *(_QWORD *)(v5 + 19224);
    v207 = v310 || v206 && *((_QWORD *)v6 + 113) == *(_QWORD *)(v206 + 904);
    sub_1E5DCDCF820((__int64)v6, (__int64 *)&v300, v207, v195, v135, v306, *(float *)&v290);
    if ( v201 )
      *((_QWORD *)v6 + 83) = v6 + 168;
    v208 = (v8 & 8) == 0 && (v8 & 0x800) != 0;
    v209 = *((float *)v6 + 18);
    if ( v209 == 0.0 )
    {
      v210 = (float)(*((float *)v6 + 10) - (float)(*((float *)v6 + 20) + *((float *)v6 + 20)))
           - (float)(*((float *)v6 + 26) + *((float *)v6 + 24));
      if ( v208 )
        v211 = fmaxf(*((float *)v6 + 14), v210);
      else
        v211 = fmaxf(0.0, v210);
    }
    else
    {
      v211 = *((float *)v6 + 18);
    }
    v212 = *((float *)v6 + 19);
    if ( v212 == 0.0 )
    {
      v213 = (float)(*((float *)v6 + 11) - (float)(*((float *)v6 + 21) + *((float *)v6 + 21)))
           - (float)(*((float *)v6 + 27) + *((float *)v6 + 25));
      if ( (v8 & 8) != 0 )
        v214 = fmaxf(0.0, v213);
      else
        v214 = fmaxf(*((float *)v6 + 15), v213);
    }
    else
    {
      v214 = *((float *)v6 + 19);
    }
    v215 = *((float *)v6 + 20);
    v216 = *((float *)v6 + 33);
    v217 = (float)(int)(float)((float)(*((float *)v6 + 126) - v216) + fmaxf(v215, *((float *)v6 + 23)));
    *((float *)v6 + 134) = v217;
    v218 = *((float *)v6 + 21);
    v219 = *((float *)v6 + 34);
    v220 = (float)(int)(float)(fmaxf(v218, *((float *)v6 + 23)) + (float)(*((float *)v6 + 127) - v219));
    *((float *)v6 + 135) = v220;
    *((float *)v6 + 136) = v211 + v217;
    *((float *)v6 + 137) = v220 + v214;
    *(_OWORD *)(v6 + 138) = *(_OWORD *)(v6 + 134);
    v221 = *((float *)v6 + 8);
    v222 = *((float *)v6 + 24);
    v223 = (float)((float)(v221 - v216) + v215) + v222;
    *((float *)v6 + 146) = v223;
    v224 = *((float *)v6 + 9);
    v225 = *((float *)v6 + 25);
    v226 = (float)((float)(v224 - v219) + v218) + v225;
    *((float *)v6 + 147) = v226;
    if ( v209 == 0.0 )
      v209 = (float)(*((float *)v6 + 10) - (float)(v215 + v215)) - (float)(v222 + *((float *)v6 + 26));
    *((float *)v6 + 148) = v223 + v209;
    if ( v212 == 0.0 )
      v212 = (float)(*((float *)v6 + 11) - (float)(v218 + v218)) - (float)(v225 + *((float *)v6 + 27));
    *((float *)v6 + 149) = v212 + v226;
    *((float *)v6 + 81) = (float)(v222 + v215) - v216;
    *((_QWORD *)v6 + 41) = 0;
    v227 = v215 + v221 - v216 + v222 + 0.0;
    v228 = v218 + v224 - v219 + v225;
    v229 = v227;
    *((float *)v6 + 68) = v229;
    v230 = v228;
    *((float *)v6 + 69) = v230;
    v231 = v228 - *((float *)v6 + 69);
    v232 = v227 - *((float *)v6 + 68);
    *((float *)v6 + 84) = v232;
    *((float *)v6 + 85) = v231;
    LODWORD(v231) = v6[68];
    v233 = v6[69];
    v6[64] = LODWORD(v231);
    v6[65] = v233;
    v6[66] = LODWORD(v231);
    v6[67] = v233;
    v6[70] = LODWORD(v231);
    v6[71] = v233;
    v6[72] = LODWORD(v231);
    v6[73] = v233;
    *((_QWORD *)v6 + 38) = 0;
    *((_QWORD *)v6 + 37) = 0;
    *((_QWORD *)v6 + 39) = 0;
    *((_WORD *)v6 + 160) = 0;
    v6[86] = 0;
    *((_WORD *)v6 + 174) = *((_WORD *)v6 + 175);
    *(_DWORD *)((char *)v6 + 350) = 0x10000;
    *((_BYTE *)v6 + 354) = *((float *)v6 + 36) > 0.0;
    *((_BYTE *)v6 + 355) = 0;
    v234 = *(float *)(v5 + 14652);
    v235 = (_QWORD *)((char *)v6 + 382);
    if ( v286 )
      *v235 = 0;
    v236 = (int)v234;
    *((_WORD *)v6 + 186) = (int)v234;
    v237 = *(_WORD *)v235;
    v238 = v237 != 0;
    v239 = *((_WORD *)v6 + 192);
    if ( v237 )
    {
      v240 = v239 == 0;
      if ( !v239 )
        goto LABEL_391;
      v237 += v236;
    }
    v240 = v239 == 0;
LABEL_391:
    *((_WORD *)v6 + 188) = v237;
    v241 = v239 + v237;
    v242 = *((_WORD *)v6 + 193);
    v243 = v238 || !v240;
    if ( v243 && v242 )
      v241 += v236;
    *((_WORD *)v6 + 189) = v241;
    v244 = v242 + v241;
    v245 = *((_WORD *)v6 + 194);
    if ( v242 )
      v243 = 1;
    if ( v243 && v245 )
      v244 += v236;
    *((_WORD *)v6 + 190) = v244;
    v6[92] = (unsigned __int16)(v245 + v244);
    *(_QWORD *)((char *)v6 + 382) = 0;
    *(_QWORD *)(v6 + 91) = (unsigned int)v6[92];
    *((_QWORD *)v6 + 49) = 0;
    v246 = v6[101];
    if ( v246 < 0 )
    {
      v247 = v246 / 2 + v246;
      v248 = 0;
      if ( v247 > 0 )
        v248 = (unsigned int)v247;
      sub_1E5DCDDF040(v6 + 100, v248);
    }
    v6[100] = 0;
    *((_QWORD *)v6 + 52) = v6 + 156;
    *((_QWORD *)v6 + 53) = 0;
    v249 = 1;
    v6[109] = 1;
    if ( v202 )
      v249 = *((_DWORD *)v202 + 109);
    v6[110] = v249;
    v6[111] = v6[154];
    v6[112] = -1082130432;
    v250 = v6[115];
    if ( v250 < 0 )
    {
      v251 = v250 / 2 + v250;
      v252 = 0;
      if ( v251 > 0 )
        v252 = (unsigned int)v251;
      sub_1E5DCDDFD30(v6 + 114, v252);
    }
    v6[114] = 0;
    v253 = v6[119];
    if ( v253 < 0 )
    {
      v254 = v253 / 2 + v253;
      v255 = 0;
      if ( v254 > 0 )
        v255 = (unsigned int)v254;
      sub_1E5DCDDFD30(v6 + 118, v255);
    }
    v6[118] = 0;
    v256 = *((_BYTE *)v6 + 208);
    if ( v256 > 0 )
      *((_BYTE *)v6 + 208) = v256 - 1;
    v257 = *((_BYTE *)v6 + 209);
    if ( v257 > 0 )
      *((_BYTE *)v6 + 209) = v257 - 1;
    if ( v310 )
    {
      sub_1E5DCDD2B30(v6, 2);
      if ( v6 == *(_DWORD **)(v5 + 19224) )
        sub_1E5DCDD9D20(v6, 0);
    }
    v258 = v302;
    v259 = v297;
    if ( (v8 & 1) == 0 )
    {
      v260 = *((float *)v6 + 23);
      *(float *)&v298 = v260 + v312;
      *((float *)&v298 + 1) = v302;
      *((float *)&v298 + 2) = v297 - v260;
      *((float *)&v298 + 3) = v154;
      sub_1E5DCDD0030((__int64)v6, (__int64)&v298, (const char *)a1, a2);
    }
    v6[150] = 0;
    v261 = qword_1E5DD3EA8C8;
    v262 = *(float *)(qword_1E5DD3EA8C8 + 14676);
    v263 = *(float *)(qword_1E5DD3EA8C8 + 3656);
    if ( v263 < (float)(v312 - v262)
      || (v264 = *(float *)(qword_1E5DD3EA8C8 + 14680),
          v265 = *(float *)(qword_1E5DD3EA8C8 + 3660),
          v265 < (float)(v258 - v264))
      || (float)(v259 + v262) <= v263
      || (v266 = 1, (float)(v264 + v154) <= v265) )
    {
      v266 = 0;
    }
    v267 = *(_DWORD *)(v5 + 18832);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) = v6[31];
    *(_DWORD *)(v261 + 18876) = v267;
    *(_DWORD *)(v261 + 18880) = v266;
    v268 = v300;
    *(_OWORD *)(v261 + 18900) = v300;
    *(_OWORD *)(v261 + 18884) = v268;
    v269 = *(_DWORD *)(v5 + 18836);
    if ( v269 && (v6[4] == v269 || v6[31] == v269) )
      sub_1E5DCDDE6E0();
    goto LABEL_441;
  }
  v270 = qword_1E5DD3EA8C8;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) = v6;
  v271 = (int)v6[108];
  if ( (_DWORD)v271 == -1 )
    v272 = 0;
  else
    v272 = *(_QWORD *)(v270 + 19984) + 592 * v271;
  *(_QWORD *)(v270 + 19944) = v272;
  v273 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
  v274 = *((_QWORD *)v6 + 109);
  if ( v274 )
    v273 = v273 * *(float *)(v274 + 656);
  *(float *)(v270 + 15768) = v273;
  *(float *)(v270 + 15744) = v273;
  v275 = !v272 && !*((_QWORD *)v6 + 53);
  *((_BYTE *)v6 + 352) = v275;
  v202 = v293;
LABEL_441:
  sub_1E5DCDCC850((__int64)(v6 + 130), (__int64)(v6 + 132), 1u);
  *((_BYTE *)v6 + 184) = 0;
  ++*((_WORD *)v6 + 97);
  *(_DWORD *)(v5 + 18936) = 0;
  if ( v289 == v291 )
    goto LABEL_481;
  if ( (v8 & 0x1000000) != 0 )
  {
    if ( (v8 & 0x40) == 0 && *((char *)v6 + 208) <= 0 && *((char *)v6 + 209) <= 0 )
    {
      v277 = false;
      if ( (v8 & 0x800000) != 0 )
      {
        if ( *(_BYTE *)(v5 + 19300) )
        {
          v276 = *(_QWORD *)(v5 + 19224);
          if ( v276 )
          {
            if ( *(_QWORD *)(v276 + 912) == *((_QWORD *)v6 + 114) )
              v277 = true;
          }
        }
      }
      if ( !*(_BYTE *)(v5 + 24496)
        && !v277
        && (*((float *)v6 + 122) >= *((float *)v6 + 124) || *((float *)v6 + 123) >= *((float *)v6 + 125)) )
      {
        *((_BYTE *)v6 + 216) = 1;
      }
    }
    if ( v202 )
    {
      if ( *((_BYTE *)v202 + 185) || *((char *)v202 + 216) > 0 )
        *((_BYTE *)v6 + 216) = 1;
      if ( *((_BYTE *)v202 + 185) || *((char *)v202 + 217) > 0 )
        *((_BYTE *)v6 + 217) = 1;
    }
  }
  if ( *(float *)(v5 + 14576) <= 0.0 )
    *((_BYTE *)v6 + 216) = 1;
  if ( *((char *)v6 + 216) > 0 || *((char *)v6 + 217) > 0 )
  {
    v278 = 1;
    goto LABEL_471;
  }
  v278 = 0;
  if ( *((char *)v6 + 218) > 0 )
  {
LABEL_471:
    v279 = 1;
    goto LABEL_472;
  }
  v279 = 0;
LABEL_472:
  *((_BYTE *)v6 + 189) = v279;
  v280 = *((_BYTE *)v6 + 219);
  if ( v280 > 0 )
  {
    *((_BYTE *)v6 + 219) = v280 - 1;
    v6[5] |= 0xC0200u;
  }
  v281 = 0;
  if ( (*((_BYTE *)v6 + 185) || !*((_BYTE *)v6 + 182) || v278) && *((char *)v6 + 208) <= 0 && *((char *)v6 + 209) <= 0 )
    v281 = *((_BYTE *)v6 + 217) <= 0;
  *((_BYTE *)v6 + 187) = v281;
LABEL_481:
  if ( *((_BYTE *)v6 + 190)
    || (!*(_BYTE *)(v5 + 120) || v301) && (!*(_BYTE *)(v5 + 121) || *(char *)(v5 + 24610) != *(_DWORD *)(v5 + 16408)) )
  {
    return *((_BYTE *)v6 + 187) == 0;
  }
  v282 = *((_BYTE *)v6 + 208);
  if ( v282 > 0 )
    *((_BYTE *)v6 + 208) = v282 + 1;
  v283 = *((_BYTE *)v6 + 209);
  if ( v283 > 0 )
    *((_BYTE *)v6 + 209) = v283 + 1;
  return 0;
}

