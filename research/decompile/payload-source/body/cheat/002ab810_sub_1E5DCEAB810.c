// RVA 0x2ab810  size 3178 B  kind function
// class -
// symbol sub_1E5DCEAB810  category cheat
// body is Hex-Rays output, unmodified: 002ab810.c
// RVA 0x2AB810  EA 0x1E5DCEAB810  size 3178
// name sub_1E5DCEAB810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEAB810()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __m128i v4; // xmm6
  __int64 v5; // rbx
  __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  void *v20; // rcx
  __int64 v21; // rax
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int128 v33; // [rsp+48h] [rbp-69h] BYREF
  __m128i si128; // [rsp+58h] [rbp-59h]
  __int128 *v35; // [rsp+80h] [rbp-31h]
  __int128 v36; // [rsp+88h] [rbp-29h] BYREF
  __m128i v37; // [rsp+98h] [rbp-19h]
  __int128 *v38; // [rsp+C0h] [rbp+Fh]
  _BYTE v39[16]; // [rsp+C8h] [rbp+17h] BYREF
  _BYTE v40[48]; // [rsp+D8h] [rbp+27h] BYREF

  v33 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 255.0;
  sub_1E5DCE93ED0("global ##rage", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (const void **)&v33);
  *(_QWORD *)&v36 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  *(_QWORD *)&v33 = 0x616E655F65676172LL;
  *((_QWORD *)&v33 + 1) = 6646882;
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v40, &v33);
  sub_1E5DCE0A810("enable", (bool *)(*(_QWORD *)v2 + 48LL), 0, 1, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v4;
  LOBYTE(v33) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = operator_new(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v36, "rage_enable_key_style");
  v5 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v40, &v36);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v33, "rage_enable_ke", 14);
  HIWORD(v33) = (unsigned __int8)aRageEnableKey[14];
  v6 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v39, &v33);
  sub_1E5DCE0B170("##rage key", (int *)(*(_QWORD *)v6 + 48LL), (_DWORD *)(v5 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
    v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  si128 = v4;
  LOBYTE(v33) = 0;
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  *(_QWORD *)&v36 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v33, "rage_autofire");
  HIWORD(v33) = 0;
  v9 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("auto fire", (bool *)(*(_QWORD *)v9 + 48LL), 0, 0, (__int64)&v36, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  v38 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy((char *)&v33, "rage_simulation");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("simulation", (bool *)(*(_QWORD *)v11 + 48LL), 0, 0, (__int64)&v36, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("increases shot accuracy on low ping, but may cause more misses on high ping due to latency; note that "
                  "this feature requires backtrack to be enabled.");
  v35 = nullptr;
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = operator_new(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v36, "rage_visible_check");
  v13 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v36);
  sub_1E5DCE0A810("visible check", (bool *)(*(_QWORD *)v13 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
  }
  *(_QWORD *)&v33 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_3__void__::vtable;
  v35 = &v33;
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = operator_new(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v36, "rage_fix_movement");
  v15 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v36);
  sub_1E5DCE0A810(
    "movement fix",
    (bool *)(*(_QWORD *)v15 + 48LL),
    0,
    0,
    (__int64)&v33,
    (__int64)"modifies your movement like a joystick to counteract change in view, this is easily detectable with simple math.",
    1);
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  *(_QWORD *)&v36 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_4__void__::vtable;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v33, "rage_nospread");
  HIWORD(v33) = 0;
  v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("no spread", (bool *)(*(_QWORD *)v17 + 48LL), 0, 0, (__int64)&v36, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v18 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v18);
  }
  *(_QWORD *)&v36 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_5__void__::vtable;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v33, "rage_norecoil");
  HIWORD(v33) = 0;
  v19 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("no recoil", (bool *)(*(_QWORD *)v19 + 48LL), 0, 0, (__int64)&v36, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v20 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v20 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v20 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v20);
  }
  v35 = nullptr;
  v36 = 0;
  v37 = 0;
  *(_QWORD *)&v36 = operator_new(0x20u);
  v37 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v36, "rage_aim_backtrack");
  v21 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v36);
  sub_1E5DCE0A810("aim at backtrack", (bool *)(*(_QWORD *)v21 + 48LL), 0, 0, (__int64)&v33, 0, 0);
  if ( v37.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v36;
    if ( (unsigned __int64)(v37.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v36 - 8);
      if ( (unsigned __int64)(v36 - (_QWORD)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("the cheat will target backtrack records.");
  *(_QWORD *)&v36 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_6__void__::vtable;
  v38 = &v36;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  qmemcpy(&v33, "rage_fov_circl", 14);
  HIWORD(v33) = (unsigned __int8)aRageFovCircle[14];
  v23 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("FOV circle", (bool *)(*(_QWORD *)v23 + 48LL), 0, 0, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v33, (void *)v33, si128.m128i_i64[1]);
  v38 = nullptr;
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "rage_target_lock");
  v24 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810("target lock", (bool *)(*(_QWORD *)v24 + 48LL), 0, 0, (__int64)&v36, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v33, (void *)v33, si128.m128i_i64[1]);
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("the existing target will remain locked, and the cheat won't search for new targets unless the current "
                  "target becomes invalid.");
  v38 = nullptr;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v33, "rage_hitscan");
  BYTE13(v33) = 0;
  HIWORD(v33) = 0;
  v25 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v39, &v33);
  sub_1E5DCE0A810(
    "hitscan",
    (bool *)(*(_QWORD *)v25 + 48LL),
    0,
    0,
    (__int64)&v36,
    (__int64)"if the chosen hitbox is not viable for shooting, the cheat will search for an alternative one",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v33, (void *)v33, si128.m128i_i64[1]);
  v33 = 0;
  si128.m128i_i64[0] = 6;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "global");
  v36 = 0;
  v37.m128i_i64[0] = 4;
  v37.m128i_i64[1] = 15;
  strcpy((char *)&v36, "rage");
  sub_1E5DCE84800((const void **)&v36, (const void **)&v33);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v27, v26, v28);
  return sub_1E5DCDCDC50(v30, v29, v31);
}

