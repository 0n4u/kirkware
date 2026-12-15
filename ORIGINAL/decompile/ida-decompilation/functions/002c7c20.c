// RVA 0x2C7C20  EA 0x1E5DCEC7C20  size 9940
// name sub_1E5DCEC7C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC7C20(__int64 a1)
{
  __int64 v1; // r15
  __m128 v2; // xmm2
  __m128 v3; // xmm1
  int v4; // r8d
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  __m128 *p_pszName_8; // rax
  int v9; // esi
  const char *v10; // rdx
  unsigned __int64 v11; // r14
  int v12; // edi
  __int64 v13; // r8
  __int64 v14; // rcx
  char v15; // r12
  __int64 *v16; // rbx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __m128 *v19; // rcx
  unsigned int v20; // eax
  float v21; // xmm6_4
  __int64 v22; // rbx
  float v23; // xmm2_4
  float v24; // xmm0_4
  __int64 v25; // rbx
  unsigned int v26; // edx
  char *v27; // rdi
  char *v28; // r8
  unsigned __int8 v29; // r9
  __int64 v30; // rsi
  unsigned int v31; // edx
  char *v32; // r8
  unsigned __int8 v33; // r9
  float v34; // xmm1_4
  unsigned int v35; // edx
  char *v36; // r8
  unsigned __int8 v37; // r9
  __int64 v38; // rsi
  unsigned int v39; // edx
  char *v40; // r8
  unsigned __int8 v41; // r9
  float v42; // xmm0_4
  int v43; // eax
  __int64 v44; // r8
  __int64 v45; // r8
  float *v46; // r10
  float v47; // xmm2_4
  float v48; // xmm3_4
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rbx
  float v54; // xmm1_4
  float v55; // xmm2_4
  float v56; // xmm1_4
  float v57; // xmm2_4
  unsigned int v58; // eax
  int v59; // r8d
  int v60; // r10d
  int v61; // r11d
  __int64 v62; // rcx
  __int64 v63; // r10
  int v64; // eax
  __int64 v65; // r10
  __int64 v66; // rbx
  __int64 v67; // rsi
  int v68; // r12d
  float v69; // xmm9_4
  __int64 v70; // rcx
  __int64 v71; // r8
  float v72; // xmm6_4
  __int64 v73; // r8
  float v74; // xmm2_4
  __int64 v75; // rax
  float v76; // xmm2_4
  __int64 v77; // rax
  float v78; // xmm1_4
  __m128 *v79; // rax
  __int128 *v80; // rdx
  const char *v81; // rcx
  int v82; // edx
  int v83; // r9d
  __int64 v84; // r8
  int v85; // eax
  unsigned int v86; // eax
  __int64 v87; // rbx
  float v88; // xmm2_4
  unsigned int v89; // edx
  char *v90; // r8
  unsigned __int8 v91; // r9
  __int64 v92; // rsi
  unsigned int v93; // edx
  char *v94; // r8
  unsigned __int8 v95; // r9
  float v96; // xmm1_4
  unsigned int v97; // edx
  char *v98; // r8
  unsigned __int8 v99; // r9
  __int64 v100; // rsi
  unsigned int v101; // edx
  unsigned __int8 v102; // r8
  float v103; // xmm0_4
  int v104; // eax
  __int64 v105; // r8
  __int64 v106; // r8
  float *v107; // r10
  float v108; // xmm2_4
  float v109; // xmm3_4
  int v110; // eax
  __int64 v111; // r8
  __int64 v112; // r10
  __int64 v113; // rcx
  __int64 v114; // rbx
  float v115; // xmm1_4
  float v116; // xmm2_4
  float v117; // xmm1_4
  float v118; // xmm2_4
  unsigned int v119; // eax
  int v120; // r8d
  int v121; // r10d
  int v122; // r11d
  __int64 v123; // rcx
  __int64 v124; // r10
  int v125; // eax
  __int64 v126; // r10
  __int64 v127; // rbx
  __int64 v128; // rdi
  int v129; // esi
  float v130; // xmm9_4
  __int64 v131; // rcx
  __int64 v132; // r8
  float v133; // xmm6_4
  __int64 v134; // r8
  float v135; // xmm2_4
  __int64 v136; // rax
  float v137; // xmm2_4
  __int64 v138; // rax
  float v139; // xmm1_4
  __int128 *v140; // rax
  unsigned __int64 *v141; // rdx
  __m128 *v142; // rdx
  unsigned __int64 v143; // r8
  __int64 v144; // rcx
  __int64 v145; // r8
  __int64 v146; // r9
  int v147; // r9d
  __int64 v148; // r8
  int v149; // eax
  __int64 v150; // rbx
  unsigned int v151; // eax
  unsigned int v152; // edi
  __int64 v153; // rax
  __m128 *v154; // rax
  unsigned __int64 *v155; // rdx
  __int64 v156; // rdx
  _QWORD *v157; // rax
  unsigned __int64 v158; // rbx
  __int64 v159; // rdx
  unsigned __int64 v160; // rdi
  _QWORD *v161; // rax
  __m128 *v162; // rdx
  __m128 *v163; // rdx
  __int64 v164; // rbx
  unsigned __int64 v165; // r8
  __int64 v166; // rbx
  __int64 v167; // rbx
  __int64 v168; // rbx
  unsigned int v169; // eax
  unsigned int v170; // edi
  __int64 v171; // rax
  __int128 *v172; // rdi
  __int128 *v173; // rdx
  unsigned __int64 v174; // r8
  __int64 v175; // rcx
  char *v176; // rbx
  __int64 v177; // rax
  __int128 *v178; // rdi
  char *v179; // rbx
  __int64 v180; // rax
  __int128 *v181; // rdi
  char *v182; // rbx
  __int64 v183; // rax
  __int128 *v184; // rax
  unsigned __int64 *v185; // rax
  __m128 *v186; // rdx
  int v187; // edx
  const char *v188; // rcx
  __m128 *v189; // rcx
  void *v190; // rcx
  __int64 v191; // rdx
  __int64 v192; // rcx
  __int64 v193; // r8
  __int64 v194; // rdx
  __int64 v195; // rcx
  __int64 v196; // r8
  HMODULE ModuleHandleA; // rax
  __m128 pszName_8; // [rsp+58h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-A0h]
  __m128 v201; // [rsp+78h] [rbp-90h] BYREF
  __int64 v202; // [rsp+88h] [rbp-80h]
  unsigned __int64 v203; // [rsp+90h] [rbp-78h]
  __m128 v204; // [rsp+98h] [rbp-70h] BYREF
  __m128i v205; // [rsp+A8h] [rbp-60h]
  __m128 v206; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v207; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v208; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v209; // [rsp+E0h] [rbp-28h]
  __int128 v210; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v211; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v212; // [rsp+100h] [rbp-8h]
  __int64 v213; // [rsp+108h] [rbp+0h] BYREF
  __int64 v214; // [rsp+110h] [rbp+8h]
  unsigned __int64 v215[3]; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v216; // [rsp+138h] [rbp+30h]
  __m128 v217; // [rsp+140h] [rbp+38h] BYREF
  __m128i v218; // [rsp+150h] [rbp+48h]
  int v219; // [rsp+164h] [rbp+5Ch]
  __int64 v220[17]; // [rsp+168h] [rbp+60h] BYREF
  __int64 v221; // [rsp+1F0h] [rbp+E8h]
  __int64 v222; // [rsp+1F8h] [rbp+F0h]
  __int64 v223[18]; // [rsp+278h] [rbp+170h] BYREF
  __int128 *v224; // [rsp+348h] [rbp+240h] BYREF
  LPITEMIDLIST ppidl; // [rsp+350h] [rbp+248h] BYREF
  LPCITEMIDLIST apidl; // [rsp+358h] [rbp+250h] BYREF

  HIDWORD(v224) = HIDWORD(a1);
  v1 = 0;
  LODWORD(v224) = 0;
  v207 = 0;
  v208 = 0;
  v209 = 0;
  sub_1E5DCC0CA90((__int64 *)&v207, (__int64)"none", 4u);
  v2 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v2.m128_f32[0] = (float)((float)(v2.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v3 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v3.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 238.0;
  sub_1E5DCE93ED0("file", _mm_unpacklo_ps(v2, v3).m128_i64[0], 0, (__int64 *)&v207);
  pszName_8 = 0;
  pszName_8.m128_u64[0] = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)pszName_8.m128_u64[0], "C:\\secretservice\\luas\\");
  sub_1E5DCEA5C00(&v213, &pszName_8);
  v4 = si128.m128i_i32[2];
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  pszName_8.m128_i8[0] = 0;
  if ( dword_1E5DD3BB854 < 0 || (v5 = v213, dword_1E5DD3BB854 >= (unsigned __int64)((v214 - v213) >> 5)) )
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
    strcpy((char *)&pszName_8, "select lua file");
    p_pszName_8 = &pszName_8;
    v9 = 2;
  }
  else
  {
    v6 = 32LL * dword_1E5DD3BB854;
    v7 = sub_1E5DCDC4330((_QWORD *)(v213 + v6), 0x2Eu);
    p_pszName_8 = (__m128 *)sub_1E5DCC36AE0((_QWORD *)(v6 + v5), v223, 0, v7);
    v9 = 1;
  }
  v217 = 0;
  v218 = 0;
  v217 = *p_pszName_8;
  v218 = (__m128i)p_pszName_8[1];
  p_pszName_8->m128_i8[0] = 0;
  p_pszName_8[1].m128_u64[0] = 0;
  p_pszName_8[1].m128_u64[1] = 15;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    v4 = si128.m128i_i32[2];
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], si128.m128i_i64[1]);
  }
  if ( (v9 & 1) != 0 )
  {
    v9 &= ~1u;
    sub_1E5DCC10CE0((__int64)v223);
  }
  v10 = (const char *)&v217;
  if ( v218.m128i_i64[1] > 0xFuLL )
    v10 = (const char *)v217.m128_u64[0];
  v11 = -1;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("luas", v10, v4) )
  {
    v12 = 0;
    v13 = v213;
    if ( (v214 - v213) >> 5 )
    {
      v14 = 0;
      v224 = nullptr;
      do
      {
        v15 = dword_1E5DD3BB854 == v12;
        v16 = (__int64 *)(v13 + v1);
        v17 = v13 + 32 * v14;
        if ( *(_QWORD *)(v13 + v1 + 24) > 0xFu )
          v17 = *v16;
        v18 = sub_1E5DCC624D0(v17, v16[2], 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
        pszName_8 = 0;
        si128 = 0;
        if ( v16[2] < v18 )
          v18 = v16[2];
        if ( (unsigned __int64)v16[3] > 0xF )
          v16 = (__int64 *)*v16;
        sub_1E5DCC0CA90((__int64 *)&pszName_8, (__int64)v16, v18);
        v9 |= 0x20000u;
        v19 = &pszName_8;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v19 = (__m128 *)pszName_8.m128_u64[0];
        if ( sub_1E5DCE1D3C0((unsigned __int8 *)v19, v15, 0, (float *)&v224) )
          dword_1E5DD3BB854 = v12;
        if ( v15 )
          sub_1E5DCDD3960();
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], si128.m128i_i64[1]);
        ++v12;
        v1 += 32;
        v14 = v12;
        v13 = v213;
      }
      while ( v12 < (unsigned __int64)((v214 - v213) >> 5) );
    }
    sub_1E5DCDD8650();
  }
  LODWORD(v224) = sub_1E5DCDD6D20();
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("save", (unsigned __int64 *)&v224, 0) )
  {
    if ( dword_1E5DD3BB854 < 0 || dword_1E5DD3BB854 >= (unsigned __int64)((v214 - v213) >> 5) )
      sub_1E5DCE826E0((__int64)"please select a lua file!", 0);
    else
      sub_1E5DCDD7E80("save_lua_popup");
  }
  v201 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v201.m128_f32[3] = _mm_shuffle_ps(v201, v201, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v20 = sub_1E5DCDC7170(v201.m128_f32);
  sub_1E5DCDC77F0(8, v20);
  pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
  sub_1E5DCDC7920(9, &pszName_8);
  sub_1E5DCDC7A40(9, *(float *)(qword_1E5DD3EA8C8 + 14644));
  sub_1E5DCDC7A40(4, 1.0);
  v21 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  v22 = qword_1E5DD3EA8C8;
  v206.m128_i32[0] = 14;
  *(unsigned __int64 *)((char *)v206.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14652);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v206);
  *(_DWORD *)(v22 + 14652) = 0;
  *(float *)(v22 + 14656) = v21;
  v224 = nullptr;
  sub_1E5DCDC7AC0(2, &v224);
  v224 = nullptr;
  sub_1E5DCDC7AC0(5, &v224);
  v23 = *(float *)&dword_1E5DD2FAA50 * 145.0;
  v24 = *(float *)&dword_1E5DD2FAA50 * 200.0;
  v25 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(float *)(v25 + 18968) = v24;
  *(float *)(v25 + 18972) = v23;
  *(_DWORD *)(v25 + 18944) = 1;
  v26 = -1;
  v27 = "ecretservice";
  v28 = "ecretservice";
  v29 = 115;
  do
  {
    if ( v29 == 35 && *v28 == 35 && v28[1] == 35 )
      v26 = -1;
    v26 = dword_1E5DD256440[v29 ^ (unsigned __int64)(unsigned __int8)v26] ^ (v26 >> 8);
    v29 = *v28++;
  }
  while ( v29 );
  v30 = sub_1E5DCDCDF30(~v26);
  v31 = -1;
  v32 = "ecretservice";
  v33 = 115;
  do
  {
    if ( v33 == 35 && *v32 == 35 && v32[1] == 35 )
      v31 = -1;
    v31 = dword_1E5DD256440[v33 ^ (unsigned __int64)(unsigned __int8)v31] ^ (v31 >> 8);
    v33 = *v32++;
  }
  while ( v33 );
  v34 = (float)((float)(*(float *)(sub_1E5DCDCDF30(~v31) + 40) * 0.5) + *(float *)(v30 + 32)) - (float)(v24 * 0.5);
  v35 = -1;
  v36 = "ecretservice";
  v37 = 115;
  do
  {
    if ( v37 == 35 && *v36 == 35 && v36[1] == 35 )
      v35 = -1;
    v35 = dword_1E5DD256440[v37 ^ (unsigned __int64)(unsigned __int8)v35] ^ (v35 >> 8);
    v37 = *v36++;
  }
  while ( v37 );
  v38 = sub_1E5DCDCDF30(~v35);
  v39 = -1;
  v40 = "ecretservice";
  v41 = 115;
  do
  {
    if ( v41 == 35 && *v40 == 35 && v40[1] == 35 )
      v39 = -1;
    v39 = dword_1E5DD256440[v41 ^ (unsigned __int64)(unsigned __int8)v39] ^ (v39 >> 8);
    v41 = *v40++;
  }
  while ( v41 );
  v42 = (float)((float)(*(float *)(v38 + 44) * 0.5) + *(float *)(sub_1E5DCDCDF30(~v39) + 36)) - (float)(v23 * 0.5);
  *(_DWORD *)(v25 + 18936) |= 1u;
  *(float *)(v25 + 18952) = v34;
  *(float *)(v25 + 18956) = v42;
  *(_QWORD *)(v25 + 18960) = 0;
  *(_DWORD *)(v25 + 18940) = 1;
  if ( sub_1E5DCDD8540("save_lua_popup") )
  {
    v201 = *(__m128 *)(qword_1E5DD3EA8C8 + 15700);
    v201.m128_f32[3] = _mm_shuffle_ps(v201, v201, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v43 = sub_1E5DCDC7170(v201.m128_f32);
    sub_1E5DCE96210(*(_QWORD *)(v44 + 16456), v43);
    pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283EC0);
    sub_1E5DCDC7920(9, &pszName_8);
    v45 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v46 = *(float **)(v45 + 16456);
    v201 = *(__m128 *)(v45 + 14948);
    v201.m128_f32[3] = _mm_shuffle_ps(v201, v201, 255).m128_f32[0] * *(float *)(v45 + 14576);
    v47 = v46[8];
    v48 = v46[9];
    *(float *)&v224 = (float)(v47 + v46[10]) - 1.0;
    *((float *)&v224 + 1) = (float)(v48 + v46[11]) - 1.0;
    *(float *)&ppidl = v47 + 1.0;
    *((float *)&ppidl + 1) = v48 + 1.0;
    v49 = sub_1E5DCDC7170(v201.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v51 + 664), (float *)&ppidl, (float *)&v224, v49, *(float *)(v50 + 14628), 0, 1.0);
    v52 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v53 = *(_QWORD *)(v52 + 16456);
    v201 = *(__m128 *)(v52 + 14804);
    v54 = *(float *)(v52 + 14576);
    v55 = v54 * 0.1;
    v201.m128_f32[3] = _mm_shuffle_ps(v201, v201, 255).m128_f32[0] * (float)(v54 * 0.1);
    v206 = *(__m128 *)(v52 + 14804);
    v56 = v54 * 0.0;
    v206.m128_f32[3] = _mm_shuffle_ps(v206, v206, 255).m128_f32[0] * v56;
    v204 = *(__m128 *)(v52 + 14804);
    v204.m128_f32[3] = _mm_shuffle_ps(v204, v204, 255).m128_f32[0] * v56;
    pszName_8 = *(__m128 *)(v52 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * v55;
    v57 = *(float *)(v53 + 32);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 20.0) + v57;
    *((float *)&v224 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v53 + 36);
    *(float *)&ppidl = v57 + 2.0;
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v53 + 36);
    sub_1E5DCDC7170(v201.m128_f32);
    sub_1E5DCDC7170(v206.m128_f32);
    sub_1E5DCDC7170(v204.m128_f32);
    v58 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDFA160(*(_QWORD *)(v53 + 664), (__int64)&ppidl, &v224, v58, v59, v60, v61);
    v62 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v63 = *(_QWORD *)(v62 + 16456);
    pszName_8 = *(__m128 *)(v62 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v62 + 14576);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + *(float *)(v63 + 32);
    *((float *)&v224 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v63 + 36);
    *(float *)&ppidl = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + *(float *)(v63 + 32);
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v63 + 36);
    v64 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v65 + 664), (int *)&ppidl, (int *)&v224, v64, 0.0, 0);
    v66 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v67 = *(_QWORD *)(*(_QWORD *)(v66 + 16456) + 664LL);
    pszName_8 = *(__m128 *)(v66 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v66 + 14576);
    v68 = sub_1E5DCDC7170(pszName_8.m128_f32);
    v69 = *(float *)&dword_1E5DD2FAA50;
    v70 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 56) + 96LL) + 16LL);
    v72 = (float)(*(float *)(v71 + 36) + (float)(*(float *)&dword_1E5DD2FAA50 * 10.0))
        + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 22.0) * 0.5);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 9.0) + *(float *)(v71 + 32);
    *((float *)&v224 + 1) = v72
                          - (float)(sub_1E5DCDFF070(
                                      v70,
                                      (float *)&ppidl,
                                      *(float *)(v70 + 20),
                                      3.4028235e38,
                                      0.0,
                                      "save lua",
                                      0,
                                      nullptr)[1]
                                  * 0.5);
    v73 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v66 + 56) + 96LL) + 16LL);
    v74 = *(float *)(v73 + 20);
    if ( (v68 & 0xFF000000) != 0 )
    {
      if ( !v73 )
        v73 = *(_QWORD *)(*(_QWORD *)(v67 + 56) + 8LL);
      if ( v74 == 0.0 )
        v74 = *(float *)(*(_QWORD *)(v67 + 56) + 16LL);
      pszName_8 = *(__m128 *)(v67 + 136);
      sub_1E5DCDFF2D0(
        v73,
        (int *)v67,
        v74,
        (float *)&v224,
        v68,
        pszName_8.m128_f32,
        "save lua",
        (unsigned __int64)"",
        0.0,
        0);
      v69 = *(float *)&dword_1E5DD2FAA50;
      v66 = qword_1E5DD3EA8C8;
    }
    v75 = *(_QWORD *)(v66 + 16456);
    v76 = (float)(*(float *)(v75 + 40) * 0.5) - (float)((float)(v69 * 130.0) * 0.5);
    *(_BYTE *)(v75 + 184) = 1;
    v77 = *(_QWORD *)(v66 + 16456);
    v78 = (float)(*(float *)(v77 + 36) - *(float *)(v77 + 136)) + (float)(v69 * 45.0);
    *(float *)(v77 + 256) = (float)(*(float *)(v77 + 32) - *(float *)(v77 + 132)) + v76;
    *(float *)(v77 + 260) = v78;
    *(_BYTE *)(v77 + 321) = 1;
    sub_1E5DCDD6FA0();
    sub_1E5DCE08800("are you sure?");
    *(float *)&v224 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("yes, save", (unsigned __int64 *)&v224, 0) )
    {
      sub_1E5DCC0F400((__int64)&pszName_8, v213 + 32LL * dword_1E5DD3BB854);
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - si128.m128i_i64[0]) < 0x16 )
        goto LABEL_253;
      v79 = &pszName_8;
      if ( si128.m128i_i64[1] > 0xFuLL )
        v79 = (__m128 *)pszName_8.m128_u64[0];
      sub_1E5DCC10D60(
        (unsigned __int64)&v207,
        (unsigned __int8)v224,
        (__int64)&pszName_8,
        (__int64)&xmmword_1E5DD27E6E8,
        22,
        (__int64)v79,
        si128.m128i_i64[0]);
      v80 = &v207;
      if ( v209 > 0xF )
        v80 = (__int128 *)v207;
      sub_1E5DCC87A20((__int64)v220, (__int64)v80, 2);
      *(__int64 *)((char *)v220 + *(int *)(v220[0] + 4)) = (__int64)&std::ofstream::`vftable';
      *(int *)((char *)&v219 + *(int *)(v220[0] + 4)) = *(_DWORD *)(v220[0] + 4) - 168;
      if ( v221 )
      {
        sub_1E5DCC35AF0(v220, (__int64)&unk_1E5DD3EA940);
        sub_1E5DCC857E0((__int64)v220);
        v81 = "saved lua!";
        v82 = 0;
      }
      else
      {
        v81 = "failed to save lua!";
        v82 = 2;
      }
      sub_1E5DCE826E0((__int64)v81, v82);
      sub_1E5DCDD8370();
      sub_1E5DCC81760(v220);
      sub_1E5DCC10CE0((__int64)&v207);
      sub_1E5DCC10CE0((__int64)&pszName_8);
    }
    *(float *)&v224 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("cancel", (unsigned __int64 *)&v224, 0) )
      sub_1E5DCDD8370();
    sub_1E5DCDD70E0();
    sub_1E5DCDC79E0(1);
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(5);
  v83 = 2;
  v84 = qword_1E5DD3EA8C8;
  v85 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  if ( v85 >= 2 || (v83 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056), v85 > 0) )
  {
    do
    {
      *(_OWORD *)(v84 + 16LL * *(int *)(*(_QWORD *)(v84 + 19064) + 20LL * v85 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v84 + 19064) + 20LL * v85 - 16);
      v85 = --*(_DWORD *)(v84 + 19056);
      --v83;
    }
    while ( v83 > 0 );
  }
  LODWORD(v224) = sub_1E5DCDD6D20();
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("load", (unsigned __int64 *)&v224, 0) )
  {
    if ( dword_1E5DD3BB854 < 0 || dword_1E5DD3BB854 >= (unsigned __int64)((v214 - v213) >> 5) )
      sub_1E5DCE826E0((__int64)"please select a lua file!", 0);
    else
      sub_1E5DCDD7E80("load_lua_popup");
  }
  pszName_8 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v86 = sub_1E5DCDC7170(pszName_8.m128_f32);
  sub_1E5DCDC77F0(8, v86);
  pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
  sub_1E5DCDC7920(9, &pszName_8);
  sub_1E5DCDC7A40(9, *(float *)(qword_1E5DD3EA8C8 + 14644));
  sub_1E5DCDC7A40(4, 1.0);
  LODWORD(v224) = 0;
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 8.0;
  sub_1E5DCDC7AC0(14, &v224);
  v224 = nullptr;
  sub_1E5DCDC7AC0(2, &v224);
  v224 = nullptr;
  sub_1E5DCDC7AC0(5, &v224);
  v87 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  v88 = *(float *)&dword_1E5DD2FAA50;
  *(float *)(v87 + 18968) = *(float *)&dword_1E5DD2FAA50 * 200.0;
  *(float *)(v87 + 18972) = v88 * 145.0;
  *(_DWORD *)(v87 + 18944) = 1;
  v89 = -1;
  v90 = "ecretservice";
  v91 = 115;
  do
  {
    if ( v91 == 35 && *v90 == 35 && v90[1] == 35 )
      v89 = -1;
    v89 = dword_1E5DD256440[v91 ^ (unsigned __int64)(unsigned __int8)v89] ^ (v89 >> 8);
    v91 = *v90++;
  }
  while ( v91 );
  v92 = sub_1E5DCDCDF30(~v89);
  v93 = -1;
  v94 = "ecretservice";
  v95 = 115;
  do
  {
    if ( v95 == 35 && *v94 == 35 && v94[1] == 35 )
      v93 = -1;
    v93 = dword_1E5DD256440[v95 ^ (unsigned __int64)(unsigned __int8)v93] ^ (v93 >> 8);
    v95 = *v94++;
  }
  while ( v95 );
  v96 = (float)((float)(*(float *)(v92 + 40) * 0.5) + *(float *)(sub_1E5DCDCDF30(~v93) + 32))
      - (float)((float)(v88 * 200.0) * 0.5);
  v97 = -1;
  v98 = "ecretservice";
  v99 = 115;
  do
  {
    if ( v99 == 35 && *v98 == 35 && v98[1] == 35 )
      v97 = -1;
    v97 = dword_1E5DD256440[v99 ^ (unsigned __int64)(unsigned __int8)v97] ^ (v97 >> 8);
    v99 = *v98++;
  }
  while ( v99 );
  v100 = sub_1E5DCDCDF30(~v97);
  v101 = -1;
  v102 = 115;
  do
  {
    if ( v102 == 35 && *v27 == 35 && v27[1] == 35 )
      v101 = -1;
    v101 = dword_1E5DD256440[v102 ^ (unsigned __int64)(unsigned __int8)v101] ^ (v101 >> 8);
    v102 = *v27++;
  }
  while ( v102 );
  v103 = (float)((float)(*(float *)(v100 + 44) * 0.5) + *(float *)(sub_1E5DCDCDF30(~v101) + 36))
       - (float)((float)(v88 * 145.0) * 0.5);
  *(_DWORD *)(v87 + 18936) |= 1u;
  *(float *)(v87 + 18952) = v96;
  *(float *)(v87 + 18956) = v103;
  *(_QWORD *)(v87 + 18960) = 0;
  *(_DWORD *)(v87 + 18940) = 1;
  if ( sub_1E5DCDD8540("load_lua_popup") )
  {
    pszName_8 = *(__m128 *)(qword_1E5DD3EA8C8 + 15700);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0]
                          * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v104 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCE96210(*(_QWORD *)(v105 + 16456), v104);
    pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283EC0);
    sub_1E5DCDC7920(9, &pszName_8);
    v106 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v107 = *(float **)(v106 + 16456);
    pszName_8 = *(__m128 *)(v106 + 14948);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v106 + 14576);
    v108 = v107[8];
    v109 = v107[9];
    *(float *)&v224 = (float)(v108 + v107[10]) - 1.0;
    *((float *)&v224 + 1) = (float)(v109 + v107[11]) - 1.0;
    *(float *)&ppidl = v108 + 1.0;
    *((float *)&ppidl + 1) = v109 + 1.0;
    v110 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v112 + 664), (float *)&ppidl, (float *)&v224, v110, *(float *)(v111 + 14628), 0, 1.0);
    v113 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v114 = *(_QWORD *)(v113 + 16456);
    pszName_8 = *(__m128 *)(v113 + 14804);
    v115 = *(float *)(v113 + 14576);
    v116 = v115 * 0.1;
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * (float)(v115 * 0.1);
    v204 = *(__m128 *)(v113 + 14804);
    v117 = v115 * 0.0;
    v204.m128_f32[3] = _mm_shuffle_ps(v204, v204, 255).m128_f32[0] * v117;
    v201 = *(__m128 *)(v113 + 14804);
    v201.m128_f32[3] = _mm_shuffle_ps(v201, v201, 255).m128_f32[0] * v117;
    v206 = *(__m128 *)(v113 + 14804);
    v206.m128_f32[3] = _mm_shuffle_ps(v206, v206, 255).m128_f32[0] * v116;
    v118 = *(float *)(v114 + 32);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 20.0) + v118;
    *((float *)&v224 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v114 + 36);
    *(float *)&ppidl = v118 + 2.0;
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v114 + 36);
    sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDC7170(v204.m128_f32);
    sub_1E5DCDC7170(v201.m128_f32);
    v119 = sub_1E5DCDC7170(v206.m128_f32);
    sub_1E5DCDFA160(*(_QWORD *)(v114 + 664), (__int64)&ppidl, &v224, v119, v120, v121, v122);
    v123 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v124 = *(_QWORD *)(v123 + 16456);
    pszName_8 = *(__m128 *)(v123 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v123 + 14576);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + *(float *)(v124 + 32);
    *((float *)&v224 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v124 + 36);
    *(float *)&ppidl = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + *(float *)(v124 + 32);
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v124 + 36);
    v125 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v126 + 664), (int *)&ppidl, (int *)&v224, v125, 0.0, 0);
    v127 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v128 = *(_QWORD *)(*(_QWORD *)(v127 + 16456) + 664LL);
    pszName_8 = *(__m128 *)(v127 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v127 + 14576);
    v129 = sub_1E5DCDC7170(pszName_8.m128_f32);
    v130 = *(float *)&dword_1E5DD2FAA50;
    v131 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 56) + 96LL) + 16LL);
    v133 = (float)(*(float *)(v132 + 36) + (float)(*(float *)&dword_1E5DD2FAA50 * 10.0))
         + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 22.0) * 0.5);
    *(float *)&v224 = (float)(*(float *)&dword_1E5DD2FAA50 * 9.0) + *(float *)(v132 + 32);
    *((float *)&v224 + 1) = v133
                          - (float)(sub_1E5DCDFF070(
                                      v131,
                                      (float *)&ppidl,
                                      *(float *)(v131 + 20),
                                      3.4028235e38,
                                      0.0,
                                      "load lua",
                                      0,
                                      nullptr)[1]
                                  * 0.5);
    v134 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 56) + 96LL) + 16LL);
    v135 = *(float *)(v134 + 20);
    if ( (v129 & 0xFF000000) != 0 )
    {
      if ( !v134 )
        v134 = *(_QWORD *)(*(_QWORD *)(v128 + 56) + 8LL);
      if ( v135 == 0.0 )
        v135 = *(float *)(*(_QWORD *)(v128 + 56) + 16LL);
      pszName_8 = *(__m128 *)(v128 + 136);
      sub_1E5DCDFF2D0(
        v134,
        (int *)v128,
        v135,
        (float *)&v224,
        v129,
        pszName_8.m128_f32,
        "load lua",
        (unsigned __int64)"",
        0.0,
        0);
      v130 = *(float *)&dword_1E5DD2FAA50;
      v127 = qword_1E5DD3EA8C8;
    }
    v136 = *(_QWORD *)(v127 + 16456);
    v137 = (float)(*(float *)(v136 + 40) * 0.5) - (float)((float)(v130 * 130.0) * 0.5);
    *(_BYTE *)(v136 + 184) = 1;
    v138 = *(_QWORD *)(v127 + 16456);
    v139 = (float)(*(float *)(v138 + 36) - *(float *)(v138 + 136)) + (float)(v130 * 45.0);
    *(float *)(v138 + 256) = (float)(*(float *)(v138 + 32) - *(float *)(v138 + 132)) + v137;
    *(float *)(v138 + 260) = v139;
    *(_BYTE *)(v138 + 321) = 1;
    sub_1E5DCDD6FA0();
    sub_1E5DCE08800("are you sure?");
    *(float *)&v224 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("yes, load", (unsigned __int64 *)&v224, 0) )
    {
      sub_1E5DCC0F400((__int64)&v207, v213 + 32LL * dword_1E5DD3BB854);
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v208) < 0x16 )
        sub_1E5DCC05CE0();
      v140 = &v207;
      if ( v209 > 0xF )
        v140 = (__int128 *)v207;
      sub_1E5DCC10D60(
        (unsigned __int64)v215,
        (unsigned __int8)v224,
        (__int64)&v207,
        (__int64)&xmmword_1E5DD27E6E8,
        22,
        (__int64)v140,
        v208);
      v141 = v215;
      if ( v216 > 0xF )
        v141 = (unsigned __int64 *)v215[0];
      sub_1E5DCC87BD0((__int64)v220, (__int64)v141, 1, 0x40u, 1);
      *(__int64 *)((char *)v220 + *(int *)(v220[0] + 4)) = (__int64)&std::ifstream::`vftable';
      *(int *)((char *)&v219 + *(int *)(v220[0] + 4)) = *(_DWORD *)(v220[0] + 4) - 176;
      if ( v222 )
      {
        v206.m128_u64[0] = 0;
        v206.m128_i16[4] = 1;
        v201.m128_u64[0] = *(__int64 *)((char *)&v220[9] + *(int *)(v220[0] + 4));
        v201.m128_i8[8] = v201.m128_u64[0] == 0;
        v201.m128_i8[9] = 0;
        pszName_8 = v206;
        v204 = v201;
        sub_1E5DCC84D60((__int64)&v201, (__int128 *)&v204, (__int128 *)&pszName_8);
        v142 = &v201;
        if ( v203 > 0xF )
          v142 = (__m128 *)v201.m128_u64[0];
        pszName_8 = 0;
        si128 = 0;
        v143 = -1;
        do
          ++v143;
        while ( v142->m128_i8[v143] );
        sub_1E5DCC0CA90((__int64 *)&pszName_8, (__int64)v142, v143);
        sub_1E5DCE5F1A0(v144, &pszName_8, v145, v146);
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], si128.m128i_i64[1]);
        sub_1E5DCCCF900((__int64)v220);
        sub_1E5DCE826E0((__int64)"loaded lua!", 0);
        sub_1E5DCC10CE0((__int64)&v201);
      }
      else
      {
        sub_1E5DCE826E0((__int64)"failed to load lua!", 2);
      }
      sub_1E5DCDD8370();
      sub_1E5DCC80DA0(v220);
      sub_1E5DCC10CE0((__int64)v215);
      sub_1E5DCC10CE0((__int64)&v207);
    }
    *(float *)&v224 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("cancel", (unsigned __int64 *)&v224, 0) )
      sub_1E5DCDD8370();
    sub_1E5DCDD70E0();
    sub_1E5DCDC79E0(1);
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(5);
  v147 = 2;
  v148 = qword_1E5DD3EA8C8;
  v149 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  if ( v149 >= 2 || (v147 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056), v149 > 0) )
  {
    do
    {
      *(_OWORD *)(v148 + 16LL * *(int *)(*(_QWORD *)(v148 + 19064) + 20LL * v149 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v148 + 19064) + 20LL * v149 - 16);
      v149 = --*(_DWORD *)(v148 + 19056);
      --v147;
    }
    while ( v147 > 0 );
  }
  LODWORD(v224) = sub_1E5DCDD6D20();
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("cloud", (unsigned __int64 *)&v224, 0) )
    sub_1E5DCDD7E80("cloud_popup");
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    v150 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v151 = sub_1E5DCDC6740("cloud_popup", 0, *(_DWORD *)(*(_QWORD *)(v150 + 248) + 4LL * *(int *)(v150 + 240) - 4));
    v152 = v151;
    if ( *(_DWORD *)(*(_QWORD *)v150 + 16528LL) == v151 )
      sub_1E5DCDDE8A0(v151, 11, (__int64)"cloud_popup");
    v153 = *(int *)(qword_1E5DD3EA8C8 + 19168);
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v153
      && *(_DWORD *)(56 * v153 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v152 )
    {
      sub_1E5DCDC65B0((__int64)&pszName_8, 20, (int)"##Popup_%08x", v152);
      if ( sub_1E5DCDD0520((unsigned __int8 *)&pszName_8, nullptr, 67109185) )
      {
        LODWORD(v224) = sub_1E5DCDD6D20();
        *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
        if ( sub_1E5DCE09160("share", (unsigned __int64 *)&v224, 0) )
        {
          if ( dword_1E5DD3BB854 < 0 || dword_1E5DD3BB854 >= (unsigned __int64)((v214 - v213) >> 5) )
          {
            sub_1E5DCE826E0((__int64)"please select a lua", 2);
          }
          else
          {
            sub_1E5DCC0F400((__int64)&v201, v213 + 32LL * dword_1E5DD3BB854);
            if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v202) < 0x16 )
              sub_1E5DCC05CE0();
            v154 = &v201;
            if ( v203 > 0xF )
              v154 = (__m128 *)v201.m128_u64[0];
            sub_1E5DCC10D60(
              (unsigned __int64)v215,
              (unsigned __int8)v224,
              (__int64)&v201,
              (__int64)xmmword_1E5DD26C998,
              22,
              (__int64)v154,
              v202);
            v155 = v215;
            if ( v216 > 0xF )
              v155 = (unsigned __int64 *)v215[0];
            sub_1E5DCC87BD0((__int64)v220, (__int64)v155, 32, 0x40u, 1);
            *(__int64 *)((char *)v220 + *(int *)(v220[0] + 4)) = (__int64)&std::ifstream::`vftable';
            v156 = (unsigned int)(*(_DWORD *)(v220[0] + 4) - 176);
            *(int *)((char *)&v219 + *(int *)(v220[0] + 4)) = v156;
            if ( v222 )
            {
              sub_1E5DCCCFCC0((__int64)v220, v156, 2u);
              v157 = sub_1E5DCCCFBE0((__int64)v220, &v204);
              v158 = *v157 + v157[1];
              sub_1E5DCCCFCC0((__int64)v220, v159, 0);
              sub_1E5DCC29B00((unsigned __int64 *)&v204, v158);
              v160 = v204.m128_u64[0];
              v161 = sub_1E5DCCCFEC0(v220, v204.m128_i64[0], v158);
              if ( (*((_BYTE *)v161 + *(int *)(*v161 + 4LL) + 16) & 6) != 0 )
              {
                sub_1E5DCE826E0((__int64)"failed to read lua file", 2);
              }
              else
              {
                sub_1E5DCCCF900((__int64)v220);
                v162 = &v201;
                if ( v203 > 0xF )
                  v162 = (__m128 *)v201.m128_u64[0];
                (**(void (__fastcall ***)(__int64, __m128 *, unsigned __int64, _QWORD))qword_1E5DD76BD40)(
                  qword_1E5DD76BD40,
                  v162,
                  v160,
                  (unsigned int)v158);
                v163 = &v201;
                if ( v203 > 0xF )
                  v163 = (__m128 *)v201.m128_u64[0];
                v164 = (*(__int64 (__fastcall **)(__int64, __m128 *))(*(_QWORD *)qword_1E5DD76BD40 + 56LL))(
                         qword_1E5DD76BD40,
                         v163);
                if ( qword_1E5DD3D6030 )
                  sub_1E5DCDC2A90((__int64)&off_1E5DD3D6020, qword_1E5DD3D6030);
                qword_1E5DD3D6030 = v164;
                qword_1E5DD3D6038 = (__int64)&off_1E5DD3D6020;
                qword_1E5DD3D6040 = (__int64)sub_1E5DCDC36C0;
                if ( v164 )
                  sub_1E5DCDC2A50((__int64)&off_1E5DD3D6020, v164);
              }
              sub_1E5DCC10990((__int64)&v204);
            }
            else
            {
              sub_1E5DCE826E0((__int64)"failed to open lua file", 2);
            }
            sub_1E5DCC80DA0(v220);
            sub_1E5DCC10CE0((__int64)v215);
            sub_1E5DCC10CE0((__int64)&v201);
          }
        }
        LODWORD(v224) = sub_1E5DCDD6D20();
        *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
        if ( sub_1E5DCE09160("download", (unsigned __int64 *)&v224, 0) )
          sub_1E5DCDD7E80("download_popup");
        if ( sub_1E5DCDD84E0("download_popup", 0) )
        {
          sub_1E5DCE08800("lua id");
          sub_1E5DCDD6870(0.0, -1.0);
          sub_1E5DCEA1A00("an unique identifier assigned to luas that gets generated when 'share' gets pressed");
          v224 = nullptr;
          sub_1E5DCE150E0(
            "##lua_id",
            nullptr,
            (unsigned __int8 *)byte_1E5DD76F0F0,
            64,
            (unsigned __int64 *)&v224,
            520,
            (unsigned int (__fastcall *)(__int64 *))sub_1E5DCEA68C0,
            0);
          LODWORD(v224) = sub_1E5DCDD6D20();
          *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
          if ( sub_1E5DCE09160("submit", (unsigned __int64 *)&v224, 0) && byte_1E5DD76F0F0[0] )
          {
            v204 = 0;
            v205 = 0;
            v165 = -1;
            do
              ++v165;
            while ( byte_1E5DD76F0F0[v165] );
            sub_1E5DCC0CA90((__int64 *)&v204, (__int64)byte_1E5DD76F0F0, v165);
            v166 = sub_1E5DCC28F30((char *)&v204, nullptr, 0xAu);
            if ( v205.m128i_i64[1] > 0xFuLL )
              sub_1E5DCC11830((__int64)&v204, (void *)v204.m128_u64[0], v205.m128i_i64[1]);
            v205 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
            v204.m128_i8[0] = 0;
            v167 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1E5DD76BD40 + 192LL))(
                     qword_1E5DD76BD40,
                     v166,
                     0);
            if ( qword_1E5DD3D6058 )
              sub_1E5DCDC2A90((__int64)&off_1E5DD3D6048, qword_1E5DD3D6058);
            qword_1E5DD3D6058 = v167;
            qword_1E5DD3D6060 = (__int64)&off_1E5DD3D6020;
            qword_1E5DD3D6068 = (__int64)sub_1E5DCDC38A0;
            if ( v167 )
              sub_1E5DCDC2A50((__int64)&off_1E5DD3D6048, v167);
          }
          sub_1E5DCDD8650();
        }
      }
      sub_1E5DCDD8650();
    }
    else
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    }
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    goto LABEL_237;
  }
  v168 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v169 = sub_1E5DCDC6740("CreateLua", 0, *(_DWORD *)(*(_QWORD *)(v168 + 248) + 4LL * *(int *)(v168 + 240) - 4));
  v170 = v169;
  if ( *(_DWORD *)(*(_QWORD *)v168 + 16528LL) == v169 )
    sub_1E5DCDDE8A0(v169, 11, (__int64)"CreateLua");
  v171 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v171
    && *(_DWORD *)(56 * v171 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v170 )
  {
    sub_1E5DCDC65B0((__int64)&pszName_8, 20, (int)"##Popup_%08x", v170);
    if ( !sub_1E5DCDD0520((unsigned __int8 *)&pszName_8, nullptr, 67109185)
      || (v224 = nullptr,
          sub_1E5DCE150E0(
            ".lua",
            nullptr,
            (unsigned __int8 *)byte_1E5DD76C230,
            256,
            (unsigned __int64 *)&v224,
            0,
            nullptr,
            0),
          LODWORD(v224) = sub_1E5DCDD6D20(),
          *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0,
          !sub_1E5DCE09160("create", (unsigned __int64 *)&v224, 0))
      || !byte_1E5DD76C230[0] )
    {
LABEL_199:
      sub_1E5DCDD8650();
      goto LABEL_237;
    }
    v210 = 0;
    v211 = 0;
    v212 = 0;
    do
      ++v11;
    while ( byte_1E5DD76C230[v11] );
    sub_1E5DCC0CA90((__int64 *)&v210, (__int64)byte_1E5DD76C230, v11);
    v172 = &v210;
    v173 = (__int128 *)v210;
    v174 = v212;
    if ( v212 > 0xF )
      v172 = (__int128 *)v210;
    v175 = v211;
    if ( v211 >= 2 )
    {
      v176 = (char *)v172 + v211;
      v177 = sub_1E5DD09FBB0(v172, (char *)v172 + v211, "..", 2);
      if ( (char *)v177 != v176 && v177 - (_QWORD)v172 != -1 )
        goto LABEL_221;
      v174 = v212;
      v175 = v211;
      v173 = (__int128 *)v210;
    }
    v178 = &v210;
    if ( v174 > 0xF )
      v178 = v173;
    if ( v175 )
    {
      v179 = (char *)v178 + v175;
      v180 = sub_1E5DD09FBB0(v178, (char *)v178 + v175, &word_1E5DD26BFD8, 1);
      if ( (char *)v180 != v179 && v180 - (_QWORD)v178 != -1 )
        goto LABEL_221;
      v174 = v212;
      v175 = v211;
      v173 = (__int128 *)v210;
    }
    v181 = &v210;
    if ( v174 > 0xF )
      v181 = v173;
    if ( v175 )
    {
      v182 = (char *)v181 + v175;
      v183 = sub_1E5DD09FBB0(v181, (char *)v181 + v175, "/", 1);
      if ( (char *)v183 != v182 && v183 - (_QWORD)v181 != -1 )
      {
LABEL_221:
        sub_1E5DCE826E0((__int64)"attempt to escape directory", 2);
LABEL_233:
        byte_1E5DD76C230[0] = 0;
        sub_1E5DCDD8370();
        if ( v212 > 0xF )
          sub_1E5DCC11830((__int64)&v210, (void *)v210, v212);
        goto LABEL_199;
      }
      v174 = v212;
      v175 = v211;
      v173 = (__int128 *)v210;
    }
    if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v175) < 0x16 )
      sub_1E5DCC05CE0();
    v184 = &v210;
    if ( v174 > 0xF )
      v184 = v173;
    sub_1E5DCC10D60(
      (unsigned __int64)v215,
      (unsigned __int8)v224,
      (__int64)&v210,
      (__int64)&xmmword_1E5DD27E6E8,
      22,
      (__int64)v184,
      v175);
    v185 = sub_1E5DCC2A7F0(v215, (__int64)".lua", 4u);
    v204 = 0;
    v205 = 0;
    v204 = *(__m128 *)v185;
    v205 = *((__m128i *)v185 + 1);
    *(_BYTE *)v185 = 0;
    v185[2] = 0;
    v185[3] = 15;
    sub_1E5DCC10CE0((__int64)v215);
    v186 = &v204;
    if ( v205.m128i_i64[1] > 0xFuLL )
      v186 = (__m128 *)v204.m128_u64[0];
    sub_1E5DCC87A20((__int64)v220, (__int64)v186, 2);
    *(__int64 *)((char *)v220 + *(int *)(v220[0] + 4)) = (__int64)&std::ofstream::`vftable';
    *(int *)((char *)&v219 + *(int *)(v220[0] + 4)) = *(_DWORD *)(v220[0] + 4) - 168;
    if ( v221 )
    {
      sub_1E5DCC35AF0(v220, (__int64)&unk_1E5DD3EA940);
      sub_1E5DCC857E0((__int64)v220);
      v187 = 0;
      v188 = "created lua!";
    }
    else
    {
      v187 = 2;
      v188 = "failed to create lua!";
    }
    sub_1E5DCE826E0((__int64)v188, v187);
    sub_1E5DCC81760(v220);
    if ( v205.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v204, (void *)v204.m128_u64[0], v205.m128i_i64[1]);
    goto LABEL_233;
  }
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
LABEL_237:
  LODWORD(v224) = sub_1E5DCDD6D20();
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("create", (unsigned __int64 *)&v224, 0) )
    sub_1E5DCDD7E80("CreateLua");
  LODWORD(v224) = sub_1E5DCDD6D20();
  *((float *)&v224 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("open lua folder", (unsigned __int64 *)&v224, 0) )
  {
    pszName_8 = 0;
    si128 = 0;
    sub_1E5DCC86CD0((unsigned __int64 *)&pszName_8, (__int64)L"C:\\secretservice\\luas\\", 0x16u);
    v189 = &pszName_8;
    if ( si128.m128i_i64[1] > 7uLL )
      v189 = (__m128 *)pszName_8.m128_u64[0];
    if ( SHParseDisplayName((PCWSTR)v189, nullptr, &ppidl, 0, nullptr) >= 0 )
    {
      LOWORD(v224) = 0;
      BYTE2(v224) = 0;
      apidl = (LPCITEMIDLIST)&v224;
      SHOpenFolderAndSelectItems(ppidl, 1u, &apidl, 0);
      if ( dword_1E5DD76F1B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                         + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76F1B0);
        if ( dword_1E5DD76F1B0 == -1 )
        {
          ModuleHandleA = GetModuleHandleA("SHELL32");
          qword_1E5DD76EF70 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(ModuleHandleA, "ILFree");
          sub_1E5DD09BDFC(&dword_1E5DD76F1B0);
        }
      }
      qword_1E5DD76EF70(ppidl);
    }
    if ( si128.m128i_i64[1] > 7uLL )
      sub_1E5DCC88D00((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], si128.m128i_i64[1]);
  }
  v224 = &v207;
  v207 = 0;
  v208 = 4;
  v209 = 15;
  strcpy((char *)&v207, "file");
  pszName_8 = 0;
  si128.m128i_i64[0] = 3;
  si128.m128i_i64[1] = 15;
  pszName_8.m128_i16[0] = *(_WORD *)"lua";
  pszName_8.m128_i16[1] = (unsigned __int8)aLua[2];
  sub_1E5DCE84800(&pszName_8, &v207);
  if ( v218.m128i_i64[1] > 0xFuLL )
  {
    v190 = (void *)v217.m128_u64[0];
    if ( (unsigned __int64)(v218.m128i_i64[1] + 1) < 0x1000
      || (v190 = *(void **)(v217.m128_u64[0] - 8), v217.m128_u64[0] - (unsigned __int64)v190 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v190);
      goto LABEL_251;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_253:
    sub_1E5DCC05CE0();
  }
LABEL_251:
  v218 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v217.m128_i8[0] = 0;
  sub_1E5DCC2A450(&v213);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v192, v191, v193);
  return sub_1E5DCDCDC50(v195, v194, v196);
}

