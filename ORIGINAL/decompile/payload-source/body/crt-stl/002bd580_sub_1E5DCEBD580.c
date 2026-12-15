// RVA 0x2bd580  size 2001 B  kind function
// class -
// symbol sub_1E5DCEBD580  category crt-stl
// body is Hex-Rays output, unmodified: 002bd580.c
// RVA 0x2BD580  EA 0x1E5DCEBD580  size 2001
// name sub_1E5DCEBD580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEBD580()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __m128i v4; // xmm6
  _WORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int128 v25; // [rsp+48h] [rbp-49h] BYREF
  __m128i v26; // [rsp+58h] [rbp-39h]
  __int128 v27; // [rsp+68h] [rbp-29h] BYREF
  __m128i v28; // [rsp+78h] [rbp-19h]
  __int128 *v29; // [rsp+A0h] [rbp+Fh]
  __int128 v30; // [rsp+A8h] [rbp+17h] BYREF
  __m128i si128; // [rsp+B8h] [rbp+27h]
  _BYTE v32[32]; // [rsp+C8h] [rbp+37h] BYREF

  v25 = 0;
  v26.m128i_i64[0] = 4;
  v26.m128i_i64[1] = 15;
  strcpy((char *)&v25, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 85.0;
  sub_1E5DCE93ED0("lag compensation", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (const void **)&v25);
  v29 = nullptr;
  v30 = 0;
  si128 = 0;
  *(_QWORD *)&v30 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v30, "exploits_desynculator");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v32, &v30);
  sub_1E5DCE0A810(
    "desynculator",
    (bool *)(*(_QWORD *)v2 + 48LL),
    0,
    0,
    (__int64)&v27,
    (__int64)"break the server clock for yourself, causing weird artifacts such as instant use on ents and making you 'unhittable'.",
    1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v30;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v30 - 8);
      if ( (unsigned __int64)(v30 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v4;
  LOBYTE(v30) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v27 = 0;
  v28 = 0;
  v5 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v27 = v5;
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  qmemcpy(v5, "exploits_desynculator_key_styl", 30);
  v5[15] = (unsigned __int8)aExploitsDesync_1[30];
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v27);
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v25, "exploits_desynculator_key");
  v7 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v30, &v25);
  sub_1E5DCE0B170("##desynculator key", (int *)(*(_QWORD *)v7 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v8 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
    v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v26 = v4;
  LOBYTE(v25) = 0;
  if ( v28.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v27;
    if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v27 - 8);
      if ( (unsigned __int64)(v27 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  *(_QWORD *)&v27 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_22_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v29 = &v27;
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v25, "exploit_break_lc");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v30, &v25);
  sub_1E5DCE0A810(
    "break lagcomp",
    (bool *)(*(_QWORD *)v10 + 48LL),
    0,
    1,
    (__int64)&v27,
    (__int64)"break the lag compensation system for other players, potentially disrupting their ability to accurately hit you.",
    1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v27 = 0;
  v28 = 0;
  *(_QWORD *)&v27 = operator_new(0x20u);
  v28 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v27, "exploits_breaklc_key_style");
  v12 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v30, &v27);
  v25 = 0;
  v26 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v25, "exploits_breaklc_key");
  v13 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v25);
  sub_1E5DCE0B170("##breaklc key", (int *)(*(_QWORD *)v13 + 48LL), (_DWORD *)(v12 + 48), 1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v14);
  }
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  if ( v28.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v27;
    if ( (unsigned __int64)(v28.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v27 - 8);
      if ( (unsigned __int64)(v27 - (_QWORD)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  *(_QWORD *)&v27 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_22_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v29 = &v27;
  *((_QWORD *)&v25 + 1) = 107;
  v26 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v25 = 0x636172746B636162LL;
  v16 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v30, &v25);
  sub_1E5DCE0A810(
    (unsigned __int8 *)&qword_1E5DD2439B8,
    (bool *)(*(_QWORD *)v16 + 48LL),
    0,
    0,
    (__int64)&v27,
    (__int64)"allows you to hit records back-in-time.",
    1);
  if ( v26.m128i_i64[1] > 0xFuLL )
  {
    v17 = (void *)v25;
    if ( (unsigned __int64)(v26.m128i_i64[1] + 1) >= 0x1000 )
    {
      v17 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  v26.m128i_i64[0] = 7;
  v26.m128i_i64[1] = 15;
  v25 = 0x706D6F6367616CuLL;
  v28.m128i_i64[0] = 8;
  v28.m128i_i64[1] = 15;
  v27 = 0x7374696F6C707865uLL;
  sub_1E5DCE84800((const void **)&v27, (const void **)&v25);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v19, v18, v20);
  return sub_1E5DCDCDC50(v22, v21, v23);
}

