// RVA 0x1B7DD0  EA 0x1E5DCDB7DD0  size 4856
// name sub_1E5DCDB7DD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDB7DD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, float *a5)
{
  int v8; // edi
  __int64 v9; // rax
  char v10; // bl
  bool v11; // si
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r13
  int v18; // eax
  float v19; // xmm9_4
  float *v20; // rbx
  int *v21; // rcx
  _BYTE *v22; // rdx
  size_t v23; // r8
  void *v24; // rcx
  __int64 v25; // rax
  float v26; // xmm3_4
  __m128 v27; // xmm6
  float v28; // xmm2_4
  __m128 v29; // xmm12
  __m128 v30; // xmm7
  float v31; // xmm6_4
  float *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  float v35; // xmm0_4
  float v36; // xmm2_4
  unsigned __int64 v37; // xmm1_8
  int v38; // ebx
  void *v39; // rcx
  int v40; // ebx
  __int128 *v41; // rsi
  char *v42; // rcx
  unsigned __int64 v43; // rax
  char *v44; // rbx
  __int64 traits; // rax
  float v46; // xmm1_4
  double v47; // xmm0_8
  bool v48; // bl
  void *v49; // rcx
  __int128 *v50; // rsi
  char *v51; // rbx
  __int64 v52; // rax
  float v53; // xmm1_4
  double v54; // xmm0_8
  bool v55; // bl
  __int128 *v56; // rsi
  unsigned __int64 v57; // rdx
  char *v58; // rbx
  __int64 v59; // rax
  __int128 *v60; // rsi
  char *v61; // rbx
  __int64 v62; // rax
  float v63; // xmm1_4
  float v64; // xmm0_4
  bool v65; // bl
  void *v66; // rcx
  unsigned __int64 v67; // rdx
  char *v68; // rax
  char v69; // bl
  void *v70; // rcx
  float *v71; // r8
  __int64 v72; // rdx
  float v73; // xmm3_4
  float v74; // xmm6_4
  float v75; // xmm2_4
  float v76; // xmm8_4
  float v77; // xmm7_4
  float v78; // xmm6_4
  float *v79; // rbx
  __int64 v80; // rax
  __int64 v81; // rcx
  float v82; // xmm0_4
  float v83; // xmm2_4
  unsigned __int64 v84; // xmm1_8
  __int64 v85; // rax
  float v86; // ebx
  __int64 v87; // rax
  float v88; // xmm8_4
  float v89; // xmm10_4
  float v90; // xmm11_4
  __int64 v91; // rax
  float v92; // xmm6_4
  float v93; // xmm7_4
  float v94; // xmm9_4
  float v95; // xmm6_4
  float v96; // xmm7_4
  float *v97; // rax
  __int64 v98; // rcx
  __int64 v100; // [rsp+30h] [rbp-268h] BYREF
  float v101; // [rsp+38h] [rbp-260h]
  unsigned __int64 v102; // [rsp+40h] [rbp-258h] BYREF
  float v103; // [rsp+48h] [rbp-250h]
  __int64 v104; // [rsp+50h] [rbp-248h]
  __int128 v105; // [rsp+58h] [rbp-240h] BYREF
  unsigned __int64 v106; // [rsp+68h] [rbp-230h]
  unsigned __int64 v107; // [rsp+70h] [rbp-228h]
  __int128 v108; // [rsp+78h] [rbp-220h] BYREF
  __m128i v109; // [rsp+88h] [rbp-210h]
  __int64 v110; // [rsp+98h] [rbp-200h] BYREF
  int v111; // [rsp+A0h] [rbp-1F8h]
  __int64 v112; // [rsp+A8h] [rbp-1F0h] BYREF
  int v113; // [rsp+B0h] [rbp-1E8h]
  __int64 v114; // [rsp+B8h] [rbp-1E0h] BYREF
  int v115; // [rsp+C0h] [rbp-1D8h]
  __int64 v116; // [rsp+C8h] [rbp-1D0h] BYREF
  int v117; // [rsp+D0h] [rbp-1C8h]
  __int128 v118; // [rsp+D8h] [rbp-1C0h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-1B0h]
  __int64 v120; // [rsp+F8h] [rbp-1A0h] BYREF
  int v121; // [rsp+100h] [rbp-198h]
  __int64 v122; // [rsp+108h] [rbp-190h] BYREF
  int v123; // [rsp+110h] [rbp-188h]
  __int64 v124; // [rsp+118h] [rbp-180h] BYREF
  int v125; // [rsp+120h] [rbp-178h]
  __int64 v126; // [rsp+128h] [rbp-170h] BYREF
  int v127; // [rsp+130h] [rbp-168h]
  __int128 v128; // [rsp+138h] [rbp-160h] BYREF
  __m128i v129; // [rsp+148h] [rbp-150h]
  unsigned __int64 v130; // [rsp+160h] [rbp-138h] BYREF
  float v131; // [rsp+168h] [rbp-130h]
  float v132[4]; // [rsp+170h] [rbp-128h] BYREF
  float v133[4]; // [rsp+180h] [rbp-118h] BYREF
  char v134[16]; // [rsp+190h] [rbp-108h] BYREF
  char v135[192]; // [rsp+1A0h] [rbp-F8h] BYREF
  char v136; // [rsp+2A0h] [rbp+8h]
  int v137; // [rsp+2A8h] [rbp+10h]

  v8 = 0;
  if ( !a2 )
  {
    LOBYTE(v9) = 0;
    return v9;
  }
  v118 = 0;
  *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v118, "rage_bound_optimization");
  v10 = 1;
  v11 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v108, &v118) + 48LL) )
  {
    v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v128 = 0x766F665F65676172uLL;
    v10 = 3;
    if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v108, &v128) + 48LL) != 180.0
      && !sub_1E5DCDB2A60(a3, a2) )
    {
      v11 = true;
    }
  }
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    if ( v129.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v128;
      if ( (unsigned __int64)(v129.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v128 - 8);
        if ( (unsigned __int64)(v128 - (_QWORD)v12 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v12);
    }
    v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v128) = 0;
  }
  if ( (v10 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v118;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v118 - 8);
      if ( (unsigned __int64)(v118 - (_QWORD)v13 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v13);
  }
  if ( v11 )
  {
    LOBYTE(v9) = 0;
    return v9;
  }
  v14 = a3;
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 40LL))(a3);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
  if ( v9 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v9);
    v104 = v9;
    if ( v9 )
    {
      v9 = sub_1E5DCC06CB0(a3, (__int64)"m_nHitboxSet");
      LODWORD(v9) = v9 ? *(_DWORD *)(v9 + a3) : 0;
      v16 = v104;
      v17 = v104 + *(int *)(v104 + 176) + 12LL * (int)v9;
      LOBYTE(v9) = 0;
      if ( v17 )
      {
        v136 = 0;
        v18 = 0;
        v19 = 0.0;
        while ( 1 )
        {
          while ( 1 )
          {
            v137 = v18;
            if ( v18 >= *(_DWORD *)(v17 + 4) )
            {
              si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
              strcpy((char *)&v118, "rage_hitscan");
              BYTE13(v118) = 0;
              HIWORD(v118) = 0;
              v69 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v118) + 48LL);
              if ( si128.m128i_i64[1] > 0xFuLL )
              {
                v70 = (void *)v118;
                if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
                {
                  v70 = *(void **)(v118 - 8);
                  if ( (unsigned __int64)(v118 - (_QWORD)v70 - 8) > 0x1F )
                    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                }
                j_j_j__free_base(v70);
              }
              if ( v69 )
              {
                while ( v8 < *(_DWORD *)(v17 + 4) )
                {
                  v71 = (float *)(v17 + 68LL * v8 + *(int *)(v17 + 8));
                  if ( v71 )
                  {
                    v72 = *(int *)v71;
                    if ( v104 + *(int *)(v104 + 160) + 216 * v72 )
                    {
                      v73 = (float)(v71[5] + v71[2]) * 0.5;
                      v74 = (float)(v71[6] + v71[3]) * 0.5;
                      v75 = (float)(v71[7] + v71[4]) * 0.5;
                      v76 = (float)((float)((float)(v74 * *(float *)(a2 + 48 * v72 + 40))
                                          + (float)(v73 * *(float *)(a2 + 48 * v72 + 36)))
                                  + (float)(v75 * *(float *)(a2 + 48 * v72 + 44)))
                          + *(float *)(a2 + 48 * v72 + 48);
                      v77 = (float)((float)((float)(v74 * *(float *)(a2 + 48 * v72 + 56))
                                          + (float)(v73 * *(float *)(a2 + 48 * v72 + 52)))
                                  + (float)(v75 * *(float *)(a2 + 48 * v72 + 60)))
                          + *(float *)(a2 + 48 * v72 + 64);
                      v78 = (float)((float)((float)(v74 * *(float *)(a2 + 48 * v72 + 72))
                                          + (float)(v73 * *(float *)(a2 + 48 * v72 + 68)))
                                  + (float)(v75 * *(float *)(a2 + 48 * v72 + 76)))
                          + *(float *)(a2 + 48 * v72 + 80);
                      if ( v76 != 0.0 || v77 != 0.0 || v78 != 0.0 )
                      {
                        v136 = 1;
                        v79 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 72LL))(a4);
                        v80 = sub_1E5DCC06CB0(a4, (__int64)"m_vecViewOffset[0]");
                        if ( v80 )
                        {
                          v84 = *(_QWORD *)(v80 + a4);
                          v83 = *(float *)(v80 + a4 + 8);
                          v82 = _mm_shuffle_ps((__m128)v84, (__m128)v84, 85).m128_f32[0];
                          *(_QWORD *)&v108 = v84;
                        }
                        else
                        {
                          v82 = 0.0;
                          v83 = 0.0;
                          LODWORD(v84) = 0;
                        }
                        v102 = __PAIR64__(LODWORD(v77), LODWORD(v76));
                        v103 = v78;
                        *(float *)&v100 = *(float *)&v84 + *v79;
                        *((float *)&v100 + 1) = v82 + v79[1];
                        v101 = v83 + v79[2];
                        if ( sub_1E5DCDB7560(v81, a4, v14, (float *)&v100, &v102, 1u) )
                        {
                          *a5 = v76;
                          a5[1] = v77;
                          a5[2] = v78;
                          LOBYTE(v9) = 1;
                          return v9;
                        }
                      }
                    }
                  }
                  ++v8;
                }
              }
              if ( v136 )
                goto LABEL_135;
              v85 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 72LL))(v14);
              v102 = *(_QWORD *)v85;
              v86 = *(float *)(v85 + 8);
              v87 = sub_1E5DCC06CB0(v14, (__int64)"m_vecMins");
              if ( v87 )
              {
                v90 = *(float *)(v87 + v14 + 8);
                v89 = _mm_shuffle_ps(
                        (__m128)*(unsigned __int64 *)(v87 + v14),
                        (__m128)*(unsigned __int64 *)(v87 + v14),
                        85).m128_f32[0];
                v100 = *(_QWORD *)(v87 + v14);
                v88 = *(float *)&v100;
              }
              else
              {
                v88 = 0.0;
                v89 = 0.0;
                v90 = 0.0;
              }
              v91 = sub_1E5DCC06CB0(v14, (__int64)"m_vecMaxs");
              if ( v91 )
              {
                v93 = *(float *)(v91 + v14 + 8);
                v92 = _mm_shuffle_ps(
                        (__m128)*(unsigned __int64 *)(v91 + v14),
                        (__m128)*(unsigned __int64 *)(v91 + v14),
                        85).m128_f32[0];
                v100 = *(_QWORD *)(v91 + v14);
                v19 = *(float *)&v100;
              }
              else
              {
                v92 = 0.0;
                v93 = 0.0;
              }
              v94 = (float)((float)(v19 + v88) * 0.5) + *(float *)&v102;
              v95 = (float)((float)(v92 + v89) * 0.5) + *((float *)&v102 + 1);
              v96 = (float)((float)(v93 + v90) * 0.5) + v86;
              v97 = sub_1E5DCC07470(a4, (float *)&v108);
              v102 = __PAIR64__(LODWORD(v95), LODWORD(v94));
              v103 = v96;
              v100 = *(_QWORD *)v97;
              v101 = v97[2];
              if ( !sub_1E5DCDB7560(v98, a4, v14, (float *)&v100, &v102, 1u) )
              {
LABEL_135:
                LOBYTE(v9) = 0;
              }
              else
              {
                *a5 = v94;
                a5[1] = v95;
                a5[2] = v96;
                LOBYTE(v9) = 1;
              }
              return v9;
            }
            v20 = (float *)(v17 + 68LL * v18 + *(int *)(v17 + 8));
            if ( v20 )
            {
              v21 = (int *)(*(int *)(v16 + 160) + v16 + 216LL * *(int *)v20);
              if ( v21 )
                break;
            }
