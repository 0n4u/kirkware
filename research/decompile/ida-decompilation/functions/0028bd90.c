// RVA 0x28BD90  EA 0x1E5DCE8BD90  size 6114
// name sub_1E5DCE8BD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE8BD90(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // r15
  float v7; // xmm9_4
  float v8; // xmm11_4
  float v9; // xmm7_4
  float v10; // xmm8_4
  float v11; // xmm10_4
  float v12; // xmm6_4
  __int64 v13; // r14
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm9_4
  __int128 v20; // xmm0
  float v21; // xmm1_4
  int v22; // eax
  int v23; // eax
  __int64 v24; // r10
  int v25; // eax
  float v26; // xmm8_4
  int v27; // r15d
  float v28; // xmm9_4
  float *v29; // r14
  __int64 v30; // rsi
  unsigned __int8 *v31; // rdi
  __int64 v32; // r12
  unsigned __int8 *v33; // rbx
  _BYTE *v34; // rax
  int v35; // r13d
  unsigned __int8 **v36; // r8
  float v37; // xmm2_4
  float v38; // xmm2_4
  __int64 v39; // rax
  __int64 v40; // rbx
  float v41; // xmm6_4
  int v42; // ecx
  float *v43; // r8
  float v44; // xmm6_4
  int v45; // edi
  __int64 v46; // r9
  int v47; // r14d
  unsigned __int64 v48; // r12
  __int64 *v49; // r13
  __int64 v50; // rbx
  __m128i v51; // xmm15
  __int64 v52; // r15
  _QWORD *v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rcx
  int v56; // eax
  int v57; // r9d
  unsigned __int64 v58; // rcx
  float v59; // xmm3_4
  int v60; // xmm7_4
  __int16 v61; // ax
  int v62; // eax
  __int64 v63; // r11
  float *v64; // rax
  float v65; // xmm3_4
  float v66; // xmm1_4
  float v67; // xmm2_4
  float v68; // xmm5_4
  float v69; // xmm6_4
  float v70; // xmm0_4
  float v71; // xmm4_4
  __int64 v72; // rdx
  void (__fastcall *v73)(_QWORD, __int64); // rax
  ULONGLONG v74; // rax
  __int64 v75; // rcx
  __m128i *v76; // rdx
  unsigned __int64 v77; // r8
  _QWORD *v78; // rbx
  int v79; // eax
  float *v80; // rax
  float v81; // xmm3_4
  float v82; // xmm1_4
  float v83; // xmm2_4
  float v84; // xmm5_4
  float v85; // xmm6_4
  float v86; // xmm0_4
  float v87; // xmm4_4
  __int64 v88; // r11
  void (__fastcall *v89)(_QWORD, _QWORD *); // rax
  __m128i v90; // xmm6
  ULONGLONG v91; // rax
  __int64 v92; // rcx
  __m128i *v93; // rdx
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  void *v96; // rcx
  _QWORD *v97; // rsi
  unsigned __int64 v98; // rdi
  unsigned __int64 v99; // rbx
  unsigned __int8 *v100; // r8
  unsigned __int8 *v101; // r10
  unsigned __int64 v102; // r11
  __int64 v103; // rbx
  unsigned __int8 *v104; // rcx
  _BYTE *v105; // rax
  float v106; // xmm1_4
  float v107; // xmm1_4
  float v108; // xmm6_4
  unsigned __int8 *v109; // rax
  _BYTE *v110; // rcx
  unsigned __int8 *v111; // r8
  int v112; // r9d
  float v113; // xmm8_4
  __int64 v114; // rax
  __int64 v115; // rcx
  unsigned __int8 *v116; // r8
  unsigned __int8 *v117; // rcx
  _BYTE *v118; // rax
  float v119; // xmm1_4
  float *v120; // rax
  float v121; // xmm2_4
  float v122; // xmm1_4
  float v123; // xmm7_4
  float v124; // xmm3_4
  float v125; // xmm4_4
  float v126; // xmm6_4
  float v127; // xmm0_4
  float v128; // xmm5_4
  __int64 v129; // rdx
  void (__fastcall *v130)(_QWORD, __int64); // rax
  float v131; // xmm7_4
  float v132; // xmm8_4
  float v133; // xmm9_4
  float v134; // xmm10_4
  float v135; // xmm8_4
  float v136; // xmm7_4
  float *v137; // rax
  float v138; // xmm3_4
  float v139; // xmm1_4
  float v140; // xmm2_4
  float v141; // xmm5_4
  float v142; // xmm6_4
  float v143; // xmm0_4
  float v144; // xmm4_4
  char v145; // di
  __int64 v146; // rax
  float v147; // xmm6_4
  int v148; // eax
  float v149; // xmm6_4
  int v150; // r14d
  int *v151; // rbx
  float *v152; // r8
  float *v153; // rdx
  __int64 v154; // rbx
  int v155; // r14d
  float *v156; // rax
  float v157; // xmm2_4
  _QWORD *v158; // rdi
  _QWORD *v159; // rbx
  _QWORD *v160; // rax
  void *v161; // rcx
  float v162; // xmm6_4
  int v163; // edi
  int *v164; // rbx
  float v165; // xmm0_4
  float v166; // xmm1_4
  __int64 v167; // [rsp+28h] [rbp-E0h]
  __int64 v168; // [rsp+30h] [rbp-D8h]
  float v169; // [rsp+58h] [rbp-B0h] BYREF
  float v170; // [rsp+5Ch] [rbp-ACh]
  float v171; // [rsp+60h] [rbp-A8h] BYREF
  float v172; // [rsp+64h] [rbp-A4h]
  float v173; // [rsp+68h] [rbp-A0h] BYREF
  float v174; // [rsp+6Ch] [rbp-9Ch]
  __m128 v175; // [rsp+70h] [rbp-98h] BYREF
  int *v176; // [rsp+80h] [rbp-88h] BYREF
  __m128 v177; // [rsp+88h] [rbp-80h] BYREF
  __int128 v178; // [rsp+98h] [rbp-70h] BYREF
  __int128 v179; // [rsp+A8h] [rbp-60h]
  float v180[2]; // [rsp+B8h] [rbp-50h] BYREF
  float v181; // [rsp+C0h] [rbp-48h]
  float v182; // [rsp+C4h] [rbp-44h]
  int v183; // [rsp+C8h] [rbp-40h]
  int v184; // [rsp+CCh] [rbp-3Ch]
  float v185[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v186; // [rsp+D8h] [rbp-30h]
  float v187[2]; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v188; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v189; // [rsp+F8h] [rbp-10h]
  int v190; // [rsp+108h] [rbp+0h]
  ULONGLONG v191; // [rsp+110h] [rbp+8h]
  __int64 v192; // [rsp+118h] [rbp+10h]
  float v193; // [rsp+120h] [rbp+18h] BYREF
  float v194; // [rsp+124h] [rbp+1Ch]
  float v195[2]; // [rsp+128h] [rbp+20h] BYREF
  int v196[2]; // [rsp+130h] [rbp+28h] BYREF
  int v197[2]; // [rsp+138h] [rbp+30h] BYREF
  float v198[2]; // [rsp+140h] [rbp+38h] BYREF
  float v199[2]; // [rsp+148h] [rbp+40h] BYREF
  float v200[2]; // [rsp+150h] [rbp+48h] BYREF
  float v201[2]; // [rsp+158h] [rbp+50h] BYREF
  int v202[2]; // [rsp+160h] [rbp+58h] BYREF
  int v203[2]; // [rsp+168h] [rbp+60h] BYREF
  float v204[6]; // [rsp+170h] [rbp+68h] BYREF
  float v205; // [rsp+188h] [rbp+80h] BYREF
  __int128 v206; // [rsp+190h] [rbp+88h] BYREF
  __int64 v207; // [rsp+1A0h] [rbp+98h]
  __int64 v208; // [rsp+1A8h] [rbp+A0h]
  float v209; // [rsp+1B0h] [rbp+A8h]
  __int128 v210; // [rsp+1B8h] [rbp+B0h]
  __m128i si128; // [rsp+1C8h] [rbp+C0h]
  float v212; // [rsp+1D8h] [rbp+D0h]
  __int128 v213; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v214; // [rsp+1F0h] [rbp+E8h]
  __int64 v215; // [rsp+1F8h] [rbp+F0h]
  float v216; // [rsp+200h] [rbp+F8h]
  __int128 v217; // [rsp+208h] [rbp+100h]
  __m128i v218; // [rsp+218h] [rbp+110h]
  _QWORD v219[5]; // [rsp+228h] [rbp+120h] BYREF
  float v220; // [rsp+250h] [rbp+148h] BYREF
  _BYTE *v221; // [rsp+258h] [rbp+150h]
  _BYTE v222[32]; // [rsp+260h] [rbp+158h] BYREF
  char v223[208]; // [rsp+280h] [rbp+178h] BYREF
  __int64 v224; // [rsp+398h] [rbp+290h] BYREF
  __int64 *v225; // [rsp+3A0h] [rbp+298h] BYREF
  float v226; // [rsp+3A8h] [rbp+2A0h] BYREF
  float v227; // [rsp+3B0h] [rbp+2A8h] BYREF
  float v228; // [rsp+3B4h] [rbp+2ACh]

  v225 = a2;
  v224 = a1;
  result = a2[1];
  if ( *a2 != result )
  {
    v5 = qword_1E5DD3EA8C8;
    v186 = qword_1E5DD3EA8C8;
    result = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    *(_BYTE *)(result + 184) = 1;
    v6 = *(_QWORD *)(v5 + 16456);
    if ( v6 )
    {
      if ( !*(_BYTE *)(v6 + 187) )
      {
        v7 = *(float *)&dword_1E5DD2FAA50;
        v8 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v181 = *(float *)&dword_1E5DD2FAA50 * 10.0;
        v9 = *(float *)&dword_1E5DD2FAA50 * 35.0;
        v10 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v226 = *(float *)&dword_1E5DD2FAA50 * 28.0;
        v11 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v227 = *(float *)&dword_1E5DD2FAA50 * 6.0;
        v182 = *(float *)&dword_1E5DD2FAA50 * 19.0;
        v12 = 0.0;
        v13 = *a2;
        v14 = 0xEEEEEEEEEEEEEEEFuLL * ((a2[1] - *a2) >> 3);
        v15 = 0;
        if ( v14 )
        {
          v16 = 0;
          do
          {
            if ( v15 && !sub_1E5DCC120E0((_QWORD *)(v13 + v16), (_QWORD *)(v13 + v16 - 120), a3, a4) )
              v12 = v12 + v11;
            v12 = v12 + v10;
            ++v15;
            v16 += 120;
          }
          while ( v15 < v14 );
          v5 = v186;
        }
        v17 = *sub_1E5DCDD6F00(v180);
        v18 = fmaxf(v7 * 44.0, v7 * 48.0);
        v19 = fmaxf(v7 * 120.0, (float)(v17 - (float)(v8 + v8)) - v18);
        v205 = v19 * 0.28;
        v20 = 0;
        v206 = 0;
        v207 = 6;
        v208 = 15;
        strcpy((char *)&v206, "signal");
        v209 = v19 * 0.40000001;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
        *(_QWORD *)&v20 = *(_QWORD *)"connection";
        v210 = v20;
        WORD4(v210) = *(_WORD *)"on";
        BYTE10(v210) = 0;
        v212 = (float)(v19 - (float)(v19 * 0.28)) - (float)(v19 * 0.40000001);
        v213 = 0;
        v214 = 5;
        v215 = 15;
        strcpy((char *)&v213, "state");
        v216 = v18;
        v217 = 0;
        v218 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        LOBYTE(v217) = 0;
        v21 = *(float *)(v6 + 260);
        v171 = *(float *)(v6 + 256);
        v172 = v21;
        v173 = v17 + v171;
        v174 = (float)(v12 + v9) + v21;
        v169 = (float)(v17 + v171) - v171;
        v170 = v174 - v21;
        sub_1E5DCDD6540(&v169, -1.0);
        v22 = sub_1E5DCDC9E60(v6, "##sig_registry");
        if ( sub_1E5DCDD66B0((__int64)&v171, v22, nullptr, 0) )
        {
          v176 = *(int **)(v6 + 664);
          v175 = *(__m128 *)(qword_1E5DD3EA8C8 + 14980);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v169 = v173;
          v170 = v172 + v9;
          v23 = sub_1E5DCDC7170(v175.m128_f32);
          sub_1E5DCDF9FB0(v24, (int *)&v171, (int *)&v169, v23, *(float *)(v5 + 14620), 48);
          v175 = *(__m128 *)(qword_1E5DD3EA8C8 + 14868);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
          v169 = v171;
          v170 = v172 + v9;
          v25 = sub_1E5DCDC7170(v175.m128_f32);
          sub_1E5DCDF9FB0((__int64)v176, (int *)&v169, (int *)&v173, v25, *(float *)(v5 + 14620), 192);
          v26 = v8;
          v27 = 0;
          v28 = v9 * 0.5;
          v29 = &v205;
          v30 = qword_1E5DD3EA8C8;
          while ( v27 != 3 )
          {
            v31 = (unsigned __int8 *)&v206 + 40 * (unsigned int)v27;
            if ( *((_QWORD *)v29 + 4) > 0xFu )
              v31 = *((unsigned __int8 **)v29 + 1);
            v32 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 56) + 96LL) + 8LL);
            v33 = v31;
            if ( v31 != (unsigned __int8 *)-1LL )
            {
              do
              {
                if ( !*v33 )
                  break;
                v34 = v33 + 1;
                if ( *v33 == 35 && *v34 == 35 )
                  break;
                ++v33;
              }
              while ( v34 != (_BYTE *)-1LL );
            }
            v175 = *(__m128 *)(v30 + 14836);
            v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * *(float *)(v30 + 14576);
            v35 = sub_1E5DCDC7170(v175.m128_f32);
            v37 = sub_1E5DCDFF070(v32, v180, *(float *)(v32 + 20), 3.4028235e38, 0.0, v31, (unsigned __int64)v36, v36)[1]
                * 0.5;
            v169 = v26 + v171;
            v170 = (float)(v28 + v172) - v37;
            v38 = *(float *)(v32 + 20);
            if ( (v35 & 0xFF000000) != 0 )
            {
              if ( !v33 )
              {
                v39 = -1;
                do
                  ++v39;
                while ( v31[v39] );
                v33 = &v31[v39];
              }
              if ( v31 != v33 )
              {
                if ( v38 == 0.0 )
                  v38 = *(float *)(*((_QWORD *)v176 + 7) + 16LL);
                v175 = *(__m128 *)(v176 + 34);
                sub_1E5DCDFF2D0(v32, v176, v38, &v169, v35, v175.m128_f32, v31, (unsigned __int64)v33, 0.0, 0);
                v30 = qword_1E5DD3EA8C8;
              }
            }
            v26 = v26 + *v29;
            ++v27;
            v29 += 10;
            if ( v27 >= 4 )
              goto LABEL_36;
          }
          v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 56) + 96LL) + 8LL);
          v41 = *(float *)(v40 + 20);
          sub_1E5DCDFF070(
            v40,
            v187,
            v41,
            3.4028235e38,
            0.0,
            byte_1E5DD27A16C,
            (unsigned __int64)&unk_1E5DD27A16F,
            nullptr);
          v175 = *(__m128 *)(v30 + 14836);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * *(float *)(v30 + 14576);
          v42 = sub_1E5DCDC7170(v175.m128_f32);
          v169 = (float)((float)(*v29 - *v43) * 0.5) + (float)(v26 + v171);
          v170 = (float)(v28 + v172) - (float)(v41 * 0.5);
          if ( (v42 & 0xFF000000) != 0 )
          {
            if ( v41 == 0.0 )
              v41 = *(float *)(*((_QWORD *)v176 + 7) + 16LL);
            v175 = *(__m128 *)(v176 + 34);
            sub_1E5DCDFF2D0(
              v40,
              v176,
              v41,
              &v169,
              v42,
              v175.m128_f32,
              byte_1E5DD27A16C,
              (unsigned __int64)&unk_1E5DD27A16F,
              0.0,
              0);
            v30 = qword_1E5DD3EA8C8;
          }
