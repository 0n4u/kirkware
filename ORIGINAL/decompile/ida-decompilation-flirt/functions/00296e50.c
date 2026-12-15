// RVA 0x296E50  EA 0x1E5DCE96E50  size 6815
// name sub_1E5DCE96E50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE96E50(_BYTE *a1)
{
  __int64 result; // rax
  char v3; // di
  void *v4; // rcx
  size_t v5; // r8
  size_t v6; // r8
  size_t v7; // r8
  const void **v8; // rax
  void *v9; // rcx
  __m128i v10; // xmm11
  ULONGLONG TickCount64; // rax
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm2_4
  int v15; // eax
  int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rcx
  char v20; // bl
  __int64 v21; // rax
  int v22; // eax
  const void **v23; // rax
  const void **v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  const void **v28; // rax
  const void **v29; // rax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  __int128 *v32; // rdx
  _QWORD *v33; // rcx
  char v34; // bl
  const void **v35; // rax
  const void **v36; // rax
  _QWORD *v37; // rax
  __int128 *v38; // rdx
  _QWORD *v39; // rcx
  char v40; // bl
  const void **v41; // rax
  const void **v42; // rax
  _QWORD *v43; // rax
  __int128 *v44; // rdx
  _QWORD *v45; // rcx
  char v46; // bl
  void *v47; // rcx
  const char *v48; // rax
  const void **v49; // rax
  __int128 v50; // xmm7
  __m128i v51; // xmm6
  __int128 *v52; // rdx
  size_t v53; // r14
  size_t v54; // r12
  void **v55; // rax
  __int128 *v56; // rcx
  size_t v57; // r15
  unsigned __int64 v58; // rbx
  __int128 *v59; // rsi
  __int128 *v60; // rdx
  _QWORD *v61; // rax
  void *v62; // rcx
  unsigned __int8 *v63; // rax
  __int64 v64; // rbx
  float v65; // xmm0_4
  __m128 v66; // xmm7
  __m128 v67; // xmm6
  float v68; // xmm1_4
  __int64 v69; // rbx
  __int64 v70; // r10
  unsigned int v71; // eax
  __int64 v72; // r9
  __int64 v73; // rcx
  __m128 v74; // xmm5
  __m128 v75; // xmm4
  __m128 v76; // xmm3
  __m128 v77; // xmm2
  __int64 v78; // r10
  __int64 v79; // r8
  float *v80; // r10
  int v81; // eax
  __int64 v82; // r8
  __int64 v83; // r10
  __m128 Time_8; // [rsp+50h] [rbp-B0h] BYREF
  __m128 v85; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v86; // [rsp+70h] [rbp-90h]
  __int128 v87; // [rsp+80h] [rbp-80h] BYREF
  __m128i v88; // [rsp+90h] [rbp-70h]
  __int128 v89; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v90; // [rsp+B0h] [rbp-50h]
  __int128 v91; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v92; // [rsp+D0h] [rbp-30h]
  __int128 v93; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v94; // [rsp+F0h] [rbp-10h]
  __int128 v95; // [rsp+100h] [rbp+0h] BYREF
  __m128i si128; // [rsp+110h] [rbp+10h]
  void *Src[2]; // [rsp+120h] [rbp+20h] BYREF
  size_t Size[2]; // [rsp+130h] [rbp+30h]
  __m128i v99; // [rsp+140h] [rbp+40h] BYREF
  __int128 v100; // [rsp+150h] [rbp+50h] BYREF
  size_t v101[2]; // [rsp+160h] [rbp+60h]
  __int128 v102; // [rsp+170h] [rbp+70h] BYREF
  __m128i v103; // [rsp+180h] [rbp+80h]
  __int128 v104; // [rsp+190h] [rbp+90h] BYREF
  size_t v105; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v106; // [rsp+1A8h] [rbp+A8h]
  __int128 v107; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v108; // [rsp+1C0h] [rbp+C0h]
  __int128 v109; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i v110; // [rsp+1E0h] [rbp+E0h]
  __int128 v111; // [rsp+1F0h] [rbp+F0h] BYREF
  size_t v112; // [rsp+200h] [rbp+100h]
  unsigned __int64 v113; // [rsp+208h] [rbp+108h]
  __int128 v114; // [rsp+210h] [rbp+110h] BYREF
  __int128 v115; // [rsp+220h] [rbp+120h]
  __int128 v116; // [rsp+230h] [rbp+130h] BYREF
  __int128 v117; // [rsp+240h] [rbp+140h]
  _OWORD v118[2]; // [rsp+250h] [rbp+150h] BYREF
  struct tm v119; // [rsp+270h] [rbp+170h] BYREF
  _QWORD v120[4]; // [rsp+298h] [rbp+198h] BYREF
  const void *v121[4]; // [rsp+2B8h] [rbp+1B8h] BYREF
  _QWORD v122[4]; // [rsp+2D8h] [rbp+1D8h] BYREF
  _QWORD v123[4]; // [rsp+2F8h] [rbp+1F8h] BYREF
  _QWORD v124[4]; // [rsp+318h] [rbp+218h] BYREF
  _QWORD v125[4]; // [rsp+338h] [rbp+238h] BYREF
  _QWORD v126[5]; // [rsp+358h] [rbp+258h] BYREF
  _BYTE v127[16]; // [rsp+380h] [rbp+280h] BYREF
  _BYTE v128[8]; // [rsp+390h] [rbp+290h] BYREF
  _BYTE v129[376]; // [rsp+398h] [rbp+298h] BYREF
  unsigned __int64 v130; // [rsp+558h] [rbp+458h] BYREF
  __int64 v131; // [rsp+560h] [rbp+460h]
  __int64 v132; // [rsp+568h] [rbp+468h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v95, "menu_watermark");
  HIBYTE(v95) = 0;
  result = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v85, &v95);
  v3 = *(_BYTE *)(*(_QWORD *)result + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v95;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v95 - 8);
      if ( (unsigned __int64)(v95 - (_QWORD)v4 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    result = j_j_j__free_base(v4);
  }
  if ( v3 )
  {
    Time_8.m128_u64[0] = 0xAEEC6DF8E389A9F6uLL;
    Time_8.m128_u64[1] = 0x972C3BA9F9BAF6A8uLL;
    v99.m128i_i64[0] = 0xCB9F199D91EACC85uLL;
    v99.m128i_i64[1] = 0x972C3BCC9AD380DAuLL;
    Time_8 = _mm_xor_ps((__m128)_mm_load_si128(&v99), Time_8);
    *(_OWORD *)Src = 0;
    *(_OWORD *)Size = 0;
    v5 = -1;
    do
      ++v5;
    while ( Time_8.m128_i8[v5] );
    sub_1E5DCC0CA90(Src, &Time_8, v5);
    Time_8.m128_u64[0] = 0xCB9F19FFE486AFABuLL;
    Time_8.m128_u64[1] = 0x972C3BCC9AD380DAuLL;
    v99.m128i_i64[0] = 0xCB9F199D91EACC85uLL;
    v99.m128i_i64[1] = 0x972C3BCC9AD380DAuLL;
    Time_8 = _mm_xor_ps((__m128)_mm_load_si128(&v99), Time_8);
    v100 = 0;
    *(_OWORD *)v101 = 0;
    v6 = -1;
    do
      ++v6;
    while ( Time_8.m128_i8[v6] );
    sub_1E5DCC0CA90(&v100, &Time_8, v6);
    v102 = 0;
    v103 = 0;
    v7 = -1;
    do
      ++v7;
    while ( a1[v7] );
    sub_1E5DCC0CA90(&v102, a1, v7);
    v8 = sub_1E5DCC20E50((const void **)&v102, 0, " | ", 3u);
    v91 = 0;
    v92 = 0u;
    v91 = *(_OWORD *)v8;
    v92 = *((_OWORD *)v8 + 1);
    *(_BYTE *)v8 = 0;
    v8[2] = nullptr;
    v8[3] = (const void *)15;
    if ( v103.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v102;
      if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v102 - 8);
        if ( (unsigned __int64)(v102 - (_QWORD)v9 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v9);
    }
    v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    v103 = v10;
    LOBYTE(v102) = 0;
    v95 = 0;
    si128.m128i_i64[0] = 0;
    v99.m128i_i64[0] = 15;
    si128.m128i_i64[1] = 15;
    LOBYTE(v95) = 0;
    v111 = 0;
    v112 = 0;
    v132 = 15;
    v113 = 15;
    LOBYTE(v111) = 0;
    v104 = 0;
    v105 = 0;
    v131 = 15;
    v106 = 15;
    LOBYTE(v104) = 0;
    v109 = 0;
    v110.m128i_i64[0] = 0;
    v110.m128i_i64[1] = 15;
    LOBYTE(v109) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 216LL))(qword_1E5DD3EA8A8) )
    {
      TickCount64 = GetTickCount64();
      if ( (TickCount64 & 0x8000000000000000uLL) != 0LL )
        v12 = (float)(int)(TickCount64 & 1 | (TickCount64 >> 1)) + (float)(int)(TickCount64 & 1 | (TickCount64 >> 1));
      else
        v12 = (float)(int)TickCount64;
      v13 = v12 / 1000.0;
      if ( (float)(v13 - *(float *)&dword_1E5DD76C730) >= 1.0 )
      {
        dword_1E5DD76C730 = LODWORD(v13);
        v14 = *(float *)(qword_1E5DD3EA8B8 + 8);
        if ( v14 <= 0.0 )
          v15 = 0;
        else
          v15 = (int)(float)(1.0 / v14);
        dword_1E5DD76C530 = v15;
        v16 = 0;
        v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
        if ( (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v17) )
        {
          v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 576LL))(qword_1E5DD3EA8A8);
          if ( v18 )
            v16 = (int)(float)((*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 72LL))(v18, 0) * 1000.0);
        }
        dword_1E5DD76C21C = v16;
      }
      v87 = 0;
      v88 = 0;
      *(_QWORD *)&v87 = sub_1E5DCC108E0(0x20u);
      v88 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v87, "menu_watermark_extras");
      v19 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v85, &v87) + 48LL);
      LODWORD(v130) = 0;
      v20 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v19, (__int64)&v89, (unsigned __int8 *)&v130) + 20LL);
      if ( v88.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v87, (void *)v87, v88.m128i_i64[1]);
      v88 = v10;
      LOBYTE(v87) = 0;
      if ( v20 )
      {
        v21 = qword_1E5DD76C1B0;
        if ( (qword_1E5DD76C1B0
           || (v21 = (*(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)qword_1E5DD3EA888 + 136LL))(
                       qword_1E5DD3EA888,
                       "fps_max"),
               (qword_1E5DD76C1B0 = v21) != 0))
          && (v22 = *(_DWORD *)(v21 + 88) ^ v21) != 0 )
        {
          v27 = sub_1E5DCC17160(v124, v22);
          v28 = (const void **)sub_1E5DCC17160(v123, dword_1E5DD76C530);
          v29 = sub_1E5DCC20E50(v28, 0, " | ", 3u);
          v107 = 0;
          v108 = 0;
          v107 = *(_OWORD *)v29;
          v108 = *((__m128i *)v29 + 1);
          v29[3] = (const void *)15;
          *(_BYTE *)v29 = 0;
          v29[2] = nullptr;
          v30 = sub_1E5DCC2A7F0(&v107, " / ", 3u);
          v118[0] = *(_OWORD *)v30;
          v118[1] = *((_OWORD *)v30 + 1);
          v30[3] = 15;
          *(_BYTE *)v30 = 0;
          v30[2] = 0;
          sub_1E5DCC62CC0((char *)v120, (unsigned __int8)v130, v118, v27);
          v31 = sub_1E5DCC2A7F0(v120, " fps", 4u);
          v89 = *(_OWORD *)v31;
          v90 = *((_OWORD *)v31 + 1);
          *(_BYTE *)v31 = 0;
          v31[2] = 0;
          v31[3] = 15;
          sub_1E5DCC1EB30((__int64)&v104, (__int64)&v89);
          sub_1E5DCC10CE0((__int64)&v89);
          sub_1E5DCC10CE0((__int64)v120);
          sub_1E5DCC10CE0((__int64)v118);
          sub_1E5DCC10CE0((__int64)&v107);
          sub_1E5DCC10CE0((__int64)v123);
          v26 = v124;
        }
        else
        {
          v23 = (const void **)sub_1E5DCC17160(v122, dword_1E5DD76C530);
          v24 = sub_1E5DCC20E50(v23, 0, " | ", 3u);
          v114 = 0;
          v115 = 0;
          v114 = *(_OWORD *)v24;
          v115 = *((_OWORD *)v24 + 1);
          v24[3] = (const void *)15;
          *(_BYTE *)v24 = 0;
          v24[2] = nullptr;
          v25 = sub_1E5DCC2A7F0(&v114, " fps", 4u);
          v89 = *(_OWORD *)v25;
          v90 = *((_OWORD *)v25 + 1);
          *(_BYTE *)v25 = 0;
          v25[2] = 0;
          v25[3] = 15;
          sub_1E5DCC1EB30((__int64)&v104, (__int64)&v89);
          sub_1E5DCC10CE0((__int64)&v89);
          sub_1E5DCC10CE0((__int64)&v114);
          v26 = v122;
        }
        sub_1E5DCC10CE0((__int64)v26);
        v32 = &v104;
        if ( v106 > 0xF )
          v32 = (__int128 *)v104;
        sub_1E5DCC2A7F0(&v91, v32, v105);
        v131 = v106;
      }
      v87 = 0;
      v88 = 0;
      *(_QWORD *)&v87 = sub_1E5DCC108E0(0x20u);
      v88 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v87, "menu_watermark_extras");
      v33 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v89, &v87) + 48LL);
      LODWORD(v130) = 1;
      v34 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v33, (__int64)&v85, (unsigned __int8 *)&v130) + 20LL);
      if ( v88.m128i_i64[1] > 0xFuLL )
        std::string::_Deallocate_for_capacity((__int64)&v87, (void *)v87, v88.m128i_i64[1]);
      v88 = v10;
      LOBYTE(v87) = 0;
      if ( v34 )
      {
        v35 = (const void **)sub_1E5DCC17160(
                               v125,
                               (int)(float)((float)(1.0 / (float)*(double *)(qword_1E5DD3EA8B8 + 40)) + 0.5));
        v36 = sub_1E5DCC20E50(v35, 0, " | ", 3u);
        v85 = 0;
        v86 = 0;
        v85 = *(__m128 *)v36;
        v86 = *((__m128i *)v36 + 1);
        v36[3] = (const void *)15;
        *(_BYTE *)v36 = 0;
        v36[2] = nullptr;
        v37 = sub_1E5DCC2A7F0(&v85, " TPS", 4u);
        v89 = *(_OWORD *)v37;
        v90 = *((_OWORD *)v37 + 1);
        *(_BYTE *)v37 = 0;
        v37[2] = 0;
        v37[3] = 15;
        sub_1E5DCC1EB30((__int64)&v95, (__int64)&v89);
        if ( *((_QWORD *)&v90 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v89, (void *)v89, *((__int64 *)&v90 + 1));
        if ( v86.m128i_i64[1] > 0xFuLL )
          std::string::_Deallocate_for_capacity((__int64)&v85, (void *)v85.m128_u64[0], v86.m128i_i64[1]);
        v86 = v10;
        v85.m128_i8[0] = 0;
        sub_1E5DCC10CE0((__int64)v125);
        v38 = &v95;
        if ( si128.m128i_i64[1] > 0xFuLL )
          v38 = (__int128 *)v95;
        sub_1E5DCC2A7F0(&v91, v38, si128.m128i_u64[0]);
        v99.m128i_i64[0] = si128.m128i_i64[1];
      }
      v107 = 0;
      v108 = 0;
      *(_QWORD *)&v107 = sub_1E5DCC108E0(0x20u);
      v108 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
      strcpy((char *)v107, "menu_watermark_extras");
      v39 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v89, &v107) + 48LL);
      LODWORD(v130) = 2;
      v40 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v39, (__int64)&v85, (unsigned __int8 *)&v130) + 20LL);
      sub_1E5DCC10CE0((__int64)&v107);
      if ( v40 )
      {
        v41 = (const void **)sub_1E5DCC17160(v126, dword_1E5DD76C21C);
        v42 = sub_1E5DCC20E50(v41, 0, " | ", 3u);
        v116 = 0;
        v117 = 0;
        v116 = *(_OWORD *)v42;
        v117 = *((_OWORD *)v42 + 1);
        v42[3] = (const void *)15;
        *(_BYTE *)v42 = 0;
        v42[2] = nullptr;
        v43 = sub_1E5DCC2A7F0(&v116, " ms", 3u);
        v89 = *(_OWORD *)v43;
        v90 = *((_OWORD *)v43 + 1);
        *(_BYTE *)v43 = 0;
        v43[2] = 0;
        v43[3] = 15;
        sub_1E5DCC1EB30((__int64)&v111, (__int64)&v89);
        if ( *((_QWORD *)&v90 + 1) > 0xFu )
          std::string::_Deallocate_for_capacity((__int64)&v89, (void *)v89, *((__int64 *)&v90 + 1));
        sub_1E5DCC10CE0((__int64)&v116);
        sub_1E5DCC10CE0((__int64)v126);
        v44 = &v111;
        if ( v113 > 0xF )
          v44 = (__int128 *)v111;
        sub_1E5DCC2A7F0(&v91, v44, v112);
        v132 = v113;
      }
    }
    v102 = 0;
    v103 = 0;
    *(_QWORD *)&v102 = sub_1E5DCC108E0(0x20u);
    v103 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
    strcpy((char *)v102, "menu_watermark_extras");
    v45 = (_QWORD *)(*(_QWORD *)sub_1E5DCC0F9E0(115, (__int64)&v89, &v102) + 48LL);
    LODWORD(v130) = 3;
    v46 = *(_BYTE *)(*(_QWORD *)sub_1E5DCCD1DF0(v45, (__int64)&v85, (unsigned __int8 *)&v130) + 20LL);
    if ( v103.m128i_i64[1] > 0xFuLL )
    {
      v47 = (void *)v102;
      if ( (unsigned __int64)(v103.m128i_i64[1] + 1) >= 0x1000 )
      {
        v47 = *(void **)(v102 - 8);
        if ( (unsigned __int64)(v102 - (_QWORD)v47 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      j_j_j__free_base(v47);
    }
    if ( v46 )
    {
      Time_8.m128_u64[0] = Xtime_get_ticks() / 10000000;
      v119 = *gmtime32((const __time32_t *)&Time_8);
      sub_1E5DCC79690((__int64)v127, 1);
      *(_QWORD *)&v89 = &v119;
      v48 = "%I:%M %p";
      *((_QWORD *)&v89 + 1) = "%I:%M %p";
      *(_QWORD *)&v90 = "%I:%M %p";
      do
        ++v48;
      while ( *v48 );
      *(_QWORD *)&v90 = v48;
      sub_1E5DCEE3500(v128, &v89);
      sub_1E5DCC39A80((__int64)v129, (__int64)v121);
      v49 = sub_1E5DCC20E50(v121, 0, " | ", 3u);
      v50 = *(_OWORD *)v49;
      v51 = *((__m128i *)v49 + 1);
      *(_BYTE *)v49 = 0;
      v49[2] = nullptr;
      v49[3] = (const void *)15;
      v109 = v50;
      v110 = v51;
      sub_1E5DCC10CE0((__int64)v121);
      v52 = &v109;
      if ( _mm_srli_si128(v51, 8).m128i_u64[0] > 0xF )
        v52 = (__int128 *)v50;
      sub_1E5DCC2A7F0(&v91, v52, v51.m128i_u64[0]);
      sub_1E5DCC734C0((__int64)v127);
    }
    v53 = Size[0];
    v54 = v101[0];
    if ( 0x7FFFFFFFFFFFFFFFLL - Size[0] >= v101[0] )
    {
      v55 = Src;
      if ( Size[1] > 0xF )
        v55 = (void **)Src[0];
      v130 = (unsigned __int64)v55;
      v56 = &v100;
      if ( v101[1] > 0xF )
        v56 = (__int128 *)v100;
      Time_8.m128_u64[0] = (unsigned __int64)v56;
      v87 = 0;
      v88 = 0;
      v57 = v101[0] + Size[0];
      v58 = 15;
      v59 = &v87;
      if ( v101[0] + Size[0] > 0xF )
      {
        v58 = v57 | 0xF;
        if ( (v57 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( v58 < 0x16 )
            v58 = 22;
        }
        else
        {
          v58 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v59 = (__int128 *)sub_1E5DCC108E0(v58 + 1);
        *(_QWORD *)&v87 = v59;
        v55 = (void **)v130;
      }
      v88.m128i_i64[0] = v54 + v53;
      v88.m128i_i64[1] = v58;
      memcpy(v59, v55, v53);
      memcpy((char *)v59 + v53, (const void *)Time_8.m128_u64[0], v54);
      *((_BYTE *)v59 + v57) = 0;
      v60 = &v91;
      if ( *((_QWORD *)&v92 + 1) > 0xFu )
        v60 = (__int128 *)v91;
      v61 = sub_1E5DCC2A7F0(&v87, v60, v92);
      v93 = 0;
      v94 = 0;
      v93 = *(_OWORD *)v61;
      v94 = *((_OWORD *)v61 + 1);
      *(_BYTE *)v61 = 0;
      v61[2] = 0;
      v61[3] = 15;
      if ( v88.m128i_i64[1] > 0xFuLL )
      {
        v62 = (void *)v87;
        if ( (unsigned __int64)(v88.m128i_i64[1] + 1) >= 0x1000 )
        {
          v62 = *(void **)(v87 - 8);
          if ( (unsigned __int64)(v87 - (_QWORD)v62 - 8) > 0x1F )
            invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        }
        j_j_j__free_base(v62);
      }
      v88 = v10;
      LOBYTE(v87) = 0;
      v63 = (unsigned __int8 *)&v93;
      if ( *((_QWORD *)&v94 + 1) > 0xFu )
        v63 = (unsigned __int8 *)v93;
      v64 = qword_1E5DD3EA8C8;
      if ( v63 )
      {
        sub_1E5DCDFF070(
          *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
          (float *)&v130,
          *(float *)(qword_1E5DD3EA8C8 + 15744),
          3.4028235e38,
          -1.0,
          v63,
          0,
          nullptr);
        v65 = (float)(int)(float)(*(float *)&v130 + 0.99998999);
      }
      else
      {
        v65 = 0.0;
      }
      v66 = (__m128)(unsigned int)dword_1E5DD2FAA50;
      v66.m128_f32[0] = (float)(*(float *)&dword_1E5DD2FAA50 * 15.0) + v65;
      v67 = (__m128)(unsigned int)dword_1E5DD2FAA50;
      v67.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 25.0;
      v68 = *(float *)&dword_1E5DD2FAA50 * 10.0;
      *(_DWORD *)(v64 + 18936) |= 1u;
      *(float *)(v64 + 18952) = (float)(*(float *)(v64 + 16) - v66.m128_f32[0]) - v68;
      *(float *)(v64 + 18956) = v68;
      *(_QWORD *)(v64 + 18960) = 0;
      *(_DWORD *)(v64 + 18940) = 1;
      Time_8.m128_i32[0] = 5;
      *(unsigned __int64 *)((char *)Time_8.m128_u64 + 4) = *(_QWORD *)(v64 + 14600);
      sub_1E5DCDDEFD0((int *)(v64 + 19072), (__int64)&Time_8);
      v130 = _mm_unpacklo_ps(v66, v67).m128_u64[0];
      *(_QWORD *)(v64 + 14600) = v130;
      v69 = qword_1E5DD3EA8C8;
      Time_8.m128_i32[0] = 2;
      *(unsigned __int64 *)((char *)Time_8.m128_u64 + 4) = *(_QWORD *)(qword_1E5DD3EA8C8 + 14584);
      sub_1E5DCDDEFD0((int *)(qword_1E5DD3EA8C8 + 19072), (__int64)&Time_8);
      *(_QWORD *)(v69 + 14584) = 0;
      sub_1E5DCDC7A40(3, *(float *)&dword_1E5DD2FAA50 * 4.0);
      sub_1E5DCDC7A40(4, 0.0);
      sub_1E5DCDD0520("##watermark", nullptr, 303);
      sub_1E5DCDD3750(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), (float *)&v130, 0);
      sub_1E5DCDCAA90(**(_QWORD **)(v70 + 19216), 0, (__int64)"##Background");
      Time_8 = *(__m128 *)(qword_1E5DD3EA8C8 + 14964);
      Time_8.m128_f32[3] = _mm_shuffle_ps(Time_8, Time_8, 255).m128_f32[0] * *(float *)(qword_1E5DD3EA8C8 + 14576);
      v71 = sub_1E5DCDC7170(Time_8.m128_f32);
      v73 = *(_QWORD *)(v72 + 16456);
      v74 = (__m128)*(unsigned int *)(v73 + 32);
      v75 = (__m128)*(unsigned int *)(v73 + 36);
      v76 = v74;
      v76.m128_f32[0] = v74.m128_f32[0] + *(float *)(v73 + 40);
      v77 = v75;
      v77.m128_f32[0] = v75.m128_f32[0] + *(float *)(v73 + 44);
      Time_8.m128_f32[0] = (float)(unsigned __int8)v71 * 0.0039215689;
      Time_8.m128_f32[1] = (float)BYTE1(v71) * 0.0039215689;
      Time_8.m128_f32[2] = (float)BYTE2(v71) * 0.0039215689;
      Time_8.m128_f32[3] = (float)HIBYTE(v71) * 0.0039215689;
      sub_1E5DCE820B0(
        v73,
        _mm_unpacklo_ps(v74, v75).m128_u64[0],
        _mm_unpacklo_ps(v76, v77).m128_u64[0],
        Time_8.m128_f32,
        *(float *)(v72 + 14592) + 4.0,
        4.0,
        v78);
      v79 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v80 = *(float **)(v79 + 16456);
      v85 = *(__m128 *)(v79 + 14948);
      v85.m128_f32[3] = _mm_shuffle_ps(v85, v85, 255).m128_f32[0] * *(float *)(v79 + 14576);
      *(float *)&v130 = v80[8] + v80[10];
      *((float *)&v130 + 1) = v80[9] + v80[11];
      Time_8.m128_u64[0] = *((_QWORD *)v80 + 4);
      v81 = sub_1E5DCDC7170(v85.m128_f32);
      sub_1E5DCDF9EB0(*(_QWORD *)(v83 + 664), Time_8.m128_f32, (float *)&v130, v81, *(float *)(v82 + 14592), 0, 1.0);
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      JUMPOUT(0x1E5DCC05CF0LL);
    }
    sub_1E5DCC05CE0();
  }
  return result;
}

