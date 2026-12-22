// RVA 0x1d0520  size 9188 B  kind function
// class -
// symbol sub_1E5DCDD0520  category imgui
// body is Hex-Rays output, unmodified: 001d0520.c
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
  void *v45; // r11
  unsigned __int8 *v46; // r9
  unsigned __int64 v47; // r12
  __int64 v48; // rax
  size_t v49; // r15
  __int64 v50; // r8
  __int64 v51; // rbx
  char v52; // al
  char v53; // al
  char v54; // al
  float *v55; // r12
  __int64 v56; // rax
  __int64 v57; // rcx
  float v58; // xmm0_4
  __int64 v59; // rax
  bool v60; // al
  float v61; // xmm1_4
  int v62; // xmm0_4
  char v63; // r15
  __int64 v64; // rcx
  float v65; // xmm0_4
  float v66; // xmm1_4
  __int64 v67; // rax
  float v68; // xmm0_4
  float *v69; // rax
  float v70; // xmm3_4
  float v71; // xmm0_4
  float v72; // xmm2_4
  float v73; // xmm4_4
  float v74; // xmm6_4
  float v75; // xmm1_4
  float v76; // xmm5_4
  char v77; // cl
  float v78; // xmm10_4
  float v79; // xmm11_4
  __int64 v80; // rcx
  int v81; // r8d
  float v82; // xmm2_4
  float v83; // xmm0_4
  __int64 v84; // rdx
  float v85; // xmm1_4
  __int64 v86; // rax
  float v87; // xmm1_4
  char v88; // al
  float v89; // xmm0_4
  float v90; // xmm0_4
  float *v91; // rax
  __m128 v92; // xmm3
  __m128 v93; // xmm1
  __int64 v94; // rcx
  float v95; // xmm1_4
  float v96; // xmm0_4
  __int64 v97; // rax
  float v98; // xmm2_4
  float v99; // xmm1_4
  __m128 v100; // xmm0
  size_t v101; // r13
  __int64 v102; // rcx
  __int64 v103; // rax
  int v104; // xmm0_4
  _QWORD *v105; // rdx
  _QWORD *v106; // rbx
  int v107; // ecx
  int v108; // r8d
  int v109; // eax
  bool v110; // bl
  int v111; // eax
  float v112; // xmm1_4
  _DWORD *v113; // rax
  int v114; // xmm0_4
  float v115; // xmm9_4
  float v116; // xmm4_4
  float v117; // xmm8_4
  float v118; // xmm5_4
  float v119; // xmm3_4
  float v120; // xmm2_4
  float v121; // xmm7_4
  float v122; // xmm6_4
  float v123; // xmm2_4
  float v124; // xmm3_4
  float v125; // xmm0_4
  float v126; // xmm1_4
  __int64 v127; // rax
  float v128; // xmm3_4
  float v129; // xmm2_4
  float v130; // xmm0_4
  float v131; // xmm0_4
  float v132; // xmm1_4
  float v133; // xmm2_4
  int v134; // r12d
  char v135; // cl
  float v136; // xmm4_4
  float v137; // xmm5_4
  float v138; // xmm1_4
  float v139; // xmm0_4
  bool v140; // cl
  float v141; // xmm2_4
  float v142; // xmm1_4
  float v143; // xmm0_4
  __m128 *v144; // rax
  __m128 v145; // xmm6
  float v146; // xmm3_4
  float v147; // xmm1_4
  float v148; // xmm2_4
  __int64 v149; // rcx
  float v150; // xmm14_4
  float v151; // xmm0_4
  __int64 v152; // rax
  float v153; // xmm14_4
  float v154; // xmm8_4
  float v155; // xmm12_4
  float v156; // xmm1_4
  float v157; // xmm13_4
  float v158; // xmm5_4
  float v159; // xmm1_4
  float v160; // xmm7_4
  float v161; // xmm10_4
  float v162; // xmm5_4
  float v163; // xmm7_4
  float v164; // xmm11_4
  float v165; // xmm2_4
  float v166; // xmm9_4
  float v167; // xmm1_4
  float *v168; // rax
  float v169; // xmm1_4
  float v170; // xmm0_4
  float v171; // xmm0_4
  float v172; // xmm1_4
  float v173; // xmm2_4
  float v174; // xmm0_4
  float v175; // xmm0_4
  float v176; // xmm0_4
  float v177; // xmm9_4
  void **v178; // rax
  int v179; // edx
  int v180; // r8d
  int v181; // r9d
  double v182; // xmm0_8
  void *v183; // rcx
  _DWORD *v184; // rax
  int v185; // xmm0_4
  __int64 v186; // rcx
  __int64 v187; // r15
  __int64 v188; // r13
  int v189; // r8d
  int v190; // ecx
  int v191; // ecx
  int v192; // eax
  __int128 v193; // xmm0
  __int64 v194; // r9
  __int64 v195; // rax
  __int64 v196; // rcx
  __int64 v197; // rax
  int v198; // xmm1_4
  int v199; // xmm2_4
  char v200; // bl
  _QWORD *v201; // r13
  __int64 v202; // rdx
  bool v203; // r8
  __int64 v204; // rax
  __int64 v205; // rax
  unsigned __int8 v206; // r8
  bool v207; // cl
  float v208; // xmm5_4
  float v209; // xmm1_4
  float v210; // xmm6_4
  float v211; // xmm4_4
  float v212; // xmm1_4
  float v213; // xmm7_4
  float v214; // xmm9_4
  float v215; // xmm10_4
  float v216; // xmm3_4
  float v217; // xmm8_4
  float v218; // xmm11_4
  float v219; // xmm2_4
  float v220; // xmm12_4
  float v221; // xmm6_4
  float v222; // xmm2_4
  float v223; // xmm13_4
  float v224; // xmm7_4
  float v225; // xmm3_4
  double v226; // xmm3_8
  double v227; // xmm2_8
  float v228; // xmm0_4
  float v229; // xmm1_4
  double v230; // xmm2_8
  float v231; // xmm0_4
  int v232; // xmm0_4
  float v233; // xmm0_4
  _QWORD *v234; // rcx
  int v235; // edx
  __int16 v236; // cx
  bool v237; // r9
  __int16 v238; // r8
  bool v239; // zf
  __int16 v240; // cx
  __int16 v241; // r8
  char v242; // al
  __int16 v243; // cx
  __int16 v244; // r9
  int v245; // ecx
  int v246; // ecx
  __int64 v247; // rdx
  int v248; // eax
  int v249; // ecx
  int v250; // ecx
  __int64 v251; // rdx
  int v252; // ecx
  int v253; // ecx
  __int64 v254; // rdx
  char v255; // al
  char v256; // al
  float v257; // xmm8_4
  float v258; // xmm7_4
  float v259; // xmm2_4
  __int64 v260; // rdx
  float v261; // xmm2_4
  float v262; // xmm3_4
  float v263; // xmm0_4
  float v264; // xmm1_4
  int v265; // r8d
  int v266; // ecx
  __int128 v267; // xmm0
  int v268; // eax
  __int64 v269; // rcx
  __int64 v270; // rax
  __int64 v271; // rdx
  float v272; // xmm0_4
  __int64 v273; // rax
  bool v274; // al
  __int64 v275; // rcx
  bool v276; // al
  char v277; // cl
  char v278; // al
  char v279; // al
  bool v280; // al
  char v281; // al
  char v282; // al
  bool v284; // [rsp+48h] [rbp-C0h]
  char v285; // [rsp+49h] [rbp-BFh]
  char v286; // [rsp+4Ah] [rbp-BEh]
  int v287; // [rsp+4Ch] [rbp-BCh]
  int v288; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v289; // [rsp+58h] [rbp-B0h] BYREF
  int v290; // [rsp+60h] [rbp-A8h]
  __int64 v291; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v292; // [rsp+70h] [rbp-98h] BYREF
  float v293; // [rsp+78h] [rbp-90h]
  float v294; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v295; // [rsp+80h] [rbp-88h] BYREF
  float v296; // [rsp+84h] [rbp-84h]
  __int128 v297; // [rsp+88h] [rbp-80h] BYREF
  __int128 v298; // [rsp+98h] [rbp-70h]
  __int128 v299; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v300; // [rsp+B8h] [rbp-50h]
  float v301; // [rsp+C0h] [rbp-48h] BYREF
  __m512i v302; // [rsp+C8h] [rbp-40h]
  _BYTE v303[24]; // [rsp+108h] [rbp+0h]
  __int128 v304; // [rsp+128h] [rbp+20h] BYREF
  unsigned int v305[46]; // [rsp+138h] [rbp+30h] BYREF
  char v308; // [rsp+248h] [rbp+140h]
  bool v309; // [rsp+248h] [rbp+140h]
  bool v310; // [rsp+250h] [rbp+148h]
  float v311; // [rsp+250h] [rbp+148h]

  v5 = qword_1E5DD3EA8C8;
  v300 = sub_1E5DCDCDFC0(a1);
  v6 = (_DWORD *)v300;
  v7 = v300 == 0;
  v310 = v300 == 0;
  if ( !v300 )
  {
    v6 = sub_1E5DCDCE330(a1, a3);
    v7 = 1;
  }
  v8 = a3 | 6;
  if ( (a3 & 0xC0200) != 0xC0200 )
    v8 = a3;
  v9 = *(_DWORD *)(v5 + 16288);
  v290 = v9;
  v10 = v6[152];
  v288 = v10;
  v11 = !*(_DWORD *)(v5 + 16408) && *(_BYTE *)(v5 + 16301);
  *((_BYTE *)v6 + 190) = v11;
  v12 = v10 < v9 - 1;
  v285 = v12;
  if ( (v8 & 0x4000000) != 0 )
  {
    v12 |= v6[51] != *(_DWORD *)(56LL * *(int *)(v5 + 19168) + *(_QWORD *)(v5 + 19160))
        || v6 != *(_DWORD **)(56LL * *(int *)(v5 + 19168) + *(_QWORD *)(v5 + 19160) + 8);
    v285 = v12;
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
    v10 = v288;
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
  v292 = v16;
  if ( !v6[60] )
    sub_1E5DCDDF140(v6 + 60, v6 + 4);
  *(_QWORD *)(v5 + 16456) = v6;
  *(_OWORD *)&v303[4] = 0;
  v302.m512i_i64[0] = (__int64)v6;
  *(_OWORD *)&v302.m512i_u64[1] = *(_OWORD *)(v5 + 18872);
  *(_OWORD *)&v302.m512i_u64[3] = *(_OWORD *)(v5 + 18888);
  *(_OWORD *)&v302.m512i_u64[5] = *(_OWORD *)(v5 + 18904);
  v302.m512i_i64[7] = *(_QWORD *)(v5 + 18920);
  *(_DWORD *)v303 = *(_DWORD *)(v5 + 18928);
  *(_WORD *)&v303[4] = *((_WORD *)v6 + 120);
  *(_WORD *)&v303[6] = *(_WORD *)(v5 + 19056);
  *(_WORD *)&v303[8] = *(_WORD *)(v5 + 19072);
  *(_WORD *)&v303[10] = *(_WORD *)(v5 + 19088);
  *(_WORD *)&v303[12] = *(_WORD *)(v5 + 19104);
  *(_WORD *)&v303[14] = *(_WORD *)(v5 + 19136);
  *(_WORD *)&v303[16] = *(_WORD *)(v5 + 19120);
  *(_WORD *)&v303[18] = *(_WORD *)(v5 + 19168);
  *(_WORD *)&v303[20] = *(_WORD *)(v5 + 24160);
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
  *(__m512i *)(v22 + v23) = v302;
  *(_OWORD *)(v22 + v23 + 64) = *(_OWORD *)v303;
  *(_QWORD *)(v22 + v23 + 80) = *(_QWORD *)&v303[16];
  ++*v17;
  if ( (v8 & 0x10000000) != 0 )
    ++*(_DWORD *)(v5 + 19200);
  if ( v288 != v9 )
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
  v284 = 0;
  v33 = 0;
  v308 = 0;
  if ( (*(_BYTE *)(v5 + 18936) & 1) != 0 )
  {
    v34 = *(unsigned int *)(v5 + 18940);
    v35 = *((char *)v6 + 220);
    v284 = (v35 & (unsigned int)v34) != 0;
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
    v308 = 1;
    if ( *(float *)(v5 + 18972) > 0.0 )
    {
LABEL_69:
      sub_1E5DCDD3750(v6, v5 + 18968);
      goto LABEL_70;
    }
LABEL_68:
    v308 = 0;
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
  v39 = v290;
  if ( (*(_BYTE *)(v5 + 18936) & 4) != 0 )
  {
    *((_QWORD *)v6 + 9) = *(_QWORD *)(v5 + 18976);
  }
  else if ( v288 != v290 )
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
  if ( v288 != v39 )
  {
    v287 = v8 & 0x3000000;
    v286 = *((_BYTE *)v6 + 217);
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
      || !v300
      || (v45 = *((void **)v6 + 1), v46 = a1, !strcmp((const char *)a1, (const char *)v45)) )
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
        v45 = (void *)sub_1E5DD0CB000(v49);
        v51 = qword_1E5DD3EA8C8;
        if ( qword_1E5DD3EA8C8 )
          sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v50, v49);
        LODWORD(v47) = v49;
        v46 = a1;
      }
      *((_QWORD *)v6 + 1) = memmove(v45, v46, v49);
      v6[30] = v47;
    }
    sub_1E5DCDCE7D0((__int64)v6, (__int64)(v6 + 14), (__int64)(v6 + 16));
    v52 = *((_BYTE *)v6 + 216);
    if ( v52 > 0 )
      *((_BYTE *)v6 + 216) = v52 - 1;
    v53 = *((_BYTE *)v6 + 217);
    if ( v53 > 0 )
      *((_BYTE *)v6 + 217) = v53 - 1;
    v54 = *((_BYTE *)v6 + 218);
    if ( v54 > 0 )
      *((_BYTE *)v6 + 218) = v54 - 1;
    if ( !v300 && (!v33 || !v308) )
      *((_BYTE *)v6 + 217) = 1;
    if ( v285 )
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
          if ( !v308 )
          {
            v6[13] = 0;
            v6[11] = 0;
          }
          *((_QWORD *)v6 + 8) = 0;
          *((_QWORD *)v6 + 7) = 0;
        }
      }
    }
    v55 = **(float ***)(v51 + 19216);
    *((_QWORD *)v6 + 3) = v55;
    *(_QWORD *)(v51 + 16456) = v6;
    v56 = (int)v6[108];
    if ( (_DWORD)v56 == -1 )
      v57 = 0;
    else
      v57 = *(_QWORD *)(v51 + 19984) + 592 * v56;
    *(_QWORD *)(v51 + 19944) = v57;
    v58 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
    v59 = *((_QWORD *)v6 + 109);
    if ( v59 )
      v58 = v58 * *(float *)(v59 + 656);
    *(float *)(v51 + 15768) = v58;
    *(float *)(v51 + 15744) = v58;
    v60 = !v57 && !*((_QWORD *)v6 + 53);
    *((_BYTE *)v6 + 352) = v60;
    if ( (v8 & 0x1000000) != 0 )
    {
      v61 = *(float *)(v5 + 14624);
    }
    else if ( (v8 & 0x6000000) == 0 || (v8 & 0x8000000) != 0 )
    {
      v61 = *(float *)(v5 + 14596);
    }
    else
    {
      v61 = *(float *)(v5 + 14632);
    }
    *((float *)v6 + 23) = v61;
    *((_QWORD *)v6 + 10) = *(_QWORD *)(v5 + 14584);
    if ( (v8 & 0x5010000) == 0x1000000 && v61 == 0.0 )
    {
      if ( (v8 & 0x400) != 0 )
        v62 = *(_DWORD *)(v5 + 14588);
      else
        v62 = 0;
      v6[20] = 0;
      v6[21] = v62;
    }
    *((float *)v6 + 89) = fmaxf(fmaxf(*((float *)v6 + 20), *(float *)(v5 + 14652)), *(float *)(v5 + 19036));
    v6[90] = *(_DWORD *)(v5 + 19040);
    v63 = v310;
    if ( (v8 & 0x21) != 0 )
    {
      *((_BYTE *)v6 + 185) = 0;
    }
    else
    {
      v64 = *(_QWORD *)v6;
      if ( (v6[5] & 1) != 0 )
      {
        v65 = 0.0;
      }
      else
      {
        v66 = *(float *)(v64 + 15748) * *((float *)v6 + 164);
        v67 = *((_QWORD *)v6 + 109);
        if ( v67 )
          v66 = v66 * *(float *)(v67 + 656);
        v65 = (float)(*(float *)(v64 + 14640) + *(float *)(v64 + 14640)) + v66;
      }
      v68 = v65 + *((float *)v6 + 9);
      if ( *(_DWORD **)(v5 + 16464) == v6 && !*(_DWORD *)(v5 + 16532) && !*(_DWORD *)(v5 + 16536) )
      {
        v69 = *(float **)(v51 + 16456);
        v70 = fmaxf(*((float *)v6 + 9), v69[143]);
        v71 = fminf(v68, v69[145]);
        v72 = fminf(*((float *)v6 + 8) + *((float *)v6 + 12), v69[144]);
        v73 = *(float *)(v51 + 14676);
        v74 = *(float *)(v51 + 3656);
        if ( v74 >= (float)(fmaxf(*((float *)v6 + 8), v69[142]) - v73) )
        {
          v75 = *(float *)(v51 + 14680);
          v76 = *(float *)(v51 + 3660);
          if ( v76 >= (float)(v70 - v75)
            && (float)(v73 + v72) > v74
            && (float)(v75 + v71) > v76
            && *(_WORD *)(v5 + 14450) == 2 )
          {
            *((_BYTE *)v6 + 186) = 1;
          }
        }
      }
      if ( *((_BYTE *)v6 + 186) )
      {
        v77 = *((_BYTE *)v6 + 185);
        *((_BYTE *)v6 + 185) = v77 == 0;
        if ( v77 )
          v63 = 1;
        if ( (v6[5] & 0x100) == 0 && *(float *)(v51 + 24340) <= 0.0 )
          *(_DWORD *)(v51 + 24340) = *(_DWORD *)(v51 + 28);
      }
    }
    *((_BYTE *)v6 + 186) = 0;
    v78 = *((float *)v6 + 43);
    v79 = *((float *)v6 + 44);
    v6[24] = 0;
    v6[26] = 0;
    v80 = *(_QWORD *)v6;
    v81 = v6[5];
    if ( (v81 & 1) != 0 )
    {
      v82 = 0.0;
    }
    else
    {
      v83 = *((float *)v6 + 164) * *(float *)(v80 + 15748);
      v84 = *((_QWORD *)v6 + 109);
      if ( v84 )
        v83 = v83 * *(float *)(v84 + 656);
      v82 = (float)(*(float *)(v80 + 14640) + *(float *)(v80 + 14640)) + v83;
    }
    if ( (v81 & 0x400) != 0 )
    {
      v85 = *((float *)v6 + 164) * *(float *)(v80 + 15748);
      v86 = *((_QWORD *)v6 + 109);
      if ( v86 )
        v85 = v85 * *(float *)(v86 + 656);
      v87 = (float)(v85 + *((float *)v6 + 90)) + (float)(*(float *)(v80 + 14640) + *(float *)(v80 + 14640));
    }
    else
    {
      v87 = 0.0;
    }
    *((float *)v6 + 25) = v87 + v82;
    v6[27] = 0;
    *(_QWORD *)(v6 + 43) = 0;
    sub_1E5DCDCE920(&v291, (__int64)v6, (float *)v6 + 16);
    if ( (v8 & 0x40) == 0 || *((_BYTE *)v6 + 185) )
    {
      v88 = *((_BYTE *)v6 + 208);
      if ( v88 > 0 || *((char *)v6 + 209) > 0 )
      {
        if ( !v33 && v88 > 0 )
        {
          if ( *((_BYTE *)v6 + 210) )
            v89 = fmaxf(*((float *)v6 + 12), *(float *)&v291);
          else
            v89 = *(float *)&v291;
          *((float *)v6 + 12) = v89;
          v310 = 1;
        }
        if ( !v308 && *((char *)v6 + 209) > 0 )
        {
          if ( *((_BYTE *)v6 + 210) )
            v90 = fmaxf(*((float *)v6 + 13), *((float *)&v291 + 1));
          else
            v90 = *((float *)&v291 + 1);
          *((float *)v6 + 13) = v90;
          v63 = 1;
        }
        if ( !*((_BYTE *)v6 + 185) && (v6[5] & 0x100) == 0 && *(float *)(qword_1E5DD3EA8C8 + 24340) <= 0.0 )
          *(_DWORD *)(qword_1E5DD3EA8C8 + 24340) = *(_DWORD *)(qword_1E5DD3EA8C8 + 28);
      }
    }
    else
    {
      if ( !v33 )
      {
        v6[12] = v291;
        v310 = 1;
      }
      if ( !v308 )
      {
        v6[13] = HIDWORD(v291);
        v63 = 1;
      }
    }
    v91 = sub_1E5DCDCE590(&v301, (__int64 *)v6, (_QWORD *)v6 + 6);
    v92 = (__m128)*(unsigned int *)v91;
    v93 = (__m128)*((unsigned int *)v91 + 1);
    v6[12] = v92.m128_i32[0];
    v6[13] = v93.m128_i32[0];
    if ( !*((_BYTE *)v6 + 185) || (v8 & 0x1000000) != 0 )
    {
      v100 = _mm_unpacklo_ps(v92, v93);
      v99 = _mm_shuffle_ps(v100, v100, 85).m128_f32[0];
      v289 = v100.m128_u64[0];
      v98 = v100.m128_f32[0];
    }
    else
    {
      v94 = *(_QWORD *)v6;
      if ( (v6[5] & 1) != 0 )
      {
        v95 = 0.0;
      }
      else
      {
        v96 = *(float *)(v94 + 15748) * *((float *)v6 + 164);
        v97 = *((_QWORD *)v6 + 109);
        if ( v97 )
          v96 = v96 * *(float *)(v97 + 656);
        v95 = (float)(*(float *)(v94 + 14640) + *(float *)(v94 + 14640)) + v96;
      }
      v98 = (float)(*((float *)v6 + 8) + v92.m128_f32[0]) - *((float *)v6 + 8);
      v99 = (float)(v95 + *((float *)v6 + 9)) - *((float *)v6 + 9);
    }
    *((float *)v6 + 10) = v98;
    *((float *)v6 + 11) = v99;
    v101 = -1;
    if ( v285 )
    {
      v6[53] = -1;
      if ( (v8 & 0xC000000) == 0x4000000 && !v284 )
      {
        v102 = 56LL * *(int *)(v5 + 19168);
        v103 = *(_QWORD *)(v5 + 19176);
        v104 = *(_DWORD *)(v102 + v103 - 16);
        v6[8] = *(_DWORD *)(v102 + v103 - 20);
        v6[9] = v104;
      }
    }
    if ( (v8 & 0x1000000) != 0 )
    {
      v105 = v292;
      v106 = v292 + 50;
      *((_WORD *)v6 + 99) = *((_WORD *)v292 + 200);
      v107 = *((_DWORD *)v106 + 1);
      if ( *(_DWORD *)v106 == v107 )
      {
        v108 = *(_DWORD *)v106 + 1;
        if ( v107 )
          v109 = v107 + v107 / 2;
        else
          v109 = 8;
        if ( v109 > v108 )
          v108 = v109;
        sub_1E5DCDDF040(v106, (unsigned int)v108);
        v105 = v292;
      }
      *(_QWORD *)(v106[1] + 8LL * (int)(*(_DWORD *)v106)++) = v6;
      v110 = v284;
      v111 = v8 & 0x3000000;
      if ( (v8 & 0x4000000) == 0 && !v284 && v287 != 50331648 )
        *((_QWORD *)v6 + 4) = v105[32];
    }
    else
    {
      v110 = v284;
      v111 = v8 & 0x3000000;
    }
    v112 = *((float *)v6 + 56);
    if ( v112 == 3.4028235e38 || *((_BYTE *)v6 + 217) )
    {
      if ( (v8 & 0x10000000) != 0
        || (v8 & 0x4000000) != 0 && !v110 && v286 > 0
        || (v8 & 0x2000000) != 0 && !v110 && v111 != 50331648 )
      {
        v113 = (_DWORD *)sub_1E5DCDD8BF0(&v289, v6);
        v114 = v113[1];
        v6[8] = *v113;
        v6[9] = v114;
      }
    }
    else
    {
      *(float *)&v289 = v112 - (float)(*((float *)v6 + 58) * *((float *)v6 + 10));
      *((float *)&v289 + 1) = *((float *)v6 + 57) - (float)(*((float *)v6 + 59) * *((float *)v6 + 11));
      sub_1E5DCDD35B0(v6, &v289, 0);
    }
    v115 = v55[2];
    v116 = v115 + v55[4];
    v117 = v55[1];
    v118 = v117 + v55[3];
    *(_QWORD *)&v299 = __PAIR64__(LODWORD(v115), LODWORD(v117));
    *((_QWORD *)&v299 + 1) = __PAIR64__(LODWORD(v116), LODWORD(v118));
    v119 = fmaxf(*(float *)(v5 + 14776), *(float *)(v5 + 14784));
    v120 = fmaxf(*(float *)(v5 + 14772), *(float *)(v5 + 14780));
    v121 = (float)(v55[5] + v55[7]) - v120;
    v122 = (float)(v55[6] + v55[8]) - v119;
    v123 = v120 + v55[5];
    v124 = v119 + v55[6];
    *(_QWORD *)&v304 = __PAIR64__(LODWORD(v124), LODWORD(v123));
    *((_QWORD *)&v304 + 1) = __PAIR64__(LODWORD(v122), LODWORD(v121));
    if ( !v110 && (v8 & 0x1000000) == 0 && (float)(v118 - v117) > 0.0 && (float)(v116 - v115) > 0.0 )
    {
      v125 = *((float *)v6 + 11);
      if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 95) && (v6[5] & 1) == 0 )
      {
        v126 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
        v127 = *((_QWORD *)v6 + 109);
        if ( v127 )
          v126 = v126 * *(float *)(v127 + 656);
        v125 = (float)(*(float *)(*(_QWORD *)v6 + 14640LL) + *(float *)(*(_QWORD *)v6 + 14640LL)) + v126;
      }
      v128 = v124 - v125;
      v129 = v123 - *((float *)v6 + 10);
      v130 = *((float *)v6 + 9);
      if ( v128 <= v130 )
        v128 = fminf(v122, v130);
      v131 = *((float *)v6 + 8);
      if ( v129 <= v131 )
        v129 = fminf(v121, v131);
      *((float *)v6 + 8) = v129;
      *((float *)v6 + 9) = v128;
    }
    v132 = (float)(int)*((float *)v6 + 9);
    *((float *)v6 + 8) = (float)(int)*((float *)v6 + 8);
    *((float *)v6 + 9) = v132;
    if ( (v8 & 0x1000000) != 0 )
    {
      v133 = *(float *)(v5 + 14620);
    }
    else if ( (v8 & 0xC000000) == 0x4000000 )
    {
      v133 = *(float *)(v5 + 14628);
    }
    else
    {
      v133 = *(float *)(v5 + 14592);
    }
    *((float *)v6 + 22) = v133;
    v309 = 0;
    if ( v285 && (v8 & 0x1000) == 0 )
      v309 = (v8 & 0x4000000) != 0 || (v8 & 0x3000000) == 0;
    v295 = -1;
    *(_OWORD *)v305 = 0;
    v134 = (*(_BYTE *)(v5 + 94) != 0) + 1;
    *(float *)&v289 = (float)(int)fmaxf(
                                    *(float *)(v5 + 15744) * 1.1,
                                    (float)(*(float *)(v5 + 15744) * 0.2) + (float)(v133 + 1.0));
    if ( *((_BYTE *)v6 + 185) || !sub_1E5DCDCEC80((__int64)v6, &v291, &v295, v134, v305, &v304) )
    {
      v135 = v310;
    }
    else
    {
      v63 = 1;
      v135 = 1;
    }
    *((_BYTE *)v6 + 193) = v295;
    if ( !*((_BYTE *)v6 + 185) )
    {
      v136 = *((float *)v6 + 13) - (float)(*((float *)v6 + 27) + *((float *)v6 + 25));
      v137 = *((float *)v6 + 12);
      if ( v300 )
      {
        v138 = (float)(*((float *)v6 + 20) + *((float *)v6 + 20)) + *((float *)v6 + 14);
        v139 = (float)(*((float *)v6 + 21) + *((float *)v6 + 21)) + *((float *)v6 + 15);
      }
      else
      {
        v138 = 0.0;
        v139 = 0.0;
      }
      if ( !v135 )
        v137 = (float)(*((float *)v6 + 128) - *((float *)v6 + 126)) + v78;
      if ( !v63 )
        v136 = (float)(*((float *)v6 + 129) - *((float *)v6 + 127)) + v79;
      v140 = (v8 & 0x4000) != 0 || v139 > v136 && (v8 & 8) == 0;
      *((_BYTE *)v6 + 181) = v140;
      if ( (v8 & 0x8000) != 0
        || (!v140 ? (v141 = 0.0) : (v141 = *(float *)(v5 + 14692)), v138 > (float)(v137 - v141) && (v8 & 0x808) == 0x800) )
      {
        *((_BYTE *)v6 + 180) = 1;
        if ( !v140 )
        {
          v140 = v139 > v136 && (v8 & 8) == 0;
          *((_BYTE *)v6 + 181) = v140;
        }
        v142 = *(float *)(v5 + 14692);
      }
      else
      {
        *((_BYTE *)v6 + 180) = 0;
        v142 = 0.0;
      }
      if ( v140 )
        v143 = *(float *)(v5 + 14692);
      else
        v143 = 0.0;
      *((float *)v6 + 43) = v143;
      *((float *)v6 + 26) = v143 + *((float *)v6 + 26);
      *((float *)v6 + 44) = v142;
      *((float *)v6 + 27) = v142 + *((float *)v6 + 27);
    }
    if ( (v8 & 0x5000000) != 0x1000000 || v287 == 50331648 )
      v144 = (__m128 *)&v299;
    else
      v144 = (__m128 *)(v292 + 71);
    v145 = *v144;
    v146 = *((float *)v6 + 9);
    v147 = v146 + *((float *)v6 + 11);
    v311 = *((float *)v6 + 8);
    v148 = v311 + *((float *)v6 + 10);
    v149 = *(_QWORD *)v6;
    if ( (v6[5] & 1) != 0 )
    {
      v150 = 0.0;
    }
    else
    {
      v151 = *(float *)(v149 + 15748) * *((float *)v6 + 164);
      v152 = *((_QWORD *)v6 + 109);
      if ( v152 )
        v151 = v151 * *(float *)(v152 + 656);
      v150 = (float)(*(float *)(v149 + 14640) + *(float *)(v149 + 14640)) + v151;
    }
    LODWORD(v299) = v6[8];
    v301 = *((float *)v6 + 9);
    *((float *)&v299 + 1) = v301;
    v296 = v311 + *((float *)v6 + 12);
    *((float *)&v299 + 2) = v296;
    v153 = v150 + v146;
    *((float *)&v299 + 3) = v153;
    *((float *)v6 + 122) = v311;
    *((float *)v6 + 123) = v146;
    *((float *)v6 + 124) = v148;
    *((float *)v6 + 125) = v147;
    *((float *)v6 + 122) = fmaxf(*((float *)v6 + 122), v145.m128_f32[0]);
    v154 = _mm_shuffle_ps(v145, v145, 85).m128_f32[0];
    *((float *)v6 + 123) = fmaxf(v146, v154);
    v155 = _mm_shuffle_ps(v145, v145, 255).m128_f32[0];
    v156 = fminf(*((float *)v6 + 125), v155);
    v157 = _mm_shuffle_ps(v145, v145, 170).m128_f32[0];
    *((float *)v6 + 124) = fminf(*((float *)v6 + 124), v157);
    *((float *)v6 + 125) = v156;
    v158 = *((float *)v6 + 8);
    v159 = v158 + *((float *)v6 + 24);
    *((float *)v6 + 126) = v159;
    v160 = *((float *)v6 + 9);
    v161 = v160 + *((float *)v6 + 25);
    *((float *)v6 + 127) = v161;
    v162 = (float)(v158 + *((float *)v6 + 10)) - *((float *)v6 + 26);
    *((float *)v6 + 128) = v162;
    v163 = (float)(v160 + *((float *)v6 + 11)) - *((float *)v6 + 27);
    *((float *)v6 + 129) = v163;
    if ( (v8 & 0x401) == 1 )
      v164 = *((float *)v6 + 23);
    else
      v164 = *(float *)(v5 + 14648);
    v165 = fmaxf((float)(int)(float)(*((float *)v6 + 20) * 0.5), *((float *)v6 + 23));
    v166 = (float)(int)(float)((float)(v159 + 0.5) + v165);
    *((float *)v6 + 130) = v166;
    v167 = (float)(int)(float)((float)(v161 + 0.5) + v164);
    *((float *)v6 + 131) = v167;
    *((float *)v6 + 132) = (float)(int)(float)((float)(v162 + 0.5) - v165);
    *((float *)v6 + 133) = (float)(int)(float)((float)(v163 + 0.5) - *((float *)v6 + 23));
    v168 = (float *)(v6 + 131);
    if ( v154 <= v167 )
      v169 = fminf(v155, *v168);
    else
      v169 = v154;
    if ( v145.m128_f32[0] <= v166 )
      v170 = fminf(v157, v166);
    else
      v170 = v145.m128_f32[0];
    *((float *)v6 + 130) = v170;
    *v168 = v169;
    v171 = *((float *)v6 + 133);
    if ( v154 <= v171 )
      v172 = fminf(v155, v171);
    else
      v172 = v154;
    v173 = *((float *)v6 + 132);
    if ( v145.m128_f32[0] <= v173 )
      v174 = fminf(v157, v173);
    else
      v174 = v145.m128_f32[0];
    *((float *)v6 + 132) = v174;
    *((float *)v6 + 133) = v172;
    v175 = *((float *)v6 + 10);
    if ( v175 <= 0.0 || (v8 & 0x2000040) != 0 )
      v176 = *(float *)(v5 + 15744) * 16.0;
    else
      v176 = v175 * 0.64999998;
    *((float *)v6 + 154) = (float)(int)v176;
    *((float *)v6 + 35) = fmaxf(
                            0.0,
                            (float)((float)(*((float *)v6 + 20) + *((float *)v6 + 20)) + *((float *)v6 + 14))
                          - (float)(*((float *)v6 + 128) - *((float *)v6 + 126)));
    *((float *)v6 + 36) = fmaxf(
                            0.0,
                            (float)((float)(*((float *)v6 + 21) + *((float *)v6 + 21)) + *((float *)v6 + 15))
                          - (float)(*((float *)v6 + 129) - *((float *)v6 + 127)));
    v177 = *(float *)(sub_1E5DCDD7560(&v297, v6) + 4);
    *((float *)v6 + 38) = *(float *)(v5 + 18988) + *((float *)v6 + 38);
    v297 = 0;
    v298 = 0;
    do
      ++v101;
    while ( a1[v101] );
    std::string::string(&v297, a1, v101);
    v178 = sub_1E5DCC2A7F0((void **)&v297, "##scrolling_animation", 0x15u);
    if ( (unsigned __int64)v178[3] > 0xF )
      v178 = (void **)*v178;
    LOBYTE(v180) = 1;
    v182 = sub_1E5DCE823F0((_DWORD)v178, v179, v180, v181, LODWORD(v177), 1041865114);
    if ( *((_QWORD *)&v298 + 1) > 0xFu )
    {
      v183 = (void *)v297;
      if ( (unsigned __int64)(*((_QWORD *)&v298 + 1) + 1LL) >= 0x1000 )
      {
        v183 = *(void **)(v297 - 8);
        if ( (unsigned __int64)(v297 - (_QWORD)v183 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v183);
    }
    if ( (unsigned __int8)sub_1E5DCDD4420(0) )
    {
      v184 = (_DWORD *)sub_1E5DCDD7560(&v297, v6);
      v185 = v184[1];
      v6[33] = *v184;
      v6[34] = v185;
      v6[37] = 2139095039;
      v6[38] = 2139095039;
    }
    else if ( *((float *)v6 + 34) != v177 )
    {
      v6[34] = LODWORD(v182);
    }
    *((_QWORD *)v6 + 14) = 0;
    sub_1E5DCDF77D0(*((_QWORD *)v6 + 83), *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 15736) + 64LL) + 8LL));
    v186 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v187 = *(_QWORD *)(v186 + 16456);
    v188 = *(_QWORD *)(v187 + 664);
    *(_QWORD *)&v297 = __PAIR64__(LODWORD(v154), v145.m128_u32[0]);
    *((_QWORD *)&v297 + 1) = __PAIR64__(
                               COERCE_UNSIGNED_INT(fmaxf(v154, v155)),
                               COERCE_UNSIGNED_INT(fmaxf(v145.m128_f32[0], v157)));
    v189 = *(_DWORD *)(v188 + 92);
    v190 = *(_DWORD *)(v188 + 88);
    if ( v190 == v189 )
    {
      v191 = v190 + 1;
      if ( v189 )
        v192 = v189 + v189 / 2;
      else
        v192 = 8;
      if ( v192 > v191 )
        v191 = v192;
      sub_1E5DCDDFCA0(v188 + 88, (unsigned int)v191);
    }
    v193 = v297;
    *(_OWORD *)(*(_QWORD *)(v188 + 96) + 16LL * (int)(*(_DWORD *)(v188 + 88))++) = v297;
    *(_OWORD *)(v188 + 136) = v193;
    sub_1E5DCDF7450(v188);
    v195 = *(_QWORD *)(v187 + 664);
    v196 = 2LL * *(int *)(v195 + 88);
    v197 = *(_QWORD *)(v195 + 96);
    LODWORD(v193) = *(_DWORD *)(v197 + 8 * v196 - 12);
    v198 = *(_DWORD *)(v197 + 8 * v196 - 8);
    v199 = *(_DWORD *)(v197 + 8 * v196 - 4);
    *(_DWORD *)(v187 + 568) = *(_DWORD *)(v197 + 8 * v196 - 16);
    *(_DWORD *)(v187 + 572) = v193;
    *(_DWORD *)(v187 + 576) = v198;
    *(_DWORD *)(v187 + 580) = v199;
    v200 = 0;
    v201 = v292;
    if ( (v8 & 0x5000000) == 0x1000000 && v287 != 50331648 )
    {
      if ( *((int *)v292 + 100) >= 2 && (v202 = *(_QWORD *)(v292[51] + 8LL * *((int *)v292 + 100) - 16)) != 0 )
      {
        v292 = *(_QWORD **)(v202 + 32);
        v293 = *(float *)&v292 + *(float *)(v202 + 40);
        v294 = *((float *)&v292 + 1) + *(float *)(v202 + 44);
        *(_QWORD *)&v297 = *((_QWORD *)v6 + 4);
        *((float *)&v297 + 2) = *(float *)&v297 + *((float *)v6 + 10);
        *((float *)&v297 + 3) = *((float *)&v297 + 1) + *((float *)v6 + 11);
        v203 = sub_1E5DCDC4790((float *)&v292, (float *)&v297);
      }
      else
      {
        v203 = 0;
      }
      if ( !*(_DWORD *)(56LL * **((int **)v6 + 83) + *(_QWORD *)(*((_QWORD *)v6 + 83) + 8LL) - 24) )
      {
        v204 = v201[83];
        if ( *(_DWORD *)(v204 + 32) )
        {
          if ( !v203 )
          {
            v200 = 1;
            *((_QWORD *)v6 + 83) = v204;
          }
        }
      }
    }
    v205 = *(_QWORD *)(v5 + 19704);
    if ( !v205 )
      v205 = *(_QWORD *)(v5 + 19224);
    v206 = v309 || v205 && *((_QWORD *)v6 + 113) == *(_QWORD *)(v205 + 904);
    sub_1E5DCDCF820((__int64)v6, (__int64 *)&v299, v206, v194, v134, v305, *(float *)&v289);
    if ( v200 )
      *((_QWORD *)v6 + 83) = v6 + 168;
    v207 = (v8 & 8) == 0 && (v8 & 0x800) != 0;
    v208 = *((float *)v6 + 18);
    if ( v208 == 0.0 )
    {
      v209 = (float)(*((float *)v6 + 10) - (float)(*((float *)v6 + 20) + *((float *)v6 + 20)))
           - (float)(*((float *)v6 + 26) + *((float *)v6 + 24));
      if ( v207 )
        v210 = fmaxf(*((float *)v6 + 14), v209);
      else
        v210 = fmaxf(0.0, v209);
    }
    else
    {
      v210 = *((float *)v6 + 18);
    }
    v211 = *((float *)v6 + 19);
    if ( v211 == 0.0 )
    {
      v212 = (float)(*((float *)v6 + 11) - (float)(*((float *)v6 + 21) + *((float *)v6 + 21)))
           - (float)(*((float *)v6 + 27) + *((float *)v6 + 25));
      if ( (v8 & 8) != 0 )
        v213 = fmaxf(0.0, v212);
      else
        v213 = fmaxf(*((float *)v6 + 15), v212);
    }
    else
    {
      v213 = *((float *)v6 + 19);
    }
    v214 = *((float *)v6 + 20);
    v215 = *((float *)v6 + 33);
    v216 = (float)(int)(float)((float)(*((float *)v6 + 126) - v215) + fmaxf(v214, *((float *)v6 + 23)));
    *((float *)v6 + 134) = v216;
    v217 = *((float *)v6 + 21);
    v218 = *((float *)v6 + 34);
    v219 = (float)(int)(float)(fmaxf(v217, *((float *)v6 + 23)) + (float)(*((float *)v6 + 127) - v218));
    *((float *)v6 + 135) = v219;
    *((float *)v6 + 136) = v210 + v216;
    *((float *)v6 + 137) = v219 + v213;
    *(_OWORD *)(v6 + 138) = *(_OWORD *)(v6 + 134);
    v220 = *((float *)v6 + 8);
    v221 = *((float *)v6 + 24);
    v222 = (float)((float)(v220 - v215) + v214) + v221;
    *((float *)v6 + 146) = v222;
    v223 = *((float *)v6 + 9);
    v224 = *((float *)v6 + 25);
    v225 = (float)((float)(v223 - v218) + v217) + v224;
    *((float *)v6 + 147) = v225;
    if ( v208 == 0.0 )
      v208 = (float)(*((float *)v6 + 10) - (float)(v214 + v214)) - (float)(v221 + *((float *)v6 + 26));
    *((float *)v6 + 148) = v222 + v208;
    if ( v211 == 0.0 )
      v211 = (float)(*((float *)v6 + 11) - (float)(v217 + v217)) - (float)(v224 + *((float *)v6 + 27));
    *((float *)v6 + 149) = v211 + v225;
    *((float *)v6 + 81) = (float)(v221 + v214) - v215;
    *((_QWORD *)v6 + 41) = 0;
    v226 = v214 + v220 - v215 + v221 + 0.0;
    v227 = v217 + v223 - v218 + v224;
    v228 = v226;
    *((float *)v6 + 68) = v228;
    v229 = v227;
    *((float *)v6 + 69) = v229;
    v230 = v227 - *((float *)v6 + 69);
    v231 = v226 - *((float *)v6 + 68);
    *((float *)v6 + 84) = v231;
    *((float *)v6 + 85) = v230;
    LODWORD(v230) = v6[68];
    v232 = v6[69];
    v6[64] = LODWORD(v230);
    v6[65] = v232;
    v6[66] = LODWORD(v230);
    v6[67] = v232;
    v6[70] = LODWORD(v230);
    v6[71] = v232;
    v6[72] = LODWORD(v230);
    v6[73] = v232;
    *((_QWORD *)v6 + 38) = 0;
    *((_QWORD *)v6 + 37) = 0;
    *((_QWORD *)v6 + 39) = 0;
    *((_WORD *)v6 + 160) = 0;
    v6[86] = 0;
    *((_WORD *)v6 + 174) = *((_WORD *)v6 + 175);
    *(_DWORD *)((char *)v6 + 350) = 0x10000;
    *((_BYTE *)v6 + 354) = *((float *)v6 + 36) > 0.0;
    *((_BYTE *)v6 + 355) = 0;
    v233 = *(float *)(v5 + 14652);
    v234 = (_QWORD *)((char *)v6 + 382);
    if ( v285 )
      *v234 = 0;
    v235 = (int)v233;
    *((_WORD *)v6 + 186) = (int)v233;
    v236 = *(_WORD *)v234;
    v237 = v236 != 0;
    v238 = *((_WORD *)v6 + 192);
    if ( v236 )
    {
      v239 = v238 == 0;
      if ( !v238 )
        goto LABEL_391;
      v236 += v235;
    }
    v239 = v238 == 0;
