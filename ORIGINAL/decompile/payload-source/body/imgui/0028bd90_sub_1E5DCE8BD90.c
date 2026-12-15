// RVA 0x28bd90  size 6114 B  kind function
// class -
// symbol sub_1E5DCE8BD90  category imgui
// body is Hex-Rays output, unmodified: 0028bd90.c
// RVA 0x28BD90  EA 0x1E5DCE8BD90  size 6114
// name sub_1E5DCE8BD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE8BD90(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 v4; // r15
  float v5; // xmm9_4
  float v6; // xmm11_4
  float v7; // xmm7_4
  float v8; // xmm8_4
  float v9; // xmm10_4
  float v10; // xmm6_4
  __int64 v11; // r14
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  __int64 v14; // rdi
  float v15; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm9_4
  __int128 v18; // xmm0
  float v19; // xmm1_4
  int v20; // eax
  int v21; // eax
  __int64 v22; // r10
  int v23; // eax
  float v24; // xmm8_4
  int v25; // r15d
  float v26; // xmm9_4
  float *v27; // r14
  __int64 v28; // rsi
  unsigned __int8 *v29; // rdi
  __int64 v30; // r12
  unsigned __int8 *v31; // rbx
  _BYTE *v32; // rax
  int v33; // r13d
  unsigned __int8 **v34; // r8
  float v35; // xmm2_4
  float v36; // xmm2_4
  __int64 v37; // rax
  __int64 v38; // rbx
  float v39; // xmm6_4
  int v40; // ecx
  float *v41; // r8
  float v42; // xmm6_4
  int v43; // edi
  int v44; // r14d
  unsigned __int64 v45; // r12
  __int64 *v46; // r13
  __int64 v47; // rbx
  __m128i v48; // xmm15
  __int64 v49; // r15
  _QWORD *v50; // rdx
  size_t v51; // r8
  const void *v52; // rcx
  int v53; // eax
  int v54; // r9d
  unsigned __int64 v55; // rcx
  float v56; // xmm3_4
  int v57; // xmm7_4
  __int16 v58; // ax
  int v59; // eax
  __int64 v60; // r11
  float *v61; // rax
  float v62; // xmm3_4
  float v63; // xmm1_4
  float v64; // xmm2_4
  float v65; // xmm5_4
  float v66; // xmm6_4
  float v67; // xmm0_4
  float v68; // xmm4_4
  __int64 v69; // rdx
  void (__fastcall *v70)(_QWORD, __int64); // rax
  ULONGLONG v71; // rax
  __int64 v72; // rcx
  __m128i *v73; // rdx
  unsigned __int64 v74; // r8
  _QWORD *v75; // rbx
  int v76; // eax
  float *v77; // rax
  float v78; // xmm3_4
  float v79; // xmm1_4
  float v80; // xmm2_4
  float v81; // xmm5_4
  float v82; // xmm6_4
  float v83; // xmm0_4
  float v84; // xmm4_4
  __int64 v85; // r11
  void (__fastcall *v86)(_QWORD, _QWORD *); // rax
  __m128i v87; // xmm6
  ULONGLONG v88; // rax
  __int64 v89; // rcx
  __m128i *v90; // rdx
  unsigned __int64 v91; // rcx
  unsigned __int64 v92; // rdx
  void *v93; // rcx
  _QWORD *v94; // rsi
  unsigned __int64 v95; // rdi
  unsigned __int64 v96; // rbx
  unsigned __int8 *v97; // r8
  unsigned __int8 *v98; // r10
  unsigned __int64 v99; // r11
  __int64 v100; // rbx
  unsigned __int8 *v101; // rcx
  _BYTE *v102; // rax
  float v103; // xmm1_4
  float v104; // xmm1_4
  float v105; // xmm6_4
  unsigned __int8 *v106; // rax
  _BYTE *v107; // rcx
  unsigned __int8 *v108; // r8
  int v109; // r9d
  float v110; // xmm8_4
  __int64 v111; // rax
  __int64 v112; // rcx
  unsigned __int8 *v113; // r8
  unsigned __int8 *v114; // rcx
  _BYTE *v115; // rax
  float v116; // xmm1_4
  float *v117; // rax
  float v118; // xmm2_4
  float v119; // xmm1_4
  float v120; // xmm7_4
  float v121; // xmm3_4
  float v122; // xmm4_4
  float v123; // xmm6_4
  float v124; // xmm0_4
  float v125; // xmm5_4
  __int64 v126; // rdx
  void (__fastcall *v127)(_QWORD, __int64); // rax
  float v128; // xmm7_4
  float v129; // xmm8_4
  float v130; // xmm9_4
  float v131; // xmm10_4
  float v132; // xmm8_4
  float v133; // xmm7_4
  float *v134; // rax
  float v135; // xmm3_4
  float v136; // xmm1_4
  float v137; // xmm2_4
  float v138; // xmm5_4
  float v139; // xmm6_4
  float v140; // xmm0_4
  float v141; // xmm4_4
  char v142; // di
  __int64 v143; // rax
  float v144; // xmm6_4
  int v145; // eax
  float v146; // xmm6_4
  int v147; // r14d
  int *v148; // rbx
  float *v149; // r8
  float *v150; // rdx
  __int64 v151; // rbx
  int v152; // r14d
  float *v153; // rax
  float v154; // xmm2_4
  _QWORD *v155; // rdi
  size_t *v156; // rbx
  size_t *v157; // rax
  void *v158; // rcx
  float v159; // xmm6_4
  int v160; // edi
  int *v161; // rbx
  float v162; // xmm0_4
  float v163; // xmm1_4
  float v164; // [rsp+58h] [rbp-B0h] BYREF
  float v165; // [rsp+5Ch] [rbp-ACh]
  float v166; // [rsp+60h] [rbp-A8h] BYREF
  float v167; // [rsp+64h] [rbp-A4h]
  float v168; // [rsp+68h] [rbp-A0h] BYREF
  float v169; // [rsp+6Ch] [rbp-9Ch]
  __m128 v170; // [rsp+70h] [rbp-98h] BYREF
  int *v171; // [rsp+80h] [rbp-88h] BYREF
  __m128 v172; // [rsp+88h] [rbp-80h] BYREF
  __int128 v173; // [rsp+98h] [rbp-70h] BYREF
  __int128 v174; // [rsp+A8h] [rbp-60h]
  float v175[2]; // [rsp+B8h] [rbp-50h] BYREF
  float v176; // [rsp+C0h] [rbp-48h]
  float v177; // [rsp+C4h] [rbp-44h]
  int v178; // [rsp+C8h] [rbp-40h]
  int v179; // [rsp+CCh] [rbp-3Ch]
  float v180[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v181; // [rsp+D8h] [rbp-30h]
  float v182[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v183; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v184; // [rsp+F8h] [rbp-10h]
  int v185; // [rsp+108h] [rbp+0h]
  ULONGLONG v186; // [rsp+110h] [rbp+8h]
  __int64 v187; // [rsp+118h] [rbp+10h]
  float v188; // [rsp+120h] [rbp+18h] BYREF
  float v189; // [rsp+124h] [rbp+1Ch]
  float v190[2]; // [rsp+128h] [rbp+20h] BYREF
  int v191[2]; // [rsp+130h] [rbp+28h] BYREF
  int v192[2]; // [rsp+138h] [rbp+30h] BYREF
  float v193[2]; // [rsp+140h] [rbp+38h] BYREF
  float v194[2]; // [rsp+148h] [rbp+40h] BYREF
  float v195[2]; // [rsp+150h] [rbp+48h] BYREF
  float v196[2]; // [rsp+158h] [rbp+50h] BYREF
  int v197[2]; // [rsp+160h] [rbp+58h] BYREF
  int v198[2]; // [rsp+168h] [rbp+60h] BYREF
  float v199[6]; // [rsp+170h] [rbp+68h] BYREF
  float v200; // [rsp+188h] [rbp+80h] BYREF
  __int128 v201; // [rsp+190h] [rbp+88h] BYREF
  __int64 v202; // [rsp+1A0h] [rbp+98h]
  __int64 v203; // [rsp+1A8h] [rbp+A0h]
  float v204; // [rsp+1B0h] [rbp+A8h]
  __int128 v205; // [rsp+1B8h] [rbp+B0h]
  __m128i si128; // [rsp+1C8h] [rbp+C0h]
  float v207; // [rsp+1D8h] [rbp+D0h]
  __int128 v208; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v209; // [rsp+1F0h] [rbp+E8h]
  __int64 v210; // [rsp+1F8h] [rbp+F0h]
  float v211; // [rsp+200h] [rbp+F8h]
  __int128 v212; // [rsp+208h] [rbp+100h]
  __m128i v213; // [rsp+218h] [rbp+110h]
  _QWORD v214[5]; // [rsp+228h] [rbp+120h] BYREF
  float v215; // [rsp+250h] [rbp+148h] BYREF
  _BYTE *v216; // [rsp+258h] [rbp+150h]
  _BYTE v217[32]; // [rsp+260h] [rbp+158h] BYREF
  char v218[208]; // [rsp+280h] [rbp+178h] BYREF
  __int64 v219; // [rsp+398h] [rbp+290h] BYREF
  __int64 *v220; // [rsp+3A0h] [rbp+298h] BYREF
  float v221; // [rsp+3A8h] [rbp+2A0h] BYREF
  float v222; // [rsp+3B0h] [rbp+2A8h] BYREF
  float v223; // [rsp+3B4h] [rbp+2ACh]

  v220 = a2;
  v219 = a1;
  result = a2[1];
  if ( *a2 != result )
  {
    v3 = qword_1E5DD3EA8C8;
    v181 = qword_1E5DD3EA8C8;
    result = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    *(_BYTE *)(result + 184) = 1;
    v4 = *(_QWORD *)(v3 + 16456);
    if ( v4 )
    {
      if ( !*(_BYTE *)(v4 + 187) )
      {
        v5 = *(float *)&dword_1E5DD2FAA50;
        v6 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v176 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v7 = *(float *)&dword_1E5DD2FAA50 * 35.0;
        v8 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v221 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v9 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v222 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v177 = *(float *)&dword_1E5DD2FAA50 * 19.0;
        v10 = 0.0;
        v11 = *a2;
        v12 = 0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 3);
        v13 = 0;
        if ( v12 )
        {
          v14 = 0;
          do
          {
            if ( v13 && !sub_1E5DCC120E0((_QWORD *)(v11 + v14), (_QWORD *)(v11 + v14 - 120)) )
              v10 = v10 + v9;
            v10 = v10 + v8;
            ++v13;
            v14 += 120;
          }
          while ( v13 < v12 );
          v3 = v181;
        }
        v15 = *sub_1E5DCDD6F00(v175);
        v16 = fmaxf(v5 * 44.0, v5 * 48.0);
        v17 = fmaxf(v5 * 120.0, (float)(v15 - (float)(v6 + v6)) - v16);
        v200 = v17 * 0.28;
        v18 = 0;
        v201 = 0;
        v202 = 6;
        v203 = 15;
        strcpy((char *)&v201, "signal");
        v204 = v17 * 0.40000001;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
        *(_QWORD *)&v18 = *(_QWORD *)"connection";
        v205 = v18;
        WORD4(v205) = *(_WORD *)"on";
        BYTE10(v205) = 0;
        v207 = (float)(v17 - (float)(v17 * 0.28)) - (float)(v17 * 0.40000001);
        v208 = 0;
        v209 = 5;
        v210 = 15;
        strcpy((char *)&v208, "state");
        v211 = v16;
        v212 = 0;
        v213 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v212) = 0;
        v19 = *(float *)(v4 + 260);
        v166 = *(float *)(v4 + 256);
        v167 = v19;
        v168 = v15 + v166;
        v169 = (float)(v10 + v7) + v19;
        v164 = (float)(v15 + v166) - v166;
        v165 = v169 - v19;
        sub_1E5DCDD6540(&v164, -1.0);
        v20 = sub_1E5DCDC9E60(v4, "##sig_registry");
        if ( sub_1E5DCDD66B0((__int64)&v166, v20, nullptr, 0) )
        {
          v171 = *(int **)(v4 + 664);
          v170 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v164 = v168;
          v165 = v167 + v7;
          v21 = sub_1E5DCDC7170(v170.m128_f32);
          sub_1E5DCDF9FB0(v22, (int *)&v166, (int *)&v164, v21, *(float *)(v3 + 14620), 48);
          v170 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v164 = v166;
          v165 = v167 + v7;
          v23 = sub_1E5DCDC7170(v170.m128_f32);
          sub_1E5DCDF9FB0((__int64)v171, (int *)&v164, (int *)&v168, v23, *(float *)(v3 + 14620), 192);
          v24 = v6;
          v25 = 0;
          v26 = v7 * 0.5;
          v27 = &v200;
          v28 = qword_1E5DD3EA8C8;
          while ( v25 != 3 )
          {
            v29 = (unsigned __int8 *)&v201 + 40 * (unsigned int)v25;
            if ( *((_QWORD *)v27 + 4) > 0xFu )
              v29 = *((unsigned __int8 **)v27 + 1);
            v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 56) + 96LL) + 8LL);
            v31 = v29;
            if ( v29 != (unsigned __int8 *)-1LL )
            {
              do
              {
                if ( !*v31 )
                  break;
                v32 = v31 + 1;
                if ( *v31 == 35 && *v32 == 35 )
                  break;
                ++v31;
              }
              while ( v32 != (_BYTE *)-1LL );
            }
            v170 = *(__m128 *)(v28 + 14836);
            v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * *(float *)(v28 + 14576);
            v33 = sub_1E5DCDC7170(v170.m128_f32);
            v35 = sub_1E5DCDFF070(v30, v175, *(float *)(v30 + 20), 3.4028235e38, 0.0, v29, (unsigned __int64)v34, v34)[1]
                * 0.5;
            v164 = v24 + v166;
            v165 = (float)(v26 + v167) - v35;
            v36 = *(float *)(v30 + 20);
            if ( (v33 & 0xFF000000) != 0 )
            {
              if ( !v31 )
              {
                v37 = -1;
                do
                  ++v37;
                while ( v29[v37] );
                v31 = &v29[v37];
              }
              if ( v29 != v31 )
              {
                if ( v36 == 0.0 )
                  v36 = *(float *)(*((_QWORD *)v171 + 7) + 16LL);
                v170 = *(__m128 *)(v171 + 34);
                sub_1E5DCDFF2D0(v30, v171, v36, &v164, v33, v170.m128_f32, v29, (unsigned __int64)v31, 0.0, 0);
                v28 = qword_1E5DD3EA8C8;
              }
            }
            v24 = v24 + *v27;
            ++v25;
            v27 += 10;
            if ( v25 >= 4 )
              goto LABEL_36;
          }
          v38 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 56) + 96LL) + 8LL);
          v39 = *(float *)(v38 + 20);
          sub_1E5DCDFF070(
            v38,
            v182,
            v39,
            3.4028235e38,
            0.0,
            byte_1E5DD27A16C,
            (unsigned __int64)&unk_1E5DD27A16F,
            nullptr);
          v170 = *(__m128 *)(v28 + 14836);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * *(float *)(v28 + 14576);
          v40 = sub_1E5DCDC7170(v170.m128_f32);
          v164 = (float)((float)(*v27 - *v41) * 0.5) + (float)(v24 + v166);
          v165 = (float)(v26 + v167) - (float)(v39 * 0.5);
          if ( (v40 & 0xFF000000) != 0 )
          {
            if ( v39 == 0.0 )
              v39 = *(float *)(*((_QWORD *)v171 + 7) + 16LL);
            v170 = *(__m128 *)(v171 + 34);
            sub_1E5DCDFF2D0(
              v38,
              v171,
              v39,
              &v164,
              v40,
              v170.m128_f32,
              byte_1E5DD27A16C,
              (unsigned __int64)&unk_1E5DD27A16F,
              0.0,
              0);
            v28 = qword_1E5DD3EA8C8;
          }
