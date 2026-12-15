// RVA 0x1B4120  EA 0x1E5DCDB4120  size 8764
// name sub_1E5DCDB4120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDB4120(__int64 a1, __int64 a2, __int64 a3, float *a4)
{
  float *v6; // rax
  float v7; // xmm0_4
  int *v8; // rcx
  float *v9; // rax
  float v10; // xmm13_4
  void *v11; // rcx
  __int64 v12; // rbx
  HMODULE ModuleHandleA; // rax
  HMODULE v14; // rax
  __int64 (__fastcall *v15)(__int64); // rax
  __int64 (__fastcall *v16)(__int64); // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  int v19; // eax
  char v20; // r14
  int v21; // ebx
  int *v22; // rax
  int *v23; // rcx
  int v24; // r12d
  int v25; // ebx
  int v26; // r15d
  int v27; // r14d
  unsigned __int8 v28; // al
  __int64 v29; // rax
  unsigned __int64 v30; // r8
  __int64 v31; // rbx
  __int128 *v32; // rax
  unsigned __int64 v33; // r14
  void *v34; // r12
  LPVOID *v35; // rax
  bool v36; // cf
  int v37; // eax
  bool v38; // r12
  char v39; // r15
  __int64 v40; // rbx
  void *v41; // rcx
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // r8
  __int128 *v44; // rdx
  __int128 *v45; // rdx
  __int64 v46; // rcx
  unsigned __int8 v47; // al
  int v48; // eax
  unsigned __int64 v49; // r8
  __int128 *v50; // rdx
  char v51; // bl
  __int128 *v52; // rax
  void *v53; // r12
  unsigned __int64 v54; // r14
  bool v55; // cf
  int v56; // eax
  unsigned __int64 v57; // r8
  void *v58; // r9
  __int128 *v59; // rdx
  __int128 *v60; // rdx
  bool v61; // al
  unsigned __int64 v62; // r8
  __int128 *v63; // rdx
  __int128 *v64; // rdx
  __int64 v65; // rcx
  unsigned __int8 v66; // al
  int v67; // eax
  __int64 v68; // rcx
  unsigned __int8 v69; // al
  int v70; // eax
  unsigned __int64 v71; // r8
  __int128 *v72; // rdx
  __int128 *v73; // rdx
  __int64 v74; // rcx
  unsigned __int8 v75; // al
  int v76; // eax
  unsigned __int64 v77; // r8
  __int128 *v78; // rdx
  __int128 *v79; // rdx
  bool v80; // bl
  __int64 v81; // rcx
  unsigned __int8 v82; // al
  int v83; // eax
  void *v84; // r15
  char v85; // al
  char v86; // cl
  char v87; // r13
  __int64 v88; // rbx
  __int64 (__fastcall *v89)(__int64); // r12
  __int64 v90; // rax
  __int64 (__fastcall ***v91)(__int64); // rbx
  __int64 (__fastcall **v92)(__int64); // rax
  unsigned int v93; // eax
  __int64 v94; // rbx
  __int64 v95; // rax
  __int64 (__fastcall ***v96)(__int64); // rbx
  __int64 (__fastcall **v97)(__int64); // rax
  unsigned int v98; // eax
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // rbx
  void (__fastcall *v102)(__int64, _QWORD); // r12
  unsigned int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rbx
  __int128 *v108; // rdx
  __int64 v109; // rbx
  void (__fastcall *v110)(__int64); // r12
  __int64 v111; // rax
  __int64 v112; // rbx
  void (__fastcall *v113)(__int64, _QWORD); // rdi
  unsigned int v114; // eax
  int v115; // ebx
  __int64 v116; // r8
  __int64 v117; // r9
  unsigned __int8 *v118; // rcx
  __int64 v119; // r8
  __int64 v120; // r9
  unsigned __int8 *v121; // rcx
  float v122; // xmm3_4
  float v123; // xmm2_4
  float v124; // xmm6_4
  void *v125; // rcx
  _QWORD *v126; // r15
  char v127; // r12
  unsigned __int64 v128; // rax
  char *v129; // rbx
  __int64 v130; // rax
  _QWORD *v131; // r15
  unsigned __int64 v132; // rax
  char *v133; // rbx
  __int64 v134; // rax
  char v135; // bl
  void *v136; // rcx
  void *v137; // rcx
  void *v138; // rcx
  float v139; // xmm8_4
  int *v140; // rbx
  unsigned int v141; // r12d
  _QWORD *v142; // rdi
  unsigned __int64 v143; // rax
  char *v144; // rbx
  __int64 v145; // rax
  bool v146; // zf
  __int64 v147; // r15
  void *v148; // rcx
  double (*v149)(void); // rbx
  double v150; // xmm0_8
  float v151; // xmm10_4
  double v152; // xmm0_8
  float v153; // xmm9_4
  double (*v154)(void); // rbx
  double v155; // xmm0_8
  float v156; // xmm10_4
  __int64 v157; // rcx
  double v158; // xmm0_8
  float v159; // xmm1_4
  float v160; // xmm7_4
  double v161; // xmm0_8
  float v162; // xmm8_4
  double v163; // xmm0_8
  float v164; // xmm7_4
  __int64 v165; // rax
  __int64 v166; // rdx
  float v167; // xmm0_4
  float v168; // xmm3_4
  float v169; // xmm2_4
  float v170; // xmm8_4
  float *v171; // rcx
  float *v172; // rax
  float v173; // xmm6_4
  float v174; // xmm0_4
  float v175; // xmm2_4
  void *v176; // rcx
  __int64 (__fastcall *v177)(__int64); // r12
  float v178; // xmm7_4
  float v179; // xmm6_4
  int v180; // esi
  __int64 v181; // r8
  __int64 v182; // r9
  __int64 v183; // r8
  __int64 v184; // r9
  __int64 v185; // rbx
  void (__fastcall *v186)(__int64); // r12
  double v187; // xmm6_8
  __int64 v188; // rbx
  void (__fastcall *v189)(__int64, _QWORD); // rdi
  unsigned int v190; // eax
  float v191; // xmm0_4
  __int64 v192; // rbx
  void (__fastcall *v193)(__int64); // r12
  __int64 v194; // rbx
  void (__fastcall *v195)(__int64, _QWORD); // rsi
  unsigned int v196; // eax
  float v197; // xmm6_4
  float v198; // xmm0_4
  __int64 v199; // rcx
  double (*v200)(void); // rbx
  double v201; // xmm0_8
  float v202; // xmm9_4
  double v203; // xmm0_8
  float v204; // xmm8_4
  double (*v205)(void); // rbx
  double v206; // xmm0_8
  float v207; // xmm9_4
  double v208; // xmm0_8
  float v209; // xmm3_4
  float v210; // xmm6_4
  __int64 v211; // xmm6_8
  bool v212; // [rsp+30h] [rbp-258h]
  __int64 (__fastcall *v213)(__int64); // [rsp+38h] [rbp-250h] BYREF
  float v214; // [rsp+40h] [rbp-248h]
  char v215; // [rsp+48h] [rbp-240h]
  char v216; // [rsp+49h] [rbp-23Fh]
  bool v217; // [rsp+4Ah] [rbp-23Eh]
  __int128 v218; // [rsp+50h] [rbp-238h] BYREF
  __m128i si128; // [rsp+60h] [rbp-228h]
  __int128 *v220; // [rsp+70h] [rbp-218h] BYREF
  float v221; // [rsp+78h] [rbp-210h]
  int v222; // [rsp+80h] [rbp-208h] BYREF
  __int64 (__fastcall *v223)(__int64); // [rsp+88h] [rbp-200h] BYREF
  float v224; // [rsp+90h] [rbp-1F8h]
  __int128 v225; // [rsp+98h] [rbp-1F0h] BYREF
  __int128 v226; // [rsp+A8h] [rbp-1E0h]
  int v227; // [rsp+B8h] [rbp-1D0h] BYREF
  __int64 v228; // [rsp+C0h] [rbp-1C8h] BYREF
  float v229; // [rsp+C8h] [rbp-1C0h]
  __int128 v230; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 v231; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v232; // [rsp+E8h] [rbp-1A0h]
  LPVOID lpMem[2]; // [rsp+F0h] [rbp-198h] BYREF
  __int64 v234; // [rsp+100h] [rbp-188h]
  unsigned __int64 v235; // [rsp+108h] [rbp-180h]
  __int128 v236; // [rsp+110h] [rbp-178h] BYREF
  __int128 v237; // [rsp+120h] [rbp-168h]
  __int128 v238; // [rsp+130h] [rbp-158h] BYREF
  __int128 v239; // [rsp+140h] [rbp-148h]
  __int128 v240; // [rsp+150h] [rbp-138h] BYREF
  __int128 v241; // [rsp+160h] [rbp-128h]
  __int128 v242; // [rsp+170h] [rbp-118h] BYREF
  __int128 v243; // [rsp+180h] [rbp-108h]
  __int128 v244; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v245; // [rsp+1A0h] [rbp-E8h]
  __int128 v246; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v247; // [rsp+1C0h] [rbp-C8h]

  v227 = 1065353216;
  v222 = 0;
  v218 = 0;
  *(_QWORD *)&v218 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v218, "rage_nospread_strength");
  v6 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v230, &v218) + 48LL);
  v7 = *v6;
  v8 = &v222;
  if ( *v6 >= 0.0 )
    v8 = (int *)v6;
  v9 = (float *)&v227;
  if ( v7 <= 1.0 )
    v9 = (float *)v8;
  v10 = *v9;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v218;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v218 - 8);
      if ( (unsigned __int64)(v218 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        sub_1E5DCC05CE0();
      }
    }
    sub_1E5DD09C290(v11);
  }
  v12 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E7D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E7D0);
    if ( dword_1E5DD76E7D0 == -1 )
    {
      ModuleHandleA = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E778 = (double (*)(void))GetProcAddress(ModuleHandleA, "RandomFloat");
      sub_1E5DD09BDFC(&dword_1E5DD76E7D0);
    }
  }
  if ( dword_1E5DD76E788 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v12) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E788);
    if ( dword_1E5DD76E788 == -1 )
    {
      v14 = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E7B0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(v14, "RandomSeed");
      sub_1E5DD09BDFC(&dword_1E5DD76E788);
    }
  }
  v15 = (__int64 (__fastcall *)(__int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 2232LL))(a2);
  v16 = v15;
  v213 = v15;
  if ( !v15 )
    return;
  v17 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v15 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v15);
  if ( v17 )
  {
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
    v18 = -1;
  }
  else
  {
    v18 = -1;
    v19 = -1;
  }
  if ( v19 != dword_1E5DD2FABA4 )
  {
    qword_1E5DD76B770 = 0;
    dword_1E5DD76B778 = 0;
    dword_1E5DD2FABA4 = sub_1E5DCC07330((__int64)v16);
  }
  v218 = 0;
  si128 = 0;
  *(_QWORD *)&v218 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v218, "rage_seed_manipulation");
  v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v230, &v218) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v218, (void *)v218, si128.m128i_i64[1]);
  if ( v20 )
  {
    v218 = 0;
    si128 = 0;
    *(_QWORD *)&v218 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
    strcpy((char *)v218, "rage_custom_seed");
    v21 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v230, &v218) + 48LL);
    v222 = v21;
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v218, (void *)v218, si128.m128i_i64[1]);
    LODWORD(v220) = 255;
    v227 = 1;
    v22 = &v227;
    if ( v21 >= 1 )
      v22 = &v222;
    v23 = (int *)&v220;
    if ( v21 <= 255 )
      v23 = v22;
    v24 = (unsigned __int8)sub_1E5DCC932C0(*v23);
    v25 = 0;
    v26 = 0;
    v27 = *(_DWORD *)a3 + 1;
    while ( v26 < 1000 )
    {
      v28 = sub_1E5DCC932C0(v27);
      if ( v28 && v28 == v24 )
        v25 = v27;
      ++v27;
      ++v26;
      if ( v25 )
      {
        *(_DWORD *)a3 = v25;
        break;
      }
    }
    v16 = v213;
  }
  v29 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v16 + 2832LL))((void (__fastcall *)(_QWORD, _QWORD))v16);
  v225 = 0;
  v226 = 0;
  v30 = -1;
  do
    ++v30;
  while ( *(_BYTE *)(v29 + v30) );
  sub_1E5DCC0CA90((__int64 *)&v225, v29, v30);
  *(_OWORD *)lpMem = 0;
  v31 = 3;
  if ( (unsigned __int64)v226 < 3 )
    v31 = v226;
  v32 = &v225;
  v33 = *((_QWORD *)&v226 + 1);
  if ( *((_QWORD *)&v226 + 1) > 0xFu )
    v32 = (__int128 *)v225;
  v220 = v32;
  v234 = v31;
  v235 = 15;
  sub_1E5DD16B4D0(lpMem, v32, v31);
  *((_BYTE *)lpMem + v31) = 0;
  v34 = lpMem[0];
  v35 = lpMem;
  if ( v235 > 0xF )
    v35 = (LPVOID *)lpMem[0];
  if ( v234 == 3 )
  {
    v36 = *(_BYTE *)v35 < 0x6Du;
    if ( *(_BYTE *)v35 == 109
      && (v36 = *((_BYTE *)v35 + 1) < 0x67u, *((_BYTE *)v35 + 1) == 103)
      && (v36 = *((_BYTE *)v35 + 2) < 0x5Fu, *((_BYTE *)v35 + 2) == 95) )
    {
      v37 = 0;
    }
    else
    {
      v37 = v36 ? -1 : 1;
    }
    v217 = v37 == 0;
  }
  else
  {
    v217 = 0;
  }
  if ( v235 > 0xF )
  {
    if ( v235 + 1 >= 0x1000 )
    {
      v34 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v34);
  }
  v38 = 0;
  v39 = 0;
  v218 = 0;
  si128 = 0;
  *(_QWORD *)&v218 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v218, "rage_nospread_type");
  v40 = *(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v230, &v218) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v41 = (void *)v218;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v41 = *(void **)(v218 - 8);
      if ( (unsigned __int64)(v218 - (_QWORD)v41 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v41);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v218) = 0;
  switch ( v40 )
  {
    case 0LL:
      v238 = 0;
      v239 = 0;
      v42 = 5;
      v43 = 5;
      if ( (unsigned __int64)v226 < 5 )
        v43 = v226;
      v44 = &v225;
      if ( v33 > 0xF )
        v44 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v238, (__int64)v44, v43);
      v45 = &v238;
      if ( *((_QWORD *)&v239 + 1) > 0xFu )
        v45 = (__int128 *)v238;
      if ( (_QWORD)v239 != 5 )
      {
        v212 = 0;
        goto LABEL_77;
      }
      v46 = 0;
      while ( 1 )
      {
        v47 = *((_BYTE *)v45 + v46++);
        if ( v47 != aFas2[v46 - 1] )
          break;
        if ( v46 == 5 )
        {
          v48 = 0;
          goto LABEL_76;
        }
      }
      v48 = v47 < (unsigned __int8)aFas2[v46 - 1] ? -1 : 1;
