// RVA 0x1cb370  size 4838 B  kind function
// class -
// symbol sub_1E5DCDCB370  category unclassified
// body is Hex-Rays output, unmodified: 001cb370.c
// RVA 0x1CB370  EA 0x1E5DCDCB370  size 4838
// name sub_1E5DCDCB370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCB370(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r14
  _DWORD *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbp
  int v10; // edi
  const CHAR *v11; // rcx
  __int64 v12; // rax
  void *v13; // rbp
  float v14; // xmm0_4
  float v15; // xmm0_4
  double v16; // xmm0_8
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  float v20; // xmm8_4
  __int64 v21; // rax
  float v22; // xmm1_4
  float v23; // xmm2_4
  int v24; // eax
  int v25; // ecx
  float v26; // xmm1_4
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // ecx
  __int64 v30; // rbp
  __int64 v31; // rcx
  __int64 *v32; // rcx
  __int64 *i; // rdx
  __int64 v34; // rax
  __m128 v35; // xmm2
  __m128 v36; // xmm4
  float v37; // xmm0_4
  float v38; // xmm3_4
  float v39; // xmm1_4
  __int64 v40; // rcx
  float v41; // xmm1_4
  __int64 v42; // rdx
  float v43; // xmm1_4
  __int64 v44; // rax
  float v45; // xmm4_4
  float v46; // xmm7_4
  float v47; // xmm6_4
  __int64 v48; // rax
  float v49; // xmm5_4
  __int64 v50; // xmm0_8
  __int64 v51; // rcx
  __int64 j; // rdx
  float v53; // xmm1_4
  _BYTE *v54; // r14
  int k; // esi
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  int v59; // r8d
  int v60; // edx
  __int64 *v61; // rcx
  __int64 *m; // rdx
  __int64 v63; // rax
  int v64; // eax
  int v65; // eax
  int v66; // eax
  float v67; // xmm1_4
  int v68; // eax
  int v69; // ecx
  float v70; // xmm0_4
  int v71; // eax
  int v72; // eax
  int v73; // eax
  int v74; // ecx
  __int64 v75; // rax
  float v76; // xmm0_4
  float v77; // xmm0_4
  float v78; // xmm1_4
  float v79; // xmm2_4
  __int64 v80; // rdx
  __int64 v81; // r10
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // r9
  float *v85; // rcx
  float v86; // xmm1_4
  __int64 v87; // r10
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // r8
  int v91; // eax
  float v92; // xmm1_4
  __int128 v93; // xmm0
  float v94; // xmm0_4
  __int64 *v95; // r14
  __int64 *n; // rbp
  __int64 v97; // rsi
  char v98; // cl
  __int16 v99; // ax
  __int64 v100; // rcx
  void *v101; // rcx
  void *v102; // rcx
  void *v103; // rcx
  void *v104; // rcx
  int v105; // ebp
  __int64 v106; // r15
  __int64 v107; // r14
  float v108; // xmm0_4
  __int64 v109; // r13
  __int64 v110; // rsi
  void *v111; // rcx
  void *v112; // rcx
  int v113; // edx
  __int64 v114; // rcx
  __int64 v115; // rsi
  __int64 ii; // rbp
  float v117; // xmm0_4
  _QWORD *v118; // rsi
  void *v119; // rcx
  void *v120; // rcx
  __int64 v121; // rax
  int v122; // eax
  __int64 v123; // rdx
  __int64 *v124; // r8
  __int64 v125; // rcx
  int v126; // ecx
  __int64 v127; // rdx
  int v128; // ecx
  int v129; // ecx
  __int64 v130; // rdx
  int v131; // ecx
  _DWORD *v132; // rsi
  int v133; // ecx
  __int64 v134; // rdx
  int v135; // ecx
  __int64 v136; // rsi
  int v137; // ebp
  int v138; // r14d
  __int64 v139; // rax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // rcx
  __int64 v144; // rsi
  int v145; // ebp
  int v146; // ecx
  __int64 v147; // rdx
  int v148; // ecx
  __int64 v149; // rcx
  int v150; // eax
  __int64 v151; // r8
  char v152; // al
  char v153; // al
  char v154; // al
  char v155; // al
  _DWORD *v156; // rax
  __int64 result; // rax
  int v158; // edi
  __int64 v159; // rdi
  __int64 jj; // rsi
  _QWORD v161[4]; // [rsp+20h] [rbp-98h]
  __int64 v162; // [rsp+C0h] [rbp+8h] BYREF

  v2 = qword_1E5DD3EA8C8;
  v3 = qword_1E5DD3EA8C8;
  v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 24408) - 1;
  if ( v4 >= 0 )
  {
    v5 = v4;
    v6 = 32LL * v4;
    do
    {
      v7 = (_DWORD *)(v6 + *(_QWORD *)(v2 + 24416));
      if ( v7[1] == 7 )
      {
        memmove(v7, v7 + 8, 32 * (*(int *)(v2 + 24408) - v5) - 32);
        --*(_DWORD *)(v2 + 24408);
      }
      --v5;
      v6 -= 32;
      --v4;
    }
    while ( v4 >= 0 );
  }
  v8 = *(_QWORD *)(v2 + 24416);
  v9 = v8 + 32LL * *(int *)(v2 + 24408);
  if ( v8 != v9 )
  {
    do
    {
      if ( !*(_DWORD *)(v8 + 4) )
        (*(void (__fastcall **)(__int64, __int64))(v8 + 16))(v3, v8);
      v8 += 32;
    }
    while ( v8 != v9 );
    v2 = qword_1E5DD3EA8C8;
  }
  if ( *(_BYTE *)(v2 + 94) && (*(_BYTE *)(v2 + 12) & 2) == 0 )
    *(_BYTE *)(v2 + 94) = 0;
  v10 = 0;
  if ( !*(_BYTE *)(v2 + 24336) )
  {
    v11 = *(const CHAR **)(v2 + 32);
    if ( v11 )
    {
      v162 = 0;
      v12 = sub_1E5DCDC68E0(v11, a2, &v162);
      v13 = (void *)v12;
      if ( v12 )
      {
        if ( v162 )
          sub_1E5DCDDDA00(v12);
        sub_1E5DCDCA910(v13);
      }
    }
    *(_BYTE *)(v2 + 24336) = 1;
  }
  v14 = *(float *)(v2 + 24340);
  if ( v14 > 0.0 )
  {
    v15 = v14 - *(float *)(v2 + 24);
    *(float *)(v2 + 24340) = v15;
    if ( v15 <= 0.0 )
    {
      if ( !*(_QWORD *)(v2 + 32) )
        *(_BYTE *)(v2 + 206) = 1;
      *(_DWORD *)(v2 + 24340) = 0;
    }
  }
  ++*(_DWORD *)(v3 + 16288);
  v16 = *(float *)(v3 + 24);
  *(_BYTE *)(v3 + 16300) = 1;
  *(_WORD *)(v3 + 24164) = 0;
  *(_DWORD *)(v3 + 16440) = 0;
  *(double *)(v3 + 16280) = v16 + *(double *)(v3 + 16280);
  v17 = *(_DWORD *)(v3 + 24188);
  if ( v17 < 0 )
  {
    v18 = 0;
    v19 = v17 / 2 + v17;
    if ( v19 > 0 )
      v18 = (unsigned int)v19;
    sub_1E5DCDDFD30(v3 + 24184, v18);
  }
  v20 = 3.4028235e38;
  *(_DWORD *)(v3 + 24184) = 0;
  v21 = *(int *)(v3 + 24980);
  v22 = *(float *)(v3 + 24);
  *(float *)(v3 + 24988) = (float)(v22 - *(float *)(v3 + 4 * v21 + 24740)) + *(float *)(v3 + 24988);
  *(float *)(v3 + 4 * v21 + 24740) = v22;
  v23 = *(float *)(v3 + 24988);
  v24 = *(_DWORD *)(v3 + 24984) + 1;
  *(_DWORD *)(v3 + 24980) = (*(_DWORD *)(v3 + 24980) + 1) % 60;
  v25 = 60;
  if ( v24 < 60 )
    v25 = v24;
  *(_DWORD *)(v3 + 24984) = v25;
  if ( v23 <= 0.0 )
    v26 = 3.4028235e38;
  else
    v26 = 1.0 / (float)(v23 / (float)v25);
  *(float *)(v3 + 212) = v26;
  v27 = *(_DWORD *)(v3 + 16340);
  if ( v27 < 0 )
  {
    v28 = 0;
    v29 = v27 / 2 + v27;
    if ( v29 > 0 )
      v28 = (unsigned int)v29;
    sub_1E5DCDDFC10(v3 + 16336, v28);
  }
  *(_DWORD *)(v3 + 16336) = 0;
  sub_1E5DCDD5D40(*(unsigned __int8 *)(v3 + 90));
  v30 = qword_1E5DD3EA8C8;
  v31 = **(_QWORD **)(qword_1E5DD3EA8C8 + 19216);
  *(_QWORD *)v31 = 5;
  *(_DWORD *)(v31 + 8) = 0;
  *(_QWORD *)(v31 + 12) = *(_QWORD *)(v30 + 16);
  v32 = *(__int64 **)(v30 + 19216);
  for ( i = &v32[*(int *)(v30 + 19208)]; v32 != i; *(float *)(v34 + 28) = fmaxf(0.0, v39) )
  {
    v34 = *v32++;
    v35 = (__m128)*(unsigned __int64 *)(v34 + 184);
    v36 = (__m128)*(unsigned __int64 *)(v34 + 192);
    v37 = *(float *)(v34 + 4) + v35.m128_f32[0];
    v38 = *(float *)(v34 + 16);
    *(_QWORD *)(v34 + 168) = v35.m128_u64[0];
    *(_QWORD *)(v34 + 192) = 0;
    *(float *)(v34 + 20) = v37;
    *(_QWORD *)(v34 + 184) = 0;
    *(_QWORD *)(v34 + 176) = v36.m128_u64[0];
    *(float *)(v34 + 24) = _mm_shuffle_ps(v35, v35, 85).m128_f32[0] + *(float *)(v34 + 8);
    v39 = (float)(*(float *)(v34 + 12) - *(float *)(v34 + 168)) + *(float *)(v34 + 176);
    *(float *)(v34 + 32) = fmaxf(
                             0.0,
                             (float)(v38 - _mm_shuffle_ps(v35, v35, 85).m128_f32[0])
                           + _mm_shuffle_ps(v36, v36, 85).m128_f32[0]);
  }
  *(_BYTE *)(*(_QWORD *)(v3 + 56) + 24LL) = 1;
  v40 = *(_QWORD *)(v30 + 72);
  if ( !v40 )
    v40 = **(_QWORD **)(*(_QWORD *)(v30 + 56) + 96LL);
  v41 = *(float *)(v30 + 64);
  v42 = *(_QWORD *)(v30 + 16456);
  *(_QWORD *)(v30 + 15736) = v40;
  *(float *)(v30 + 15748) = fmaxf(1.0, (float)(v41 * *(float *)(v40 + 20)) * *(float *)(v40 + 100));
  if ( v42 )
  {
    v43 = *(float *)(v42 + 656) * *(float *)(*(_QWORD *)v42 + 15748LL);
    v44 = *(_QWORD *)(v42 + 872);
    if ( v44 )
      v43 = v43 * *(float *)(v44 + 656);
  }
  else
  {
    v43 = 0.0;
  }
  v45 = -3.4028235e38;
  v46 = 3.4028235e38;
  *(float *)(v30 + 15744) = v43;
  v47 = 3.4028235e38;
  v48 = *(_QWORD *)(v40 + 64);
  v49 = -3.4028235e38;
  v50 = *(_QWORD *)(v48 + 80);
  *(_QWORD *)(v30 + 16272) = v48 + 136;
  *(float *)(v30 + 15768) = v43;
  *(_QWORD *)(v30 + 15752) = v50;
  *(_QWORD *)(v30 + 15760) = v40;
  v51 = *(_QWORD *)(v3 + 19216);
  for ( j = v51 + 8LL * *(int *)(v3 + 19208); v51 != j; v51 += 8 )
  {
    if ( v46 > *(float *)(*(_QWORD *)v51 + 4LL) )
      v46 = *(float *)(*(_QWORD *)v51 + 4LL);
    if ( v47 > *(float *)(*(_QWORD *)v51 + 8LL) )
      v47 = *(float *)(*(_QWORD *)v51 + 8LL);
    if ( (float)(*(float *)(*(_QWORD *)v51 + 4LL) + *(float *)(*(_QWORD *)v51 + 12LL)) > v45 )
      v45 = *(float *)(*(_QWORD *)v51 + 4LL) + *(float *)(*(_QWORD *)v51 + 12LL);
    if ( (float)(*(float *)(*(_QWORD *)v51 + 8LL) + *(float *)(*(_QWORD *)v51 + 16LL)) > v49 )
      v49 = *(float *)(*(_QWORD *)v51 + 8LL) + *(float *)(*(_QWORD *)v51 + 16LL);
  }
  *(float *)(v3 + 15780) = v46;
  *(float *)(v3 + 15784) = v47;
  *(float *)(v3 + 15788) = v45;
  *(float *)(v3 + 15792) = v49;
  v53 = *(float *)(v3 + 14800);
  *(_DWORD *)(v3 + 15772) = *(_DWORD *)(v3 + 14796);
  if ( *(float *)(v3 + 15776) != v53 )
  {
    v54 = (_BYTE *)(v3 + 16204);
    *(float *)(v3 + 15776) = v53;
    for ( k = 0; k < 64; ++k )
    {
      if ( k )
      {
        sub_1E5DD166180();
        v58 = 2 * (((int)sub_1E5DD0D37F0(v57, v56) + 1) / 2);
        if ( v58 >= 4 )
        {
          if ( v58 > 512 )
            LOBYTE(v58) = 0;
        }
        else
        {
          LOBYTE(v58) = 4;
        }
      }
      else
      {
        LOBYTE(v58) = 48;
      }
      *v54++ = v58;
    }
    *(float *)(v3 + 16200) = *(float *)(v3 + 15776) / (float)(1.0 - sub_1E5DD166ED0());
  }
  v59 = 0;
  *(_DWORD *)(v3 + 15796) = 0;
  if ( *(_BYTE *)(v3 + 14792) )
  {
    *(_DWORD *)(v3 + 15796) = 1;
    v59 = 1;
  }
  v60 = v59;
  if ( *(_BYTE *)(v3 + 14793) && (**(_BYTE **)(*(_QWORD *)(v3 + 15736) + 64LL) & 4) == 0 )
  {
    v60 = v59 | 2;
    *(_DWORD *)(v3 + 15796) = v59 | 2;
  }
  if ( *(_BYTE *)(v3 + 14794) )
  {
    v60 |= 4u;
    *(_DWORD *)(v3 + 15796) = v60;
  }
  if ( (*(_BYTE *)(v3 + 12) & 8) != 0 )
    *(_DWORD *)(v3 + 15796) = v60 | 8;
  v61 = *(__int64 **)(v3 + 19216);
  for ( m = &v61[*(int *)(v3 + 19208)]; v61 != m; *(_BYTE *)(v63 + 72) = 0 )
    v63 = *v61++;
  if ( *(_BYTE *)(v3 + 19760) )
  {
    v64 = *(_DWORD *)(v3 + 19788);
    if ( v64 == *(_DWORD *)(v3 + 16552) )
    {
      if ( *(_DWORD *)(v30 + 16552) == v64 )
        *(_DWORD *)(v30 + 16556) = v64;
      if ( *(_DWORD *)(v30 + 16600) == v64 )
        *(_BYTE *)(v30 + 16604) = 1;
    }
  }
  if ( !*(_DWORD *)(v3 + 16536) )
  {
    *(_DWORD *)(v3 + 16544) = 0;
LABEL_89:
    *(_DWORD *)(v3 + 16548) = 0;
    goto LABEL_90;
  }
  v65 = *(_DWORD *)(v3 + 16532);
  if ( v65 && *(_DWORD *)(v3 + 16552) == v65 )
    goto LABEL_89;
