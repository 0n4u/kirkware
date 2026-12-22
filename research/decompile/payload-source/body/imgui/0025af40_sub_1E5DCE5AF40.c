// RVA 0x25af40  size 5792 B  kind function
// class -
// symbol sub_1E5DCE5AF40  category imgui
// body is Hex-Rays output, unmodified: 0025af40.c
// RVA 0x25AF40  EA 0x1E5DCE5AF40  size 5792
// name sub_1E5DCE5AF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCE5AF40(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdi
  float v4; // xmm9_4
  float v5; // xmm7_4
  float v6; // xmm10_4
  __int64 v7; // r12
  float v8; // xmm6_4
  unsigned __int8 *v9; // rax
  float v10; // xmm6_4
  int *v11; // rcx
  float *v12; // rax
  float v13; // xmm15_4
  __int64 v14; // rax
  float v15; // xmm6_4
  float v16; // xmm0_4
  float v17; // xmm3_4
  __int64 v18; // r8
  float *v19; // rax
  float v20; // xmm12_4
  float v21; // xmm13_4
  float v22; // xmm5_4
  float v23; // xmm7_4
  float v24; // xmm2_4
  float *v25; // rax
  __m128 v26; // xmm0
  float *v27; // rax
  __m128 v28; // xmm14
  __m128 v29; // xmm7
  __m128 v30; // xmm13
  float v31; // xmm15_4
  __int64 v32; // r15
  float v33; // xmm6_4
  int v34; // ebx
  __int64 v35; // r8
  int v36; // edi
  __int64 v37; // r8
  int v38; // r13d
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  int v43; // eax
  int v44; // eax
  float v45; // xmm0_4
  float v46; // xmm7_4
  float v47; // xmm11_4
  float v48; // xmm7_4
  float v49; // xmm13_4
  float v50; // xmm12_4
  size_t v51; // rbx
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // r13
  __int128 *p_lpMem_8; // rax
  unsigned __int64 v55; // rdi
  unsigned __int64 v56; // rcx
  char *v57; // r14
  _QWORD *v58; // rdi
  unsigned __int64 v59; // rbx
  _QWORD *v60; // rdx
  __int128 *v61; // rax
  unsigned __int64 v62; // rdi
  unsigned __int64 v63; // rcx
  char *v64; // r14
  _QWORD *v65; // rdi
  __int128 *v66; // rdx
  unsigned __int64 v67; // rdi
  __int128 *v68; // rbx
  unsigned __int64 v69; // rcx
  __int64 v70; // rsi
  _WORD *v71; // rbx
  void *v72; // rcx
  unsigned __int8 *v73; // rax
  float v74; // xmm6_4
  __m128 v75; // xmm0
  float v76; // xmm1_4
  float v77; // xmm1_4
  float v78; // xmm0_4
  int v79; // r8d
  int v80; // ecx
  int v81; // ecx
  int v82; // eax
  __m128 v83; // xmm0
  unsigned __int8 *v84; // rdx
  float v85; // xmm2_4
  __int64 v86; // rcx
  __int64 v87; // rax
  int v88; // eax
  _OWORD *v89; // rax
  float v90; // xmm15_4
  float v91; // xmm13_4
  float v92; // xmm6_4
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rbx
  unsigned int v97; // eax
  int v98; // edi
  __int64 v99; // rdx
  __int64 v100; // r8
  __int64 v101; // rcx
  __int64 v102; // r15
  int v103; // esi
  float v104; // xmm11_4
  float v105; // xmm12_4
  __int64 v106; // rbx
  __m128i si128; // xmm14
  __int64 v108; // rcx
  __int64 v109; // rax
  float v110; // xmm1_4
  __int64 v111; // rax
  float v112; // xmm6_4
  float v113; // xmm7_4
  float v114; // xmm5_4
  float v115; // xmm10_4
  float v116; // xmm2_4
  float v117; // xmm4_4
  bool v118; // al
  int v119; // r9d
  unsigned __int64 *v120; // r14
  float v121; // xmm7_4
  __int128 v122; // rdi
  __int128 *v123; // rdx
  const void *v124; // rcx
  unsigned __int64 v125; // rbx
  unsigned __int64 *v126; // r13
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // r8
  void *v130; // rbx
  unsigned __int64 v131; // rax
  __int64 v132; // rax
  char *v133; // rax
  char *v134; // r13
  void *v135; // rbx
  unsigned __int8 *v136; // rax
  unsigned __int8 *v137; // rdx
  float v138; // xmm2_4
  __int64 v139; // rcx
  __int64 v140; // rax
  unsigned __int64 v141; // rcx
  unsigned __int8 *v142; // rdx
  float v143; // xmm2_4
  __int64 v144; // r10
  __int64 v145; // rax
  unsigned __int64 v146; // rdx
  void *v147; // rcx
  void *v148; // rcx
  unsigned __int8 *v149; // rcx
  float v150; // xmm2_4
  __int64 v151; // r8
  __int64 v152; // rax
  __int64 v153; // rbx
  int v154; // r13d
  _DWORD *v155; // rdi
  int v156; // r8d
  int v157; // ecx
  int v158; // ecx
  int v159; // eax
  __int64 v160; // rcx
  __int64 v161; // rcx
  float v162; // xmm1_4
  float v163; // xmm0_4
  float v164; // xmm0_4
  __int64 v165; // rbx
  __int64 v166; // rax
  void *v167; // rcx
  unsigned __int64 v168; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v169; // [rsp+60h] [rbp-A8h] BYREF
  __m128 v170; // [rsp+68h] [rbp-A0h] BYREF
  __int128 lpMem_8; // [rsp+78h] [rbp-90h] BYREF
  __int64 v172; // [rsp+88h] [rbp-80h]
  unsigned __int64 v173; // [rsp+90h] [rbp-78h]
  __int64 v174; // [rsp+98h] [rbp-70h] BYREF
  float v175; // [rsp+A0h] [rbp-68h] BYREF
  float v176; // [rsp+A4h] [rbp-64h] BYREF
  __m128 v177; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v178; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v179; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v180; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v181; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v182; // [rsp+E0h] [rbp-28h]
  __int128 v183; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v184; // [rsp+F8h] [rbp-10h]
  int v185; // [rsp+108h] [rbp+0h] BYREF
  float v186; // [rsp+10Ch] [rbp+4h] BYREF
  int v187; // [rsp+110h] [rbp+8h] BYREF
  float v188; // [rsp+114h] [rbp+Ch] BYREF
  float v189; // [rsp+118h] [rbp+10h] BYREF
  int v190; // [rsp+11Ch] [rbp+14h]
  int v191; // [rsp+120h] [rbp+18h]
  int v192; // [rsp+124h] [rbp+1Ch]
  __m128 v193; // [rsp+128h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+220h] [rbp+118h] BYREF
  __int64 v195; // [rsp+228h] [rbp+120h] BYREF
  int v196; // [rsp+230h] [rbp+128h]
  float v197; // [rsp+238h] [rbp+130h] BYREF
  float v198; // [rsp+23Ch] [rbp+134h]
  float v199; // [rsp+240h] [rbp+138h]

  result = &retaddr;
  v195 = a1;
  if ( !byte_1E5DD769EFE
    || (v3 = *((_QWORD *)&xmmword_1E5DD769F10 + 1),
        v2 = xmmword_1E5DD769F10,
        (_QWORD)xmmword_1E5DD769F10 == *((_QWORD *)&xmmword_1E5DD769F10 + 1)) )
  {
    byte_1E5DD769F88 = 0;
    return result;
  }
  byte_1E5DD769F88 = 0;
  v4 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v5 = (float)(v4 + *(float *)(qword_1E5DD3EA8C8 + 14656)) + 6.0;
  v197 = v5;
  v6 = *(float *)(qword_1E5DD3EA8C8 + 14644) + 2.0;
  v7 = *(_QWORD *)(qword_1E5DD3EA8C8 + 15736);
  v8 = 0.0;
  do
  {
    v9 = (unsigned __int8 *)v2;
    if ( *(_QWORD *)(v2 + 24) > 0xFu )
      v9 = *(unsigned __int8 **)v2;
    v8 = fmaxf(*sub_1E5DCDFF070(v7, (float *)&v195, v4, 3.4028235e38, 0.0, v9, 0, nullptr), v8);
    v2 += 32;
  }
  while ( v2 != v3 );
  v187 = 1136525312;
  v185 = 1130102784;
  v10 = (float)(v8 + 16.0) + 12.0;
  v186 = v10;
  v11 = &v185;
  if ( v10 >= 220.0 )
    v11 = (int *)&v186;
  v12 = (float *)&v187;
  if ( v10 <= 380.0 )
    v12 = (float *)v11;
  v13 = *v12;
  v14 = (__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5;
  if ( (int)v14 > 8 )
    LODWORD(v14) = 8;
  v199 = (float)(int)v14 * v5;
  v15 = (float)((float)(v199 + 22.0) + 16.0) + 8.0;
  v16 = sub_1E5DCE63720(8, &xmmword_1E5DD769F60);
  v17 = (float)((float)(int)xmmword_1E5DD769F60 * *((float *)&qword_1E5DD76A220 + 1))
      + *((float *)&qword_1E5DD769F8C + 1);
  v18 = qword_1E5DD3EA8C8;
  v19 = *(float **)(qword_1E5DD3EA8C8 + 16456);
  v20 = v19[8];
  v21 = v19[9];
  v22 = v21 + v19[11];
  v23 = v20 + v19[10];
  v24 = (float)(v17 + *((float *)&qword_1E5DD76A220 + 1)) + 6.0;
  v175 = (float)(*(float *)&qword_1E5DD769F8C + *(float *)&dword_1E5DD769EE0) + v16;
  v176 = v24;
  if ( (float)(v24 + v15) > (float)(v22 - 6.0) )
  {
    v24 = (float)(v17 - v15) - 6.0;
    v176 = v24;
  }
  v188 = (float)(v23 - v13) - 6.0;
  v25 = &v188;
  if ( (float)((float)(*(float *)&qword_1E5DD769F8C + *(float *)&dword_1E5DD769EE0) + v16) <= v188 )
    v25 = &v175;
  v26 = (__m128)*(unsigned int *)v25;
  v26.m128_f32[0] = fmaxf(v26.m128_f32[0], v20 + 6.0);
  LODWORD(v195) = v26.m128_i32[0];
  v175 = v26.m128_f32[0];
  v189 = (float)(v22 - v15) - 6.0;
  v27 = &v189;
  if ( v24 <= v189 )
    v27 = &v176;
  v28 = (__m128)*(unsigned int *)v27;
  v28.m128_f32[0] = fmaxf(v28.m128_f32[0], v21 + 6.0);
  v29 = v28;
  v29.m128_f32[0] = v28.m128_f32[0] + v15;
  v30 = v26;
  v30.m128_f32[0] = v26.m128_f32[0] + v13;
  *(float *)&v174 = v26.m128_f32[0] + v13;
  v31 = *(float *)&v195;
  v178 = _mm_unpacklo_ps((__m128)(unsigned int)v195, v28).m128_u64[0];
  *((_QWORD *)&xmmword_1E5DD769F70 + 1) = v178;
  v179 = _mm_unpacklo_ps(v30, v29).m128_u64[0];
  qword_1E5DD769F80 = v179;
  byte_1E5DD769F88 = 1;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v32 = *(_QWORD *)(*(_QWORD *)(v18 + 16456) + 664LL);
  v193 = *(__m128 *)(v18 + 14964);
  v33 = *(float *)(v18 + 14576);
  v193.m128_f32[3] = _mm_shuffle_ps(v193, v193, 255).m128_f32[0] * (float)(v33 * 0.55000001);
  v177 = *(__m128 *)(v18 + 14980);
  v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0] * v33;
  v170 = *(__m128 *)(v18 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * (float)(v33 * 0.55000001);
  v34 = sub_1E5DCDC7170(v170.m128_f32);
  v170 = *(__m128 *)(v35 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * (float)(v33 * 0.12);
  v36 = sub_1E5DCDC7170(v170.m128_f32);
  v170 = *(__m128 *)(v37 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * (float)(v33 * 0.94999999);
  v38 = sub_1E5DCDC7170(v170.m128_f32);
  LODWORD(v195) = v38;
  v170 = *(__m128 *)(v39 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * (float)(v33 * 0.14);
  v191 = sub_1E5DCDC7170(v170.m128_f32);
  v170 = *(__m128 *)(v40 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * (float)(v33 * 0.28);
  v190 = sub_1E5DCDC7170(v170.m128_f32);
  v170 = *(__m128 *)(v41 + 14820);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * v33;
  v196 = sub_1E5DCDC7170(v170.m128_f32);
  v170 = *(__m128 *)(v42 + 14804);
  v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * v33;
  v192 = sub_1E5DCDC7170(v170.m128_f32);
  *(float *)&v169 = v30.m128_f32[0] + 2.0;
  *((float *)&v169 + 1) = v29.m128_f32[0] + 3.0;
  *(float *)&v168 = v31 + 2.0;
  *((float *)&v168 + 1) = v28.m128_f32[0] + 3.0;
  v43 = sub_1E5DCDC7170(v193.m128_f32);
  sub_1E5DCDF9FB0(v32, (int *)&v168, (int *)&v169, v43, v6, 0);
  v44 = sub_1E5DCDC7170(v177.m128_f32);
  sub_1E5DCDF9FB0(v32, (int *)&v178, (int *)&v179, v44, v6, 0);
  if ( (v34 & 0xFF000000) != 0 )
  {
    *(float *)&v169 = v31 + 0.5;
    *((float *)&v169 + 1) = v28.m128_f32[0] + 0.5;
    if ( (*(_BYTE *)(v32 + 48) & 1) != 0 )
    {
      v45 = v30.m128_f32[0] - 0.5;
      v46 = v29.m128_f32[0] - 0.5;
    }
    else
    {
      v45 = v30.m128_f32[0] - 0.49000001;
      v46 = v29.m128_f32[0] - 0.49000001;
    }
    v168 = __PAIR64__(LODWORD(v46), LODWORD(v45));
    sub_1E5DCDF9A50(v32, (__int64)&v169, (__int64)&v168, v6, 0);
    sub_1E5DCDF7B00(v32, *(float **)(v32 + 128), *(_DWORD *)(v32 + 120), v34, 1, 1.0);
    *(_DWORD *)(v32 + 120) = 0;
  }
  v47 = v31 + 1.0;
  *(float *)&v169 = v31 + 1.0;
  v48 = v28.m128_f32[0] + 1.0;
  *((float *)&v169 + 1) = v28.m128_f32[0] + 1.0;
  v49 = v30.m128_f32[0] - 1.0;
  *(float *)&v168 = v49;
  v50 = v28.m128_f32[0] + 22.0;
  *((float *)&v168 + 1) = v28.m128_f32[0] + 22.0;
  sub_1E5DCDF9FB0(v32, (int *)&v169, (int *)&v168, v36, v6, 48);
  lpMem_8 = 0;
  v51 = 0;
  v172 = 0;
  v52 = 15;
  v173 = 15;
  LOBYTE(lpMem_8) = 0;
  if ( qword_1E5DD769F48 != (_QWORD)xmmword_1E5DD769F50 )
  {
    v53 = 0;
    if ( ((__int64)xmmword_1E5DD769F50 - qword_1E5DD769F48) >> 5 )
    {
      v168 = 0;
      do
      {
        if ( v53 )
        {
          if ( v51 >= v52 )
          {
            if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_230;
            v55 = (v51 + 1) | 0xF;
            if ( v55 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v56 = v52 >> 1;
              if ( v52 <= 0x7FFFFFFFFFFFFFFFLL - (v52 >> 1) )
              {
                if ( v55 < v56 + v52 )
                  v55 = v56 + v52;
              }
              else
              {
                v55 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v55 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v57 = (char *)operator_new(v55 + 1);
            v172 = v51 + 1;
            v173 = v55;
            if ( v52 <= 0xF )
            {
              memmove(v57, &lpMem_8, v51);
              *(_WORD *)&v57[v51] = 46;
            }
            else
            {
              v58 = (_QWORD *)lpMem_8;
              memmove(v57, (const void *)lpMem_8, v51);
              *(_WORD *)&v57[v51] = 46;
              if ( v52 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v58 - *(v58 - 1) - 8 > 0x1F )
                  goto LABEL_231;
                v58 = (_QWORD *)*(v58 - 1);
              }
              operator_delete(v58);
            }
            *(_QWORD *)&lpMem_8 = v57;
          }
          else
          {
            v172 = v51 + 1;
            p_lpMem_8 = &lpMem_8;
            if ( v52 > 0xF )
              p_lpMem_8 = (__int128 *)lpMem_8;
            *(_WORD *)((char *)p_lpMem_8 + v51) = 46;
          }
        }
        v59 = v168;
        v60 = (_QWORD *)(v168 + qword_1E5DD769F48);
        if ( *(_QWORD *)(v168 + qword_1E5DD769F48 + 24) > 0xFu )
          v60 = (_QWORD *)*v60;
        sub_1E5DCC2A7F0((void **)&lpMem_8, v60, *(_QWORD *)(v168 + qword_1E5DD769F48 + 16));
        ++v53;
        v168 = v59 + 32;
        v52 = v173;
        v51 = v172;
      }
      while ( v53 < ((__int64)xmmword_1E5DD769F50 - qword_1E5DD769F48) >> 5 );
    }
    if ( v51 >= v52 )
    {
      if ( v51 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_230:
        std::_Xlength_error();
      v62 = (v51 + 1) | 0xF;
      if ( v62 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v63 = v52 >> 1;
        if ( v52 <= 0x7FFFFFFFFFFFFFFFLL - (v52 >> 1) )
        {
          if ( v62 < v63 + v52 )
            v62 = v63 + v52;
        }
        else
        {
          v62 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v62 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v64 = (char *)operator_new(v62 + 1);
      v172 = v51 + 1;
      v173 = v62;
      if ( v52 <= 0xF )
      {
        memmove(v64, &lpMem_8, v51);
        *(_WORD *)&v64[v51] = 46;
      }
      else
      {
        v65 = (_QWORD *)lpMem_8;
        memmove(v64, (const void *)lpMem_8, v51);
        *(_WORD *)&v64[v51] = 46;
        if ( v52 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v65 - *(v65 - 1) - 8 > 0x1F )
            goto LABEL_231;
          v65 = (_QWORD *)*(v65 - 1);
        }
        operator_delete(v65);
      }
      *(_QWORD *)&lpMem_8 = v64;
    }
    else
    {
      v172 = v51 + 1;
      v61 = &lpMem_8;
      if ( v52 > 0xF )
        v61 = (__int128 *)lpMem_8;
      *(_WORD *)((char *)v61 + v51) = 46;
    }
    v38 = v195;
  }
  v66 = &xmmword_1E5DD769F28;
  if ( (unsigned __int64)qword_1E5DD769F40 > 0xF )
    v66 = (__int128 *)xmmword_1E5DD769F28;
  sub_1E5DCC2A7F0((void **)&lpMem_8, v66, qword_1E5DD769F38);
  if ( !v172 )
  {
    v67 = v173;
    if ( v173 >= 0xB )
    {
      v68 = &lpMem_8;
      if ( v173 > 0xF )
        v68 = (__int128 *)lpMem_8;
      v172 = 11;
      memmove(v68, "suggestions", 0xBu);
      *((_BYTE *)v68 + 11) = 0;
      goto LABEL_83;
    }
    v69 = v173 >> 1;
    v70 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v173 <= 0x7FFFFFFFFFFFFFFFLL - (v173 >> 1) )
    {
      v70 = 15;
      if ( v69 + v173 > 0xF )
        v70 = v69 + v173;
    }
    v71 = (_WORD *)operator_new(v70 + 1);
    v172 = 11;
    v173 = v70;
    qmemcpy(v71, "suggestion", 10);
    v71[5] = (unsigned __int8)aSuggestions[10];
    if ( v67 <= 0xF )
    {
LABEL_82:
      *(_QWORD *)&lpMem_8 = v71;
      goto LABEL_83;
    }
    v72 = (void *)lpMem_8;
    if ( v67 + 1 < 0x1000 || (v72 = *(void **)(lpMem_8 - 8), (unsigned __int64)(lpMem_8 - (_QWORD)v72 - 8) <= 0x1F) )
    {
      operator_delete(v72);
      goto LABEL_82;
    }
LABEL_231:
    invalid_parameter_noinfo_noreturn();
  }
LABEL_83:
  v73 = (unsigned __int8 *)&lpMem_8;
  if ( v173 > 0xF )
    v73 = (unsigned __int8 *)lpMem_8;
  sub_1E5DCDFF070(v7, (float *)&v195, v4, 3.4028235e38, 0.0, v73, 0, nullptr);
  v74 = (float)((float)(22.0 - *((float *)&v195 + 1)) * 0.5) + v28.m128_f32[0];
  v170.m128_f32[0] = v31 + 1.0;
  v170.m128_f32[1] = v28.m128_f32[0] + 1.0;
  v75 = *(__m128 *)(v32 + 136);
  if ( v75.m128_f32[0] > v47 )
  {
    LODWORD(v47) = *(_OWORD *)(v32 + 136);
    v170.m128_f32[0] = v47;
  }
  v76 = _mm_shuffle_ps(v75, v75, 85).m128_f32[0];
  if ( v76 > v48 )
  {
    v48 = v76;
    v170.m128_f32[1] = v76;
  }
  v77 = _mm_shuffle_ps(v75, v75, 170).m128_f32[0];
  if ( v49 > v77 )
    v49 = v77;
  v78 = _mm_shuffle_ps(v75, v75, 255).m128_f32[0];
  if ( v50 > v78 )
    v50 = v78;
  v170.m128_u64[1] = __PAIR64__(COERCE_UNSIGNED_INT(fmaxf(v48, v50)), COERCE_UNSIGNED_INT(fmaxf(v47, v49)));
  v79 = *(_DWORD *)(v32 + 92);
  v80 = *(_DWORD *)(v32 + 88);
  if ( v80 == v79 )
  {
    v81 = v80 + 1;
    if ( v79 )
      v82 = v79 + v79 / 2;
    else
      v82 = 8;
    if ( v82 > v81 )
      v81 = v82;
    sub_1E5DCDDFCA0((int *)(v32 + 88), v81);
  }
  v83 = v170;
  *(__m128 *)(*(_QWORD *)(v32 + 96) + 16LL * (int)(*(_DWORD *)(v32 + 88))++) = v170;
  *(__m128 *)(v32 + 136) = v83;
  sub_1E5DCDF7450((int *)v32);
  v84 = (unsigned __int8 *)&lpMem_8;
  if ( v173 > 0xF )
    v84 = (unsigned __int8 *)lpMem_8;
  *(float *)&v195 = v31 + 8.0;
  *((float *)&v195 + 1) = v74;
  v85 = v4;
  v86 = v7;
  if ( (v38 & 0xFF000000) != 0 )
  {
    v87 = -1;
    do
      ++v87;
    while ( v84[v87] );
    if ( v84 != &v84[v87] )
    {
      if ( !v7 )
        v86 = *(_QWORD *)(*(_QWORD *)(v32 + 56) + 8LL);
      if ( v4 == 0.0 )
        v85 = *(float *)(*(_QWORD *)(v32 + 56) + 16LL);
      v177 = *(__m128 *)(v32 + 136);
      sub_1E5DCDFF2D0(
        v86,
        (int *)v32,
        v85,
        (float *)&v195,
        v38,
        v177.m128_f32,
        v84,
        (unsigned __int64)&v84[v87],
        0.0,
        0);
    }
  }
  v88 = *(_DWORD *)(v32 + 88) - 1;
  *(_DWORD *)(v32 + 88) = v88;
  if ( v88 )
    v89 = (_OWORD *)(*(_QWORD *)(v32 + 96) + 16LL * (v88 - 1));
  else
    v89 = (_OWORD *)(*(_QWORD *)(v32 + 56) + 28LL);
  *(_OWORD *)(v32 + 136) = *v89;
  sub_1E5DCDF7450((int *)v32);
  v90 = v31 + 4.0;
  v91 = (float)(*(float *)&v174 - 4.0) - v90;
  *(float *)&v168 = v91;
  v92 = v199;
  *((float *)&v168 + 1) = v199;
  sub_1E5DCDD3AD0((__int64)&dword_1E5DD769E80);
  v93 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v94 = *(_QWORD *)(v93 + 16456);
  *(float *)(v94 + 256) = v90;
  *(float *)(v94 + 260) = v28.m128_f32[0] + 22.0;
  *(_BYTE *)(v94 + 321) = 1;
  v195 = 0;
  sub_1E5DCDC7AC0(2, &v195);
  v195 = 0;
  sub_1E5DCDC7AC0(14, &v195);
  sub_1E5DCDC77F0(5, 0);
  v95 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v96 = *(_QWORD *)(v95 + 16456);
  v97 = sub_1E5DCDC6740("##ac_list", 0, *(_DWORD *)(*(_QWORD *)(v96 + 248) + 4LL * *(int *)(v96 + 240) - 4));
  v98 = v97;
  if ( *(_DWORD *)(*(_QWORD *)v96 + 16528LL) == v97 )
    sub_1E5DCDDE8A0(v97, 11, (__int64)"##ac_list");
  sub_1E5DCDCD990("##ac_list", v98, (float *)&v168, 0, 4);
  v101 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v102 = *(_QWORD *)(*(_QWORD *)(v101 + 16456) + 664LL);
  v103 = 0;
  LODWORD(v195) = 0;
  v104 = v197;
  if ( (int)((__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5) > 0 )
  {
    v105 = (float)(v197 - v4) * 0.5;
    v106 = 0;
    v169 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v108 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v109 = *(_QWORD *)(v108 + 16456);
      v110 = (float)(*(float *)(v109 + 36) - *(float *)(v109 + 136)) + (float)((float)v103 * v104);
      *(float *)(v109 + 256) = (float)(*(float *)(v109 + 32) - *(float *)(v109 + 132)) + 0.0;
      *(float *)(v109 + 260) = v110;
      *(_BYTE *)(v109 + 321) = 1;
      v111 = *(_QWORD *)(v108 + 16456);
      v112 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v111 + 256), (__m128)*(unsigned __int64 *)(v111 + 256), 85).m128_f32[0];
      v174 = *(_QWORD *)(v111 + 256);
      v113 = *(float *)&v174;
      v197 = v91 + *(float *)&v174;
      v198 = v112 + v104;
      v114 = *(float *)(v108 + 14676);
      v115 = *(float *)(v108 + 3656);
      v118 = false;
      if ( v115 >= (float)(*(float *)&v174 - v114) )
      {
        v116 = *(float *)(v108 + 14680);
        v117 = *(float *)(v108 + 3660);
        if ( v117 >= (float)(v112 - v116)
          && (float)((float)(v91 + *(float *)&v174) + v114) > v115
          && (float)(v116 + (float)(v112 + v104)) > v117 )
        {
          v118 = true;
        }
      }
      if ( v103 == (_DWORD)qword_1E5DD769F00 )
        break;
      if ( v118 )
      {
        v119 = v191;
        goto LABEL_128;
      }
LABEL_129:
      v120 = (unsigned __int64 *)(v106 + xmmword_1E5DD769F10);
      v121 = v113 + 6.0;
      *(_QWORD *)&v122 = qword_1E5DD769F38;
      if ( !qword_1E5DD769F38 || v120[2] < qword_1E5DD769F38 )
        goto LABEL_193;
      v123 = &xmmword_1E5DD769F28;
      if ( (unsigned __int64)qword_1E5DD769F40 > 0xF )
        v123 = (__int128 *)xmmword_1E5DD769F28;
      v124 = (const void *)(v106 + xmmword_1E5DD769F10);
      v125 = v120[3];
      if ( v125 > 0xF )
        v124 = (const void *)*v120;
      if ( !memcmp(v124, v123, qword_1E5DD769F38) )
      {
        v183 = 0;
        v184 = 0;
        v126 = v120;
        if ( v125 > 0xF )
          v126 = *(unsigned __int64 **)(xmmword_1E5DD769F10 + v169);
        if ( (unsigned __int64)v122 > 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        if ( (unsigned __int64)v122 > 0xF )
        {
          *((_QWORD *)&v122 + 1) = v122 | 0xF;
          if ( ((unsigned __int64)v122 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( *((_QWORD *)&v122 + 1) < 0x16u )
              *((_QWORD *)&v122 + 1) = 22;
          }
          else
          {
            *((_QWORD *)&v122 + 1) = 0x7FFFFFFFFFFFFFFFLL;
          }
          v130 = (void *)operator_new(*((_QWORD *)&v122 + 1) + 1LL);
          *(_QWORD *)&v183 = v130;
          v184 = (__m128i)v122;
          memmove(v130, v126, v122);
          *((_BYTE *)v130 + v122) = 0;
          *(_QWORD *)&v122 = qword_1E5DD769F38;
        }
        else
        {
          v184.m128i_i64[0] = v122;
          v184.m128i_i64[1] = 15;
          memmove(&v183, v126, v122);
          *((_BYTE *)&v183 + v122) = 0;
        }
        v180 = 0;
        v181 = 0;
        v182 = 0;
        v131 = v120[2];
        if ( v131 < (unsigned __int64)v122 )
          sub_1E5DCC20E30(v128, v127, v129);
        v132 = v131 - v122;
        *((_QWORD *)&v122 + 1) = -1;
        if ( v132 != -1 )
          *((_QWORD *)&v122 + 1) = v132;
        v133 = (char *)v120;
        if ( v120[3] > 0xF )
          v133 = (char *)*v120;
        v134 = &v133[v122];
        if ( *((_QWORD *)&v122 + 1) > 0x7FFFFFFFFFFFFFFFuLL )
          std::_Xlength_error();
        if ( *((_QWORD *)&v122 + 1) > 0xFu )
        {
          *(_QWORD *)&v122 = *((_QWORD *)&v122 + 1) | 0xFLL;
          if ( (*((_QWORD *)&v122 + 1) | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (unsigned __int64)v122 < 0x16 )
              *(_QWORD *)&v122 = 22;
          }
          else
          {
            *(_QWORD *)&v122 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v135 = (void *)operator_new(v122 + 1);
          *(_QWORD *)&v180 = v135;
          v181 = *((_QWORD *)&v122 + 1);
          v182 = v122;
          memmove(v135, v134, *((size_t *)&v122 + 1));
          *((_BYTE *)v135 + *((_QWORD *)&v122 + 1)) = 0;
        }
        else
        {
          v181 = *((_QWORD *)&v122 + 1);
          v182 = 15;
          memmove(&v180, v134, *((size_t *)&v122 + 1));
          *((_BYTE *)&v180 + *((_QWORD *)&v122 + 1)) = 0;
        }
        v136 = (unsigned __int8 *)&v183;
        if ( v184.m128i_i64[1] > 0xFuLL )
          v136 = (unsigned __int8 *)v183;
        sub_1E5DCDFF070(v7, v170.m128_f32, v4, 3.4028235e38, 0.0, v136, 0, nullptr);
        v137 = (unsigned __int8 *)&v183;
        if ( v184.m128i_i64[1] > 0xFuLL )
          v137 = (unsigned __int8 *)v183;
        *(float *)&v168 = v121;
        *((float *)&v168 + 1) = v105 + v112;
        v138 = v4;
        v139 = v7;
        if ( (v192 & 0xFF000000) != 0 )
        {
          v140 = -1;
          do
            ++v140;
          while ( v137[v140] );
          if ( v137 != &v137[v140] )
          {
            if ( !v7 )
              v139 = *(_QWORD *)(*(_QWORD *)(v102 + 56) + 8LL);
            if ( v4 == 0.0 )
              v138 = *(float *)(*(_QWORD *)(v102 + 56) + 16LL);
            v177 = *(__m128 *)(v102 + 136);
            sub_1E5DCDFF2D0(
              v139,
              (int *)v102,
              v138,
              (float *)&v168,
              v192,
              v177.m128_f32,
              v137,
              (unsigned __int64)&v137[v140],
              0.0,
              0);
          }
        }
        v141 = v182;
        if ( v181 )
        {
          v142 = (unsigned __int8 *)&v180;
          if ( v182 > 0xF )
            v142 = (unsigned __int8 *)v180;
          v193.m128_f32[0] = v170.m128_f32[0] + v121;
          v193.m128_f32[1] = v105 + v112;
          v143 = v4;
          v144 = v7;
          if ( (v196 & 0xFF000000) != 0 )
          {
            v145 = -1;
            do
              ++v145;
            while ( v142[v145] );
            if ( v142 != &v142[v145] )
            {
              if ( !v7 )
                v144 = *(_QWORD *)(*(_QWORD *)(v102 + 56) + 8LL);
              if ( v4 == 0.0 )
                v143 = *(float *)(*(_QWORD *)(v102 + 56) + 16LL);
              v177 = *(__m128 *)(v102 + 136);
              sub_1E5DCDFF2D0(
                v144,
                (int *)v102,
                v143,
                v193.m128_f32,
                v196,
                v177.m128_f32,
                v142,
                (unsigned __int64)&v142[v145],
                0.0,
                0,
                v168);
              v141 = v182;
            }
          }
        }
        if ( v141 > 0xF )
        {
          v146 = v141 + 1;
          v147 = (void *)v180;
          if ( v146 >= 0x1000 )
          {
            v147 = *(void **)(v180 - 8);
            if ( (unsigned __int64)(v180 - (_QWORD)v147 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v147);
        }
        v181 = 0;
        v182 = 15;
        LOBYTE(v180) = 0;
        if ( v184.m128i_i64[1] > 0xFuLL )
        {
          v148 = (void *)v183;
          if ( (unsigned __int64)(v184.m128i_i64[1] + 1) >= 0x1000 )
          {
            v148 = *(void **)(v183 - 8);
            if ( (unsigned __int64)(v183 - (_QWORD)v148 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v148);
        }
        v184 = si128;
        LOBYTE(v183) = 0;
        v103 = v195;
      }
      else
      {
LABEL_193:
        v149 = (unsigned __int8 *)v120;
        if ( v120[3] > 0xF )
          v149 = (unsigned __int8 *)*v120;
        *(float *)&v178 = v121;
        *((float *)&v178 + 1) = v105 + v112;
        v150 = v4;
        v151 = v7;
        if ( (v196 & 0xFF000000) != 0 )
        {
          v152 = -1;
          do
            ++v152;
          while ( v149[v152] );
          if ( v149 != &v149[v152] )
          {
            if ( !v7 )
              v151 = *(_QWORD *)(*(_QWORD *)(v102 + 56) + 8LL);
            if ( v4 == 0.0 )
              v150 = *(float *)(*(_QWORD *)(v102 + 56) + 16LL);
            v177 = *(__m128 *)(v102 + 136);
            sub_1E5DCDFF2D0(
              v151,
              (int *)v102,
              v150,
              (float *)&v178,
              v196,
              v177.m128_f32,
              v149,
              (unsigned __int64)&v149[v152],
              0.0,
              0,
              v168);
          }
        }
      }
      v153 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v154 = sub_1E5DCDC9FD0(v153, v103);
      v155 = (_DWORD *)(v153 + 240);
      v156 = *(_DWORD *)(v153 + 244);
      v157 = *(_DWORD *)(v153 + 240);
      if ( v157 == v156 )
      {
        v158 = v157 + 1;
        if ( v156 )
          v159 = v156 + v156 / 2;
        else
          v159 = 8;
        if ( v159 > v158 )
          v158 = v159;
        sub_1E5DCDDFD30((int *)(v153 + 240), v158);
      }
      *(_DWORD *)(*(_QWORD *)(v153 + 248) + 4LL * (int)(*v155)++) = v154;
      v179 = __PAIR64__(LODWORD(v104), LODWORD(v91));
      if ( sub_1E5DCE095E0("##ac_row", &v179) )
        sub_1E5DCE5AC50(v160, (__int128 *)v120);
      if ( sub_1E5DCDCA450(0) )
        LODWORD(qword_1E5DD769F00) = v103;
      --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
      LODWORD(v195) = ++v103;
      v106 = v169 + 32;
      v169 += 32;
      if ( v103 >= (int)((__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5) )
      {
        v92 = v199;
        goto LABEL_217;
      }
    }
    v119 = v190;
LABEL_128:
    sub_1E5DCDF9FB0(v102, (int *)&v174, (int *)&v197, v119, 3.0, 0);
    goto LABEL_129;
  }
LABEL_217:
  v161 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v162 = *(float *)(v161 + 136);
  v163 = (float)(int)qword_1E5DD769F00 * v104;
  if ( v162 > v163 )
    goto LABEL_220;
  v164 = v163 + v104;
  if ( v164 > (float)(v162 + v92) )
  {
    v163 = v164 - v92;
LABEL_220:
    *(_DWORD *)(v161 + 168) = 0;
    *(_DWORD *)(v161 + 160) = 0;
    *(float *)(v161 + 152) = v163;
  }
  sub_1E5DCDCDC50(v161, v99, v100);
  v165 = qword_1E5DD3EA8C8;
  v166 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v166 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v166 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v166 - 16);
    --*(_DWORD *)(v165 + 19056);
  }
  sub_1E5DCDC7B50(2);
  result = *(_UNKNOWN ***)(v165 + 16456);
  --*((_DWORD *)result + 60);
  if ( v173 > 0xF )
  {
    v167 = (void *)lpMem_8;
    if ( v173 + 1 >= 0x1000 )
    {
      v167 = *(void **)(lpMem_8 - 8);
      if ( (unsigned __int64)(lpMem_8 - (_QWORD)v167 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return (_UNKNOWN **)operator_delete(v167);
  }
  return result;
}

