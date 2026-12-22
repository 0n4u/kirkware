// RVA 0x31FC20  EA 0x1E5DCF1FC20  size 8016
// name sub_1E5DCF1FC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF1FC20(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 v7; // r13
  int v8; // edi
  _BYTE *v9; // r12
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  float *v13; // rbx
  float *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __m128i v17; // xmm6
  int v18; // eax
  void *v19; // rcx
  __m128i v20; // xmm9
  float *v21; // rbx
  float *v22; // rax
  __int64 v23; // rcx
  float v24; // xmm0_4
  float v25; // xmm2_4
  double v26; // xmm0_8
  int v27; // eax
  void *v28; // rcx
  int v29; // eax
  unsigned __int64 v30; // rax
  _QWORD *v31; // rbx
  void *v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 (__fastcall **v35)(); // rdx
  char *v36; // r9
  bool v37; // bl
  void *v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rdx
  char v42; // al
  int v43; // eax
  int v44; // ebx
  int v45; // edi
  int v46; // edi
  int v47; // edi
  int v48; // edi
  int v49; // edi
  int v50; // edi
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // edi
  int v54; // r8d
  int v55; // edi
  __m128 v56; // xmm6
  float v57; // xmm11_4
  float v58; // xmm8_4
  float v59; // xmm7_4
  float v60; // xmm8_4
  float v61; // xmm7_4
  __int64 v62; // rcx
  float v63; // xmm6_4
  __int64 v64; // rax
  char v65; // r14
  char v66; // si
  char v67; // di
  int v68; // eax
  __m128 v69; // xmm6
  __int64 v70; // rdx
  void (__fastcall *v71)(__int64); // rdi
  char *v72; // r13
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rcx
  int v76; // edi
  int v77; // r8d
  int v78; // edi
  __m128 v79; // xmm8
  float v80; // xmm10_4
  float v81; // xmm7_4
  float v82; // xmm6_4
  __int64 v83; // rcx
  char v84; // si
  char v85; // di
  char v86; // bl
  int v87; // eax
  __m128 v88; // xmm6
  char v89; // bl
  __int64 v90; // rax
  __int64 v91; // rdi
  bool v92; // si
  void (__fastcall *v93)(__int64); // rbx
  __int64 v94; // rax
  void (__fastcall *v95)(__int64, __int64); // rbx
  _QWORD *v96; // rax
  void *v97; // rcx
  __m128i v98; // xmm6
  void (__fastcall *v99)(__int64); // rbx
  void *v100; // rcx
  void (__fastcall *v101)(__int64, __int64); // rbx
  __m128i v102; // xmm7
  _QWORD *v103; // rax
  void *v104; // rcx
  void (__fastcall *v105)(__int64); // rbx
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rcx
  void (__fastcall *v109)(__int64, __int64); // rbx
  __m128i v110; // xmm7
  _QWORD *v111; // rax
  void *v112; // rcx
  void (__fastcall *v113)(__int64); // rbx
  void (__fastcall *v114)(__int64, __int64); // rbx
  _QWORD *v115; // rax
  void (__fastcall *v116)(__int64); // rbx
  int v117; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v118; // [rsp+40h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B8h]
  char v120; // [rsp+60h] [rbp-A8h]
  __int16 v121; // [rsp+61h] [rbp-A7h]
  __m128i v122; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v123; // [rsp+78h] [rbp-90h]
  unsigned int v124; // [rsp+88h] [rbp-80h]
  __int64 v125; // [rsp+90h] [rbp-78h]
  __int128 v126; // [rsp+98h] [rbp-70h] BYREF
  __m128i v127; // [rsp+A8h] [rbp-60h]
  __int128 v128; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v129; // [rsp+C8h] [rbp-40h]
  __int128 v130; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v131; // [rsp+E8h] [rbp-20h]
  _DWORD v132[4]; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v133[4]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v134; // [rsp+118h] [rbp+10h] BYREF
  __m128i v135; // [rsp+128h] [rbp+20h]
  __int64 v136; // [rsp+140h] [rbp+38h]
  _BYTE v137[12]; // [rsp+148h] [rbp+40h] BYREF
  int v138; // [rsp+154h] [rbp+4Ch]
  __m128i v139; // [rsp+158h] [rbp+50h]
  __int128 v140; // [rsp+168h] [rbp+60h] BYREF
  __m128i v141; // [rsp+178h] [rbp+70h]
  __int128 v142; // [rsp+188h] [rbp+80h] BYREF
  __m128i v143; // [rsp+198h] [rbp+90h]
  _DWORD v144[32]; // [rsp+1A8h] [rbp+A0h] BYREF

  v7 = 0;
  v8 = 0;
  v124 = 0;
  v117 = 0;
  if ( byte_1E5DD3CE9BC || sub_1E5DCC1D4B0() && !byte_1E5DD76BC70 )
    goto LABEL_184;
  v132[0] = 1065353216;
  v132[1] = 1065353216;
  v132[2] = 1065353216;
  if ( !*(_DWORD *)(a3 + 68) )
    goto LABEL_184;
  v9 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0);
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v10);
  v12 = v11;
  if ( !v9 || !v11 )
    goto LABEL_184;
  if ( v9 == (_BYTE *)v11 )
  {
    if ( byte_1E5DD76BC70 && sub_1E5DCC1D4B0() && HIBYTE(word_1E5DD3CE9C0) && byte_1E5DD3D4A1C )
    {
      v13 = (float *)&unk_1E5DD3CE9F4;
      v14 = (float *)&unk_1E5DD3CE9F4;
      v15 = 256;
      v16 = 256;
      do
      {
        *(v14 - 4) = *(v14 - 4) + *(float *)a3;
        *v14 = *v14 + *(float *)(a3 + 4);
        v14[4] = v14[4] + *(float *)(a3 + 8);
        v14 += 12;
        --v16;
      }
      while ( v16 );
      qword_1E5DD423850(a1, a2, a3, &unk_1E5DD3CE9D8);
      do
      {
        *(v13 - 4) = *(v13 - 4) - *(float *)a3;
        *v13 = *v13 - *(float *)(a3 + 4);
        v13[4] = v13[4] - *(float *)(a3 + 8);
        v13 += 12;
        --v15;
      }
      while ( v15 );
      return;
    }
    goto LABEL_184;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 1056LL))(v9)
    || !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 1048LL))(v9) )
  {
    v94 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 32LL))(v9);
    if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94) + 40) == 117 )
    {
      dword_1E5DD2F9E54 = sub_1E5DCC07330((__int64)v9);
      if ( byte_1E5DD3E8FA7 )
      {
        v95 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL);
        v118 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
        strcpy((char *)v118, "chams_weapon_material_color");
        v96 = (_QWORD *)sub_1E5DCC200C0(28524, (__int64)&v128, &v118);
        v95(qword_1E5DD3EA7F0, *v96 + 48LL);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v97 = (void *)v118;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v97 = *(void **)(v118 - 8);
            if ( (unsigned __int64)(v118 - (_QWORD)v97 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v97);
        }
        v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        si128 = v98;
        LOBYTE(v118) = 0;
        v99 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
        v118 = 0;
        si128 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
        strcpy((char *)v118, "chams_weapon_material_color");
        sub_1E5DCC200C0(28524, (__int64)&v128, &v118);
        v99(qword_1E5DD3EA7F0);
        if ( si128.m128i_i64[1] <= 0xFuLL )
          goto LABEL_179;
        v100 = (void *)v118;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v100 = *(void **)(v118 - 8);
          if ( (unsigned __int64)(v118 - (_QWORD)v100 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        goto LABEL_156;
      }
      if ( !byte_1E5DD3E8FA9 )
        goto LABEL_184;
      v101 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL);
      v118 = 0;
      *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
      v102 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
      si128 = v102;
      strcpy((char *)v118, "chams_weapon_overlay_color");
      v103 = (_QWORD *)sub_1E5DCC200C0(29295, (__int64)&v128, &v118);
      v101(qword_1E5DD3EA7F0, *v103 + 48LL);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v104 = (void *)v118;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v104 = *(void **)(v118 - 8);
          if ( (unsigned __int64)(v118 - (_QWORD)v104 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v104);
      }
      v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      si128 = v98;
      LOBYTE(v118) = 0;
      v105 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
      v118 = 0;
      si128 = 0;
      *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
      si128 = v102;
      strcpy((char *)v118, "chams_weapon_overlay_color");
      sub_1E5DCC200C0(29295, (__int64)&v128, &v118);
      v105(qword_1E5DD3EA7F0);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v100 = (void *)v118;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v100 = *(void **)(v118 - 8);
          if ( (unsigned __int64)(v118 - (_QWORD)v100 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
LABEL_156:
        sub_1E5DD09C290(v100);
      }
    }
    else
    {
      v106 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 32LL))(v9);
      if ( *(_DWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106) + 40) != 138 )
        goto LABEL_184;
      v107 = *(_QWORD *)(a3 + 32);
      if ( !v107 )
        goto LABEL_184;
      v108 = *(_QWORD *)(v107 + 8);
      if ( !v108 || !sub_1E5DD0BDE40(v108, "models/weapons/") )
        goto LABEL_184;
      dword_1E5DD2F9E50 = sub_1E5DCC07330((__int64)v9);
      if ( byte_1E5DD3E8FAB )
      {
        v109 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL);
        v118 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        v110 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
        si128 = v110;
        strcpy((char *)v118, "chams_hands_material_color");
        v111 = (_QWORD *)sub_1E5DCC200C0(29295, (__int64)&v128, &v118);
        v109(qword_1E5DD3EA7F0, *v111 + 48LL);
        if ( si128.m128i_i64[1] > 0xFuLL )
        {
          v112 = (void *)v118;
          if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
          {
            v112 = *(void **)(v118 - 8);
            if ( (unsigned __int64)(v118 - (_QWORD)v112 - 8) > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
          }
          sub_1E5DD09C290(v112);
        }
        v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        si128 = v98;
        LOBYTE(v118) = 0;
        v113 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
        v118 = 0;
        si128 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        si128 = v110;
        strcpy((char *)v118, "chams_hands_material_color");
        sub_1E5DCC200C0(29295, (__int64)&v128, &v118);
        v113(qword_1E5DD3EA7F0);
      }
      else
      {
        if ( !byte_1E5DD3E8FA8 )
          goto LABEL_184;
        v114 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL);
        v118 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v118, "chams_hands_overlay_color");
        v115 = (_QWORD *)sub_1E5DCC200C0(114, (__int64)&v128, &v118);
        v114(qword_1E5DD3EA7F0, *v115 + 48LL);
        if ( si128.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
        v98 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        si128 = v98;
        LOBYTE(v118) = 0;
        v116 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
        v118 = 0;
        si128 = 0;
        *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
        strcpy((char *)v118, "chams_hands_overlay_color");
        sub_1E5DCC200C0(114, (__int64)&v128, &v118);
        v116(qword_1E5DD3EA7F0);
      }
      if ( si128.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
    }