LABEL_90:
  v66 = *(_DWORD *)(v3 + 16532);
  if ( v66 )
  {
    v67 = *(float *)(v3 + 24);
    *(float *)(v3 + 16544) = v67 + *(float *)(v3 + 16544);
    if ( *(_DWORD *)(v3 + 16552) != v66 )
      *(float *)(v3 + 16548) = v67 + *(float *)(v3 + 16548);
  }
  *(_DWORD *)(v3 + 16536) = v66;
  v68 = *(_DWORD *)(v3 + 16552);
  *(_DWORD *)(v3 + 16532) = 0;
  *(_WORD *)(v3 + 16540) = 0;
  if ( v68 && *(_DWORD *)(v3 + 16556) != v68 && *(_DWORD *)(v3 + 16600) == v68 )
  {
    if ( (*(_BYTE *)(v3 + 24564) & 1) != 0 )
      sub_1E5DCDDE510("NewFrame(): ClearActiveID() because it isn't marked alive anymore!\n");
    sub_1E5DCDCA250(0, 0);
    v30 = qword_1E5DD3EA8C8;
  }
  v69 = *(_DWORD *)(v3 + 16552);
  if ( v69 )
    *(float *)(v3 + 16560) = *(float *)(v3 + 24) + *(float *)(v3 + 16560);
  v70 = *(float *)(v3 + 24) + *(float *)(v3 + 16620);
  *(_QWORD *)(v3 + 16608) = *(_QWORD *)(v3 + 16584);
  *(_BYTE *)(v3 + 16605) = *(_BYTE *)(v3 + 16568);
  v71 = *(_DWORD *)(v3 + 24040);
  *(float *)(v3 + 16620) = v70;
  *(_DWORD *)(v3 + 16600) = v69;
  *(_DWORD *)(v3 + 16556) = 0;
  *(_BYTE *)(v3 + 16569) = 0;
  *(_BYTE *)(v3 + 16604) = 0;
  *(_BYTE *)(v3 + 16564) = 0;
  if ( v71 && v69 != v71 )
    *(_DWORD *)(v3 + 24040) = 0;
  if ( v69 )
  {
    v72 = *(_DWORD *)(v3 + 18824);
    if ( v72 && (v72 & 2) != 0 )
    {
      v73 = *(_DWORD *)(v3 + 16552);
      *(_DWORD *)(v30 + 16796) = v73;
      *(_DWORD *)(v30 + 16792) = v73;
      *(_WORD *)(v30 + 16800) = 0;
    }
  }
  else
  {
    *(_DWORD *)(v3 + 18816) = 0;
    *(_BYTE *)(v3 + 18820) = 0;
    *(_DWORD *)(v3 + 18824) = 0;
  }
  v74 = *(_DWORD *)(v3 + 20128);
  if ( v74 )
  {
    if ( *(float *)(v3 + 20156) >= *(float *)(v3 + 15716) )
      *(_DWORD *)(v3 + 20144) = v74;
  }
  else
  {
    *(_DWORD *)(v3 + 20144) = 0;
  }
  v75 = *(_QWORD *)(v3 + 16464);
  if ( v75 )
  {
    if ( *(float *)(v3 + 20156) >= *(float *)(v3 + 15716) )
      *(_DWORD *)(v3 + 20148) = *(_DWORD *)(v75 + 16);
  }
  else
  {
    *(_DWORD *)(v3 + 20148) = 0;
  }
  v76 = *(float *)(v3 + 20136);
  *(_DWORD *)(v3 + 20132) = v74;
  if ( v74 )
  {
    v77 = v76 + *(float *)(v3 + 24);
    *(_DWORD *)(v3 + 20140) = 0;
    *(_DWORD *)(v3 + 20128) = 0;
    *(float *)(v3 + 20136) = v77;
  }
  else if ( v76 > 0.0 )
  {
    v78 = *(float *)(v3 + 24) + *(float *)(v3 + 20140);
    v79 = *(float *)(v3 + 24) + *(float *)(v3 + 24);
    *(float *)(v3 + 20140) = v78;
    if ( v78 >= fmaxf(0.25, v79) )
      *(_QWORD *)(v3 + 20136) = 0;
  }
  *(_DWORD *)(v3 + 19872) = *(_DWORD *)(v3 + 19868);
  *(_QWORD *)(v3 + 19864) = 2139095039;
  *(_WORD *)(v3 + 19761) = 0;
  *(_DWORD *)(v3 + 19880) = 0;
  sub_1E5DCDD4840();
  sub_1E5DCDDA1D0();
  sub_1E5DCDD4FB0();
  sub_1E5DCDCAF30();
  v81 = qword_1E5DD3EA8C8;
  v82 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16480);
  if ( v82 )
  {
    v83 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    *(_DWORD *)(qword_1E5DD3EA8C8 + 16556) = v83;
    if ( *(_DWORD *)(v81 + 16600) == v83 )
      *(_BYTE *)(v81 + 16604) = 1;
    v84 = *(_QWORD *)(v82 + 888);
    if ( *(_BYTE *)(v81 + 3664) )
    {
      v85 = (float *)(v81 + 3656);
      if ( v81 == -3656 )
        v85 = nullptr;
      if ( *v85 >= -256000.0 && v85[1] >= -256000.0 )
      {
        v86 = *(float *)(v81 + 3660) - *(float *)(v81 + 16576);
        *(float *)&v162 = *(float *)(v81 + 3656) - *(float *)(v81 + 16572);
        *((float *)&v162 + 1) = v86;
        sub_1E5DCDD35B0(v84, &v162, 1);
        sub_1E5DCDD2B30(*(_QWORD *)(v87 + 16480), 0);
        goto LABEL_138;
      }
    }
    *(_QWORD *)(v81 + 16480) = 0;
    goto LABEL_137;
  }
  v88 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16584);
  if ( v88 )
  {
    v89 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
    if ( *(_DWORD *)(v88 + 124) == v89 )
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 16556) = v89;
      if ( *(_DWORD *)(v81 + 16600) == v89 )
        *(_BYTE *)(v81 + 16604) = 1;
      if ( !*(_BYTE *)(v81 + 3664) )
