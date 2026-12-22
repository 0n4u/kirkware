// RVA 0x2b3c90  size 1567 B  kind function
// class -
// symbol sub_1E5DCEB3C90  category cheat
// body is Hex-Rays output, unmodified: 002b3c90.c
// RVA 0x2B3C90  EA 0x1E5DCEB3C90  size 1567
// name sub_1E5DCEB3C90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEB3C90(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rdi
  void *v4; // rcx
  const char *v5; // rax
  __int64 v6; // rax
  void *v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-39h]
  __int128 v22; // [rsp+40h] [rbp-29h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+58h] [rbp-11h]
  __int128 v25; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  _QWORD v27[7]; // [rsp+80h] [rbp+17h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp+4Fh]
  __int128 *v29; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+6Fh] BYREF

  v29 = (__int128 *)a1;
  v25 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v25, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 144.0;
  sub_1E5DCE93ED0("other", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (const void **)&v25);
  v25 = 0;
  si128 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v25, "esp_player_render_distance");
  v3 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v22, &v25);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v25) = 0;
  LODWORD(v29) = 50000;
  LODWORD(v30) = 0;
  v5 = "%d units";
  if ( !*(_DWORD *)(v3 + 48) )
    v5 = "0 - unlimited";
  v21 = 16;
  sub_1E5DCE11570("render distance", 4, (_BYTE *)(v3 + 48), &v30, (__int64 *)&v29, v5, v21);
  v29 = (__int128 *)v27;
  v28 = nullptr;
  v25 = 0;
  si128 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v25, "esp_player_hit_notify");
  v6 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v22, &v25);
  sub_1E5DCE0A810("hit notify", (bool *)(*(_QWORD *)v6 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  v29 = (__int128 *)v27;
  v27[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_13_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v28 = v27;
  v25 = 0;
  si128 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v25, "esp_player_hitsound");
  v8 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v22, &v25);
  sub_1E5DCE0A810("hit sound", (bool *)(*(_QWORD *)v8 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  v29 = (__int128 *)v27;
  v27[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_13_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v28 = v27;
  v25 = 0;
  si128 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v25, "esp_other_tracer");
  v10 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v22, &v25);
  sub_1E5DCE0A810(
    "bullet tracers",
    (bool *)(*(_QWORD *)v10 + 48LL),
    0,
    0,
    (__int64)v27,
    (__int64)"the cheat will draw a line / box representing the trajectory of your shot, based on client-side impact calculations.",
    0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  v29 = (__int128 *)v27;
  v27[0] = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_5_::_lambda_13_::operator()_void_const_::_3_::_lambda_3__void__::vtable;
  v28 = v27;
  v25 = 0;
  si128 = 0;
  *(_QWORD *)&v25 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v25, "esp_other_crosshair");
  v12 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v22, &v25);
  sub_1E5DCE0A810("custom crosshair", (bool *)(*(_QWORD *)v12 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v25;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v25 - 8);
      if ( (unsigned __int64)(v25 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  v29 = &v22;
  v22 = 0;
  v23 = 5;
  v24 = 15;
  LODWORD(v22) = *(_DWORD *)"other";
  WORD2(v22) = (unsigned __int8)aOther[4];
  HIWORD(v25) = 0;
  si128.m128i_i64[0] = 7;
  si128.m128i_i64[1] = 15;
  qmemcpy(&v25, "player", 6);
  *(_QWORD *)((char *)&v25 + 6) = (unsigned __int8)aPlayers[6];
  sub_1E5DCE84800((const void **)&v25, (const void **)&v22);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v15, v14, v16);
  return sub_1E5DCDCDC50(v18, v17, v19);
}

