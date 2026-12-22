// RVA 0x232C60  EA 0x1E5DCE32C60  size 5244
// name sub_1E5DCE32C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCE32C60(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  bool v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 i; // rsi
  _BYTE *v16; // rdi
  float *v17; // rdx
  __int64 v18; // r15
  __int64 j; // r14
  __int64 v20; // rsi
  float *v21; // rcx
  int *v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // r14
  _QWORD *k; // rsi
  __int64 v28; // rdi
  float *v29; // rcx
  __int64 v30; // r12
  __int64 v31; // rsi
  int m; // r15d
  _BYTE *v33; // rcx
  float *v34; // rcx
  __int64 v35; // r14
  __int64 v36; // rcx
  __int64 v37; // rcx
  int *v38; // rdi
  _BYTE *v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  _QWORD *v44; // rsi
  _QWORD *n; // rdi
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  float *v49; // rax
  __int64 v50; // r11
  __int64 v51; // xmm3_8
  float v52; // xmm1_4
  __m128 v53; // xmm2
  float v54; // xmm5_4
  __int64 v55; // rax
  float v56; // xmm5_4
  __m128 v57; // xmm2
  float v58; // xmm4_4
  __m128 v59; // xmm3
  __m128 v60; // xmm3
  __m128 v61; // xmm3
  __m128 v62; // xmm3
  __int64 v63; // rdi
  int v64; // eax
  __int64 v65; // rsi
  int v66; // eax
  int v67; // eax
  int v68; // eax
  int v69; // eax
  int v70; // eax
  int v71; // eax
  __int64 v72; // rcx
  __int128 *v73; // rdx
  __int128 *ii; // rax
  __int128 *v75; // rcx
  __int128 *v76; // rdx
  __int128 *v77; // r9
  __int128 *v78; // r8
  __int128 v79; // xmm1
  __int128 *v80; // r8
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int64 v83; // r14
  __int64 v84; // rsi
  __int64 v85; // rax
  __int64 v86; // rcx
  int v87; // r9d
  unsigned __int64 v88; // rdi
  __int64 v89; // rdx
  char *jj; // rcx
  __int64 v91; // r14
  __int64 v92; // rsi
  __int64 traits; // rax
  __int64 v94; // r14
  __int64 v95; // rax
  char *v96; // rax
  __int64 v97; // r14
  __int64 v98; // rax
  __int64 v99; // rsi
  __int64 v100; // r14
  __int64 v101; // rdi
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // r9
  __int64 kk; // r8
  int v106; // esi
  __int64 v107; // rdi
  __int64 mm; // rcx
  __int64 v109; // rax
  __int64 v110; // r11
  __m128 v111; // xmm0
  __int64 v112; // r11
  __int64 v113; // r11
  float v114; // xmm0_4
  float v115; // xmm6_4
  float v116; // xmm10_4
  float v117; // xmm0_4
  float v118; // xmm3_4
  __m128 v119; // xmm2
  int v120; // edi
  __int64 v121; // xmm8_8
  float v122; // xmm9_4
  float v123; // xmm11_4
  int v124; // eax
  float v125; // xmm6_4
  float v126; // xmm6_4
  unsigned int v127; // r14d
  __int64 v128; // rcx
  __int64 **v129; // r14
  __int64 **nn; // rsi
  __int64 *v131; // rdi
  float v132; // xmm1_4
  __int64 v133; // rax
  __int64 v134; // rdx
  int v135; // ecx
  int v136; // ecx
  int v137; // ecx
  int v138; // ecx
  __int64 v139; // rcx
  __m128 v140; // xmm6
  int v141; // eax
  int v142; // eax
  __int64 v143; // rdx
  __int64 i1; // rcx
  __int64 v145; // rax
  __m128 *v146; // r14
  __m128 *v147; // rsi
  __m128 v148; // xmm1
  __int32 v149; // eax
  _QWORD *v150; // rax
  _QWORD *v151; // rcx
  __int64 v152; // rdi
  __int64 v153; // rax
  const void *v154; // rdx
  const void *v155; // rcx
  size_t v156; // r8
  __int64 v157; // rax
  __m128 v159; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v160; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v161; // [rsp+60h] [rbp-A0h]
  float v162[4]; // [rsp+68h] [rbp-98h] BYREF
  float v163[6]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v164[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v165; // [rsp+B0h] [rbp-50h]
  __int64 v166; // [rsp+B8h] [rbp-48h]
  __int64 v167; // [rsp+C8h] [rbp-38h]
  __int64 v168; // [rsp+D0h] [rbp-30h]
  __int64 v169; // [rsp+E8h] [rbp-18h]
  __int64 v170; // [rsp+F0h] [rbp-10h]
  __int64 v171; // [rsp+108h] [rbp+8h]
  int v172; // [rsp+114h] [rbp+14h]
  int v173; // [rsp+118h] [rbp+18h]
  LPVOID lpMem; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v175; // [rsp+128h] [rbp+28h]
  __int64 v176; // [rsp+1210h] [rbp+1110h] BYREF
  __int64 v177; // [rsp+1218h] [rbp+1118h] BYREF

  v176 = a1;
  v1 = qword_1E5DD76B7C0;
  v2 = *(_QWORD *)(qword_1E5DD76B7C0 + 1176);
  if ( v2 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2) )
    LOBYTE(v3) = 1;
  else
    v3 = 0;
  sub_1E5DCE35C80(v1, v164, v3);
  if ( !v165 || *(_QWORD *)(v1 + 1176) )
    v4 = 0;
  else
    v4 = *(_QWORD *)(v165 + 24);
  *(_QWORD *)(v1 + 2024) = v4;
  if ( !v168 || *(_QWORD *)(v1 + 1176) )
    v5 = 0;
  else
    v5 = *(_QWORD *)(v168 + 24);
  *(_QWORD *)(v1 + 2032) = v5;
  if ( !v170 || *(_QWORD *)(v1 + 1176) )
    v6 = 0;
  else
    v6 = *(_QWORD *)(v170 + 24);
  *(_QWORD *)(v1 + 2040) = v6;
  v7 = v167;
  if ( v167 )
    v7 = *(_QWORD *)(v167 + 24);
  *(_QWORD *)(v1 + 2048) = v7;
  v8 = v169;
  if ( v169 )
    v8 = *(_QWORD *)(v169 + 24);
  *(_QWORD *)(v1 + 2056) = v8;
  if ( v171 )
    v9 = *(_QWORD *)(v171 + 24);
  else
    v9 = 0;
  *(_QWORD *)(v1 + 2064) = v9;
  *(_DWORD *)(v1 + 2072) = v172;
  *(_DWORD *)(v1 + 2076) = v173;
  v10 = *(_QWORD *)(v1 + 1176);
  v11 = v10 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 88LL))(v10);
  v12 = *(_QWORD *)(v1 + 1176);
  if ( !v12 || (v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12), LOBYTE(v176) = 1, !v13) )
    LOBYTE(v176) = 0;
  v14 = *(_QWORD *)(v1 + 632);
  for ( i = *(_QWORD *)(v1 + 624); i != v14; i += 16 )
  {
    v16 = *(_BYTE **)(i + 8);
    if ( v16[16] )
    {
      (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)v16 + 96LL))(*(_QWORD *)(i + 8), v162);
      v17 = *(float **)(qword_1E5DD3EA8C8 + 16456);
      if ( v17[145] > v162[1] && v162[3] > v17[143] && v17[144] > v162[0] && v162[2] > v17[142] )
        sub_1E5DCE30140((__int64)v16, *(int **)(v1 + 2176), 0);
    }
  }
  v18 = *(_QWORD *)(v1 + 680);
  for ( j = *(_QWORD *)(v1 + 672); j != v18; j += 16 )
  {
    v20 = *(_QWORD *)(j + 8);
    if ( *(_BYTE *)(v20 + 16) )
    {
      (*(void (__fastcall **)(_QWORD, float *))(*(_QWORD *)v20 + 96LL))(*(_QWORD *)(j + 8), v163);
      v21 = *(float **)(qword_1E5DD3EA8C8 + 16456);
      if ( v21[145] > v163[1] && v163[3] > v21[143] && v21[144] > v163[0] && v163[2] > v21[142] )
      {
        v22 = *(int **)(v1 + 2176);
        sub_1E5DCDFC560(v22 + 42, v22, 7);
        sub_1E5DCE30A20(v20, (__int64)v22, *(_DWORD *)(v20 + 48), 0.0);
      }
    }
  }
  v23 = v1 + 696;
  v24 = *(_QWORD *)(v1 + 1176);
  if ( v24 )
  {
    v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 88LL))(v24);
    if ( v25 )
      v23 = v25 + 40;
  }
  v26 = *(_QWORD **)(v23 + 8);
  for ( k = *(_QWORD **)v23; k != v26; ++k )
  {
    v28 = *k;
    if ( *(_BYTE *)(*k + 16LL) )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v28 + 96LL))(*k, &v160);
      v29 = *(float **)(qword_1E5DD3EA8C8 + 16456);
      if ( v29[145] > *((float *)&v160 + 1)
        && *((float *)&v160 + 3) > v29[143]
        && v29[144] > *(float *)&v160
        && *((float *)&v160 + 2) > v29[142] )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v28 + 24LL))(v28, *(_QWORD *)(v1 + 2176), 2);
      }
    }
  }
  v30 = *(_QWORD *)(v1 + 680);
  v31 = *(_QWORD *)(v1 + 672);
  for ( m = 6; v31 != v30; v31 += 16 )
  {
    v33 = *(_BYTE **)(v31 + 8);
    if ( v33[16] )
    {
      (*(void (__fastcall **)(_BYTE *, __m128 *))(*(_QWORD *)v33 + 96LL))(v33, &v159);
      v34 = *(float **)(qword_1E5DD3EA8C8 + 16456);
      if ( v34[145] > v159.m128_f32[1]
        && v159.m128_f32[3] > v34[143]
        && v34[144] > v159.m128_f32[0]
        && v159.m128_f32[2] > v34[142] )
      {
        if ( (v35 = *(_QWORD *)(v31 + 8), v36 = *(_QWORD *)(*(_QWORD *)(v35 + 32) + 40LL), *(_BYTE *)(v36 + 128))
          && *(_BYTE *)(v36 + 17)
          || (v37 = *(_QWORD *)(*(_QWORD *)(v35 + 40) + 40LL), *(_BYTE *)(v37 + 128)) && *(_BYTE *)(v37 + 17) )
        {
          v38 = *(int **)(v1 + 2176);
          sub_1E5DCDFC560(v38 + 42, v38, 6);
          sub_1E5DCE30A20(v35, (__int64)v38, *(_DWORD *)(v35 + 52), 3.5);
        }
      }
    }
  }
  if ( !v11 )
  {
    v39 = (_BYTE *)v164[0];
    v40 = *(_QWORD *)(v1 + 1176);
    if ( v40 )
    {
      v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 80LL))(v40);
      if ( v41 )
        v39 = *(_BYTE **)(v41 + 24);
    }
    v42 = *(_QWORD *)(v1 + 1176);
    if ( v42 )
    {
      v43 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 72LL))(v42);
      if ( v43 )
        v39 = *(_BYTE **)(v43 + 24);
    }
    if ( v39 && !v39[17] && sub_1E5DCE2EB40(v39) )
      (*(void (__fastcall **)(_BYTE *, _QWORD, __int64))(*(_QWORD *)v39 + 24LL))(v39, *(_QWORD *)(v1 + 2176), 1);
  }
  v44 = *(_QWORD **)(v1 + 1944);
  for ( n = *(_QWORD **)(v1 + 1936); n != v44; ++n )
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*n + 8LL))(*n, *(_QWORD *)(v1 + 2176));
  v46 = *(_QWORD *)(v1 + 1176);
  if ( v46 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v46 + 24LL))(v46, v164) )
    *(_QWORD *)(v1 + 1176) = 0;
  if ( *(_BYTE *)(v1 + 1200) )
  {
    v47 = *(_QWORD *)(v1 + 1192);
    v48 = *(int *)(v47 + 92);
    if ( *(_BYTE *)(v48 + qword_1E5DD3EA8C8 + 3664) && *(float *)(qword_1E5DD3EA8C8 + 4 * v48 + 14528) >= 0.0 )
    {
      v49 = sub_1E5DCDD4760((float *)&v177, v48, -1.0);
      v51 = *(_QWORD *)v49;
      v52 = *(float *)(v50 + 20);
      *(_QWORD *)(v50 + 56) = *(_QWORD *)v49;
      v53 = (__m128)*(unsigned int *)(v50 + 48);
      v53.m128_f32[0] = v53.m128_f32[0] - (float)(v52 * *(float *)&v51);
      v54 = *(float *)(v50 + 52) - (float)(v52 * *(float *)(v50 + 60));
      *(_DWORD *)(v50 + 40) = v53.m128_i32[0];
      *(float *)(v50 + 44) = v54;
      v55 = *(_QWORD *)(v50 + 64);
      v56 = -v54;
      v57 = _mm_xor_ps(v53, (__m128)0x80000000);
      if ( v52 == 0.0 )
        v58 = 0.0;
      else
        v58 = 1.0 / v52;
      v59 = _mm_xor_ps(v57, (__m128)0x80000000);
      v59.m128_f32[0] = v59.m128_f32[0] * v58;
      v60 = _mm_shuffle_ps(v59, v59, 225);
      v60.m128_f32[0] = (float)-v56 * v58;
      v61 = _mm_shuffle_ps(v60, v60, 198);
      v61.m128_f32[0] = (float)(*(float *)(v55 + 12) - v57.m128_f32[0]) * v58;
      v62 = _mm_shuffle_ps(v61, v61, 39);
      v62.m128_f32[0] = (float)(*(float *)(v55 + 16) - v56) * v58;
      v159 = _mm_shuffle_ps(v62, v62, 57);
      *(__m128 *)(v50 + 24) = v159;
    }
    else
    {
      if ( *(float *)(v1 + 1224) != *(float *)(v1 + 1232) || *(float *)(v1 + 1228) != *(float *)(v1 + 1236) )
      {
        *(_BYTE *)(v47 + 2088) = 1;
        *(_DWORD *)(v47 + 2092) |= 1u;
      }
      *(_BYTE *)(v1 + 1200) = 0;
    }
  }
  else
  {
    sub_1E5DCE3A570(v1 + 1184, v164);
  }
  if ( !*(_QWORD *)(v1 + 1176) )
  {
    v63 = 0;
    v64 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1672) + 16LL))(v1 + 1672, v164);
    if ( v64 == 1 )
    {
      *(_QWORD *)(v1 + 1176) = v1 + 1672;
    }
    else
    {
      v63 = v1 + 1672;
      if ( v64 != 2 )
        v63 = 0;
      v65 = v1 + 1712;
      v66 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1712) + 16LL))(v1 + 1712, v164);
      if ( v66 == 1 )
        goto LABEL_120;
      if ( v66 == 2 )
        v63 = v1 + 1712;
      v65 = v1 + 1400;
      v67 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1400) + 16LL))(v1 + 1400, v164);
      if ( v67 == 1 )
        goto LABEL_120;
      if ( v67 == 2 )
        v63 = v1 + 1400;
      v65 = v1 + 1496;
      v68 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1496) + 16LL))(v1 + 1496, v164);
      if ( v68 == 1 )
        goto LABEL_120;
      if ( v68 == 2 )
        v63 = v1 + 1496;
      v65 = v1 + 1760;
      v69 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1760) + 16LL))(v1 + 1760, v164);
      if ( v69 == 1 )
        goto LABEL_120;
      if ( v69 == 2 )
        v63 = v1 + 1760;
      v65 = v1 + 1848;
      v70 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1848) + 16LL))(v1 + 1848, v164);
      if ( v70 == 1 )
        goto LABEL_120;
      if ( v70 == 2 )
        v63 = v1 + 1848;
      v65 = v1 + 1552;
      v71 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v1 + 1552) + 16LL))(v1 + 1552, v164);
      if ( v71 == 1 )
      {
LABEL_120:
        *(_QWORD *)(v1 + 1176) = v65;
      }
      else if ( v71 == 2 )
      {
        v63 = v1 + 1552;
      }
      if ( v63 )
        *(_DWORD *)(qword_1E5DD3EA8C8 + 20152) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v63 + 40LL))(v63);
    }
    if ( *(_QWORD *)(v1 + 1176) && v63 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 32LL))(v63);
  }
  v72 = *(_QWORD *)(v1 + 1176);
  if ( v72 )
    *(_DWORD *)(qword_1E5DD3EA8C8 + 20152) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v72 + 40LL))(v72);
  sub_1E5DCE3D0D0(v1 + 1552, *(_QWORD *)(v1 + 2176));
  if ( !v166 )
  {
LABEL_144:
    if ( (*(_BYTE *)(v1 + 2092) & 6) == 0 )
      goto LABEL_182;
    goto LABEL_145;
  }
  if ( *(_DWORD *)(v166 + 32) != 1 )
  {
    v73 = *(__int128 **)(v1 + 632);
    for ( ii = *(__int128 **)(v1 + 624); ii != v73; ++ii )
    {
      if ( *((_QWORD *)ii + 1) == v166 )
        break;
    }
    v75 = *(__int128 **)(v1 + 632);
    v76 = ii + 1;
    if ( ii + 1 != v75 )
    {
      v77 = ii;
      v78 = ii + 1;
      do
      {
        if ( v77 == --v78 )
          break;
        v79 = *v77;
        *v77 = *v78;
        *v78 = v79;
        ++v77;
      }
      while ( v77 != v78 );
      v80 = v75;
      do
      {
        if ( v76 == --v80 )
          break;
        v81 = *v76;
        *v76 = *v80;
        *v80 = v81;
        ++v76;
      }
      while ( v76 != v80 );
      for ( ; ii != v75; ++ii )
      {
        if ( ii == --v75 )
          break;
        v82 = *ii;
        *ii = *v75;
        *v75 = v82;
      }
    }
    goto LABEL_144;
  }
  if ( (_BYTE)v176 )
    goto LABEL_144;
  v86 = *(_QWORD *)(v1 + 1176);
  if ( !v86 || !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v86 + 80LL))(v86) )
    goto LABEL_144;
  v160 = 0;
  v161 = 0;
  if ( v166 && *(_DWORD *)(v166 + 32) == 1 )
  {
    LOBYTE(v87) = 1;
    sub_1E5DCE34BA0(*(_QWORD *)(v166 + 8), v166 + 112, (unsigned int)&v160, v87, 0);
    v88 = 0;
    v89 = *((_QWORD *)&v160 + 1);
    for ( jj = (char *)v160; v88 < (__int64)(*((_QWORD *)&v160 + 1) - v160) >> 3; jj = (char *)v160 )
    {
      sub_1E5DCE30400(*(_QWORD *)&jj[8 * v88++], (__int64 *)&v160, 1);
      v89 = *((_QWORD *)&v160 + 1);
    }
  }
  else
  {
    v89 = *((_QWORD *)&v160 + 1);
    jj = (char *)v160;
  }
  v91 = *(_QWORD *)(v1 + 632);
  v92 = *(_QWORD *)(v1 + 624);
  if ( v92 != v91 )
  {
    while ( 1 )
    {
      traits = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
                 jj,
                 v89,
                 *(_QWORD *)(v92 + 8));
      v89 = *((_QWORD *)&v160 + 1);
      if ( traits != *((_QWORD *)&v160 + 1) )
        break;
      v92 += 16;
      jj = (char *)v160;
      if ( v92 == v91 )
        goto LABEL_170;
    }
    v94 = v91 - 16;
    if ( v92 != v94 )
    {
      while ( 1 )
      {
        v95 = `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
                v160,
                v89,
                *(_QWORD *)(v94 + 8));
        v89 = *((_QWORD *)&v160 + 1);
        if ( v95 == *((_QWORD *)&v160 + 1) )
          break;
        v94 -= 16;
        if ( v92 == v94 )
          goto LABEL_169;
      }
      sub_1E5DCE40BD0(&lpMem, (v94 - v92) >> 4);
      sub_1E5DCE41240((unsigned int)&v159, v92, v94, (unsigned int)&v160, ((v94 - v92) >> 4) + 1, lpMem, v175);
      if ( v175 > 0x100 )
        j_j__free_base(lpMem);
    }
LABEL_169:
    jj = (char *)v160;
  }
LABEL_170:
  if ( jj )
  {
    v96 = jj;
    if ( ((v161 - (_QWORD)jj) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      jj = *((char **)jj - 1);
      if ( (unsigned __int64)(v96 - jj - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(jj);
  }
LABEL_145:
  v83 = *(_QWORD *)(v1 + 632);
  v84 = *(_QWORD *)(v1 + 624);
  if ( v84 != v83 )
  {
    while ( 1 )
    {
      v85 = *(_QWORD *)(v84 + 8);
      if ( !v85 || *(_DWORD *)(v85 + 32) != 1 )
        break;
      v84 += 16;
      if ( v84 == v83 )
        goto LABEL_181;
    }
    v97 = v83 - 16;
    if ( v84 != v97 )
    {
      while ( 1 )
      {
        v98 = *(_QWORD *)(v97 + 8);
        if ( v98 )
        {
          if ( *(_DWORD *)(v98 + 32) == 1 )
            break;
        }
        v97 -= 16;
        if ( v84 == v97 )
          goto LABEL_181;
      }
      sub_1E5DCE40BD0(&lpMem, (v97 - v84) >> 4);
      v84 = *(_QWORD *)sub_1E5DCE414C0(
                         (unsigned int)&v159,
                         v84,
                         v97,
                         (unsigned int)sub_1E5DCE2F310,
                         ((v97 - v84) >> 4) + 1,
                         lpMem,
                         v175);
      if ( v175 > 0x100 )
        j_j__free_base(lpMem);
    }
  }
LABEL_181:
  sub_1E5DCE40980(*(_QWORD *)(v1 + 624), v84, (v84 - *(_QWORD *)(v1 + 624)) >> 4, v1);
LABEL_182:
  v99 = *(_QWORD *)(v1 + 632);
  v100 = *(_QWORD *)(v1 + 624);
  v101 = (v99 - v100) >> 4;
  if ( v101 > 32 )
  {
    sub_1E5DCE40BD0(&lpMem, v101 - v101 / 2);
    sub_1E5DCE40C80(v100, v99, v101, (_DWORD)lpMem, v175, v176);
    if ( v175 > 0x100 )
      j_j__free_base(lpMem);
  }
  else
  {
    sub_1E5DCE40AE0(*(void **)(v1 + 624));
  }
  v103 = *(_QWORD *)(v1 + 624);
  v104 = *(_QWORD *)(v1 + 632);
  for ( kk = 0; v103 != v104; v103 += 16 )
  {
    v102 = kk + 1;
    if ( !*(_BYTE *)(*(_QWORD *)(v103 + 8) + 16LL) )
      v102 = kk;
    kk = v102;
  }
  v106 = *(_DWORD *)(*(_QWORD *)(v1 + 2176) + 172LL);
  sub_1E5DCE2F320(v102, *(_QWORD *)(v1 + 2176) + 168LL, v106 + 4 + 4 * kk + kk);
  LODWORD(v176) = v106;
  v159.m128_u64[0] = v1;
  v159.m128_u64[1] = (unsigned __int64)&v176;
  v107 = *(_QWORD *)(v1 + 624);
  for ( mm = *(_QWORD *)(v1 + 632); v107 != mm; v107 += 16 )
  {
    v109 = *(_QWORD *)(v107 + 8);
    if ( !v109 )
      break;
    if ( *(_DWORD *)(v109 + 32) != 1 )
      break;
  }
  v110 = *(_QWORD *)(v1 + 624);
  v111 = v159;
  if ( v110 != v107 )
  {
    do
    {
      sub_1E5DCE34170(&v159, *(_QWORD *)(v110 + 8));
      v110 = v112 + 16;
    }
    while ( v110 != v107 );
    v106 = v176;
  }
  do
  {
    sub_1E5DCE2F480(*(_QWORD *)(v1 + 2176), m, v106);
    v106 = v176 + 1;
    LODWORD(v176) = v176 + 1;
    ++m;
  }
  while ( m != 10 );
  v159 = v111;
  if ( v107 != *(_QWORD *)(v1 + 632) )
  {
    do
    {
      sub_1E5DCE34170(&v159, *(_QWORD *)(v107 + 8));
      v107 += 16;
    }
    while ( v107 != v113 );
  }
  sub_1E5DCDFC560((int *)(*(_QWORD *)(v1 + 2176) + 168LL), *(int **)(v1 + 2176), 2);
  v114 = *(float *)(v1 + 880);
  v115 = (float)(1.0 / v114) * *(float *)(v1 + 872);
  v116 = (float)(1.0 / v114) * *(float *)(v1 + 876);
  v117 = v114 * v114;
  if ( v117 >= 0.0 )
    v118 = fminf(1.0, v117);
  else
    v118 = 0.0;
  v119 = *(__m128 *)(v1 + 284);
  v159.m128_i32[0] = v119.m128_i32[0];
  v159.m128_i32[1] = _mm_shuffle_ps(v119, v119, 85).m128_u32[0];
  v159.m128_i32[2] = _mm_shuffle_ps(v119, v119, 170).m128_u32[0];
  v159.m128_f32[3] = v118 * _mm_shuffle_ps(v119, v119, 255).m128_f32[0];
  v120 = sub_1E5DCDC7170(v159.m128_f32);
  v121 = *(_QWORD *)(v1 + 888);
  v122 = *(float *)(v1 + 896) - *(float *)(v1 + 888);
  v123 = *(float *)(v1 + 900) - *(float *)(v1 + 892);
  v159 = *(__m128 *)(v1 + 268);
  v177 = v121;
  *(float *)&v176 = *(float *)&v121 + v122;
  *((float *)&v176 + 1) = *((float *)&v121 + 1) + v123;
  v124 = sub_1E5DCDC7170(v159.m128_f32);
  sub_1E5DCDF9FB0(*(_QWORD *)(v1 + 2176), (int *)&v177, (int *)&v176, v124, 0.0, 0);
  v125 = fmodf(v115, 32.0);
  if ( v122 > v125 )
  {
    *((float *)&v176 + 1) = *((float *)&v121 + 1) + v123;
    *((float *)&v177 + 1) = *((float *)&v121 + 1) + 0.0;
    do
    {
      *(float *)&v176 = v125 + *(float *)&v121;
      *(float *)&v177 = v125 + *(float *)&v121;
      sub_1E5DCDF9D50(*(_QWORD *)(v1 + 2176), (float *)&v177, (float *)&v176, v120, 1.0);
      v125 = v125 + 32.0;
    }
    while ( v122 > v125 );
  }
  v126 = fmodf(v116, 32.0);
  if ( v123 > v126 )
  {
    *(float *)&v176 = v122 + *(float *)&v121;
    *(float *)&v177 = *(float *)&v121 + 0.0;
    do
    {
      *((float *)&v176 + 1) = v126 + *((float *)&v121 + 1);
      *((float *)&v177 + 1) = v126 + *((float *)&v121 + 1);
      sub_1E5DCDF9D50(*(_QWORD *)(v1 + 2176), (float *)&v177, (float *)&v176, v120, 1.0);
      v126 = v126 + 32.0;
    }
    while ( v123 > v126 );
  }
  v176 = v1;
  sub_1E5DCDFC560((int *)(*(_QWORD *)(v1 + 2176) + 168LL), *(int **)(v1 + 2176), 0);
  v127 = *(_DWORD *)(*(_QWORD *)(v1 + 2176) + 172LL);
  sub_1E5DCE2F320(v128, *(_QWORD *)(v1 + 2176) + 168LL, v127 + 3);
  sub_1E5DCE2F480(*(_QWORD *)(v1 + 2176), 3, v127);
  sub_1E5DCE2F480(*(_QWORD *)(v1 + 2176), 4, v127 + 1);
  sub_1E5DCE2F480(*(_QWORD *)(v1 + 2176), 1, v127 + 2);
  sub_1E5DCE34560(&v176, v127);
  sub_1E5DCE34560(&v176, v127 + 1);
  sub_1E5DCE34560(&v176, v127 + 2);
  sub_1E5DCC36590((char **)(v1 + 784), (const void **)(v1 + 760));
  v129 = *(__int64 ***)(v1 + 792);
  for ( nn = *(__int64 ***)(v1 + 784); nn != v129; ++nn )
  {
    v131 = *nn;
    if ( `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_8,unsigned __int64>(
           *(_QWORD *)(v1 + 760),
           *(_QWORD *)(v1 + 768),
           *nn) != *(_QWORD *)(v1 + 768)
      && !*((_DWORD *)v131 + 4) )
    {
      v132 = fmaxf(0.0, *(float *)(qword_1E5DD3EA8C8 + 24)) + *((float *)v131 + 5);
      *((float *)v131 + 5) = v132;
      v133 = *v131;
      if ( *((float *)v131 + 6) <= v132 )
      {
        (*(void (__fastcall **)(__int64 *))(v133 + 16))(v131);
        sub_1E5DCE39C40(v131);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *))(v133 + 32))(v131);
      }
    }
  }
  sub_1E5DCDFC1E0(*(_QWORD *)(v1 + 2176) + 168LL, *(int **)(v1 + 2176));
  if ( *(_BYTE *)(v1 + 984) )
    sub_1E5DCE27500(v1 + 808);
  v134 = *(_QWORD *)(v1 + 2176);
  v135 = *(_DWORD *)(v134 + 168);
  *(_DWORD *)(v134 + 168) = *(_DWORD *)(v1 + 2192);
  *(_DWORD *)(v1 + 2192) = v135;
  v136 = *(_DWORD *)(v134 + 172);
  *(_DWORD *)(v134 + 172) = *(_DWORD *)(v1 + 2196);
  *(_DWORD *)(v1 + 2196) = v136;
  v137 = *(_DWORD *)(v1 + 2200);
  *(_DWORD *)(v1 + 2200) = *(_DWORD *)(v134 + 176);
  *(_DWORD *)(v134 + 176) = v137;
  v138 = *(_DWORD *)(v1 + 2204);
  *(_DWORD *)(v1 + 2204) = *(_DWORD *)(v134 + 180);
  *(_DWORD *)(v134 + 180) = v138;
  v139 = *(_QWORD *)(v1 + 2208);
  *(_QWORD *)(v1 + 2208) = *(_QWORD *)(v134 + 184);
  *(_QWORD *)(v134 + 184) = v139;
  v140 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
  v159 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
  *(float *)&v176 = *(float *)(v1 + 836) - 1.0;
  *((float *)&v176 + 1) = *(float *)(v1 + 840) - 1.0;
  *(float *)&v177 = *(float *)(v1 + 828) + 1.0;
  *((float *)&v177 + 1) = *(float *)(v1 + 832) + 1.0;
  v141 = sub_1E5DCDC7170(v159.m128_f32);
  sub_1E5DCDF9EB0(*(_QWORD *)(v1 + 2176), (float *)&v177, (float *)&v176, v141, 0.0, 0, 1.0);
  v159 = v140;
  v142 = sub_1E5DCDC7170(v159.m128_f32);
  sub_1E5DCDF9EB0(*(_QWORD *)(v1 + 2176), (float *)(v1 + 828), (float *)(v1 + 836), v142, 0.0, 0, 1.0);
  --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
  if ( !*(_QWORD *)(v1 + 1176) && *(_BYTE *)(v1 + 116) && *(_QWORD *)(v1 + 2120) != *(_QWORD *)(v1 + 2128) )
  {
    v143 = *(_QWORD *)(v1 + 704);
    for ( i1 = *(_QWORD *)(v1 + 696); i1 != v143; i1 += 8 )
      *(_BYTE *)(*(_QWORD *)i1 + 17LL) = 0;
    v145 = *(_QWORD *)(v1 + 696);
    if ( v145 != *(_QWORD *)(v1 + 704) )
      *(_QWORD *)(v1 + 704) = v145;
    v146 = *(__m128 **)(v1 + 2128);
    v147 = *(__m128 **)(v1 + 2120);
    if ( v147 != v146 )
    {
      while ( 1 )
      {
        v148 = *v147;
        v159 = *v147;
        v149 = v147->m128_i32[2];
        if ( v149 == 1 )
          break;
        if ( v149 == 2 )
        {
          v153 = sub_1E5DCE35590(v1, v148.m128_u64[0]);
          goto LABEL_235;
        }
        if ( v149 == 3 )
        {
          v153 = sub_1E5DCE35520(v1, v148.m128_u64[0]);
LABEL_235:
          v152 = v153;
LABEL_236:
          if ( v152 )
          {
            v176 = v152;
            sub_1E5DCC4D040((const void **)(v1 + 696), &v176);
            *(_BYTE *)(v152 + 17) = 1;
          }
        }
        if ( ++v147 == v146 )
          goto LABEL_239;
      }
      v150 = *(_QWORD **)(v1 + 624);
      v151 = *(_QWORD **)(v1 + 632);
      if ( v150 == v151 )
      {
LABEL_230:
        v152 = 0;
      }
      else
      {
        while ( 1 )
        {
          v152 = v150[1];
          if ( *v150 == v159.m128_u64[0] )
            break;
          v150 += 2;
          if ( v150 == v151 )
            goto LABEL_230;
        }
      }
      goto LABEL_236;
    }
  }
LABEL_239:
  v154 = *(const void **)(v1 + 696);
  v155 = *(const void **)(v1 + 720);
  v156 = *(_QWORD *)(v1 + 728) - (_QWORD)v155;
  v157 = *(_QWORD *)(v1 + 704) - (_QWORD)v154;
  if ( v156 != v157 || (LODWORD(v157) = memcmp(v155, v154, v156), (_DWORD)v157) )
  {
    *(_BYTE *)(v1 + 2088) = 1;
    *(_DWORD *)(v1 + 2092) |= 8u;
  }
  if ( *(_BYTE *)(v1 + 2088) && !*(_QWORD *)(v1 + 1176) )
    LODWORD(v157) = sub_1E5DCE35600(v1);
  *(_QWORD *)(v1 + 2176) = 0;
  *(_BYTE *)(v1 + 116) = 0;
  return v157;
}

