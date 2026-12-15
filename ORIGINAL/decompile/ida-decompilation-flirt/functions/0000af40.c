// RVA 0xAF40  EA 0x1E5DCC0AF40  size 6872
// name sub_1E5DCC0AF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC0AF40(__int64 a1, __int64 a2, float *a3, float *a4, float *a5)
{
  __int64 v6; // r15
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  void *v10; // rcx
  char v11; // di
  char v12; // si
  char v13; // r14
  __int64 v14; // r8
  __int64 v15; // r8
  unsigned int v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rcx
  char v22; // bl
  void *v23; // rcx
  float *v24; // rax
  __int64 v25; // xmm6_8
  float v26; // ebx
  char result; // al
  __int64 v28; // rcx
  float *v29; // rax
  float v30; // xmm2_4
  float v31; // xmm1_4
  float v32; // xmm0_4
  float *v33; // rax
  float v34; // xmm14_4
  void *v35; // rcx
  __m128i v36; // xmm6
  int v37; // ecx
  __int64 v38; // rdx
  int v39; // r9d
  int v40; // r13d
  unsigned __int64 v41; // xmm10_8
  __int64 v42; // xmm8_8
  __m128i v43; // xmm13
  __int64 v44; // rax
  __int64 v45; // r12
  __int64 v46; // rax
  __m128i v47; // xmm7
  __int64 v48; // rcx
  int v49; // ebx
  void *v50; // rcx
  float *v51; // rbx
  float *v52; // rax
  float v53; // xmm0_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  int v56; // ebx
  _QWORD *v57; // rbx
  void *v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  char v61; // di
  __int64 v62; // rax
  int v63; // eax
  char v64; // si
  __int64 v65; // rax
  __int64 v66; // r8
  int v67; // eax
  char v68; // r14
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // r8
  unsigned int v80; // eax
  char v81; // r14
  __int64 i; // rdi
  __int64 v83; // r15
  __int64 v84; // rbx
  void (__fastcall *v85)(__int64); // rsi
  __int64 v86; // rax
  int v87; // edi
  __int64 v88; // rcx
  bool v89; // bl
  float *v90; // rdi
  char v91; // bl
  float *v92; // rax
  __int64 v93; // xmm6_8
  unsigned int v94; // ebx
  __int64 v95; // rax
  int v96; // eax
  __int64 v97; // rcx
  __m128 v98; // xmm11
  __m128 v99; // xmm10
  __m128 v100; // xmm12
  float v101; // xmm1_4
  float v102; // xmm7_4
  bool v103; // bl
  float *v104; // rax
  unsigned __int64 v105; // xmm6_8^8
  float v106; // xmm1_4
  __m128 v107; // xmm0
  __m128 v108; // xmm8
  __m128 v109; // xmm9
  float v110; // xmm6_4
  __int64 v111; // rax
  int v112; // eax
  int v113; // ebx
  int v114; // ebx
  float *v115; // rbx
  float *v116; // rax
  float v117; // xmm0_4
  float v118; // xmm2_4
  int v119; // ebx
  __int64 v120; // rax
  __m128i v121; // xmm6
  int v122; // ebx
  __int64 v123; // rbx
  __int64 v124; // rax
  __m128i v125; // xmm7
  float v126; // xmm6_4
  void *v127; // rcx
  float v128; // xmm7_4
  void *v129; // rcx
  float *v130; // r9
  float *v131; // rax
  __int128 v132; // [rsp+30h] [rbp-458h] BYREF
  __m128i si128; // [rsp+40h] [rbp-448h]
  _QWORD v134[2]; // [rsp+50h] [rbp-438h] BYREF
  __int64 v135; // [rsp+60h] [rbp-428h] BYREF
  float v136; // [rsp+68h] [rbp-420h]
  __int64 v137; // [rsp+70h] [rbp-418h] BYREF
  unsigned int v138; // [rsp+78h] [rbp-410h]
  unsigned int v139; // [rsp+80h] [rbp-408h]
  __int64 v140; // [rsp+90h] [rbp-3F8h] BYREF
  float v141; // [rsp+98h] [rbp-3F0h]
  __m256i v142; // [rsp+A0h] [rbp-3E8h] BYREF
  __int32 v143; // [rsp+C0h] [rbp-3C8h]
  __int32 v144; // [rsp+C4h] [rbp-3C4h]
  unsigned __int64 v145; // [rsp+C8h] [rbp-3C0h]
  __int64 v146; // [rsp+D0h] [rbp-3B8h]
  __int64 v147; // [rsp+E0h] [rbp-3A8h] BYREF
  int v148; // [rsp+E8h] [rbp-3A0h]
  _QWORD v149[2]; // [rsp+F0h] [rbp-398h] BYREF
  __m128i v150; // [rsp+100h] [rbp-388h]
  __int128 v151; // [rsp+110h] [rbp-378h] BYREF
  __m128i v152; // [rsp+120h] [rbp-368h]
  __int64 v153; // [rsp+130h] [rbp-358h] BYREF
  int v154; // [rsp+138h] [rbp-350h]
  __int64 v155; // [rsp+140h] [rbp-348h] BYREF
  unsigned int v156; // [rsp+148h] [rbp-340h]
  float v157[4]; // [rsp+150h] [rbp-338h] BYREF
  _BYTE v158[16]; // [rsp+160h] [rbp-328h] BYREF
  float v159[4]; // [rsp+170h] [rbp-318h] BYREF
  _BYTE v160[32]; // [rsp+180h] [rbp-308h] BYREF
  __int64 v161; // [rsp+1A0h] [rbp-2E8h]
  char v162[16]; // [rsp+1A8h] [rbp-2E0h] BYREF
  char v163[16]; // [rsp+1B8h] [rbp-2D0h] BYREF
  char v164[16]; // [rsp+1C8h] [rbp-2C0h] BYREF
  char v165[16]; // [rsp+1D8h] [rbp-2B0h] BYREF
  char v166[16]; // [rsp+1E8h] [rbp-2A0h] BYREF
  char v167[16]; // [rsp+1F8h] [rbp-290h] BYREF
  char v168[16]; // [rsp+208h] [rbp-280h] BYREF
  char v169[16]; // [rsp+218h] [rbp-270h] BYREF
  char v170[16]; // [rsp+228h] [rbp-260h] BYREF
  char v171[24]; // [rsp+238h] [rbp-250h] BYREF
  char v172[512]; // [rsp+250h] [rbp-238h] BYREF
  unsigned int v173; // [rsp+490h] [rbp+8h] BYREF
  int v174; // [rsp+494h] [rbp+Ch]
  __int64 v175; // [rsp+498h] [rbp+10h]
  float *v176; // [rsp+4A0h] [rbp+18h]
  float *v177; // [rsp+4A8h] [rbp+20h]

  v177 = a4;
  v176 = a3;
  v175 = a2;
  v174 = HIDWORD(a1);
  v6 = a2;
  v173 = 0;
  LODWORD(v134[0]) = 0;
  if ( qword_1E5DD2FA550 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD2FA550 + 1048LL))(qword_1E5DD2FA550) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD2FA550 + 32LL))(qword_1E5DD2FA550);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7) )
      {
        *(__m128i *)&v142.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
        strcpy(v142.m256i_i8, "legit_ignore");
        v142.m256i_i8[13] = 0;
        v142.m256i_i16[7] = 0;
        v9 = *(_QWORD *)sub_1E5DCC0F9E0(v8, v157, &v142) + 48LL;
        if ( v142.m256i_i64[3] > 0xFuLL )
        {
          v10 = (void *)v142.m256i_i64[0];
          if ( (unsigned __int64)(v142.m256i_i64[3] + 1) >= 0x1000 )
          {
            v10 = *(void **)(v142.m256i_i64[0] - 8);
            if ( (unsigned __int64)(v142.m256i_i64[0] - (_QWORD)v10 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v10);
        }
        *(__m128i *)&v142.m256i_u64[2] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        v142.m256i_i8[0] = 0;
        v11 = qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(qword_1E5DD2FA550) + 13863];
        v12 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(qword_1E5DD2FA550) + 13863]);
        v13 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330(qword_1E5DD2FA550) + 13863]);
        v173 = 0;
        if ( !sub_1E5DCC0ECD0(v9, &v173, v14) || (v173 = v16, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173)) || !v11 )
        {
          v173 = 1;
          if ( !sub_1E5DCC0ECD0(v9, &v173, v15) || (v173 = 1, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173)) || !v12 )
          {
            v173 = 2;
            if ( !sub_1E5DCC0ECD0(v9, &v173, v17)
              || (v173 = 2, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173))
              || (sub_1E5DCC07430(qword_1E5DD2FA550) & 0x8000) == 0 )
            {
              v173 = 3;
              if ( !sub_1E5DCC0ECD0(v9, &v173, v18)
                || (v173 = 3, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173))
                || *(_BYTE *)(qword_1E5DD2FA550 + 508) != 8 )
              {
                v173 = 4;
                if ( !sub_1E5DCC0ECD0(v9, &v173, v19) || (v173 = 4, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173)) || !v13 )
                {
                  v173 = 5;
                  if ( !sub_1E5DCC0ECD0(v9, &v173, v20)
                    || (v173 = 5, !*(_BYTE *)sub_1E5DCC0EF20(v9, &v173))
                    || (*(_BYTE *)sub_1E5DCC07100(qword_1E5DD2FA550) & 0x20) == 0 )
                  {
                    v135 = 0;
                    v136 = 0.0;
                    v140 = *(_QWORD *)a3;
                    v141 = a3[2];
                    if ( sub_1E5DCC09A70(v21, (_DWORD *)qword_1E5DD2FA550, v6, (__int64)&v135, (float *)&v140) )
                    {
                      HIWORD(v132) = 0;
                      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
                      strcpy((char *)&v132, "legit_hitscan");
                      v22 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v157, &v132) + 48LL);
                      if ( si128.m128i_i64[1] > 0xFuLL )
                      {
                        v23 = (void *)v132;
                        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                        {
                          v23 = *(void **)(v132 - 8);
                          if ( (unsigned __int64)(v132 - (_QWORD)v23 - 8) > 0x1F )
                            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                        }
                        j_j_j__free_base(v23);
                      }
                      if ( v22 )
                      {
                        v26 = v136;
                        v25 = v135;
                      }
                      else
                      {
                        v24 = sub_1E5DCC07470(v6, (float *)&v147);
                        v25 = v135;
                        v140 = v135;
                        v26 = v136;
                        v141 = v136;
                        v137 = *(_QWORD *)v24;
                        v138 = *((_DWORD *)v24 + 2);
                        result = sub_1E5DCC08F20(v6, qword_1E5DD2FA550, (float *)&v137, &v140);
                        if ( !result )
                          return result;
                      }
                      v28 = 54LL * (int)sub_1E5DCC07330(qword_1E5DD2FA550);
                      qword_1E5DD43E2A0[v28 + 60] = v25;
                      *(float *)&qword_1E5DD43E2A0[v28 + 61] = v26;
                      v29 = sub_1E5DCC07470(v6, (float *)&v147);
                      v30 = v26 - v29[2];
                      v31 = *((float *)&v135 + 1) - v29[1];
                      v32 = *(float *)&v135 - *v29;
                      v33 = v177;
                      *v177 = v32;
                      v33[1] = v31;
                      v33[2] = v30;
                      sub_1E5DCC06330(v33, a5);
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_208:
    dword_1E5DD2FA574 = 0;
    qword_1E5DD2FA550 = 0;
    dword_1E5DD2FA594 = -1;
    dword_1E5DD2FA598 = 0;
    xmmword_1E5DD2FA580 = 0;
    dword_1E5DD2FA590 = 0;
    return 0;
  }
  v135 = 0;
  memset(&v142, 0, 24);
  v34 = 9999.0;
  v149[1] = 116;
  v150 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  v149[0] = 0x70745F746967656CLL;
  dword_1E5DD2FA55C = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v162, v149) + 48LL);
  if ( v150.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v149[0];
    if ( (unsigned __int64)(v150.m128i_i64[1] + 1) >= 0x1000 )
    {
      v35 = *(void **)(v149[0] - 8LL);
      if ( (unsigned __int64)(v149[0] - (_QWORD)v35 - 8LL) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v35);
  }
  v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v150 = v36;
  LOBYTE(v149[0]) = 0;
  v37 = dword_1E5DD2FA558;
  if ( dword_1E5DD2FA558 < 0 || (v38 = qword_1E5DD3EA8B8, dword_1E5DD2FA558 > *(_DWORD *)(qword_1E5DD3EA8B8 + 28)) )
  {
    dword_1E5DD2FA574 = 0;
    qword_1E5DD2FA550 = 0;
    dword_1E5DD2FA594 = -1;
    dword_1E5DD2FA598 = 0;
    xmmword_1E5DD2FA580 = 0;
    dword_1E5DD2FA590 = 0;
    dword_1E5DD2FA558 = 0;
    return 0;
  }
  v39 = dword_1E5DD2FA558;
  v139 = dword_1E5DD2FA558;
  v40 = -1;
  v143 = v142.m256i_i32[5];
  v41 = *(unsigned __int64 *)((char *)&v142.m256i_u64[1] + 4);
  v145 = *(unsigned __int64 *)((char *)&v142.m256i_u64[1] + 4);
  v144 = v142.m256i_i32[2];
  v42 = v142.m256i_i64[0];
  v146 = v142.m256i_i64[0];
  v43 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
  while ( v39 < v37 + dword_1E5DD2FA55C && v39 <= *(_DWORD *)(v38 + 28) )
  {
    v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
            qword_1E5DD3EA8A0,
            (unsigned int)v39);
    v45 = v44;
    if ( v44 )
    {
      if ( v44 != v6 )
      {
        v46 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 32LL))(v44);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v46 + 64LL))(v46)
          && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v45 + 1048LL))(v45)
          && (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)qword_1E5DD3EA8A8 + 64LL))(
               qword_1E5DD3EA8A8,
               v139,
               v172) )
        {
          v132 = 0;
          si128 = 0;
          *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
          v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
          si128 = v47;
          strcpy((char *)v132, "legit_max_distance");
          v49 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v163, &v132) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v50 = (void *)v132;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v50 = *(void **)(v132 - 8);
              if ( (unsigned __int64)(v132 - (_QWORD)v50 - 8) > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v50);
          }
          if ( !v49 )
            goto LABEL_64;
          v51 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
          v52 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 72LL))(v45);
          v53 = v51[1] - v52[1];
          v54 = (float)((float)((float)(*v51 - *v52) * (float)(*v51 - *v52)) + (float)(v53 * v53))
              + (float)((float)(v51[2] - v52[2]) * (float)(v51[2] - v52[2]));
          if ( v54 < 0.0 )
            v55 = sqrtf(v54);
          else
            v55 = fsqrt(v54);
          v151 = 0;
          v152 = 0;
          *(_QWORD *)&v151 = sub_1E5DCC108E0(32);
          v152 = v47;
          strcpy((char *)v151, "legit_max_distance");
          v56 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v164, &v151) + 48LL);
          if ( v152.m128i_i64[1] > 0xFuLL )
            std::string::_Deallocate_for_capacity(&v151, v151);
          v152 = v36;
          LOBYTE(v151) = 0;
          if ( (int)v55 < v56 )
          {
LABEL_64:
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
            strcpy((char *)&v132, "legit_ignore");
            BYTE13(v132) = 0;
            HIWORD(v132) = 0;
            v57 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(v48, v165, &v132) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v58 = (void *)v132;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v58 = *(void **)(v132 - 8);
                if ( (unsigned __int64)(v132 - (_QWORD)v58 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v58);
            }
            si128 = v36;
            LOBYTE(v132) = 0;
            v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
            v60 = v59 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v59 + 72LL))(v59) : -1;
            v61 = qword_1E5DD43E2A0[32 * (__int64)v60 + 13863];
            v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
            v63 = v62 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v62 + 72LL))(v62) : -1;
            v64 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)v63 + 13863]);
            v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
            v67 = v65 ? (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 72LL))(v65) : -1;
            v68 = BYTE2(qword_1E5DD43E2A0[32 * (__int64)v67 + 13863]);
            v69 = v57[3];
            v70 = *(_QWORD *)(v69 + 16 * (v57[6] & 0x4D25767F9DCE13F5LL) + 8);
            if ( v70 == v57[1] )
            {
LABEL_81:
              v70 = 0;
            }
            else
            {
              v71 = *(_QWORD *)(v69 + 16 * (v57[6] & 0x4D25767F9DCE13F5LL));
              while ( *(_DWORD *)(v70 + 16) )
              {
                if ( v70 == v71 )
                  goto LABEL_81;
                v70 = *(_QWORD *)(v70 + 8);
              }
            }
            if ( !v70 || (LODWORD(v134[0]) = 0, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134)) || !v61 )
            {
              v72 = v57[3];
              v73 = *(_QWORD *)(v72 + 16 * (v57[6] & 0xAD2ACA7747985764uLL) + 8);
              if ( v73 == v57[1] )
              {
LABEL_89:
                v73 = 0;
              }
              else
              {
                v66 = *(_QWORD *)(v72 + 16 * (v57[6] & 0xAD2ACA7747985764uLL));
                while ( *(_DWORD *)(v73 + 16) != 1 )
                {
                  if ( v73 == v66 )
                    goto LABEL_89;
                  v73 = *(_QWORD *)(v73 + 8);
                }
              }
              if ( !v73 || (LODWORD(v134[0]) = 1, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134)) || !v64 )
              {
                v74 = v57[3];
                v75 = *(_QWORD *)(v74 + 16 * (v57[6] & 0x8D1ACE904A398D17uLL) + 8);
                if ( v75 == v57[1] )
                {
LABEL_97:
                  v75 = 0;
                }
                else
                {
                  v66 = *(_QWORD *)(v74 + 16 * (v57[6] & 0x8D1ACE904A398D17uLL));
                  while ( *(_DWORD *)(v75 + 16) != 2 )
                  {
                    if ( v75 == v66 )
                      goto LABEL_97;
                    v75 = *(_QWORD *)(v75 + 8);
                  }
                }
                if ( !v75
                  || (LODWORD(v134[0]) = 2, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134))
                  || (v76 = sub_1E5DCC06CB0(v45, (__int64)"m_fFlags")) == 0
                  || (*(_DWORD *)(v76 + v45) & 0x8000) == 0 )
                {
                  v77 = v57[3];
                  v78 = *(_QWORD *)(v77 + 16 * (v57[6] & 0xED202287F403D086uLL) + 8);
                  if ( v78 == v57[1] )
                  {
LABEL_106:
                    v78 = 0;
                  }
                  else
                  {
                    v66 = *(_QWORD *)(v77 + 16 * (v57[6] & 0xED202287F403D086uLL));
                    while ( *(_DWORD *)(v78 + 16) != 3 )
                    {
                      if ( v78 == v66 )
                        goto LABEL_106;
                      v78 = *(_QWORD *)(v78 + 8);
                    }
                  }
                  if ( !v78
                    || (LODWORD(v134[0]) = 3, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134))
                    || *(_BYTE *)(v45 + 508) != 8 )
                  {
                    LODWORD(v134[0]) = 4;
                    if ( !sub_1E5DCC0ECD0(v57, v134, v66)
                      || (LODWORD(v134[0]) = 4, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134))
                      || !v68 )
                    {
                      LODWORD(v134[0]) = 5;
                      if ( !sub_1E5DCC0ECD0(v57, v134, v79)
                        || (LODWORD(v134[0]) = 5, !*(_BYTE *)sub_1E5DCC0EF20(v57, v134))
                        || (*(_BYTE *)sub_1E5DCC07100(v45) & 0x20) == 0 )
                      {
                        v80 = sub_1E5DCC077E0((__int64)qword_1E5DD43E2A0, v45);
                        if ( `anonymous namespace'::__std_find_trivial_impl<`anonymous namespace'::_Find_traits_4,unsigned int>(
                               xmmword_1E5DD769340,
                               *((_QWORD *)&xmmword_1E5DD769340 + 1),
                               v80) == *((_QWORD *)&xmmword_1E5DD769340 + 1) )
                        {
                          v81 = 0;
                          sub_1E5DCC57020(&v142);
                          v83 = v142.m256i_i64[1];
                          for ( i = v142.m256i_i64[0]; i != v83; i += 40 )
                          {
                            sub_1E5DCC0F400(v160, i);
                            v161 = *(_QWORD *)(i + 32);
                            v84 = v161;
                            v132 = 0;
                            si128 = 0u;
                            *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
                            si128.m128i_i64[0] = 20;
                            si128.m128i_i64[1] = 31;
                            strcpy((char *)v132, "should_aimbot_target");
                            if ( (unsigned __int8)sub_1E5DCD4CB00(qword_1E5DD76B160, v84, &v132) )
                            {
                              v85 = (void (__fastcall *)(__int64))qword_1E5DD3EA590;
                              v86 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
                              if ( v86 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 72LL))(v86);
                              v85(v84);
                              v132 = 0;
                              si128 = 0u;
                              *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
                              si128.m128i_i64[0] = 20;
                              si128.m128i_i64[1] = 31;
                              strcpy((char *)v132, "should_aimbot_target");
                              sub_1E5DCD4D410(qword_1E5DD76B160, v84, (unsigned int)&v132, 1, 1);
                              if ( (unsigned __int8)sub_1E5DCC55C00(v84, 0xFFFFFFFFLL) )
                                v81 = sub_1E5DCC52DC0(v84, 0xFFFFFFFFLL);
                              sub_1E5DCC55E80(v84, 1);
                            }
                            sub_1E5DCC10CE0(v160);
                          }
                          if ( v81 )
                            goto LABEL_187;
                          v132 = 0;
                          si128 = 0;
                          *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
                          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
                          strcpy((char *)v132, "legit_bound_optimization");
                          v87 = v173 | 1;
                          v173 = v87;
                          LODWORD(v134[0]) = v87;
                          v89 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v166, &v132) + 48LL)
                             && !sub_1E5DCC08C90(v45);
                          if ( (v87 & 1) != 0 )
                          {
                            v173 = v87 & 0xFFFFFFFE;
                            if ( si128.m128i_i64[1] > 0xFuLL )
                              std::string::_Deallocate_for_capacity(&v132, v132);
                          }
                          if ( v89 )
                          {
LABEL_187:
                            sub_1E5DCC0EAC0(&v142);
                            v6 = v175;
                          }
                          else
                          {
                            v137 = 0;
                            v138 = 0;
                            v90 = v176;
                            v153 = *(_QWORD *)v176;
                            v154 = *((_DWORD *)v176 + 2);
                            v6 = v175;
                            if ( !sub_1E5DCC09A70(v88, (_DWORD *)v45, v175, (__int64)&v137, (float *)&v153) )
                            {
                              sub_1E5DCC0EAC0(&v142);
                              goto LABEL_188;
                            }
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
                            strcpy((char *)&v132, "legit_hitscan");
                            HIWORD(v132) = 0;
                            v91 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v167, &v132) + 48LL);
                            if ( si128.m128i_i64[1] > 0xFuLL )
                              std::string::_Deallocate_for_capacity(&v132, v132);
                            if ( v91 )
                            {
                              v94 = v138;
                              v93 = v137;
                            }
                            else
                            {
                              v92 = sub_1E5DCC07470(v6, v159);
                              v93 = v137;
                              v155 = v137;
                              v94 = v138;
                              v156 = v138;
                              v147 = *(_QWORD *)v92;
                              v148 = *((_DWORD *)v92 + 2);
                              if ( !sub_1E5DCC08F20(v6, v45, (float *)&v147, &v155) )
                                goto LABEL_141;
                            }
                            v95 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
                            if ( v95 )
                              v96 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 72LL))(v95);
                            else
                              v96 = -1;
                            v97 = 54LL * v96;
                            qword_1E5DD43E2A0[v97 + 60] = v93;
                            LODWORD(qword_1E5DD43E2A0[v97 + 61]) = v94;
                            v141 = 0.0;
                            v98 = (__m128)HIDWORD(v137);
                            v99 = (__m128)(unsigned int)v137;
                            v100 = (__m128)_mm_cvtsi32_si128(v94);
                            v101 = (float)((float)(*(float *)&v137 - *(float *)&qword_1E5DD3D4A44)
                                         * (float)(*(float *)&v137 - *(float *)&qword_1E5DD3D4A44))
                                 + (float)((float)(*((float *)&v137 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                                         * (float)(*((float *)&v137 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)));
                            if ( v101 < 0.0 )
                              sqrtf(v101);
                            *(float *)&v140 = (float)sub_1E5DD166610() * 57.295776;
                            *((float *)&v140 + 1) = (float)sub_1E5DD166610() * 57.295776;
                            v102 = sub_1E5DCC063D0(v90, (float *)&v140);
                            *((_QWORD *)&v132 + 1) = 118;
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                            *(_QWORD *)&v132 = 0x6F665F746967656CLL;
                            v103 = v102 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v168, &v132) + 48LL);
                            if ( si128.m128i_i64[1] > 0xFuLL )
                              std::string::_Deallocate_for_capacity(&v132, v132);
                            if ( !v103 )
                            {
                              v134[0] = 0;
                              v104 = sub_1E5DCC07470(v6, v157);
                              v100.m128_f32[0] = v100.m128_f32[0] - v104[2];
                              v98.m128_f32[0] = v98.m128_f32[0] - v104[1];
                              v99.m128_f32[0] = v99.m128_f32[0] - *v104;
                              v105 = _mm_xor_ps(v100, (__m128)xmmword_1E5DD284080).m128_u64[1];
                              v106 = (float)(v99.m128_f32[0] * v99.m128_f32[0])
                                   + (float)(v98.m128_f32[0] * v98.m128_f32[0]);
                              if ( v106 < 0.0 )
                                sqrtf(v106);
                              v107.m128_u64[1] = v105;
                              *(double *)v107.m128_u64 = sub_1E5DD166610();
                              v108 = v107;
                              v108.m128_f32[0] = v107.m128_f32[0] * 57.295776;
                              v107.m128_u64[1] = v98.m128_u64[1];
                              *(double *)v107.m128_u64 = sub_1E5DD166610();
                              v109 = v107;
                              v109.m128_f32[0] = v107.m128_f32[0] * 57.295776;
                              v110 = 0.0;
                              v111 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 32LL))(v45);
                              if ( v111 )
                                v112 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 72LL))(v111);
                              else
                                v112 = -1;
                              if ( BYTE1(qword_1E5DD43E2A0[32 * (__int64)v112 + 13863]) )
                              {
                                v110 = -1.0;
                              }
                              else
                              {
                                *((_QWORD *)&v132 + 1) = 29810;
                                si128 = v43;
                                *(_QWORD *)&v132 = 0x6F735F746967656CLL;
                                v113 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v169, &v132) + 48LL);
                                if ( si128.m128i_i64[1] > 0xFuLL )
                                  std::string::_Deallocate_for_capacity(&v132, v132);
                                if ( v113 )
                                {
                                  *((_QWORD *)&v132 + 1) = 29810;
                                  si128 = v43;
                                  *(_QWORD *)&v132 = 0x6F735F746967656CLL;
                                  v114 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v170, &v132) + 48LL);
                                  if ( si128.m128i_i64[1] > 0xFuLL )
                                    std::string::_Deallocate_for_capacity(&v132, v132);
                                  if ( v114 == 1 )
                                  {
                                    v115 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
                                    v116 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v45 + 72LL))(v45);
                                    v117 = v115[1] - v116[1];
                                    v118 = (float)((float)((float)(*v115 - *v116) * (float)(*v115 - *v116))
                                                 + (float)(v117 * v117))
                                         + (float)((float)(v115[2] - v116[2]) * (float)(v115[2] - v116[2]));
                                    if ( v118 < 0.0 )
                                      v110 = sqrtf(v118);
                                    else
                                      v110 = fsqrt(v118);
                                  }
                                  else
                                  {
                                    *((_QWORD *)&v132 + 1) = 29810;
                                    si128 = v43;
                                    *(_QWORD *)&v132 = 0x6F735F746967656CLL;
                                    v119 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v171, &v132) + 48LL);
                                    if ( si128.m128i_i64[1] > 0xFuLL )
                                      std::string::_Deallocate_for_capacity(&v132, v132);
                                    if ( v119 == 2 )
                                    {
                                      v120 = sub_1E5DCC06CB0(v45, (__int64)"m_iHealth");
                                      if ( v120 )
                                        v121 = _mm_cvtsi32_si128(*(_DWORD *)(v120 + v45));
                                      else
                                        v121 = _mm_cvtsi32_si128(0);
                                    }
                                    else
                                    {
                                      *((_QWORD *)&v132 + 1) = 29810;
                                      si128 = v43;
                                      *(_QWORD *)&v132 = 0x6F735F746967656CLL;
                                      v122 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v158, &v132) + 48LL);
                                      if ( si128.m128i_i64[1] > 0xFuLL )
                                        std::string::_Deallocate_for_capacity(&v132, v132);
                                      if ( v122 != 3 )
                                        goto LABEL_180;
                                      v121 = _mm_cvtsi32_si128(rand() % 100 + 1);
                                    }
                                    v110 = _mm_cvtepi32_ps(v121).m128_f32[0];
                                  }
                                }
                                else
                                {
                                  v110 = v102;
                                }
                              }
