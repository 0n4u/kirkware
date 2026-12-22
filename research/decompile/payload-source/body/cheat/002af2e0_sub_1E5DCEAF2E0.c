// RVA 0x2af2e0  size 6601 B  kind function
// class -
// symbol sub_1E5DCEAF2E0  category cheat
// body is Hex-Rays output, unmodified: 002af2e0.c
// RVA 0x2AF2E0  EA 0x1E5DCEAF2E0  size 6601
// name sub_1E5DCEAF2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEAF2E0()
{
  int v0; // edx
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __m128i v12; // xmm8
  __int64 v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rax
  void *v22; // rcx
  _WORD *v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  _WORD *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  _WORD *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  _WORD *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  _WORD *v49; // rax
  __int64 v50; // rax
  _BYTE *v51; // rbx
  __int64 v52; // rcx
  float *v53; // rax
  bool *v54; // rax
  __int64 v55; // rcx
  float *v56; // rax
  bool *v57; // rax
  __int64 v58; // rcx
  float *v59; // rax
  bool *v60; // rax
  __int64 v61; // rcx
  float *v62; // rax
  bool *v63; // rax
  __int64 v64; // rcx
  float *v65; // rax
  bool *v66; // rax
  const void **v67; // rbx
  const void **v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  _BYTE v76[32]; // [rsp+48h] [rbp-59h] BYREF
  __int128 v77; // [rsp+68h] [rbp-39h] BYREF
  __m128i si128; // [rsp+78h] [rbp-29h]
  _QWORD v79[7]; // [rsp+88h] [rbp-19h] BYREF
  _QWORD *v80; // [rsp+C0h] [rbp+1Fh]

  if ( *(float *)&dword_1E5DD2FAA50 == 1.0 )
    goto LABEL_5;
  if ( *(float *)&dword_1E5DD2FAA50 < 1.0 )
  {
    v0 = 458;
    dword_1E5DD3BB858 = 458;
    goto LABEL_7;
  }
  if ( *(float *)&dword_1E5DD2FAA50 > 1.0 )
  {
LABEL_5:
    v0 = 470;
    dword_1E5DD3BB858 = 470;
  }
  else
  {
    v0 = dword_1E5DD3BB858;
  }
LABEL_7:
  v77 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v77, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)COERCE_UNSIGNED_INT((float)v0);
  v2.m128_f32[0] = v2.m128_f32[0] * *(float *)&dword_1E5DD2FAA50;
  sub_1E5DCE93ED0("esp", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (const void **)&v77);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_1__void__::vtable;
  v80 = v79;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v77, "esp_player_enable");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("enable", (bool *)(*(_QWORD *)v3 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v79[0] = "friends";
  v79[1] = "priority";
  v79[2] = "godded";
  v79[3] = "noclipped";
  v79[4] = &dword_1E5DD25FD28;
  v79[5] = "cloaked";
  v77 = 0;
  si128 = 0;
  v5 = operator_new(0x20u);
  *(_QWORD *)&v77 = v5;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  *(_OWORD *)v5 = *(_OWORD *)"esp_player_ignore";
  *(_WORD *)(v5 + 16) = (unsigned __int8)aEspPlayerIgnor[16];
  v6 = sub_1E5DCC0F9E0((unsigned __int8)aEspPlayerIgnor[16], (__int64)v76, &v77);
  sub_1E5DCE0FA30("ignore", (_QWORD *)(*(_QWORD *)v6 + 48LL), (__int64)v79, 6);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_2__void__::vtable;
  v80 = v79;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v77, "esp_player_dormant");
  v8 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("dormant", (bool *)(*(_QWORD *)v8 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_3__void__::vtable;
  v80 = v79;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  qmemcpy(&v77, "esp_player_b", 12);
  HIDWORD(v77) = *(unsigned __int16 *)"ox";
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("box", (bool *)(*(_QWORD *)v10 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  v12 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  qmemcpy(&v77, "esp_box_colo", 12);
  HIDWORD(v77) = (unsigned __int8)aEspBoxColor[12];
  v14 = sub_1E5DCC200C0(v13, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp box color", (float *)(*(_QWORD *)v14 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_4__void__::vtable;
  v80 = v79;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v77, "esp_player_nam", 14);
  HIWORD(v77) = (unsigned __int8)aEspPlayerName[14];
  v16 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("name", (bool *)(*(_QWORD *)v16 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  qmemcpy(&v77, "esp_name_col", 12);
  HIDWORD(v77) = *(unsigned __int16 *)"or";
  v19 = sub_1E5DCC200C0(v18, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp custom name color", (float *)(*(_QWORD *)v19 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v20);
  }
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v77, "esp_player_usergroup");
  v21 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("user group", (bool *)(*(_QWORD *)v21 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  v23 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v77 = v23;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  qmemcpy(v23, "esp_usergroup_colo", 18);
  v23[9] = (unsigned __int8)aEspUsergroupCo[18];
  v24 = sub_1E5DCC200C0((unsigned __int8)aEspUsergroupCo[18], (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp usergroup color", (float *)(*(_QWORD *)v24 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v25 = (void *)v77;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v25 = *(void **)(v77 - 8);
      if ( (unsigned __int64)(v77 - (_QWORD)v25 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v25);
  }
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_5__void__::vtable;
  v80 = v79;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v77, "esp_player_hpbar");
  v26 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("health", (bool *)(*(_QWORD *)v26 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v77, "esp_health_color");
  v28 = sub_1E5DCC200C0(v27, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp health color", (float *)(*(_QWORD *)v28 + 48LL), 0xB0006E2u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_6__void__::vtable;
  v80 = v79;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v77, "esp_player_arbar");
  v29 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("armor", (bool *)(*(_QWORD *)v29 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v77, "esp_armor_colo", 14);
  HIWORD(v77) = (unsigned __int8)aEspArmorColor[14];
  v31 = sub_1E5DCC200C0(v30, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp armor color", (float *)(*(_QWORD *)v31 + 48LL), 0xB0006E2u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_7__void__::vtable;
  v80 = v79;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v77, "esp_player_weapon");
  v32 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("weapon", (bool *)(*(_QWORD *)v32 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v77, "esp_weapon_color");
  v34 = sub_1E5DCC200C0(v33, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp weapon color", (float *)(*(_QWORD *)v34 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_8__void__::vtable;
  v80 = v79;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v77, "esp_player_tea", 14);
  HIWORD(v77) = (unsigned __int8)aEspPlayerTeam[14];
  v35 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("team name", (bool *)(*(_QWORD *)v35 + 48LL), 1, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  qmemcpy(&v77, "esp_team_col", 12);
  HIDWORD(v77) = *(unsigned __int16 *)"or";
  v37 = sub_1E5DCC200C0(v36, (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp team color", (float *)(*(_QWORD *)v37 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v77, "esp_player_distance");
  v38 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("distance", (bool *)(*(_QWORD *)v38 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  v39 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v77 = v39;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  qmemcpy(v39, "esp_player_distance_colo", 24);
  v39[12] = (unsigned __int8)aEspPlayerDista_0[24];
  v40 = sub_1E5DCC200C0((unsigned __int8)aEspPlayerDista_0[24], (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp custom distance color", (float *)(*(_QWORD *)v40 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v77, "esp_player_velocity");
  v41 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("velocity", (bool *)(*(_QWORD *)v41 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  v42 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v77 = v42;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  qmemcpy(v42, "esp_player_velocity_colo", 24);
  v42[12] = (unsigned __int8)aEspPlayerVeloc_0[24];
  v43 = sub_1E5DCC200C0((unsigned __int8)aEspPlayerVeloc_0[24], (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp custom velocity color", (float *)(*(_QWORD *)v43 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v77, "esp_player_simulation");
  v44 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("simulation", (bool *)(*(_QWORD *)v44 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  v45 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v77 = v45;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  qmemcpy(v45, "esp_player_simulation_colo", 26);
  v45[13] = (unsigned __int8)aEspPlayerSimul_0[26];
  v46 = sub_1E5DCC200C0(*(unsigned __int16 *)"lor", (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp custom simulation color", (float *)(*(_QWORD *)v46 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v77, "esp_player_flag_noclip");
  v47 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("noclip", (bool *)(*(_QWORD *)v47 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  *(_QWORD *)&v77 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v77, "esp_player_flag_noclip_color");
  v48 = sub_1E5DCC200C0(*(unsigned int *)"olor", (__int64)v76, (size_t *)&v77);
  sub_1E5DCE18620("##esp flag noclip color", (float *)(*(_QWORD *)v48 + 48LL), 0xB0306E0u);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  v80 = nullptr;
  v77 = 0;
  si128 = 0;
  v49 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v77 = v49;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v49, "esp_player_flag_cloake", 22);
  v49[11] = (unsigned __int8)aEspPlayerFlagC[22];
  v50 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v76, &v77);
  sub_1E5DCE0A810("cloaked", (bool *)(*(_QWORD *)v50 + 48LL), 0, 0, (__int64)v79, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v77, (void *)v77, si128.m128i_i64[1]);
  si128 = v12;
  LOBYTE(v77) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v77 = 0;
  si128 = 0;
  v51 = (_BYTE *)operator_new(0x20u);
  *(_QWORD *)&v77 = v51;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  sub_1E5DCC0CB70(v51, "esp_player_flag_cloaked_color", 0x1Du);
  v51[29] = 0;
  v53 = (float *)sub_1E5DCC1E9A0(v52, (__int64)&v77);
  sub_1E5DCE18620("##esp flag cloaked color", v53, 0xB0306E0u);
  std::string::_Tidy_deallocate((__int64)&v77);
  v80 = nullptr;
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_player_tung_sahur");
  v54 = (bool *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v77);
  sub_1E5DCE0A810("tung tung sahur", v54, 1, 0, (__int64)v79, 0, 0);
  std::string::_Tidy_deallocate((__int64)&v77);
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_player_tung_sahur_color");
  v56 = (float *)sub_1E5DCC1E9A0(v55, (__int64)&v77);
  sub_1E5DCE18620("##tung sahur color", v56, 0xB0306E0u);
  std::string::_Tidy_deallocate((__int64)&v77);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_9__void__::vtable;
  v80 = v79;
  sub_1E5DCC0CA20((__int64)&v77, (__int64)&xmmword_1E5DD25F9B8);
  v57 = (bool *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v77);
  sub_1E5DCE0A810("skeleton", v57, 1, 0, (__int64)v79, 0, 0);
  std::string::_Tidy_deallocate((__int64)&v77);
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_skeleton_color");
  v59 = (float *)sub_1E5DCC1E9A0(v58, (__int64)&v77);
  sub_1E5DCE18620("##esp skeleton color", v59, 0xB0306E0u);
  std::string::_Tidy_deallocate((__int64)&v77);
  v80 = nullptr;
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_target_line");
  v60 = (bool *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v77);
  sub_1E5DCE0A810("target line", v60, 0, 0, (__int64)v79, 0, 0);
  std::string::_Tidy_deallocate((__int64)&v77);
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_target_color");
  v62 = (float *)sub_1E5DCC1E9A0(v61, (__int64)&v77);
  sub_1E5DCE18620("##esp target color", v62, 0xB0306E0u);
  std::string::_Tidy_deallocate((__int64)&v77);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_10__void__::vtable;
  v80 = v79;
  sub_1E5DCC0CA20((__int64)&v77, (__int64)&xmmword_1E5DD25F9D0);
  v63 = (bool *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v77);
  sub_1E5DCE0A810("backtrack skeleton", v63, 1, 0, (__int64)v79, 0, 0);
  std::string::_Tidy_deallocate((__int64)&v77);
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp_player_backtrack_color");
  v65 = (float *)sub_1E5DCC1E9A0(v64, (__int64)&v77);
  sub_1E5DCE18620("##backtrack custom color", v65, 0xB0306E0u);
  std::string::_Tidy_deallocate((__int64)&v77);
  v79[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_11_::operator()_void_const_::_14_::_lambda_11__void__::vtable;
  v80 = v79;
  sub_1E5DCC0CA20((__int64)&v77, (__int64)&qword_1E5DD26F928);
  v66 = (bool *)sub_1E5DCC0F340((__int64)&qword_1E5DD76E200, (__int64)&v77);
  sub_1E5DCE0A810("offscreen arrows", v66, 0, 0, (__int64)v79, 0, 0);
  std::string::_Tidy_deallocate((__int64)&v77);
  v67 = (const void **)sub_1E5DCC0CA20((__int64)&v77, (__int64)"esp");
  v68 = (const void **)sub_1E5DCC0CA20((__int64)v76, (__int64)"players");
  sub_1E5DCE84800(v68, v67);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v70, v69, v71);
  return sub_1E5DCDCDC50(v73, v72, v74);
}