LABEL_36:
          v175 = *(__m128 *)(v30 + 14980);
          v44 = *(float *)(v30 + 14576);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * v44;
          v45 = sub_1E5DCDC7170(v175.m128_f32);
          v183 = v45;
          v175 = *(__m128 *)(v30 + 14996);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * v44;
          v47 = sub_1E5DCDC7170(v175.m128_f32);
          v184 = v47;
          *(float *)&v224 = v9;
          v48 = 0;
          v49 = v225;
          v50 = *v225;
          if ( 0xEEEEEEEEEEEEEEEFuLL * ((v225[1] - *v225) >> 3) )
          {
            v51 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
            while ( 1 )
            {
              v52 = v50 + 120 * v48;
              if ( v48 )
              {
                v53 = (_QWORD *)(v52 - 120);
                if ( *(_QWORD *)(v52 - 96) > 0xFu )
                  v53 = (_QWORD *)*v53;
                v54 = *(_QWORD *)(v52 + 16);
                v55 = v50 + 120 * v48;
                if ( *(_QWORD *)(v52 + 24) > 0xFu )
                  v55 = *(_QWORD *)v52;
                if ( v54 != *(_QWORD *)(v52 - 104) || v54 && (unsigned int)sub_1E5DD16BBF0(v55, v53, v54, v46) )
                {
                  *(float *)&v224 = v9 + v227;
                  v177 = *(__m128 *)(v30 + 14804);
                  v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0]
                                   * (float)(*(float *)(v30 + 14576) * 0.090000004);
                  v193 = v173 - (float)(*(float *)&dword_1E5DD2FAA50 * 8.0);
                  v194 = (float)((float)(v9 + v227) + v172) - (float)(v227 * 0.64999998);
                  v195[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 8.0) + v171;
                  v195[1] = v194;
                  v56 = sub_1E5DCDC7170(v177.m128_f32);
                  sub_1E5DCDF9D50((__int64)v176, v195, &v193, v56, 1.0);
                  v9 = *(float *)&v224;
                }
              }
              v57 = v45;
              if ( (v48 & 1) == 0 )
                v57 = v47;
              v58 = 0xEEEEEEEEEEEEEEEFuLL * ((v49[1] - *v49) >> 3) - 1;
              if ( v48 == v58 )
                v59 = *(float *)(v186 + 14620);
              else
                v59 = 0.0;
              *(float *)&v60 = v9 + v172;
              *(float *)v196 = v173 - *(float *)&dword_1E5DD2FAA50;
              *(float *)&v196[1] = *(float *)&v60 + v226;
              *(float *)v197 = v171 + *(float *)&dword_1E5DD2FAA50;
              v197[1] = v60;
              v61 = 0;
              if ( v48 == v58 )
                v61 = 192;
              sub_1E5DCDF9FB0((__int64)v176, v197, v196, v57, v59, v61);
              *(float *)&v225 = v181;
              v219[0] = &v171;
              v219[1] = &v224;
              v219[2] = &v226;
              v219[3] = &v176;
              v219[4] = &v225;
              v177 = *(__m128 *)(qword_1E5DD3EA8C8 + 14820);
              v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0]
                               * (float)(*(float *)(qword_1E5DD3EA8C8 + 14576) * 0.94999999);
              v62 = sub_1E5DCDC7170(v177.m128_f32);
              sub_1E5DCE8D580((unsigned int)v219, (unsigned int)v204, v50 + 120 * v48, v62, LODWORD(v205));
              v63 = qword_1E5DD3EA8C8;
              v64 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v65 = fmaxf(v204[1], v64[143]);
              v66 = fminf(v204[3], v64[145]);
              v67 = fminf(v204[2], v64[144]);
              v68 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v69 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v69 >= (float)(fmaxf(v204[0], v64[142]) - v68) )
              {
                v70 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v71 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v71 >= (float)(v65 - v70)
                  && (float)(v67 + v68) > v69
                  && (float)(v66 + v70) > v71
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v72 = v50 + 120 * v48;
                  if ( *(_QWORD *)(v52 + 24) > 0xFu )
                    v72 = *(_QWORD *)(120 * v48 + v50);
                  v73 = *(void (__fastcall **)(_QWORD, __int64))(v63 + 176);
                  if ( v73 )
                    v73(*(_QWORD *)(v63 + 184), v72);
                  v188 = 0;
                  *(_QWORD *)&v188 = sub_1E5DCC108E0(0x20u);
                  v189 = v51;
                  strcpy((char *)v188, "copied signal name");
                  v190 = 0;
                  v74 = GetTickCount64() + 3000;
                  v191 = v74;
                  v192 = 0;
                  v76 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v75, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v188);
                    v77 = v189.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v188;
                    v76[1] = v51;
                    v77 = 15;
                    LOBYTE(v188) = 0;
                    v76[2].m128i_i32[0] = 0;
                    v76[2].m128i_i64[1] = v74;
                    v76[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v77 > 0xF )
                    sub_1E5DCC11830((__int64)&v188, (void *)v188, v77);
                  v63 = qword_1E5DD3EA8C8;
                }
              }
              *(float *)&v225 = *(float *)&v225 + v205;
              v177 = *(__m128 *)(v63 + 14820);
              v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0] * *(float *)(v63 + 14576);
              v78 = (_QWORD *)(v52 + 32);
              v79 = sub_1E5DCDC7170(v177.m128_f32);
              sub_1E5DCE8D580((unsigned int)v219, (unsigned int)&v175, v52 + 32, v79, LODWORD(v209));
              v80 = *(float **)(qword_1E5DD3EA8C8 + 16456);
              v81 = fmaxf(v175.m128_f32[1], v80[143]);
              v82 = fminf(v175.m128_f32[3], v80[145]);
              v83 = fminf(v175.m128_f32[2], v80[144]);
              v84 = *(float *)(qword_1E5DD3EA8C8 + 14676);
              v85 = *(float *)(qword_1E5DD3EA8C8 + 3656);
              if ( v85 >= (float)(fmaxf(v175.m128_f32[0], v80[142]) - v84) )
              {
                v86 = *(float *)(qword_1E5DD3EA8C8 + 14680);
                v87 = *(float *)(qword_1E5DD3EA8C8 + 3660);
                if ( v87 >= (float)(v81 - v86)
                  && (float)(v83 + v84) > v85
                  && (float)(v82 + v86) > v87
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  if ( *(_QWORD *)(v52 + 56) > 0xFu )
                    v78 = (_QWORD *)*v78;
                  v89 = *(void (__fastcall **)(_QWORD, _QWORD *))(v88 + 176);
                  if ( v89 )
                    v89(*(_QWORD *)(v88 + 184), v78);
                  v188 = 0;
                  *(_QWORD *)&v188 = sub_1E5DCC108E0(0x20u);
                  v90 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
                  v189 = v90;
                  strcpy((char *)v188, "copied connection id");
                  v190 = 0;
                  v91 = GetTickCount64() + 3000;
                  v191 = v91;
                  v192 = 0;
                  v93 = (__m128i *)xmmword_1E5DD76B7E8;
                  if ( (_QWORD)xmmword_1E5DD76B7E8 == *((_QWORD *)&xmmword_1E5DD76B7E8 + 1) )
                  {
                    sub_1E5DCE83A30(v92, (_BYTE *)xmmword_1E5DD76B7E8, (__int64)&v188);
                    v94 = v189.m128i_u64[1];
                  }
                  else
                  {
                    *(_OWORD *)xmmword_1E5DD76B7E8 = v188;
                    v93[1] = v90;
                    v94 = 15;
                    LOBYTE(v188) = 0;
                    v93[2].m128i_i32[0] = 0;
                    v93[2].m128i_i64[1] = v91;
                    v93[3].m128i_i64[0] = 0;
                    *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 + 56;
                  }
                  if ( v94 > 0xF )
                  {
                    v95 = v94 + 1;
                    v96 = (void *)v188;
                    if ( v95 >= 0x1000 )
                    {
                      v96 = *(void **)(v188 - 8);
                      if ( (unsigned __int64)(v188 - (_QWORD)v96 - 8) > 0x1F )
                      {
LABEL_172:
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        JUMPOUT(0x1E5DCE8D571LL);
                      }
                    }
                    sub_1E5DD09C290(v96);
                  }
                }
              }
              *(float *)&v225 = *(float *)&v225 + v209;
              v97 = (_QWORD *)(v52 + 64);
              v178 = 0;
              v179 = 0;
              v98 = *(_QWORD *)(v52 + 80);
              if ( *(_QWORD *)(v52 + 88) > 0xFu )
                v97 = (_QWORD *)*v97;
              if ( v98 > 0x7FFFFFFFFFFFFFFFLL )
                sub_1E5DCC05CE0();
              if ( v98 > 0xF )
              {
                v99 = v98 | 0xF;
                if ( (v98 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  if ( v99 < 0x16 )
                    v99 = 22;
                }
                else
                {
                  v99 = 0x7FFFFFFFFFFFFFFFLL;
                }
                *(_QWORD *)&v178 = sub_1E5DCC108E0(v99 + 1);
                *(_QWORD *)&v179 = v98;
                *((_QWORD *)&v179 + 1) = v99;
                sub_1E5DD16B4D0(v178, v97, v98 + 1);
              }
              else
              {
                *(_QWORD *)&v179 = *(_QWORD *)(v52 + 80);
                *((_QWORD *)&v179 + 1) = 15;
                v178 = *(_OWORD *)v97;
              }
              sub_1E5DCE8B8D0((__int64)&v178, v212 - (float)(*(float *)&dword_1E5DD2FAA50 * 4.0));
              v100 = (unsigned __int8 *)&v178;
              v101 = (unsigned __int8 *)v178;
              v102 = *((_QWORD *)&v179 + 1);
              if ( *((_QWORD *)&v179 + 1) > 0xFu )
                v100 = (unsigned __int8 *)v178;
              v103 = qword_1E5DD3EA8C8;
              v104 = v100;
              if ( v100 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v104 )
                    break;
                  v105 = v104 + 1;
                  if ( *v104 == 35 && *v105 == 35 )
                    break;
                  ++v104;
                }
                while ( v105 != (_BYTE *)-1LL );
              }
              v106 = *(float *)(qword_1E5DD3EA8C8 + 15744);
              if ( v100 != v104 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
                  v185,
                  v106,
                  3.4028235e38,
                  -1.0,
                  v100,
                  (unsigned __int64)v104,
                  nullptr);
                v185[0] = (float)(int)(float)(v185[0] + 0.99998999);
                v106 = v185[1];
                v102 = *((_QWORD *)&v179 + 1);
                v101 = (unsigned __int8 *)v178;
              }
              v107 = v106 * 0.5;
              v108 = (float)((float)(*(float *)&v224 + v172) + (float)(v226 * 0.5)) - v107;
              v109 = (unsigned __int8 *)&v178;
              if ( v102 > 0xF )
                v109 = v101;
              if ( v109 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v109 )
                    break;
                  v110 = v109 + 1;
                  if ( *v109 == 35 && *v110 == 35 )
                    break;
                  ++v109;
                }
                while ( v110 != (_BYTE *)-1LL );
              }
              v111 = (unsigned __int8 *)&v178;
              if ( v102 > 0xF )
                v111 = v101;
              v112 = *(_DWORD *)(v52 + 96);
              v113 = *(float *)&v225;
              v198[0] = *(float *)&v225 + v171;
              v198[1] = (float)((float)(*(float *)&v224 + v172) + (float)(v226 * 0.5)) - v107;
              if ( (v112 & 0xFF000000) != 0 )
              {
                if ( !v109 )
                {
                  v114 = -1;
                  do
                    ++v114;
                  while ( v111[v114] );
                  v109 = &v111[v114];
                }
                if ( v111 != v109 )
                {
                  v115 = *((_QWORD *)v176 + 7);
                  v177 = *(__m128 *)(v176 + 34);
                  sub_1E5DCDFF2D0(
                    *(_QWORD *)(v115 + 8),
                    v176,
                    *(float *)(v115 + 16),
                    v198,
                    v112,
                    v177.m128_f32,
                    v111,
                    (unsigned __int64)v109,
                    0.0,
                    0);
                  v103 = qword_1E5DD3EA8C8;
                  v113 = *(float *)&v225;
                  v102 = *((_QWORD *)&v179 + 1);
                  v101 = (unsigned __int8 *)v178;
                }
              }
              v116 = (unsigned __int8 *)&v178;
              if ( v102 > 0xF )
                v116 = v101;
              v117 = v116;
              if ( v116 != (unsigned __int8 *)-1LL )
              {
                do
                {
                  if ( !*v117 )
                    break;
                  v118 = v117 + 1;
                  if ( *v117 == 35 && *v118 == 35 )
                    break;
                  ++v117;
                }
                while ( v118 != (_BYTE *)-1LL );
              }
              v119 = *(float *)(v103 + 15744);
              if ( v116 != v117 )
              {
                sub_1E5DCDFF070(
                  *(_QWORD *)(v103 + 15736),
                  &v169,
                  v119,
                  3.4028235e38,
                  -1.0,
                  v116,
                  (unsigned __int64)v117,
                  nullptr);
                v169 = (float)(int)(float)(v169 + 0.99998999);
                v119 = v170;
                v113 = *(float *)&v225;
              }
              v120 = *(float **)(v103 + 16456);
              v121 = fmaxf(v108, v120[143]);
              v122 = fminf(v119 + v108, v120[145]);
              v123 = v212;
              v124 = fminf(v212 + (float)(v113 + v171), v120[144]);
              v125 = *(float *)(v103 + 14676);
              v126 = *(float *)(v103 + 3656);
              if ( v126 >= (float)(fmaxf(v113 + v171, v120[142]) - v125) )
              {
                v127 = *(float *)(v103 + 14680);
                v128 = *(float *)(v103 + 3660);
                if ( v128 >= (float)(v121 - v127)
                  && (float)(v125 + v124) > v126
                  && (float)(v127 + v122) > v128
                  && sub_1E5DCDD44B0(0, 0, 0) )
                {
                  v129 = v52 + 64;
                  if ( *(_QWORD *)(v52 + 88) > 0xFu )
                    v129 = *(_QWORD *)(v52 + 64);
                  v130 = *(void (__fastcall **)(_QWORD, __int64))(v103 + 176);
                  if ( v130 )
                    v130(*(_QWORD *)(v103 + 184), v129);
                  sub_1E5DCE826E0((__int64)"copied lua state name", 0);
                  v123 = v212;
                  v103 = qword_1E5DD3EA8C8;
                  v113 = *(float *)&v225;
                }
              }
              *(float *)&v225 = v113 + v123;
              v131 = (float)(*(float *)&v224 + v172) + (float)(v226 * 0.5);
              v132 = (float)(*(float *)&v225 + v171) + (float)(v216 * 0.5);
              v133 = (float)(v182 * 0.5) + v132;
              v134 = (float)(v182 * 0.5) + v131;
              v135 = v132 - (float)(v182 * 0.5);
              v136 = v131 - (float)(v182 * 0.5);
              *(float *)v202 = v135;
              *(float *)&v202[1] = v136;
              *(float *)v203 = v133;
              *(float *)&v203[1] = v134;
              v137 = *(float **)(v103 + 16456);
              v138 = fmaxf(v136, v137[143]);
              v139 = fminf(v134, v137[145]);
              v140 = fminf(v133, v137[144]);
              v141 = *(float *)(v103 + 14676);
              v142 = *(float *)(v103 + 3656);
              if ( v142 < (float)(fmaxf(v135, v137[142]) - v141)
                || (v143 = *(float *)(v103 + 14680), v144 = *(float *)(v103 + 3660), v144 < (float)(v138 - v143))
                || (float)(v140 + v141) <= v142
                || (float)(v139 + v143) <= v144 )
              {
                v145 = 0;
                v146 = 14980;
              }
              else
              {
                v145 = 1;
                v146 = 14996;
              }
              v177 = *(__m128 *)(v103 + v146);
              v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0] * *(float *)(v103 + 14576);
              v147 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v148 = sub_1E5DCDC7170(v177.m128_f32);
              sub_1E5DCDF9FB0((__int64)v176, v202, v203, v148, v147, 0);
              v149 = *(float *)&dword_1E5DD2FAA50 * 6.0;
              v30 = qword_1E5DD3EA8C8;
              v177 = *(__m128 *)(qword_1E5DD3EA8C8 + 14948);
              v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
              v150 = sub_1E5DCDC7170(v177.m128_f32);
              v151 = v176;
              if ( (v150 & 0xFF000000) != 0 )
              {
                if ( (v176[12] & 1) != 0 )
                {
                  v199[0] = v133 - 0.5;
                  v199[1] = v134 - 0.5;
                  v200[0] = v135 + 0.5;
                  v200[1] = v136 + 0.5;
                  v152 = v199;
                  v153 = v200;
                }
                else
                {
                  v201[0] = v133 - 0.49000001;
                  v201[1] = v134 - 0.49000001;
                  v187[0] = v135 + 0.5;
                  v187[1] = v136 + 0.5;
                  v152 = v201;
                  v153 = v187;
                }
                sub_1E5DCDF9A50((__int64)v176, (__int64)v153, (__int64)v152, v149, 0);
                sub_1E5DCDF7B00((__int64)v151, *((float **)v151 + 16), v151[30], v150, 1, 1.0);
                v151[30] = 0;
                v30 = qword_1E5DD3EA8C8;
              }
              v154 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 56) + 96LL) + 8LL);
              v177 = *(__m128 *)(v30 + 14836);
              v177.m128_f32[3] = _mm_shuffle_ps(v177, v177, 255).m128_f32[0] * *(float *)(v30 + 14576);
              v155 = sub_1E5DCDC7170(v177.m128_f32);
              v156 = sub_1E5DCDFF070(
                       v154,
                       &v220,
                       *(float *)(v154 + 20),
                       3.4028235e38,
                       0.0,
                       byte_1E5DD27A144,
                       0,
                       nullptr);
              v180[0] = (float)((float)((float)(v135 + v133) * 0.5) - (float)(*v156 * 0.5)) - 0.0;
              v180[1] = (float)((float)((float)(v136 + v134) * 0.5) - (float)(v156[1] * 0.5)) - 1.0;
              v157 = *(float *)(v154 + 20);
              if ( (v155 & 0xFF000000) != 0 )
              {
                if ( v157 == 0.0 )
                  v157 = *(float *)(*((_QWORD *)v176 + 7) + 16LL);
                v177 = *(__m128 *)(v176 + 34);
                sub_1E5DCDFF2D0(
                  v154,
                  v176,
                  v157,
                  v180,
                  v155,
                  v177.m128_f32,
                  byte_1E5DD27A144,
                  (unsigned __int64)&unk_1E5DD27A147,
                  0.0,
                  0);
                v30 = qword_1E5DD3EA8C8;
              }
              if ( v145 && sub_1E5DCDD44B0(0, 0, 0) && *(_QWORD *)(v52 + 112) )
              {
                v158 = *(_QWORD **)(v52 + 104);
                v221 = v222;
                v159 = (_QWORD *)sub_1E5DCC0F400((__int64)v222, v52 + 32);
                v160 = (_QWORD *)sub_1E5DCC0F400((__int64)v223, v52);
                sub_1E5DCD4C900(v158, *(_QWORD *)(v52 + 112), v160, v159);
                v30 = qword_1E5DD3EA8C8;
              }
              v9 = *(float *)&v224 + v226;
              *(float *)&v224 = *(float *)&v224 + v226;
              if ( *((_QWORD *)&v179 + 1) > 0xFu )
              {
                v161 = (void *)v178;
                if ( (unsigned __int64)(*((_QWORD *)&v179 + 1) + 1LL) >= 0x1000 )
                {
                  v161 = *(void **)(v178 - 8);
                  if ( (unsigned __int64)(v178 - (_QWORD)v161 - 8) > 0x1F )
                    goto LABEL_172;
                }
                sub_1E5DD09C290(v161);
                v30 = qword_1E5DD3EA8C8;
                v9 = *(float *)&v224;
              }
              ++v48;
              v50 = *v49;
              if ( v48 >= 0xEEEEEEEEEEEEEEEFuLL * ((v49[1] - *v49) >> 3) )
                break;
              v45 = v183;
              v47 = v184;
            }
          }
          v162 = *(float *)(v186 + 14620);
          v175 = *(__m128 *)(v30 + 14948);
          v175.m128_f32[3] = _mm_shuffle_ps(v175, v175, 255).m128_f32[0] * *(float *)(v30 + 14576);
          v163 = sub_1E5DCDC7170(v175.m128_f32);
          v164 = v176;
          if ( (v163 & 0xFF000000) != 0 )
          {
            if ( (v176[12] & 1) != 0 )
            {
              v165 = v173 - 0.5;
              v166 = v174 - 0.5;
            }
            else
            {
              v165 = v173 - 0.49000001;
              v166 = v174 - 0.49000001;
            }
            v225 = (__int64 *)__PAIR64__(LODWORD(v166), LODWORD(v165));
            v227 = v171 + 0.5;
            v228 = v172 + 0.5;
            sub_1E5DCDF9A50((__int64)v176, (__int64)&v227, (__int64)&v225, v162, 0);
            sub_1E5DCDF7B00((__int64)v164, *((float **)v164 + 16), v164[30], v163, 1, 1.0);
            v164[30] = 0;
          }
        }
        return sub_1E5DD09C2C4(&v205, 40, 4, sub_1E5DCC07670, v167, v168);
      }
    }
  }
  return result;
}