LABEL_76:
      v212 = v48 == 0;
LABEL_77:
      if ( *((_QWORD *)&v239 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&v238, (void *)v238, *((__int64 *)&v239 + 1));
      v240 = 0;
      v241 = 0;
      v49 = 3;
      if ( (unsigned __int64)v226 < 3 )
        v49 = v226;
      v50 = &v225;
      if ( *((_QWORD *)&v226 + 1) > 0xFu )
        v50 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v240, (__int64)v50, v49);
      v51 = 113;
      v222 = 113;
      v52 = &v240;
      v53 = (void *)v240;
      v54 = *((_QWORD *)&v241 + 1);
      if ( *((_QWORD *)&v241 + 1) > 0xFu )
        v52 = (__int128 *)v240;
      if ( (_QWORD)v241 == 3 )
      {
        v55 = *(_BYTE *)v52 < 0x63u;
        if ( *(_BYTE *)v52 == 99
          && (v55 = *((_BYTE *)v52 + 1) < 0x77u, *((_BYTE *)v52 + 1) == 119)
          && (v55 = *((_BYTE *)v52 + 2) < 0x5Fu, *((_BYTE *)v52 + 2) == 95) )
        {
          v56 = 0;
        }
        else
        {
          v56 = v55 ? -1 : 1;
        }
        if ( !v56 )
        {
          v57 = *((_QWORD *)&v237 + 1);
          v58 = (void *)v236;
LABEL_93:
          v216 = 1;
          goto LABEL_94;
        }
      }
      v236 = 0;
      v237 = 0;
      v62 = 4;
      if ( (unsigned __int64)v226 < 4 )
        v62 = v226;
      v63 = &v225;
      if ( *((_QWORD *)&v226 + 1) > 0xFu )
        v63 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v236, (__int64)v63, v62);
      v51 = 115;
      v64 = &v236;
      v58 = (void *)v236;
      v57 = *((_QWORD *)&v237 + 1);
      if ( *((_QWORD *)&v237 + 1) > 0xFu )
        v64 = (__int128 *)v236;
      if ( (_QWORD)v237 == 4 )
      {
        v65 = 0;
        while ( 1 )
        {
          v66 = *((_BYTE *)v64 + v65++);
          if ( v66 != aSwb[v65 - 1] )
            break;
          if ( v65 == 4 )
          {
            v67 = 0;
            goto LABEL_120;
          }
        }
        v67 = v66 < (unsigned __int8)aSwb[v65 - 1] ? -1 : 1;
LABEL_120:
        if ( !v67 )
          goto LABEL_93;
      }
      if ( v212 )
        goto LABEL_93;
      v216 = 0;