LABEL_36:
          v170 = *(__m128 *)(v28 + 14980);
          v42 = *(float *)(v28 + 14576);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * v42;
          v43 = sub_1E5DCDC7170(v170.m128_f32);
          v178 = v43;
          v170 = *(__m128 *)(v28 + 14996);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * v42;
          v44 = sub_1E5DCDC7170(v170.m128_f32);
          v179 = v44;
          *(float *)&v219 = v7;
          v45 = 0;
          v46 = v220;
          v47 = *v220;
          if ( 0xEEEEEEEEEEEEEEEFuLL * ((v220[1] - *v220) >> 3) )
          {
            v48 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
            while ( 1 )
            {
              v49 = v47 + 120 * v45;
              if ( v45 )
              {
                v50 = (_QWORD *)(v49 - 120);
                if ( *(_QWORD *)(v49 - 96) > 0xFu )
                  v50 = (_QWORD *)*v50;
                v51 = *(_QWORD *)(v49 + 16);
                v52 = (const void *)(v47 + 120 * v45);
                if ( *(_QWORD *)(v49 + 24) > 0xFu )
                  v52 = *(const void **)v49;
                if ( v51 != *(_QWORD *)(v49 - 104) || v51 && memcmp(v52, v50, v51) )
                {
                  *(float *)&v219 = v7 + v222;
                  v172 = *(__m128 *)(v28 + 14804);
                  v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0]
                                   * (float)(*(float *)(v28 + 14576) * 0.090000004);
                  v188 = v168 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
                  v189 = (float)((float)(v7 + v222) + v167) - (float)(v222 * 0.64999998);
                  v190[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 8.0) + v166;
                  v190[1] = v189;
                  v53 = sub_1E5DCDC7170(v172.m128_f32);
                  sub_1E5DCDF9D50((__int64)v171, v190, &v188, v53, 1.0);
                  v7 = *(float *)&v219;
                }
              }
              v54 = v43;
              if ( (v45 & 1) == 0 )
                v54 = v44;
              v55 = 0xEEEEEEEEEEEEEEEFuLL * ((v46[1] - *v46) >> 3) - 1;
              if ( v45 == v55 )
                v56 = *(float *)(v181 + 14620);
              else
                v56 = 0.0;
              *(float *)&v57 = v7 + v167;
              *(float *)v191 = v168 - *(float *)&dword_1E5DD2FAA50;
              *(float *)&v191[1] = *(float *)&v57 + v221;
              *(float *)v192 = v166 + *(float *)&dword_1E5DD2FAA50;
              v192[1] = v57;
              v58 = 0;
              if ( v45 == v55 )
                v58 = 192;
              sub_1E5DCDF9FB0((__int64)v171, v192, v191, v54, v56, v58);
              *(float *)&v220 = v176;
              v214[0] = &v166;
              v214[1] = &v219;
              v214[2] = &v221;
              v214[3] = &v171;
              v214[4] = &v220;
              v172 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
              v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0]
                               * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
              v59 = sub_1E5DCDC7170(v172.m128_f32);
              sub_1E5DCE8D580((unsigned int)v214, (unsigned int)v199, v47 + 120 * v45, v59, LODWORD(v200));
              v60 = qword_1E5DD3EA8C8;
              v61 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v62 = fmaxf(v199[1], v61[143]);
              v63 = fminf(v199[3], v61[145]);
              v64 = fminf(v199[2], v61[144]);
              v65 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v66 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v66 >= (float)(fmaxf(v199[0], v61[142]) - v65) )
              {
                v67 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v68 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v68 >= (float)(v62 - v67)
                  && (float)(v64 + v65) > v66
                  && (float)(v63 + v67) > v68
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v69 = v47 + 120 * v45;
                  if ( *(_QWORD *)(v49 + 24) > 0xFu )
                    v69 = *(_QWORD *)(120 * v45 + v47);
                  v70 = *(void (__fastcall **)(_QWORD, __int64))(v60 + 176);
                  if ( v70 )
                    v70(*(_QWORD *)(v60 + 184), v69);
                  v183 = 0;
                  *(_QWORD *)&v183 = operator_new(0x20u);
                  v184 = v48;
                  strcpy((char *)v183, "copied signal name");
                  v185 = 0;
                  v71 = GetTickCount64() + 3000;
                  v186 = v71;
                  v187 = 0;
                  v73 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v72, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v183);
                    v74 = v184.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v183;
                    v73[1] = v48;
                    v74 = 15;
                    LOBYTE(v183) = 0;
                    v73[2].m128i_i32[0] = 0;
                    v73[2].m128i_i64[1] = v71;
                    v73[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v74 > 0xF )
                    sub_1E5DCC11830((__int64)&v183, (void *)v183, v74);
                  v60 = qword_1E5DD3EA8C8;
                }
              }
              *(float *)&v220 = *(float *)&v220 + v200;
              v172 = *(__m128 *)(v60 + 14820);
              v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * *(float *)(v60 + 14576);
              v75 = (_QWORD *)(v49 + 32);
              v76 = sub_1E5DCDC7170(v172.m128_f32);
              sub_1E5DCE8D580((unsigned int)v214, (unsigned int)&v170, v49 + 32, v76, LODWORD(v204));
              v77 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v78 = fmaxf(v170.m128_f32[1], v77[143]);
              v79 = fminf(v170.m128_f32[3], v77[145]);
              v80 = fminf(v170.m128_f32[2], v77[144]);
              v81 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v82 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v82 >= (float)(fmaxf(v170.m128_f32[0], v77[142]) - v81) )
              {
                v83 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v84 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v84 >= (float)(v78 - v83)
                  && (float)(v80 + v81) > v82
                  && (float)(v79 + v83) > v84
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  if ( *(_QWORD *)(v49 + 56) > 0xFu )
                    v75 = (_QWORD *)*v75;
                  v86 = *(void (__fastcall **)(_QWORD, _QWORD *))(v85 + 176);
                  if ( v86 )
                    v86(*(_QWORD *)(v85 + 184), v75);
                  v183 = 0;
                  *(_QWORD *)&v183 = operator_new(0x20u);
                  v87 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                  v184 = v87;
                  strcpy((char *)v183, "copied connection id");
                  v185 = 0;
                  v88 = GetTickCount64() + 3000;
                  v186 = v88;
                  v187 = 0;
                  v90 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v89, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v183);
                    v91 = v184.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v183;
                    v90[1] = v87;
                    v91 = 15;
                    LOBYTE(v183) = 0;
                    v90[2].m128i_i32[0] = 0;
                    v90[2].m128i_i64[1] = v88;
                    v90[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v91 > 0xF )
                  {
                    v92 = v91 + 1;
                    v93 = (void *)v183;
                    if ( v92 >= 0x1000 )
                    {
                      v93 = *(void **)(v183 - 8);
                      if ( (unsigned __int64)(v183 - (_QWORD)v93 - 8) > 0x1F )
LABEL_172:
                        invalid_parameter_noinfo_noreturn();
                    }
                    operator_delete(v93);
                  }
                }
              }
              *(float *)&v220 = *(float *)&v220 + v204;
              v94 = (_QWORD *)(v49 + 64);
              v173 = 0;
              v174 = 0;
              v95 = *(_QWORD *)(v49 + 80);
              if ( *(_QWORD *)(v49 + 88) > 0xFu )
                v94 = (_QWORD *)*v94;
              if ( v95 > 0x7FFFFFFFFFFFFFFFLL )
                std::_Xlength_error();
              if ( v95 > 0xF )
              {
                v96 = v95 | 0xF;
                if ( (v95 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v96 < 0x16 )
                    v96 = 22;
                }
                else
                {
                  v96 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v173 = operator_new(v96 + 1);
                *(_QWORD *)&v174 = v95;
                *((_QWORD *)&v174 + 1) = v96;
                memmove((void *)v173, v94, v95 + 1);
              }
              else
              {
                *(_QWORD *)&v174 = *(_QWORD *)(v49 + 80);
                *((_QWORD *)&v174 + 1) = 15;
                v173 = *(_OWORD *)v94;
              }
              sub_1E5DCE8B8D0((__int64)&v173, v207 - (float)(*(float *)&dword_1E5DD2FAA50 * 4.0));
              v97 = (unsigned __int8 *)&v173;
              v98 = (unsigned __int8 *)v173;
              v99 = *((_QWORD *)&v174 + 1);
              if ( *((_QWORD *)&v174 + 1) > 0xFu )
                v97 = (unsigned __int8 *)v173;
              v100 = qword_1E5DD3EA8C8;
              v101 = v97;
              if ( v97 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v101 )
                    break;
                  v102 = v101 + 1;
                  if ( *v101 == 35 && *v102 == 35 )
                    break;
                  ++v101;
                }
                while ( v102 != (_BYTE *)-1LL );
              }
              v103 = *(float *)(qword_1E5DD3EA8C8 + 15744);
              if ( v97 != v101 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                  v180,
                  v103,
                  3.4028235e38,
                  -1.0,
                  v97,
                  (unsigned __int64)v101,
                  nullptr);
                v180[0] = (float)(int)(float)(v180[0] + 0.99998999);
                v103 = v180[1];
                v99 = *((_QWORD *)&v174 + 1);
                v98 = (unsigned __int8 *)v173;
              }
              v104 = v103 * 0.5;
              v105 = (float)((float)(*(float *)&v219 + v167) + (float)(v221 * 0.5)) - v104;
              v106 = (unsigned __int8 *)&v173;
              if ( v99 > 0xF )
                v106 = v98;
              if ( v106 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v106 )
                    break;
                  v107 = v106 + 1;
                  if ( *v106 == 35 && *v107 == 35 )
                    break;
                  ++v106;
                }
                while ( v107 != (_BYTE *)-1LL );
              }
              v108 = (unsigned __int8 *)&v173;
              if ( v99 > 0xF )
                v108 = v98;
              v109 = *(_DWORD *)(v49 + 96);
              v110 = *(float *)&v220;
              v193[0] = *(float *)&v220 + v166;
              v193[1] = (float)((float)(*(float *)&v219 + v167) + (float)(v221 * 0.5)) - v104;
              if ( (v109 & 0xFF000000) != 0 )
              {
                if ( !v106 )
                {
                  v111 = -1;
                  do
                    ++v111;
                  while ( v108[v111] );
                  v106 = &v108[v111];
                }
                if ( v108 != v106 )
                {
                  v112 = *((_QWORD *)v171 + 7);
                  v172 = *(__m128 *)(v171 + 34);
                  sub_1E5DCDFF2D0(
                    *(_QWORD *)(v112 + 8),
                    v171,
                    *(float *)(v112 + 16),
                    v193,
                    v109,
                    v172.m128_f32,
                    v108,
                    (unsigned __int64)v106,
                    0.0,
                    0);
                  v100 = qword_1E5DD3EA8C8;
                  v110 = *(float *)&v220;
                  v99 = *((_QWORD *)&v174 + 1);
                  v98 = (unsigned __int8 *)v173;
                }
              }
              v113 = (unsigned __int8 *)&v173;
              if ( v99 > 0xF )
                v113 = v98;
              v114 = v113;
              if ( v113 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v114 )
                    break;
                  v115 = v114 + 1;
                  if ( *v114 == 35 && *v115 == 35 )
                    break;
                  ++v114;
                }
                while ( v115 != (_BYTE *)-1LL );
              }
              v116 = *(float *)(v100 + 15744);
              if ( v113 != v114 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(v100 + 15736),
                  &v164,
                  v116,
                  3.4028235e38,
                  -1.0,
                  v113,
                  (unsigned __int64)v114,
                  nullptr);
                v164 = (float)(int)(float)(v164 + 0.99998999);
                v116 = v165;
                v110 = *(float *)&v220;
              }
              v117 = *(float **)(v100 + 16456);
              v118 = fmaxf(v105, v117[143]);
              v119 = fminf(v116 + v105, v117[145]);
              v120 = v207;
              v121 = fminf(v207 + (float)(v110 + v166), v117[144]);
              v122 = *(float *)(v100 + 14676);
              v123 = *(float *)(v100 + 3656);
              if ( v123 >= (float)(fmaxf(v110 + v166, v117[142]) - v122) )
              {
                v124 = *(float *)(v100 + 14680);
                v125 = *(float *)(v100 + 3660);
                if ( v125 >= (float)(v118 - v124)
                  && (float)(v122 + v121) > v123
                  && (float)(v124 + v119) > v125
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v126 = v49 + 64;
                  if ( *(_QWORD *)(v49 + 88) > 0xFu )
                    v126 = *(_QWORD *)(v49 + 64);
                  v127 = *(void (__fastcall **)(_QWORD, __int64))(v100 + 176);
                  if ( v127 )
                    v127(*(_QWORD *)(v100 + 184), v126);
                  sub_1E5DCE826E0("copied lua state name", 0);
                  v120 = v207;
                  v100 = qword_1E5DD3EA8C8;
                  v110 = *(float *)&v220;
                }
              }
              *(float *)&v220 = v110 + v120;
              v128 = (float)(*(float *)&v219 + v167) + (float)(v221 * 0.5);
              v129 = (float)(*(float *)&v220 + v166) + (float)(v211 * 0.5);
              v130 = (float)(v177 * 0.5) + v129;
              v131 = (float)(v177 * 0.5) + v128;
              v132 = v129 - (float)(v177 * 0.5);
              v133 = v128 - (float)(v177 * 0.5);
              *(float *)v197 = v132;
              *(float *)&v197[1] = v133;
              *(float *)v198 = v130;
              *(float *)&v198[1] = v131;
              v134 = *(float **)(v100 + 16456);
              v135 = fmaxf(v133, v134[143]);
              v136 = fminf(v131, v134[145]);
              v137 = fminf(v130, v134[144]);
              v138 = *(float *)(v100 + 14676);
              v139 = *(float *)(v100 + 3656);
              if ( v139 < (float)(fmaxf(v132, v134[142]) - v138)
                || (v140 = *(float *)(v100 + 14680), v141 = *(float *)(v100 + 3660), v141 < (float)(v135 - v140))
                || (float)(v137 + v138) <= v139
                || (float)(v136 + v140) <= v141 )
              {
                v142 = 0;
                v143 = 14980;
              }
              else
              {
                v142 = 1;
                v143 = 14996;
              }
              v172 = *(__m128 *)(v100 + v143);
              v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * *(float *)(v100 + 14576);
              v144 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v145 = sub_1E5DCDC7170(v172.m128_f32);
              sub_1E5DCDF9FB0((__int64)v171, v197, v198, v145, v144, 0);
              v146 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v28 = qword_1E5DD3EA8C8;
              v172 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
              v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
              v147 = sub_1E5DCDC7170(v172.m128_f32);
              v148 = v171;
              if ( (v147 & 0xFF000000) != 0 )
              {
                if ( (v171[12] & 1) != 0 )
                {
                  v194[0] = v130 - 0.5;
                  v194[1] = v131 - 0.5;
                  v195[0] = v132 + 0.5;
                  v195[1] = v133 + 0.5;
                  v149 = v194;
                  v150 = v195;
                }
                else
                {
                  v196[0] = v130 - 0.49000001;
                  v196[1] = v131 - 0.49000001;
                  v182[0] = v132 + 0.5;
                  v182[1] = v133 + 0.5;
                  v149 = v196;
                  v150 = v182;
                }
                sub_1E5DCDF9A50((__int64)v171, (__int64)v150, (__int64)v149, v146, 0);
                sub_1E5DCDF7B00((__int64)v148, *((float **)v148 + 16), v148[30], v147, 1, 1.0);
                v148[30] = 0;
                v28 = qword_1E5DD3EA8C8;
              }
              v151 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 56) + 96LL) + 8LL);
              v172 = *(__m128 *)(v28 + 14836);
              v172.m128_f32[3] = _mm_shuffle_ps(v172, v172, 255).m128_f32[0] * *(float *)(v28 + 14576);
              v152 = sub_1E5DCDC7170(v172.m128_f32);
              v153 = sub_1E5DCDFF070(
                       v151,
                       &v215,
                       *(float *)(v151 + 20),
                       3.4028235e38,
                       0.0,
                       byte_1E5DD27A144,
                       0,
                       nullptr);
              v175[0] = (float)((float)((float)(v132 + v130) * 0.5) - (float)(*v153 * 0.5)) - 0.0;
              v175[1] = (float)((float)((float)(v133 + v131) * 0.5) - (float)(v153[1] * 0.5)) - 1.0;
              v154 = *(float *)(v151 + 20);
              if ( (v152 & 0xFF000000) != 0 )
              {
                if ( v154 == 0.0 )
                  v154 = *(float *)(*((_QWORD *)v171 + 7) + 16LL);
                v172 = *(__m128 *)(v171 + 34);
                sub_1E5DCDFF2D0(
                  v151,
                  v171,
                  v154,
                  v175,
                  v152,
                  v172.m128_f32,
                  byte_1E5DD27A144,
                  (unsigned __int64)&unk_1E5DD27A147,
                  0.0,
                  0);
                v28 = qword_1E5DD3EA8C8;
              }
              if ( v142 && sub_1E5DCDD44B0(0, 0, 0) && *(_QWORD *)(v49 + 112) )
              {
                v155 = *(_QWORD **)(v49 + 104);
                v216 = v217;
                v156 = (size_t *)sub_1E5DCC0F400((__int64)v217, v49 + 32);
                v157 = (size_t *)sub_1E5DCC0F400((__int64)v218, v49);
                sub_1E5DCD4C900(v155, *(_QWORD *)(v49 + 112), v157, v156);
                v28 = qword_1E5DD3EA8C8;
              }
              v7 = *(float *)&v219 + v221;
              *(float *)&v219 = *(float *)&v219 + v221;
              if ( *((_QWORD *)&v174 + 1) > 0xFu )
              {
                v158 = (void *)v173;
                if ( (unsigned __int64)(*((_QWORD *)&v174 + 1) + 1LL) >= 0x1000 )
                {
                  v158 = *(void **)(v173 - 8);
                  if ( (unsigned __int64)(v173 - (_QWORD)v158 - 8) > 0x1F )
                    goto LABEL_172;
                }
                operator_delete(v158);
                v28 = qword_1E5DD3EA8C8;
                v7 = *(float *)&v219;
              }
              ++v45;
              v47 = *v46;
              if ( v45 >= 0xEEEEEEEEEEEEEEEFuLL * ((v46[1] - *v46) >> 3) )
                break;
              v43 = v178;
              v44 = v179;
            }
          }
          v159 = *(float *)(v181 + 14620);
          v170 = *(__m128 *)(v28 + 14948);
          v170.m128_f32[3] = _mm_shuffle_ps(v170, v170, 255).m128_f32[0] * *(float *)(v28 + 14576);
          v160 = sub_1E5DCDC7170(v170.m128_f32);
          v161 = v171;
          if ( (v160 & 0xFF000000) != 0 )
          {
            if ( (v171[12] & 1) != 0 )
            {
              v162 = v168 - 0.5;
              v163 = v169 - 0.5;
            }
            else
            {
              v162 = v168 - 0.49000001;
              v163 = v169 - 0.49000001;
            }
            v220 = (__int64 *)__PAIR64__(LODWORD(v163), LODWORD(v162));
            v222 = v166 + 0.5;
            v223 = v167 + 0.5;
            sub_1E5DCDF9A50((__int64)v171, (__int64)&v222, (__int64)&v220, v159, 0);
            sub_1E5DCDF7B00((__int64)v161, *((float **)v161 + 16), v161[30], v160, 1, 1.0);
            v161[30] = 0;
          }
        }
        return sub_1E5DD09C2C4(&v200, 40, 4, sub_1E5DCC07670);
      }
    }
  }
  return result;
}