LABEL_179:
    si128 = v98;
    LOBYTE(v118) = 0;
    qword_1E5DD423850(a1, a2, a3, a4);
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL))(qword_1E5DD3EA7F0, v132);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL))(qword_1E5DD3EA7F0);
    return;
  }
  byte_1E5DD3EA664 = 1;
  if ( byte_1E5DD76BC70
    && sub_1E5DCC1D4B0()
    && byte_1E5DD3EA106
    && !byte_1E5DD3EA105
    && dword_1E5DD2FA184 > 0
    && dword_1E5DD2FA184 <= *(_DWORD *)(qword_1E5DD3EA8B8 + 28)
    && (unsigned int)sub_1E5DCC07330((__int64)v9) == dword_1E5DD2FA184 )
  {
    return;
  }
  v118 = 0;
  *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  si128 = v17;
  strcpy((char *)v118, "esp_player_render_distance");
  v18 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v133, &v118) + 48LL);
  v117 = v18;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v19 = (void *)v118;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v19 = *(void **)(v118 - 8);
      if ( (unsigned __int64)(v118 - (_QWORD)v19 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v19);
    v18 = v117;
  }
  v20 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( v18 )
  {
    v21 = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 72LL))(v12);
    v22 = (float *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 72LL))(v9);
    v24 = v21[1] - v22[1];
    v25 = (float)((float)((float)(*v21 - *v22) * (float)(*v21 - *v22)) + (float)(v24 * v24))
        + (float)((float)(v21[2] - v22[2]) * (float)(v21[2] - v22[2]));
    if ( v25 < 0.0 )
      v26 = sub_1E5DD1695E0(v23);
    else
      *(float *)&v26 = fsqrt(v25);
    v118 = 0;
    si128 = 0;
    *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
    si128 = v17;
    strcpy((char *)v118, "esp_player_render_distance");
    v27 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v133, &v118) + 48LL);
    v117 = v27;
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v28 = (void *)v118;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v28 = *(void **)(v118 - 8);
        if ( (unsigned __int64)(v118 - (_QWORD)v28 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v28);
      v27 = v117;
    }
    si128 = v20;
    LOBYTE(v118) = 0;
    if ( (int)*(float *)&v26 >= v27 )
      goto LABEL_184;
  }
  v29 = sub_1E5DCC07330((__int64)v9);
  v117 = v29;
  if ( v29 >= 0 && v29 <= *(_DWORD *)(qword_1E5DD3EA8B8 + 28) )
  {
    v118 = 0;
    si128 = 0;
    v30 = sub_1E5DCC108E0(0x20u);
    *(_QWORD *)&v118 = v30;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
    *(_OWORD *)v30 = *(_OWORD *)"esp_player_ignore";
    *(_WORD *)(v30 + 16) = (unsigned __int8)aEspPlayerIgnor[16];
    v31 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0((unsigned __int8)aEspPlayerIgnor[16], (__int64)v133, &v118) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v32 = (void *)v118;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v32 = *(void **)(v118 - 8);
        if ( (unsigned __int64)(v118 - (_QWORD)v32 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v32);
    }
    si128 = v20;
    LOBYTE(v118) = 0;
    v33 = (__int64)v117 << 8;
    v121 = *(_WORD *)((char *)&qword_1E5DD43E2A0[13863] + v33);
    v120 = *((_BYTE *)&qword_1E5DD43E2A0[13863] + v33 + 2);
    v117 = 0;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 0;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( (_BYTE)v121 )
          goto LABEL_184;
      }
    }
    v117 = 1;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 1;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( HIBYTE(v121) )
          goto LABEL_184;
      }
    }
    v117 = 2;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 2;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( (sub_1E5DCC07430((__int64)v9) & 0x8000) != 0 )
          goto LABEL_184;
      }
    }
    v117 = 3;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 3;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( v9[508] == 8 )
          goto LABEL_184;
      }
    }
    v117 = 4;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 4;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( v120 )
          goto LABEL_184;
      }
    }
    v117 = 5;
    if ( sub_1E5DCC0ECD0(v31, (unsigned __int8 *)&v117) )
    {
      v117 = 5;
      if ( *(_BYTE *)sub_1E5DCC0EF20(v31, (unsigned __int8 *)&v117) )
      {
        if ( (*(_BYTE *)sub_1E5DCC07100((__int64)v9) & 0x20) != 0 )
          goto LABEL_184;
      }
    }
  }
  if ( byte_1E5DD3E8FAA && byte_1E5DD3EA0BB )
  {
    v34 = sub_1E5DCC07330((__int64)v9);
    if ( (unsigned __int64)v34 >= 0x81 )
      sub_1E5DCC15010();
    v35 = (&off_1E5DD3D4AC0)[5 * v34 + 10];
    if ( v35 )
    {
      v36 = (char *)(&off_1E5DD3D4AC0)[5 * v34 + 7][((unsigned __int64)(&off_1E5DD3D4AC0)[5 * v34 + 8] - 1)
                                                  & ((unsigned __int64)(&off_1E5DD3D4AC0)[5 * v34 + 9] + (_QWORD)v35 - 1)]
          + 36;
LABEL_185:
      qword_1E5DD423850(a1, a2, a3, v36);
      return;
    }
  }
  v37 = false;
  if ( byte_1E5DD76BC70 )
  {
    v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
    strcpy((char *)&v130, "chams_enable");
    BYTE13(v130) = 0;
    HIWORD(v130) = 0;
    v8 = 1;
    v124 = 1;
    v117 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v133, &v130) + 48LL) )
    {
      if ( sub_1E5DCC1D4B0() )
        v37 = true;
    }
  }
  if ( (v8 & 1) != 0 )
  {
    v124 = v8 & 0xFFFFFFFE;
    if ( v131.m128i_i64[1] > 0xFuLL )
    {
      v38 = (void *)v130;
      if ( (unsigned __int64)(v131.m128i_i64[1] + 1) >= 0x1000 )
      {
        v38 = *(void **)(v130 - 8);
        if ( (unsigned __int64)(v130 - (_QWORD)v38 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v38);
    }
    v131 = v20;
    LOBYTE(v130) = 0;
  }
  if ( !v37
    || (v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8C0 + 48LL))(qword_1E5DD3EA8C0, 0),
        v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA818 + 816LL))(qword_1E5DD3EA818),
        v136 = v40,
        sub_1E5DCC193E0((__int64)&qword_1E5DD3EA0C0, v41),
        !v42)
    || !v39
    || !v40 )
  {
LABEL_184:
    v36 = a4;
    goto LABEL_185;
  }
  v43 = sub_1E5DCC07400((__int64)v9);
  v44 = *(_DWORD *)(sub_1E5DCC190E0(qword_1E5DD43E2A0, v43) + 32);
  v117 = v44;
  v131 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(&v130, "chams_overla", 12);
  HIDWORD(v130) = (unsigned __int8)aChamsOverlay[12];
  v45 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v122, &v130) + 48LL);
  if ( v131.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v130, (void *)v130, v131.m128i_i64[1]);
  v131 = v20;
  LOBYTE(v130) = 0;
  if ( v45 )
  {
    v46 = v45 - 1;
    if ( v46 )
    {
      v47 = v46 - 1;
      if ( v47 )
      {
        v48 = v47 - 1;
        if ( v48 )
        {
          if ( v48 == 1 )
            v125 = qword_1E5DD3EA0F0;
          else
            v125 = v136;
        }
        else
        {
          v125 = qword_1E5DD3EA0C0;
        }
      }
      else
      {
        v125 = qword_1E5DD3EA0E8;
      }
    }
    else
    {
      v125 = qword_1E5DD3EA0E0;
    }
  }
  else
  {
    v125 = 0;
  }
  v139 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  qmemcpy(v137, "chams_materi", sizeof(v137));
  v138 = *(unsigned __int16 *)"al";
  v49 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v122, v137) + 48LL);
  if ( v139.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)v137, *(void **)v137, v139.m128i_i64[1]);
  v139 = v20;
  v137[0] = 0;
  if ( v49 )
  {
    v50 = v49 - 1;
    if ( v50 )
    {
      if ( v50 == 1 )
        v7 = qword_1E5DD3EA0D8;
    }
    else
    {
      v7 = qword_1E5DD3EA0D0;
    }
  }
  else
  {
    v7 = qword_1E5DD3EA0C8;
  }
  v122 = 0;
  v128 = 0;
  v129 = 0;
  *(_QWORD *)&v128 = sub_1E5DCC108E0(0x20u);
  v129 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v128, "chams_material_color_options");
  v51 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v126, &v128);
  v52 = *(_QWORD *)v51;
  v53 = *(_DWORD *)(*(_QWORD *)v51 + 48LL);
  v54 = v129.m128i_i32[2];
  if ( v129.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v128, (void *)v128, v129.m128i_i64[1]);
  v129 = v20;
  LOBYTE(v128) = 0;
  if ( v53 )
  {
    v55 = v53 - 1;
    if ( v55 )
    {
      if ( v55 == 1 )
      {
        sub_1E5DCC19040(
          (__int64)&v122,
          (float)(unsigned __int8)v44 / 255.0,
          (float)BYTE1(v117) / 255.0,
          (float)BYTE2(v117) / 255.0,
          1065353216);
        v56.m128_i32[0] = v122.m128i_i32[0];
        v57 = *(float *)&v122.m128i_i32[1];
        v58 = *(float *)&v122.m128i_i32[2];
        v59 = *(float *)&v122.m128i_i32[3];
      }
      else
      {
        v59 = *(float *)&v122.m128i_i32[3];
        v58 = *(float *)&v122.m128i_i32[2];
        v57 = *(float *)&v122.m128i_i32[1];
        v56.m128_i32[0] = v122.m128i_i32[0];
      }
    }
    else
    {
      v56 = *(__m128 *)sub_1E5DCC1D440(v52, &v126, v54);
      v59 = _mm_shuffle_ps(v56, v56, 255).m128_f32[0];
      v58 = _mm_shuffle_ps(v56, v56, 170).m128_f32[0];
      v57 = _mm_shuffle_ps(v56, v56, 85).m128_f32[0];
    }
  }
  else
  {
    v118 = 0;
    si128 = 0;
    *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v118, "chams_material_color");
    v60 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(1919904879, (__int64)&v126, &v118) + 48LL);
    v142 = 0;
    v143 = 0;
    *(_QWORD *)&v142 = sub_1E5DCC108E0(0x20u);
    v143 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v142, "chams_material_color");
    v61 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(1919904879, (__int64)&v126, &v142) + 52LL);
    sub_1E5DCC0CA20((__int64)&v134, (__int64)&xmmword_1E5DD243CE8);
    v63 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(v62, (__int64)&v126, &v134) + 56LL);
    v140 = 0;
    v141 = 0;
    *(_QWORD *)&v140 = sub_1E5DCC108E0(0x20u);
    v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v140, "chams_material_color");
    v64 = sub_1E5DCC1E9A0(1919904879, (__int64)&v140);
    sub_1E5DCC19040((__int64)&v122, v60, v61, v63, *(_DWORD *)(v64 + 12));
    v56.m128_i32[0] = v122.m128i_i32[0];
    v57 = *(float *)&v122.m128i_i32[1];
    v58 = *(float *)&v122.m128i_i32[2];
    v59 = *(float *)&v122.m128i_i32[3];
    sub_1E5DCC10CE0((__int64)&v140);
    sub_1E5DCC10CE0((__int64)&v134);
    sub_1E5DCC10CE0((__int64)&v142);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
  }
  v118 = 0;
  si128 = 0;
  *(_QWORD *)&v118 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AF0);
  strcpy((char *)v118, "chams_material_color_override_priority");
  v65 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v118) + 48LL);
  v134 = 0;
  v135 = 0;
  *(_QWORD *)&v134 = sub_1E5DCC108E0(0x30u);
  v135 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
  strcpy((char *)v134, "chams_material_color_override_friend");
  v66 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v126, &v134) + 48LL);
  v67 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v9) + 13863]);
  v122.m128i_i64[0] = __PAIR64__(LODWORD(v57), v56.m128_u32[0]);
  v122.m128i_i64[1] = __PAIR64__(LODWORD(v59), LODWORD(v58));
  v68 = sub_1E5DCC07330((__int64)v9);
  v69 = *(__m128 *)sub_1E5DCC19DE0(&v128, &v122, qword_1E5DD43E2A0[32 * (__int64)v68 + 13863], v67, v66, v65);
  sub_1E5DCC10CE0((__int64)&v134);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
  v144[0] = v69.m128_i32[0];
  v144[1] = _mm_shuffle_ps(v69, v69, 85).m128_u32[0];
  v144[2] = _mm_shuffle_ps(v69, v69, 170).m128_u32[0];
  v144[3] = _mm_shuffle_ps(v69, v69, 255).m128_u32[0];
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 72LL))(v136);
  qword_1E5DD423850(a1, a2, a3, a4);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL))(qword_1E5DD3EA7F0, v144);
    v71 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
    v126 = 0;
    v127 = 0;
    *(_QWORD *)&v126 = sub_1E5DCC108E0(0x20u);
    v127 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v126, "chams_material_color");
    sub_1E5DCC200C0(1919904879, (__int64)&v128, &v126);
    v71(qword_1E5DD3EA7F0);
    if ( v127.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v126, (void *)v126, v127.m128i_i64[1]);
    v127 = v20;
    LOBYTE(v126) = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA808 + 8LL))(qword_1E5DD3EA808, v7, 0);
    v72 = a4;
    qword_1E5DD423850(a1, a2, a3, a4);
  }
  else
  {
    v72 = a4;
  }
  LOBYTE(v70) = 1;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA808 + 184LL))(qword_1E5DD3EA808, v70);
  v73 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F8 + 144LL))(qword_1E5DD3EA7F8);
  v122 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283FA0);
  sub_1E5DCC1E820(v137, v73, &v122);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA7F8 + 160LL))(qword_1E5DD3EA7F8, *(_QWORD *)v137);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1E5DD3EA7F8 + 176LL))(qword_1E5DD3EA7F8, 0, 0);
  v122 = 0;
  v126 = 0;
  v127 = 0;
  *(_QWORD *)&v126 = sub_1E5DCC108E0(0x20u);
  v127 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  strcpy((char *)v126, "chams_overlay_color_options");
  v74 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v128, &v126);
  v75 = *(_QWORD *)v74;
  v76 = *(_DWORD *)(*(_QWORD *)v74 + 48LL);
  v77 = v127.m128i_i32[2];
  if ( v127.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v126, (void *)v126, v127.m128i_i64[1]);
  v127 = v20;
  LOBYTE(v126) = 0;
  if ( v76 )
  {
    v78 = v76 - 1;
    if ( v78 )
    {
      if ( v78 == 1 )
      {
        sub_1E5DCC19040(
          (__int64)&v122,
          (float)(unsigned __int8)v44 / 255.0,
          (float)BYTE1(v117) / 255.0,
          (float)BYTE2(v117) / 255.0,
          1065353216);
        v79.m128_i32[0] = v122.m128i_i32[0];
        v80 = *(float *)&v122.m128i_i32[1];
        v81 = *(float *)&v122.m128i_i32[2];
        v82 = *(float *)&v122.m128i_i32[3];
      }
      else
      {
        v82 = *(float *)&v122.m128i_i32[3];
        v81 = *(float *)&v122.m128i_i32[2];
        v80 = *(float *)&v122.m128i_i32[1];
        v79.m128_i32[0] = v122.m128i_i32[0];
      }
    }
    else
    {
      v79 = *(__m128 *)sub_1E5DCC1D440(v75, &v128, v77);
      v82 = _mm_shuffle_ps(v79, v79, 255).m128_f32[0];
      v81 = _mm_shuffle_ps(v79, v79, 170).m128_f32[0];
      v80 = _mm_shuffle_ps(v79, v79, 85).m128_f32[0];
    }
  }
  else
  {
    sub_1E5DCC0CA60((__int64)&v122);
    sub_1E5DCC0CA90(v122.m128i_i64, (__int64)&xmmword_1E5DD243D00, 0x13u);
    v79.m128_i32[0] = *(_DWORD *)(*(_QWORD *)sub_1E5DCC200C0(v83, (__int64)&v128, &v122) + 48LL);
    v118 = 0;
    si128 = 0;
    *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v118, "chams_overlay_color");
    v80 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(114, (__int64)&v128, &v118) + 52LL);
    v140 = 0;
    v141 = 0;
    *(_QWORD *)&v140 = sub_1E5DCC108E0(0x20u);
    v141 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v140, "chams_overlay_color");
    v81 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(114, (__int64)&v128, &v140) + 56LL);
    v142 = 0;
    v143 = 0;
    *(_QWORD *)&v142 = sub_1E5DCC108E0(0x20u);
    v143 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v142, "chams_overlay_color");
    v82 = *(float *)(*(_QWORD *)sub_1E5DCC200C0(114, (__int64)&v128, &v142) + 60LL);
    sub_1E5DCC10CE0((__int64)&v142);
    sub_1E5DCC10CE0((__int64)&v140);
    sub_1E5DCC10CE0((__int64)&v118);
    sub_1E5DCC10CE0((__int64)&v122);
  }
  v118 = 0;
  si128 = 0;
  *(_QWORD *)&v118 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AE0);
  strcpy((char *)v118, "chams_overlay_color_override_priority");
  v84 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v118) + 48LL);
  v134 = 0;
  v135 = 0;
  *(_QWORD *)&v134 = sub_1E5DCC108E0(0x30u);
  v135 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
  strcpy((char *)v134, "chams_overlay_color_override_friend");
  v85 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v128, &v134) + 48LL);
  v86 = BYTE1(qword_1E5DD43E2A0[32 * (__int64)(int)sub_1E5DCC07330((__int64)v9) + 13863]);
  v122.m128i_i64[0] = __PAIR64__(LODWORD(v80), v79.m128_u32[0]);
  v122.m128i_i64[1] = __PAIR64__(LODWORD(v82), LODWORD(v81));
  v87 = sub_1E5DCC07330((__int64)v9);
  v88 = *(__m128 *)sub_1E5DCC19DE0(&v126, &v122, qword_1E5DD43E2A0[32 * (__int64)v87 + 13863], v86, v85, v84);
  if ( v135.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v134, (void *)v134, v135.m128i_i64[1]);
  v135 = v20;
  LOBYTE(v134) = 0;
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
  v133[0] = v88.m128_i32[0];
  v133[1] = _mm_shuffle_ps(v88, v88, 85).m128_u32[0];
  v133[2] = _mm_shuffle_ps(v88, v88, 170).m128_u32[0];
  v133[3] = _mm_shuffle_ps(v88, v88, 255).m128_u32[0];
  v123 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(&v122, "chams_overla", 12);
  v122.m128i_i32[3] = (unsigned __int8)aChamsOverlay[12];
  v89 = v124 | 2;
  v117 = v124 | 2;
  v90 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v128, &v122);
  v91 = v125;
  v92 = *(int *)(*(_QWORD *)v90 + 48LL) > 0 && v125;
  if ( (v89 & 2) != 0 )
  {
    if ( v123.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v122, (void *)v122.m128i_i64[0], v123.m128i_i64[1]);
    v123 = v20;
    v122.m128i_i8[0] = 0;
  }
  if ( v92 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL))(qword_1E5DD3EA7F0, v133);
    v93 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL);
    v118 = 0;
    si128 = 0;
    *(_QWORD *)&v118 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v118, "chams_overlay_color");
    sub_1E5DCC200C0(114, (__int64)&v126, &v118);
    v93(qword_1E5DD3EA7F0);
    if ( si128.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v118, (void *)v118, si128.m128i_i64[1]);
    si128 = v20;
    LOBYTE(v118) = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA808 + 8LL))(qword_1E5DD3EA808, v91, 0);
    qword_1E5DD423850(a1, a2, a3, v72);
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA808 + 184LL))(qword_1E5DD3EA808, 0);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)qword_1E5DD3EA808 + 8LL))(qword_1E5DD3EA808, 0, 0);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)qword_1E5DD3EA7F0 + 48LL))(qword_1E5DD3EA7F0, v132);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA7F0 + 32LL))(qword_1E5DD3EA7F0);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 72LL))(v136);
  sub_1E5DCC20360((__int64)v137);
}

