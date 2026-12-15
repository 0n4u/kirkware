// RVA 0x1b6360  size 4595 B  kind function
// class -
// symbol sub_1E5DCDB6360  category cheat
// body is Hex-Rays output, unmodified: 001b6360.c
// RVA 0x1B6360  EA 0x1E5DCDB6360  size 4595
// name sub_1E5DCDB6360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCDB6360(__int64 a1, __int64 a2, __int64 a3, float *a4)
{
  float v6; // xmm10_4
  float *v7; // rax
  float v8; // xmm0_4
  int *v9; // rcx
  float *v10; // rax
  float v11; // xmm11_4
  void *v12; // rcx
  __int64 v13; // rax
  _BYTE *v14; // rax
  size_t v15; // r8
  size_t v16; // r12
  LPVOID *v17; // rdi
  unsigned __int64 v18; // r14
  size_t v19; // r13
  int v20; // r8d
  __int128 *v21; // rdx
  __int64 v22; // rcx
  unsigned __int8 v23; // al
  int v24; // eax
  unsigned __int64 v25; // rdi
  char *v26; // r15
  size_t v27; // rsi
  LPVOID *v28; // rax
  LPVOID *v29; // rax
  bool v30; // cf
  int v31; // eax
  char *v32; // rax
  _BYTE *v33; // rcx
  int v34; // edi
  void *v35; // rcx
  int v36; // edi
  unsigned __int64 v37; // r13
  void *v38; // r12
  int v39; // edi
  LPVOID *v40; // r14
  void *v41; // rsi
  LPVOID *v42; // rdx
  __int64 v43; // rcx
  unsigned __int8 v44; // al
  int v45; // eax
  LPVOID *v46; // r14
  void *v47; // rsi
  LPVOID *v48; // rdx
  __int64 v49; // rcx
  unsigned __int8 v50; // al
  int v51; // eax
  size_t v52; // rdi
  LPVOID *v53; // r14
  void *v54; // rsi
  LPVOID *v55; // rdx
  bool v56; // di
  __int64 v57; // rcx
  unsigned __int8 v58; // al
  __int64 v59; // rdi
  void (__fastcall *v60)(__int64); // rsi
  __int64 v61; // rax
  float v62; // xmm6_4
  float v63; // xmm7_4
  __int64 v64; // rax
  float *v65; // rax
  __int64 v66; // rbx
  void (__fastcall *v67)(__int64, _QWORD); // rdi
  unsigned int v68; // eax
  float v69; // xmm7_4
  float v70; // xmm6_4
  float v71; // xmm10_4
  float *v72; // rax
  float v73; // xmm2_4
  int *v74; // rcx
  __int64 *v75; // rax
  float v76; // xmm0_4
  __int64 *v77; // rcx
  __int64 *v78; // rax
  _BYTE *v79; // rax
  __int64 v80; // rdi
  void (__fastcall *v81)(__int64); // rsi
  __int64 v82; // rax
  double v83; // xmm0_8
  __int64 v84; // rbx
  void (__fastcall *v85)(__int64, _QWORD); // rdi
  unsigned int v86; // eax
  float v87; // xmm2_4
  float v88; // xmm2_4
  _BYTE *v89; // rax
  float v90; // xmm8_4
  float v91; // xmm9_4
  float v92; // xmm6_4
  __int64 v93; // rdi
  void (__fastcall *v94)(__int64); // rsi
  __int64 v95; // rax
  float *v96; // rax
  __int64 v97; // rbx
  __int64 (__fastcall *v98)(__int64, _QWORD); // rdi
  unsigned int v99; // eax
  __int64 v100; // rcx
  double v101; // xmm0_8
  float v102; // xmm7_4
  double v103; // xmm0_8
  LPVOID *v104; // rcx
  bool v106; // [rsp+30h] [rbp-1B8h]
  bool v107; // [rsp+31h] [rbp-1B7h]
  LPVOID *v108; // [rsp+38h] [rbp-1B0h] BYREF
  float v109; // [rsp+40h] [rbp-1A8h]
  __int64 v110; // [rsp+48h] [rbp-1A0h] BYREF
  LPVOID v111[2]; // [rsp+50h] [rbp-198h] BYREF
  unsigned __int64 v112; // [rsp+60h] [rbp-188h]
  unsigned __int64 v113; // [rsp+68h] [rbp-180h]
  float v114[4]; // [rsp+70h] [rbp-178h] BYREF
  __int128 v115; // [rsp+80h] [rbp-168h] BYREF
  __m128i si128; // [rsp+90h] [rbp-158h]
  LPVOID lpMem[2]; // [rsp+A0h] [rbp-148h] BYREF
  size_t v118; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v119; // [rsp+B8h] [rbp-130h]
  __int128 v120; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v121; // [rsp+D0h] [rbp-118h]
  LPVOID v122[2]; // [rsp+E0h] [rbp-108h] BYREF
  size_t v123; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v124; // [rsp+F8h] [rbp-F0h]
  LPVOID v125[2]; // [rsp+100h] [rbp-E8h] BYREF
  size_t v126; // [rsp+110h] [rbp-D8h]
  unsigned __int64 v127; // [rsp+118h] [rbp-D0h]
  LPVOID v128[2]; // [rsp+120h] [rbp-C8h] BYREF
  size_t v129; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v130; // [rsp+138h] [rbp-B0h]
  int v132; // [rsp+200h] [rbp+18h] BYREF
  int v133; // [rsp+204h] [rbp+1Ch]
  float *v134; // [rsp+208h] [rbp+20h]

  v134 = a4;
  v133 = HIDWORD(a3);
  LODWORD(v110) = 1065353216;
  v6 = 0.0;
  v132 = 0;
  v115 = 0;
  *(_QWORD *)&v115 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v115, "rage_norecoil_strength");
  v7 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v108, &v115) + 48LL);
  v8 = *v7;
  v9 = &v132;
  if ( *v7 >= 0.0 )
    v9 = (int *)v7;
  v10 = (float *)&v110;
  if ( v8 <= 1.0 )
    v10 = (float *)v9;
  v11 = *v10;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v115;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v115 - 8);
      if ( (unsigned __int64)(v115 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 2232LL))(a2);
  v110 = v13;
  if ( v13 )
  {
    v14 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 2832LL))(v13);
    *(_OWORD *)v111 = 0;
    v112 = 0;
    v113 = 0;
    v15 = -1;
    do
      ++v15;
    while ( v14[v15] );
    std::string::string(v111, v14, v15);
    v120 = 0;
    v121 = 0;
    v16 = 4;
    if ( v112 < 4 )
      v16 = v112;
    v17 = v111;
    if ( v113 > 0xF )
      v17 = (LPVOID *)v111[0];
    *(_QWORD *)&v121 = v16;
    *((_QWORD *)&v121 + 1) = 15;
    memmove(&v120, v17, v16);
    *((_BYTE *)&v120 + v16) = 0;
    v18 = *((_QWORD *)&v121 + 1);
    *(_QWORD *)v114 = v120;
    v19 = 5;
    v20 = 5;
    v132 = 5;
    v21 = &v120;
    if ( *((_QWORD *)&v121 + 1) > 0xFu )
      v21 = (__int128 *)v120;
    if ( (_QWORD)v121 != 4 )
      goto LABEL_26;
    v22 = 0;
    while ( 1 )
    {
      v23 = *((_BYTE *)v21 + v22++);
      if ( v23 != aM9k[v22 - 1] )
        break;
      if ( v22 == 4 )
      {
        v24 = 0;
        goto LABEL_24;
      }
    }
    v24 = v23 < (unsigned __int8)aM9k[v22 - 1] ? -1 : 1;