LABEL_391:
    *((_WORD *)v6 + 188) = v236;
    v240 = v238 + v236;
    v241 = *((_WORD *)v6 + 193);
    v242 = v237 || !v239;
    if ( v242 && v241 )
      v240 += v235;
    *((_WORD *)v6 + 189) = v240;
    v243 = v241 + v240;
    v244 = *((_WORD *)v6 + 194);
    if ( v241 )
      v242 = 1;
    if ( v242 && v244 )
      v243 += v235;
    *((_WORD *)v6 + 190) = v243;
    v6[92] = (unsigned __int16)(v244 + v243);
    *(_QWORD *)((char *)v6 + 382) = 0;
    *(_QWORD *)(v6 + 91) = (unsigned int)v6[92];
    *((_QWORD *)v6 + 49) = 0;
    v245 = v6[101];
    if ( v245 < 0 )
    {
      v246 = v245 / 2 + v245;
      v247 = 0;
      if ( v246 > 0 )
        v247 = (unsigned int)v246;
      sub_1E5DCDDF040(v6 + 100, v247);
    }
    v6[100] = 0;
    *((_QWORD *)v6 + 52) = v6 + 156;
    *((_QWORD *)v6 + 53) = 0;
    v248 = 1;
    v6[109] = 1;
    if ( v201 )
      v248 = *((_DWORD *)v201 + 109);
    v6[110] = v248;
    v6[111] = v6[154];
    v6[112] = -1082130432;
    v249 = v6[115];
    if ( v249 < 0 )
    {
      v250 = v249 / 2 + v249;
      v251 = 0;
      if ( v250 > 0 )
        v251 = (unsigned int)v250;
      sub_1E5DCDDFD30(v6 + 114, v251);
    }
    v6[114] = 0;
    v252 = v6[119];
    if ( v252 < 0 )
    {
      v253 = v252 / 2 + v252;
      v254 = 0;
      if ( v253 > 0 )
        v254 = (unsigned int)v253;
      sub_1E5DCDDFD30(v6 + 118, v254);
    }
    v6[118] = 0;
    v255 = *((_BYTE *)v6 + 208);
    if ( v255 > 0 )
      *((_BYTE *)v6 + 208) = v255 - 1;
    v256 = *((_BYTE *)v6 + 209);
    if ( v256 > 0 )
      *((_BYTE *)v6 + 209) = v256 - 1;
    if ( v309 )
    {
      sub_1E5DCDD2B30(v6, 2);
      if ( v6 == *(_DWORD **)(v5 + 19224) )
        sub_1E5DCDD9D20(v6, 0);
    }
    v257 = v301;
    v258 = v296;
    if ( (v8 & 1) == 0 )
    {
      v259 = *((float *)v6 + 23);
      *(float *)&v297 = v259 + v311;
      *((float *)&v297 + 1) = v301;
      *((float *)&v297 + 2) = v296 - v259;
      *((float *)&v297 + 3) = v153;
      sub_1E5DCDD0030((__int64)v6, (__int64)&v297, (const char *)a1, a2);
    }
    v6[150] = 0;
    v260 = qword_1E5DD3EA8C8;
    v261 = *(float *)(qword_1E5DD3EA8C8 + 14676);
    v262 = *(float *)(qword_1E5DD3EA8C8 + 3656);
    if ( v262 < (float)(v311 - v261)
      || (v263 = *(float *)(qword_1E5DD3EA8C8 + 14680),
          v264 = *(float *)(qword_1E5DD3EA8C8 + 3660),
          v264 < (float)(v257 - v263))
      || (float)(v258 + v261) <= v262
      || (v265 = 1, (float)(v263 + v153) <= v264) )
    {
      v265 = 0;
    }
    v266 = *(_DWORD *)(v5 + 18832);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18872) = v6[31];
    *(_DWORD *)(v260 + 18876) = v266;
    *(_DWORD *)(v260 + 18880) = v265;
    v267 = v299;
    *(_OWORD *)(v260 + 18900) = v299;
    *(_OWORD *)(v260 + 18884) = v267;
    v268 = *(_DWORD *)(v5 + 18836);
    if ( v268 && (v6[4] == v268 || v6[31] == v268) )
      sub_1E5DCDDE6E0();
    goto LABEL_441;
  }
  v269 = qword_1E5DD3EA8C8;
  *(_QWORD *)(qword_1E5DD3EA8C8 + 16456) = v6;
  v270 = (int)v6[108];
  if ( (_DWORD)v270 == -1 )
    v271 = 0;
  else
    v271 = *(_QWORD *)(v269 + 19984) + 592 * v270;
  *(_QWORD *)(v269 + 19944) = v271;
  v272 = *(float *)(*(_QWORD *)v6 + 15748LL) * *((float *)v6 + 164);
  v273 = *((_QWORD *)v6 + 109);
  if ( v273 )
    v272 = v272 * *(float *)(v273 + 656);
  *(float *)(v269 + 15768) = v272;
  *(float *)(v269 + 15744) = v272;
  v274 = !v271 && !*((_QWORD *)v6 + 53);
  *((_BYTE *)v6 + 352) = v274;
  v201 = v292;
