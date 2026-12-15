// RVA 0x2C1490  EA 0x1E5DCEC1490  size 9464
// name sub_1E5DCEC1490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC1490(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  int v3; // r8d
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rax
  __m128 *p_pszName_8; // rax
  int v7; // esi
  const char *v8; // rdx
  unsigned __int64 v9; // r15
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r14
  char v13; // r12
  __int64 *v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __m128 *v17; // rcx
  unsigned int v18; // eax
  float v19; // xmm2_4
  float v20; // xmm0_4
  __int64 v21; // r14
  unsigned int v22; // ebx
  unsigned int v23; // eax
  float v24; // xmm1_4
  float v25; // xmm1_4
  unsigned int v26; // edi
  unsigned int v27; // eax
  __int64 v28; // rbx
  float v29; // xmm0_4
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // r8
  float *v33; // r10
  float v34; // xmm2_4
  float v35; // xmm3_4
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rbx
  float v41; // xmm2_4
  float v42; // xmm3_4
  float v43; // xmm2_4
  float v44; // xmm2_4
  unsigned int v45; // eax
  int v46; // r8d
  int v47; // r10d
  int v48; // r11d
  __int64 v49; // rcx
  __int64 v50; // r10
  int v51; // eax
  __int64 v52; // r10
  __int64 v53; // rbx
  __int64 v54; // rdi
  int v55; // esi
  float v56; // xmm9_4
  __int64 v57; // rcx
  __int64 v58; // r8
  float v59; // xmm6_4
  __int64 v60; // r8
  float v61; // xmm2_4
  __int64 v62; // rax
  float v63; // xmm2_4
  __int64 v64; // rax
  float v65; // xmm1_4
  unsigned __int64 v66; // rax
  __int64 *v67; // rax
  _QWORD *v68; // rcx
  _WORD *v69; // rax
  int *v70; // rax
  int v71; // edx
  unsigned __int64 *v72; // rcx
  LPITEMIDLIST *p_ppidl; // rax
  _DWORD *v74; // rbx
  __m128 *v75; // rdi
  __int64 v76; // rdx
  unsigned __int64 v77; // r8
  __m128 *v78; // rax
  __m128 *v79; // rcx
  __m128 *v80; // rcx
  unsigned int v81; // eax
  __int64 v82; // rbx
  __int64 v83; // rbx
  __int64 v84; // rdi
  float v85; // xmm2_4
  unsigned int v86; // edx
  char *v87; // rbx
  char *v88; // r8
  unsigned __int8 v89; // r9
  __int64 v90; // rsi
  unsigned int v91; // edx
  char *v92; // r8
  unsigned __int8 v93; // r9
  float v94; // xmm1_4
  unsigned int v95; // edx
  char *v96; // r8
  unsigned __int8 v97; // r9
  __int64 v98; // rsi
  unsigned int v99; // edx
  unsigned __int8 v100; // r8
  float v101; // xmm0_4
  int v102; // eax
  __int64 v103; // r8
  __int64 v104; // r8
  float *v105; // r10
  float v106; // xmm2_4
  float v107; // xmm3_4
  int v108; // eax
  __int64 v109; // r8
  __int64 v110; // r10
  __int64 v111; // rcx
  __int64 v112; // rbx
  float v113; // xmm2_4
  float v114; // xmm3_4
  float v115; // xmm2_4
  float v116; // xmm2_4
  unsigned int v117; // eax
  int v118; // r8d
  int v119; // r10d
  int v120; // r11d
  __int64 v121; // rcx
  __int64 v122; // r10
  int v123; // eax
  __int64 v124; // r10
  __int64 v125; // rbx
  __int64 v126; // rdi
  int v127; // esi
  float v128; // xmm9_4
  __int64 v129; // rcx
  __int64 v130; // r8
  float v131; // xmm6_4
  __int64 v132; // r8
  float v133; // xmm2_4
  __int64 v134; // rax
  float v135; // xmm2_4
  __int64 v136; // rax
  float v137; // xmm1_4
  unsigned __int64 v138; // rax
  __m128 *v139; // rdx
  int v140; // ebx
  __int64 v141; // rdi
  HANDLE Thread; // rax
  int v143; // r9d
  __int64 v144; // r8
  int v145; // eax
  __int64 v146; // rbx
  unsigned int v147; // eax
  unsigned int v148; // edi
  __int64 v149; // rax
  __int64 v150; // rdx
  _QWORD *v151; // rax
  unsigned __int64 v152; // rbx
  __int64 v153; // rdx
  unsigned __int64 v154; // rdi
  _QWORD *v155; // rax
  _QWORD *v156; // rax
  unsigned int v157; // eax
  __int64 v158; // rbx
  __int64 v159; // rcx
  __int64 v160; // rbx
  unsigned int v161; // eax
  unsigned int v162; // edi
  __int64 v163; // rax
  __int128 *v164; // rdi
  char *v165; // rbx
  __int64 v166; // rax
  unsigned __int64 *v167; // rax
  int v168; // edx
  const char *v169; // rcx
  __m128 *v170; // rcx
  void *v171; // rcx
  __int64 v172; // rdx
  __int64 v173; // rcx
  __int64 v174; // r8
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // r8
  HMODULE ModuleHandleA; // rax
  __m128 pszName_8; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v181; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v182; // [rsp+70h] [rbp-98h]
  __m128 v183; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v184; // [rsp+88h] [rbp-80h]
  unsigned __int64 v185; // [rsp+90h] [rbp-78h]
  __m128 v186; // [rsp+98h] [rbp-70h] BYREF
  const char *v187; // [rsp+A8h] [rbp-60h]
  const char *v188; // [rsp+B0h] [rbp-58h]
  __m128 v189; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v190; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v191; // [rsp+D0h] [rbp-38h]
  __int64 v192; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v193; // [rsp+E0h] [rbp-28h]
  __m128 v194; // [rsp+F0h] [rbp-18h] BYREF
  __m128 v195; // [rsp+100h] [rbp-8h]
  __int128 v196; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v197; // [rsp+120h] [rbp+18h]
  unsigned __int64 v198; // [rsp+128h] [rbp+20h]
  __int64 v199[5]; // [rsp+130h] [rbp+28h] BYREF
  _QWORD v200[50]; // [rsp+158h] [rbp+50h] BYREF
  __m128 *v201; // [rsp+328h] [rbp+220h] BYREF
  LPITEMIDLIST ppidl; // [rsp+330h] [rbp+228h] BYREF
  LPCITEMIDLIST apidl; // [rsp+338h] [rbp+230h] BYREF

  HIDWORD(v201) = HIDWORD(a1);
  LODWORD(v201) = 0;
  v194 = 0;
  v195 = 0u;
  sub_1E5DCC0CA90((__int64 *)&v194, (__int64)"none", 4u);
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 242.0;
  sub_1E5DCE93ED0("config", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v194);
  pszName_8 = 0;
  pszName_8.m128_u64[0] = sub_1E5DCC108E0(0x20u);
  v181 = 25;
  v182 = 31;
  strcpy((char *)pszName_8.m128_u64[0], "C:/secretservice/configs/");
  sub_1E5DCEA6260(&v192, &pszName_8);
  v3 = v182;
  if ( v182 > 0xF )
    sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], v182);
  v181 = 0;
  v182 = 15;
  pszName_8.m128_i8[0] = 0;
  if ( dword_1E5DD3BB850 < 0 || dword_1E5DD3BB850 >= (unsigned __int64)((v193 - v192) >> 5) )
  {
    v181 = 13;
    v182 = 15;
    strcpy((char *)&pszName_8, "select config");
    pszName_8.m128_i16[7] = 0;
    p_pszName_8 = &pszName_8;
    v7 = 2;
  }
  else
  {
    v4 = (_QWORD *)(32LL * dword_1E5DD3BB850 + v192);
    v5 = sub_1E5DCDC4330(v4, 0x2Eu);
    p_pszName_8 = (__m128 *)sub_1E5DCC36AE0(v4, v199, 0, v5);
    v7 = 1;
  }
  v194 = 0;
  v195 = 0u;
  v194 = *p_pszName_8;
  v195 = p_pszName_8[1];
  p_pszName_8[1].m128_u64[0] = 0;
  p_pszName_8[1].m128_u64[1] = 15;
  p_pszName_8->m128_i8[0] = 0;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    v3 = v182;
    if ( v182 > 0xF )
      sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], v182);
  }
  if ( (v7 & 1) != 0 )
  {
    v7 &= ~1u;
    sub_1E5DCC10CE0((__int64)v199);
  }
  v8 = (const char *)&v194;
  if ( v195.m128_u64[1] > 0xF )
    v8 = (const char *)v194.m128_u64[0];
  v9 = -1;
  if ( (unsigned __int8)sub_1E5DCE0D0F0("configs", v8, v3) )
  {
    if ( *(float *)(qword_1E5DD3EA8C8 + 3672) == 0.0 || sub_1E5DCDD3420(1) )
    {
      v10 = 0;
      v11 = v192;
      if ( (v193 - v192) >> 5 )
      {
        v201 = nullptr;
        v12 = 0;
        do
        {
          v13 = dword_1E5DD3BB850 == v10;
          v14 = (__int64 *)(v11 + v12);
          v15 = v11 + v12;
          if ( *(_QWORD *)(v11 + v12 + 24) > 0xFu )
            v15 = *v14;
          v16 = sub_1E5DCC624D0(v15, v14[2], 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
          pszName_8 = 0;
          v181 = 0;
          v182 = 0;
          if ( v14[2] < v16 )
            v16 = v14[2];
          if ( (unsigned __int64)v14[3] > 0xF )
            v14 = (__int64 *)*v14;
          sub_1E5DCC0CA90((__int64 *)&pszName_8, (__int64)v14, v16);
          v7 |= 0x80000u;
          v17 = &pszName_8;
          if ( v182 > 0xF )
            v17 = (__m128 *)pszName_8.m128_u64[0];
          if ( sub_1E5DCE1D3C0((unsigned __int8 *)v17, v13, 0, (float *)&v201) )
            dword_1E5DD3BB850 = v10;
          if ( v13 )
            sub_1E5DCDD3960();
          if ( v182 > 0xF )
            sub_1E5DCC11830((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], v182);
          ++v10;
          v12 += 32;
          v11 = v192;
        }
        while ( v10 < (unsigned __int64)((v193 - v192) >> 5) );
      }
    }
    else
    {
      sub_1E5DCDD8370();
    }
    sub_1E5DCDD8650();
  }
  LODWORD(v201) = sub_1E5DCDD6D20();
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("load", (unsigned __int64 *)&v201, 0) )
  {
    if ( dword_1E5DD3BB850 < 0 || dword_1E5DD3BB850 >= (unsigned __int64)((v193 - v192) >> 5) )
      sub_1E5DCE826E0((__int64)"please select a config", 0);
    else
      sub_1E5DCDD7E80("load_popup");
  }
  v186 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  v186.m128_f32[3] = _mm_shuffle_ps(v186, v186, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v18 = sub_1E5DCDC7170(v186.m128_f32);
  sub_1E5DCDC77F0(8, v18);
  pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
  sub_1E5DCDC7920(9, &pszName_8);
  sub_1E5DCDC7A40(9, *(float *)(qword_1E5DD3EA8C8 + 14644));
  sub_1E5DCDC7A40(4, 1.0);
  LODWORD(v201) = 0;
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 8.0;
  sub_1E5DCDC7AC0(14, &v201);
  v201 = nullptr;
  sub_1E5DCDC7AC0(2, &v201);
  v201 = nullptr;
  sub_1E5DCDC7AC0(5, &v201);
  v19 = *(float *)&dword_1E5DD2FAA50 * 145.0;
  v20 = *(float *)&dword_1E5DD2FAA50 * 200.0;
  v21 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(float *)(v21 + 18968) = v20;
  *(float *)(v21 + 18972) = v19;
  *(_DWORD *)(v21 + 18944) = 1;
  v22 = sub_1E5DCDC6740("secretservice", 0, 0);
  v23 = sub_1E5DCDC6740("secretservice", 0, 0);
  v24 = *(float *)(sub_1E5DCDCDF30(v23) + 40) * 0.5;
  v25 = (float)(v24 + *(float *)(sub_1E5DCDCDF30(v22) + 32)) - (float)(v20 * 0.5);
  v26 = sub_1E5DCDC6740("secretservice", 0, 0);
  v27 = sub_1E5DCDC6740("secretservice", 0, 0);
  v28 = sub_1E5DCDCDF30(v27);
  v29 = (float)((float)(*(float *)(sub_1E5DCDCDF30(v26) + 44) * 0.5) + *(float *)(v28 + 36)) - (float)(v19 * 0.5);
  *(_DWORD *)(v21 + 18936) |= 1u;
  *(float *)(v21 + 18952) = v25;
  *(float *)(v21 + 18956) = v29;
  *(_QWORD *)(v21 + 18960) = 0;
  *(_DWORD *)(v21 + 18940) = 1;
  if ( sub_1E5DCDD8540("load_popup") )
  {
    v186 = *(__m128 *)(qword_1E5DD3EA8C8 + 15700);
    v186.m128_f32[3] = _mm_shuffle_ps(v186, v186, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v30 = sub_1E5DCDC7170(v186.m128_f32);
    sub_1E5DCE96210(*(_QWORD *)(v31 + 16456), v30);
    pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283EC0);
    sub_1E5DCDC7920(9, &pszName_8);
    v32 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v33 = *(float **)(v32 + 16456);
    v186 = *(__m128 *)(v32 + 14948);
    v186.m128_f32[3] = _mm_shuffle_ps(v186, v186, 255).m128_f32[0] * *(float *)(v32 + 14576);
    v34 = v33[8];
    v35 = v33[9];
    *(float *)&v201 = (float)(v34 + v33[10]) - 1.0;
    *((float *)&v201 + 1) = (float)(v35 + v33[11]) - 1.0;
    *(float *)&ppidl = v34 + 1.0;
    *((float *)&ppidl + 1) = v35 + 1.0;
    v36 = sub_1E5DCDC7170(v186.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v38 + 664), (float *)&ppidl, (float *)&v201, v36, *(float *)(v37 + 14628), 0, 1.0);
    v39 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v40 = *(_QWORD *)(v39 + 16456);
    v186 = *(__m128 *)(v39 + 14804);
    v41 = *(float *)(v39 + 14576);
    v42 = v41 * 0.1;
    v186.m128_f32[3] = _mm_shuffle_ps(v186, v186, 255).m128_f32[0] * (float)(v41 * 0.1);
    v189 = *(__m128 *)(v39 + 14804);
    v43 = v41 * 0.0;
    v189.m128_f32[3] = _mm_shuffle_ps(v189, v189, 255).m128_f32[0] * v43;
    v183 = *(__m128 *)(v39 + 14804);
    v183.m128_f32[3] = _mm_shuffle_ps(v183, v183, 255).m128_f32[0] * v43;
    pszName_8 = *(__m128 *)(v39 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * v42;
    v44 = *(float *)(v40 + 32);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 20.0) + v44;
    *((float *)&v201 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v40 + 36);
    *(float *)&ppidl = v44 + 2.0;
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v40 + 36);
    sub_1E5DCDC7170(v186.m128_f32);
    sub_1E5DCDC7170(v189.m128_f32);
    sub_1E5DCDC7170(v183.m128_f32);
    v45 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDFA160(*(_QWORD *)(v40 + 664), (__int64)&ppidl, &v201, v45, v46, v47, v48);
    v49 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v50 = *(_QWORD *)(v49 + 16456);
    pszName_8 = *(__m128 *)(v49 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v49 + 14576);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + *(float *)(v50 + 32);
    *((float *)&v201 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v50 + 36);
    *(float *)&ppidl = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + *(float *)(v50 + 32);
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v50 + 36);
    v51 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v52 + 664), (int *)&ppidl, (int *)&v201, v51, 0.0, 0);
    v53 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v54 = *(_QWORD *)(*(_QWORD *)(v53 + 16456) + 664LL);
    pszName_8 = *(__m128 *)(v53 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v53 + 14576);
    v55 = sub_1E5DCDC7170(pszName_8.m128_f32);
    v56 = *(float *)&dword_1E5DD2FAA50;
    v57 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 56) + 96LL) + 16LL);
    v59 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v58 + 36))
        + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 22.0) * 0.5);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 9.0) + *(float *)(v58 + 32);
    *((float *)&v201 + 1) = v59
                          - (float)(sub_1E5DCDFF070(
                                      v57,
                                      (float *)&ppidl,
                                      *(float *)(v57 + 20),
                                      3.4028235e38,
                                      0.0,
                                      "load config",
                                      0,
                                      nullptr)[1]
                                  * 0.5);
    v60 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 56) + 96LL) + 16LL);
    v61 = *(float *)(v60 + 20);
    if ( (v55 & 0xFF000000) != 0 )
    {
      if ( !v60 )
        v60 = *(_QWORD *)(*(_QWORD *)(v54 + 56) + 8LL);
      if ( v61 == 0.0 )
        v61 = *(float *)(*(_QWORD *)(v54 + 56) + 16LL);
      pszName_8 = *(__m128 *)(v54 + 136);
      sub_1E5DCDFF2D0(
        v60,
        (int *)v54,
        v61,
        (float *)&v201,
        v55,
        pszName_8.m128_f32,
        "load config",
        (unsigned __int64)"",
        0.0,
        0);
      v56 = *(float *)&dword_1E5DD2FAA50;
      v53 = qword_1E5DD3EA8C8;
    }
    v62 = *(_QWORD *)(v53 + 16456);
    v63 = (float)(*(float *)(v62 + 40) * 0.5) - (float)((float)(v56 * 130.0) * 0.5);
    *(_BYTE *)(v62 + 184) = 1;
    v64 = *(_QWORD *)(v53 + 16456);
    v65 = (float)(*(float *)(v64 + 36) - *(float *)(v64 + 136)) + (float)(v56 * 45.0);
    *(float *)(v64 + 256) = (float)(*(float *)(v64 + 32) - *(float *)(v64 + 132)) + v63;
    *(float *)(v64 + 260) = v65;
    *(_BYTE *)(v64 + 321) = 1;
    sub_1E5DCDD6FA0();
    sub_1E5DCE08800("are you sure?");
    *(float *)&v201 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("yes, load", (unsigned __int64 *)&v201, 0) )
    {
      sub_1E5DCC0F400((__int64)&v189, v192 + 32LL * dword_1E5DD3BB850);
      v66 = sub_1E5DCEE4730(&v189);
      if ( v66 != -1 )
      {
        v67 = sub_1E5DCC36AE0(&v189, (__int64 *)&pszName_8, 0, v66);
        sub_1E5DCC1EB30((__int64)&v189, (__int64)v67);
        sub_1E5DCC10CE0((__int64)&pszName_8);
      }
      v68 = (_QWORD *)(v192 + 32LL * dword_1E5DD3BB850);
      if ( v68[3] > 0xFu )
        v68 = (_QWORD *)*v68;
      sub_1E5DCC90F90((__int64)v68);
      LODWORD(ppidl) = 999;
      LODWORD(v201) = 1;
      v183 = 0;
      v184 = 0;
      v185 = 0;
      v69 = (_WORD *)sub_1E5DCC108E0(0x20u);
      v183.m128_u64[0] = (unsigned __int64)v69;
      v184 = 31;
      v185 = 31;
      qmemcpy(v69, "exploits_script_dump_duplicate", 30);
      v69[15] = (unsigned __int8)aExploitsScript[30];
      v70 = (int *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&pszName_8, &v183) + 48LL);
      v71 = *v70;
      v72 = (unsigned __int64 *)&v201;
      if ( *v70 >= 1 )
        v72 = (unsigned __int64 *)v70;
      p_ppidl = &ppidl;
      if ( v71 <= 999 )
        p_ppidl = (LPITEMIDLIST *)v72;
      dword_1E5DD2FA180 = *(_DWORD *)p_ppidl;
      if ( v185 > 0xF )
        sub_1E5DCC11830((__int64)&v183, (void *)v183.m128_u64[0], v185);
      v183 = 0;
      v184 = 0;
      v185 = 0;
      v183.m128_u64[0] = sub_1E5DCC108E0(0x20u);
      v184 = 30;
      v185 = 31;
      strcpy((char *)v183.m128_u64[0], "exploits_script_dump_immediate");
      byte_1E5DD2F9E5C = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&pszName_8, &v183)
                                  + 48LL);
      sub_1E5DCC10CE0((__int64)&v183);
      v186.m128_u64[0] = (unsigned __int64)"legit_bezier_0";
      v186.m128_u64[1] = (unsigned __int64)"legit_bezier_1";
      v187 = "legit_bezier_2";
      v188 = "legit_bezier_3";
      v74 = &unk_1E5DD3EA8F0;
      v75 = &v186;
      do
      {
        v76 = v75->m128_u64[0];
        v183 = 0;
        v184 = 0;
        v185 = 0;
        v77 = -1;
        do
          ++v77;
        while ( *(_BYTE *)(v76 + v77) );
        sub_1E5DCC0CA90((__int64 *)&v183, v76, v77);
        *v74 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&pszName_8, &v183) + 48LL);
        if ( v185 > 0xF )
          sub_1E5DCC11830((__int64)&v183, (void *)v183.m128_u64[0], v185);
        v75 = (__m128 *)((char *)v75 + 8);
        ++v74;
      }
      while ( (__int64)v74 < (__int64)&qword_1E5DD3EA900 );
      if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFFLL - v190) < 0xF )
        goto LABEL_206;
      v78 = &v189;
      if ( v191 > 0xF )
        v78 = (__m128 *)v189.m128_u64[0];
      sub_1E5DCC10D60(
        (unsigned __int64)&pszName_8,
        (unsigned __int8)v201,
        (__int64)&v189,
        (__int64)"loaded config: ",
        15,
        (__int64)v78,
        v190);
      v79 = &pszName_8;
      if ( v182 > 0xF )
        v79 = (__m128 *)pszName_8.m128_u64[0];
      sub_1E5DCE826E0((__int64)v79, 0);
      v80 = &pszName_8;
      if ( v182 > 0xF )
        v80 = (__m128 *)pszName_8.m128_u64[0];
      sub_1E5DCE7CD20((__int64)v80, 0);
      sub_1E5DCDD8370();
      sub_1E5DCC10CE0((__int64)&pszName_8);
      sub_1E5DCC10CE0((__int64)&v189);
    }
    *(float *)&v201 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("cancel", (unsigned __int64 *)&v201, 0) )
      sub_1E5DCDD8370();
    sub_1E5DCDD70E0();
    sub_1E5DCDC79E0(1);
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(5);
  sub_1E5DCDC79E0(2);
  LODWORD(v201) = sub_1E5DCDD6D20();
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("save", (unsigned __int64 *)&v201, 0) )
  {
    if ( dword_1E5DD3BB850 < 0 || dword_1E5DD3BB850 >= (unsigned __int64)((v193 - v192) >> 5) )
      sub_1E5DCE826E0((__int64)"please select a config", 0);
    else
      sub_1E5DCDD7E80("save_popup");
  }
  pszName_8 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
  pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v81 = sub_1E5DCDC7170(pszName_8.m128_f32);
  sub_1E5DCDC77F0(8, v81);
  pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283F00);
  sub_1E5DCDC7920(9, &pszName_8);
  sub_1E5DCDC7A40(9, *(float *)(qword_1E5DD3EA8C8 + 14644));
  sub_1E5DCDC7A40(4, 1.0);
  LODWORD(v201) = 0;
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 8.0;
  sub_1E5DCDC7AC0(14, &v201);
  v82 = qword_1E5DD3EA8C8;
  v186.m128_i32[0] = 2;
  *(unsigned __int64 *)((char *)v186.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v186);
  *(_QWORD *)(v82 + 14584) = 0;
  v83 = qword_1E5DD3EA8C8;
  v186.m128_i32[0] = 5;
  *(unsigned __int64 *)((char *)v186.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14600);
  sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&v186);
  *(_QWORD *)(v83 + 14600) = 0;
  v84 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  v85 = *(float *)&dword_1E5DD2FAA50;
  *(float *)(v84 + 18968) = *(float *)&dword_1E5DD2FAA50 * 200.0;
  *(float *)(v84 + 18972) = v85 * 145.0;
  *(_DWORD *)(v84 + 18944) = 1;
  v86 = -1;
  v87 = "ecretservice";
  v88 = "ecretservice";
  v89 = 115;
  do
  {
    if ( v89 == 35 && *v88 == 35 && v88[1] == 35 )
      v86 = -1;
    v86 = dword_1E5DD256440[v89 ^ (unsigned __int64)(unsigned __int8)v86] ^ (v86 >> 8);
    v89 = *v88++;
  }
  while ( v89 );
  v90 = sub_1E5DCDCDF30(~v86);
  v91 = -1;
  v92 = "ecretservice";
  v93 = 115;
  do
  {
    if ( v93 == 35 && *v92 == 35 && v92[1] == 35 )
      v91 = -1;
    v91 = dword_1E5DD256440[v93 ^ (unsigned __int64)(unsigned __int8)v91] ^ (v91 >> 8);
    v93 = *v92++;
  }
  while ( v93 );
  v94 = (float)((float)(*(float *)(sub_1E5DCDCDF30(~v91) + 40) * 0.5) + *(float *)(v90 + 32))
      - (float)((float)(v85 * 200.0) * 0.5);
  v95 = -1;
  v96 = "ecretservice";
  v97 = 115;
  do
  {
    if ( v97 == 35 && *v96 == 35 && v96[1] == 35 )
      v95 = -1;
    v95 = dword_1E5DD256440[v97 ^ (unsigned __int64)(unsigned __int8)v95] ^ (v95 >> 8);
    v97 = *v96++;
  }
  while ( v97 );
  v98 = sub_1E5DCDCDF30(~v95);
  v99 = -1;
  v100 = 115;
  do
  {
    if ( v100 == 35 && *v87 == 35 && v87[1] == 35 )
      v99 = -1;
    v99 = dword_1E5DD256440[v100 ^ (unsigned __int64)(unsigned __int8)v99] ^ (v99 >> 8);
    v100 = *v87++;
  }
  while ( v100 );
  v101 = (float)((float)(*(float *)(sub_1E5DCDCDF30(~v99) + 44) * 0.5) + *(float *)(v98 + 36))
       - (float)((float)(v85 * 145.0) * 0.5);
  *(_DWORD *)(v84 + 18936) |= 1u;
  *(float *)(v84 + 18952) = v94;
  *(float *)(v84 + 18956) = v101;
  *(_QWORD *)(v84 + 18960) = 0;
  *(_DWORD *)(v84 + 18940) = 1;
  if ( sub_1E5DCDD8540("save_popup") )
  {
    pszName_8 = *(__m128 *)(qword_1E5DD3EA8C8 + 15700);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0]
                          * *(float *)(qword_1E5DD3EA8C8 + 14576);
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v102 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCE96210(*(_QWORD *)(v103 + 16456), v102);
    pszName_8 = (__m128)_mm_load_si128((const __m128i *)&xmmword_1E5DD283EC0);
    sub_1E5DCDC7920(9, &pszName_8);
    v104 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v105 = *(float **)(v104 + 16456);
    pszName_8 = *(__m128 *)(v104 + 14948);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v104 + 14576);
    v106 = v105[8];
    v107 = v105[9];
    *(float *)&v201 = (float)(v106 + v105[10]) - 1.0;
    *((float *)&v201 + 1) = (float)(v107 + v105[11]) - 1.0;
    *(float *)&ppidl = v106 + 1.0;
    *((float *)&ppidl + 1) = v107 + 1.0;
    v108 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9EB0(*(_QWORD *)(v110 + 664), (float *)&ppidl, (float *)&v201, v108, *(float *)(v109 + 14628), 0, 1.0);
    v111 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v112 = *(_QWORD *)(v111 + 16456);
    pszName_8 = *(__m128 *)(v111 + 14804);
    v113 = *(float *)(v111 + 14576);
    v114 = v113 * 0.1;
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * (float)(v113 * 0.1);
    v183 = *(__m128 *)(v111 + 14804);
    v115 = v113 * 0.0;
    v183.m128_f32[3] = _mm_shuffle_ps(v183, v183, 255).m128_f32[0] * v115;
    v189 = *(__m128 *)(v111 + 14804);
    v189.m128_f32[3] = _mm_shuffle_ps(v189, v189, 255).m128_f32[0] * v115;
    v186 = *(__m128 *)(v111 + 14804);
    v186.m128_f32[3] = _mm_shuffle_ps(v186, v186, 255).m128_f32[0] * v114;
    v116 = *(float *)(v112 + 32);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 20.0) + v116;
    *((float *)&v201 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v112 + 36);
    *(float *)&ppidl = v116 + 2.0;
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v112 + 36);
    sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDC7170(v183.m128_f32);
    sub_1E5DCDC7170(v189.m128_f32);
    v117 = sub_1E5DCDC7170(v186.m128_f32);
    sub_1E5DCDFA160(*(_QWORD *)(v112 + 664), (__int64)&ppidl, &v201, v117, v118, v119, v120);
    v121 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v122 = *(_QWORD *)(v121 + 16456);
    pszName_8 = *(__m128 *)(v121 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v121 + 14576);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 3.0) + *(float *)(v122 + 32);
    *((float *)&v201 + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 32.0) + *(float *)(v122 + 36);
    *(float *)&ppidl = (float)(*(float *)&dword_1E5DD2FAA50 * 2.0) + *(float *)(v122 + 32);
    *((float *)&ppidl + 1) = (float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v122 + 36);
    v123 = sub_1E5DCDC7170(pszName_8.m128_f32);
    sub_1E5DCDF9FB0(*(_QWORD *)(v124 + 664), (int *)&ppidl, (int *)&v201, v123, 0.0, 0);
    v125 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v126 = *(_QWORD *)(*(_QWORD *)(v125 + 16456) + 664LL);
    pszName_8 = *(__m128 *)(v125 + 14804);
    pszName_8.m128_f32[3] = _mm_shuffle_ps(pszName_8, pszName_8, 255).m128_f32[0] * *(float *)(v125 + 14576);
    v127 = sub_1E5DCDC7170(pszName_8.m128_f32);
    v128 = *(float *)&dword_1E5DD2FAA50;
    v129 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 56) + 96LL) + 16LL);
    v131 = (float)((float)(*(float *)&dword_1E5DD2FAA50 * 10.0) + *(float *)(v130 + 36))
         + (float)((float)(*(float *)&dword_1E5DD2FAA50 * 22.0) * 0.5);
    *(float *)&v201 = (float)(*(float *)&dword_1E5DD2FAA50 * 9.0) + *(float *)(v130 + 32);
    *((float *)&v201 + 1) = v131
                          - (float)(sub_1E5DCDFF070(
                                      v129,
                                      (float *)&ppidl,
                                      *(float *)(v129 + 20),
                                      3.4028235e38,
                                      0.0,
                                      "save config",
                                      0,
                                      nullptr)[1]
                                  * 0.5);
    v132 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v125 + 56) + 96LL) + 16LL);
    v133 = *(float *)(v132 + 20);
    if ( (v127 & 0xFF000000) != 0 )
    {
      if ( !v132 )
        v132 = *(_QWORD *)(*(_QWORD *)(v126 + 56) + 8LL);
      if ( v133 == 0.0 )
        v133 = *(float *)(*(_QWORD *)(v126 + 56) + 16LL);
      pszName_8 = *(__m128 *)(v126 + 136);
      sub_1E5DCDFF2D0(
        v132,
        (int *)v126,
        v133,
        (float *)&v201,
        v127,
        pszName_8.m128_f32,
        "save config",
        (unsigned __int64)"",
        0.0,
        0);
      v128 = *(float *)&dword_1E5DD2FAA50;
      v125 = qword_1E5DD3EA8C8;
    }
    v134 = *(_QWORD *)(v125 + 16456);
    v135 = (float)(*(float *)(v134 + 40) * 0.5) - (float)((float)(v128 * 130.0) * 0.5);
    *(_BYTE *)(v134 + 184) = 1;
    v136 = *(_QWORD *)(v125 + 16456);
    v137 = (float)(*(float *)(v136 + 36) - *(float *)(v136 + 136)) + (float)(v128 * 45.0);
    *(float *)(v136 + 256) = (float)(*(float *)(v136 + 32) - *(float *)(v136 + 132)) + v135;
    *(float *)(v136 + 260) = v137;
    *(_BYTE *)(v136 + 321) = 1;
    sub_1E5DCDD6FA0();
    sub_1E5DCE08800("are you sure?");
    *(float *)&v201 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("yes, save", (unsigned __int64 *)&v201, 0) )
    {
      sub_1E5DCC0F400((__int64)&v183, v192 + 32LL * dword_1E5DD3BB850);
      v138 = sub_1E5DCEE4730(&v183);
      if ( v138 != -1 )
      {
        v189 = 0;
        v190 = 0;
        v191 = 0;
        if ( v184 < v138 )
          v138 = v184;
        v139 = &v183;
        if ( v185 > 0xF )
          v139 = (__m128 *)v183.m128_u64[0];
        sub_1E5DCC0CA90((__int64 *)&v189, (__int64)v139, v138);
        sub_1E5DCC1EB30((__int64)&v183, (__int64)&v189);
        if ( v191 > 0xF )
          sub_1E5DCC11830((__int64)&v189, (void *)v189.m128_u64[0], v191);
      }
      v140 = dword_1E5DD3BB850;
      sub_1E5DCC793D0((unsigned __int64 *)&pszName_8, &v192);
      v141 = sub_1E5DD09BEE4(64);
      v201 = (__m128 *)v141;
      sub_1E5DCC0F400(v141, (__int64)&v183);
      *(_DWORD *)(v141 + 32) = v140;
      sub_1E5DCC793D0((unsigned __int64 *)(v141 + 40), (__int64 *)&pszName_8);
      Thread = CreateThread(nullptr, 0, sub_1E5DCEC3B40, (LPVOID)v141, 0, nullptr);
      if ( Thread )
        CloseHandle(Thread);
      else
        sub_1E5DCEE3400((LPVOID)v141);
      sub_1E5DCDD8370();
      sub_1E5DCC2A450((__int64 *)&pszName_8);
      sub_1E5DCC10CE0((__int64)&v183);
    }
    *(float *)&v201 = *(float *)&dword_1E5DD2FAA50 * 130.0;
    *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("cancel", (unsigned __int64 *)&v201, 0) )
      sub_1E5DCDD8370();
    sub_1E5DCDD70E0();
    sub_1E5DCDC79E0(1);
    sub_1E5DCDD8650();
  }
  sub_1E5DCDC7B50(5);
  v143 = 2;
  v144 = qword_1E5DD3EA8C8;
  v145 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056);
  if ( v145 >= 2 || (v143 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19056), v145 > 0) )
  {
    do
    {
      *(_OWORD *)(v144 + 16LL * *(int *)(*(_QWORD *)(v144 + 19064) + 20LL * v145 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(v144 + 19064) + 20LL * v145 - 16);
      v145 = --*(_DWORD *)(v144 + 19056);
      --v143;
    }
    while ( v143 > 0 );
  }
  LODWORD(v201) = sub_1E5DCDD6D20();
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("cloud", (unsigned __int64 *)&v201, 0) )
    sub_1E5DCDD7E80("cloud_popup");
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    goto LABEL_162;
  }
  v146 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v147 = sub_1E5DCDC6740("cloud_popup", 0, *(_DWORD *)(*(_QWORD *)(v146 + 248) + 4LL * *(int *)(v146 + 240) - 4));
  v148 = v147;
  if ( *(_DWORD *)(*(_QWORD *)v146 + 16528LL) == v147 )
    sub_1E5DCDDE8A0(v147, 11, (__int64)"cloud_popup");
  v149 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v149
    && *(_DWORD *)(56 * v149 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v148 )
  {
    sub_1E5DCDC65B0((__int64)&pszName_8, 20, (int)"##Popup_%08x", v148);
    if ( !sub_1E5DCDD0520((unsigned __int8 *)&pszName_8, nullptr, 67109185) )
    {
LABEL_139:
      sub_1E5DCDD8650();
      goto LABEL_162;
    }
    LODWORD(v201) = sub_1E5DCDD6D20();
    *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
    if ( sub_1E5DCE09160("share", (unsigned __int64 *)&v201, 0) )
    {
      if ( dword_1E5DD3BB850 < 0 || dword_1E5DD3BB850 >= (unsigned __int64)((v193 - v192) >> 5) )
      {
        sub_1E5DCE826E0((__int64)"please select a config", 2);
      }
      else
      {
        sub_1E5DCC0F400((__int64)&v189, v192 + 32LL * dword_1E5DD3BB850);
        sub_1E5DCC5F910((unsigned __int64)&v186, (__int64)"C:/secretservice/configs/", (__int64 *)&v189);
        sub_1E5DCC859D0((__int64)v200, &v186, 32);
        if ( v200[18] )
        {
          sub_1E5DCCCFCC0((__int64)v200, v150, 2u);
          v151 = sub_1E5DCCCFBE0((__int64)v200, &v183);
          v152 = *v151 + v151[1];
          sub_1E5DCCCFCC0((__int64)v200, v153, 0);
          sub_1E5DCC29B00((unsigned __int64 *)&v183, v152);
          v154 = v183.m128_u64[0];
          v155 = sub_1E5DCCCFEC0(v200, v183.m128_i64[0], v152);
          if ( sub_1E5DCC7A4D0((__int64)v155 + *(int *)(*v155 + 4LL)) )
          {
            sub_1E5DCCCF900((__int64)v200);
            v156 = sub_1E5DCC0F3C0(&v189);
            (**(void (__fastcall ***)(__int64, _QWORD *, unsigned __int64, _QWORD))qword_1E5DD76BD40)(
              qword_1E5DD76BD40,
              v156,
              v154,
              (unsigned int)v152);
            sub_1E5DCC0F3C0(&v189);
            sub_1E5DCDC2AD0();
          }
          else
          {
            sub_1E5DCE826E0((__int64)"failed to read config file", 2);
          }
          sub_1E5DCC10990((__int64)&v183);
        }
        else
        {
          sub_1E5DCE826E0((__int64)"failed to open config file", 2);
        }
        sub_1E5DCC80DA0(v200);
        sub_1E5DCC10CE0((__int64)&v186);
        sub_1E5DCC10CE0((__int64)&v189);
      }
    }
    v201 = (__m128 *)(COERCE_UNSIGNED_INT(sub_1E5DCDD6D20()) | 0x41C8000000000000LL);
    if ( sub_1E5DCE09160("download", (unsigned __int64 *)&v201, 0) )
      sub_1E5DCDD7E80("download_popup");
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
    {
      v157 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "download_popup");
      if ( sub_1E5DCDD8440(v157, 321) )
      {
        sub_1E5DCE08800("config id");
        sub_1E5DCDD6870(0.0, -1.0);
        sub_1E5DCEA1A00("an unique identifier assigned to configs that gets generated when 'share' gets pressed");
        v201 = nullptr;
        sub_1E5DCE150E0(
          "##config_id",
          nullptr,
          (unsigned __int8 *)byte_1E5DD76EFD0,
          64,
          (unsigned __int64 *)&v201,
          520,
          (unsigned int (__fastcall *)(__int64 *))sub_1E5DCEA68C0,
          0);
        LODWORD(v201) = sub_1E5DCDD6D20();
        *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
        if ( sub_1E5DCE09160("submit", (unsigned __int64 *)&v201, 0) && byte_1E5DD76EFD0[0] )
        {
          sub_1E5DCC0CA20((__int64)&v183, (__int64)byte_1E5DD76EFD0);
          v158 = sub_1E5DCC28F30((char *)&v183, nullptr, 0xAu);
          sub_1E5DCC10CE0((__int64)&v183);
          sub_1E5DCDC2D60(v159, v158);
        }
        sub_1E5DCDD8650();
      }
      goto LABEL_139;
    }
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    sub_1E5DCDD8650();
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
LABEL_162:
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    v160 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v161 = sub_1E5DCDC6740("CreateConfig", 0, *(_DWORD *)(*(_QWORD *)(v160 + 248) + 4LL * *(int *)(v160 + 240) - 4));
    v162 = v161;
    if ( *(_DWORD *)(*(_QWORD *)v160 + 16528LL) == v161 )
      sub_1E5DCDDE8A0(v161, 11, (__int64)"CreateConfig");
    v163 = *(int *)(qword_1E5DD3EA8C8 + 19168);
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > (int)v163
      && *(_DWORD *)(56 * v163 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160)) == v162 )
    {
      sub_1E5DCDC65B0((__int64)&pszName_8, 20, (int)"##Popup_%08x", v162);
      if ( sub_1E5DCDD0520((unsigned __int8 *)&pszName_8, nullptr, 67109185) )
      {
        v201 = nullptr;
        sub_1E5DCE150E0(
          "##config_input",
          nullptr,
          (unsigned __int8 *)byte_1E5DD76BF40,
          256,
          (unsigned __int64 *)&v201,
          0,
          nullptr,
          0);
        LODWORD(v201) = sub_1E5DCDD6D20();
        *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
        if ( sub_1E5DCE09160("create ##2", (unsigned __int64 *)&v201, 0) )
        {
          if ( byte_1E5DD76BF40[0] )
          {
            v196 = 0;
            v197 = 0;
            v198 = 0;
            do
              ++v9;
            while ( byte_1E5DD76BF40[v9] );
            sub_1E5DCC0CA90((__int64 *)&v196, (__int64)byte_1E5DD76BF40, v9);
            v164 = &v196;
            if ( v198 > 0xF )
              v164 = (__int128 *)v196;
            if ( (v197 < 2
               || (v165 = (char *)v164 + v197,
                   v166 = sub_1E5DD09FBB0(v164, (char *)v164 + v197, "..", 2),
                   (char *)v166 == v165)
               || v166 - (_QWORD)v164 == -1)
              && sub_1E5DCC0F360(&v196, (__int64)&word_1E5DD26BFD8, 0) == -1
              && sub_1E5DCC0F360(&v196, (__int64)"/", 0) == -1 )
            {
              v167 = (unsigned __int64 *)sub_1E5DCC5F910(
                                           (unsigned __int64)&v183,
                                           (__int64)"C:\\secretservice\\configs\\",
                                           (__int64 *)&v196);
              sub_1E5DCC35A60((__int64)&pszName_8, v167, (__int64)".ss");
              sub_1E5DCC10CE0((__int64)&v183);
              sub_1E5DCC85880((__int64)v200, &pszName_8, 2);
              if ( v200[17] )
              {
                sub_1E5DCC857E0((__int64)v200);
                v168 = 0;
                v169 = "created config!";
              }
              else
              {
                v168 = 2;
                v169 = "failed to create config!";
              }
              sub_1E5DCE826E0((__int64)v169, v168);
              sub_1E5DCC81760(v200);
              sub_1E5DCC10CE0((__int64)&pszName_8);
            }
            else
            {
              sub_1E5DCE826E0((__int64)"attempt to escape directory", 2);
            }
            byte_1E5DD76BF40[0] = 0;
            sub_1E5DCDD8370();
            if ( v198 > 0xF )
              sub_1E5DCC11830((__int64)&v196, (void *)v196, v198);
          }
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
  LODWORD(v201) = sub_1E5DCDD6D20();
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("create", (unsigned __int64 *)&v201, 0) )
    sub_1E5DCDD7E80("CreateConfig");
  LODWORD(v201) = sub_1E5DCDD6D20();
  *((float *)&v201 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("open config folder", (unsigned __int64 *)&v201, 0) )
  {
    pszName_8 = 0;
    v181 = 0;
    v182 = 0;
    sub_1E5DCC86CD0((unsigned __int64 *)&pszName_8, (__int64)L"C:\\secretservice\\configs", 0x18u);
    v170 = &pszName_8;
    if ( v182 > 7 )
      v170 = (__m128 *)pszName_8.m128_u64[0];
    if ( SHParseDisplayName((PCWSTR)v170, nullptr, &ppidl, 0, nullptr) >= 0 )
    {
      LOWORD(v201) = 0;
      BYTE2(v201) = 0;
      apidl = (LPCITEMIDLIST)&v201;
      SHOpenFolderAndSelectItems(ppidl, 1u, &apidl, 0);
      if ( dword_1E5DD77F25C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                         + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD77F25C);
        if ( dword_1E5DD77F25C == -1 )
        {
          ModuleHandleA = GetModuleHandleA("SHELL32");
          qword_1E5DD77F250 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(ModuleHandleA, "ILFree");
          sub_1E5DD09BDFC(&dword_1E5DD77F25C);
        }
      }
      qword_1E5DD77F250(ppidl);
    }
    if ( v182 > 7 )
      sub_1E5DCC88D00((__int64)&pszName_8, (void *)pszName_8.m128_u64[0], v182);
  }
  v201 = &pszName_8;
  pszName_8 = 0;
  v181 = 6;
  v182 = 15;
  strcpy((char *)&pszName_8, "config");
  v183 = 0;
  v184 = 4;
  v185 = 15;
  strcpy((char *)&v183, "misc");
  sub_1E5DCE84800(&v183, &pszName_8);
  if ( v195.m128_u64[1] > 0xF )
  {
    v171 = (void *)v194.m128_u64[0];
    if ( v195.m128_u64[1] + 1 < 0x1000
      || (v171 = *(void **)(v194.m128_u64[0] - 8), v194.m128_u64[0] - (unsigned __int64)v171 - 8 <= 0x1F) )
    {
      sub_1E5DD09C290(v171);
      goto LABEL_204;
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_206:
    sub_1E5DCC05CE0();
  }
LABEL_204:
  v195.m128_u64[0] = 0;
  v195.m128_u64[1] = 15;
  v194.m128_i8[0] = 0;
  sub_1E5DCC2A450(&v192);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v173, v172, v174);
  return sub_1E5DCDCDC50(v176, v175, v177);
}

