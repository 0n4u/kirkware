// RVA 0x1b4120  size 8764 B  kind function
// class -
// symbol sub_1E5DCDB4120  category engine-netvar
// body is Hex-Rays output, unmodified: 001b4120.c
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
  size_t v18; // rsi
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
  _BYTE *v29; // rax
  size_t v30; // r8
  size_t v31; // rbx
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
  size_t v42; // r15
  size_t v43; // r8
  __int128 *v44; // rdx
  __int128 *v45; // rdx
  __int64 v46; // rcx
  unsigned __int8 v47; // al
  int v48; // eax
  size_t v49; // r8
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
  size_t v62; // r8
  __int128 *v63; // rdx
  __int128 *v64; // rdx
  __int64 v65; // rcx
  unsigned __int8 v66; // al
  int v67; // eax
  __int64 v68; // rcx
  unsigned __int8 v69; // al
  int v70; // eax
  size_t v71; // r8
  __int128 *v72; // rdx
  __int128 *v73; // rdx
  __int64 v74; // rcx
  unsigned __int8 v75; // al
  int v76; // eax
  size_t v77; // r8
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
  __int64 v104; // rbx
  __int128 *v105; // rdx
  __int64 v106; // rbx
  void (__fastcall *v107)(__int64); // r12
  _BYTE *v108; // rax
  __int64 v109; // rbx
  void (__fastcall *v110)(__int64, _QWORD); // rdi
  unsigned int v111; // eax
  int v112; // ebx
  __int64 v113; // r8
  __int64 v114; // r9
  unsigned __int8 *v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  unsigned __int8 *v118; // rcx
  float v119; // xmm3_4
  float v120; // xmm2_4
  float v121; // xmm6_4
  void *v122; // rcx
  _QWORD *v123; // r15
  char v124; // r12
  unsigned __int64 v125; // rax
  char *v126; // rbx
  __int64 v127; // rax
  _QWORD *v128; // r15
  unsigned __int64 v129; // rax
  char *v130; // rbx
  __int64 v131; // rax
  char v132; // bl
  void *v133; // rcx
  void *v134; // rcx
  void *v135; // rcx
  float v136; // xmm8_4
  int *v137; // rbx
  unsigned int v138; // r12d
  _QWORD *v139; // rdi
  unsigned __int64 v140; // rax
  char *v141; // rbx
  __int64 v142; // rax
  bool v143; // zf
  __int64 v144; // r15
  void *v145; // rcx
  double (*v146)(void); // rbx
  double v147; // xmm0_8
  float v148; // xmm10_4
  double v149; // xmm0_8
  float v150; // xmm9_4
  double (*v151)(void); // rbx
  double v152; // xmm0_8
  float v153; // xmm10_4
  __int64 v154; // rcx
  double v155; // xmm0_8
  float v156; // xmm1_4
  float v157; // xmm7_4
  double v158; // xmm0_8
  float v159; // xmm8_4
  double v160; // xmm0_8
  float v161; // xmm7_4
  __int64 v162; // rax
  __int64 v163; // rdx
  float v164; // xmm0_4
  float v165; // xmm3_4
  float v166; // xmm2_4
  float v167; // xmm8_4
  float *v168; // rcx
  float *v169; // rax
  float v170; // xmm6_4
  float v171; // xmm0_4
  float v172; // xmm2_4
  void *v173; // rcx
  __int64 (__fastcall *v174)(__int64); // r12
  float v175; // xmm7_4
  float v176; // xmm6_4
  int v177; // esi
  __int64 v178; // r8
  __int64 v179; // r9
  __int64 v180; // r8
  __int64 v181; // r9
  __int64 v182; // rbx
  void (__fastcall *v183)(__int64); // r12
  double v184; // xmm6_8
  __int64 v185; // rbx
  void (__fastcall *v186)(__int64, _QWORD); // rdi
  unsigned int v187; // eax
  float v188; // xmm0_4
  __int64 v189; // rbx
  void (__fastcall *v190)(__int64); // r12
  __int64 v191; // rbx
  void (__fastcall *v192)(__int64, _QWORD); // rsi
  unsigned int v193; // eax
  float v194; // xmm6_4
  float v195; // xmm0_4
  __int64 v196; // rcx
  double (*v197)(void); // rbx
  double v198; // xmm0_8
  float v199; // xmm9_4
  double v200; // xmm0_8
  float v201; // xmm8_4
  double (*v202)(void); // rbx
  double v203; // xmm0_8
  float v204; // xmm9_4
  double v205; // xmm0_8
  float v206; // xmm3_4
  float v207; // xmm6_4
  __int64 v208; // xmm6_8
  bool v209; // [rsp+30h] [rbp-258h]
  __int64 (__fastcall *v210)(__int64); // [rsp+38h] [rbp-250h] BYREF
  float v211; // [rsp+40h] [rbp-248h]
  char v212; // [rsp+48h] [rbp-240h]
  char v213; // [rsp+49h] [rbp-23Fh]
  bool v214; // [rsp+4Ah] [rbp-23Eh]
  __int128 v215; // [rsp+50h] [rbp-238h] BYREF
  __m128i si128; // [rsp+60h] [rbp-228h]
  __int128 *v217; // [rsp+70h] [rbp-218h] BYREF
  float v218; // [rsp+78h] [rbp-210h]
  int v219; // [rsp+80h] [rbp-208h] BYREF
  __int64 (__fastcall *v220)(__int64); // [rsp+88h] [rbp-200h] BYREF
  float v221; // [rsp+90h] [rbp-1F8h]
  __int128 v222; // [rsp+98h] [rbp-1F0h] BYREF
  __int128 v223; // [rsp+A8h] [rbp-1E0h]
  int v224; // [rsp+B8h] [rbp-1D0h] BYREF
  __int64 v225; // [rsp+C0h] [rbp-1C8h] BYREF
  float v226; // [rsp+C8h] [rbp-1C0h]
  __int128 v227; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 v228; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v229; // [rsp+E8h] [rbp-1A0h]
  LPVOID lpMem[2]; // [rsp+F0h] [rbp-198h] BYREF
  size_t v231; // [rsp+100h] [rbp-188h]
  unsigned __int64 v232; // [rsp+108h] [rbp-180h]
  __int128 v233; // [rsp+110h] [rbp-178h] BYREF
  __int128 v234; // [rsp+120h] [rbp-168h]
  __int128 v235; // [rsp+130h] [rbp-158h] BYREF
  __int128 v236; // [rsp+140h] [rbp-148h]
  __int128 v237; // [rsp+150h] [rbp-138h] BYREF
  __int128 v238; // [rsp+160h] [rbp-128h]
  __int128 v239; // [rsp+170h] [rbp-118h] BYREF
  __int128 v240; // [rsp+180h] [rbp-108h]
  __int128 v241; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v242; // [rsp+1A0h] [rbp-E8h]
  __int128 v243; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v244; // [rsp+1C0h] [rbp-C8h]

  v224 = 1065353216;
  v219 = 0;
  v215 = 0;
  *(_QWORD *)&v215 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v215, "rage_nospread_strength");
  v6 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v227, &v215) + 48LL);
  v7 = *v6;
  v8 = &v219;
  if ( *v6 >= 0.0 )
    v8 = (int *)v6;
  v9 = (float *)&v224;
  if ( v7 <= 1.0 )
    v9 = (float *)v8;
  v10 = *v9;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v215;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v215 - 8);
      if ( (unsigned __int64)(v215 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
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
  v210 = v15;
  if ( v15 )
  {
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
    v215 = 0;
    si128 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v215, "rage_seed_manipulation");
    v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v227, &v215) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v215, (void *)v215, si128.m128i_i64[1]);
    if ( v20 )
    {
      v215 = 0;
      si128 = 0;
      *(_QWORD *)&v215 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v215, "rage_custom_seed");
      v21 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v227, &v215) + 48LL);
      v219 = v21;
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v215, (void *)v215, si128.m128i_i64[1]);
      LODWORD(v217) = 255;
      v224 = 1;
      v22 = &v224;
      if ( v21 >= 1 )
        v22 = &v219;
      v23 = (int *)&v217;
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
      v16 = v210;
    }
    v29 = (_BYTE *)(*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v16 + 2832LL))((void (__fastcall *)(_QWORD, _QWORD))v16);
    v222 = 0;
    v223 = 0;
    v30 = -1;
    do
      ++v30;
    while ( v29[v30] );
    std::string::string(&v222, v29, v30);
    *(_OWORD *)lpMem = 0;
    v31 = 3;
    if ( (unsigned __int64)v223 < 3 )
      v31 = v223;
    v32 = &v222;
    v33 = *((_QWORD *)&v223 + 1);
    if ( *((_QWORD *)&v223 + 1) > 0xFu )
      v32 = (__int128 *)v222;
    v217 = v32;
    v231 = v31;
    v232 = 15;
    memmove(lpMem, v32, v31);
    *((_BYTE *)lpMem + v31) = 0;
    v34 = lpMem[0];
    v35 = lpMem;
    if ( v232 > 0xF )
      v35 = (LPVOID *)lpMem[0];
    if ( v231 == 3 )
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
      v214 = v37 == 0;
    }
    else
    {
      v214 = 0;
    }
    if ( v232 > 0xF )
    {
      if ( v232 + 1 >= 0x1000 )
      {
        v34 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v34);
    }
    v38 = 0;
    v39 = 0;
    v215 = 0;
    si128 = 0;
    *(_QWORD *)&v215 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v215, "rage_nospread_type");
    v40 = *(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v227, &v215) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v41 = (void *)v215;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v41 = *(void **)(v215 - 8);
        if ( (unsigned __int64)(v215 - (_QWORD)v41 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v41);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v215) = 0;
    switch ( v40 )
    {
      case 0LL:
        v235 = 0;
        v236 = 0;
        v42 = 5;
        v43 = 5;
        if ( (unsigned __int64)v223 < 5 )
          v43 = v223;
        v44 = &v222;
        if ( v33 > 0xF )
          v44 = (__int128 *)v222;
        std::string::string(&v235, v44, v43);
        v45 = &v235;
        if ( *((_QWORD *)&v236 + 1) > 0xFu )
          v45 = (__int128 *)v235;
        if ( (_QWORD)v236 == 5 )
        {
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
          v209 = v48 == 0;
        }
        else
        {
          v209 = 0;
        }
        if ( *((_QWORD *)&v236 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v235, (void *)v235, *((__int64 *)&v236 + 1));
        v237 = 0;
        v238 = 0;
        v49 = 3;
        if ( (unsigned __int64)v223 < 3 )
          v49 = v223;
        v50 = &v222;
        if ( *((_QWORD *)&v223 + 1) > 0xFu )
          v50 = (__int128 *)v222;
        std::string::string(&v237, v50, v49);
        v51 = 113;
        v219 = 113;
        v52 = &v237;
        v53 = (void *)v237;
        v54 = *((_QWORD *)&v238 + 1);
        if ( *((_QWORD *)&v238 + 1) > 0xFu )
          v52 = (__int128 *)v237;
        if ( (_QWORD)v238 != 3
          || ((v55 = *(_BYTE *)v52 < 0x63u, *(_BYTE *)v52 != 99)
           || (v55 = *((_BYTE *)v52 + 1) < 0x77u, *((_BYTE *)v52 + 1) != 119)
           || (v55 = *((_BYTE *)v52 + 2) < 0x5Fu, *((_BYTE *)v52 + 2) != 95)
            ? (v56 = v55 ? -1 : 1)
            : (v56 = 0),
              v56) )
        {
          v233 = 0;
          v234 = 0;
          v62 = 4;
          if ( (unsigned __int64)v223 < 4 )
            v62 = v223;
          v63 = &v222;
          if ( *((_QWORD *)&v223 + 1) > 0xFu )
            v63 = (__int128 *)v222;
          std::string::string(&v233, v63, v62);
          v51 = 115;
          v64 = &v233;
          v58 = (void *)v233;
          v57 = *((_QWORD *)&v234 + 1);
          if ( *((_QWORD *)&v234 + 1) > 0xFu )
            v64 = (__int128 *)v233;
          if ( (_QWORD)v234 != 4 )
            goto LABEL_121;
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
          if ( v67 )
          {
LABEL_121:
            if ( !v209 )
            {
              v213 = 0;
              goto LABEL_94;
            }
          }
        }
        else
        {
          v57 = *((_QWORD *)&v234 + 1);
          v58 = (void *)v233;
        }
        v213 = 1;
LABEL_94:
        if ( (v51 & 2) != 0 )
        {
          v51 &= ~2u;
          if ( v57 > 0xF )
            sub_1E5DCC11830((__int64)&v233, v58, v57);
        }
        if ( (v51 & 1) != 0 && v54 > 0xF )
          sub_1E5DCC11830((__int64)&v237, v53, v54);
        v239 = 0;
        v240 = 0;
        if ( (unsigned __int64)v223 < 5 )
          v42 = v223;
        v59 = &v222;
        if ( *((_QWORD *)&v223 + 1) > 0xFu )
          v59 = (__int128 *)v222;
        std::string::string(&v239, v59, v42);
        v60 = &v239;
        if ( *((_QWORD *)&v240 + 1) > 0xFu )
          v60 = (__int128 *)v239;
        if ( (_QWORD)v240 == 6 )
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
        v212 = v61;
        if ( *((_QWORD *)&v240 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v239, (void *)v239, *((__int64 *)&v240 + 1));
        v241 = 0;
        v242 = 0;
        v71 = 6;
        if ( (unsigned __int64)v223 < 6 )
          v71 = v223;
        v72 = &v222;
        if ( *((_QWORD *)&v223 + 1) > 0xFu )
          v72 = (__int128 *)v222;
        std::string::string(&v241, v72, v71);
        v73 = &v241;
        if ( *((_QWORD *)&v242 + 1) > 0xFu )
          v73 = (__int128 *)v241;
        if ( (_QWORD)v242 == 6 )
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
        if ( *((_QWORD *)&v242 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v241, (void *)v241, *((__int64 *)&v242 + 1));
        v243 = 0;
        v244 = 0;
        v77 = 4;
        if ( (unsigned __int64)v223 < 4 )
          v77 = v223;
        v78 = &v222;
        if ( *((_QWORD *)&v223 + 1) > 0xFu )
          v78 = (__int128 *)v222;
        std::string::string(&v243, v78, v77);
        v79 = &v243;
        if ( *((_QWORD *)&v244 + 1) > 0xFu )
          v79 = (__int128 *)v243;
        if ( (_QWORD)v244 == 4 )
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
        if ( *((_QWORD *)&v244 + 1) > 0xFu )
          sub_1E5DCC11830((__int64)&v243, (void *)v243, *((__int64 *)&v244 + 1));
        byte_1E5DD3EA104 = 0;
        v33 = *((_QWORD *)&v223 + 1);
        v84 = (void *)v222;
        if ( !v80 )
        {
          v85 = v212;
          v86 = v213;
          v87 = v209;
          goto LABEL_263;
        }
        goto LABEL_170;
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
        v84 = (void *)v222;
LABEL_170:
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v88 = *(_QWORD *)(a1 + 40);
        v217 = *(__int128 **)(*(_QWORD *)v88 + 240LL);
        v89 = v210;
        v90 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v210 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v210);
        if ( v90 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 72LL))(v90);
        ((void (__fastcall *)(__int64))v217)(v88);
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
        v210 = (*v91)[2];
        v93 = (*v92)((__int64)v91);
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v210)(v91, v93);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v94 = *(_QWORD *)(a1 + 40);
        v210 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 240LL);
        v95 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
        if ( v95 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 72LL))(v95);
        v210(v94);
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
        v210 = (*v96)[2];
        v98 = (*v97)((__int64)v96);
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v210)(v96, v98);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v99 = *(_QWORD *)(a1 + 40);
        v210 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 240LL);
        v100 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
        if ( v100 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 72LL))(v100);
        v210(v99);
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
          v227 = 0;
          v228 = 4;
          v229 = 15;
          strcpy((char *)&v227, "menu");
          v104 = LookupStringKeyedValue(&v227);
          v215 = 0;
          si128 = 0;
          *(_QWORD *)&v215 = operator_new(0x50u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BC0);
          strcpy((char *)v215, "local a = {...}; local b = a[1]; return \"TFA_ShootBullet\" .. (b)");
          v105 = &v215;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v105 = (__int128 *)v215;
          if ( !(unsigned int)qword_1E5DD3EA1C0(v104, v105) )
            dword_1E5DD76E7E0 = sub_1E5DCC53060(v104, -1);
          sub_1E5DCC55E80(v104, 1u);
          byte_1E5DD76BD28 = 1;
          std::string::_Tidy_deallocate((__int64)&v215);
        }
        if ( dword_1E5DD76E7E0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 296LL))(*(_QWORD *)(a1 + 48));
          v106 = *(_QWORD *)(a1 + 48);
          v107 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v106 + 240LL);
          LookupNetvarOffset(a2, (__int64)"m_nTickBase");
          v107(v106);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 88LL))(
            *(_QWORD *)(a1 + 48),
            1,
            1,
            0);
          v108 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 184LL))(
                            *(_QWORD *)(a1 + 48),
                            0xFFFFFFFFLL,
                            0);
          v215 = 0;
          si128 = 0;
          do
            ++v18;
          while ( v108[v18] );
          std::string::string(&v215, v108, v18);
          v109 = *(_QWORD *)(a1 + 48);
          v110 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v109 + 16LL);
          v111 = (**(__int64 (__fastcall ***)(__int64))v109)(v109);
          v110(v109, v111);
          v112 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
          v115 = (unsigned __int8 *)&v215;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v115 = (unsigned __int8 *)v215;
          sub_1E5DCDB30E0(v115, v112, v113, v114, 3);
          v118 = (unsigned __int8 *)&v215;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v118 = (unsigned __int8 *)v215;
          sub_1E5DCDB30E0(v118, v112, v116, v117, 1);
          v210 = *(__int64 (__fastcall **)(__int64))(a3 + 8);
          v211 = *(float *)(a3 + 16);
          v225 = 0;
          v226 = 0.0;
          v220 = nullptr;
          v221 = 0.0;
          v217 = nullptr;
          v218 = 0.0;
          sub_1E5DCC06020((__int64)&v210, (float *)&v225, (float *)&v220, (float *)&v217);
          *(_QWORD *)&v227 = v217;
          *((float *)&v227 + 2) = v218;
          sub_1E5DCDB3B10((float *)&v210, (float *)&v227);
          sub_1E5DCC06020((__int64)&v210, (float *)&v225, (float *)&v220, (float *)&v217);
          *(_QWORD *)&v227 = v220;
          *((float *)&v227 + 2) = v221;
          sub_1E5DCDB3B10((float *)&v210, (float *)&v227);
          v119 = (float)(v211 - *(float *)(a3 + 16)) * v10;
          v120 = (float)(*((float *)&v210 + 1) - *(float *)(a3 + 12)) * v10;
          *a4 = *a4 - (float)((float)(*(float *)&v210 - *(float *)(a3 + 8)) * v10);
          a4[1] = a4[1] - v120;
          a4[2] = a4[2] - v119;
          if ( si128.m128i_i64[1] > 0xFuLL )
            sub_1E5DCC11830((__int64)&v215, (void *)v215, si128.m128i_i64[1]);
          if ( v33 > 0xF )
            sub_1E5DCC11830((__int64)&v222, v84, v33);
        }
        else if ( v33 > 0xF )
        {
          sub_1E5DCC11830((__int64)&v222, v84, v33);
        }
        return;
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
          v84 = (void *)v222;