LABEL_94:
      if ( (v51 & 2) != 0 )
      {
        v51 &= ~2u;
        if ( v57 > 0xF )
          sub_1E5DCC11830((__int64)&v236, v58, v57);
      }
      if ( (v51 & 1) != 0 && v54 > 0xF )
        sub_1E5DCC11830((__int64)&v240, v53, v54);
      v242 = 0;
      v243 = 0;
      if ( (unsigned __int64)v226 < 5 )
        v42 = v226;
      v59 = &v225;
      if ( *((_QWORD *)&v226 + 1) > 0xFu )
        v59 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v242, (__int64)v59, v42);
      v60 = &v242;
      if ( *((_QWORD *)&v243 + 1) > 0xFu )
        v60 = (__int128 *)v242;
      if ( (_QWORD)v243 == 6 )
      {
        v68 = 0;
        while ( 1 )
        {
          v69 = *((_BYTE *)v60 + v68++);
          if ( v69 != aVguns[v68 - 1] )
            break;
          if ( v68 == 6 )
          {
            v70 = 0;
            goto LABEL_128;
          }
        }
        v70 = v69 < (unsigned __int8)aVguns[v68 - 1] ? -1 : 1;
LABEL_128:
        v61 = v70 == 0;
      }
      else
      {
        v61 = 0;
      }
      v215 = v61;
      if ( *((_QWORD *)&v243 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&v242, (void *)v242, *((__int64 *)&v243 + 1));
      v244 = 0;
      v245 = 0;
      v71 = 6;
      if ( (unsigned __int64)v226 < 6 )
        v71 = v226;
      v72 = &v225;
      if ( *((_QWORD *)&v226 + 1) > 0xFu )
        v72 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v244, (__int64)v72, v71);
      v73 = &v244;
      if ( *((_QWORD *)&v245 + 1) > 0xFu )
        v73 = (__int128 *)v244;
      if ( (_QWORD)v245 == 6 )
      {
        v74 = 0;
        while ( 1 )
        {
          v75 = *((_BYTE *)v73 + v74++);
          if ( v75 != aArccw[v74 - 1] )
            break;
          if ( v74 == 6 )
          {
            v76 = 0;
            goto LABEL_144;
          }
        }
        v76 = v75 < (unsigned __int8)aArccw[v74 - 1] ? -1 : 1;
LABEL_144:
        v38 = v76 == 0;
      }
      else
      {
        v38 = 0;
      }
      if ( *((_QWORD *)&v245 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&v244, (void *)v244, *((__int64 *)&v245 + 1));
      v246 = 0;
      v247 = 0;
      v77 = 4;
      if ( (unsigned __int64)v226 < 4 )
        v77 = v226;
      v78 = &v225;
      if ( *((_QWORD *)&v226 + 1) > 0xFu )
        v78 = (__int128 *)v225;
      sub_1E5DCC0CA90((__int64 *)&v246, (__int64)v78, v77);
      v79 = &v246;
      if ( *((_QWORD *)&v247 + 1) > 0xFu )
        v79 = (__int128 *)v246;
      if ( (_QWORD)v247 == 4 )
      {
        v81 = 0;
        while ( 1 )
        {
          v82 = *((_BYTE *)v79 + v81++);
          if ( v82 != aTfa[v81 - 1] )
            break;
          if ( v81 == 4 )
          {
            v83 = 0;
            goto LABEL_160;
          }
        }
        v83 = v82 < (unsigned __int8)aTfa[v81 - 1] ? -1 : 1;
LABEL_160:
        v80 = v83 == 0;
      }
      else
      {
        v80 = 0;
      }
      if ( *((_QWORD *)&v247 + 1) > 0xFu )
        sub_1E5DCC11830((__int64)&v246, (void *)v246, *((__int64 *)&v247 + 1));
      byte_1E5DD3EA104 = 0;
      v33 = *((_QWORD *)&v226 + 1);
      v84 = (void *)v225;
      if ( !v80 )
      {
        v85 = v215;
        v86 = v216;
        v87 = v212;
        goto LABEL_263;
      }
LABEL_170:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        &dword_1E5DD24781C);
      v88 = *(_QWORD *)(a1 + 40);
      v220 = *(__int128 **)(*(_QWORD *)v88 + 240LL);
      v89 = v213;
      v90 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v213 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v213);
      if ( v90 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 72LL))(v90);
      ((void (__fastcall *)(__int64))v220)(v88);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        "CalculateConeRecoil");
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      v91 = *(__int64 (__fastcall ****)(__int64))(a1 + 40);
      v92 = *v91;
      v213 = (*v91)[2];
      v93 = (*v92)((__int64)v91);
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v213)(v91, v93);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        &dword_1E5DD24781C);
      v94 = *(_QWORD *)(a1 + 40);
      v213 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 240LL);
      v95 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
      if ( v95 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 72LL))(v95);
      v213(v94);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        "GetStatL");
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
      (*(void (__fastcall **)(_QWORD, const char *, _QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(
        *(_QWORD *)(a1 + 40),
        "Primary.SpreadBiasYaw",
        0);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        2,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      v96 = *(__int64 (__fastcall ****)(__int64))(a1 + 40);
      v97 = *v96;
      v213 = (*v96)[2];
      v98 = (*v97)((__int64)v96);
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v213)(v96, v98);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        &dword_1E5DD24781C);
      v99 = *(_QWORD *)(a1 + 40);
      v213 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 240LL);
      v100 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
      if ( v100 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 72LL))(v100);
      v213(v99);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        "GetStatL");
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
      (*(void (__fastcall **)(_QWORD, const char *, _QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(
        *(_QWORD *)(a1 + 40),
        "Primary.SpreadBiasPitch",
        0);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        2,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      v101 = *(_QWORD *)(a1 + 40);
      v102 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v101 + 16LL);
      v103 = (**(__int64 (__fastcall ***)(__int64))v101)(v101);
      v102(v101, v103);
      if ( !byte_1E5DD76BD28 )
      {
        v230 = 0;
        v231 = 4;
        v232 = 15;
        strcpy((char *)&v230, "menu");
        v107 = sub_1E5DCC56F80(&v230, v104, v105, v106);
        v218 = 0;
        si128 = 0;
        *(_QWORD *)&v218 = sub_1E5DCC108E0(0x50u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BC0);
        strcpy((char *)v218, "local a = {...}; local b = a[1]; return \"TFA_ShootBullet\" .. (b)");
        v108 = &v218;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v108 = (__int128 *)v218;
        if ( !(unsigned int)qword_1E5DD3EA1C0(v107, v108) )
          dword_1E5DD76E7E0 = sub_1E5DCC53060(v107, -1);
        sub_1E5DCC55E80(v107, 1u);
        byte_1E5DD76BD28 = 1;
        sub_1E5DCC10CE0((__int64)&v218);
      }
      if ( dword_1E5DD76E7E0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 296LL))(*(_QWORD *)(a1 + 48));
        v109 = *(_QWORD *)(a1 + 48);
        v110 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v109 + 240LL);
        sub_1E5DCC06CB0(a2, (__int64)"m_nTickBase");
        v110(v109);
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 88LL))(
          *(_QWORD *)(a1 + 48),
          1,
          1,
          0);
        v111 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 184LL))(
                 *(_QWORD *)(a1 + 48),
                 0xFFFFFFFFLL,
                 0);
        v218 = 0;
        si128 = 0;
        do
          ++v18;
        while ( *(_BYTE *)(v111 + v18) );
        sub_1E5DCC0CA90((__int64 *)&v218, v111, v18);
        v112 = *(_QWORD *)(a1 + 48);
        v113 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v112 + 16LL);
        v114 = (**(__int64 (__fastcall ***)(__int64))v112)(v112);
        v113(v112, v114);
        v115 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
        v118 = (unsigned __int8 *)&v218;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v118 = (unsigned __int8 *)v218;
        sub_1E5DCDB30E0(v118, v115, v116, v117, 3);
        v121 = (unsigned __int8 *)&v218;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v121 = (unsigned __int8 *)v218;
        sub_1E5DCDB30E0(v121, v115, v119, v120, 1);
        v213 = *(__int64 (__fastcall **)(__int64))(a3 + 8);
        v214 = *(float *)(a3 + 16);
        v228 = 0;
        v229 = 0.0;
        v223 = nullptr;
        v224 = 0.0;
        v220 = nullptr;
        v221 = 0.0;
        sub_1E5DCC06020((__int64)&v213, (float *)&v228, (float *)&v223, (float *)&v220);
        *(_QWORD *)&v230 = v220;
        *((float *)&v230 + 2) = v221;
        sub_1E5DCDB3B10((float *)&v213, (float *)&v230);
        sub_1E5DCC06020((__int64)&v213, (float *)&v228, (float *)&v223, (float *)&v220);
        *(_QWORD *)&v230 = v223;
        *((float *)&v230 + 2) = v224;
        sub_1E5DCDB3B10((float *)&v213, (float *)&v230);
        v122 = (float)(v214 - *(float *)(a3 + 16)) * v10;
        v123 = (float)(*((float *)&v213 + 1) - *(float *)(a3 + 12)) * v10;
        *a4 = *a4 - (float)((float)(*(float *)&v213 - *(float *)(a3 + 8)) * v10);
        a4[1] = a4[1] - v123;
        a4[2] = a4[2] - v122;
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v218, (void *)v218, si128.m128i_i64[1]);
        if ( v33 > 0xF )
          sub_1E5DCC11830((__int64)&v225, v84, v33);
      }
      else if ( v33 > 0xF )
      {
        sub_1E5DCC11830((__int64)&v225, v84, v33);
      }
      return;
    case 2LL:
    case 4LL:
      v86 = 1;
      byte_1E5DD3EA104 = 0;
      goto LABEL_260;
    case 3LL:
      v86 = 1;
      v87 = 1;
      byte_1E5DD3EA104 = 0;
      v85 = 0;
      goto LABEL_262;
    case 5LL:
      v85 = 1;
      byte_1E5DD3EA104 = 0;
      v86 = 0;
      goto LABEL_261;
    case 6LL:
      v38 = 1;
      byte_1E5DD3EA104 = 0;
      goto LABEL_259;
    case 7LL:
      byte_1E5DD3EA104 = 0;
      v84 = (void *)v225;
      goto LABEL_170;
    case 8LL:
      v39 = 1;
      goto LABEL_198;
    default:
LABEL_198:
      byte_1E5DD3EA104 = 0;
      if ( !v39 )
      {
LABEL_259:
        v86 = 0;
LABEL_260:
        v85 = 0;
LABEL_261:
        v87 = 0;
LABEL_262:
        v84 = (void *)v225;
LABEL_263:
        if ( v217 )
        {
          if ( v33 > 0xF )
            sub_1E5DCC11830((__int64)&v225, v84, v33);
          return;
        }
        byte_1E5DD3EA104 = 1;
        if ( v38 )
        {
          byte_1E5DD3EA104 = 0;
          v177 = v213;
          v178 = sub_1E5DCDB2D20(a1, (__int64)v213).m128_f32[0];
          if ( v178 == 0.0 )
          {
            if ( v33 > 0xF )
              sub_1E5DCC11830((__int64)&v225, v84, v33);
          }
          else
          {
            v179 = sub_1E5DCDB2F50(a1, (__int64)v213).m128_f32[0];
            if ( v179 == 0.0 )
            {
              if ( v33 > 0xF )
                sub_1E5DCC11830((__int64)&v225, v84, v33);
            }
            else
            {
              *(_QWORD *)&v230 = *(_QWORD *)a4;
              *(float *)&v220 = a4[2];
              v223 = nullptr;
              v224 = 0.0;
              sub_1E5DCC05F00((__int64)a4, (float *)&v223);
              v213 = v223;
              v214 = v224;
              v180 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
              sub_1E5DCC07330((__int64)v177);
              sub_1E5DCDB30E0("0", v180, v181, v182, *(_DWORD *)a3);
              sub_1E5DD0D3330();
              sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
              sub_1E5DCDB3670(a1, (float *)&v213, v179);
              sub_1E5DCC06330((float *)&v213, a4);
              sub_1E5DCC07330((__int64)v177);
              sub_1E5DCDB30E0("1", v180, v183, v184, *(_DWORD *)a3);
              sub_1E5DD0D3330();
              sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
              sub_1E5DCDB3670(a1, (float *)&v213, v178);
              sub_1E5DCC06330((float *)&v213, a4);
              *a4 = *(float *)&v230 - (float)((float)(*(float *)&v230 - *a4) * v10);
              a4[1] = *((float *)&v230 + 1) - (float)((float)(*((float *)&v230 + 1) - a4[1]) * v10);
              a4[2] = *(float *)&v220 - (float)((float)(*(float *)&v220 - a4[2]) * v10);
              if ( v33 > 0xF )
                sub_1E5DCC11830((__int64)&v225, v84, v33);
            }
          }
          return;
        }
        if ( v85 )
        {
          byte_1E5DD3EA104 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
          (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            &dword_1E5DD24781C);
          v185 = *(_QWORD *)(a1 + 40);
          v186 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v185 + 240LL);
          sub_1E5DCC07330((__int64)v213);
          v186(v185);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
            *(_QWORD *)(a1 + 40),
            1,
            1,
            0);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
          (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            "GetCurrentSpread");
          v187 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
                   *(_QWORD *)(a1 + 40),
                   0xFFFFFFFFLL);
          v188 = *(_QWORD *)(a1 + 40);
          v189 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v188 + 16LL);
          v190 = (**(__int64 (__fastcall ***)(__int64))v188)(v188);
          v189(v188, v190);
          v191 = v187;
          *(float *)&qword_1E5DD76B770 = v191 * 0.6;
          HIDWORD(qword_1E5DD76B770) = qword_1E5DD76B770;
          dword_1E5DD76B778 = 0;
        }
        else if ( v86 )
        {
          byte_1E5DD3EA104 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
          (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            &dword_1E5DD24781C);
          v192 = *(_QWORD *)(a1 + 40);
          v193 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v192 + 240LL);
          sub_1E5DCC07330((__int64)v213);
          v193(v192);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
            *(_QWORD *)(a1 + 40),
            1,
            1,
            0);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
          (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            "CurCone");
          (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL);
          v194 = *(_QWORD *)(a1 + 40);
          v195 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v194 + 16LL);
          v196 = (**(__int64 (__fastcall ***)(__int64))v194)(v194);
          v195(v194, v196);
          if ( v87 )
            sub_1E5DCC13080(a2);
          sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
          v197 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
          v198 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
          *a4 = *a4 - (float)((float)(v197 * 25.0) * v10);
          a4[1] = a4[1] - (float)((float)(v198 * 25.0) * v10);
          a4[2] = a4[2] - (float)(v10 * 0.0);
        }
        else
        {
          if ( sub_1E5DCC05DB0((float *)&qword_1E5DD76B770) )
          {
            if ( v33 > 0xF )
              sub_1E5DCC11830((__int64)&v225, v84, v33);
            return;
          }
          v199 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
          *(_DWORD *)(a3 + 44) = v199;
          if ( (_DWORD)v199 == 39 )
          {
            v199 = 41;
            *(_DWORD *)(a3 + 44) = 41;
          }
          qword_1E5DD76E7B0(v199);
          v200 = qword_1E5DD76E778;
          v201 = qword_1E5DD76E778();
          v202 = *(float *)&v201;
          v203 = v200();
          v204 = *(float *)&v203 + v202;
          v205 = qword_1E5DD76E778;
          v206 = qword_1E5DD76E778();
          v207 = *(float *)&v206;
          v208 = v205();
          v213 = nullptr;
          v214 = 0.0;
          v223 = nullptr;
          v224 = 0.0;
          v220 = nullptr;
          v221 = 0.0;
          sub_1E5DCC06020((__int64)a4, (float *)&v213, (float *)&v223, (float *)&v220);
          v209 = (float)-*(float *)&qword_1E5DD76B770 * v204;
          v210 = (float)(*(float *)&v208 + v207) * (float)-*((float *)&qword_1E5DD76B770 + 1);
          *(float *)&v228 = (float)((float)(v209 * *(float *)&v223) + *(float *)&v213) + (float)(v210 * *(float *)&v220);
          *((float *)&v228 + 1) = (float)((float)(v209 * *((float *)&v223 + 1)) + *((float *)&v213 + 1))
                                + (float)(v210 * *((float *)&v220 + 1));
          v229 = (float)((float)(v209 * v224) + v214) + (float)(v210 * v221);
          sub_1E5DCDB1800((float *)&v228);
          v211 = *(_QWORD *)a4;
          *(float *)&v205 = a4[2];
          sub_1E5DCC06330((float *)&v228, a4);
          *(_QWORD *)&v230 = v211;
          *a4 = *(float *)&v211 - (float)((float)(*(float *)&v211 - *a4) * v10);
          a4[1] = *((float *)&v230 + 1) - (float)((float)(*((float *)&v230 + 1) - a4[1]) * v10);
          a4[2] = *(float *)&v205 - (float)((float)(*(float *)&v205 - a4[2]) * v10);
        }
        if ( v33 > 0xF )
          sub_1E5DCC11830((__int64)&v225, v84, v33);
        return;
      }
      v218 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
      strcpy((char *)&v218, "Spread");
      v124 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v213, &v218).m128_f32[0];
      if ( si128.m128i_i64[1] <= 0xFuLL )
        goto LABEL_203;
      v125 = (void *)v218;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v125 = *(void **)(v218 - 8);
        if ( (unsigned __int64)(v218 - (_QWORD)v125 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          goto LABEL_299;
        }
      }
      sub_1E5DD09C290(v125);
