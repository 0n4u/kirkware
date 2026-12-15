// RVA 0x28BD90  EA 0x1E5DCE8BD90  size 6114
// name sub_1E5DCE8BD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE8BD90(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v3; // r15
  float v4; // xmm9_4
  float v5; // xmm11_4
  float v6; // xmm7_4
  float v7; // xmm8_4
  float v8; // xmm10_4
  float v9; // xmm6_4
  __int64 v10; // r14
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // rdi
  float v14; // xmm3_4
  float v15; // xmm2_4
  float v16; // xmm9_4
  __int128 v17; // xmm0
  float v18; // xmm1_4
  int v19; // eax
  int v20; // eax
  __int64 v21; // r10
  int v22; // eax
  float v23; // xmm8_4
  int v24; // r15d
  float v25; // xmm9_4
  float *v26; // r14
  __int64 v27; // rsi
  unsigned __int8 *v28; // rdi
  __int64 v29; // r12
  unsigned __int8 *v30; // rbx
  _BYTE *v31; // rax
  int v32; // r13d
  unsigned __int8 **v33; // r8
  float v34; // xmm2_4
  float v35; // xmm2_4
  __int64 v36; // rax
  __int64 v37; // rbx
  float v38; // xmm6_4
  int v39; // ecx
  float *v40; // r8
  float v41; // xmm6_4
  int v42; // edi
  int v43; // r14d
  unsigned __int64 v44; // r12
  __int64 *v45; // r13
  __int64 v46; // rbx
  __m128i v47; // xmm15
  __int64 v48; // r15
  _QWORD *v49; // rdx
  size_t v50; // r8
  const void *v51; // rcx
  int v52; // eax
  int v53; // r9d
  unsigned __int64 v54; // rcx
  float v55; // xmm3_4
  int v56; // xmm7_4
  __int16 v57; // ax
  int v58; // eax
  __int64 v59; // r11
  float *v60; // rax
  float v61; // xmm3_4
  float v62; // xmm1_4
  float v63; // xmm2_4
  float v64; // xmm5_4
  float v65; // xmm6_4
  float v66; // xmm0_4
  float v67; // xmm4_4
  __int64 v68; // rdx
  void (__fastcall *v69)(_QWORD, __int64); // rax
  ULONGLONG v70; // rax
  __int64 v71; // rcx
  __m128i *v72; // rdx
  unsigned __int64 v73; // r8
  _QWORD *v74; // rbx
  int v75; // eax
  float *v76; // rax
  float v77; // xmm3_4
  float v78; // xmm1_4
  float v79; // xmm2_4
  float v80; // xmm5_4
  float v81; // xmm6_4
  float v82; // xmm0_4
  float v83; // xmm4_4
  __int64 v84; // r11
  void (__fastcall *v85)(_QWORD, _QWORD *); // rax
  __m128i v86; // xmm6
  ULONGLONG v87; // rax
  __int64 v88; // rcx
  __m128i *v89; // rdx
  unsigned __int64 v90; // rcx
  unsigned __int64 v91; // rdx
  void *v92; // rcx
  _QWORD *v93; // rsi
  unsigned __int64 v94; // rdi
  unsigned __int64 v95; // rbx
  unsigned __int8 *v96; // r8
  unsigned __int8 *v97; // r10
  unsigned __int64 v98; // r11
  __int64 v99; // rbx
  unsigned __int8 *v100; // rcx
  _BYTE *v101; // rax
  float v102; // xmm1_4
  float v103; // xmm1_4
  float v104; // xmm6_4
  unsigned __int8 *v105; // rax
  _BYTE *v106; // rcx
  unsigned __int8 *v107; // r8
  int v108; // r9d
  float v109; // xmm8_4
  __int64 v110; // rax
  __int64 v111; // rcx
  unsigned __int8 *v112; // r8
  unsigned __int8 *v113; // rcx
  _BYTE *v114; // rax
  float v115; // xmm1_4
  float *v116; // rax
  float v117; // xmm2_4
  float v118; // xmm1_4
  float v119; // xmm7_4
  float v120; // xmm3_4
  float v121; // xmm4_4
  float v122; // xmm6_4
  float v123; // xmm0_4
  float v124; // xmm5_4
  __int64 v125; // rdx
  void (__fastcall *v126)(_QWORD, __int64); // rax
  float v127; // xmm7_4
  float v128; // xmm8_4
  float v129; // xmm9_4
  float v130; // xmm10_4
  float v131; // xmm8_4
  float v132; // xmm7_4
  float *v133; // rax
  float v134; // xmm3_4
  float v135; // xmm1_4
  float v136; // xmm2_4
  float v137; // xmm5_4
  float v138; // xmm6_4
  float v139; // xmm0_4
  float v140; // xmm4_4
  char v141; // di
  __int64 v142; // rax
  float v143; // xmm6_4
  int v144; // eax
  float v145; // xmm6_4
  int v146; // r14d
  int *v147; // rbx
  float *v148; // r8
  float *v149; // rdx
  __int64 v150; // rbx
  int v151; // r14d
  float *v152; // rax
  float v153; // xmm2_4
  _QWORD *v154; // rdi
  size_t *v155; // rbx
  size_t *v156; // rax
  void *v157; // rcx
  float v158; // xmm6_4
  int v159; // edi
  int *v160; // rbx
  float v161; // xmm0_4
  float v162; // xmm1_4
  float v163; // [rsp+58h] [rbp-B0h] BYREF
  float v164; // [rsp+5Ch] [rbp-ACh]
  float v165; // [rsp+60h] [rbp-A8h] BYREF
  float v166; // [rsp+64h] [rbp-A4h]
  float v167; // [rsp+68h] [rbp-A0h] BYREF
  float v168; // [rsp+6Ch] [rbp-9Ch]
  __m128 v169; // [rsp+70h] [rbp-98h] BYREF
  int *v170; // [rsp+80h] [rbp-88h] BYREF
  __m128 v171; // [rsp+88h] [rbp-80h] BYREF
  __int128 v172; // [rsp+98h] [rbp-70h] BYREF
  __int128 v173; // [rsp+A8h] [rbp-60h]
  float v174[2]; // [rsp+B8h] [rbp-50h] BYREF
  float v175; // [rsp+C0h] [rbp-48h]
  float v176; // [rsp+C4h] [rbp-44h]
  int v177; // [rsp+C8h] [rbp-40h]
  int v178; // [rsp+CCh] [rbp-3Ch]
  float v179[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v180; // [rsp+D8h] [rbp-30h]
  float v181[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v182; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v183; // [rsp+F8h] [rbp-10h]
  int v184; // [rsp+108h] [rbp+0h]
  ULONGLONG v185; // [rsp+110h] [rbp+8h]
  __int64 v186; // [rsp+118h] [rbp+10h]
  float v187; // [rsp+120h] [rbp+18h] BYREF
  float v188; // [rsp+124h] [rbp+1Ch]
  float v189[2]; // [rsp+128h] [rbp+20h] BYREF
  int v190[2]; // [rsp+130h] [rbp+28h] BYREF
  int v191[2]; // [rsp+138h] [rbp+30h] BYREF
  float v192[2]; // [rsp+140h] [rbp+38h] BYREF
  float v193[2]; // [rsp+148h] [rbp+40h] BYREF
  float v194[2]; // [rsp+150h] [rbp+48h] BYREF
  float v195[2]; // [rsp+158h] [rbp+50h] BYREF
  int v196[2]; // [rsp+160h] [rbp+58h] BYREF
  int v197[2]; // [rsp+168h] [rbp+60h] BYREF
  float v198[6]; // [rsp+170h] [rbp+68h] BYREF
  float v199; // [rsp+188h] [rbp+80h] BYREF
  __int128 v200; // [rsp+190h] [rbp+88h] BYREF
  __int64 v201; // [rsp+1A0h] [rbp+98h]
  __int64 v202; // [rsp+1A8h] [rbp+A0h]
  float v203; // [rsp+1B0h] [rbp+A8h]
  __int128 v204; // [rsp+1B8h] [rbp+B0h]
  __m128i si128; // [rsp+1C8h] [rbp+C0h]
  float v206; // [rsp+1D8h] [rbp+D0h]
  __int128 v207; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v208; // [rsp+1F0h] [rbp+E8h]
  __int64 v209; // [rsp+1F8h] [rbp+F0h]
  float v210; // [rsp+200h] [rbp+F8h]
  __int128 v211; // [rsp+208h] [rbp+100h]
  __m128i v212; // [rsp+218h] [rbp+110h]
  _QWORD v213[5]; // [rsp+228h] [rbp+120h] BYREF
  float v214; // [rsp+250h] [rbp+148h] BYREF
  _BYTE *v215; // [rsp+258h] [rbp+150h]
  _BYTE v216[32]; // [rsp+260h] [rbp+158h] BYREF
  char v217[208]; // [rsp+280h] [rbp+178h] BYREF
  __int64 v218; // [rsp+398h] [rbp+290h] BYREF
  __int64 *v219; // [rsp+3A0h] [rbp+298h] BYREF
  float v220; // [rsp+3A8h] [rbp+2A0h] BYREF
  float v221; // [rsp+3B0h] [rbp+2A8h] BYREF
  float v222; // [rsp+3B4h] [rbp+2ACh]

  v219 = a2;
  v218 = a1;
  if ( *a2 != a2[1] )
  {
    v2 = qword_1E5DD3EA8C8;
    v180 = qword_1E5DD3EA8C8;
    *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
    v3 = *(_QWORD *)(v2 + 16456);
    if ( v3 )
    {
      if ( !*(_BYTE *)(v3 + 187) )
      {
        v4 = *(float *)&dword_1E5DD2FAA50;
        v5 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v175 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v6 = *(float *)&dword_1E5DD2FAA50 * 35.0;
        v7 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v220 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v8 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v221 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v176 = *(float *)&dword_1E5DD2FAA50 * 19.0;
        v9 = 0.0;
        v10 = *a2;
        v11 = 0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 3);
        v12 = 0;
        if ( v11 )
        {
          v13 = 0;
          do
          {
            if ( v12 && !sub_1E5DCC120E0((_QWORD *)(v10 + v13), (_QWORD *)(v10 + v13 - 120)) )
              v9 = v9 + v8;
            v9 = v9 + v7;
            ++v12;
            v13 += 120;
          }
          while ( v12 < v11 );
          v2 = v180;
        }
        v14 = *sub_1E5DCDD6F00(v174);
        v15 = fmaxf(v4 * 44.0, v4 * 48.0);
        v16 = fmaxf(v4 * 120.0, (float)(v14 - (float)(v5 + v5)) - v15);
        v199 = v16 * 0.28;
        v17 = 0;
        v200 = 0;
        v201 = 6;
        v202 = 15;
        strcpy((char *)&v200, "signal");
        v203 = v16 * 0.40000001;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
        *(_QWORD *)&v17 = *(_QWORD *)"connection";
        v204 = v17;
        WORD4(v204) = *(_WORD *)"on";
        BYTE10(v204) = 0;
        v206 = (float)(v16 - (float)(v16 * 0.28)) - (float)(v16 * 0.40000001);
        v207 = 0;
        v208 = 5;
        v209 = 15;
        strcpy((char *)&v207, "state");
        v210 = v15;
        v211 = 0;
        v212 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v211) = 0;
        v18 = *(float *)(v3 + 260);
        v165 = *(float *)(v3 + 256);
        v166 = v18;
        v167 = v14 + v165;
        v168 = (float)(v9 + v6) + v18;
        v163 = (float)(v14 + v165) - v165;
        v164 = v168 - v18;
        sub_1E5DCDD6540(&v163, -1.0);
        v19 = sub_1E5DCDC9E60(v3, "##sig_registry");
        if ( sub_1E5DCDD66B0((__int64)&v165, v19, nullptr, 0) )
        {
          v170 = *(int **)(v3 + 664);
          v169 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v163 = v167;
          v164 = v166 + v6;
          v20 = sub_1E5DCDC7170(v169.m128_f32);
          sub_1E5DCDF9FB0(v21, (int *)&v165, (int *)&v163, v20, *(float *)(v2 + 14620), 48);
          v169 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v163 = v165;
          v164 = v166 + v6;
          v22 = sub_1E5DCDC7170(v169.m128_f32);
          sub_1E5DCDF9FB0((__int64)v170, (int *)&v163, (int *)&v167, v22, *(float *)(v2 + 14620), 192);
          v23 = v5;
          v24 = 0;
          v25 = v6 * 0.5;
          v26 = &v199;
          v27 = qword_1E5DD3EA8C8;
          while ( v24 != 3 )
          {
            v28 = (unsigned __int8 *)&v200 + 40 * (unsigned int)v24;
            if ( *((_QWORD *)v26 + 4) > 0xFu )
              v28 = *((unsigned __int8 **)v26 + 1);
            v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 56) + 96LL) + 8LL);
            v30 = v28;
            if ( v28 != (unsigned __int8 *)-1LL )
            {
              do
              {
                if ( !*v30 )
                  break;
                v31 = v30 + 1;
                if ( *v30 == 35 && *v31 == 35 )
                  break;
                ++v30;
              }
              while ( v31 != (_BYTE *)-1LL );
            }
            v169 = *(__m128 *)(v27 + 14836);
            v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * *(float *)(v27 + 14576);
            v32 = sub_1E5DCDC7170(v169.m128_f32);
            v34 = sub_1E5DCDFF070(v29, v174, *(float *)(v29 + 20), 3.4028235e38, 0.0, v28, (unsigned __int64)v33, v33)[1]
                * 0.5;
            v163 = v23 + v165;
            v164 = (float)(v25 + v166) - v34;
            v35 = *(float *)(v29 + 20);
            if ( (v32 & 0xFF000000) != 0 )
            {
              if ( !v30 )
              {
                v36 = -1;
                do
                  ++v36;
                while ( v28[v36] );
                v30 = &v28[v36];
              }
              if ( v28 != v30 )
              {
                if ( v35 == 0.0 )
                  v35 = *(float *)(*((_QWORD *)v170 + 7) + 16LL);
                v169 = *(__m128 *)(v170 + 34);
                sub_1E5DCDFF2D0(v29, v170, v35, &v163, v32, v169.m128_f32, v28, v30, 0.0, 0);
                v27 = qword_1E5DD3EA8C8;
              }
            }
            v23 = v23 + *v26;
            ++v24;
            v26 += 10;
            if ( v24 >= 4 )
              goto LABEL_36;
          }
          v37 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 56) + 96LL) + 8LL);
          v38 = *(float *)(v37 + 20);
          sub_1E5DCDFF070(
            v37,
            v181,
            v38,
            3.4028235e38,
            0.0,
            byte_1E5DD27A16C,
            (unsigned __int64)&unk_1E5DD27A16F,
            nullptr);
          v169 = *(__m128 *)(v27 + 14836);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * *(float *)(v27 + 14576);
          v39 = sub_1E5DCDC7170(v169.m128_f32);
          v163 = (float)((float)(*v26 - *v40) * 0.5) + (float)(v23 + v165);
          v164 = (float)(v25 + v166) - (float)(v38 * 0.5);
          if ( (v39 & 0xFF000000) != 0 )
          {
            if ( v38 == 0.0 )
              v38 = *(float *)(*((_QWORD *)v170 + 7) + 16LL);
            v169 = *(__m128 *)(v170 + 34);
            sub_1E5DCDFF2D0(
              v37,
              v170,
              v38,
              &v163,
              v39,
              v169.m128_f32,
              byte_1E5DD27A16C,
              (unsigned __int8 *)&unk_1E5DD27A16F,
              0.0,
              0);
            v27 = qword_1E5DD3EA8C8;
          }