LABEL_263:
          if ( v214 )
          {
            if ( v33 > 0xF )
              sub_1E5DCC11830((__int64)&v222, v84, v33);
            return;
          }
          byte_1E5DD3EA104 = 1;
          if ( v38 )
          {
            byte_1E5DD3EA104 = 0;
            v174 = v210;
            v175 = sub_1E5DCDB2D20(a1, (__int64)v210).m128_f32[0];
            if ( v175 == 0.0 )
            {
              if ( v33 > 0xF )
                sub_1E5DCC11830((__int64)&v222, v84, v33);
            }
            else
            {
              v176 = sub_1E5DCDB2F50(a1, (__int64)v210).m128_f32[0];
              if ( v176 == 0.0 )
              {
                if ( v33 > 0xF )
                  sub_1E5DCC11830((__int64)&v222, v84, v33);
              }
              else
              {
                *(_QWORD *)&v227 = *(_QWORD *)a4;
                *(float *)&v217 = a4[2];
                v220 = nullptr;
                v221 = 0.0;
                sub_1E5DCC05F00((__int64)a4, (float *)&v220);
                v210 = v220;
                v211 = v221;
                v177 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
                sub_1E5DCC07330((__int64)v174);
                sub_1E5DCDB30E0("0", v177, v178, v179, *(_DWORD *)a3);
                sub_1E5DD0D3330();
                sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
                sub_1E5DCDB3670(a1, (float *)&v210, v176);
                sub_1E5DCC06330((float *)&v210, a4);
                sub_1E5DCC07330((__int64)v174);
                sub_1E5DCDB30E0("1", v177, v180, v181, *(_DWORD *)a3);
                sub_1E5DD0D3330();
                sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
                sub_1E5DCDB3670(a1, (float *)&v210, v175);
                sub_1E5DCC06330((float *)&v210, a4);
                *a4 = *(float *)&v227 - (float)((float)(*(float *)&v227 - *a4) * v10);
                a4[1] = *((float *)&v227 + 1) - (float)((float)(*((float *)&v227 + 1) - a4[1]) * v10);
                a4[2] = *(float *)&v217 - (float)((float)(*(float *)&v217 - a4[2]) * v10);
                if ( v33 > 0xF )
                  sub_1E5DCC11830((__int64)&v222, v84, v33);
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
            v182 = *(_QWORD *)(a1 + 40);
            v183 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v182 + 240LL);
            sub_1E5DCC07330((__int64)v210);
            v183(v182);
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
            v184 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
                     *(_QWORD *)(a1 + 40),
                     0xFFFFFFFFLL);
            v185 = *(_QWORD *)(a1 + 40);
            v186 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v185 + 16LL);
            v187 = (**(__int64 (__fastcall ***)(__int64))v185)(v185);
            v186(v185, v187);
            v188 = v184;
            *(float *)&qword_1E5DD76B770 = v188 * 0.6;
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
            v189 = *(_QWORD *)(a1 + 40);
            v190 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v189 + 240LL);
            sub_1E5DCC07330((__int64)v210);
            v190(v189);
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
            v191 = *(_QWORD *)(a1 + 40);
            v192 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v191 + 16LL);
            v193 = (**(__int64 (__fastcall ***)(__int64))v191)(v191);
            v192(v191, v193);
            if ( v87 )
              m_nTickBase(a2);
            sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
            v194 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
            v195 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
            *a4 = *a4 - (float)((float)(v194 * 25.0) * v10);
            a4[1] = a4[1] - (float)((float)(v195 * 25.0) * v10);
            a4[2] = a4[2] - (float)(v10 * 0.0);
          }
          else
          {
            if ( sub_1E5DCC05DB0((float *)&qword_1E5DD76B770) )
            {
              if ( v33 > 0xF )
                sub_1E5DCC11830((__int64)&v222, v84, v33);
              return;
            }
            v196 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
            *(_DWORD *)(a3 + 44) = v196;
            if ( (_DWORD)v196 == 39 )
            {
              v196 = 41;
              *(_DWORD *)(a3 + 44) = 41;
            }
            qword_1E5DD76E7B0(v196);
            v197 = qword_1E5DD76E778;
            v198 = qword_1E5DD76E778();
            v199 = *(float *)&v198;
            v200 = v197();
            v201 = *(float *)&v200 + v199;
            v202 = qword_1E5DD76E778;
            v203 = qword_1E5DD76E778();
            v204 = *(float *)&v203;
            v205 = v202();
            v210 = nullptr;
            v211 = 0.0;
            v220 = nullptr;
            v221 = 0.0;
            v217 = nullptr;
            v218 = 0.0;
            sub_1E5DCC06020((__int64)a4, (float *)&v210, (float *)&v220, (float *)&v217);
            v206 = (float)-*(float *)&qword_1E5DD76B770 * v201;
            v207 = (float)(*(float *)&v205 + v204) * (float)-*((float *)&qword_1E5DD76B770 + 1);
            *(float *)&v225 = (float)((float)(v206 * *(float *)&v220) + *(float *)&v210)
                            + (float)(v207 * *(float *)&v217);
            *((float *)&v225 + 1) = (float)((float)(v206 * *((float *)&v220 + 1)) + *((float *)&v210 + 1))
                                  + (float)(v207 * *((float *)&v217 + 1));
            v226 = (float)((float)(v206 * v221) + v211) + (float)(v207 * v218);
            NormalizeVector3Div((float *)&v225);
            v208 = *(_QWORD *)a4;
            *(float *)&v202 = a4[2];
            sub_1E5DCC06330((float *)&v225, a4);
            *(_QWORD *)&v227 = v208;
            *a4 = *(float *)&v208 - (float)((float)(*(float *)&v208 - *a4) * v10);
            a4[1] = *((float *)&v227 + 1) - (float)((float)(*((float *)&v227 + 1) - a4[1]) * v10);
            a4[2] = *(float *)&v202 - (float)((float)(*(float *)&v202 - a4[2]) * v10);
          }
          if ( v33 > 0xF )
            sub_1E5DCC11830((__int64)&v222, v84, v33);
          return;
        }
        v215 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
        strcpy((char *)&v215, "Spread");
        v121 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v210, &v215).m128_f32[0];
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v122 = (void *)v215;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v122 = *(void **)(v215 - 8);
            if ( (unsigned __int64)(v215 - (_QWORD)v122 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v122);
        }
        v123 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v227, *(__int64 **)(a1 + 40), (__int64)v210);
        v124 = 20;
        v219 = 20;
        v125 = v123[2];
        if ( v123[3] > 0xFu )
          v123 = (_QWORD *)*v123;
        if ( v125 >= 0xE )
        {
          v126 = (char *)v123 + v125;
          v127 = sub_1E5DD09FBB0(v123, (char *)v123 + v125, "weapon_tttbase", 14);
          if ( (char *)v127 != v126 && v127 - (_QWORD)v123 != -1 )
            goto LABEL_213;
        }
        v128 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v215, *(__int64 **)(a1 + 40), (__int64)v210);
        v124 = 28;
        v129 = v128[2];
        if ( v128[3] > 0xFu )
          v128 = (_QWORD *)*v128;
        if ( v129 < 3
          || (v130 = (char *)v128 + v129,
              v131 = sub_1E5DD09FBB0(v128, (char *)v128 + v129, "swb", 3),
              (char *)v131 == v130)
          || v131 - (_QWORD)v128 == -1 )
        {
          v132 = 0;
        }
        else
        {
LABEL_213:
          v132 = 1;
        }
        if ( (v124 & 8) != 0 )
        {
          v124 &= ~8u;
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v133 = (void *)v215;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v133 = *(void **)(v215 - 8);
              if ( (unsigned __int64)(v215 - (_QWORD)v133 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v133);
          }
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v215) = 0;
        }
        if ( (v124 & 4) != 0 && v229 > 0xF )
        {
          v134 = (void *)v227;
          if ( v229 + 1 >= 0x1000 )
          {
            v134 = *(void **)(v227 - 8);
            if ( (unsigned __int64)(v227 - (_QWORD)v134 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v134);
        }
        if ( v132 )
        {
          v215 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
          strcpy((char *)&v215, "Cone");
          v121 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v210, &v215).m128_f32[0];
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v135 = (void *)v215;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v135 = *(void **)(v215 - 8);
              if ( (unsigned __int64)(v215 - (_QWORD)v135 - 8) > 0x1F )
                invalid_parameter_noinfo_noreturn();
            }
            operator_delete(v135);
          }
        }
        v136 = (float)((float)(v121 + v121) + v121) / 3.0;
        v137 = (int *)a3;
        v138 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
        v139 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v215, *(__int64 **)(a1 + 40), (__int64)v210);
        v140 = v139[2];
        if ( v139[3] > 0xFu )
          v139 = (_QWORD *)*v139;
        if ( v140 < 0xB
          || (v141 = (char *)v139 + v140,
              v142 = sub_1E5DD09FBB0(v139, (char *)v139 + v140, "weapon_base", 11),
              v143 = v142 == (_QWORD)v141,
              v137 = (int *)a3,
              v143) )
        {
          v144 = -1;
        }
        else
        {
          v144 = v142 - (_QWORD)v139;
        }
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v145 = (void *)v215;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v145 = *(void **)(v215 - 8);
            if ( (unsigned __int64)(v215 - (_QWORD)v145 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v145);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v215) = 0;
        if ( v144 != -1 )
          v138 = (unsigned __int8)sub_1E5DCC932C0(*v137);
        qword_1E5DD76E7B0(v138);
        v146 = qword_1E5DD76E778;
        v147 = qword_1E5DD76E778();
        v148 = *(float *)&v147;
        v149 = v146();
        v150 = *(float *)&v149 + v148;
        v151 = qword_1E5DD76E778;
        v152 = qword_1E5DD76E778();
        v153 = *(float *)&v152;
        v155 = v151();
        v156 = (float)(v136 * 0.0) * (float)(*(float *)&v155 + v153);
        v157 = (float)((float)(0.0 - (float)((float)(v136 * 1.0) * v150)) + v156) - 0.0;
        if ( (float)((float)((float)((float)((float)((float)((float)(v136 * 0.0) * v150) + 1.0) + v156) - 0.0)
                           * (float)((float)((float)((float)((float)(v136 * 0.0) * v150) + 1.0) + v156) - 0.0))
                   + (float)(v157 * v157)) < 0.0 )
          sub_1E5DD1695E0(v154);
        v158 = sub_1E5DD166610();
        v159 = *(float *)&v158 * 57.295776;
        v160 = sub_1E5DD166610();
        v161 = *(float *)&v160 * 57.295776;
        v162 = LookupNetvarOffset(a2, (__int64)"m_vecPunchAngle");
        if ( v162 )
        {
          v166 = *(float *)(v162 + a2 + 8);
          v165 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v162 + a2), (__m128)*(unsigned __int64 *)(v162 + a2), 85).m128_f32[0];
          *(_QWORD *)&v227 = *(_QWORD *)(v162 + a2);
          v164 = *(float *)&v227;
        }
        else
        {
          v164 = 0.0;
          v165 = 0.0;
          v166 = 0.0;
        }
        v167 = v159 + v164;
        *(float *)&v225 = v167;
        *((float *)&v225 + 1) = v161 + v165;
        v226 = v166 + 0.0;
        v224 = 1118961664;
        LODWORD(v217) = -1028521984;
        v168 = (float *)&v217;
        if ( v167 >= -89.0 )
          v168 = (float *)&v225;
        v169 = (float *)&v224;
        if ( v167 <= 89.0 )
          v169 = v168;
        v170 = *v169;
        v171 = sub_1E5DD167440(v168, v163);
        v172 = v171;
        if ( v171 < 0.0 )
          v172 = v171 + 360.0;
        *a4 = *a4 - (float)(v170 * v10);
        a4[1] = a4[1] - (float)((float)(v172 - 180.0) * v10);
        a4[2] = a4[2] - (float)(v10 * 0.0);
        if ( v33 > 0xF )
        {
          v173 = (void *)v222;
          if ( v33 + 1 >= 0x1000 )
          {
            v173 = *(void **)(v222 - 8);
            if ( (unsigned __int64)(v222 - (_QWORD)v173 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v173);
        }
        break;
    }
  }
}

