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
  float v74; // xmm3_4
  void **v75; // rcx
  __int64 *v76; // rax
  float v77; // xmm0_4
  __int64 *v78; // rcx
  __int64 *v79; // rax
  _BYTE *v80; // rax
  __int64 v81; // rdi
  void (__fastcall *v82)(__int64); // rsi
  __int64 v83; // rax
  double v84; // xmm0_8
  __int64 v85; // rbx
  void (__fastcall *v86)(__int64, _QWORD); // rdi
  unsigned int v87; // eax
  float v88; // xmm2_4
  float v89; // xmm2_4
  _BYTE *v90; // rax
  float v91; // xmm8_4
  float v92; // xmm9_4
  float v93; // xmm6_4
  __int64 v94; // rdi
  void (__fastcall *v95)(__int64); // rsi
  __int64 v96; // rax
  float *v97; // rax
  __int64 v98; // rbx
  __int64 (__fastcall *v99)(__int64, _QWORD); // rdi
  unsigned int v100; // eax
  float v101; // xmm1_4
  double v102; // xmm0_8
  float v103; // xmm7_4
  double v104; // xmm0_8
  LPVOID *v105; // rcx
  bool v107; // [rsp+30h] [rbp-1B8h]
  bool v108; // [rsp+31h] [rbp-1B7h]
  void *v109; // [rsp+38h] [rbp-1B0h] BYREF
  float v110; // [rsp+40h] [rbp-1A8h]
  __int64 v111; // [rsp+48h] [rbp-1A0h] BYREF
  LPVOID Src[2]; // [rsp+50h] [rbp-198h] BYREF
  size_t Size; // [rsp+60h] [rbp-188h]
  unsigned __int64 v114; // [rsp+68h] [rbp-180h]
  float v115[4]; // [rsp+70h] [rbp-178h] BYREF
  __int128 v116; // [rsp+80h] [rbp-168h] BYREF
  __m128i si128; // [rsp+90h] [rbp-158h]
  LPVOID lpMem[2]; // [rsp+A0h] [rbp-148h] BYREF
  size_t v119; // [rsp+B0h] [rbp-138h]
  unsigned __int64 v120; // [rsp+B8h] [rbp-130h]
  __int128 v121; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v122; // [rsp+D0h] [rbp-118h]
  LPVOID v123[2]; // [rsp+E0h] [rbp-108h] BYREF
  size_t v124; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v125; // [rsp+F8h] [rbp-F0h]
  LPVOID v126[2]; // [rsp+100h] [rbp-E8h] BYREF
  size_t v127; // [rsp+110h] [rbp-D8h]
  unsigned __int64 v128; // [rsp+118h] [rbp-D0h]
  LPVOID v129[2]; // [rsp+120h] [rbp-C8h] BYREF
  size_t v130; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v131; // [rsp+138h] [rbp-B0h]
  int v133; // [rsp+200h] [rbp+18h] BYREF
  int v134; // [rsp+204h] [rbp+1Ch]
  float *v135; // [rsp+208h] [rbp+20h]

  v135 = a4;
  v134 = HIDWORD(a3);
  LODWORD(v111) = 1065353216;
  v6 = 0.0;
  v133 = 0;
  v116 = 0;
  *(_QWORD *)&v116 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v116, "rage_norecoil_strength");
  v7 = (float *)(*(_QWORD *)sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v109, &v116) + 48LL);
  v8 = *v7;
  v9 = &v133;
  if ( *v7 >= 0.0 )
    v9 = (int *)v7;
  v10 = (float *)&v111;
  if ( v8 <= 1.0 )
    v10 = (float *)v9;
  v11 = *v10;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v116;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v116 - 8);
      if ( (unsigned __int64)(v116 - (_QWORD)v12 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    j_j_j__free_base(v12);
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 2232LL))(a2);
  v111 = v13;
  if ( v13 )
  {
    v14 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 2832LL))(v13);
    *(_OWORD *)Src = 0;
    Size = 0;
    v114 = 0;
    v15 = -1;
    do
      ++v15;
    while ( v14[v15] );
    sub_1E5DCC0CA90(Src, v14, v15);
    v121 = 0;
    v122 = 0;
    v16 = 4;
    if ( Size < 4 )
      v16 = Size;
    v17 = Src;
    if ( v114 > 0xF )
      v17 = (LPVOID *)Src[0];
    *(_QWORD *)&v122 = v16;
    *((_QWORD *)&v122 + 1) = 15;
    memcpy(&v121, v17, v16);
    *((_BYTE *)&v121 + v16) = 0;
    v18 = *((_QWORD *)&v122 + 1);
    *(_QWORD *)v115 = v121;
    v19 = 5;
    v20 = 5;
    v133 = 5;
    v21 = &v121;
    if ( *((_QWORD *)&v122 + 1) > 0xFu )
      v21 = (__int128 *)v121;
    if ( (_QWORD)v122 != 4 )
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
      if ( Size < 3 )
        v27 = Size;
      v28 = Src;
      if ( v114 > 0xF )
        v28 = (LPVOID *)Src[0];
      v109 = v28;
      v119 = v27;
      v120 = 15;
      memcpy(lpMem, v28, v27);
      *((_BYTE *)lpMem + v27) = 0;
      v25 = v120;
      v26 = (char *)lpMem[0];
      v20 = 15;
      v29 = lpMem;
      if ( v120 > 0xF )
        v29 = (LPVOID *)lpMem[0];
      v108 = false;
      if ( v119 == 3 )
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
          v108 = true;
      }
    }
    else
    {
      v25 = v120;
      v26 = (char *)lpMem[0];
      v108 = 1;
    }
    if ( (v20 & 2) != 0 )
    {
      v20 &= ~2u;
      v133 = v20;
      if ( v25 > 0xF )
      {
        v32 = v26;
        if ( v25 + 1 >= 0x1000 )
        {
          v26 = *((char **)v26 - 1);
          if ( (unsigned __int64)(v32 - v26 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v26);
        LOBYTE(v20) = v133;
      }
    }
    if ( (v20 & 1) != 0 && v18 > 0xF )
    {
      v33 = *(_BYTE **)v115;
      if ( v18 + 1 >= 0x1000 )
      {
        v33 = *(_BYTE **)(*(_QWORD *)v115 - 8LL);
        if ( (unsigned __int64)(*(_QWORD *)v115 - (_QWORD)v33 - 8LL) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v33);
    }
    v116 = 0;
    si128 = 0;
    *(_QWORD *)&v116 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
    strcpy((char *)v116, "rage_nospread_type");
    v13 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v109, &v116);
    v34 = *(_DWORD *)(v13 + 48);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v35 = (void *)v116;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v35 = *(void **)(v116 - 8);
        if ( (unsigned __int64)(v116 - (_QWORD)v35 - 8) > 0x1F )
          goto LABEL_167;
      }
      LODWORD(v13) = j_j_j__free_base(v35);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v116) = 0;
    if ( v34 )
    {
      v36 = v34 - 5;
      v37 = v114;
      v38 = Src[0];
      if ( v36 )
      {
        v39 = v36 - 1;
        if ( v39 )
        {
          if ( v39 != 1 )
            goto LABEL_150;
LABEL_139:
          v91 = 0.0;
          v92 = 0.0;
          v93 = 0.0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 304LL))(*(_QWORD *)(a1 + 40), 0);
          (*(void (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 40) + 32LL))(
            *(_QWORD *)(a1 + 40),
            0xFFFFFFFFLL,
            &dword_1E5DD24781C);
          v94 = *(_QWORD *)(a1 + 40);
          v95 = *(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 240LL);
          sub_1E5DCC07330(v111);
          v95(v94);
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
            v96 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 472LL))(
                    *(_QWORD *)(a1 + 40),
                    0xFFFFFFFFLL);
            v97 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v96 + 56LL))(v96);
            v93 = v97[2];
            v92 = _mm_shuffle_ps((__m128)*(unsigned __int64 *)v97, (__m128)*(unsigned __int64 *)v97, 85).m128_f32[0];
            v109 = *(void **)v97;
            v91 = *(float *)&v109;
          }
          v98 = *(_QWORD *)(a1 + 40);
          v99 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v98 + 16LL);
          v100 = (**(__int64 (__fastcall ***)(__int64))v98)(v98);
          LODWORD(v13) = v99(v98, v100);
          if ( v91 != 0.0 || v92 != 0.0 || v93 != 0.0 )
          {
            v101 = (float)(v92 * v92) + (float)(v91 * v91);
            if ( v101 < 0.0 )
              sqrtf(v101);
            v102 = sub_1E5DD166610();
            v103 = *(float *)&v102 * 57.295776;
            v104 = sub_1E5DD166610();
            v109 = nullptr;
            v110 = 0.0;
            (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v109);
            v13 = (__int64)v135;
            *v135 = *v135 - (float)((float)(v103 - *(float *)&v109) * v11);
            *(float *)(v13 + 4) = *(float *)(v13 + 4)
                                - (float)((float)((float)(*(float *)&v104 * 57.295776) - *((float *)&v109 + 1)) * v11);
            *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)((float)(0.0 - v110) * v11);
          }
          if ( v37 > 0xF )
            LODWORD(v13) = std::string::_Deallocate_for_capacity((__int64)Src, v38, v37);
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
      v81 = *(_QWORD *)(a1 + 40);
      v82 = *(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 240LL);
      v83 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 32LL))(v111);
      if ( v83 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 72LL))(v83);
      v82(v81);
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
      v84 = (*(double (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 40) + 192LL))(
              *(_QWORD *)(a1 + 40),
              0xFFFFFFFFLL);
      v85 = *(_QWORD *)(a1 + 40);
      v86 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v85 + 16LL);
      v87 = (**(__int64 (__fastcall ***)(__int64))v85)(v85);
      v86(v85, v87);
      v88 = v84;
      v89 = v88 * v11;
      v13 = (__int64)v135;
      *v135 = *v135 - v89;
      *(float *)(v13 + 4) = *(float *)(v13 + 4) - v89;
      *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)(v11 * 0.0);
      if ( v37 > 0xF )
      {
        v90 = v38;
        if ( v37 + 1 >= 0x1000 )
        {
          v38 = *((void **)v38 - 1);
          if ( (unsigned __int64)(v90 - (_BYTE *)v38 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        LODWORD(v13) = j_j_j__free_base(v38);
      }
      return v13;
    }
    *(_OWORD *)v123 = 0;
    if ( Size < 5 )
      v19 = Size;
    v40 = Src;
    if ( v114 > 0xF )
      v40 = (LPVOID *)Src[0];
    v124 = v19;
    v125 = 15;
    memcpy(v123, v40, v19);
    *((_BYTE *)v123 + v19) = 0;
    v41 = v123[0];
    v42 = v123;
    if ( v125 > 0xF )
      v42 = (LPVOID *)v123[0];
    if ( v124 == 6 )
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
      LOBYTE(v133) = v45 == 0;
    }
    else
    {
      LOBYTE(v133) = 0;
    }
    if ( v125 > 0xF )
    {
      if ( v125 + 1 >= 0x1000 )
      {
        v41 = *((void **)v123[0] - 1);
        if ( (unsigned __int64)((char *)v123[0] - (char *)v41 - 8) > 0x1F )
          goto LABEL_167;
      }
      j_j_j__free_base(v41);
    }
    *(_OWORD *)v126 = 0;
    v46 = Src;
    v37 = v114;
    if ( v114 > 0xF )
      v46 = (LPVOID *)Src[0];
    v127 = v16;
    v128 = 15;
    memcpy(v126, v46, v16);
    *((_BYTE *)v126 + v16) = 0;
    v47 = v126[0];
    v48 = v126;
    if ( v128 > 0xF )
      v48 = (LPVOID *)v126[0];
    if ( v127 == 4 )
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
      v107 = v51 == 0;
    }
    else
    {
      v107 = 0;
    }
    if ( v128 > 0xF )
    {
      if ( v128 + 1 >= 0x1000 )
      {
        v47 = *((void **)v126[0] - 1);
        if ( (unsigned __int64)((char *)v126[0] - (char *)v47 - 8) > 0x1F )
          goto LABEL_167;
      }
      j_j_j__free_base(v47);
    }
    *(_OWORD *)v129 = 0;
    v52 = 6;
    if ( Size < 6 )
      v52 = Size;
    v53 = Src;
    v38 = Src[0];
    if ( v37 > 0xF )
      v53 = (LPVOID *)Src[0];
    v130 = v52;
    v131 = 15;
    LODWORD(v13) = (unsigned int)memcpy(v129, v53, v52);
    *((_BYTE *)v129 + v52) = 0;
    v54 = v129[0];
    v55 = v129;
    if ( v131 > 0xF )
      v55 = (LPVOID *)v129[0];
    if ( v130 == 6 )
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
    if ( v131 <= 0xF )
      goto LABEL_112;
    if ( v131 + 1 < 0x1000
      || (v54 = *((void **)v129[0] - 1), (unsigned __int64)((char *)v129[0] - (char *)v54 - 8) <= 0x1F) )
    {
      LODWORD(v13) = j_j_j__free_base(v54);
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
        v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v111 + 32LL))(v111);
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
          *(_QWORD *)v115 = *(_QWORD *)v65;
          v6 = v115[0];
        }
        v66 = *(_QWORD *)(a1 + 40);
        v67 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v66 + 16LL);
        v68 = (**(__int64 (__fastcall ***)(__int64))v66)(v66);
        v67(v66, v68);
        v69 = v63 * v11;
        v70 = v62 * v11;
        v71 = v6 * v11;
        v72 = v135;
        *v135 = v71 + *v135;
        v72[1] = v70 + v72[1];
        v72[2] = v69 + v72[2];
        v109 = nullptr;
        v110 = 0.0;
        (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)qword_1E5DD3EA8A8 + 152LL))(qword_1E5DD3EA8A8, &v109);
        v73 = *(float *)&v109 + v71;
        *(float *)&v109 = v73;
        v74 = *((float *)&v109 + 1) + v70;
        *((float *)&v109 + 1) = *((float *)&v109 + 1) + v70;
        v110 = v110 + v69;
        LODWORD(v111) = 1118961664;
        v133 = -1028521984;
        v75 = (void **)&v133;
        if ( v73 >= -89.0 )
          v75 = &v109;
        v76 = &v111;
        if ( v73 <= 89.0 )
          v76 = (__int64 *)v75;
        LODWORD(v109) = *(_DWORD *)v76;
        v115[0] = 180.0;
        v133 = -1020002304;
        v77 = remainderf(v74, 360.0);
        *(float *)&v111 = v77;
        v78 = (__int64 *)&v133;
        if ( v77 >= -180.0 )
          v78 = &v111;
        v79 = (__int64 *)v115;
        if ( v77 <= 180.0 )
          v79 = v78;
        HIDWORD(v109) = *(_DWORD *)v79;
        v110 = 0.0;
        LODWORD(v13) = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
                         qword_1E5DD3EA8A8,
                         &v109);
        if ( v37 > 0xF )
        {
          v80 = v38;
          if ( v37 + 1 >= 0x1000 )
          {
            v38 = *((void **)v38 - 1);
            if ( (unsigned __int64)(v80 - (_BYTE *)v38 - 8) > 0x1F )
              invoke_watson(nullptr, nullptr, nullptr, 0, 0);
          }
          LODWORD(v13) = j_j_j__free_base(v38);
        }
        return v13;
      }
      if ( !(_BYTE)v133 )
      {
        if ( !v107 )
        {
LABEL_150:
          v105 = Src;
          if ( v37 > 0xF )
            v105 = (LPVOID *)v38;
          if ( Size != 13 || (LODWORD(v13) = memcmp(v105, "weapon_pistol", 0xDu), (_DWORD)v13) )
          {
            if ( v108 )
            {
              if ( v37 > 0xF )
                LODWORD(v13) = std::string::_Deallocate_for_capacity((__int64)Src, v38, v37);
            }
            else
            {
              sub_1E5DCC07370(a2, (__int64)&v109);
              v13 = (__int64)v135;
              *v135 = *v135 - (float)(*(float *)&v109 * v11);
              *(float *)(v13 + 4) = *(float *)(v13 + 4) - (float)(*((float *)&v109 + 1) * v11);
              *(float *)(v13 + 8) = *(float *)(v13 + 8) - (float)(v110 * v11);
              if ( v37 > 0xF )
                LODWORD(v13) = std::string::_Deallocate_for_capacity((__int64)Src, v38, v37);
            }
          }
          else if ( v37 > 0xF )
          {
            LODWORD(v13) = std::string::_Deallocate_for_capacity((__int64)Src, v38, v37);
          }
          return v13;
        }
        goto LABEL_139;
      }
      goto LABEL_131;
    }
LABEL_167:
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  }
  return v13;
}

