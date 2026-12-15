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
  void **v32; // rax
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
  void **v44; // rdx
  __int128 *v45; // rdx
  __int64 v46; // rcx
  unsigned __int8 v47; // al
  int v48; // eax
  size_t v49; // r8
  void **v50; // rdx
  char v51; // bl
  __int128 *v52; // rax
  void *v53; // r12
  unsigned __int64 v54; // r14
  bool v55; // cf
  int v56; // eax
  unsigned __int64 v57; // r8
  void *v58; // r9
  void **v59; // rdx
  __int128 *v60; // rdx
  bool v61; // al
  size_t v62; // r8
  void **v63; // rdx
  __int128 *v64; // rdx
  __int64 v65; // rcx
  unsigned __int8 v66; // al
  int v67; // eax
  __int64 v68; // rcx
  unsigned __int8 v69; // al
  int v70; // eax
  size_t v71; // r8
  void **v72; // rdx
  __int128 *v73; // rdx
  __int64 v74; // rcx
  unsigned __int8 v75; // al
  int v76; // eax
  size_t v77; // r8
  void **v78; // rdx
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
  __int64 traits; // rax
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
  double v154; // xmm0_8
  float v155; // xmm1_4
  float v156; // xmm7_4
  float v157; // xmm9_4
  float v158; // xmm1_4
  double v159; // xmm0_8
  float v160; // xmm8_4
  double v161; // xmm0_8
  float v162; // xmm7_4
  __int64 v163; // rax
  float v164; // xmm0_4
  float v165; // xmm3_4
  float v166; // xmm2_4
  float v167; // xmm8_4
  float v168; // xmm7_4
  void **v169; // rcx
  float *v170; // rax
  float v171; // xmm6_4
  float v172; // xmm0_4
  float v173; // xmm2_4
  void *v174; // rcx
  __int64 (__fastcall *v175)(__int64); // r12
  float v176; // xmm7_4
  float v177; // xmm6_4
  float v178; // xmm0_4
  int v179; // esi
  int v180; // ebx
  __int64 v181; // r8
  __int64 v182; // r9
  float v183; // xmm0_4
  int v184; // ebx
  __int64 v185; // r8
  __int64 v186; // r9
  __int64 v187; // rbx
  void (__fastcall *v188)(__int64); // r12
  double v189; // xmm6_8
  __int64 v190; // rbx
  void (__fastcall *v191)(__int64, _QWORD); // rdi
  unsigned int v192; // eax
  float v193; // xmm0_4
  __int64 v194; // rbx
  void (__fastcall *v195)(__int64); // r12
  __int64 v196; // rbx
  void (__fastcall *v197)(__int64, _QWORD); // rsi
  unsigned int v198; // eax
  float v199; // xmm6_4
  float v200; // xmm0_4
  __int64 v201; // rcx
  double (*v202)(void); // rbx
  double v203; // xmm0_8
  float v204; // xmm9_4
  double v205; // xmm0_8
  float v206; // xmm8_4
  double (*v207)(void); // rbx
  double v208; // xmm0_8
  float v209; // xmm9_4
  double v210; // xmm0_8
  float v211; // xmm3_4
  float v212; // xmm6_4
  __int64 v213; // xmm6_8
  bool v214; // [rsp+30h] [rbp-258h]
  __int64 (__fastcall *v215)(__int64); // [rsp+38h] [rbp-250h] BYREF
  float v216; // [rsp+40h] [rbp-248h]
  char v217; // [rsp+48h] [rbp-240h]
  char v218; // [rsp+49h] [rbp-23Fh]
  bool v219; // [rsp+4Ah] [rbp-23Eh]
  __int128 v220; // [rsp+50h] [rbp-238h] BYREF
  __m128i si128; // [rsp+60h] [rbp-228h]
  void *v222; // [rsp+70h] [rbp-218h] BYREF
  float v223; // [rsp+78h] [rbp-210h]
  int v224; // [rsp+80h] [rbp-208h] BYREF
  __int64 (__fastcall *v225)(__int64); // [rsp+88h] [rbp-200h] BYREF
  float v226; // [rsp+90h] [rbp-1F8h]
  void *Src[2]; // [rsp+98h] [rbp-1F0h] BYREF
  size_t Size[2]; // [rsp+A8h] [rbp-1E0h]
  int v229; // [rsp+B8h] [rbp-1D0h] BYREF
  __int64 v230; // [rsp+C0h] [rbp-1C8h] BYREF
  float v231; // [rsp+C8h] [rbp-1C0h]
  __int128 v232; // [rsp+D0h] [rbp-1B8h] BYREF
  __int64 v233; // [rsp+E0h] [rbp-1A8h]
  unsigned __int64 v234; // [rsp+E8h] [rbp-1A0h]
  LPVOID lpMem[2]; // [rsp+F0h] [rbp-198h] BYREF
  size_t v236; // [rsp+100h] [rbp-188h]
  unsigned __int64 v237; // [rsp+108h] [rbp-180h]
  __int128 v238; // [rsp+110h] [rbp-178h] BYREF
  __int128 v239; // [rsp+120h] [rbp-168h]
  __int128 v240; // [rsp+130h] [rbp-158h] BYREF
  __int128 v241; // [rsp+140h] [rbp-148h]
  __int128 v242; // [rsp+150h] [rbp-138h] BYREF
  __int128 v243; // [rsp+160h] [rbp-128h]
  __int128 v244; // [rsp+170h] [rbp-118h] BYREF
  __int128 v245; // [rsp+180h] [rbp-108h]
  __int128 v246; // [rsp+190h] [rbp-F8h] BYREF
  __int128 v247; // [rsp+1A0h] [rbp-E8h]
  __int128 v248; // [rsp+1B0h] [rbp-D8h] BYREF
  __int128 v249; // [rsp+1C0h] [rbp-C8h]

  v229 = 1065353216;
  v224 = 0;
  v220 = 0;
  *(_QWORD *)&v220 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v220, "rage_nospread_strength");
  v6 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v232, &v220) + 48LL);
  v7 = *v6;
  v8 = &v224;
  if ( *v6 >= 0.0 )
    v8 = (int *)v6;
  v9 = (float *)&v229;
  if ( v7 <= 1.0 )
    v9 = (float *)v8;
  v10 = *v9;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v220;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v220 - 8);
      if ( (unsigned __int64)(v220 - (_QWORD)v11 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v11);
  }
  v12 = (unsigned int)TlsIndex;
  if ( dword_1E5DD76E7D0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E7D0);
    if ( dword_1E5DD76E7D0 == -1 )
    {
      ModuleHandleA = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E778 = (double (*)(void))GetProcAddress(ModuleHandleA, "RandomFloat");
      Init_thread_footer(&dword_1E5DD76E7D0);
    }
  }
  if ( dword_1E5DD76E788 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v12) + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E788);
    if ( dword_1E5DD76E788 == -1 )
    {
      v14 = GetModuleHandleA("vstdlib.dll");
      qword_1E5DD76E7B0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(v14, "RandomSeed");
      Init_thread_footer(&dword_1E5DD76E788);
    }
  }
  v15 = (__int64 (__fastcall *)(__int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 2232LL))(a2);
  v16 = v15;
  v215 = v15;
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
    v220 = 0;
    si128 = 0;
    *(_QWORD *)&v220 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
    strcpy((char *)v220, "rage_seed_manipulation");
    v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v232, &v220) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
      std::string::_Deallocate_for_capacity((__int64)&v220, (void *)v220, si128.m128i_i64[1]);
    if ( v20 )
    {
      v220 = 0;
      si128 = 0;
      *(_QWORD *)&v220 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
      strcpy((char *)v220, "rage_custom_seed");
      v21 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v232, &v220) + 48LL);
      v224 = v21;
      if ( si128.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v220, (void *)v220, si128.m128i_i64[1]);
      LODWORD(v222) = 255;
      v229 = 1;
      v22 = &v229;
      if ( v21 >= 1 )
        v22 = &v224;
      v23 = (int *)&v222;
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
      v16 = v215;
    }
    v29 = (_BYTE *)(*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v16 + 2832LL))((void (__fastcall *)(_QWORD, _QWORD))v16);
    *(_OWORD *)Src = 0;
    *(_OWORD *)Size = 0;
    v30 = -1;
    do
      ++v30;
    while ( v29[v30] );
    sub_1E5DCC0CA90(Src, v29, v30);
    *(_OWORD *)lpMem = 0;
    v31 = 3;
    if ( Size[0] < 3 )
      v31 = Size[0];
    v32 = Src;
    v33 = Size[1];
    if ( Size[1] > 0xF )
      v32 = (void **)Src[0];
    v222 = v32;
    v236 = v31;
    v237 = 15;
    memcpy(lpMem, v32, v31);
    *((_BYTE *)lpMem + v31) = 0;
    v34 = lpMem[0];
    v35 = lpMem;
    if ( v237 > 0xF )
      v35 = (LPVOID *)lpMem[0];
    if ( v236 == 3 )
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
      v219 = v37 == 0;
    }
    else
    {
      v219 = 0;
    }
    if ( v237 > 0xF )
    {
      if ( v237 + 1 >= 0x1000 )
      {
        v34 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v34);
    }
    v38 = 0;
    v39 = 0;
    v220 = 0;
    si128 = 0;
    *(_QWORD *)&v220 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v220, "rage_nospread_type");
    v40 = *(int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v232, &v220) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v41 = (void *)v220;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v41 = *(void **)(v220 - 8);
        if ( (unsigned __int64)(v220 - (_QWORD)v41 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v41);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v220) = 0;
    switch ( v40 )
    {
      case 0LL:
        v240 = 0;
        v241 = 0;
        v42 = 5;
        v43 = 5;
        if ( Size[0] < 5 )
          v43 = Size[0];
        v44 = Src;
        if ( v33 > 0xF )
          v44 = (void **)Src[0];
        sub_1E5DCC0CA90(&v240, v44, v43);
        v45 = &v240;
        if ( *((_QWORD *)&v241 + 1) > 0xFu )
          v45 = (__int128 *)v240;
        if ( (_QWORD)v241 == 5 )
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
          v214 = v48 == 0;
        }
        else
        {
          v214 = 0;
        }
        if ( *((_QWORD *)&v241 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v240, (void *)v240, *((__int64 *)&v241 + 1));
        v242 = 0;
        v243 = 0;
        v49 = 3;
        if ( Size[0] < 3 )
          v49 = Size[0];
        v50 = Src;
        if ( Size[1] > 0xF )
          v50 = (void **)Src[0];
        sub_1E5DCC0CA90(&v242, v50, v49);
        v51 = 113;
        v224 = 113;
        v52 = &v242;
        v53 = (void *)v242;
        v54 = *((_QWORD *)&v243 + 1);
        if ( *((_QWORD *)&v243 + 1) > 0xFu )
          v52 = (__int128 *)v242;
        if ( (_QWORD)v243 != 3
          || ((v55 = *(_BYTE *)v52 < 0x63u, *(_BYTE *)v52 != 99)
           || (v55 = *((_BYTE *)v52 + 1) < 0x77u, *((_BYTE *)v52 + 1) != 119)
           || (v55 = *((_BYTE *)v52 + 2) < 0x5Fu, *((_BYTE *)v52 + 2) != 95)
            ? (v56 = v55 ? -1 : 1)
            : (v56 = 0),
              v56) )
        {
          v238 = 0;
          v239 = 0;
          v62 = 4;
          if ( Size[0] < 4 )
            v62 = Size[0];
          v63 = Src;
          if ( Size[1] > 0xF )
            v63 = (void **)Src[0];
          sub_1E5DCC0CA90(&v238, v63, v62);
          v51 = 115;
          v64 = &v238;
          v58 = (void *)v238;
          v57 = *((_QWORD *)&v239 + 1);
          if ( *((_QWORD *)&v239 + 1) > 0xFu )
            v64 = (__int128 *)v238;
          if ( (_QWORD)v239 != 4 )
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
            if ( !v214 )
            {
              v218 = 0;
              goto LABEL_94;
            }
          }
        }
        else
        {
          v57 = *((_QWORD *)&v239 + 1);
          v58 = (void *)v238;
        }
        v218 = 1;