LABEL_108:
            v18 = v137 + 1;
          }
          v22 = (char *)v21 + *v21;
          v105 = 0;
          v106 = 0;
          v107 = 0;
          v23 = -1;
          do
            ++v23;
          while ( v22[v23] );
          sub_1E5DCC0CA90(&v105, v22, v23);
          if ( v106 )
          {
            v25 = *(int *)v20;
            v26 = (float)(v20[5] + v20[2]) * 0.5;
            v27 = (__m128)*((unsigned int *)v20 + 6);
            v27.m128_f32[0] = (float)(v27.m128_f32[0] + v20[3]) * 0.5;
            v28 = (float)(v20[7] + v20[4]) * 0.5;
            v29 = v27;
            v29.m128_f32[0] = (float)((float)((float)(v27.m128_f32[0] * *(float *)(a2 + 48 * v25 + 40))
                                            + (float)(v26 * *(float *)(a2 + 48 * v25 + 36)))
                                    + (float)(v28 * *(float *)(a2 + 48 * v25 + 44)))
                            + *(float *)(a2 + 48 * v25 + 48);
            v30 = v27;
            v30.m128_f32[0] = (float)((float)((float)(v27.m128_f32[0] * *(float *)(a2 + 48 * v25 + 56))
                                            + (float)(v26 * *(float *)(a2 + 48 * v25 + 52)))
                                    + (float)(v28 * *(float *)(a2 + 48 * v25 + 60)))
                            + *(float *)(a2 + 48 * v25 + 64);
            v31 = (float)((float)((float)(v27.m128_f32[0] * *(float *)(a2 + 48 * v25 + 72))
                                + (float)(v26 * *(float *)(a2 + 48 * v25 + 68)))
                        + (float)(v28 * *(float *)(a2 + 48 * v25 + 76)))
                + *(float *)(a2 + 48 * v25 + 80);
            if ( v29.m128_f32[0] != 0.0 || v30.m128_f32[0] != 0.0 || v31 != 0.0 )
              break;
          }
          if ( v107 <= 0xF )
            goto LABEL_107;
          v24 = (void *)v105;
          if ( v107 + 1 >= 0x1000 )
          {
            v24 = *(void **)(v105 - 8);
            if ( (unsigned __int64)(v105 - (_QWORD)v24 - 8) > 0x1F )
              goto LABEL_142;
          }
          j_j_j__free_base(v24);
          v16 = v104;
          v18 = v137 + 1;
        }
        v136 = 1;
        v32 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 72LL))(a4);
        v33 = sub_1E5DCC06CB0(a4, (__int64)"m_vecViewOffset[0]");
        if ( v33 )
        {
          v37 = *(_QWORD *)(v33 + a4);
          v36 = *(float *)(v33 + a4 + 8);
          v35 = _mm_shuffle_ps((__m128)v37, (__m128)v37, 85).m128_f32[0];
          *(_QWORD *)&v108 = v37;
        }
        else
        {
          v35 = 0.0;
          v36 = 0.0;
          LODWORD(v37) = 0;
        }
        v130 = __PAIR64__(v30.m128_u32[0], v29.m128_u32[0]);
        v131 = v31;
        v132[0] = *(float *)&v37 + *v32;
        v132[1] = v35 + v32[1];
        v132[2] = v36 + v32[2];
        if ( !sub_1E5DCDB7560(v34, a4, v14, v132, &v130, 1u) )
          goto LABEL_101;
        v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
        strcpy((char *)&v108, "rage_hitboxes");
        HIWORD(v108) = 0;
        v38 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v134, &v108) + 48LL);
        if ( v109.m128i_i64[1] > 0xFuLL )
        {
          v39 = (void *)v108;
          if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
          {
            v39 = *(void **)(v108 - 8);
            if ( (unsigned __int64)(v108 - (_QWORD)v39 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          j_j_j__free_base(v39);
        }
        if ( v38 == 3 )
          v38 = rand() % 3;
        if ( v38 )
        {
          v40 = v38 - 1;
          if ( v40 )
          {
            if ( v40 == 1 )
            {
              v41 = &v105;
              v42 = (char *)v105;
              v43 = v107;
              if ( v107 > 0xF )
                v41 = (__int128 *)v105;
              if ( v106 < 6 )
                goto LABEL_102;
              v44 = (char *)v41 + v106;
              traits = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                         v41,
                         (char *)v41 + v106,
                         "Pelvis",
                         6);
              if ( (char *)traits != v44 && traits - (_QWORD)v41 != -1 )
              {
                v133[2] = 0.0;
                v46 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                            * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                    + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                            * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
                if ( v46 < 0.0 )
                  sqrtf(v46);
                v133[0] = sub_1E5DD166610() * 57.295776;
                v133[1] = sub_1E5DD166610() * 57.295776;
                v112 = 0;
                v113 = 0;
                v110 = 0;
                v111 = 0;
                v122 = 0;
                v123 = 0;
                v120 = 0;
                v121 = 0;
                sub_1E5DCC06020((float *)&qword_1E5DD3D4A74, (float *)&v110, (float *)&v122, (float *)&v120);
                sub_1E5DCC06020(v133, (float *)&v112, (float *)&v122, (float *)&v120);
                v47 = sub_1E5DD166180();
                v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
                v108 = 0x766F665F65676172uLL;
                v48 = (float)(*(float *)&v47 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                    (__int64)&qword_1E5DD76CAF0,
                                                                                    (__int64)v135,
                                                                                    &v108)
                                                                     + 48LL);
                if ( v109.m128i_i64[1] > 0xFuLL )
                {
                  v49 = (void *)v108;
                  if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
                  {
                    v49 = *(void **)(v108 - 8);
                    if ( (unsigned __int64)(v108 - (_QWORD)v49 - 8) > 0x1F )
                      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
                  }
                  j_j_j__free_base(v49);
                }
                if ( !v48 )
                {
                  *(_QWORD *)a5 = _mm_unpacklo_ps(v29, v30).m128_u64[0];
                  a5[2] = v31;
                  if ( v107 > 0xF )
                    std::string::_Deallocate_for_capacity((__int64)&v105, (void *)v105, v107);
                  LOBYTE(v9) = 1;
                  return v9;
                }
              }
            }
          }
          else
          {
            v50 = &v105;
            v42 = (char *)v105;
            v43 = v107;
            if ( v107 > 0xF )
              v50 = (__int128 *)v105;
            if ( v106 < 5 )
              goto LABEL_102;
            v51 = (char *)v50 + v106;
            v52 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                    v50,
                    (char *)v50 + v106,
                    "Spine",
                    5);
            if ( (char *)v52 != v51 && v52 - (_QWORD)v50 != -1 )
            {
              v101 = 0.0;
              v53 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                          * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                  + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                          * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
              if ( v53 < 0.0 )
                sqrtf(v53);
              *(float *)&v100 = sub_1E5DD166610() * 57.295776;
              *((float *)&v100 + 1) = sub_1E5DD166610() * 57.295776;
              v116 = 0;
              v117 = 0;
              v114 = 0;
              v115 = 0;
              v126 = 0;
              v127 = 0;
              v124 = 0;
              v125 = 0;
              sub_1E5DCC06020((float *)&qword_1E5DD3D4A74, (float *)&v114, (float *)&v126, (float *)&v124);
              sub_1E5DCC06020((float *)&v100, (float *)&v116, (float *)&v126, (float *)&v124);
              v54 = sub_1E5DD166180();
              v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
              v108 = 0x766F665F65676172uLL;
              v55 = (float)(*(float *)&v54 * 57.295776) > *(float *)(*(_QWORD *)sub_1E5DCC0FC90(
                                                                                  (__int64)&qword_1E5DD76CAF0,
                                                                                  (__int64)&v118,
                                                                                  &v108)
                                                                   + 48LL);
              sub_1E5DCC10CE0((__int64)&v108);
              if ( !v55 )
              {
                *(_QWORD *)a5 = _mm_unpacklo_ps(v29, v30).m128_u64[0];
                a5[2] = v31;
                if ( v107 > 0xF )
                  std::string::_Deallocate_for_capacity((__int64)&v105, (void *)v105, v107);
                LOBYTE(v9) = 1;
                return v9;
              }
            }
          }
LABEL_101:
          v43 = v107;
          v42 = (char *)v105;
LABEL_102:
          if ( v43 > 0xF )
          {
            v67 = v43 + 1;
            v68 = v42;
            if ( v67 >= 0x1000 )
            {
              v42 = *((char **)v42 - 1);
              if ( (unsigned __int64)(v68 - v42 - 8) > 0x1F )
LABEL_142:
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
            }
            j_j_j__free_base(v42);
          }
          v14 = a3;
LABEL_107:
          v16 = v104;
          goto LABEL_108;
        }
        v56 = &v105;
        v42 = (char *)v105;
        v43 = v107;
        if ( v107 > 0xF )
          v56 = (__int128 *)v105;
        v57 = v106;
        if ( v106 >= 4 )
        {
          v58 = (char *)v56 + v106;
          v59 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                  v56,
                  (char *)v56 + v106,
                  "Head",
                  4);
          if ( (char *)v59 != v58 && v59 - (_QWORD)v56 != -1 )
          {
LABEL_91:
            v103 = 0.0;
            v63 = (float)((float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                        * (float)(v29.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                + (float)((float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                        * (float)(v30.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)));
            if ( v63 < 0.0 )
              sqrtf(v63);
            *(float *)&v102 = sub_1E5DD166610() * 57.295776;
            *((float *)&v102 + 1) = sub_1E5DD166610() * 57.295776;
            v64 = sub_1E5DCC063D0((float *)&qword_1E5DD3D4A74, (float *)&v102);
            v109 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
            v108 = 0x766F665F65676172uLL;
            v65 = v64 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v128, &v108) + 48LL);
            if ( v109.m128i_i64[1] > 0xFuLL )
            {
              v66 = (void *)v108;
              if ( (unsigned __int64)(v109.m128i_i64[1] + 1) >= 0x1000 )
              {
                v66 = *(void **)(v108 - 8);
                if ( (unsigned __int64)(v108 - (_QWORD)v66 - 8) > 0x1F )
                  invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              }
              j_j_j__free_base(v66);
            }
            if ( !v65 )
            {
              *(_QWORD *)a5 = _mm_unpacklo_ps(v29, v30).m128_u64[0];
              a5[2] = v31;
              if ( v107 > 0xF )
                std::string::_Deallocate_for_capacity((__int64)&v105, (void *)v105, v107);
              LOBYTE(v9) = 1;
              return v9;
            }
            goto LABEL_101;
          }
          v43 = v107;
          v57 = v106;
          v42 = (char *)v105;
        }
        v60 = &v105;
        if ( v43 > 0xF )
          v60 = (__int128 *)v42;
        if ( v57 < 4 )
          goto LABEL_102;
        v61 = (char *)v60 + v57;
        v62 = `anonymous namespace'::__std_search_impl<`anonymous namespace'::_Find_traits_1,unsigned char>(
                v60,
                (char *)v60 + v57,
                "Neck",
                4);
        if ( (char *)v62 == v61 || v62 - (_QWORD)v60 == -1 )
          goto LABEL_101;
        goto LABEL_91;
      }
    }
  }
  return v9;
}