LABEL_24:
    if ( v24 )
    {
LABEL_26:
      *(_OWORD *)lpMem = 0;
      v27 = 3;
      if ( v112 < 3 )
        v27 = v112;
      v28 = v111;
      if ( v113 > 0xF )
        v28 = (LPVOID *)v111[0];
      v108 = v28;
      v118 = v27;
      v119 = 15;
      memmove(lpMem, v28, v27);
      *((_BYTE *)lpMem + v27) = 0;
      v25 = v119;
      v26 = (char *)lpMem[0];
      v20 = 15;
      v29 = lpMem;
      if ( v119 > 0xF )
        v29 = (LPVOID *)lpMem[0];
      v107 = false;
      if ( v118 == 3 )
      {
        v30 = *(_BYTE *)v29 < 0x62u;
        if ( *(_BYTE *)v29 == 98
          && (v30 = *((_BYTE *)v29 + 1) < 0x62u, *((_BYTE *)v29 + 1) == 98)
          && (v30 = *((_BYTE *)v29 + 2) < 0x5Fu, *((_BYTE *)v29 + 2) == 95) )
        {
          v31 = 0;
        }
        else
        {
          v31 = v30 ? -1 : 1;
        }
        if ( !v31 )
          v107 = true;
      }
    }
    else
    {
      v25 = v119;
      v26 = (char *)lpMem[0];
      v107 = 1;
    }
    if ( (v20 & 2) != 0 )
    {
      v20 &= ~2u;
      v132 = v20;
      if ( v25 > 0xF )
      {
        v32 = v26;
        if ( v25 + 1 >= 0x1000 )
        {
          v26 = *((char **)v26 - 1);
          if ( (unsigned __int64)(v32 - v26 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        operator_delete(v26);
        LOBYTE(v20) = v132;
      }
    }
    if ( (v20 & 1) != 0 && v18 > 0xF )
    {
      v33 = *(_BYTE **)v114;
      if ( v18 + 1 >= 0x1000 )
      {
        v33 = *(_BYTE **)(*(_QWORD *)v114 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v114 - (_QWORD)v33 - 8LL) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v33);
    }
    v115 = 0;
    si128 = 0;
    *(_QWORD *)&v115 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v115, "rage_nospread_type");
    v13 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v108, &v115);
    v34 = *(_DWORD *)(v13 + 48);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v115;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v115 - 8);
        if ( (unsigned __int64)(v115 - (_QWORD)v35 - 8) > 0x1F )
          goto LABEL_167;
      }
      LODWORD(v13) = operator_delete(v35);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v115) = 0;
    if ( v34 )
    {
      v36 = v34 - 5;
      v37 = v113;
      v38 = v111[0];
      if ( v36 )
      {
        v39 = v36 - 1;
        if ( v39 )
        {
          if ( v39 != 1 )
            goto LABEL_150;
LABEL_139:
          v90 = 0.0;
          v91 = 0.0;
          v92 = 0.0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
          (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            &dword_1E5DD24781C);
          v93 = *(_QWORD *)(a1 + 40);
          v94 = *(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 240LL);
          sub_1E5DCC07330(v110);
          v94(v93);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
            *(_QWORD *)(a1 + 40),
            1,
            1,
            0);
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
          (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            "GetAimVector");
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 4294967294LL);
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
            *(_QWORD *)(a1 + 40),
            1,
            1,
            0);
          if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 320LL))(
                 *(_QWORD *)(a1 + 40),
                 0xFFFFFFFFLL) == 10 )
          {
            v95 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 472LL))(
                    *(_QWORD *)(a1 + 40),
                    0xFFFFFFFFLL);
            v96 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v95 + 56LL))(v95);
            v92 = v96[2];
            v91 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v96, (__m128)*(unsigned __int64 *)v96, 85).m128_f32[0];
            v108 = *(LPVOID **)v96;
            v90 = *(float *)&v108;
          }
          v97 = *(_QWORD *)(a1 + 40);
          v98 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v97 + 16LL);
          v99 = (**(__int64 (__fastcall ***)(__int64))v97)(v97);
          LODWORD(v13) = v98(v97, v99);
          if ( v90 != 0.0 || v91 != 0.0 || v92 != 0.0 )
          {
            if ( (float)((float)(v91 * v91) + (float)(v90 * v90)) < 0.0 )
              sub_1E5DD1695E0(v100);
            v101 = sub_1E5DD166610();
            v102 = *(float *)&v101 * 57.295776;
            v103 = sub_1E5DD166610();
            v108 = nullptr;
            v109 = 0.0;
            (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(
              qword_1E5DD3EA8A8,
              &v108);
            v13 = (__int64)v134;
            *v134 = *v134 - (float)((float)(v102 - *(float *)&v108) * v11);
            *(float *)(v13 + 4) = *(float *)(v13 + 4)
                                - (float)((float)((float)(*(float *)&v103 * 57.295776) - *((float *)&v108 + 1)) * v11);
            *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)((float)(0.0 - v109) * v11);
          }
          if ( v37 > 0xF )
            LODWORD(v13) = sub_1E5DCC11830((__int64)v111, v38, v37);
          return v13;
        }
        goto LABEL_113;
      }