LABEL_137:
        sub_1E5DCDCA250(0, 0);
    }
  }
LABEL_138:
  v90 = qword_1E5DD3EA8C8;
  v91 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) - 1;
  if ( v91 < 0 )
  {
LABEL_143:
    if ( !*(_QWORD *)(v3 + 19704) || *(float *)(v3 + 19732) <= 0.0 )
    {
      v92 = fmaxf(*(float *)(v3 + 19756) - (float)(*(float *)(v3 + 24) * 10.0), 0.0);
      goto LABEL_147;
    }
  }
  else
  {
    v80 = v91;
    v88 = 56LL * v91;
    v90 = v88 + *(_QWORD *)(qword_1E5DD3EA8C8 + 19160) + 8LL;
    while ( !*(_QWORD *)v90 || (*(_DWORD *)(*(_QWORD *)v90 + 20LL) & 0x8000000) == 0 )
    {
      v90 -= 56;
      if ( --v80 < 0 )
        goto LABEL_143;
    }
  }
  v92 = fminf((float)(*(float *)(v3 + 24) * 6.0) + *(float *)(v3 + 19756), 1.0);
LABEL_147:
  *(float *)(v3 + 19756) = v92;
  v93 = *(_OWORD *)(v3 + 24304);
  *(_DWORD *)(v3 + 20152) = 0;
  *(_QWORD *)(v3 + 24996) = -1;
  *(_OWORD *)(v3 + 24320) = v93;
  *(_DWORD *)(v3 + 24992) = -1;
  *(_BYTE *)(v3 + 24304) = 0;
  sub_1E5DCDD54C0(v88, v80, v90);
  if ( !*(_BYTE *)(v3 + 16303) )
  {
    v94 = *(float *)(v3 + 96);
    if ( v94 >= 0.0 )
      v20 = (float)*(double *)(v3 + 16280) - v94;
  }
  v95 = *(__int64 **)(v3 + 16368);
  for ( n = &v95[*(int *)(v3 + 16360)]; v95 != n; ++v95 )
  {
    v97 = *v95;
    v98 = *(_BYTE *)(*v95 + 182);
    v99 = *(_WORD *)(*v95 + 194);
    *(_BYTE *)(v97 + 183) = v98;
    *(_BYTE *)(v97 + 182) = 0;
    *(_BYTE *)(v97 + 184) = 0;
    *(_WORD *)(v97 + 196) = v99;
    *(_WORD *)(v97 + 194) = 0;
    if ( !v98 && !*(_BYTE *)(v97 + 996) && v20 > *(float *)(v97 + 612) )
    {
      v100 = *(_QWORD *)(v97 + 664);
      *(_BYTE *)(v97 + 996) = 1;
      *(_DWORD *)(v97 + 988) = *(_DWORD *)(v100 + 20);
      *(_DWORD *)(v97 + 992) = *(_DWORD *)(v100 + 36);
      v101 = *(void **)(v97 + 248);
      if ( v101 )
      {
        *(_QWORD *)(v97 + 240) = 0;
        sub_1E5DCDCA910(v101);
        *(_QWORD *)(v97 + 248) = 0;
      }
      sub_1E5DCDF72D0(*(_QWORD *)(v97 + 664));
      v102 = *(void **)(v97 + 408);
      if ( v102 )
      {
        *(_QWORD *)(v97 + 400) = 0;
        sub_1E5DCDCA910(v102);
        *(_QWORD *)(v97 + 408) = 0;
      }
      v103 = *(void **)(v97 + 464);
      if ( v103 )
      {
        *(_QWORD *)(v97 + 456) = 0;
        sub_1E5DCDCA910(v103);
        *(_QWORD *)(v97 + 464) = 0;
      }
      v104 = *(void **)(v97 + 480);
      if ( v104 )
      {
        *(_QWORD *)(v97 + 472) = 0;
        sub_1E5DCDCA910(v104);
        *(_QWORD *)(v97 + 480) = 0;
      }
    }
  }
  v105 = 0;
  if ( *(int *)(v3 + 20016) > 0 )
  {
    v106 = 0;
    v107 = 0;
    do
    {
      v108 = *(float *)(v107 + *(_QWORD *)(v3 + 20024));
      if ( v108 >= 0.0 && v20 > v108 )
      {
        v109 = qword_1E5DD3EA8C8;
        v110 = v106 + *(_QWORD *)(v3 + 19984);
        *(_QWORD *)(v110 + 496) = 0;
        v111 = *(void **)(v110 + 488);
        if ( v111 )
        {
          *(_QWORD *)(v110 + 480) = 0;
          sub_1E5DCDCA910(v111);
          *(_QWORD *)(v110 + 488) = 0;
        }
        *(_BYTE *)(v110 + 569) = 1;
        v112 = *(void **)(v110 + 408);
        if ( v112 )
        {
          *(_QWORD *)(v110 + 400) = 0;
          sub_1E5DCDCA910(v112);
          *(_QWORD *)(v110 + 408) = 0;
        }
        v113 = 0;
        *(_BYTE *)(v110 + 583) = 1;
        if ( *(int *)(v110 + 108) > 0 )
        {
          v114 = 0;
          do
          {
            v114 += 112;
            ++v113;
            *(_WORD *)(*(_QWORD *)(v110 + 24) + v114 - 32) = -1;
          }
          while ( v113 < *(_DWORD *)(v110 + 108) );
        }
        *(_DWORD *)(*(_QWORD *)(v109 + 20024) + 4LL * (int)((v110 - *(_QWORD *)(v109 + 19984)) / 592)) = -1082130432;
      }
      ++v105;
      v107 += 4;
      v106 += 592;
    }
    while ( v105 < *(_DWORD *)(v3 + 20016) );
  }
  v115 = *(_QWORD *)(v3 + 19968);
  for ( ii = v115 + 120LL * *(int *)(v3 + 19960); v115 != ii; v115 += 120 )
  {
    v117 = *(float *)(v115 + 4);
    if ( v117 >= 0.0 && v20 > v117 )
    {
      sub_1E5DCDFBFE0(v115 + 24);
      *(_DWORD *)(v115 + 4) = -1082130432;
    }
  }
  if ( *(_BYTE *)(v3 + 16303) )
  {
    v118 = (_QWORD *)qword_1E5DD3EA8C8;
    v119 = *(void **)(qword_1E5DD3EA8C8 + 19128);
    if ( v119 )
    {
      *(_QWORD *)(qword_1E5DD3EA8C8 + 19120) = 0;
      sub_1E5DCDCA910(v119);
      v118[2391] = 0;
    }
    v120 = (void *)v118[2393];
    if ( v120 )
    {
      v118[2392] = 0;
      sub_1E5DCDCA910(v120);
      v118[2393] = 0;
    }
    sub_1E5DCE073A0();
  }
  v121 = *(_QWORD *)(v3 + 19224);
  *(_BYTE *)(v3 + 16303) = 0;
  if ( v121 && !*(_BYTE *)(v121 + 183) )
  {
    v122 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16376) - 1;
    if ( v122 < 0 )
    {
LABEL_195:
      v125 = 0;
    }
    else
    {
      v123 = v122;
      v124 = (__int64 *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 0x4000) + 8LL * v122);
      while ( 1 )
      {
        v125 = *v124;
        if ( *v124 )
        {
          if ( *(_BYTE *)(v125 + 183) && (*(_DWORD *)(v125 + 20) & 0x40200) != 0x40200 )
            break;
        }
        --v124;
        if ( --v123 < 0 )
          goto LABEL_195;
      }
    }
    sub_1E5DCDD2B30(v125, 1);
  }
  v126 = *(_DWORD *)(v3 + 16412);
  if ( v126 < 0 )
  {
    v127 = 0;
    v128 = v126 / 2 + v126;
    if ( v128 > 0 )
      v127 = (unsigned int)v128;
    sub_1E5DCDDFB80(v3 + 16408, v127);
  }
  *(_DWORD *)(v3 + 16408) = 0;
  v129 = *(_DWORD *)(v3 + 19172);
  if ( v129 < 0 )
  {
    v130 = 0;
    v131 = v129 / 2 + v129;
    if ( v131 > 0 )
      v130 = (unsigned int)v131;
    sub_1E5DCDDFA50(v3 + 19168, v130);
  }
  v132 = (_DWORD *)(v3 + 19120);
  *(_DWORD *)(v3 + 19168) = 0;
  v133 = *(_DWORD *)(v3 + 19124);
  if ( v133 < 0 )
  {
    v134 = 0;
    v135 = v133 / 2 + v133;
    if ( v135 > 0 )
      v134 = (unsigned int)v135;
    sub_1E5DCDDFD30(v3 + 19120, v134);
  }
  *v132 = 0;
  if ( !*(_DWORD *)(v3 + 19124) )
    sub_1E5DCDDFD30(v3 + 19120, 8);
  *(_DWORD *)(*(_QWORD *)(v3 + 19128) + 4LL * (int)(*v132)++) = 0;
  sub_1E5DCDDEEE0(v3 + 19136, 0);
  v136 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 24616) = 0;
  if ( *(_BYTE *)(v136 + 24611) )
  {
    v137 = *(_DWORD *)(v136 + 16536);
    *(_DWORD *)(v136 + 20152) = 7;
    if ( (unsigned __int8)sub_1E5DCDD4290(526, 0, 1) )
      *(_BYTE *)(v136 + 24611) = 0;
    v138 = *(_DWORD *)(v136 + 3688);
    if ( v138 == 12288 )
    {
      if ( (unsigned __int8)sub_1E5DCDD44B0(0, 0, 0) )
        *(_BYTE *)(v136 + 24612) = 0;
      if ( (unsigned __int8)sub_1E5DCDD44B0(1, 0, 0) )
        *(_BYTE *)(v136 + 24612) = 1;
      if ( (unsigned __int8)sub_1E5DCDD44B0(2, 0, 0) )
        *(_BYTE *)(v136 + 24612) = 2;
    }
    else if ( (unsigned __int8)sub_1E5DCDD44B0(*(unsigned __int8 *)(v136 + 24612), 0, 0) && v137 )
    {
      *(_DWORD *)(v136 + 24616) = v137;
      *(_BYTE *)(v136 + 24611) = 0;
    }
    v139 = qword_1E5DD3EA8C8;
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 0x40u;
    *(_DWORD *)(v139 + 19032) = 1060320051;
    if ( (unsigned __int8)sub_1E5DCDD7B70(0) )
    {
      sub_1E5DCE08800("HoveredId: 0x%08X", v137);
      sub_1E5DCE08800("Press ESC to abort picking.");
      v161[0] = "Left";
      v161[1] = "Right";
      v161[2] = "Middle";
      if ( v138 == 12288 )
      {
        sub_1E5DCE08800("Remap w/ Ctrl+Shift: click anywhere to select new mouse button.");
      }
      else
      {
        v143 = 32;
        if ( v137 )
          v143 = 16;
        sub_1E5DCE08930(
          qword_1E5DD3EA8C8 + 14804 + v143,
          "Click %s Button to break in debugger! (remap w/ Ctrl+Shift)",
          v161[*(unsigned __int8 *)(v136 + 24612)]);
      }
      sub_1E5DCDD2910(v141, v140, v142);
    }
  }
  v144 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 16528) = 0;
  if ( *(_DWORD *)(v144 + 16288) == *(_DWORD *)(v144 + 24640) + 1 )
  {
    v145 = *(_DWORD *)(v144 + 16536);
    if ( !v145 )
      v145 = *(_DWORD *)(v144 + 16552);
    if ( *(_DWORD *)(v144 + 24648) != v145 )
    {
      *(_DWORD *)(v144 + 24648) = v145;
      *(_DWORD *)(v144 + 24644) = -1;
      v146 = *(_DWORD *)(v144 + 24660);
      if ( v146 < 0 )
      {
        v147 = 0;
        v148 = v146 / 2 + v146;
        if ( v148 > 0 )
          v147 = (unsigned int)v148;
        sub_1E5DCDDF9B0(v144 + 24656, v147);
      }
      *(_DWORD *)(v144 + 24656) = 0;
    }
    if ( v145 )
    {
      v149 = *(int *)(v144 + 24644);
      if ( (int)v149 >= 0 )
      {
        v150 = *(_DWORD *)(v144 + 24644);
        if ( (int)v149 >= *(_DWORD *)(v144 + 24656)
          || (v151 = *(_QWORD *)(v144 + 24664), !*(_BYTE *)(v151 + 72 * v149 + 5))
          && *(char *)(v151 + 72 * v149 + 4) <= 2 )
        {
LABEL_249:
          if ( v150 < *(_DWORD *)(v144 + 24656) )
          {
            *(_DWORD *)(v144 + 16528) = *(_DWORD *)(*(_QWORD *)(v144 + 24664) + 72LL * v150);
            ++*(_BYTE *)(*(_QWORD *)(v144 + 24664) + 72LL * v150 + 4);
          }
          goto LABEL_251;
        }
        LODWORD(v149) = v149 + 1;
        *(_DWORD *)(v144 + 24644) = v149;
      }
      v150 = v149;
      if ( (_DWORD)v149 == -1 )
      {
        *(_DWORD *)(v144 + 16528) = v145;
        goto LABEL_251;
      }
      if ( (int)v149 < 0 )
        goto LABEL_251;
      goto LABEL_249;
    }
  }
