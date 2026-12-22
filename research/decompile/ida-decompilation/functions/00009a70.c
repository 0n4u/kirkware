// RVA 0x9A70  EA 0x1E5DCC09A70  size 5318
// name sub_1E5DCC09A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC09A70(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4, __int64 a5)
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
  __int64 v40; // rax
  double v41; // xmm0_8
  bool v42; // bl
  __int128 *v43; // rdi
  char *v44; // rbx
  __int64 v45; // rax
  double v46; // xmm0_8
  bool v47; // bl
  __int128 *v48; // rdi
  unsigned __int64 v49; // rdx
  char *v50; // rbx
  __int64 v51; // rax
  __int128 *v52; // rdi
  char *v53; // rbx
  __int64 v54; // rax
  float v55; // xmm0_4
  bool v56; // bl
  void *v57; // rcx
  unsigned __int64 v58; // rdx
  char *v59; // rax
  bool v60; // bl
  void *v61; // rcx
  int i; // ebx
  float *v63; // r8
  __int64 v64; // rdx
  __m128 v65; // xmm6
  __m128 v66; // xmm3
  float v67; // xmm2_4
  __m128 v68; // xmm8
  __m128 v69; // xmm7
  float v70; // xmm6_4
  float v71; // xmm0_4
  bool v72; // di
  void *v73; // rcx
  float *v74; // rdi
  __int64 v75; // rax
  float v76; // xmm2_4
  float v77; // xmm3_4
  unsigned __int64 v78; // xmm1_8
  unsigned __int64 v79; // xmm0_8
  __int64 v80; // rax
  __int64 v81; // rax
  float v82; // xmm6_4
  float v83; // xmm7_4
  float v84; // xmm8_4
  __int64 v85; // rax
  float v86; // xmm0_4
  float v87; // xmm2_4
  float v88; // xmm12_4
  __m128 v89; // xmm6
  float v90; // xmm0_4
  __m128 v91; // xmm7
  float v92; // xmm2_4
  __m128i v93; // xmm8
  float v94; // xmm9_4
  float *v95; // rax
  unsigned __int64 v96; // xmm6_8
  int v97; // ebx
  char v98; // di
  void *v99; // rcx
  __int128 v101; // [rsp+30h] [rbp-3258h] BYREF
  __m128i si128; // [rsp+40h] [rbp-3248h]
  unsigned __int64 v103; // [rsp+50h] [rbp-3238h] BYREF
  int v104; // [rsp+58h] [rbp-3230h]
  int v105; // [rsp+60h] [rbp-3228h]
  unsigned __int64 v106; // [rsp+68h] [rbp-3220h]
  float v107; // [rsp+70h] [rbp-3218h]
  __int128 v108; // [rsp+78h] [rbp-3210h] BYREF
  unsigned __int64 v109; // [rsp+88h] [rbp-3200h]
  unsigned __int64 v110; // [rsp+90h] [rbp-31F8h]
  __int64 v111; // [rsp+A0h] [rbp-31E8h] BYREF
  float v112; // [rsp+A8h] [rbp-31E0h]
  __int64 v113; // [rsp+B0h] [rbp-31D8h] BYREF
  int v114; // [rsp+B8h] [rbp-31D0h]
  __int64 v115; // [rsp+C0h] [rbp-31C8h] BYREF
  int v116; // [rsp+C8h] [rbp-31C0h]
  __int64 v117; // [rsp+D0h] [rbp-31B8h] BYREF
  int v118; // [rsp+D8h] [rbp-31B0h]
  __int64 v119; // [rsp+E0h] [rbp-31A8h] BYREF
  int v120; // [rsp+E8h] [rbp-31A0h]
  unsigned __int64 v121; // [rsp+F0h] [rbp-3198h] BYREF
  float v122; // [rsp+F8h] [rbp-3190h]
  __int64 v123; // [rsp+100h] [rbp-3188h] BYREF
  int v124; // [rsp+108h] [rbp-3180h]
  __int64 v125; // [rsp+110h] [rbp-3178h] BYREF
  int v126; // [rsp+118h] [rbp-3170h]
  __int64 v127; // [rsp+120h] [rbp-3168h] BYREF
  int v128; // [rsp+128h] [rbp-3160h]
  __int64 v129; // [rsp+130h] [rbp-3158h] BYREF
  int v130; // [rsp+138h] [rbp-3150h]
  unsigned __int64 v131; // [rsp+140h] [rbp-3148h] BYREF
  float v132; // [rsp+148h] [rbp-3140h]
  float v133[4]; // [rsp+150h] [rbp-3138h] BYREF
  unsigned __int64 v134; // [rsp+160h] [rbp-3128h] BYREF
  _BYTE v135[16]; // [rsp+170h] [rbp-3118h] BYREF
  char v136[16]; // [rsp+180h] [rbp-3108h] BYREF
  char v137[16]; // [rsp+190h] [rbp-30F8h] BYREF
  char v138[16]; // [rsp+1A0h] [rbp-30E8h] BYREF
  _DWORD v139[3076]; // [rsp+1B0h] [rbp-30D8h] BYREF
  char v140; // [rsp+3290h] [rbp+8h]

  LOBYTE(v8) = 0;
  v105 = 0;
  if ( a2 )
  {
    v9 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 40LL))(a2);
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    if ( v8 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v8);
      v10 = v8;
      v106 = v8;
      if ( v8 )
      {
        sub_1E5DCC07500((__int64)a2);
        LOBYTE(v8) = sub_1E5DCC07160(a2, (__int64)v139, v11, 0x100u, *(_QWORD *)(qword_1E5DD3EA8B8 + 16));
        if ( (_BYTE)v8 )
        {
          v8 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_nHitboxSet");
          if ( v8 )
            LODWORD(v8) = *(_DWORD *)((char *)a2 + v8);
          v12 = v10 + *(int *)(v10 + 176) + 12LL * (int)v8;
          LOBYTE(v8) = 0;
          if ( v12 )
          {
            v140 = 0;
            v13 = 0;
            v14 = 0.0;
            while ( 1 )
            {
              while ( 1 )
              {
                v105 = v13;
                if ( v13 >= *(_DWORD *)(v12 + 4) )
                {
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
                  strcpy((char *)&v101, "legit_hitscan");
                  HIWORD(v101) = 0;
                  v105 = 1;
                  v60 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600(&unk_1E5DD76E200, v135, &v101) + 48LL) != 0;
                  if ( si128.m128i_i64[1] > 0xFuLL )
                  {
                    v61 = (void *)v101;
                    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                    {
                      v61 = *(void **)(v101 - 8);
                      if ( (unsigned __int64)(v101 - (_QWORD)v61 - 8) > 0x1F )
                      {
                        sub_1E5DD0C2024(0, 0, 0, 0, 0);
                        __debugbreak();
                      }
                    }
                    sub_1E5DD09C290(v61);
                  }
                  if ( v60 )
                  {
                    for ( i = 0; i < *(_DWORD *)(v12 + 4); ++i )
                    {
                      v63 = (float *)(v12 + 68LL * i + *(int *)(v12 + 8));
                      if ( v63 )
                      {
                        v64 = *(int *)v63;
                        if ( v10 + *(int *)(v10 + 160) + 216 * v64 )
                        {
                          v65 = (__m128)*((unsigned int *)v63 + 5);
                          v65.m128_f32[0] = (float)(v65.m128_f32[0] + v63[2]) * 0.5;
                          v66 = (__m128)*((unsigned int *)v63 + 6);
                          v66.m128_f32[0] = (float)(v66.m128_f32[0] + v63[3]) * 0.5;
                          v67 = (float)(v63[7] + v63[4]) * 0.5;
                          v68 = v66;
                          v68.m128_f32[0] = (float)((float)((float)(v66.m128_f32[0] * *(float *)&v139[12 * v64 + 1])
                                                          + (float)(v65.m128_f32[0] * *(float *)&v139[12 * v64]))
                                                  + (float)(v67 * *(float *)&v139[12 * v64 + 2]))
                                          + *(float *)&v139[12 * v64 + 3];
                          v69 = v65;
                          v69.m128_f32[0] = (float)((float)((float)(v65.m128_f32[0] * *(float *)&v139[12 * v64 + 4])
                                                          + (float)(v66.m128_f32[0] * *(float *)&v139[12 * v64 + 5]))
                                                  + (float)(v67 * *(float *)&v139[12 * v64 + 6]))
                                          + *(float *)&v139[12 * v64 + 7];
                          v70 = (float)((float)((float)(v65.m128_f32[0] * *(float *)&v139[12 * v64 + 8])
                                              + (float)(v66.m128_f32[0] * *(float *)&v139[12 * v64 + 9]))
                                      + (float)(v67 * *(float *)&v139[12 * v64 + 10]))
                              + *(float *)&v139[12 * v64 + 11];
                          if ( v68.m128_f32[0] != 0.0 || v69.m128_f32[0] != 0.0 || v70 != 0.0 )
                          {
                            v104 = 0;
                            if ( (float)((float)((float)(v68.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                               * (float)(v68.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                                       + (float)((float)(v69.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                               * (float)(v69.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
                              sub_1E5DD1695E0();
                            *(float *)&v103 = sub_1E5DD166610() * 57.295776;
                            *((float *)&v103 + 1) = sub_1E5DD166610() * 57.295776;
                            v71 = sub_1E5DCC063D0(a5, (__int64)&v103);
                            *((_QWORD *)&v101 + 1) = 118;
                            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                            *(_QWORD *)&v101 = 0x6F665F746967656CLL;
                            v72 = v71 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v135, &v101) + 48LL);
                            if ( si128.m128i_i64[1] > 0xFuLL )
                            {
                              v73 = (void *)v101;
                              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                              {
                                v73 = *(void **)(v101 - 8);
                                if ( (unsigned __int64)(v101 - (_QWORD)v73 - 8) > 0x1F )
                                {
                                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                                  __debugbreak();
                                }
                              }
                              sub_1E5DD09C290(v73);
                            }
                            if ( !v72 )
                            {
                              v140 = 1;
                              v74 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
                              v75 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
                              if ( v75 )
                              {
                                v78 = *(_QWORD *)(v75 + a3);
                                v77 = *(float *)(v75 + a3 + 8);
                                v76 = _mm_shuffle_ps((__m128)v78, (__m128)v78, 85).m128_f32[0];
                                v134 = v78;
                              }
                              else
                              {
                                v76 = 0.0;
                                v77 = 0.0;
                                LODWORD(v78) = 0;
                              }
                              v79 = _mm_unpacklo_ps(v68, v69).m128_u64[0];
                              v121 = v79;
                              v122 = v70;
                              *(float *)&v111 = *(float *)&v78 + *v74;
                              *((float *)&v111 + 1) = v76 + v74[1];
                              v112 = v77 + v74[2];
                              if ( sub_1E5DCC08F20(a3, (__int64)a2, (float *)&v111, &v121) )
                              {
                                *(_QWORD *)a4 = v79;
                                *(float *)(a4 + 8) = v70;
                                LOBYTE(v8) = 1;
                                return v8;
                              }
                            }
                            v10 = v106;
                          }
                        }
                      }
                    }
                  }
                  if ( v140 )
                    goto LABEL_135;
                  v80 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 72LL))(a2);
                  v106 = *(_QWORD *)v80;
                  v107 = *(float *)(v80 + 8);
                  v81 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMins");
                  if ( v81 )
                  {
                    v84 = *(float *)((char *)a2 + v81 + 8);
                    v83 = _mm_shuffle_ps(
                            (__m128)*(unsigned __int64 *)((char *)a2 + v81),
                            (__m128)*(unsigned __int64 *)((char *)a2 + v81),
                            85).m128_f32[0];
                    v103 = *(_QWORD *)((char *)a2 + v81);
                    v82 = *(float *)&v103;
                  }
                  else
                  {
                    v82 = 0.0;
                    v83 = 0.0;
                    v84 = 0.0;
                  }
                  v85 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMaxs");
                  if ( v85 )
                  {
                    v87 = *(float *)((char *)a2 + v85 + 8);
                    v86 = _mm_shuffle_ps(
                            (__m128)*(unsigned __int64 *)((char *)a2 + v85),
                            (__m128)*(unsigned __int64 *)((char *)a2 + v85),
                            85).m128_f32[0];
                    v103 = *(_QWORD *)((char *)a2 + v85);
                    v14 = *(float *)&v103;
                  }
                  else
                  {
                    v86 = 0.0;
                    v87 = 0.0;
                  }
                  v88 = (float)(v14 + v82) * 0.5;
                  v89 = (__m128)(unsigned int)v106;
                  *(float *)&v106 = *(float *)&v106 + v88;
                  v89.m128_f32[0] = *(float *)&v106;
                  v90 = (float)(v86 + v83) * 0.5;
                  v91 = (__m128)HIDWORD(v106);
                  *((float *)&v106 + 1) = *((float *)&v106 + 1) + v90;
                  v91.m128_f32[0] = *((float *)&v106 + 1);
                  v92 = (float)(v87 + v84) * 0.5;
                  v93 = (__m128i)LODWORD(v107);
                  v107 = v107 + v92;
                  *(float *)v93.m128i_i32 = v107;
                  v104 = 0;
                  if ( (float)((float)((float)(*((float *)&v106 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                                     * (float)(*((float *)&v106 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)))
                             + (float)((float)(*(float *)&v106 - *(float *)&qword_1E5DD3D4A44)
                                     * (float)(*(float *)&v106 - *(float *)&qword_1E5DD3D4A44))) < 0.0 )
                    sub_1E5DD1695E0();
                  *(float *)&v103 = sub_1E5DD166610() * 57.295776;
                  *((float *)&v103 + 1) = sub_1E5DD166610() * 57.295776;
                  v94 = sub_1E5DCC063D0(a5, (__int64)&v103);
                  *((_QWORD *)&v101 + 1) = 118;
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                  *(_QWORD *)&v101 = 0x6F665F746967656CLL;
                  v105 = 2;
                  if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v135, &v101) + 48LL) <= v94 )
                  {
                    v97 = LODWORD(v107);
                    v96 = v106;
                  }
                  else
                  {
                    v95 = sub_1E5DCC07470(a3, (float *)&v134);
                    v96 = _mm_unpacklo_ps(v89, v91).m128_u64[0];
                    v103 = v96;
                    v97 = _mm_cvtsi128_si32(v93);
                    v104 = v97;
                    v111 = *(_QWORD *)v95;
                    v112 = v95[2];
                    if ( sub_1E5DCC08F20(a3, (__int64)a2, (float *)&v111, &v103) )
                    {
                      v98 = 1;
LABEL_129:
                      if ( si128.m128i_i64[1] > 0xFuLL )
                      {
                        v99 = (void *)v101;
                        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                        {
                          v99 = *(void **)(v101 - 8);
                          if ( (unsigned __int64)(v101 - (_QWORD)v99 - 8) > 0x1F )
                          {
                            sub_1E5DD0C2024(0, 0, 0, 0, 0);
                            JUMPOUT(0x1E5DCC0AF34LL);
                          }
                        }
                        sub_1E5DD09C290(v99);
                      }
                      if ( v98 )
                      {
                        *(_QWORD *)a4 = v96;
                        *(_DWORD *)(a4 + 8) = v97;
                        LOBYTE(v8) = 1;
                        return v8;
                      }
LABEL_135:
                      LOBYTE(v8) = 0;
                      return v8;
                    }
                  }
                  v98 = 0;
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
                v13 = v105 + 1;
              }
              v17 = (char *)v16 + *v16;
              v108 = 0;
              v109 = 0;
              v110 = 0;
              v18 = -1;
              do
                ++v18;
              while ( v17[v18] );
              sub_1E5DCC0CA90(&v108, v17);
              if ( v109 )
              {
                v20 = *(int *)v15;
                v21 = (__m128)*((unsigned int *)v15 + 5);
                v21.m128_f32[0] = (float)(v21.m128_f32[0] + v15[2]) * 0.5;
                v22 = (__m128)*((unsigned int *)v15 + 6);
                v22.m128_f32[0] = (float)(v22.m128_f32[0] + v15[3]) * 0.5;
                v23 = (float)(v15[7] + v15[4]) * 0.5;
                v24 = v22;
                v24.m128_f32[0] = (float)((float)((float)(v22.m128_f32[0] * *(float *)&v139[12 * v20 + 1])
                                                + (float)(v21.m128_f32[0] * *(float *)&v139[12 * v20]))
                                        + (float)(v23 * *(float *)&v139[12 * v20 + 2]))
                                + *(float *)&v139[12 * v20 + 3];
                v25 = v21;
                v25.m128_f32[0] = (float)((float)((float)(v21.m128_f32[0] * *(float *)&v139[12 * v20 + 4])
                                                + (float)(v22.m128_f32[0] * *(float *)&v139[12 * v20 + 5]))
                                        + (float)(v23 * *(float *)&v139[12 * v20 + 6]))
                                + *(float *)&v139[12 * v20 + 7];
                v26 = (float)((float)((float)(v21.m128_f32[0] * *(float *)&v139[12 * v20 + 8])
                                    + (float)(v22.m128_f32[0] * *(float *)&v139[12 * v20 + 9]))
                            + (float)(v23 * *(float *)&v139[12 * v20 + 10]))
                    + *(float *)&v139[12 * v20 + 11];
                if ( v24.m128_f32[0] != 0.0 || v25.m128_f32[0] != 0.0 || v26 != 0.0 )
                  break;
              }
              if ( v110 <= 0xF )
                goto LABEL_88;
              v19 = (void *)v108;
              if ( v110 + 1 >= 0x1000 )
              {
                v19 = *(void **)(v108 - 8);
                if ( (unsigned __int64)(v108 - (_QWORD)v19 - 8) > 0x1F )
                  goto LABEL_139;
              }
              sub_1E5DD09C290(v19);
              v13 = v105 + 1;
            }
            v27 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
            v28 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
            if ( v28 )
            {
              v31 = *(_QWORD *)(v28 + a3);
              v30 = *(float *)(v28 + a3 + 8);
              v29 = _mm_shuffle_ps((__m128)v31, (__m128)v31, 85).m128_f32[0];
              v134 = v31;
            }
            else
            {
              v29 = 0.0;
              v30 = 0.0;
              LODWORD(v31) = 0;
            }
            v131 = __PAIR64__(v25.m128_u32[0], v24.m128_u32[0]);
            v132 = v26;
            v133[0] = *(float *)&v31 + *v27;
            v133[1] = v29 + v27[1];
            v133[2] = v30 + v27[2];
            v32 = sub_1E5DCC08F20(a3, (__int64)a2, v133, &v131);
            si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
            strcpy((char *)&v101, "legit_hitboxes");
            HIBYTE(v101) = 0;
            v33 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150(&unk_1E5DD76CA70, v136, &v101) + 48LL);
            if ( si128.m128i_i64[1] > 0xFuLL )
            {
              v34 = (void *)v101;
              if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
              {
                v34 = *(void **)(v101 - 8);
                if ( (unsigned __int64)(v101 - (_QWORD)v34 - 8) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  __debugbreak();
                }
              }
              sub_1E5DD09C290(v34);
            }
            if ( v33 == 3 )
              v33 = (int)sub_1E5DD0C241C() % 3;
            if ( v33 )
            {
              v35 = v33 - 1;
              if ( v35 )
              {
                if ( v35 == 1 )
                {
                  v36 = &v108;
                  v37 = (char *)v108;
                  v38 = v110;
                  if ( v110 > 0xF )
                    v36 = (__int128 *)v108;
                  if ( v109 < 6 )
                    goto LABEL_83;
                  v39 = (char *)v36 + v109;
                  v40 = sub_1E5DD09FBB0(v36, (char *)v36 + v109, "Pelvis", 6);
                  if ( (char *)v40 != v39 && v40 - (_QWORD)v36 != -1 )
                  {
                    v140 = 1;
                    v122 = 0.0;
                    if ( (float)((float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                       * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                               + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                       * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
                      sub_1E5DD1695E0();
                    *(float *)&v121 = sub_1E5DD166610() * 57.295776;
                    *((float *)&v121 + 1) = sub_1E5DD166610() * 57.295776;
                    v115 = 0;
                    v116 = 0;
                    v113 = 0;
                    v114 = 0;
                    v125 = 0;
                    v126 = 0;
                    v123 = 0;
                    v124 = 0;
                    sub_1E5DCC06020(a5, (float *)&v113, (float *)&v125, (float *)&v123);
                    sub_1E5DCC06020((__int64)&v121, (float *)&v115, (float *)&v125, (float *)&v123);
                    v41 = sub_1E5DD166180();
                    *((_QWORD *)&v101 + 1) = 118;
                    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                    *(_QWORD *)&v101 = 0x6F665F746967656CLL;
                    v42 = (float)(*(float *)&v41 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                        &unk_1E5DD76CAF0,
                                                                                        v137,
                                                                                        &v101)
                                                                         + 48LL);
                    sub_1E5DCC10CE0(&v101);
                    if ( !v42 )
                    {
                      if ( v32 )
                      {
                        *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                        *(float *)(a4 + 8) = v26;
                        if ( v110 > 0xF )
                          sub_1E5DCC11830(&v108, v108);
                        LOBYTE(v8) = 1;
                        return v8;
                      }
                    }
                  }
                }
              }
              else
              {
                v43 = &v108;
                v37 = (char *)v108;
                v38 = v110;
                if ( v110 > 0xF )
                  v43 = (__int128 *)v108;
                if ( v109 < 5 )
                  goto LABEL_83;
                v44 = (char *)v43 + v109;
                v45 = sub_1E5DD09FBB0(v43, (char *)v43 + v109, "Spine", 5);
                if ( (char *)v45 != v44 && v45 - (_QWORD)v43 != -1 )
                {
                  v140 = 1;
                  v112 = 0.0;
                  if ( (float)((float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                     * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                             + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                     * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
                    sub_1E5DD1695E0();
                  *(float *)&v111 = sub_1E5DD166610() * 57.295776;
                  *((float *)&v111 + 1) = sub_1E5DD166610() * 57.295776;
                  v119 = 0;
                  v120 = 0;
                  v117 = 0;
                  v118 = 0;
                  v129 = 0;
                  v130 = 0;
                  v127 = 0;
                  v128 = 0;
                  sub_1E5DCC06020(a5, (float *)&v117, (float *)&v129, (float *)&v127);
                  sub_1E5DCC06020((__int64)&v111, (float *)&v119, (float *)&v129, (float *)&v127);
                  v46 = sub_1E5DD166180();
                  *((_QWORD *)&v101 + 1) = 118;
                  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                  *(_QWORD *)&v101 = 0x6F665F746967656CLL;
                  v47 = (float)(*(float *)&v46 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                      &unk_1E5DD76CAF0,
                                                                                      v138,
                                                                                      &v101)
                                                                       + 48LL);
                  if ( si128.m128i_i64[1] > 0xFuLL )
                    sub_1E5DCC11830(&v101, v101);
                  if ( !v47 && v32 )
                  {
                    *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                    *(float *)(a4 + 8) = v26;
                    if ( v110 > 0xF )
                      sub_1E5DCC11830(&v108, v108);
                    LOBYTE(v8) = 1;
                    return v8;
                  }
                }
              }
LABEL_82:
              v38 = v110;
              v37 = (char *)v108;
LABEL_83:
              if ( v38 > 0xF )
              {
                v58 = v38 + 1;
                v59 = v37;
                if ( v58 >= 0x1000 )
                {
                  v37 = *((char **)v37 - 1);
                  if ( (unsigned __int64)(v59 - v37 - 8) > 0x1F )
                    goto LABEL_139;
                }
                sub_1E5DD09C290(v37);
              }
              v10 = v106;
              goto LABEL_88;
            }
            v48 = &v108;
            v37 = (char *)v108;
            v38 = v110;
            if ( v110 > 0xF )
              v48 = (__int128 *)v108;
            v49 = v109;
            if ( v109 >= 4 )
            {
              v50 = (char *)v48 + v109;
              v51 = sub_1E5DD09FBB0(v48, (char *)v48 + v109, "Head", 4);
              if ( (char *)v51 != v50 && v51 - (_QWORD)v48 != -1 )
              {
LABEL_71:
                v140 = 1;
                v104 = 0;
                if ( (float)((float)((float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                                   * (float)(v24.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                           + (float)((float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                                   * (float)(v25.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
                  sub_1E5DD1695E0();
                *(float *)&v103 = sub_1E5DD166610() * 57.295776;
                *((float *)&v103 + 1) = sub_1E5DD166610() * 57.295776;
                v55 = sub_1E5DCC063D0(a5, (__int64)&v103);
                *((_QWORD *)&v101 + 1) = 118;
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
                *(_QWORD *)&v101 = 0x6F665F746967656CLL;
                v56 = v55 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(&unk_1E5DD76CAF0, v135, &v101) + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v57 = (void *)v101;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v57 = *(void **)(v101 - 8);
                    if ( (unsigned __int64)(v101 - (_QWORD)v57 - 8) > 0x1F )
                    {
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_139:
                      sub_1E5DD0C2024(0, 0, 0, 0, 0);
                      __debugbreak();
                    }
                  }
                  sub_1E5DD09C290(v57);
                }
                if ( !v56 && v32 )
                {
                  *(_QWORD *)a4 = _mm_unpacklo_ps(v24, v25).m128_u64[0];
                  *(float *)(a4 + 8) = v26;
                  if ( v110 > 0xF )
                    sub_1E5DCC11830(&v108, v108);
                  LOBYTE(v8) = 1;
                  return v8;
                }
                goto LABEL_82;
              }
              v38 = v110;
              v49 = v109;
              v37 = (char *)v108;
            }
            v52 = &v108;
            if ( v38 > 0xF )
              v52 = (__int128 *)v37;
            if ( v49 < 4 )
              goto LABEL_83;
            v53 = (char *)v52 + v49;
            v54 = sub_1E5DD09FBB0(v52, (char *)v52 + v49, "Neck", 4);
            if ( (char *)v54 == v53 || v54 - (_QWORD)v52 == -1 )
              goto LABEL_82;
            goto LABEL_71;
          }
        }
      }
    }
  }
  return v8;
}