LABEL_131:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
      (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        &dword_1E5DD24781C);
      v80 = *(_QWORD *)(a1 + 40);
      v81 = *(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 240LL);
      v82 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v110 + 32LL))(v110);
      if ( v82 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 72LL))(v82);
      v81(v80);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
        *(_QWORD *)(a1 + 40),
        1,
        1,
        0);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
      (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
        *(_QWORD *)(a1 + 40),
        0xFFFFFFFFLL,
        "GetRecoil");
      v83 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
              *(_QWORD *)(a1 + 40),
              0xFFFFFFFFLL);
      v84 = *(_QWORD *)(a1 + 40);
      v85 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v84 + 16LL);
      v86 = (**(__int64 (__fastcall ***)(__int64))v84)(v84);
      v85(v84, v86);
      v87 = v83;
      v88 = v87 * v11;
      v13 = (__int64)v134;
      *v134 = *v134 - v88;
      *(float *)(v13 + 4) = *(float *)(v13 + 4) - v88;
      *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)(v11 * 0.0);
      if ( v37 > 0xF )
      {
        v89 = v38;
        if ( v37 + 1 >= 0x1000 )
        {
          v38 = *((void **)v38 - 1);
          if ( (unsigned __int64)(v89 - (_BYTE *)v38 - 8) > 0x1F )
            invalid_parameter_noinfo_noreturn();
        }
        LODWORD(v13) = operator_delete(v38);
      }
      return v13;
    }
    *(_OWORD *)v122 = 0;
    if ( v112 < 5 )
      v19 = v112;
    v40 = v111;
    if ( v113 > 0xF )
      v40 = (LPVOID *)v111[0];
    v123 = v19;
    v124 = 15;
    memmove(v122, v40, v19);
    *((_BYTE *)v122 + v19) = 0;
    v41 = v122[0];
    v42 = v122;
    if ( v124 > 0xF )
      v42 = (LPVOID *)v122[0];
    if ( v123 == 6 )
    {
      v43 = 0;
      while ( 1 )
      {
        v44 = *((_BYTE *)v42 + v43++);
        if ( v44 != aVguns[v43 - 1] )
          break;
        if ( v43 == 6 )
        {
          v45 = 0;
          goto LABEL_73;
        }
      }
      v45 = v44 < (unsigned __int8)aVguns[v43 - 1] ? -1 : 1;
LABEL_73:
      LOBYTE(v132) = v45 == 0;
    }
    else
    {
      LOBYTE(v132) = 0;
    }
    if ( v124 > 0xF )
    {
      if ( v124 + 1 >= 0x1000 )
      {
        v41 = *((void **)v122[0] - 1);
        if ( (unsigned __int64)((char *)v122[0] - (char *)v41 - 8) > 0x1F )
          goto LABEL_167;
      }
      operator_delete(v41);
    }
    *(_OWORD *)v125 = 0;
    v46 = v111;
    v37 = v113;
    if ( v113 > 0xF )
      v46 = (LPVOID *)v111[0];
    v126 = v16;
    v127 = 15;
    memmove(v125, v46, v16);
    *((_BYTE *)v125 + v16) = 0;
    v47 = v125[0];
    v48 = v125;
    if ( v127 > 0xF )
      v48 = (LPVOID *)v125[0];
    if ( v126 == 4 )
    {
      v49 = 0;
      while ( 1 )
      {
        v50 = *((_BYTE *)v48 + v49++);
        if ( v50 != aTfa[v49 - 1] )
          break;
        if ( v49 == 4 )
        {
          v51 = 0;
          goto LABEL_89;
        }
      }
      v51 = v50 < (unsigned __int8)aTfa[v49 - 1] ? -1 : 1;
LABEL_89:
      v106 = v51 == 0;
    }
    else
    {
      v106 = 0;
    }
    if ( v127 > 0xF )
    {
      if ( v127 + 1 >= 0x1000 )
      {
        v47 = *((void **)v125[0] - 1);
        if ( (unsigned __int64)((char *)v125[0] - (char *)v47 - 8) > 0x1F )
          goto LABEL_167;
      }
      operator_delete(v47);
    }
    *(_OWORD *)v128 = 0;
    v52 = 6;
    if ( v112 < 6 )
      v52 = v112;
    v53 = v111;
    v38 = v111[0];
    if ( v37 > 0xF )
      v53 = (LPVOID *)v111[0];
    v129 = v52;
    v130 = 15;
    LODWORD(v13) = (unsigned int)memmove(v128, v53, v52);
    *((_BYTE *)v128 + v52) = 0;
    v54 = v128[0];
    v55 = v128;
    if ( v130 > 0xF )
      v55 = (LPVOID *)v128[0];
    if ( v129 == 6 )
    {
      v57 = 0;
      while ( 1 )
      {
        v58 = *((_BYTE *)v55 + v57++);
        if ( v58 != aArccw[v57 - 1] )
          break;
        if ( v57 == 6 )
        {
          LODWORD(v13) = 0;
          goto LABEL_107;
        }
      }
      LODWORD(v13) = v58 < (unsigned __int8)aArccw[v57 - 1] ? -1 : 1;
LABEL_107:
      v56 = (_DWORD)v13 == 0;
    }
    else
    {
      v56 = 0;
    }
    if ( v130 <= 0xF )
      goto LABEL_112;
    if ( v130 + 1 < 0x1000
      || (v54 = *((void **)v128[0] - 1), (unsigned __int64)((char *)v128[0] - (char *)v54 - 8) <= 0x1F) )
    {
      LODWORD(v13) = operator_delete(v54);
LABEL_112:
      if ( v56 )
      {
LABEL_113:
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
        (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          &dword_1E5DD24781C);
        v59 = *(_QWORD *)(a1 + 40);
        v60 = *(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 240LL);
        v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v110 + 32LL))(v110);
        if ( v61 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 72LL))(v61);
        v60(v59);
        (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 40) + 88LL))(
          *(_QWORD *)(a1 + 40),
          1,
          1,
          0);
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 8LL))(*(_QWORD *)(a1 + 40), 0xFFFFFFFFLL);
        v62 = 0.0;
        v63 = 0.0;
        (*(void (__fastcall **)(_QWORD, __int64, const char *))(**(_QWORD **)(a1 + 40) + 32LL))(
          *(_QWORD *)(a1 + 40),
          0xFFFFFFFFLL,
          "ViewPunchAngle");
        if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 320LL))(
               *(_QWORD *)(a1 + 40),
               0xFFFFFFFFLL) == 11 )
        {
          v64 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 472LL))(
                  *(_QWORD *)(a1 + 40),
                  0xFFFFFFFFLL);
          v65 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 56LL))(v64);
          v63 = v65[2];
          v62 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v65, (__m128)*(unsigned __int64 *)v65, 85).m128_f32[0];
          *(_QWORD *)v114 = *(_QWORD *)v65;
          v6 = v114[0];
        }
        v66 = *(_QWORD *)(a1 + 40);
        v67 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 16LL);
        v68 = (**(__int64 (__fastcall ***)(__int64))v66)(v66);
        v67(v66, v68);
        v69 = v63 * v11;
        v70 = v62 * v11;
        v71 = v6 * v11;
        v72 = v134;
        *v134 = v71 + *v134;
        v72[1] = v70 + v72[1];
        v72[2] = v69 + v72[2];
        v108 = nullptr;
        v109 = 0.0;
        (*(void (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v108);
        v73 = *(float *)&v108 + v71;
        *(float *)&v108 = v73;
        *((float *)&v108 + 1) = *((float *)&v108 + 1) + v70;
        v109 = v109 + v69;
        LODWORD(v110) = 1118961664;
        v132 = -1028521984;
        v74 = &v132;
        if ( v73 >= -89.0 )
          v74 = (int *)&v108;
        v75 = &v110;
        if ( v73 <= 89.0 )
          v75 = (__int64 *)v74;
        LODWORD(v108) = *(_DWORD *)v75;
        v114[0] = 180.0;
        v132 = -1020002304;
        v76 = sub_1E5DD0C2070(v74);
        *(float *)&v110 = v76;
        v77 = (__int64 *)&v132;
        if ( v76 >= -180.0 )
          v77 = &v110;
        v78 = (__int64 *)v114;
        if ( v76 <= 180.0 )
          v78 = v77;
        HIDWORD(v108) = *(_DWORD *)v78;
        v109 = 0.0;
        LODWORD(v13) = (*(__int64 (__fastcall **)(__int64, LPVOID **))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
                         qword_1E5DD3EA8A8,
                         &v108);
        if ( v37 > 0xF )
        {
          v79 = v38;
          if ( v37 + 1 >= 0x1000 )
          {
            v38 = *((void **)v38 - 1);
            if ( (unsigned __int64)(v79 - (_BYTE *)v38 - 8) > 0x1F )
              invalid_parameter_noinfo_noreturn();
          }
          LODWORD(v13) = operator_delete(v38);
        }
        return v13;
      }
      if ( !(_BYTE)v132 )
      {
        if ( !v106 )
        {
LABEL_150:
          v104 = v111;
          if ( v37 > 0xF )
            v104 = (LPVOID *)v38;
          if ( v112 != 13 || (LODWORD(v13) = memcmp(v104, "weapon_pistol", 0xDu), (_DWORD)v13) )
          {
            if ( v107 )
            {
              if ( v37 > 0xF )
                LODWORD(v13) = sub_1E5DCC11830((__int64)v111, v38, v37);
            }
            else
            {
              m_vecPunchAngle(a2, (__int64)&v108);
              v13 = (__int64)v134;
              *v134 = *v134 - (float)(*(float *)&v108 * v11);
              *(float *)(v13 + 4) = *(float *)(v13 + 4) - (float)(*((float *)&v108 + 1) * v11);
              *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)(v109 * v11);
              if ( v37 > 0xF )
                LODWORD(v13) = sub_1E5DCC11830((__int64)v111, v38, v37);
            }
          }
          else if ( v37 > 0xF )
          {
            LODWORD(v13) = sub_1E5DCC11830((__int64)v111, v38, v37);
          }
          return v13;
        }
        goto LABEL_139;
      }
      goto LABEL_131;
    }
LABEL_167:
    invalid_parameter_noinfo_noreturn();
  }
  return v13;
}