LABEL_94:
        if ( (v51 & 2) != 0 )
        {
          v51 &= ~2u;
          if ( v57 > 0xF )
            std::string::_Deallocate_for_capacity((__int64)&v238, v58, v57);
        }
        if ( (v51 & 1) != 0 && v54 > 0xF )
          std::string::_Deallocate_for_capacity((__int64)&v242, v53, v54);
        v244 = 0;
        v245 = 0;
        if ( Size[0] < 5 )
          v42 = Size[0];
        v59 = Src;
        if ( Size[1] > 0xF )
          v59 = (void **)Src[0];
        sub_1E5DCC0CA90(&v244, v59, v42);
        v60 = &v244;
        if ( *((_QWORD *)&v245 + 1) > 0xFu )
          v60 = (__int128 *)v244;
        if ( (_QWORD)v245 == 6 )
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
        v217 = v61;
        if ( *((_QWORD *)&v245 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v244, (void *)v244, *((__int64 *)&v245 + 1));
        v246 = 0;
        v247 = 0;
        v71 = 6;
        if ( Size[0] < 6 )
          v71 = Size[0];
        v72 = Src;
        if ( Size[1] > 0xF )
          v72 = (void **)Src[0];
        sub_1E5DCC0CA90(&v246, v72, v71);
        v73 = &v246;
        if ( *((_QWORD *)&v247 + 1) > 0xFu )
          v73 = (__int128 *)v246;
        if ( (_QWORD)v247 == 6 )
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
        if ( *((_QWORD *)&v247 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v246, (void *)v246, *((__int64 *)&v247 + 1));
        v248 = 0;
        v249 = 0;
        v77 = 4;
        if ( Size[0] < 4 )
          v77 = Size[0];
        v78 = Src;
        if ( Size[1] > 0xF )
          v78 = (void **)Src[0];
        sub_1E5DCC0CA90(&v248, v78, v77);
        v79 = &v248;
        if ( *((_QWORD *)&v249 + 1) > 0xFu )
          v79 = (__int128 *)v248;
        if ( (_QWORD)v249 == 4 )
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
        if ( *((_QWORD *)&v249 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v248, (void *)v248, *((__int64 *)&v249 + 1));
        byte_1E5DD3EA104 = 0;
        v33 = Size[1];
        v84 = Src[0];
        if ( !v80 )
        {
          v85 = v217;
          v86 = v218;
          v87 = v214;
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
        v84 = Src[0];
LABEL_170:
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v88 = *(_QWORD *)(a1 + 40);
        v222 = *(void **)(*(_QWORD *)v88 + 240LL);
        v89 = v215;
        v90 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v215 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v215);
        if ( v90 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 72LL))(v90);
        ((void (__fastcall *)(__int64))v222)(v88);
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
        v215 = (*v91)[2];
        v93 = (*v92)((__int64)v91);
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v215)(v91, v93);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v94 = *(_QWORD *)(a1 + 40);
        v215 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 240LL);
        v95 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
        if ( v95 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 72LL))(v95);
        v215(v94);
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
        v215 = (*v96)[2];
        v98 = (*v97)((__int64)v96);
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64), _QWORD))v215)(v96, v98);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v99 = *(_QWORD *)(a1 + 40);
        v215 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v99 + 240LL);
        v100 = (*(__int64 (__fastcall **)(void (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v89 + 32LL))((void (__fastcall *)(_QWORD, _QWORD))v89);
        if ( v100 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 72LL))(v100);
        v215(v99);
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
          v232 = 0;
          v233 = 4;
          v234 = 15;
          strcpy((char *)&v232, "menu");
          v104 = sub_1E5DCC56F80(&v232);
          v220 = 0;
          si128 = 0;
          *(_QWORD *)&v220 = sub_1E5DCC108E0(0x50u);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283BC0);
          strcpy((char *)v220, "local a = {...}; local b = a[1]; return \"TFA_ShootBullet\" .. (b)");
          v105 = &v220;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v105 = (__int128 *)v220;
          if ( !(unsigned int)qword_1E5DD3EA1C0(v104, v105) )
            dword_1E5DD76E7E0 = sub_1E5DCC53060(v104, -1);
          sub_1E5DCC55E80(v104, 1u);
          byte_1E5DD76BD28 = 1;
          sub_1E5DCC10CE0((__int64)&v220);
        }
        if ( dword_1E5DD76E7E0 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 296LL))(*(_QWORD *)(a1 + 48));
          v106 = *(_QWORD *)(a1 + 48);
          v107 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v106 + 240LL);
          sub_1E5DCC06CB0(a2, (__int64)"m_nTickBase");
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
          v220 = 0;
          si128 = 0;
          do
            ++v18;
          while ( v108[v18] );
          sub_1E5DCC0CA90(&v220, v108, v18);
          v109 = *(_QWORD *)(a1 + 48);
          v110 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v109 + 16LL);
          v111 = (**(__int64 (__fastcall ***)(__int64))v109)(v109);
          v110(v109, v111);
          v112 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
          v115 = (unsigned __int8 *)&v220;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v115 = (unsigned __int8 *)v220;
          sub_1E5DCDB30E0(v115, v112, v113, v114, 3);
          v118 = (unsigned __int8 *)&v220;
          if ( si128.m128i_i64[1] > 0xFuLL )
            v118 = (unsigned __int8 *)v220;
          sub_1E5DCDB30E0(v118, v112, v116, v117, 1);
          v215 = *(__int64 (__fastcall **)(__int64))(a3 + 8);
          v216 = *(float *)(a3 + 16);
          v230 = 0;
          v231 = 0.0;
          v225 = nullptr;
          v226 = 0.0;
          v222 = nullptr;
          v223 = 0.0;
          sub_1E5DCC06020((float *)&v215, (float *)&v230, (float *)&v225, (float *)&v222);
          *(_QWORD *)&v232 = v222;
          *((float *)&v232 + 2) = v223;
          sub_1E5DCDB3B10((float *)&v215, (float *)&v232, 0.0);
          sub_1E5DCC06020((float *)&v215, (float *)&v230, (float *)&v225, (float *)&v222);
          *(_QWORD *)&v232 = v225;
          *((float *)&v232 + 2) = v226;
          sub_1E5DCDB3B10((float *)&v215, (float *)&v232, 0.0);
          v119 = (float)(v216 - *(float *)(a3 + 16)) * v10;
          v120 = (float)(*((float *)&v215 + 1) - *(float *)(a3 + 12)) * v10;
          *a4 = *a4 - (float)((float)(*(float *)&v215 - *(float *)(a3 + 8)) * v10);
          a4[1] = a4[1] - v120;
          a4[2] = a4[2] - v119;
          if ( si128.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity((__int64)&v220, (void *)v220, si128.m128i_i64[1]);
          if ( v33 > 0xF )
            std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
        }
        else if ( v33 > 0xF )
        {
          std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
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
          v84 = Src[0];
LABEL_263:
          if ( v219 )
          {
            if ( v33 > 0xF )
              std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
            return;
          }
          byte_1E5DD3EA104 = 1;
          if ( v38 )
          {
            byte_1E5DD3EA104 = 0;
            v175 = v215;
            v176 = sub_1E5DCDB2D20(a1, (__int64)v215).m128_f32[0];
            if ( v176 == 0.0 )
            {
              if ( v33 > 0xF )
                std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
            }
            else
            {
              v177 = sub_1E5DCDB2F50(a1, (__int64)v215).m128_f32[0];
              if ( v177 == 0.0 )
              {
                if ( v33 > 0xF )
                  std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
              }
              else
              {
                *(_QWORD *)&v232 = *(_QWORD *)a4;
                *(float *)&v222 = a4[2];
                v225 = nullptr;
                v226 = 0.0;
                sub_1E5DCC05F00(a4, (float *)&v225);
                v215 = v225;
                v178 = v226;
                v216 = v226;
                v179 = sub_1E5DCC932C0(*(_DWORD *)a3) & 0x7FFFFFFF;
                v180 = sub_1E5DCC07330((__int64)v175);
                sub_1E5DCDB30E0("0", v179, v181, v182, *(_DWORD *)a3);
                v183 = roundf((float)(v180 % 30241) * v178);
                sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
                sub_1E5DCDB3670(a1, (float *)&v215, v177);
                sub_1E5DCC06330((float *)&v215, a4);
                v184 = sub_1E5DCC07330((__int64)v175);
                sub_1E5DCDB30E0("1", v179, v185, v186, *(_DWORD *)a3);
                roundf((float)(v184 % 30241) * v183);
                sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
                sub_1E5DCDB3670(a1, (float *)&v215, v176);
                sub_1E5DCC06330((float *)&v215, a4);
                *a4 = *(float *)&v232 - (float)((float)(*(float *)&v232 - *a4) * v10);
                a4[1] = *((float *)&v232 + 1) - (float)((float)(*((float *)&v232 + 1) - a4[1]) * v10);
                a4[2] = *(float *)&v222 - (float)((float)(*(float *)&v222 - a4[2]) * v10);
                if ( v33 > 0xF )
                  std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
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
            v187 = *(_QWORD *)(a1 + 40);
            v188 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v187 + 240LL);
            sub_1E5DCC07330((__int64)v215);
            v188(v187);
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
            v189 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
                     *(_QWORD *)(a1 + 40),
                     0xFFFFFFFFLL);
            v190 = *(_QWORD *)(a1 + 40);
            v191 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v190 + 16LL);
            v192 = (**(__int64 (__fastcall ***)(__int64))v190)(v190);
            v191(v190, v192);
            v193 = v189;
            *(float *)&qword_1E5DD76B770 = v193 * 0.6;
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
            v194 = *(_QWORD *)(a1 + 40);
            v195 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v194 + 240LL);
            sub_1E5DCC07330((__int64)v215);
            v195(v194);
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
            v196 = *(_QWORD *)(a1 + 40);
            v197 = *(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v196 + 16LL);
            v198 = (**(__int64 (__fastcall ***)(__int64))v196)(v196);
            v197(v196, v198);
            if ( v87 )
              sub_1E5DCC13080(a2);
            sub_1E5DCDB1A10(*(__int64 **)(a1 + 48));
            v199 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
            v200 = sub_1E5DCDB1AB0((__int64 *)*(_QWORD *)(a1 + 48)).m128_f32[0];
            *a4 = *a4 - (float)((float)(v199 * 25.0) * v10);
            a4[1] = a4[1] - (float)((float)(v200 * 25.0) * v10);
            a4[2] = a4[2] - (float)(v10 * 0.0);
          }
          else
          {
            if ( sub_1E5DCC05DB0((float *)&qword_1E5DD76B770) )
            {
              if ( v33 > 0xF )
                std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
              return;
            }
            v201 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
            *(_DWORD *)(a3 + 44) = v201;
            if ( (_DWORD)v201 == 39 )
            {
              v201 = 41;
              *(_DWORD *)(a3 + 44) = 41;
            }
            qword_1E5DD76E7B0(v201);
            v202 = qword_1E5DD76E778;
            v203 = qword_1E5DD76E778();
            v204 = *(float *)&v203;
            v205 = v202();
            v206 = *(float *)&v205 + v204;
            v207 = qword_1E5DD76E778;
            v208 = qword_1E5DD76E778();
            v209 = *(float *)&v208;
            v210 = v207();
            v215 = nullptr;
            v216 = 0.0;
            v225 = nullptr;
            v226 = 0.0;
            v222 = nullptr;
            v223 = 0.0;
            sub_1E5DCC06020(a4, (float *)&v215, (float *)&v225, (float *)&v222);
            v211 = (float)-*(float *)&qword_1E5DD76B770 * v206;
            v212 = (float)(*(float *)&v210 + v209) * (float)-*((float *)&qword_1E5DD76B770 + 1);
            *(float *)&v230 = (float)((float)(v211 * *(float *)&v225) + *(float *)&v215)
                            + (float)(v212 * *(float *)&v222);
            *((float *)&v230 + 1) = (float)((float)(v211 * *((float *)&v225 + 1)) + *((float *)&v215 + 1))
                                  + (float)(v212 * *((float *)&v222 + 1));
            v231 = (float)((float)(v211 * v226) + v216) + (float)(v212 * v223);
            sub_1E5DCDB1800((float *)&v230);
            v213 = *(_QWORD *)a4;
            *(float *)&v207 = a4[2];
            sub_1E5DCC06330((float *)&v230, a4);
            *(_QWORD *)&v232 = v213;
            *a4 = *(float *)&v213 - (float)((float)(*(float *)&v213 - *a4) * v10);
            a4[1] = *((float *)&v232 + 1) - (float)((float)(*((float *)&v232 + 1) - a4[1]) * v10);
            a4[2] = *(float *)&v207 - (float)((float)(*(float *)&v207 - a4[2]) * v10);
          }
          if ( v33 > 0xF )
            std::string::_Deallocate_for_capacity((__int64)Src, v84, v33);
          return;
        }
        v220 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
        strcpy((char *)&v220, "Spread");
        v121 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v215, &v220).m128_f32[0];
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v122 = (void *)v220;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v122 = *(void **)(v220 - 8);
            if ( (unsigned __int64)(v220 - (_QWORD)v122 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v122);
        }
        v123 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v232, *(__int64 **)(a1 + 40), (__int64)v215);
        v124 = 20;
        v224 = 20;
        v125 = v123[2];
        if ( v123[3] > 0xFu )
          v123 = (_QWORD *)*v123;
        if ( v125 >= 0xE )
        {
          v126 = (char *)v123 + v125;
          traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                     v123,
                     (char *)v123 + v125,
                     "weapon_tttbase",
                     14);
          if ( (char *)traits != v126 && traits - (_QWORD)v123 != -1 )
            goto LABEL_213;
        }
        v128 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v220, *(__int64 **)(a1 + 40), (__int64)v215);
        v124 = 28;
        v129 = v128[2];
        if ( v128[3] > 0xFu )
          v128 = (_QWORD *)*v128;
        if ( v129 < 3
          || (v130 = (char *)v128 + v129,
              v131 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                       v128,
                       (char *)v128 + v129,
                       "swb",
                       3),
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
            v133 = (void *)v220;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v133 = *(void **)(v220 - 8);
              if ( (unsigned __int64)(v220 - (_QWORD)v133 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v133);
          }
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
          LOBYTE(v220) = 0;
        }
        if ( (v124 & 4) != 0 && v234 > 0xF )
        {
          v134 = (void *)v232;
          if ( v234 + 1 >= 0x1000 )
          {
            v134 = *(void **)(v232 - 8);
            if ( (unsigned __int64)(v232 - (_QWORD)v134 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v134);
        }
        if ( v132 )
        {
          v220 = 0;
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
          strcpy((char *)&v220, "Cone");
          v121 = sub_1E5DCDB3FC0((__int64 *)*(_QWORD *)(a1 + 40), (__int64)v215, &v220).m128_f32[0];
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v135 = (void *)v220;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v135 = *(void **)(v220 - 8);
              if ( (unsigned __int64)(v220 - (_QWORD)v135 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v135);
          }
        }
        v136 = (float)((float)(v121 + v121) + v121) / 3.0;
        v137 = (int *)a3;
        v138 = (unsigned __int8)sub_1E5DCC932C0(*(_DWORD *)a3);
        v139 = (_QWORD *)sub_1E5DCDB3E50((__int64)&v220, *(__int64 **)(a1 + 40), (__int64)v215);
        v140 = v139[2];
        if ( v139[3] > 0xFu )
          v139 = (_QWORD *)*v139;
        if ( v140 < 0xB
          || (v141 = (char *)v139 + v140,
              v142 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                       v139,
                       (char *)v139 + v140,
                       "weapon_base",
                       11),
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
          v145 = (void *)v220;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v145 = *(void **)(v220 - 8);
            if ( (unsigned __int64)(v220 - (_QWORD)v145 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v145);
        }
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v220) = 0;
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
        v154 = v151();
        v155 = (float)(v136 * 0.0) * (float)(*(float *)&v154 + v153);
        v156 = (float)((float)(0.0 - (float)((float)(v136 * 1.0) * v150)) + v155) - 0.0;
        v157 = (float)((float)((float)((float)(v136 * 0.0) * v150) + 1.0) + v155) - 0.0;
        v158 = (float)(v157 * v157) + (float)(v156 * v156);
        if ( v158 < 0.0 )
          sqrtf(v158);
        v159 = sub_1E5DD166610();
        v160 = *(float *)&v159 * 57.295776;
        v161 = sub_1E5DD166610();
        v162 = *(float *)&v161 * 57.295776;
        v163 = sub_1E5DCC06CB0(a2, (__int64)"m_vecPunchAngle");
        if ( v163 )
        {
          v166 = *(float *)(v163 + a2 + 8);
          v165 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v163 + a2), (__m128)*(unsigned __int64 *)(v163 + a2), 85).m128_f32[0];
          *(_QWORD *)&v232 = *(_QWORD *)(v163 + a2);
          v164 = *(float *)&v232;
        }
        else
        {
          v164 = 0.0;
          v165 = 0.0;
          v166 = 0.0;
        }
        v167 = v160 + v164;
        *(float *)&v230 = v167;
        v168 = v162 + v165;
        *((float *)&v230 + 1) = v168;
        v231 = v166 + 0.0;
        v229 = 1118961664;
        LODWORD(v222) = -1028521984;
        v169 = &v222;
        if ( v167 >= -89.0 )
          v169 = (void **)&v230;
        v170 = (float *)&v229;
        if ( v167 <= 89.0 )
          v170 = (float *)v169;
        v171 = *v170;
        v172 = fmodf(v168 + 180.0, 360.0);
        v173 = v172;
        if ( v172 < 0.0 )
          v173 = v172 + 360.0;
        *a4 = *a4 - (float)(v171 * v10);
        a4[1] = a4[1] - (float)((float)(v173 - 180.0) * v10);
        a4[2] = a4[2] - (float)(v10 * 0.0);
        if ( v33 > 0xF )
        {
          v174 = Src[0];
          if ( v33 + 1 >= 0x1000 )
          {
            v174 = *((void **)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v174 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v174);
        }
        break;
    }
  }
}

