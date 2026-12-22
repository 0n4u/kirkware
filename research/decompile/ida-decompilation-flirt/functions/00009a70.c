// RVA 0x9A70  EA 0x1E5DCC09A70  size 5318
// name sub_1E5DCC09A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC09A70(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, float *a5)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // r12
  int v13; // eax
  float v14; // xmm12_4
  float *v15; // rbx
  int *v16; // rdx
  char *v17; // rdx
  __int64 v18; // r8
  void *v19; // rcx
  __int64 v20; // rax
  __m128 v21; // xmm6
  __m128 v22; // xmm3
  float v23; // xmm2_4
  __m128 v24; // xmm8
  __m128 v25; // xmm7
  float v26; // xmm6_4
  float *v27; // rbx
  __int64 v28; // rax
  float v29; // xmm0_4
  float v30; // xmm2_4
  unsigned __int64 v31; // xmm1_8
  char v32; // si
  int v33; // ebx
  void *v34; // rcx
  int v35; // ebx
  __int128 *v36; // rdi
  char *v37; // rcx
  unsigned __int64 v38; // rax
  char *v39; // rbx
  __int64 traits; // rax
  float v41; // xmm1_4
  double v42; // xmm0_8
  bool v43; // bl
  __int128 *v44; // rdi
  char *v45; // rbx
  __int64 v46; // rax
  float v47; // xmm1_4
  double v48; // xmm0_8
  bool v49; // bl
  __int128 *v50; // rdi
  unsigned __int64 v51; // rdx
  char *v52; // rbx
  __int64 v53; // rax
  __int128 *v54; // rdi
  char *v55; // rbx
  __int64 v56; // rax
  float v57; // xmm1_4
  float v58; // xmm0_4
  bool v59; // bl
  void *v60; // rcx
  unsigned __int64 v61; // rdx
  char *v62; // rax
  bool v63; // bl
  void *v64; // rcx
  int i; // ebx
  float *v66; // r8
  __int64 v67; // rdx
  __m128 v68; // xmm6
  __m128 v69; // xmm3
  float v70; // xmm2_4
  __m128 v71; // xmm8
  __m128 v72; // xmm7
  float v73; // xmm6_4
  float v74; // xmm1_4
  float v75; // xmm0_4
  bool v76; // di
  void *v77; // rcx
  float *v78; // rdi
  __int64 v79; // rax
  float v80; // xmm2_4
  float v81; // xmm3_4
  unsigned __int64 v82; // xmm1_8
  unsigned __int64 v83; // xmm0_8
  __int64 v84; // rax
  __int64 v85; // rax
  float v86; // xmm6_4
  float v87; // xmm7_4
  float v88; // xmm8_4
  __int64 v89; // rax
  float v90; // xmm0_4
  float v91; // xmm2_4
  float v92; // xmm12_4
  __m128 v93; // xmm6
  float v94; // xmm0_4
  __m128 v95; // xmm7
  float v96; // xmm2_4
  __m128i v97; // xmm8
  float v98; // xmm1_4
  float v99; // xmm9_4
  float *v100; // rax
  unsigned __int64 v101; // xmm6_8
  int v102; // ebx
  char v103; // di
  void *v104; // rcx
  __int128 v106; // [rsp+30h] [rbp-3258h] BYREF
  __m128i si128; // [rsp+40h] [rbp-3248h]
  unsigned __int64 v108; // [rsp+50h] [rbp-3238h] BYREF
  int v109; // [rsp+58h] [rbp-3230h]
  int v110; // [rsp+60h] [rbp-3228h]
  unsigned __int64 v111; // [rsp+68h] [rbp-3220h]
  float v112; // [rsp+70h] [rbp-3218h]
  __int128 v113; // [rsp+78h] [rbp-3210h] BYREF
  unsigned __int64 v114; // [rsp+88h] [rbp-3200h]
  unsigned __int64 v115; // [rsp+90h] [rbp-31F8h]
  __int64 v116; // [rsp+A0h] [rbp-31E8h] BYREF
  float v117; // [rsp+A8h] [rbp-31E0h]
  __int64 v118; // [rsp+B0h] [rbp-31D8h] BYREF
  int v119; // [rsp+B8h] [rbp-31D0h]
  __int64 v120; // [rsp+C0h] [rbp-31C8h] BYREF
  int v121; // [rsp+C8h] [rbp-31C0h]
  __int64 v122; // [rsp+D0h] [rbp-31B8h] BYREF
  int v123; // [rsp+D8h] [rbp-31B0h]
  __int64 v124; // [rsp+E0h] [rbp-31A8h] BYREF
  int v125; // [rsp+E8h] [rbp-31A0h]
  unsigned __int64 v126; // [rsp+F0h] [rbp-3198h] BYREF
  float v127; // [rsp+F8h] [rbp-3190h]
  __int64 v128; // [rsp+100h] [rbp-3188h] BYREF
  int v129; // [rsp+108h] [rbp-3180h]
  __int64 v130; // [rsp+110h] [rbp-3178h] BYREF
  int v131; // [rsp+118h] [rbp-3170h]
  __int64 v132; // [rsp+120h] [rbp-3168h] BYREF
  int v133; // [rsp+128h] [rbp-3160h]
  __int64 v134; // [rsp+130h] [rbp-3158h] BYREF
  int v135; // [rsp+138h] [rbp-3150h]
  unsigned __int64 v136; // [rsp+140h] [rbp-3148h] BYREF
  float v137; // [rsp+148h] [rbp-3140h]
  float v138[4]; // [rsp+150h] [rbp-3138h] BYREF
  unsigned __int64 v139; // [rsp+160h] [rbp-3128h] BYREF
  _BYTE v140[16]; // [rsp+170h] [rbp-3118h] BYREF
  char v141[16]; // [rsp+180h] [rbp-3108h] BYREF
  char v142[16]; // [rsp+190h] [rbp-30F8h] BYREF
  char v143[16]; // [rsp+1A0h] [rbp-30E8h] BYREF
  _DWORD v144[3076]; // [rsp+1B0h] [rbp-30D8h] BYREF
  char v145; // [rsp+3290h] [rbp+8h]

  LOBYTE(v8) = 0;
  v110 = 0;
  if ( a2 )
  {
    v9 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    if ( v8 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v8);
      v10 = v8;
      v111 = v8;
      if ( v8 )
      {
        sub_1E5DCC07500((__int64)a2);
        LOBYTE(v8) = sub_1E5DCC07160(a2, (__int64)v144, v11, 0x100u, *(_QWORD *)(qword_1E5DD3EA8B8 + 16));
        if ( (_BYTE)v8 )
        {
          v8 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_nHitboxSet");
          if ( v8 )
            LODWORD(v8) = *(_DWORD *)((char *)a2 + v8);
          v12 = v10 + *(int *)(v10 + 176) + 12LL * (int)v8;
          LOBYTE(v8) = 0;
          if ( v12 )
          {
            v145 = 0;
            v13 = 0;
            v14 = 0.0;
            while ( 1 )
            {
              while ( 1 )
              {
                v110 = v13;
                if ( v13 >= *(_DWORD *)(v12 + 4) )
                {
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
                  strcpy((char *)&v106, "legit_hitscan");
                  HIWORD(v106) = 0;
                  v110 = 1;
                  v63 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v140, &v106) + 48LL) != 0;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v64 = (void *)v106;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v64 = *(void **)(v106 - 8);
                      if ( (unsigned __int64)(v106 - (_QWORD)v64 - 8) > 0x1F )
                        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                    }
                    j_j_j__free_base(v64);
                  }
                  if ( v63 )
                  {
                    for ( i = 0; i < *(_DWORD *)(v12 + 4); ++i )
                    {
                      v66 = (float *)(v12 + 68LL * i + *(int *)(v12 + 8));
                      if ( v66 )
                      {
                        v67 = *(int *)v66;
                        if ( v10 + *(int *)(v10 + 160) + 216 * v67 )
                        {
                          v68 = (__m128)*((unsigned int *)v66 + 5);
                          v68.m128_f32[0] = (float)(v68.m128_f32[0] + v66[2]) * 0.5;
                          v69 = (__m128)*((unsigned int *)v66 + 6);
                          v69.m128_f32[0] = (float)(v69.m128_f32[0] + v66[3]) * 0.5;
                          v70 = (float)(v66[7] + v66[4]) * 0.5;
                          v71 = v69;
                          v71.m128_f32[0] = (float)((float)((float)(v69.m128_f32[0] * *(float *)&v144[12 * v67 + 1])
                                                          + (float)(v68.m128_f32[0] * *(float *)&v144[12 * v67]))
                                                  + (float)(v70 * *(float *)&v144[12 * v67 + 2]))
                                          + *(float *)&v144[12 * v67 + 3];
                          v72 = v68;
                          v72.m128_f32[0] = (float)((float)((float)(v68.m128_f32[0] * *(float *)&v144[12 * v67 + 4])
                                                          + (float)(v69.m128_f32[0] * *(float *)&v144[12 * v67 + 5]))
                                                  + (float)(v70 * *(float *)&v144[12 * v67 + 6]))
                                          + *(float *)&v144[12 * v67 + 7];
                          v73 = (float)((float)((float)(v68.m128_f32[0] * *(float *)&v144[12 * v67 + 8])
                                              + (float)(v69.m128_f32[0] * *(float *)&v144[12 * v67 + 9]))
                                      + (float)(v70 * *(float *)&v144[12 * v67 + 10]))
                              + *(float *)&v144[12 * v67 + 11];
                          if ( v71.m128_f32[0] != 0.0 || v72.m128_f32[0] != 0.0 || v73 != 0.0 )
                          {
                            v109 = 0;
                            v74 = (float)((float)(v71.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                        * (float)(v71.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                                + (float)((float)(v72.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                        * (float)(v72.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
                            if ( v74 < 0.0 )
                              sqrtf(v74);
                            *(float *)&v108 = sub_1E5DD166610() * 57.295776;
                            *((float *)&v108 + 1) = sub_1E5DD166610() * 57.295776;
                            v75 = sub_1E5DCC063D0(a5, (float *)&v108);
                            *((_QWORD *)&v106 + 1) = 118;
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                            *(_QWORD *)&v106 = 0x6F665F746967656CLL;
                            v76 = v75 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v140, &v106) + 48LL);
                            if ( si128.m128i_i64[1] > 0xFuLL )
                            {
                              v77 = (void *)v106;
                              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v77 = *(void **)(v106 - 8);
                                if ( (unsigned __int64)(v106 - (_QWORD)v77 - 8) > 0x1F )
                                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                              }
                              j_j_j__free_base(v77);
                            }
                            if ( !v76 )
                            {
                              v145 = 1;
                              v78 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
                              v79 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
                              if ( v79 )
                              {
                                v82 = *(_QWORD *)(v79 + a3);
                                v81 = *(float *)(v79 + a3 + 8);
                                v80 = _mm_shuffle_ps((__m128)v82, (__m128)v82, 85).m128_f32[0];
                                v139 = v82;
                              }
                              else
                              {
                                v80 = 0.0;
                                v81 = 0.0;
                                LODWORD(v82) = 0;
                              }
                              v83 = _mm_unpacklo_ps(v71, v72).m128_u64[0];
                              v126 = v83;
                              v127 = v73;
                              *(float *)&v116 = *(float *)&v82 + *v78;
                              *((float *)&v116 + 1) = v80 + v78[1];
                              v117 = v81 + v78[2];
                              if ( sub_1E5DCC08F20(a3, (__int64)a2, (float *)&v116, &v126) )
                              {
                                *(_QWORD *)a4 = v83;
                                *(float *)(a4 + 8) = v73;
                                LOBYTE(v8) = 1;
                                return v8;
                              }
                            }
                            v10 = v111;
                          }
                        }
                      }
                    }
                  }
                  if ( v145 )
                    goto LABEL_135;
                  v84 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 72LL))(a2);
                  v111 = *(_QWORD *)v84;
                  v112 = *(float *)(v84 + 8);
                  v85 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMins");
                  if ( v85 )
                  {
                    v88 = *(float *)((char *)a2 + v85 + 8);
                    v87 = _mm_shuffle_ps(
                            (__m128)*(unsigned __int64 *)((char *)a2 + v85),
                            (__m128)*(unsigned __int64 *)((char *)a2 + v85),
                            85).m128_f32[0];
                    v108 = *(_QWORD *)((char *)a2 + v85);
                    v86 = *(float *)&v108;
                  }
                  else
                  {
                    v86 = 0.0;
                    v87 = 0.0;
                    v88 = 0.0;
                  }
                  v89 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMaxs");
                  if ( v89 )
                  {
                    v91 = *(float *)((char *)a2 + v89 + 8);
                    v90 = _mm_shuffle_ps(
                            (__m128)*(unsigned __int64 *)((char *)a2 + v89),
                            (__m128)*(unsigned __int64 *)((char *)a2 + v89),
                            85).m128_f32[0];
                    v108 = *(_QWORD *)((char *)a2 + v89);
                    v14 = *(float *)&v108;
                  }
                  else
                  {
                    v90 = 0.0;
                    v91 = 0.0;
                  }
                  v92 = (float)(v14 + v86) * 0.5;
                  v93 = (__m128)(unsigned int)v111;
                  *(float *)&v111 = *(float *)&v111 + v92;
                  v93.m128_f32[0] = *(float *)&v111;
                  v94 = (float)(v90 + v87) * 0.5;
                  v95 = (__m128)HIDWORD(v111);
                  *((float *)&v111 + 1) = *((float *)&v111 + 1) + v94;
                  v95.m128_f32[0] = *((float *)&v111 + 1);
                  v96 = (float)(v91 + v88) * 0.5;
                  v97 = (__m128i)LODWORD(v112);
                  v112 = v112 + v96;
                  *(float *)v97.m128i_i32 = v112;
                  v109 = 0;
                  v98 = (float)((float)(*((float *)&v111 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                              * (float)(*((float *)&v111 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)))
                      + (float)((float)(*(float *)&v111 - *(float *)&qword_1E5DD3D4A44)
                              * (float)(*(float *)&v111 - *(float *)&qword_1E5DD3D4A44));
                  if ( v98 < 0.0 )
                    sqrtf(v98);
                  *(float *)&v108 = sub_1E5DD166610() * 57.295776;
                  *((float *)&v108 + 1) = sub_1E5DD166610() * 57.295776;
                  v99 = sub_1E5DCC063D0(a5, (float *)&v108);
                  *((_QWORD *)&v106 + 1) = 118;
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                  *(_QWORD *)&v106 = 0x6F665F746967656CLL;
                  v110 = 2;
                  if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v140, &v106) + 48LL) <= v99 )
                  {
                    v102 = LODWORD(v112);
                    v101 = v111;
                  }
                  else
                  {
                    v100 = sub_1E5DCC07470(a3, (float *)&v139);
                    v101 = _mm_unpacklo_ps(v93, v95).m128_u64[0];
                    v108 = v101;
                    v102 = _mm_cvtsi128_si32(v97);
                    v109 = v102;
                    v116 = *(_QWORD *)v100;
                    v117 = v100[2];
                    if ( sub_1E5DCC08F20(a3, (__int64)a2, (float *)&v116, &v108) )
                    {
                      v103 = 1;
LABEL_129:
                      if ( si128.m128i_i64[1] > 0xFuLL )
                      {
                        v104 = (void *)v106;
                        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                        {
                          v104 = *(void **)(v106 - 8);
                          if ( (unsigned __int64)(v106 - (_QWORD)v104 - 8) > 0x1F )
                            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                        }
                        j_j_j__free_base(v104);
                      }
                      if ( v103 )
                      {
                        *(_QWORD *)a4 = v101;
                        *(_DWORD *)(a4 + 8) = v102;
                        LOBYTE(v8) = 1;
                        return v8;
                      }
LABEL_135:
                      LOBYTE(v8) = 0;
                      return v8;
                    }
                  }
                  v103 = 0;
                  goto LABEL_129;
                }
                v15 = (float *)(v12 + 68LL * v13 + *(int *)(v12 + 8));
                if ( v15 )
                {
                  v16 = (int *)(216LL * *(int *)v15 + v10 + *(int *)(v10 + 160));
                  if ( v16 )
                    break;
                }
LABEL_88:
                v13 = v110 + 1;
              }
              v17 = (char *)v16 + *v16;
              v113 = 0;
              v114 = 0;
              v115 = 0;
              v18 = -1;
              do
                ++v18;
              while ( v17[v18] );
              sub_1E5DCC0CA90(&v113, v17);
              if ( v114 )
              {
                v20 = *(int *)v15;
                v21 = (__m128)*((unsigned int *)v15 + 5);
                v21.m128_f32[0] = (float)(v21.m128_f32[0] + v15[2]) * 0.5;
                v22 = (__m128)*((unsigned int *)v15 + 6);
                v22.m128_f32[0] = (float)(v22.m128_f32[0] + v15[3]) * 0.5;
                v23 = (float)(v15[7] + v15[4]) * 0.5;
                v24 = v22;
                v24.m128_f32[0] = (float)((float)((float)(v22.m128_f32[0] * *(float *)&v144[12 * v20 + 1])
                                                + (float)(v21.m128_f32[0] * *(float *)&v144[12 * v20]))
                                        + (float)(v23 * *(float *)&v144[12 * v20 + 2]))
                                + *(float *)&v144[12 * v20 + 3];
                v25 = v21;
                v25.m128_f32[0] = (float)((float)((float)(v21.m128_f32[0] * *(float *)&v144[12 * v20 + 4])
                                                + (float)(v22.m128_f32[0] * *(float *)&v144[12 * v20 + 5]))
                                        + (float)(v23 * *(float *)&v144[12 * v20 + 6]))
                                + *(float *)&v144[12 * v20 + 7];
                v26 = (float)((float)((float)(v21.m128_f32[0] * *(float *)&v144[12 * v20 + 8])
                                    + (float)(v22.m128_f32[0] * *(float *)&v144[12 * v20 + 9]))
                            + (float)(v23 * *(float *)&v144[12 * v20 + 10]))
                    + *(float *)&v144[12 * v20 + 11];
                if ( v24.m128_f32[0] != 0.0 || v25.m128_f32[0] != 0.0 || v26 != 0.0 )
                  break;
              }
              if ( v115 <= 0xF )
                goto LABEL_88;
              v19 = (void *)v113;
              if ( v115 + 1 >= 0x1000 )
              {
                v19 = *(void **)(v113 - 8);
                if ( (unsigned __int64)(v113 - (_QWORD)v19 - 8) > 0x1F )
                  goto LABEL_139;
              }
              j_j_j__free_base(v19);
              v13 = v110 + 1;
            }
            v27 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
            v28 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
            if ( v28 )
            {
              v31 = *(_QWORD *)(v28 + a3);
              v30 = *(float *)(v28 + a3 + 8);
              v29 = _mm_shuffle_ps((__m128)v31, (__m128)v31, 85).m128_f32[0];
              v139 = v31;
            }
            else
            {
              v29 = 0.0;
              v30 = 0.0;
              LODWORD(v31) = 0;
            }
            v136 = __PAIR64__(v25.m128_u32[0], v24.m128_u32[0]);
            v137 = v26;
            v138[0] = *(float *)&v31 + *v27;
            v138[1] = v29 + v27[1];
            v138[2] = v30 + v27[2];
            v32 = sub_1E5DCC08F20(a3, (__int64)a2, v138, &v136);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
            strcpy((char *)&v106, "legit_hitboxes");
            HIBYTE(v106) = 0;
            v33 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v141, &v106) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v34 = (void *)v106;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v34 = *(void **)(v106 - 8);
                if ( (unsigned __int64)(v106 - (_QWORD)v34 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v34);
            }
            if ( v33 == 3 )
              v33 = rand() % 3;
            if ( v33 )
            {
              v35 = v33 - 1;
              if ( v35 )
              {
                if ( v35 == 1 )
                {
                  v36 = &v113;
                  v37 = (char *)v113;
                  v38 = v115;
                  if ( v115 > 0xF )
                    v36 = (__int128 *)v113;
                  if ( v114 < 6 )
                    goto LABEL_83;
                  v39 = (char *)v36 + v114;
                  traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                             v36,
                             (char *)v36 + v114,
                             "Pelvis",
                             6);
                  if ( (char *)traits != v39 && traits - (_QWORD)v36 != -1 )
                  {
                    v145 = 1;
                    v127 = 0.0;
                    v41 = (float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                        + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
                    if ( v41 < 0.0 )
                      sqrtf(v41);
                    *(float *)&v126 = sub_1E5DD166610() * 57.295776;
                    *((float *)&v126 + 1) = sub_1E5DD166610() * 57.295776;
                    v120 = 0;
                    v121 = 0;
                    v118 = 0;
                    v119 = 0;
                    v130 = 0;
                    v131 = 0;
                    v128 = 0;
                    v129 = 0;
                    sub_1E5DCC06020(a5, (float *)&v118, (float *)&v130, (float *)&v128);
                    sub_1E5DCC06020((float *)&v126, (float *)&v120, (float *)&v130, (float *)&v128);
                    v42 = sub_1E5DD166180();
                    *((_QWORD *)&v106 + 1) = 118;
                    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                    *(_QWORD *)&v106 = 0x6F665F746967656CLL;
                    v43 = (float)(*(float *)&v42 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                        &unk_1E5DD76CAF0,
                                                                                        v142,
                                                                                        &v106)
                                                                         + 48LL);
                    sub_1E5DCC10CE0(&v106);
                    if ( !v43 )
                    {
                      if ( v32 )
                      {
                        *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                        *(float *)(a4 + 8) = v26;
                        if ( v115 > 0xF )
                          std::string::_Deallocate_for_capacity(&v113, v113);
                        LOBYTE(v8) = 1;
                        return v8;
                      }
                    }
                  }
                }
              }
              else
              {
                v44 = &v113;
                v37 = (char *)v113;
                v38 = v115;
                if ( v115 > 0xF )
                  v44 = (__int128 *)v113;
                if ( v114 < 5 )
                  goto LABEL_83;
                v45 = (char *)v44 + v114;
                v46 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                        v44,
                        (char *)v44 + v114,
                        "Spine",
                        5);
                if ( (char *)v46 != v45 && v46 - (_QWORD)v44 != -1 )
                {
                  v145 = 1;
                  v117 = 0.0;
                  v47 = (float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                              * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                      + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                              * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
                  if ( v47 < 0.0 )
                    sqrtf(v47);
                  *(float *)&v116 = sub_1E5DD166610() * 57.295776;
                  *((float *)&v116 + 1) = sub_1E5DD166610() * 57.295776;
                  v124 = 0;
                  v125 = 0;
                  v122 = 0;
                  v123 = 0;
                  v134 = 0;
                  v135 = 0;
                  v132 = 0;
                  v133 = 0;
                  sub_1E5DCC06020(a5, (float *)&v122, (float *)&v134, (float *)&v132);
                  sub_1E5DCC06020((float *)&v116, (float *)&v124, (float *)&v134, (float *)&v132);
                  v48 = sub_1E5DD166180();
                  *((_QWORD *)&v106 + 1) = 118;
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                  *(_QWORD *)&v106 = 0x6F665F746967656CLL;
                  v49 = (float)(*(float *)&v48 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                      &unk_1E5DD76CAF0,
                                                                                      v143,
                                                                                      &v106)
                                                                       + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    std::string::_Deallocate_for_capacity(&v106, v106);
                  if ( !v49 && v32 )
                  {
                    *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                    *(float *)(a4 + 8) = v26;
                    if ( v115 > 0xF )
                      std::string::_Deallocate_for_capacity(&v113, v113);
                    LOBYTE(v8) = 1;
                    return v8;
                  }
                }
              }