LABEL_180:
                              if ( v34 <= v110 )
                              {
                                v41 = v145;
                                v42 = v146;
                              }
                              else
                              {
                                v34 = v110;
                                v41 = _mm_unpacklo_ps(v99, v98).m128_u64[0];
                                v145 = v41;
                                v143 = v100.m128_i32[0];
                                v42 = _mm_unpacklo_ps(v108, v109).m128_u64[0];
                                v146 = v42;
                                v144 = 0;
                                v135 = v45;
                              }
LABEL_141:
                              sub_1E5DCC0EAC0(&v142);
                              v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                              goto LABEL_188;
                            }
                            sub_1E5DCC0EAC0(&v142);
                            v41 = v145;
                            v42 = v146;
                            v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_188:
    v39 = ++v139;
    v38 = qword_1E5DD3EA8B8;
    v37 = dword_1E5DD2FA558;
  }
  v123 = v135;
  if ( !v135 )
  {
    dword_1E5DD2FA558 = v37 + dword_1E5DD2FA55C;
    if ( v37 + dword_1E5DD2FA55C > *(_DWORD *)(v38 + 28) )
      dword_1E5DD2FA558 = 0;
    goto LABEL_208;
  }
  v124 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v135 + 32LL))(v135);
  if ( v124 )
    v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v124 + 72LL))(v124);
  if ( v40 != dword_1E5DD2FA594 )
  {
    dword_1E5DD2FA594 = v40;
    v132 = 0;
    si128 = 0;
    *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
    v125 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
    si128 = v125;
    strcpy((char *)v132, "legit_reaction_delay_min");
    v126 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v158, &v132) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v127 = (void *)v132;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v127 = *(void **)(v132 - 8);
        if ( (unsigned __int64)(v132 - (_QWORD)v127 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v127);
    }
    v132 = 0;
    si128 = 0;
    *(_QWORD *)&v132 = sub_1E5DCC108E0(32);
    si128 = v125;
    strcpy((char *)v132, "legit_reaction_delay_max");
    v128 = *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v158, &v132) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v129 = (void *)v132;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v129 = *(void **)(v132 - 8);
        if ( (unsigned __int64)(v132 - (_QWORD)v129 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v129);
    }
    if ( v128 > 0.0 || v126 > 0.0 )
      *(float *)&dword_1E5DD2FA598 = sub_1E5DCC0CC90() + *(float *)qword_1E5DD3EA8B8;
    else
      dword_1E5DD2FA598 = 0;
  }
  qword_1E5DD2FA550 = v123;
  v130 = v177;
  *(_QWORD *)v177 = v41;
  *((_DWORD *)v130 + 2) = v143;
  v131 = a5;
  *(_QWORD *)a5 = v42;
  *((_DWORD *)v131 + 2) = v144;
  return 1;
}

