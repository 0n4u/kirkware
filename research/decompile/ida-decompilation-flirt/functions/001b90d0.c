// RVA 0x1B90D0  EA 0x1E5DCDB90D0  size 4733
// name sub_1E5DCDB90D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDB90D0(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  int v10; // r14d
  bool v11; // bl
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  int v16; // edi
  float v17; // xmm12_4
  __int64 v18; // rbx
  __m128i v19; // xmm15
  float *v20; // rbx
  int *v21; // rcx
  _BYTE *v22; // rdx
  size_t v23; // r8
  void *v24; // rcx
  __int64 v25; // rax
  float v26; // xmm3_4
  __m128 v27; // xmm9
  float v28; // xmm2_4
  __m128 v29; // xmm11
  __m128 v30; // xmm10
  float v31; // xmm9_4
  float *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  float v35; // xmm0_4
  float v36; // xmm2_4
  unsigned __int64 v37; // xmm1_8
  char v38; // si
  int v39; // ebx
  void *v40; // rcx
  int v41; // ebx
  __int128 *v42; // rdi
  char *v43; // rbx
  __int64 v44; // rax
  float v45; // xmm1_4
  float v46; // xmm6_4
  bool v47; // bl
  __int128 *v48; // rdi
  char *v49; // rbx
  __int64 v50; // rax
  float v51; // xmm1_4
  float v52; // xmm6_4
  __int128 *v53; // rdi
  unsigned __int64 v54; // rax
  char *v55; // rbx
  __int64 traits; // rax
  __int128 *v57; // rdi
  char *v58; // rbx
  __int64 v59; // rax
  float v60; // xmm1_4
  float v61; // xmm6_4
  void *v62; // rcx
  void *v63; // rcx
  int v64; // r14d
  char v65; // bl
  void *v66; // rcx
  int v67; // esi
  __int64 v68; // rdi
  float *v69; // rdx
  __int64 v70; // r8
  float v71; // xmm3_4
  __m128 v72; // xmm7
  float v73; // xmm2_4
  __m128 v74; // xmm11
  __m128 v75; // xmm8
  float v76; // xmm7_4
  float v77; // xmm1_4
  float v79; // xmm0_4
  bool v80; // bl
  void *v81; // rcx
  float *v82; // rbx
  __int64 v83; // rax
  __int64 v84; // rcx
  float v85; // xmm2_4
  float v86; // xmm3_4
  unsigned __int64 v87; // xmm1_8
  unsigned __int64 v88; // xmm6_8
  __int64 v89; // rax
  __int64 v90; // rax
  float v91; // xmm6_4
  float v92; // xmm7_4
  float v93; // xmm8_4
  __int64 v94; // rax
  float v95; // xmm0_4
  float v96; // xmm2_4
  float v97; // xmm1_4
  float v98; // xmm6_4
  char v99; // r14
  __int64 v100; // rax
  float v101; // edi
  __int64 v102; // xmm7_8
  float *v103; // rax
  __int64 v104; // rcx
  bool v105; // bl
  void *v106; // rcx
  __int64 v107; // [rsp+30h] [rbp-D0h] BYREF
  float v108; // [rsp+38h] [rbp-C8h]
  __int64 v109; // [rsp+40h] [rbp-C0h]
  float v110; // [rsp+48h] [rbp-B8h]
  __int128 v111; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v112; // [rsp+60h] [rbp-A0h]
  __int128 v113; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int128 v115; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v116; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v117; // [rsp+A8h] [rbp-58h]
  __int64 v118; // [rsp+B0h] [rbp-50h] BYREF
  float v119; // [rsp+B8h] [rbp-48h]
  __int64 v120; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v121; // [rsp+D0h] [rbp-30h] BYREF
  float v122; // [rsp+D8h] [rbp-28h]
  __int128 v123; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v124; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v125; // [rsp+100h] [rbp+0h] BYREF
  float v126; // [rsp+108h] [rbp+8h]
  float v127[4]; // [rsp+110h] [rbp+10h] BYREF
  char v128[16]; // [rsp+120h] [rbp+20h] BYREF
  char v129[16]; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v130[3072]; // [rsp+140h] [rbp+40h] BYREF
  char v131; // [rsp+3220h] [rbp+3120h]
  int v132; // [rsp+3228h] [rbp+3128h]

  v6 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 40LL))(a2);
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6);
  if ( !v7 )
    return 0;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v7);
  v109 = v8;
  if ( !v8 )
    return 0;
  sub_1E5DCC07500((__int64)a2);
  if ( !(unsigned __int8)sub_1E5DCC07160(a2, (__int64)v130, v9, 0x100u, *(_QWORD *)(qword_1E5DD3EA8B8 + 16)) )
    return 0;
  v113 = 0;
  *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v113, "rage_bound_optimization");
  v10 = 1;
  v11 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v111, &v113) + 48LL) )
  {
    v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v123 = 0x766F665F65676172uLL;
    v10 = 3;
    if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v111, &v123) + 48LL) != 180.0
      && !sub_1E5DCDB2A60((__int64)a2, 0) )
    {
      v11 = true;
    }
  }
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    if ( v124.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v123;
      if ( (unsigned __int64)(v124.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v123 - 8);
        if ( (unsigned __int64)(v123 - (_QWORD)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v12);
    }
    v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v123) = 0;
  }
  if ( (v10 & 1) != 0 )
  {
    v10 &= ~1u;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v113;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v113 - 8);
        if ( (unsigned __int64)(v113 - (_QWORD)v13 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v13);
    }
  }
  if ( v11 )
    return 0;
  v14 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_nHitboxSet");
  if ( v14 )
    LODWORD(v14) = *(_DWORD *)((char *)a2 + v14);
  v15 = v8 + *(int *)(v8 + 176) + 12LL * (int)v14;
  if ( !v15 )
    return 0;
  v131 = 0;
  v16 = 0;
  v132 = 0;
  v17 = 0.0;
  if ( *(int *)(v15 + 4) <= 0 )
  {
LABEL_92:
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
    strcpy((char *)&v113, "rage_hitscan");
    BYTE13(v113) = 0;
    HIWORD(v113) = 0;
    v64 = v10 | 4;
    LODWORD(v120) = v64;
    v65 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v123, &v113) + 48LL);
    if ( (v64 & 4) != 0 )
    {
      v64 &= ~4u;
      LODWORD(v120) = v64;
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v66 = (void *)v113;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v66 = *(void **)(v113 - 8);
          if ( (unsigned __int64)(v113 - (_QWORD)v66 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v66);
      }
    }
    if ( v65 )
    {
      v67 = 0;
      if ( *(int *)(v15 + 4) > 0 )
      {
        v68 = 0;
        do
        {
          v69 = (float *)(v15 + v68 + *(int *)(v15 + 8));
          if ( v69 )
          {
            v70 = *(int *)v69;
            if ( v109 + *(int *)(v109 + 160) + 216 * v70 )
            {
              v71 = (float)(v69[5] + v69[2]) * 0.5;
              v72 = (__m128)*((unsigned int *)v69 + 6);
              v72.m128_f32[0] = (float)(v72.m128_f32[0] + v69[3]) * 0.5;
              v73 = (float)(v69[7] + v69[4]) * 0.5;
              v74 = v72;
              v74.m128_f32[0] = (float)((float)((float)(v72.m128_f32[0] * *(float *)&v130[12 * v70 + 1])
                                              + (float)(v71 * *(float *)&v130[12 * v70]))
                                      + (float)(v73 * *(float *)&v130[12 * v70 + 2]))
                              + *(float *)&v130[12 * v70 + 3];
              v75 = v72;
              v75.m128_f32[0] = (float)((float)((float)(v72.m128_f32[0] * *(float *)&v130[12 * v70 + 5])
                                              + (float)(v71 * *(float *)&v130[12 * v70 + 4]))
                                      + (float)(v73 * *(float *)&v130[12 * v70 + 6]))
                              + *(float *)&v130[12 * v70 + 7];
              v76 = (float)((float)((float)(v72.m128_f32[0] * *(float *)&v130[12 * v70 + 9])
                                  + (float)(v71 * *(float *)&v130[12 * v70 + 8]))
                          + (float)(v73 * *(float *)&v130[12 * v70 + 10]))
                  + *(float *)&v130[12 * v70 + 11];
              if ( v74.m128_f32[0] != 0.0 || v75.m128_f32[0] != 0.0 || v76 != 0.0 )
              {
                v108 = 0.0;
                v77 = (float)((float)(v75.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                            * (float)(v75.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))
                    + (float)((float)(v74.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                            * (float)(v74.m128_f32[0] - *(float *)&qword_1E5DD3D4A44));
                if ( v77 < 0.0 )
                  sqrtf(v77);
                *(float *)&v107 = sub_1E5DD166610() * 57.295776;
                *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
                v79 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v107);
                si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
                v113 = 0x766F665F65676172uLL;
                v80 = v79 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v113)
                                     + 48LL);
                if ( si128.m128i_i64[1] > 0xFuLL )
                {
                  v81 = (void *)v113;
                  if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v81 = *(void **)(v113 - 8);
                    if ( (unsigned __int64)(v113 - (_QWORD)v81 - 8) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v81);
                }
                if ( !v80 )
                {
                  v131 = 1;
                  v82 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
                  v83 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
                  if ( v83 )
                  {
                    v87 = *(_QWORD *)(v83 + a3);
                    v86 = *(float *)(v83 + a3 + 8);
                    v85 = _mm_shuffle_ps((__m128)v87, (__m128)v87, 85).m128_f32[0];
                    *(_QWORD *)&v111 = v87;
                  }
                  else
                  {
                    v85 = 0.0;
                    v86 = 0.0;
                    LODWORD(v87) = 0;
                  }
                  v88 = _mm_unpacklo_ps(v74, v75).m128_u64[0];
                  v121 = v88;
                  v122 = v76;
                  *(float *)&v118 = *(float *)&v87 + *v82;
                  *((float *)&v118 + 1) = v85 + v82[1];
                  v119 = v86 + v82[2];
                  if ( sub_1E5DCDB7560(v84, a3, (__int64)a2, (float *)&v118, &v121, 0) )
                  {
                    *(_QWORD *)a4 = v88;
                    *(float *)(a4 + 8) = v76;
                    return 1;
                  }
                }
              }
            }
          }
          ++v67;
          v68 += 68;
        }
        while ( v67 < *(_DWORD *)(v15 + 4) );
        LOBYTE(v64) = v120;
      }
    }
    if ( !v131 )
    {
      v89 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 72LL))(a2);
      v109 = *(_QWORD *)v89;
      v110 = *(float *)(v89 + 8);
      v90 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMins");
      if ( v90 )
      {
        v93 = *(float *)((char *)a2 + v90 + 8);
        v92 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)((char *)a2 + v90),
                (__m128)*(unsigned __int64 *)((char *)a2 + v90),
                85).m128_f32[0];
        v107 = *(_QWORD *)((char *)a2 + v90);
        v91 = *(float *)&v107;
      }
      else
      {
        v91 = 0.0;
        v92 = 0.0;
        v93 = 0.0;
      }
      v94 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMaxs");
      if ( v94 )
      {
        v96 = *(float *)((char *)a2 + v94 + 8);
        v95 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)((char *)a2 + v94),
                (__m128)*(unsigned __int64 *)((char *)a2 + v94),
                85).m128_f32[0];
        v107 = *(_QWORD *)((char *)a2 + v94);
        v17 = *(float *)&v107;
      }
      else
      {
        v95 = 0.0;
        v96 = 0.0;
      }
      *(float *)&v109 = *(float *)&v109 + (float)((float)(v17 + v91) * 0.5);
      *((float *)&v109 + 1) = *((float *)&v109 + 1) + (float)((float)(v95 + v92) * 0.5);
      v110 = v110 + (float)((float)(v96 + v93) * 0.5);
      v108 = 0.0;
      v97 = (float)((float)(*((float *)&v109 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                  * (float)(*((float *)&v109 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)))
          + (float)((float)(*(float *)&v109 - *(float *)&qword_1E5DD3D4A44)
                  * (float)(*(float *)&v109 - *(float *)&qword_1E5DD3D4A44));
      if ( v97 < 0.0 )
        sqrtf(v97);
      *(float *)&v107 = sub_1E5DD166610() * 57.295776;
      *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
      v98 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v107);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v113 = 0x766F665F65676172uLL;
      v99 = v64 | 8;
      v100 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v113);
      v101 = v110;
      v102 = v109;
      v105 = false;
      if ( *(float *)(*(_QWORD *)v100 + 48LL) > v98 )
      {
        v107 = v109;
        v108 = v110;
        v103 = sub_1E5DCC07470(a3, (float *)&v111);
        v118 = *(_QWORD *)v103;
        v119 = v103[2];
        if ( sub_1E5DCDB7560(v104, a3, (__int64)a2, (float *)&v118, &v107, 0) )
          v105 = true;
      }
      if ( (v99 & 8) != 0 && si128.m128i_i64[1] > 0xFuLL )
      {
        v106 = (void *)v113;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v106 = *(void **)(v113 - 8);
          if ( (unsigned __int64)(v113 - (_QWORD)v106 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v106);
      }
      if ( v105 )
      {
        *(_QWORD *)a4 = v102;
        *(float *)(a4 + 8) = v101;
        return 1;
      }
    }
    return 0;
  }
  v18 = 0;
  v120 = 0;
  v19 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  while ( 1 )
  {
    v20 = (float *)(v15 + *(int *)(v15 + 8) + v18);
    if ( !v20 )
      goto LABEL_91;
    v21 = (int *)(*(int *)(v8 + 160) + v8 + 216LL * *(int *)v20);
    if ( !v21 )
      goto LABEL_91;
    v22 = (char *)v21 + *v21;
    v115 = 0;
    v116 = 0;
    v117 = 0;
    v23 = -1;
    do
      ++v23;
    while ( v22[v23] );
    sub_1E5DCC0CA90(&v115, v22, v23);
    if ( v116 )
    {
      v25 = *(int *)v20;
      v26 = (float)(v20[5] + v20[2]) * 0.5;
      v27 = (__m128)*((unsigned int *)v20 + 6);
      v27.m128_f32[0] = (float)(v27.m128_f32[0] + v20[3]) * 0.5;
      v28 = (float)(v20[7] + v20[4]) * 0.5;
      v29 = v27;
      v29.m128_f32[0] = (float)((float)((float)(v27.m128_f32[0] * *(float *)&v130[12 * v25 + 1])
                                      + (float)(v26 * *(float *)&v130[12 * v25]))
                              + (float)(v28 * *(float *)&v130[12 * v25 + 2]))
                      + *(float *)&v130[12 * v25 + 3];
      v30 = v27;
      v30.m128_f32[0] = (float)((float)((float)(v27.m128_f32[0] * *(float *)&v130[12 * v25 + 5])
                                      + (float)(v26 * *(float *)&v130[12 * v25 + 4]))
                              + (float)(v28 * *(float *)&v130[12 * v25 + 6]))
                      + *(float *)&v130[12 * v25 + 7];
      v31 = (float)((float)((float)(v27.m128_f32[0] * *(float *)&v130[12 * v25 + 9])
                          + (float)(v26 * *(float *)&v130[12 * v25 + 8]))
                  + (float)(v28 * *(float *)&v130[12 * v25 + 10]))
          + *(float *)&v130[12 * v25 + 11];
      if ( v29.m128_f32[0] != 0.0 || v30.m128_f32[0] != 0.0 || v31 != 0.0 )
        break;
    }
    if ( v117 > 0xF )
    {
      v24 = (void *)v115;
      if ( v117 + 1 >= 0x1000 )
      {
        v24 = *(void **)(v115 - 8);
        if ( (unsigned __int64)(v115 - (_QWORD)v24 - 8) > 0x1F )
          goto LABEL_151;
      }
      j_j_j__free_base(v24);
    }
LABEL_91:
    v132 = ++v16;
    v18 = v120 + 68;
    v120 += 68;
    if ( v16 >= *(_DWORD *)(v15 + 4) )
      goto LABEL_92;
  }
  v32 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
  v33 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
  if ( v33 )
  {
    v37 = *(_QWORD *)(v33 + a3);
    v36 = *(float *)(v33 + a3 + 8);
    v35 = _mm_shuffle_ps((__m128)v37, (__m128)v37, 85).m128_f32[0];
    *(_QWORD *)&v111 = v37;
  }
  else
  {
    v35 = 0.0;
    v36 = 0.0;
    LODWORD(v37) = 0;
  }
  v125 = __PAIR64__(v30.m128_u32[0], v29.m128_u32[0]);
  v126 = v31;
  v127[0] = *(float *)&v37 + *v32;
  v127[1] = v35 + v32[1];
  v127[2] = v36 + v32[2];
  v38 = sub_1E5DCDB7560(v34, a3, (__int64)a2, v127, &v125, 0);
  v112 = v19;
  strcpy((char *)&v111, "rage_hitboxes");
  HIWORD(v111) = 0;
  v39 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v128, &v111) + 48LL);
  if ( v112.m128i_i64[1] > 0xFuLL )
  {
    v40 = (void *)v111;
    if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
    {
      v40 = *(void **)(v111 - 8);
      if ( (unsigned __int64)(v111 - (_QWORD)v40 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v40);
  }
  if ( v39 == 3 )
    v39 = rand() % 3;
  if ( !v39 )
  {
    v53 = &v115;
    if ( v117 > 0xF )
      v53 = (__int128 *)v115;
    v54 = v116;
    if ( v116 >= 4 )
    {
      v55 = (char *)v53 + v116;
      traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                 v53,
                 (char *)v53 + v116,
                 "Head",
                 4);
      if ( (char *)traits != v55 && traits - (_QWORD)v53 != -1 )
      {
LABEL_77:
        v131 = 1;
        v108 = 0.0;
        v60 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                    * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
            + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                    * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
        if ( v60 < 0.0 )
          sqrtf(v60);
        *(float *)&v107 = sub_1E5DD166610() * 57.295776;
        *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
        v61 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v107);
        v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
        v111 = 0x766F665F65676172uLL;
        v47 = v61 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v111) + 48LL);
        if ( v112.m128i_i64[1] > 0xFuLL )
        {
          v62 = (void *)v111;
          if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
          {
            v62 = *(void **)(v111 - 8);
            if ( (unsigned __int64)(v111 - (_QWORD)v62 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v62);
        }
        goto LABEL_83;
      }
      v54 = v116;
    }
    v57 = &v115;
    if ( v117 > 0xF )
      v57 = (__int128 *)v115;
    if ( v54 < 4 )
      goto LABEL_85;
    v58 = (char *)v57 + v54;
    v59 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v57,
            (char *)v57 + v54,
            "Neck",
            4);
    if ( (char *)v59 == v58 || v59 - (_QWORD)v57 == -1 )
      goto LABEL_85;
    goto LABEL_77;
  }
  v41 = v39 - 1;
  if ( v41 )
  {
    if ( v41 != 1 )
    {
LABEL_86:
      if ( v117 > 0xF )
      {
        v63 = (void *)v115;
        if ( v117 + 1 >= 0x1000 )
        {
          v63 = *(void **)(v115 - 8);
          if ( (unsigned __int64)(v115 - (_QWORD)v63 - 8) > 0x1F )
LABEL_151:
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v63);
      }
      v8 = v109;
      goto LABEL_91;
    }
    v42 = &v115;
    if ( v117 > 0xF )
      v42 = (__int128 *)v115;
    if ( v116 < 6
      || (v43 = (char *)v42 + v116,
          v44 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v42,
                  (char *)v42 + v116,
                  "Pelvis",
                  6),
          (char *)v44 == v43)
      || v44 - (_QWORD)v42 == -1 )
    {
LABEL_85:
      v16 = v132;
      goto LABEL_86;
    }
    v131 = 1;
    v122 = 0.0;
    v45 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
        + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
    if ( v45 < 0.0 )
      sqrtf(v45);
    *(float *)&v121 = sub_1E5DD166610() * 57.295776;
    *((float *)&v121 + 1) = sub_1E5DD166610() * 57.295776;
    v46 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v121);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v111 = 0x766F665F65676172uLL;
    v47 = v46 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v129, &v111) + 48LL);
    sub_1E5DCC10CE0((__int64)&v111);
  }
  else
  {
    v48 = &v115;
    if ( v117 > 0xF )
      v48 = (__int128 *)v115;
    if ( v116 < 5 )
      goto LABEL_85;
    v49 = (char *)v48 + v116;
    v50 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
            v48,
            (char *)v48 + v116,
            "Spine",
            5);
    if ( (char *)v50 == v49 || v50 - (_QWORD)v48 == -1 )
      goto LABEL_85;
    v131 = 1;
    v119 = 0.0;
    v51 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
        + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
    if ( v51 < 0.0 )
      sqrtf(v51);
    *(float *)&v118 = sub_1E5DD166610() * 57.295776;
    *((float *)&v118 + 1) = sub_1E5DD166610() * 57.295776;
    v52 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v118);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v111 = 0x766F665F65676172uLL;
    v47 = v52 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v113, &v111) + 48LL);
    sub_1E5DCC10CE0((__int64)&v111);
  }
LABEL_83:
  if ( v47 || !v38 )
    goto LABEL_85;
  *(_QWORD *)a4 = _mm_unpacklo_ps(v29, v30).m128_u64[0];
  *(float *)(a4 + 8) = v31;
  if ( v117 > 0xF )
    std::string::_Deallocate_for_capacity((__int64)&v115, (void *)v115, v117);
  return 1;
}

