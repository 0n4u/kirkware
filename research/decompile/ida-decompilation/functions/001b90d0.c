// RVA 0x1B90D0  EA 0x1E5DCDB90D0  size 4733
// name sub_1E5DCDB90D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDB90D0(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r8
  int v11; // r14d
  bool v12; // bl
  void *v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // edi
  float v18; // xmm12_4
  __int64 v19; // rbx
  __m128i v20; // xmm15
  float *v21; // rbx
  int *v22; // rcx
  __int64 v23; // rdx
  unsigned __int64 v24; // r8
  void *v25; // rcx
  __int64 v26; // rax
  float v27; // xmm3_4
  __m128 v28; // xmm9
  float v29; // xmm2_4
  __m128 v30; // xmm11
  __m128 v31; // xmm10
  float v32; // xmm9_4
  float *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rcx
  float v36; // xmm0_4
  float v37; // xmm2_4
  unsigned __int64 v38; // xmm1_8
  char v39; // si
  int v40; // ebx
  void *v41; // rcx
  int v42; // ebx
  __int128 *v43; // rdi
  char *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rcx
  float v47; // xmm6_4
  bool v48; // bl
  __int128 *v49; // rdi
  char *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rcx
  float v53; // xmm6_4
  __int128 *v54; // rdi
  unsigned __int64 v55; // rax
  char *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int128 *v59; // rdi
  char *v60; // rbx
  __int64 v61; // rax
  float v62; // xmm6_4
  void *v63; // rcx
  void *v64; // rcx
  int v65; // r14d
  char v66; // bl
  void *v67; // rcx
  int v68; // esi
  __int64 v69; // rdi
  float *v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rcx
  float v73; // xmm3_4
  __m128 v74; // xmm7
  float v75; // xmm2_4
  __m128 v76; // xmm11
  __m128 v77; // xmm8
  float v78; // xmm7_4
  float v80; // xmm0_4
  bool v81; // bl
  void *v82; // rcx
  float *v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rcx
  float v86; // xmm2_4
  float v87; // xmm3_4
  unsigned __int64 v88; // xmm1_8
  unsigned __int64 v89; // xmm6_8
  __int64 v90; // rax
  __int64 v91; // rax
  float v92; // xmm6_4
  float v93; // xmm7_4
  float v94; // xmm8_4
  __int64 v95; // rax
  __int64 v96; // rcx
  float v97; // xmm0_4
  float v98; // xmm2_4
  float v99; // xmm6_4
  char v100; // r14
  __int64 v101; // rax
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

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 40LL))(a2);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7);
  if ( !v8 )
    return 0;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA880 + 224LL))(qword_1E5DD3EA880, v8);
  v109 = v9;
  if ( !v9 )
    return 0;
  sub_1E5DCC07500((__int64)a2);
  if ( !(unsigned __int8)sub_1E5DCC07160(a2, (__int64)v130, v10, 0x100u, *(_QWORD *)(qword_1E5DD3EA8B8 + 16)) )
    return 0;
  v113 = 0;
  *(_QWORD *)&v113 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v113, "rage_bound_optimization");
  v11 = 1;
  v12 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v111, &v113) + 48LL) )
  {
    v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v123 = 0x766F665F65676172uLL;
    v11 = 3;
    if ( *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v111, &v123) + 48LL) != 180.0
      && !sub_1E5DCDB2A60((__int64)a2, 0) )
    {
      v12 = true;
    }
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v124.m128i_i64[1] > 0xFuLL )
    {
      v13 = (void *)v123;
      if ( (unsigned __int64)(v124.m128i_i64[1] + 1) >= 0x1000 )
      {
        v13 = *(void **)(v123 - 8);
        if ( (unsigned __int64)(v123 - (_QWORD)v13 - 8) > 0x1F )
        {
LABEL_146:
          sub_1E5DD0C2024(0, 0, 0, 0, v6);
          goto LABEL_147;
        }
      }
      sub_1E5DD09C290(v13);
    }
    v124 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v123) = 0;
  }
  if ( (v11 & 1) != 0 )
  {
    v11 &= ~1u;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v14 = (void *)v113;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v14 = *(void **)(v113 - 8);
        if ( (unsigned __int64)(v113 - (_QWORD)v14 - 8) > 0x1F )
        {
LABEL_147:
          sub_1E5DD0C2024(0, 0, 0, 0, v6);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v14);
    }
  }
  if ( v12 )
    return 0;
  v15 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_nHitboxSet");
  if ( v15 )
    LODWORD(v15) = *(_DWORD *)((char *)a2 + v15);
  v16 = v9 + *(int *)(v9 + 176) + 12LL * (int)v15;
  if ( !v16 )
    return 0;
  v131 = 0;
  v17 = 0;
  v132 = 0;
  v18 = 0.0;
  if ( *(int *)(v16 + 4) > 0 )
  {
    v19 = 0;
    v120 = 0;
    v20 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    while ( 1 )
    {
      v21 = (float *)(v16 + *(int *)(v16 + 8) + v19);
      if ( !v21 )
        goto LABEL_91;
      v22 = (int *)(*(int *)(v9 + 160) + v9 + 216LL * *(int *)v21);
      if ( !v22 )
        goto LABEL_91;
      v23 = (__int64)v22 + *v22;
      v115 = 0;
      v116 = 0;
      v117 = 0;
      v24 = -1;
      do
        ++v24;
      while ( *(_BYTE *)(v23 + v24) );
      sub_1E5DCC0CA90((__int64 *)&v115, v23, v24);
      if ( !v116 )
        goto LABEL_31;
      v26 = *(int *)v21;
      v27 = (float)(v21[5] + v21[2]) * 0.5;
      v28 = (__m128)*((unsigned int *)v21 + 6);
      v28.m128_f32[0] = (float)(v28.m128_f32[0] + v21[3]) * 0.5;
      v29 = (float)(v21[7] + v21[4]) * 0.5;
      v30 = v28;
      v30.m128_f32[0] = (float)((float)((float)(v28.m128_f32[0] * *(float *)&v130[12 * v26 + 1])
                                      + (float)(v27 * *(float *)&v130[12 * v26]))
                              + (float)(v29 * *(float *)&v130[12 * v26 + 2]))
                      + *(float *)&v130[12 * v26 + 3];
      v31 = v28;
      v31.m128_f32[0] = (float)((float)((float)(v28.m128_f32[0] * *(float *)&v130[12 * v26 + 5])
                                      + (float)(v27 * *(float *)&v130[12 * v26 + 4]))
                              + (float)(v29 * *(float *)&v130[12 * v26 + 6]))
                      + *(float *)&v130[12 * v26 + 7];
      v32 = (float)((float)((float)(v28.m128_f32[0] * *(float *)&v130[12 * v26 + 9])
                          + (float)(v27 * *(float *)&v130[12 * v26 + 8]))
                  + (float)(v29 * *(float *)&v130[12 * v26 + 10]))
          + *(float *)&v130[12 * v26 + 11];
      if ( v30.m128_f32[0] == 0.0 && v31.m128_f32[0] == 0.0 && v32 == 0.0 )
      {
LABEL_31:
        if ( v117 > 0xF )
        {
          v25 = (void *)v115;
          if ( v117 + 1 >= 0x1000 )
          {
            v25 = *(void **)(v115 - 8);
            if ( (unsigned __int64)(v115 - (_QWORD)v25 - 8) > 0x1F )
              goto LABEL_151;
          }
          sub_1E5DD09C290(v25);
        }
        goto LABEL_91;
      }
      v33 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
      v34 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
      if ( v34 )
      {
        v38 = *(_QWORD *)(v34 + a3);
        v37 = *(float *)(v34 + a3 + 8);
        v36 = _mm_shuffle_ps((__m128)v38, (__m128)v38, 85).m128_f32[0];
        *(_QWORD *)&v111 = v38;
      }
      else
      {
        v36 = 0.0;
        v37 = 0.0;
        LODWORD(v38) = 0;
      }
      v125 = __PAIR64__(v31.m128_u32[0], v30.m128_u32[0]);
      v126 = v32;
      v127[0] = *(float *)&v38 + *v33;
      v127[1] = v36 + v33[1];
      v127[2] = v37 + v33[2];
      v39 = sub_1E5DCDB7560(v35, a3, (__int64)a2, v127, &v125, 0);
      v112 = v20;
      strcpy((char *)&v111, "rage_hitboxes");
      HIWORD(v111) = 0;
      v40 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v128, &v111) + 48LL);
      if ( v112.m128i_i64[1] > 0xFuLL )
      {
        v41 = (void *)v111;
        if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
        {
          v41 = *(void **)(v111 - 8);
          if ( (unsigned __int64)(v111 - (_QWORD)v41 - 8) > 0x1F )
            goto LABEL_149;
        }
        sub_1E5DD09C290(v41);
      }
      if ( v40 == 3 )
        v40 = (int)sub_1E5DD0C241C() % 3;
      if ( !v40 )
        break;
      v42 = v40 - 1;
      if ( !v42 )
      {
        v49 = &v115;
        if ( v117 > 0xF )
          v49 = (__int128 *)v115;
        if ( v116 >= 5 )
        {
          v50 = (char *)v49 + v116;
          v51 = sub_1E5DD09FBB0(v49, (char *)v49 + v116, "Spine", 5);
          if ( (char *)v51 != v50 && v51 - (_QWORD)v49 != -1 )
          {
            v131 = 1;
            v119 = 0.0;
            if ( (float)((float)((float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                               * (float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                       + (float)((float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                               * (float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
              sub_1E5DD1695E0(v52);
            *(float *)&v118 = sub_1E5DD166610() * 57.295776;
            *((float *)&v118 + 1) = sub_1E5DD166610() * 57.295776;
            v53 = sub_1E5DCC063D0((__int64)&qword_1E5DD3D4A74, (__int64)&v118);
            v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
            v111 = 0x766F665F65676172uLL;
            v48 = v53 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v113, &v111) + 48LL);
            sub_1E5DCC10CE0((__int64)&v111);
            goto LABEL_83;
          }
        }
LABEL_85:
        v17 = v132;
        goto LABEL_86;
      }
      if ( v42 == 1 )
      {
        v43 = &v115;
        if ( v117 > 0xF )
          v43 = (__int128 *)v115;
        if ( v116 >= 6 )
        {
          v44 = (char *)v43 + v116;
          v45 = sub_1E5DD09FBB0(v43, (char *)v43 + v116, "Pelvis", 6);
          if ( (char *)v45 != v44 && v45 - (_QWORD)v43 != -1 )
          {
            v131 = 1;
            v122 = 0.0;
            if ( (float)((float)((float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                               * (float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
                       + (float)((float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                               * (float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
              sub_1E5DD1695E0(v46);
            *(float *)&v121 = sub_1E5DD166610() * 57.295776;
            *((float *)&v121 + 1) = sub_1E5DD166610() * 57.295776;
            v47 = sub_1E5DCC063D0((__int64)&qword_1E5DD3D4A74, (__int64)&v121);
            v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
            v111 = 0x766F665F65676172uLL;
            v48 = v47 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v129, &v111) + 48LL);
            sub_1E5DCC10CE0((__int64)&v111);
LABEL_83:
            if ( !v48 && v39 )
            {
              *(_QWORD *)a4 = _mm_unpacklo_ps(v30, v31).m128_u64[0];
              *(float *)(a4 + 8) = v32;
              if ( v117 > 0xF )
                sub_1E5DCC11830((__int64)&v115, (void *)v115, v117);
              return 1;
            }
          }
        }
        goto LABEL_85;
      }
LABEL_86:
      if ( v117 > 0xF )
      {
        v64 = (void *)v115;
        if ( v117 + 1 >= 0x1000 )
        {
          v64 = *(void **)(v115 - 8);
          if ( (unsigned __int64)(v115 - (_QWORD)v64 - 8) > 0x1F )
            goto LABEL_151;
        }
        sub_1E5DD09C290(v64);
      }
      v9 = v109;
LABEL_91:
      v132 = ++v17;
      v19 = v120 + 68;
      v120 += 68;
      if ( v17 >= *(_DWORD *)(v16 + 4) )
        goto LABEL_92;
    }
    v54 = &v115;
    if ( v117 > 0xF )
      v54 = (__int128 *)v115;
    v55 = v116;
    if ( v116 >= 4 )
    {
      v56 = (char *)v54 + v116;
      v57 = sub_1E5DD09FBB0(v54, (char *)v54 + v116, "Head", 4);
      if ( (char *)v57 != v56 && v57 - (_QWORD)v54 != -1 )
        goto LABEL_77;
      v55 = v116;
    }
    v59 = &v115;
    if ( v117 > 0xF )
      v59 = (__int128 *)v115;
    if ( v55 < 4 )
      goto LABEL_85;
    v60 = (char *)v59 + v55;
    v61 = sub_1E5DD09FBB0(v59, (char *)v59 + v55, "Neck", 4);
    if ( (char *)v61 == v60 || v61 - (_QWORD)v59 == -1 )
      goto LABEL_85;
LABEL_77:
    v131 = 1;
    v108 = 0.0;
    if ( (float)((float)((float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                       * (float)(v30.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))
               + (float)((float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                       * (float)(v31.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))) < 0.0 )
      sub_1E5DD1695E0(v58);
    *(float *)&v107 = sub_1E5DD166610() * 57.295776;
    *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
    v62 = sub_1E5DCC063D0((__int64)&qword_1E5DD3D4A74, (__int64)&v107);
    v112 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
    v111 = 0x766F665F65676172uLL;
    v48 = v62 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v111) + 48LL);
    if ( v112.m128i_i64[1] > 0xFuLL )
    {
      v63 = (void *)v111;
      if ( (unsigned __int64)(v112.m128i_i64[1] + 1) >= 0x1000 )
      {
        v63 = *(void **)(v111 - 8);
        if ( (unsigned __int64)(v111 - (_QWORD)v63 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_151:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v63);
    }
    goto LABEL_83;
  }
LABEL_92:
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v113, "rage_hitscan");
  BYTE13(v113) = 0;
  HIWORD(v113) = 0;
  v65 = v11 | 4;
  LODWORD(v120) = v65;
  v66 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v123, &v113) + 48LL);
  if ( (v65 & 4) != 0 )
  {
    v65 &= ~4u;
    LODWORD(v120) = v65;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v67 = (void *)v113;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v67 = *(void **)(v113 - 8);
        if ( (unsigned __int64)(v113 - (_QWORD)v67 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_149:
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v67);
    }
  }
  if ( !v66 || (v68 = 0, *(int *)(v16 + 4) <= 0) )
  {
LABEL_124:
    if ( !v131 )
    {
      v90 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a2 + 72LL))(a2);
      v109 = *(_QWORD *)v90;
      v110 = *(float *)(v90 + 8);
      v91 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMins");
      if ( v91 )
      {
        v94 = *(float *)((char *)a2 + v91 + 8);
        v93 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)((char *)a2 + v91),
                (__m128)*(unsigned __int64 *)((char *)a2 + v91),
                85).m128_f32[0];
        v107 = *(_QWORD *)((char *)a2 + v91);
        v92 = *(float *)&v107;
      }
      else
      {
        v92 = 0.0;
        v93 = 0.0;
        v94 = 0.0;
      }
      v95 = sub_1E5DCC06CB0((__int64)a2, (__int64)"m_vecMaxs");
      if ( v95 )
      {
        v98 = *(float *)((char *)a2 + v95 + 8);
        v97 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)((char *)a2 + v95),
                (__m128)*(unsigned __int64 *)((char *)a2 + v95),
                85).m128_f32[0];
        v107 = *(_QWORD *)((char *)a2 + v95);
        v18 = *(float *)&v107;
      }
      else
      {
        v97 = 0.0;
        v98 = 0.0;
      }
      *(float *)&v109 = *(float *)&v109 + (float)((float)(v18 + v92) * 0.5);
      *((float *)&v109 + 1) = *((float *)&v109 + 1) + (float)((float)(v97 + v93) * 0.5);
      v110 = v110 + (float)((float)(v98 + v94) * 0.5);
      v108 = 0.0;
      if ( (float)((float)((float)(*((float *)&v109 + 1) - *((float *)&qword_1E5DD3D4A44 + 1))
                         * (float)(*((float *)&v109 + 1) - *((float *)&qword_1E5DD3D4A44 + 1)))
                 + (float)((float)(*(float *)&v109 - *(float *)&qword_1E5DD3D4A44)
                         * (float)(*(float *)&v109 - *(float *)&qword_1E5DD3D4A44))) < 0.0 )
        sub_1E5DD1695E0(v96);
      *(float *)&v107 = sub_1E5DD166610() * 57.295776;
      *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
      v99 = sub_1E5DCC063D0((__int64)&qword_1E5DD3D4A74, (__int64)&v107);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
      v113 = 0x766F665F65676172uLL;
      v100 = v65 | 8;
      v101 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v113);
      v6 = LODWORD(v110);
      v102 = v109;
      v105 = false;
      if ( *(float *)(*(_QWORD *)v101 + 48LL) > v99 )
      {
        v107 = v109;
        v108 = v110;
        v103 = sub_1E5DCC07470(a3, (float *)&v111);
        v118 = *(_QWORD *)v103;
        v119 = v103[2];
        if ( sub_1E5DCDB7560(v104, a3, (__int64)a2, (float *)&v118, &v107, 0) )
          v105 = true;
      }
      if ( (v100 & 8) == 0 || si128.m128i_i64[1] <= 0xFuLL )
      {
LABEL_142:
        if ( v105 )
        {
          *(_QWORD *)a4 = v102;
          *(_DWORD *)(a4 + 8) = v6;
          return 1;
        }
        return 0;
      }
      v106 = (void *)v113;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
        || (v106 = *(void **)(v113 - 8), (unsigned __int64)(v113 - (_QWORD)v106 - 8) <= 0x1F) )
      {
        sub_1E5DD09C290(v106);
        goto LABEL_142;
      }
      sub_1E5DD0C2024(0, 0, 0, 0, 0);
      goto LABEL_146;
    }
    return 0;
  }
  v69 = 0;
  while ( 1 )
  {
    v70 = (float *)(v16 + v69 + *(int *)(v16 + 8));
    if ( v70 )
    {
      v71 = *(int *)v70;
      v72 = v109 + *(int *)(v109 + 160) + 216 * v71;
      if ( v72 )
      {
        v73 = (float)(v70[5] + v70[2]) * 0.5;
        v74 = (__m128)*((unsigned int *)v70 + 6);
        v74.m128_f32[0] = (float)(v74.m128_f32[0] + v70[3]) * 0.5;
        v75 = (float)(v70[7] + v70[4]) * 0.5;
        v76 = v74;
        v76.m128_f32[0] = (float)((float)((float)(v74.m128_f32[0] * *(float *)&v130[12 * v71 + 1])
                                        + (float)(v73 * *(float *)&v130[12 * v71]))
                                + (float)(v75 * *(float *)&v130[12 * v71 + 2]))
                        + *(float *)&v130[12 * v71 + 3];
        v77 = v74;
        v77.m128_f32[0] = (float)((float)((float)(v74.m128_f32[0] * *(float *)&v130[12 * v71 + 5])
                                        + (float)(v73 * *(float *)&v130[12 * v71 + 4]))
                                + (float)(v75 * *(float *)&v130[12 * v71 + 6]))
                        + *(float *)&v130[12 * v71 + 7];
        v78 = (float)((float)((float)(v74.m128_f32[0] * *(float *)&v130[12 * v71 + 9])
                            + (float)(v73 * *(float *)&v130[12 * v71 + 8]))
                    + (float)(v75 * *(float *)&v130[12 * v71 + 10]))
            + *(float *)&v130[12 * v71 + 11];
        if ( v76.m128_f32[0] != 0.0 || v77.m128_f32[0] != 0.0 || v78 != 0.0 )
        {
          v108 = 0.0;
          if ( (float)((float)((float)(v77.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1))
                             * (float)(v77.m128_f32[0] - *((float *)&qword_1E5DD3D4A44 + 1)))
                     + (float)((float)(v76.m128_f32[0] - *(float *)&qword_1E5DD3D4A44)
                             * (float)(v76.m128_f32[0] - *(float *)&qword_1E5DD3D4A44))) < 0.0 )
            sub_1E5DD1695E0(v72);
          *(float *)&v107 = sub_1E5DD166610() * 57.295776;
          *((float *)&v107 + 1) = sub_1E5DD166610() * 57.295776;
          v80 = sub_1E5DCC063D0((__int64)&qword_1E5DD3D4A74, (__int64)&v107);
          si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
          v113 = 0x766F665F65676172uLL;
          v81 = v80 > *(float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v123, &v113) + 48LL);
          if ( si128.m128i_i64[1] > 0xFuLL )
          {
            v82 = (void *)v113;
            if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
            {
              v82 = *(void **)(v113 - 8);
              if ( (unsigned __int64)(v113 - (_QWORD)v82 - 8) > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCDBA34CLL);
              }
            }
            sub_1E5DD09C290(v82);
          }
          if ( !v81 )
          {
            v131 = 1;
            v83 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
            v84 = sub_1E5DCC06CB0(a3, (__int64)"m_vecViewOffset[0]");
            if ( v84 )
            {
              v88 = *(_QWORD *)(v84 + a3);
              v87 = *(float *)(v84 + a3 + 8);
              v86 = _mm_shuffle_ps((__m128)v88, (__m128)v88, 85).m128_f32[0];
              *(_QWORD *)&v111 = v88;
            }
            else
            {
              v86 = 0.0;
              v87 = 0.0;
              LODWORD(v88) = 0;
            }
            v89 = _mm_unpacklo_ps(v76, v77).m128_u64[0];
            v121 = v89;
            v122 = v78;
            *(float *)&v118 = *(float *)&v88 + *v83;
            *((float *)&v118 + 1) = v86 + v83[1];
            v119 = v87 + v83[2];
            if ( sub_1E5DCDB7560(v85, a3, (__int64)a2, (float *)&v118, &v121, 0) )
              break;
          }
        }
      }
    }
    ++v68;
    v69 += 68;
    if ( v68 >= *(_DWORD *)(v16 + 4) )
    {
      LOBYTE(v65) = v120;
      goto LABEL_124;
    }
  }
  *(_QWORD *)a4 = v89;
  *(float *)(a4 + 8) = v78;
  return 1;
}