LABEL_441:
  sub_1E5DCDCC850((__int64)(v6 + 130), (__int64)(v6 + 132), 1u);
  *((_BYTE *)v6 + 184) = 0;
  ++*((_WORD *)v6 + 97);
  *(_DWORD *)(v5 + 18936) = 0;
  if ( v288 == v290 )
    goto LABEL_481;
  if ( (v8 & 0x1000000) != 0 )
  {
    if ( (v8 & 0x40) == 0 && *((char *)v6 + 208) <= 0 && *((char *)v6 + 209) <= 0 )
    {
      v276 = false;
      if ( (v8 & 0x800000) != 0 )
      {
        if ( *(_BYTE *)(v5 + 19300) )
        {
          v275 = *(_QWORD *)(v5 + 19224);
          if ( v275 )
          {
            if ( *(_QWORD *)(v275 + 912) == *((_QWORD *)v6 + 114) )
              v276 = true;
          }
        }
      }
      if ( !*(_BYTE *)(v5 + 24496)
        && !v276
        && (*((float *)v6 + 122) >= *((float *)v6 + 124) || *((float *)v6 + 123) >= *((float *)v6 + 125)) )
      {
        *((_BYTE *)v6 + 216) = 1;
      }
    }
    if ( v201 )
    {
      if ( *((_BYTE *)v201 + 185) || *((char *)v201 + 216) > 0 )
        *((_BYTE *)v6 + 216) = 1;
      if ( *((_BYTE *)v201 + 185) || *((char *)v201 + 217) > 0 )
        *((_BYTE *)v6 + 217) = 1;
    }
  }
  if ( *(float *)(v5 + 14576) <= 0.0 )
    *((_BYTE *)v6 + 216) = 1;
  if ( *((char *)v6 + 216) > 0 || *((char *)v6 + 217) > 0 )
  {
    v277 = 1;
    goto LABEL_471;
  }
  v277 = 0;
  if ( *((char *)v6 + 218) > 0 )
  {
LABEL_471:
    v278 = 1;
    goto LABEL_472;
  }
  v278 = 0;
