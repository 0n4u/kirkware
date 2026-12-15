// RVA 0x25AF40  EA 0x1E5DCE5AF40  size 5792
// name sub_1E5DCE5AF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCE5AF40(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rdi
  float v5; // xmm9_4
  float v6; // xmm7_4
  float v7; // xmm10_4
  __int64 v8; // r12
  float v9; // xmm6_4
  unsigned __int8 *v10; // rax
  float v11; // xmm6_4
  int *v12; // rcx
  float *v13; // rax
  float v14; // xmm15_4
  __int64 v15; // rax
  float v16; // xmm6_4
  float v17; // xmm0_4
  float v18; // xmm3_4
  __int64 v19; // r8
  float *v20; // rax
  float v21; // xmm12_4
  float v22; // xmm13_4
  float v23; // xmm5_4
  float v24; // xmm7_4
  float v25; // xmm2_4
  float *v26; // rax
  __m128 v27; // xmm0
  float *v28; // rax
  __m128 v29; // xmm14
  __m128 v30; // xmm7
  __m128 v31; // xmm13
  float v32; // xmm15_4
  __int64 v33; // r15
  float v34; // xmm6_4
  int v35; // ebx
  __int64 v36; // r8
  int v37; // edi
  __int64 v38; // r8
  int v39; // r13d
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r8
  int v44; // eax
  int v45; // eax
  float v46; // xmm0_4
  float v47; // xmm7_4
  float v48; // xmm11_4
  float v49; // xmm7_4
  float v50; // xmm13_4
  float v51; // xmm12_4
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // r13
  __int128 *p_lpMem_8; // rax
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // rcx
  _QWORD *v58; // rdi
  unsigned __int64 v59; // rbx
  _QWORD *v60; // rdx
  __int128 *v61; // rax
  unsigned __int64 v62; // rdi
  unsigned __int64 v63; // rcx
  _QWORD *v64; // rdi
  __int128 *v65; // rdx
  unsigned __int64 v66; // rdi
  __int128 *v67; // rbx
  unsigned __int64 v68; // rcx
  __int64 v69; // rsi
  void *v70; // rcx
  unsigned __int8 *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // r9
  float v74; // xmm6_4
  __m128 v75; // xmm0
  float v76; // xmm1_4
  float v77; // xmm1_4
  float v78; // xmm0_4
  __int64 v79; // r8
  int v80; // ecx
  int v81; // ecx
  int v82; // eax
  __m128 v83; // xmm0
  unsigned __int64 v84; // r8
  __int64 v85; // r9
  unsigned __int8 *v86; // rdx
  float v87; // xmm2_4
  __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // eax
  _OWORD *v91; // rax
  float v92; // xmm15_4
  float v93; // xmm13_4
  float v94; // xmm6_4
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rcx
  __int64 v98; // rbx
  unsigned int v99; // eax
  int v100; // edi
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // r9
  __int64 v104; // rcx
  __int64 v105; // r15
  int v106; // esi
  float v107; // xmm11_4
  float v108; // xmm12_4
  __int64 v109; // rbx
  __m128i si128; // xmm14
  __int64 v111; // rcx
  __int64 v112; // rax
  float v113; // xmm1_4
  __int64 v114; // rax
  float v115; // xmm6_4
  float v116; // xmm7_4
  float v117; // xmm5_4
  float v118; // xmm10_4
  float v119; // xmm2_4
  float v120; // xmm4_4
  bool v121; // al
  int v122; // r9d
  unsigned __int8 *v123; // r14
  float v124; // xmm7_4
  __m128i v125; // rdi
  __int128 *v126; // rdx
  unsigned __int8 *v127; // rcx
  unsigned __int64 v128; // rbx
  unsigned __int8 *v129; // r13
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // r8
  unsigned __int64 v133; // rbx
  unsigned __int64 v134; // rax
  unsigned __int64 v135; // rax
  unsigned __int8 *v136; // rax
  unsigned __int8 *v137; // r13
  unsigned __int64 v138; // rbx
  unsigned __int8 *v139; // rax
  unsigned __int8 *v140; // rdx
  float v141; // xmm2_4
  __int64 v142; // rcx
  __int64 v143; // rax
  unsigned __int64 v144; // rcx
  unsigned __int8 *v145; // rdx
  float v146; // xmm2_4
  __int64 v147; // r10
  __int64 v148; // rax
  unsigned __int64 v149; // rdx
  void *v150; // rcx
  void *v151; // rcx
  unsigned __int8 *v152; // rcx
  float v153; // xmm2_4
  __int64 v154; // r8
  __int64 v155; // rax
  __int64 v156; // rbx
  int v157; // r13d
  _DWORD *v158; // rdi
  int v159; // r8d
  int v160; // ecx
  int v161; // ecx
  int v162; // eax
  __int64 v163; // rcx
  __int64 v164; // rcx
  float v165; // xmm1_4
  float v166; // xmm0_4
  float v167; // xmm0_4
  __int64 v168; // rax
  void *v169; // rcx
  unsigned __int64 v170; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v171; // [rsp+60h] [rbp-A8h] BYREF
  __m128 v172; // [rsp+68h] [rbp-A0h] BYREF
  __int128 lpMem_8; // [rsp+78h] [rbp-90h] BYREF
  __int64 v174; // [rsp+88h] [rbp-80h]
  unsigned __int64 v175; // [rsp+90h] [rbp-78h]
  __int64 v176; // [rsp+98h] [rbp-70h] BYREF
  float v177; // [rsp+A0h] [rbp-68h] BYREF
  float v178; // [rsp+A4h] [rbp-64h] BYREF
  __m128 v179; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v180; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v181; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v182; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v183; // [rsp+D8h] [rbp-30h]
  unsigned __int64 v184; // [rsp+E0h] [rbp-28h]
  __int128 v185; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v186; // [rsp+F8h] [rbp-10h]
  int v187; // [rsp+108h] [rbp+0h] BYREF
  float v188; // [rsp+10Ch] [rbp+4h] BYREF
  int v189; // [rsp+110h] [rbp+8h] BYREF
  float v190; // [rsp+114h] [rbp+Ch] BYREF
  float v191; // [rsp+118h] [rbp+10h] BYREF
  int v192; // [rsp+11Ch] [rbp+14h]
  int v193; // [rsp+120h] [rbp+18h]
  int v194; // [rsp+124h] [rbp+1Ch]
  __m128 v195; // [rsp+128h] [rbp+20h] BYREF
  _UNKNOWN *retaddr; // [rsp+220h] [rbp+118h] BYREF
  __int64 v197; // [rsp+228h] [rbp+120h] BYREF
  int v198; // [rsp+230h] [rbp+128h]
  float v199; // [rsp+238h] [rbp+130h] BYREF
  float v200; // [rsp+23Ch] [rbp+134h]
  float v201; // [rsp+240h] [rbp+138h]

  result = &retaddr;
  v197 = a1;
  v2 = 0;
  if ( !byte_1E5DD769EFE
    || (v4 = *((_QWORD *)&xmmword_1E5DD769F10 + 1),
        v3 = xmmword_1E5DD769F10,
        (_QWORD)xmmword_1E5DD769F10 == *((_QWORD *)&xmmword_1E5DD769F10 + 1)) )
  {
    byte_1E5DD769F88 = 0;
    return result;
  }
  byte_1E5DD769F88 = 0;
  v5 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  v6 = (float)(v5 + *(float *)(qword_1E5DD3EA8C8 + 14656)) + 6.0;
  v199 = v6;
  v7 = *(float *)(qword_1E5DD3EA8C8 + 14644) + 2.0;
  v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 15736);
  v9 = 0.0;
  do
  {
    v10 = (unsigned __int8 *)v3;
    if ( *(_QWORD *)(v3 + 24) > 0xFu )
      v10 = *(unsigned __int8 **)v3;
    v9 = fmaxf(*sub_1E5DCDFF070(v8, (float *)&v197, v5, 3.4028235e38, 0.0, v10, 0, nullptr), v9);
    v3 += 32;
  }
  while ( v3 != v4 );
  v189 = 1136525312;
  v187 = 1130102784;
  v11 = (float)(v9 + 16.0) + 12.0;
  v188 = v11;
  v12 = &v187;
  if ( v11 >= 220.0 )
    v12 = (int *)&v188;
  v13 = (float *)&v189;
  if ( v11 <= 380.0 )
    v13 = (float *)v12;
  v14 = *v13;
  v15 = (__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5;
  if ( (int)v15 > 8 )
    LODWORD(v15) = 8;
  v201 = (float)(int)v15 * v6;
  v16 = (float)((float)(v201 + 22.0) + 16.0) + 8.0;
  v17 = sub_1E5DCE63720(8, &xmmword_1E5DD769F60);
  v18 = (float)((float)(int)xmmword_1E5DD769F60 * *((float *)&qword_1E5DD76A220 + 1))
      + *((float *)&qword_1E5DD769F8C + 1);
  v19 = qword_1E5DD3EA8C8;
  v20 = *(float **)(qword_1E5DD3EA8C8 + 16456);
  v21 = v20[8];
  v22 = v20[9];
  v23 = v22 + v20[11];
  v24 = v21 + v20[10];
  v25 = (float)(v18 + *((float *)&qword_1E5DD76A220 + 1)) + 6.0;
  v177 = (float)(*(float *)&qword_1E5DD769F8C + *(float *)&dword_1E5DD769EE0) + v17;
  v178 = v25;
  if ( (float)(v25 + v16) > (float)(v23 - 6.0) )
  {
    v25 = (float)(v18 - v16) - 6.0;
    v178 = v25;
  }
  v190 = (float)(v24 - v14) - 6.0;
  v26 = &v190;
  if ( (float)((float)(*(float *)&qword_1E5DD769F8C + *(float *)&dword_1E5DD769EE0) + v17) <= v190 )
    v26 = &v177;
  v27 = (__m128)*(unsigned int *)v26;
  v27.m128_f32[0] = fmaxf(v27.m128_f32[0], v21 + 6.0);
  LODWORD(v197) = v27.m128_i32[0];
  v177 = v27.m128_f32[0];
  v191 = (float)(v23 - v16) - 6.0;
  v28 = &v191;
  if ( v25 <= v191 )
    v28 = &v178;
  v29 = (__m128)*(unsigned int *)v28;
  v29.m128_f32[0] = fmaxf(v29.m128_f32[0], v22 + 6.0);
  v30 = v29;
  v30.m128_f32[0] = v29.m128_f32[0] + v16;
  v31 = v27;
  v31.m128_f32[0] = v27.m128_f32[0] + v14;
  *(float *)&v176 = v27.m128_f32[0] + v14;
  v32 = *(float *)&v197;
  v180 = _mm_unpacklo_ps((__m128)(unsigned int)v197, v29).m128_u64[0];
  *((_QWORD *)&xmmword_1E5DD769F70 + 1) = v180;
  v181 = _mm_unpacklo_ps(v31, v30).m128_u64[0];
  qword_1E5DD769F80 = v181;
  byte_1E5DD769F88 = 1;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v33 = *(_QWORD *)(*(_QWORD *)(v19 + 16456) + 664LL);
  v195 = *(__m128 *)(v19 + 14964);
  v34 = *(float *)(v19 + 14576);
  v195.m128_f32[3] = _mm_shuffle_ps(v195, v195, 255).m128_f32[0] * (float)(v34 * 0.55000001);
  v179 = *(__m128 *)(v19 + 14980);
  v179.m128_f32[3] = _mm_shuffle_ps(v179, v179, 255).m128_f32[0] * v34;
  v172 = *(__m128 *)(v19 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * (float)(v34 * 0.55000001);
  v35 = sub_1E5DCDC7170(v172.m128_f32);
  v172 = *(__m128 *)(v36 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * (float)(v34 * 0.12);
  v37 = sub_1E5DCDC7170(v172.m128_f32);
  v172 = *(__m128 *)(v38 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * (float)(v34 * 0.94999999);
  v39 = sub_1E5DCDC7170(v172.m128_f32);
  LODWORD(v197) = v39;
  v172 = *(__m128 *)(v40 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * (float)(v34 * 0.14);
  v193 = sub_1E5DCDC7170(v172.m128_f32);
  v172 = *(__m128 *)(v41 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * (float)(v34 * 0.28);
  v192 = sub_1E5DCDC7170(v172.m128_f32);
  v172 = *(__m128 *)(v42 + 14820);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * v34;
  v198 = sub_1E5DCDC7170(v172.m128_f32);
  v172 = *(__m128 *)(v43 + 14804);
  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * v34;
  v194 = sub_1E5DCDC7170(v172.m128_f32);
  *(float *)&v171 = v31.m128_f32[0] + 2.0;
  *((float *)&v171 + 1) = v30.m128_f32[0] + 3.0;
  *(float *)&v170 = v32 + 2.0;
  *((float *)&v170 + 1) = v29.m128_f32[0] + 3.0;
  v44 = sub_1E5DCDC7170(v195.m128_f32);
  sub_1E5DCDF9FB0(v33, (int *)&v170, (int *)&v171, v44, v7, 0);
  v45 = sub_1E5DCDC7170(v179.m128_f32);
  sub_1E5DCDF9FB0(v33, (int *)&v180, (int *)&v181, v45, v7, 0);
  if ( (v35 & 0xFF000000) != 0 )
  {
    *(float *)&v171 = v32 + 0.5;
    *((float *)&v171 + 1) = v29.m128_f32[0] + 0.5;
    if ( (*(_BYTE *)(v33 + 48) & 1) != 0 )
    {
      v46 = v31.m128_f32[0] - 0.5;
      v47 = v30.m128_f32[0] - 0.5;
    }
    else
    {
      v46 = v31.m128_f32[0] - 0.49000001;
      v47 = v30.m128_f32[0] - 0.49000001;
    }
    v170 = __PAIR64__(LODWORD(v47), LODWORD(v46));
    sub_1E5DCDF9A50(v33, (__int64)&v171, (__int64)&v170, v7, 0);
    sub_1E5DCDF7B00(v33, *(float **)(v33 + 128), *(_DWORD *)(v33 + 120), v35, 1, 1.0);
    *(_DWORD *)(v33 + 120) = 0;
  }
  v48 = v32 + 1.0;
  *(float *)&v171 = v32 + 1.0;
  v49 = v29.m128_f32[0] + 1.0;
  *((float *)&v171 + 1) = v29.m128_f32[0] + 1.0;
  v50 = v31.m128_f32[0] - 1.0;
  *(float *)&v170 = v50;
  v51 = v29.m128_f32[0] + 22.0;
  *((float *)&v170 + 1) = v29.m128_f32[0] + 22.0;
  sub_1E5DCDF9FB0(v33, (int *)&v171, (int *)&v170, v37, v7, 48);
  lpMem_8 = 0;
  v52 = 0;
  v174 = 0;
  v53 = 15;
  v175 = 15;
  LOBYTE(lpMem_8) = 0;
  if ( qword_1E5DD769F48 != (_QWORD)xmmword_1E5DD769F50 )
  {
    v54 = 0;
    if ( ((__int64)xmmword_1E5DD769F50 - qword_1E5DD769F48) >> 5 )
    {
      v170 = 0;
      do
      {
        if ( v54 )
        {
          if ( v52 >= v53 )
          {
            if ( v52 == 0x7FFFFFFFFFFFFFFFLL )
              goto LABEL_230;
            v56 = (v52 + 1) | 0xF;
            if ( v56 <= 0x7FFFFFFFFFFFFFFFLL )
            {
              v57 = v53 >> 1;
              if ( v53 <= 0x7FFFFFFFFFFFFFFFLL - (v53 >> 1) )
              {
                if ( v56 < v57 + v53 )
                  v56 = v57 + v53;
              }
              else
              {
                v56 = 0x7FFFFFFFFFFFFFFFLL;
              }
            }
            else
            {
              v56 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v2 = sub_1E5DCC108E0(v56 + 1);
            v174 = v52 + 1;
            v175 = v56;
            if ( v53 <= 0xF )
            {
              sub_1E5DD16B4D0(v2, &lpMem_8, v52);
              *(_WORD *)(v52 + v2) = 46;
            }
            else
            {
              v58 = (_QWORD *)lpMem_8;
              sub_1E5DD16B4D0(v2, lpMem_8, v52);
              *(_WORD *)(v52 + v2) = 46;
              if ( v53 + 1 >= 0x1000 )
              {
                if ( (unsigned __int64)v58 - *(v58 - 1) - 8 > 0x1F )
                  goto LABEL_231;
                v58 = (_QWORD *)*(v58 - 1);
              }
              sub_1E5DD09C290(v58);
            }
            *(_QWORD *)&lpMem_8 = v2;
          }
          else
          {
            v174 = v52 + 1;
            p_lpMem_8 = &lpMem_8;
            if ( v53 > 0xF )
              p_lpMem_8 = (__int128 *)lpMem_8;
            *(_WORD *)((char *)p_lpMem_8 + v52) = 46;
          }
        }
        v59 = v170;
        v60 = (_QWORD *)(v170 + qword_1E5DD769F48);
        if ( *(_QWORD *)(v170 + qword_1E5DD769F48 + 24) > 0xFu )
          v60 = (_QWORD *)*v60;
        sub_1E5DCC2A7F0((unsigned __int64 *)&lpMem_8, (__int64)v60, *(_QWORD *)(v170 + qword_1E5DD769F48 + 16));
        ++v54;
        v170 = v59 + 32;
        v53 = v175;
        v52 = v174;
      }
      while ( v54 < ((__int64)xmmword_1E5DD769F50 - qword_1E5DD769F48) >> 5 );
    }
    if ( v52 >= v53 )
    {
      if ( v52 == 0x7FFFFFFFFFFFFFFFLL )
LABEL_230:
        sub_1E5DCC05CE0();
      v62 = (v52 + 1) | 0xF;
      if ( v62 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v63 = v53 >> 1;
        if ( v53 <= 0x7FFFFFFFFFFFFFFFLL - (v53 >> 1) )
        {
          if ( v62 < v63 + v53 )
            v62 = v63 + v53;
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
      v2 = sub_1E5DCC108E0(v62 + 1);
      v174 = v52 + 1;
      v175 = v62;
      if ( v53 <= 0xF )
      {
        sub_1E5DD16B4D0(v2, &lpMem_8, v52);
        *(_WORD *)(v2 + v52) = 46;
      }
      else
      {
        v64 = (_QWORD *)lpMem_8;
        sub_1E5DD16B4D0(v2, lpMem_8, v52);
        *(_WORD *)(v2 + v52) = 46;
        if ( v53 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v64 - *(v64 - 1) - 8 > 0x1F )
            goto LABEL_231;
          v64 = (_QWORD *)*(v64 - 1);
        }
        sub_1E5DD09C290(v64);
      }
      *(_QWORD *)&lpMem_8 = v2;
    }
    else
    {
      v174 = v52 + 1;
      v61 = &lpMem_8;
      if ( v53 > 0xF )
        v61 = (__int128 *)lpMem_8;
      *(_WORD *)((char *)v61 + v52) = 46;
    }
    v39 = v197;
  }
  v65 = &xmmword_1E5DD769F28;
  if ( (unsigned __int64)qword_1E5DD769F40 > 0xF )
    v65 = (__int128 *)xmmword_1E5DD769F28;
  sub_1E5DCC2A7F0((unsigned __int64 *)&lpMem_8, (__int64)v65, qword_1E5DD769F38);
  if ( !v174 )
  {
    v66 = v175;
    if ( v175 >= 0xB )
    {
      v67 = &lpMem_8;
      if ( v175 > 0xF )
        v67 = (__int128 *)lpMem_8;
      v174 = 11;
      sub_1E5DD16B4D0(v67, "suggestions", 11);
      *((_BYTE *)v67 + 11) = 0;
      goto LABEL_83;
    }
    v68 = v175 >> 1;
    v69 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v175 <= 0x7FFFFFFFFFFFFFFFLL - (v175 >> 1) )
    {
      v69 = 15;
      if ( v68 + v175 > 0xF )
        v69 = v68 + v175;
    }
    v52 = sub_1E5DCC108E0(v69 + 1);
    v174 = 11;
    v175 = v69;
    qmemcpy((void *)v52, "suggestion", 10);
    *(_WORD *)(v52 + 10) = (unsigned __int8)aSuggestions[10];
    if ( v66 <= 0xF )
    {
LABEL_82:
      *(_QWORD *)&lpMem_8 = v52;
      goto LABEL_83;
    }
    v70 = (void *)lpMem_8;
    if ( v66 + 1 < 0x1000 || (v70 = *(void **)(lpMem_8 - 8), (unsigned __int64)(lpMem_8 - (_QWORD)v70 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v70);
      goto LABEL_82;
    }
LABEL_231:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    goto LABEL_232;
  }
LABEL_83:
  v71 = (unsigned __int8 *)&lpMem_8;
  if ( v175 > 0xF )
    v71 = (unsigned __int8 *)lpMem_8;
  v2 = 0;
  sub_1E5DCDFF070(v8, (float *)&v197, v5, 3.4028235e38, 0.0, v71, 0, nullptr);
  v74 = (float)((float)(22.0 - *((float *)&v197 + 1)) * 0.5) + v29.m128_f32[0];
  v172.m128_f32[0] = v32 + 1.0;
  v172.m128_f32[1] = v29.m128_f32[0] + 1.0;
  v75 = *(__m128 *)(v33 + 136);
  if ( v75.m128_f32[0] > v48 )
  {
    LODWORD(v48) = *(_OWORD *)(v33 + 136);
    v172.m128_f32[0] = v48;
  }
  v76 = _mm_shuffle_ps(v75, v75, 85).m128_f32[0];
  if ( v76 > v49 )
  {
    v49 = v76;
    v172.m128_f32[1] = v76;
  }
  v77 = _mm_shuffle_ps(v75, v75, 170).m128_f32[0];
  if ( v50 > v77 )
    v50 = v77;
  v78 = _mm_shuffle_ps(v75, v75, 255).m128_f32[0];
  if ( v51 > v78 )
    v51 = v78;
  v172.m128_u64[1] = __PAIR64__(COERCE_UNSIGNED_INT(fmaxf(v49, v51)), COERCE_UNSIGNED_INT(fmaxf(v48, v50)));
  v79 = *(unsigned int *)(v33 + 92);
  v80 = *(_DWORD *)(v33 + 88);
  if ( v80 == (_DWORD)v79 )
  {
    v81 = v80 + 1;
    if ( (_DWORD)v79 )
      v82 = v79 + (int)v79 / 2;
    else
      v82 = 8;
    if ( v82 > v81 )
      v81 = v82;
    sub_1E5DCDDFCA0((int *)(v33 + 88), v81);
  }
  v83 = v172;
  *(__m128 *)(*(_QWORD *)(v33 + 96) + 16LL * (int)(*(_DWORD *)(v33 + 88))++) = v172;
  *(__m128 *)(v33 + 136) = v83;
  sub_1E5DCDF7450((int *)v33, v72, v79, v73);
  v86 = (unsigned __int8 *)&lpMem_8;
  if ( v175 > 0xF )
    v86 = (unsigned __int8 *)lpMem_8;
  *(float *)&v197 = v32 + 8.0;
  *((float *)&v197 + 1) = v74;
  v87 = v5;
  v88 = v8;
  if ( (v39 & 0xFF000000) != 0 )
  {
    v89 = -1;
    do
      ++v89;
    while ( v86[v89] );
    v84 = (unsigned __int64)&v86[v89];
    if ( v86 != &v86[v89] )
    {
      if ( !v8 )
        v88 = *(_QWORD *)(*(_QWORD *)(v33 + 56) + 8LL);
      if ( v5 == 0.0 )
        v87 = *(float *)(*(_QWORD *)(v33 + 56) + 16LL);
      v179 = *(__m128 *)(v33 + 136);
      sub_1E5DCDFF2D0(v88, (int *)v33, v87, (float *)&v197, v39, v179.m128_f32, v86, v84, 0.0, 0);
    }
  }
  v90 = *(_DWORD *)(v33 + 88) - 1;
  *(_DWORD *)(v33 + 88) = v90;
  if ( v90 )
    v91 = (_OWORD *)(*(_QWORD *)(v33 + 96) + 16LL * (v90 - 1));
  else
    v91 = (_OWORD *)(*(_QWORD *)(v33 + 56) + 28LL);
  *(_OWORD *)(v33 + 136) = *v91;
  sub_1E5DCDF7450((int *)v33, (__int64)v86, v84, v85);
  v92 = v32 + 4.0;
  v93 = (float)(*(float *)&v176 - 4.0) - v92;
  *(float *)&v170 = v93;
  v94 = v201;
  *((float *)&v170 + 1) = v201;
  sub_1E5DCDD3AD0((__int64)&dword_1E5DD769E80);
  v95 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v96 = *(_QWORD *)(v95 + 16456);
  *(float *)(v96 + 256) = v92;
  *(float *)(v96 + 260) = v29.m128_f32[0] + 22.0;
  *(_BYTE *)(v96 + 321) = 1;
  v197 = 0;
  sub_1E5DCDC7AC0(2, &v197);
  v197 = 0;
  sub_1E5DCDC7AC0(14, &v197);
  sub_1E5DCDC77F0(5, 0);
  v97 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v98 = *(_QWORD *)(v97 + 16456);
  v99 = sub_1E5DCDC6740("##ac_list", 0, *(_DWORD *)(*(_QWORD *)(v98 + 248) + 4LL * *(int *)(v98 + 240) - 4));
  v100 = v99;
  if ( *(_DWORD *)(*(_QWORD *)v98 + 16528LL) == v99 )
    sub_1E5DCDDE8A0(v99, 11, (__int64)"##ac_list");
  sub_1E5DCDCD990("##ac_list", v100, (float *)&v170, 0, 4);
  v104 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v105 = *(_QWORD *)(*(_QWORD *)(v104 + 16456) + 664LL);
  v106 = 0;
  LODWORD(v197) = 0;
  v107 = v199;
  if ( (int)((__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5) > 0 )
  {
    v108 = (float)(v199 - v5) * 0.5;
    v109 = 0;
    v171 = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v111 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v112 = *(_QWORD *)(v111 + 16456);
      v113 = (float)(*(float *)(v112 + 36) - *(float *)(v112 + 136)) + (float)((float)v106 * v107);
      *(float *)(v112 + 256) = (float)(*(float *)(v112 + 32) - *(float *)(v112 + 132)) + 0.0;
      *(float *)(v112 + 260) = v113;
      *(_BYTE *)(v112 + 321) = 1;
      v114 = *(_QWORD *)(v111 + 16456);
      v115 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)(v114 + 256), (__m128)*(unsigned __int64 *)(v114 + 256), 85).m128_f32[0];
      v176 = *(_QWORD *)(v114 + 256);
      v116 = *(float *)&v176;
      v199 = v93 + *(float *)&v176;
      v200 = v115 + v107;
      v117 = *(float *)(v111 + 14676);
      v118 = *(float *)(v111 + 3656);
      v121 = false;
      if ( v118 >= (float)(*(float *)&v176 - v117) )
      {
        v119 = *(float *)(v111 + 14680);
        v120 = *(float *)(v111 + 3660);
        if ( v120 >= (float)(v115 - v119)
          && (float)((float)(v93 + *(float *)&v176) + v117) > v118
          && (float)(v119 + (float)(v115 + v107)) > v120 )
        {
          v121 = true;
        }
      }
      if ( v106 == (_DWORD)qword_1E5DD769F00 )
        break;
      if ( v121 )
      {
        v122 = v193;
        goto LABEL_128;
      }
LABEL_129:
      v123 = (unsigned __int8 *)(v109 + xmmword_1E5DD769F10);
      v124 = v116 + 6.0;
      v125.m128i_i64[0] = qword_1E5DD769F38;
      if ( !qword_1E5DD769F38 || *((_QWORD *)v123 + 2) < (unsigned __int64)qword_1E5DD769F38 )
        goto LABEL_193;
      v126 = &xmmword_1E5DD769F28;
      if ( (unsigned __int64)qword_1E5DD769F40 > 0xF )
        v126 = (__int128 *)xmmword_1E5DD769F28;
      v127 = (unsigned __int8 *)(v109 + xmmword_1E5DD769F10);
      v128 = *((_QWORD *)v123 + 3);
      if ( v128 > 0xF )
        v127 = *(unsigned __int8 **)v123;
      if ( (unsigned int)sub_1E5DD16BBF0(v127, v126, qword_1E5DD769F38, v103) )
      {
LABEL_193:
        v152 = v123;
        if ( *((_QWORD *)v123 + 3) > 0xFu )
          v152 = *(unsigned __int8 **)v123;
        *(float *)&v180 = v124;
        *((float *)&v180 + 1) = v108 + v115;
        v153 = v5;
        v154 = v8;
        if ( (v198 & 0xFF000000) != 0 )
        {
          v155 = -1;
          do
            ++v155;
          while ( v152[v155] );
          if ( v152 != &v152[v155] )
          {
            if ( !v8 )
              v154 = *(_QWORD *)(*(_QWORD *)(v105 + 56) + 8LL);
            if ( v5 == 0.0 )
              v153 = *(float *)(*(_QWORD *)(v105 + 56) + 16LL);
            v179 = *(__m128 *)(v105 + 136);
            sub_1E5DCDFF2D0(
              v154,
              (int *)v105,
              v153,
              (float *)&v180,
              v198,
              v179.m128_f32,
              v152,
              (unsigned __int64)&v152[v155],
              0.0,
              0,
              v170);
          }
        }
      }
      else
      {
        v185 = 0;
        v186 = 0;
        v129 = v123;
        if ( v128 > 0xF )
          v129 = *(unsigned __int8 **)(xmmword_1E5DD769F10 + v171);
        if ( v125.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
          sub_1E5DCC05CE0();
        if ( v125.m128i_i64[0] > 0xFuLL )
        {
          v125.m128i_i64[1] = v125.m128i_i64[0] | 0xF;
          if ( (v125.m128i_i64[0] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v125.m128i_i64[1] < 0x16uLL )
              v125.m128i_i64[1] = 22;
          }
          else
          {
            v125.m128i_i64[1] = 0x7FFFFFFFFFFFFFFFLL;
          }
          v133 = sub_1E5DCC108E0(v125.m128i_i64[1] + 1);
          *(_QWORD *)&v185 = v133;
          v186 = v125;
          sub_1E5DD16B4D0(v133, v129, v125.m128i_i64[0]);
          *(_BYTE *)(v133 + v125.m128i_i64[0]) = 0;
          v125.m128i_i64[0] = qword_1E5DD769F38;
        }
        else
        {
          v186.m128i_i64[0] = v125.m128i_i64[0];
          v186.m128i_i64[1] = 15;
          sub_1E5DD16B4D0(&v185, v129, v125.m128i_i64[0]);
          *((_BYTE *)&v185 + v125.m128i_i64[0]) = 0;
        }
        v182 = 0;
        v52 = 0;
        v183 = 0;
        v184 = 0;
        v134 = *((_QWORD *)v123 + 2);
        if ( v134 < v125.m128i_i64[0] )
          sub_1E5DCC20E30(v131, v130, v132);
        v135 = v134 - v125.m128i_i64[0];
        v125.m128i_i64[1] = -1;
        if ( v135 != -1 )
          v125.m128i_i64[1] = v135;
        v136 = v123;
        if ( *((_QWORD *)v123 + 3) > 0xFu )
          v136 = *(unsigned __int8 **)v123;
        v137 = &v136[v125.m128i_i64[0]];
        if ( v125.m128i_i64[1] > 0x7FFFFFFFFFFFFFFFuLL )
          goto LABEL_235;
        if ( v125.m128i_i64[1] > 0xFuLL )
        {
          v125.m128i_i64[0] = v125.m128i_i64[1] | 0xF;
          if ( (v125.m128i_i64[1] | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( v125.m128i_i64[0] < 0x16uLL )
              v125.m128i_i64[0] = 22;
          }
          else
          {
            v125.m128i_i64[0] = 0x7FFFFFFFFFFFFFFFLL;
          }
          v138 = sub_1E5DCC108E0(v125.m128i_i64[0] + 1);
          *(_QWORD *)&v182 = v138;
          v183 = v125.m128i_i64[1];
          v184 = v125.m128i_i64[0];
          sub_1E5DD16B4D0(v138, v137, v125.m128i_i64[1]);
          *(_BYTE *)(v138 + v125.m128i_i64[1]) = 0;
          v52 = 0;
        }
        else
        {
          v183 = v125.m128i_i64[1];
          v184 = 15;
          sub_1E5DD16B4D0(&v182, v137, v125.m128i_i64[1]);
          *((_BYTE *)&v182 + v125.m128i_i64[1]) = 0;
        }
        v139 = (unsigned __int8 *)&v185;
        if ( v186.m128i_i64[1] > 0xFuLL )
          v139 = (unsigned __int8 *)v185;
        sub_1E5DCDFF070(v8, v172.m128_f32, v5, 3.4028235e38, 0.0, v139, 0, nullptr);
        v140 = (unsigned __int8 *)&v185;
        if ( v186.m128i_i64[1] > 0xFuLL )
          v140 = (unsigned __int8 *)v185;
        *(float *)&v170 = v124;
        *((float *)&v170 + 1) = v108 + v115;
        v141 = v5;
        v142 = v8;
        if ( (v194 & 0xFF000000) != 0 )
        {
          v143 = -1;
          do
            ++v143;
          while ( v140[v143] );
          if ( v140 != &v140[v143] )
          {
            if ( !v8 )
              v142 = *(_QWORD *)(*(_QWORD *)(v105 + 56) + 8LL);
            if ( v5 == 0.0 )
              v141 = *(float *)(*(_QWORD *)(v105 + 56) + 16LL);
            v179 = *(__m128 *)(v105 + 136);
            sub_1E5DCDFF2D0(
              v142,
              (int *)v105,
              v141,
              (float *)&v170,
              v194,
              v179.m128_f32,
              v140,
              (unsigned __int64)&v140[v143],
              0.0,
              0);
          }
        }
        v144 = v184;
        if ( v183 )
        {
          v145 = (unsigned __int8 *)&v182;
          if ( v184 > 0xF )
            v145 = (unsigned __int8 *)v182;
          v195.m128_f32[0] = v172.m128_f32[0] + v124;
          v195.m128_f32[1] = v108 + v115;
          v146 = v5;
          v147 = v8;
          if ( (v198 & 0xFF000000) != 0 )
          {
            v148 = -1;
            do
              ++v148;
            while ( v145[v148] );
            if ( v145 != &v145[v148] )
            {
              if ( !v8 )
                v147 = *(_QWORD *)(*(_QWORD *)(v105 + 56) + 8LL);
              if ( v5 == 0.0 )
                v146 = *(float *)(*(_QWORD *)(v105 + 56) + 16LL);
              v179 = *(__m128 *)(v105 + 136);
              sub_1E5DCDFF2D0(
                v147,
                (int *)v105,
                v146,
                v195.m128_f32,
                v198,
                v179.m128_f32,
                v145,
                (unsigned __int64)&v145[v148],
                0.0,
                0,
                v170);
              v144 = v184;
            }
          }
        }
        if ( v144 > 0xF )
        {
          v149 = v144 + 1;
          v150 = (void *)v182;
          if ( v149 >= 0x1000 )
          {
            v150 = *(void **)(v182 - 8);
            if ( (unsigned __int64)(v182 - (_QWORD)v150 - 8) > 0x1F )
              goto LABEL_233;
          }
          sub_1E5DD09C290(v150);
        }
        v183 = 0;
        v184 = 15;
        LOBYTE(v182) = 0;
        if ( v186.m128i_i64[1] > 0xFuLL )
        {
          v151 = (void *)v185;
          if ( (unsigned __int64)(v186.m128i_i64[1] + 1) >= 0x1000 )
          {
            v151 = *(void **)(v185 - 8);
            if ( (unsigned __int64)(v185 - (_QWORD)v151 - 8) > 0x1F )
              goto LABEL_234;
          }
          sub_1E5DD09C290(v151);
        }
        v186 = si128;
        LOBYTE(v185) = 0;
        v106 = v197;
      }
      v156 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v157 = sub_1E5DCDC9FD0(v156, v106);
      v158 = (_DWORD *)(v156 + 240);
      v159 = *(_DWORD *)(v156 + 244);
      v160 = *(_DWORD *)(v156 + 240);
      if ( v160 == v159 )
      {
        v161 = v160 + 1;
        if ( v159 )
          v162 = v159 + v159 / 2;
        else
          v162 = 8;
        if ( v162 > v161 )
          v161 = v162;
        sub_1E5DCDDFD30((int *)(v156 + 240), v161);
      }
      *(_DWORD *)(*(_QWORD *)(v156 + 248) + 4LL * (int)(*v158)++) = v157;
      v181 = __PAIR64__(LODWORD(v107), LODWORD(v93));
      if ( sub_1E5DCE095E0("##ac_row", &v181) )
        sub_1E5DCE5AC50(v163, (__int64)v123);
      if ( sub_1E5DCDCA450(0) )
        LODWORD(qword_1E5DD769F00) = v106;
      --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
      LODWORD(v197) = ++v106;
      v109 = v171 + 32;
      v171 += 32;
      v2 = 0;
      if ( v106 >= (int)((__int64)(*((_QWORD *)&xmmword_1E5DD769F10 + 1) - xmmword_1E5DD769F10) >> 5) )
      {
        v94 = v201;
        goto LABEL_217;
      }
    }
    v122 = v192;
LABEL_128:
    sub_1E5DCDF9FB0(v105, (int *)&v176, (int *)&v199, v122, 3.0, 0);
    goto LABEL_129;
  }
LABEL_217:
  v164 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v165 = *(float *)(v164 + 136);
  v166 = (float)(int)qword_1E5DD769F00 * v107;
  if ( v165 <= v166 )
  {
    v167 = v166 + v107;
    if ( v167 <= (float)(v165 + v94) )
      goto LABEL_221;
    v166 = v167 - v94;
  }
  *(_DWORD *)(v164 + 168) = 0;
  *(_DWORD *)(v164 + 160) = 0;
  *(float *)(v164 + 152) = v166;
LABEL_221:
  sub_1E5DCDCDC50(v164, v101, v102);
  v52 = qword_1E5DD3EA8C8;
  v168 = *(int *)(qword_1E5DD3EA8C8 + 19056);
  if ( (int)v168 >= 1 )
  {
    *(_OWORD *)(qword_1E5DD3EA8C8 + 16LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v168 - 20) + 14804) = *(_OWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19064) + 20 * v168 - 16);
    --*(_DWORD *)(v52 + 19056);
  }
  sub_1E5DCDC7B50(2);
  result = *(_UNKNOWN ***)(v52 + 16456);
  --*((_DWORD *)result + 60);
  if ( v175 > 0xF )
  {
    v169 = (void *)lpMem_8;
    if ( v175 + 1 < 0x1000 )
      return (_UNKNOWN **)sub_1E5DD09C290(v169);
    v169 = *(void **)(lpMem_8 - 8);
    if ( (unsigned __int64)(lpMem_8 - (_QWORD)v169 - 8) <= 0x1F )
      return (_UNKNOWN **)sub_1E5DD09C290(v169);
LABEL_232:
    sub_1E5DD0C2024(0, 0, 0, 0, v2);
LABEL_233:
    sub_1E5DD0C2024(0, 0, 0, 0, v52);
LABEL_234:
    sub_1E5DD0C2024(0, 0, 0, 0, v52);
LABEL_235:
    sub_1E5DCC05CE0();
  }
  return result;
}