LABEL_203:
      v126 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v230, *(__int64 **)(a1 + 40), (__int64)v213);
      v127 = 20;
      v222 = 20;
      v128 = v126[2];
      if ( v126[3] > 0xFu )
        v126 = (_QWORD *)*v126;
      if ( v128 >= 0xE )
      {
        v129 = (char *)v126 + v128;
        v130 = sub_1E5DD09FBB0(v126, (char *)v126 + v128, "weapon_tttbase", 14);
        if ( (char *)v130 != v129 && v130 - (_QWORD)v126 != -1 )
          goto LABEL_213;
      }
      v131 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v218, *(__int64 **)(a1 + 40), (__int64)v213);
      v127 = 28;
      v132 = v131[2];
      if ( v131[3] > 0xFu )
        v131 = (_QWORD *)*v131;
      if ( v132 < 3
        || (v133 = (char *)v131 + v132, v134 = sub_1E5DD09FBB0(v131, (char *)v131 + v132, "swb", 3),
                                        (char *)v134 == v133)
        || v134 - (_QWORD)v131 == -1 )
      {
        v135 = 0;
      }
      else
      {
LABEL_213:
        v135 = 1;
      }
      if ( (v127 & 8) != 0 )
      {
        v127 &= ~8u;
        if ( si128.m128i_i64[1] <= 0xFuLL )
        {
LABEL_220:
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v218) = 0;
          goto LABEL_221;
        }
        v136 = (void *)v218;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
          || (v136 = *(void **)(v218 - 8), (unsigned __int64)(v218 - (_QWORD)v136 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v136);
          goto LABEL_220;
        }