LABEL_472:
  *((_BYTE *)v6 + 189) = v278;
  v279 = *((_BYTE *)v6 + 219);
  if ( v279 > 0 )
  {
    *((_BYTE *)v6 + 219) = v279 - 1;
    v6[5] |= 0xC0200u;
  }
  v280 = 0;
  if ( (*((_BYTE *)v6 + 185) || !*((_BYTE *)v6 + 182) || v277) && *((char *)v6 + 208) <= 0 && *((char *)v6 + 209) <= 0 )
    v280 = *((_BYTE *)v6 + 217) <= 0;
  *((_BYTE *)v6 + 187) = v280;
LABEL_481:
  if ( *((_BYTE *)v6 + 190)
    || (!*(_BYTE *)(v5 + 120) || v300) && (!*(_BYTE *)(v5 + 121) || *(char *)(v5 + 24610) != *(_DWORD *)(v5 + 16408)) )
  {
    return *((_BYTE *)v6 + 187) == 0;
  }
  v281 = *((_BYTE *)v6 + 208);
  if ( v281 > 0 )
    *((_BYTE *)v6 + 208) = v281 + 1;
  v282 = *((_BYTE *)v6 + 209);
  if ( v282 > 0 )
    *((_BYTE *)v6 + 209) = v282 + 1;
  return 0;
}