LABEL_36:
          v169 = *(__m128 *)(v27 + 14980);
          v41 = *(float *)(v27 + 14576);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * v41;
          v42 = sub_1E5DCDC7170(v169.m128_f32);
          v177 = v42;
          v169 = *(__m128 *)(v27 + 14996);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * v41;
          v43 = sub_1E5DCDC7170(v169.m128_f32);
          v178 = v43;
          *(float *)&v218 = v6;
          v44 = 0;
          v45 = v219;
          v46 = *v219;
          if ( 0xEEEEEEEEEEEEEEEFuLL * ((v219[1] - *v219) >> 3) )
          {
            v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
            while ( 1 )
            {
              v48 = v46 + 120 * v44;
              if ( v44 )
              {
                v49 = (_QWORD *)(v48 - 120);
                if ( *(_QWORD *)(v48 - 96) > 0xFu )
                  v49 = (_QWORD *)*v49;
                v50 = *(_QWORD *)(v48 + 16);
                v51 = (const void *)(v46 + 120 * v44);
                if ( *(_QWORD *)(v48 + 24) > 0xFu )
                  v51 = *(const void **)v48;
                if ( v50 != *(_QWORD *)(v48 - 104) || v50 && memcmp(v51, v49, v50) )
                {
                  *(float *)&v218 = v6 + v221;
                  v171 = *(__m128 *)(v27 + 14804);
                  v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0]
                                   * (float)(*(float *)(v27 + 14576) * 0.090000004);
                  v187 = v167 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
                  v188 = (float)((float)(v6 + v221) + v166) - (float)(v221 * 0.64999998);
                  v189[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 8.0) + v165;
                  v189[1] = v188;
                  v52 = sub_1E5DCDC7170(v171.m128_f32);
                  sub_1E5DCDF9D50((__int64)v170, v189, &v187, v52, 1.0);
                  v6 = *(float *)&v218;
                }
              }
              v53 = v42;
              if ( (v44 & 1) == 0 )
                v53 = v43;
              v54 = 0xEEEEEEEEEEEEEEEFuLL * ((v45[1] - *v45) >> 3) - 1;
              if ( v44 == v54 )
                v55 = *(float *)(v180 + 14620);
              else
                v55 = 0.0;
              *(float *)&v56 = v6 + v166;
              *(float *)v190 = v167 - *(float *)&dword_1E5DD2FAA50;
              *(float *)&v190[1] = *(float *)&v56 + v220;
              *(float *)v191 = v165 + *(float *)&dword_1E5DD2FAA50;
              v191[1] = v56;
              v57 = 0;
              if ( v44 == v54 )
                v57 = 192;
              sub_1E5DCDF9FB0((__int64)v170, v191, v190, v53, v55, v57);
              *(float *)&v219 = v175;
              v213[0] = &v165;
              v213[1] = &v218;
              v213[2] = &v220;
              v213[3] = &v170;
              v213[4] = &v219;
              v171 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
              v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0]
                               * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
              v58 = sub_1E5DCDC7170(v171.m128_f32);
              sub_1E5DCE8D580((unsigned int)v213, (unsigned int)v198, v46 + 120 * v44, v58, LODWORD(v199));
              v59 = qword_1E5DD3EA8C8;
              v60 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v61 = fmaxf(v198[1], v60[143]);
              v62 = fminf(v198[3], v60[145]);
              v63 = fminf(v198[2], v60[144]);
              v64 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v65 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v65 >= (float)(fmaxf(v198[0], v60[142]) - v64) )
              {
                v66 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v67 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v67 >= (float)(v61 - v66)
                  && (float)(v63 + v64) > v65
                  && (float)(v62 + v66) > v67
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v68 = v46 + 120 * v44;
                  if ( *(_QWORD *)(v48 + 24) > 0xFu )
                    v68 = *(_QWORD *)(120 * v44 + v46);
                  v69 = *(void (__fastcall **)(_QWORD, __int64))(v59 + 176);
                  if ( v69 )
                    v69(*(_QWORD *)(v59 + 184), v68);
                  v182 = 0;
                  *(_QWORD *)&v182 = sub_1E5DCC108E0(0x20u);
                  v183 = v47;
                  strcpy((char *)v182, "copied signal name");
                  v184 = 0;
                  v70 = GetTickCount64() + 3000;
                  v185 = v70;
                  v186 = 0;
                  v72 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v71, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v182);
                    v73 = v183.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v182;
                    v72[1] = v47;
                    v73 = 15;
                    LOBYTE(v182) = 0;
                    v72[2].m128i_i32[0] = 0;
                    v72[2].m128i_i64[1] = v70;
                    v72[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v73 > 0xF )
                    std::string::_Deallocate_for_capacity((__int64)&v182, (void *)v182, v73);
                  v59 = qword_1E5DD3EA8C8;
                }
              }
              *(float *)&v219 = *(float *)&v219 + v199;
              v171 = *(__m128 *)(v59 + 14820);
              v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0] * *(float *)(v59 + 14576);
              v74 = (_QWORD *)(v48 + 32);
              v75 = sub_1E5DCDC7170(v171.m128_f32);
              sub_1E5DCE8D580((unsigned int)v213, (unsigned int)&v169, v48 + 32, v75, LODWORD(v203));
              v76 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v77 = fmaxf(v169.m128_f32[1], v76[143]);
              v78 = fminf(v169.m128_f32[3], v76[145]);
              v79 = fminf(v169.m128_f32[2], v76[144]);
              v80 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v81 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v81 >= (float)(fmaxf(v169.m128_f32[0], v76[142]) - v80) )
              {
                v82 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v83 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v83 >= (float)(v77 - v82)
                  && (float)(v79 + v80) > v81
                  && (float)(v78 + v82) > v83
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  if ( *(_QWORD *)(v48 + 56) > 0xFu )
                    v74 = (_QWORD *)*v74;
                  v85 = *(void (__fastcall **)(_QWORD, _QWORD *))(v84 + 176);
                  if ( v85 )
                    v85(*(_QWORD *)(v84 + 184), v74);
                  v182 = 0;
                  *(_QWORD *)&v182 = sub_1E5DCC108E0(0x20u);
                  v86 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                  v183 = v86;
                  strcpy((char *)v182, "copied connection id");
                  v184 = 0;
                  v87 = GetTickCount64() + 3000;
                  v185 = v87;
                  v186 = 0;
                  v89 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v88, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v182);
                    v90 = v183.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v182;
                    v89[1] = v86;
                    v90 = 15;
                    LOBYTE(v182) = 0;
                    v89[2].m128i_i32[0] = 0;
                    v89[2].m128i_i64[1] = v87;
                    v89[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v90 > 0xF )
                  {
                    v91 = v90 + 1;
                    v92 = (void *)v182;
                    if ( v91 >= 0x1000 )
                    {
                      v92 = *(void **)(v182 - 8);
                      if ( (unsigned __int64)(v182 - (_QWORD)v92 - 8) > 0x1F )
LABEL_172:
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v92);
                  }
                }
              }
              *(float *)&v219 = *(float *)&v219 + v203;
              v93 = (_QWORD *)(v48 + 64);
              v172 = 0;
              v173 = 0;
              v94 = *(_QWORD *)(v48 + 80);
              if ( *(_QWORD *)(v48 + 88) > 0xFu )
                v93 = (_QWORD *)*v93;
              if ( v94 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v94 > 0xF )
              {
                v95 = v94 | 0xF;
                if ( (v94 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v95 < 0x16 )
                    v95 = 22;
                }
                else
                {
                  v95 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v172 = sub_1E5DCC108E0(v95 + 1);
                *(_QWORD *)&v173 = v94;
                *((_QWORD *)&v173 + 1) = v95;
                memcpy((void *)v172, v93, v94 + 1);
              }
              else
              {
                *(_QWORD *)&v173 = *(_QWORD *)(v48 + 80);
                *((_QWORD *)&v173 + 1) = 15;
                v172 = *(_OWORD *)v93;
              }
              sub_1E5DCE8B8D0(&v172, v206 - (float)(*(float *)&dword_1E5DD2FAA50 * 4.0));
              v96 = (unsigned __int8 *)&v172;
              v97 = (unsigned __int8 *)v172;
              v98 = *((_QWORD *)&v173 + 1);
              if ( *((_QWORD *)&v173 + 1) > 0xFu )
                v96 = (unsigned __int8 *)v172;
              v99 = qword_1E5DD3EA8C8;
              v100 = v96;
              if ( v96 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v100 )
                    break;
                  v101 = v100 + 1;
                  if ( *v100 == 35 && *v101 == 35 )
                    break;
                  ++v100;
                }
                while ( v101 != (_BYTE *)-1LL );
              }
              v102 = *(float *)(qword_1E5DD3EA8C8 + 15744);
              if ( v96 != v100 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                  v179,
                  v102,
                  3.4028235e38,
                  -1.0,
                  v96,
                  (unsigned __int64)v100,
                  nullptr);
                v179[0] = (float)(int)(float)(v179[0] + 0.99998999);
                v102 = v179[1];
                v98 = *((_QWORD *)&v173 + 1);
                v97 = (unsigned __int8 *)v172;
              }
              v103 = v102 * 0.5;
              v104 = (float)((float)(*(float *)&v218 + v166) + (float)(v220 * 0.5)) - v103;
              v105 = (unsigned __int8 *)&v172;
              if ( v98 > 0xF )
                v105 = v97;
              if ( v105 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v105 )
                    break;
                  v106 = v105 + 1;
                  if ( *v105 == 35 && *v106 == 35 )
                    break;
                  ++v105;
                }
                while ( v106 != (_BYTE *)-1LL );
              }
              v107 = (unsigned __int8 *)&v172;
              if ( v98 > 0xF )
                v107 = v97;
              v108 = *(_DWORD *)(v48 + 96);
              v109 = *(float *)&v219;
              v192[0] = *(float *)&v219 + v165;
              v192[1] = (float)((float)(*(float *)&v218 + v166) + (float)(v220 * 0.5)) - v103;
              if ( (v108 & 0xFF000000) != 0 )
              {
                if ( !v105 )
                {
                  v110 = -1;
                  do
                    ++v110;
                  while ( v107[v110] );
                  v105 = &v107[v110];
                }
                if ( v107 != v105 )
                {
                  v111 = *((_QWORD *)v170 + 7);
                  v171 = *(__m128 *)(v170 + 34);
                  sub_1E5DCDFF2D0(
                    *(_QWORD *)(v111 + 8),
                    v170,
                    *(float *)(v111 + 16),
                    v192,
                    v108,
                    v171.m128_f32,
                    v107,
                    v105,
                    0.0,
                    0);
                  v99 = qword_1E5DD3EA8C8;
                  v109 = *(float *)&v219;
                  v98 = *((_QWORD *)&v173 + 1);
                  v97 = (unsigned __int8 *)v172;
                }
              }
              v112 = (unsigned __int8 *)&v172;
              if ( v98 > 0xF )
                v112 = v97;
              v113 = v112;
              if ( v112 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v113 )
                    break;
                  v114 = v113 + 1;
                  if ( *v113 == 35 && *v114 == 35 )
                    break;
                  ++v113;
                }
                while ( v114 != (_BYTE *)-1LL );
              }
              v115 = *(float *)(v99 + 15744);
              if ( v112 != v113 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(v99 + 15736),
                  &v163,
                  v115,
                  3.4028235e38,
                  -1.0,
                  v112,
                  (unsigned __int64)v113,
                  nullptr);
                v163 = (float)(int)(float)(v163 + 0.99998999);
                v115 = v164;
                v109 = *(float *)&v219;
              }
              v116 = *(float **)(v99 + 16456);
              v117 = fmaxf(v104, v116[143]);
              v118 = fminf(v115 + v104, v116[145]);
              v119 = v206;
              v120 = fminf(v206 + (float)(v109 + v165), v116[144]);
              v121 = *(float *)(v99 + 14676);
              v122 = *(float *)(v99 + 3656);
              if ( v122 >= (float)(fmaxf(v109 + v165, v116[142]) - v121) )
              {
                v123 = *(float *)(v99 + 14680);
                v124 = *(float *)(v99 + 3660);
                if ( v124 >= (float)(v117 - v123)
                  && (float)(v121 + v120) > v122
                  && (float)(v123 + v118) > v124
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v125 = v48 + 64;
                  if ( *(_QWORD *)(v48 + 88) > 0xFu )
                    v125 = *(_QWORD *)(v48 + 64);
                  v126 = *(void (__fastcall **)(_QWORD, __int64))(v99 + 176);
                  if ( v126 )
                    v126(*(_QWORD *)(v99 + 184), v125);
                  sub_1E5DCE826E0("copied lua state name", 0);
                  v119 = v206;
                  v99 = qword_1E5DD3EA8C8;
                  v109 = *(float *)&v219;
                }
              }
              *(float *)&v219 = v109 + v119;
              v127 = (float)(*(float *)&v218 + v166) + (float)(v220 * 0.5);
              v128 = (float)(*(float *)&v219 + v165) + (float)(v210 * 0.5);
              v129 = (float)(v176 * 0.5) + v128;
              v130 = (float)(v176 * 0.5) + v127;
              v131 = v128 - (float)(v176 * 0.5);
              v132 = v127 - (float)(v176 * 0.5);
              *(float *)v196 = v131;
              *(float *)&v196[1] = v132;
              *(float *)v197 = v129;
              *(float *)&v197[1] = v130;
              v133 = *(float **)(v99 + 16456);
              v134 = fmaxf(v132, v133[143]);
              v135 = fminf(v130, v133[145]);
              v136 = fminf(v129, v133[144]);
              v137 = *(float *)(v99 + 14676);
              v138 = *(float *)(v99 + 3656);
              if ( v138 < (float)(fmaxf(v131, v133[142]) - v137)
                || (v139 = *(float *)(v99 + 14680), v140 = *(float *)(v99 + 3660), v140 < (float)(v134 - v139))
                || (float)(v136 + v137) <= v138
                || (float)(v135 + v139) <= v140 )
              {
                v141 = 0;
                v142 = 14980;
              }
              else
              {
                v141 = 1;
                v142 = 14996;
              }
              v171 = *(__m128 *)(v99 + v142);
              v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0] * *(float *)(v99 + 14576);
              v143 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v144 = sub_1E5DCDC7170(v171.m128_f32);
              sub_1E5DCDF9FB0((__int64)v170, v196, v197, v144, v143, 0);
              v145 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v27 = qword_1E5DD3EA8C8;
              v171 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
              v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
              v146 = sub_1E5DCDC7170(v171.m128_f32);
              v147 = v170;
              if ( (v146 & 0xFF000000) != 0 )
              {
                if ( (v170[12] & 1) != 0 )
                {
                  v193[0] = v129 - 0.5;
                  v193[1] = v130 - 0.5;
                  v194[0] = v131 + 0.5;
                  v194[1] = v132 + 0.5;
                  v148 = v193;
                  v149 = v194;
                }
                else
                {
                  v195[0] = v129 - 0.49000001;
                  v195[1] = v130 - 0.49000001;
                  v181[0] = v131 + 0.5;
                  v181[1] = v132 + 0.5;
                  v148 = v195;
                  v149 = v181;
                }
                sub_1E5DCDF9A50((__int64)v170, (__int64)v149, (__int64)v148, v145, 0);
                sub_1E5DCDF7B00((__int64)v147, *((float **)v147 + 16), v147[30], v146, 1, 1.0);
                v147[30] = 0;
                v27 = qword_1E5DD3EA8C8;
              }
              v150 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 56) + 96LL) + 8LL);
              v171 = *(__m128 *)(v27 + 14836);
              v171.m128_f32[3] = _mm_shuffle_ps(v171, v171, 255).m128_f32[0] * *(float *)(v27 + 14576);
              v151 = sub_1E5DCDC7170(v171.m128_f32);
              v152 = sub_1E5DCDFF070(
                       v150,
                       &v214,
                       *(float *)(v150 + 20),
                       3.4028235e38,
                       0.0,
                       byte_1E5DD27A144,
                       0,
                       nullptr);
              v174[0] = (float)((float)((float)(v131 + v129) * 0.5) - (float)(*v152 * 0.5)) - 0.0;
              v174[1] = (float)((float)((float)(v132 + v130) * 0.5) - (float)(v152[1] * 0.5)) - 1.0;
              v153 = *(float *)(v150 + 20);
              if ( (v151 & 0xFF000000) != 0 )
              {
                if ( v153 == 0.0 )
                  v153 = *(float *)(*((_QWORD *)v170 + 7) + 16LL);
                v171 = *(__m128 *)(v170 + 34);
                sub_1E5DCDFF2D0(
                  v150,
                  v170,
                  v153,
                  v174,
                  v151,
                  v171.m128_f32,
                  byte_1E5DD27A144,
                  (unsigned __int8 *)&unk_1E5DD27A147,
                  0.0,
                  0);
                v27 = qword_1E5DD3EA8C8;
              }
              if ( v141 && sub_1E5DCDD44B0(0, 0, 0) && *(_QWORD *)(v48 + 112) )
              {
                v154 = *(_QWORD **)(v48 + 104);
                v215 = v216;
                v155 = (size_t *)sub_1E5DCC0F400((__int64)v216, v48 + 32);
                v156 = (size_t *)sub_1E5DCC0F400((__int64)v217, v48);
                sub_1E5DCD4C900(v154, *(_QWORD *)(v48 + 112), v156, v155);
                v27 = qword_1E5DD3EA8C8;
              }
              v6 = *(float *)&v218 + v220;
              *(float *)&v218 = *(float *)&v218 + v220;
              if ( *((_QWORD *)&v173 + 1) > 0xFu )
              {
                v157 = (void *)v172;
                if ( (unsigned __int64)(*((_QWORD *)&v173 + 1) + 1LL) >= 0x1000 )
                {
                  v157 = *(void **)(v172 - 8);
                  if ( (unsigned __int64)(v172 - (_QWORD)v157 - 8) > 0x1F )
                    goto LABEL_172;
                }
                j_j_j__free_base(v157);
                v27 = qword_1E5DD3EA8C8;
                v6 = *(float *)&v218;
              }
              ++v44;
              v46 = *v45;
              if ( v44 >= 0xEEEEEEEEEEEEEEEFuLL * ((v45[1] - *v45) >> 3) )
                break;
              v42 = v177;
              v43 = v178;
            }
          }
          v158 = *(float *)(v180 + 14620);
          v169 = *(__m128 *)(v27 + 14948);
          v169.m128_f32[3] = _mm_shuffle_ps(v169, v169, 255).m128_f32[0] * *(float *)(v27 + 14576);
          v159 = sub_1E5DCDC7170(v169.m128_f32);
          v160 = v170;
          if ( (v159 & 0xFF000000) != 0 )
          {
            if ( (v170[12] & 1) != 0 )
            {
              v161 = v167 - 0.5;
              v162 = v168 - 0.5;
            }
            else
            {
              v161 = v167 - 0.49000001;
              v162 = v168 - 0.49000001;
            }
            v219 = (__int64 *)__PAIR64__(LODWORD(v162), LODWORD(v161));
            v221 = v165 + 0.5;
            v222 = v166 + 0.5;
            sub_1E5DCDF9A50((__int64)v170, (__int64)&v221, (__int64)&v219, v158, 0);
            sub_1E5DCDF7B00((__int64)v160, *((float **)v160 + 16), v160[30], v159, 1, 1.0);
            v160[30] = 0;
          }
        }
        `eh vector destructor iterator'(&v199, 0x28u, 4u, (void (*)(void *))sub_1E5DCC07670);
      }
    }
  }
}