LABEL_251:
  v152 = *(_BYTE *)(v3 + 24609);
  if ( v152 )
  {
    v153 = v152 - 1;
    *(_BYTE *)(v3 + 24609) = v153;
    if ( !v153 )
      *(_DWORD *)(v3 + 18836) = 0;
  }
  v154 = *(_BYTE *)(v3 + 24608);
  if ( v154 )
  {
    v155 = v154 - 1;
    *(_BYTE *)(v3 + 24608) = v155;
    if ( !v155 )
    {
      sub_1E5DCDDE510("(Auto-disabled ImGuiDebugLogFlags_EventClipper to avoid spamming)\n");
      *(_DWORD *)(v3 + 24564) &= ~0x10u;
    }
  }
  v156 = (_DWORD *)qword_1E5DD3EA8C8;
  *(_BYTE *)(v3 + 16301) = 1;
  v156[4734] |= 2u;
  v156[4742] = 1137180672;
  v156[4743] = 1137180672;
  v156[4736] = 4;
  result = sub_1E5DCDD0520("Debug##Default", 0, 256);
  if ( *(_BYTE *)(v3 + 121) )
  {
    if ( *(_BYTE *)(v3 + 24610) != 0xFF )
    {
      LOBYTE(v10) = *(_DWORD *)(v3 + 16288) % 4 == 0;
      v158 = *(char *)(v3 + 24610) + v10;
      result = (unsigned int)(10 * (v158 / 10));
      v10 = v158 % 10;
    }
  }
  else
  {
    LOBYTE(v10) = -1;
  }
  *(_BYTE *)(v3 + 24610) = v10;
  v159 = *(_QWORD *)(v3 + 24416);
  for ( jj = v159 + 32LL * *(int *)(v3 + 24408); v159 != jj; v159 += 32 )
  {
    if ( *(_DWORD *)(v159 + 4) == 1 )
      result = (*(__int64 (__fastcall **)(__int64, __int64))(v159 + 16))(v3, v159);
  }
  return result;
}