LABEL_82:
              v38 = v115;
              v37 = (char *)v113;
LABEL_83:
              if ( v38 > 0xF )
              {
                v61 = v38 + 1;
                v62 = v37;
                if ( v61 >= 0x1000 )
                {
                  v37 = *((char **)v37 - 1);
                  if ( (unsigned __int64)(v62 - v37 - 8) > 0x1F )
LABEL_139:
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v37);
              }
              v10 = v111;
              goto LABEL_88;
            }
            v50 = &v113;
            v37 = (char *)v113;
            v38 = v115;
            if ( v115 > 0xF )
              v50 = (__int128 *)v113;
            v51 = v114;
            if ( v114 >= 4 )
            {
              v52 = (char *)v50 + v114;
              v53 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                      v50,
                      (char *)v50 + v114,
                      "Head",
                      4);
              if ( (char *)v53 != v52 && v53 - (_QWORD)v50 != -1 )
              {
LABEL_71:
                v145 = 1;
                v109 = 0;
                v57 = (float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                            * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                    + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                            * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
                if ( v57 < 0.0 )
                  sqrtf(v57);
                *(float *)&v108 = sub_1E5DD166610() * 57.295776;
                *((float *)&v108 + 1) = sub_1E5DD166610() * 57.295776;
                v58 = sub_1E5DCC063D0(a5, (float *)&v108);
                *((_QWORD *)&v106 + 1) = 118;
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                *(_QWORD *)&v106 = 0x6F665F746967656CLL;
                v59 = v58 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v140, &v106) + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v60 = (void *)v106;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v60 = *(void **)(v106 - 8);
                    if ( (unsigned __int64)(v106 - (_QWORD)v60 - 8) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v60);
                }
                if ( !v59 && v32 )
                {
                  *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                  *(float *)(a4 + 8) = v26;
                  if ( v115 > 0xF )
                    std::string::_Deallocate_for_capacity(&v113, v113);
                  LOBYTE(v8) = 1;
                  return v8;
                }
                goto LABEL_82;
              }
              v38 = v115;
              v51 = v114;
              v37 = (char *)v113;
            }
            v54 = &v113;
            if ( v38 > 0xF )
              v54 = (__int128 *)v37;
            if ( v51 < 4 )
              goto LABEL_83;
            v55 = (char *)v54 + v51;
            v56 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                    v54,
                    (char *)v54 + v51,
                    "Neck",
                    4);
            if ( (char *)v56 == v55 || v56 - (_QWORD)v54 == -1 )
              goto LABEL_82;
            goto LABEL_71;
          }
        }
      }
    }
  }
  return v8;
}