LABEL_299:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        goto LABEL_300;
      }
LABEL_221:
      if ( (v127 & 4) == 0 || v232 <= 0xF )
        goto LABEL_226;
      v137 = (void *)v230;
      if ( v232 + 1 >= 0x1000 )
      {
        v137 = *(void **)(v230 - 8);
        if ( (unsigned __int64)(v230 - (_QWORD)v137 - 8) > 0x1F )
        {
LABEL_300:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v137);
LABEL_226:
      if ( v135 )
      {
        v218 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
        strcpy((char *)&v218, "Cone");
        v124 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v213, &v218).m128_f32[0];
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v138 = (void *)v218;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v138 = *(void **)(v218 - 8);
            if ( (unsigned __int64)(v218 - (_QWORD)v138 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v138);
        }
      }
      v139 = (float)((float)(v124 + v124) + v124) / 3.0;
      v140 = (int *)a3;
      v141 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
      v142 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v218, *(__int64 **)(a1 + 40), (__int64)v213);
      v143 = v142[2];
      if ( v142[3] > 0xFu )
        v142 = (_QWORD *)*v142;
      if ( v143 < 0xB
        || (v144 = (char *)v142 + v143,
            v145 = sub_1E5DD09FBB0(v142, (char *)v142 + v143, "weapon_base", 11),
            v146 = v145 == (_QWORD)v144,
            v140 = (int *)a3,
            v146) )
      {
        v147 = -1;
      }
      else
      {
        v147 = v145 - (_QWORD)v142;
      }
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v148 = (void *)v218;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v148 = *(void **)(v218 - 8);
          if ( (unsigned __int64)(v218 - (_QWORD)v148 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            goto LABEL_303;
          }
        }
        sub_1E5DD09C290(v148);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v218) = 0;
      if ( v147 != -1 )
        v141 = (unsigned __int8)sub_1E5DCC932C0(*v140);
      qword_1E5DD76E7B0(v141);
      v149 = qword_1E5DD76E778;
      v150 = qword_1E5DD76E778();
      v151 = *(float *)&v150;
      v152 = v149();
      v153 = *(float *)&v152 + v151;
      v154 = qword_1E5DD76E778;
      v155 = qword_1E5DD76E778();
      v156 = *(float *)&v155;
      v158 = v154();
      v159 = (float)(v139 * 0.0) * (float)(*(float *)&v158 + v156);
      v160 = (float)((float)(0.0 - (float)((float)(v139 * 1.0) * v153)) + v159) - 0.0;
      if ( (float)((float)((float)((float)((float)((float)((float)(v139 * 0.0) * v153) + 1.0) + v159) - 0.0)
                         * (float)((float)((float)((float)((float)(v139 * 0.0) * v153) + 1.0) + v159) - 0.0))
                 + (float)(v160 * v160)) < 0.0 )
        sub_1E5DD1695E0(v157);
      v161 = sub_1E5DD166610();
      v162 = *(float *)&v161 * 57.295776;
      v163 = sub_1E5DD166610();
      v164 = *(float *)&v163 * 57.295776;
      v165 = sub_1E5DCC06CB0(a2, (__int64)"m_vecPunchAngle");
      if ( v165 )
      {
        v169 = *(float *)(v165 + a2 + 8);
        v168 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v165 + a2), (__m128)*(unsigned __int64 *)(v165 + a2), 85).m128_f32[0];
        *(_QWORD *)&v230 = *(_QWORD *)(v165 + a2);
        v167 = *(float *)&v230;
      }
      else
      {
        v167 = 0.0;
        v168 = 0.0;
        v169 = 0.0;
      }
      v170 = v162 + v167;
      *(float *)&v228 = v170;
      *((float *)&v228 + 1) = v164 + v168;
      v229 = v169 + 0.0;
      v227 = 1118961664;
      LODWORD(v220) = -1028521984;
      v171 = (float *)&v220;
      if ( v170 >= -89.0 )
        v171 = (float *)&v228;
      v172 = (float *)&v227;
      if ( v170 <= 89.0 )
        v172 = v171;
      v173 = *v172;
      v174 = sub_1E5DD167440(v171, v166);
      v175 = v174;
      if ( v174 < 0.0 )
        v175 = v174 + 360.0;
      *a4 = *a4 - (float)(v173 * v10);
      a4[1] = a4[1] - (float)((float)(v175 - 180.0) * v10);
      a4[2] = a4[2] - (float)(v10 * 0.0);
      if ( v33 > 0xF )
      {
        v176 = (void *)v225;
        if ( v33 + 1 < 0x1000 || (v176 = *(void **)(v225 - 8), (unsigned __int64)(v225 - (_QWORD)v176 - 8) <= 0x1F) )
        {
          sub_1E5DD09C290(v176);
          return;
        }
LABEL_303:
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
      return;
  }
}

