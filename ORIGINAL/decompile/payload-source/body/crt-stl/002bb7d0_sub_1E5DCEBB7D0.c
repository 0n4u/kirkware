// RVA 0x2bb7d0  size 1356 B  kind function
// class -
// symbol sub_1E5DCEBB7D0  category crt-stl
// body is Hex-Rays output, unmodified: 002bb7d0.c
// RVA 0x2BB7D0  EA 0x1E5DCEBB7D0  size 1356
// name sub_1E5DCEBB7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEBB7D0()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  _WORD *v2; // rax
  __int64 v3; // rax
  void *v4; // rcx
  __m128i v5; // xmm6
  __int64 v6; // rbx
  _WORD *v7; // rax
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v20; // [rsp+48h] [rbp-49h] BYREF
  __m128i v21; // [rsp+58h] [rbp-39h]
  __int128 v22; // [rsp+68h] [rbp-29h] BYREF
  __m128i si128; // [rsp+78h] [rbp-19h]
  __int128 v24; // [rsp+88h] [rbp-9h] BYREF
  __m128i v25; // [rsp+98h] [rbp+7h]
  __int128 *v26; // [rsp+C0h] [rbp+2Fh]
  _BYTE v27[8]; // [rsp+C8h] [rbp+37h] BYREF

  v20 = 0;
  v21.m128i_i64[0] = 4;
  v21.m128i_i64[1] = 15;
  strcpy((char *)&v20, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 65.0;
  sub_1E5DCE93ED0("laggers / crashers", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (const void **)&v20);
  *(_QWORD *)&v24 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_20_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v26 = &v24;
  v22 = 0;
  si128 = 0;
  v2 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v22 = v2;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v2, "exploits_freeze_player", 22);
  v2[11] = (unsigned __int8)aExploitsFreeze_0[22];
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v27, &v22);
  sub_1E5DCE0A810(
    "net freeze",
    (bool *)(*(_QWORD *)v3 + 48LL),
    0,
    1,
    (__int64)&v24,
    (__int64)"attempt to lag nearby players; note that this may not work on certain servers.",
    1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v4 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v4);
  }
  v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v5;
  LOBYTE(v22) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v24 = operator_new(0x30u);
  v25 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  strcpy((char *)v24, "exploits_freeze_players_key_style");
  v6 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v27, &v24);
  v20 = 0;
  v21 = 0;
  v7 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v20 = v7;
  v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
  qmemcpy(v7, "exploits_freeze_players_ke", 26);
  v7[13] = (unsigned __int8)aExploitsFreeze[26];
  v8 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v22, &v20);
  sub_1E5DCE0B170("##netfreeze key", (int *)(*(_QWORD *)v8 + 48LL), (_DWORD *)(v6 + 48), 1);
  if ( v21.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v20;
    if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
    v5 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  v21 = v5;
  LOBYTE(v20) = 0;
  if ( v25.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v24;
    if ( (unsigned __int64)(v25.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  *(_QWORD *)&v24 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_20_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v26 = &v24;
  v20 = 0;
  v21 = 0;
  *(_QWORD *)&v20 = operator_new(0x20u);
  v21 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  strcpy((char *)v20, "exploits_server_crasher");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v22, &v20);
  sub_1E5DCE0A810(
    "server crasher",
    (bool *)(*(_QWORD *)v11 + 48LL),
    0,
    0,
    (__int64)&v24,
    (__int64)"attempt to crash the server; note that this may not work or get you banned on certain servers.",
    1);
  if ( v21.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v20;
    if ( (unsigned __int64)(v21.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
  }
  v20 = 0;
  v21.m128i_i64[0] = 5;
  v21.m128i_i64[1] = 15;
  strcpy((char *)&v20, "crash");
  si128.m128i_i64[0] = 8;
  si128.m128i_i64[1] = 15;
  v22 = 0x7374696F6C707865uLL;
  sub_1E5DCE84800((const void **)&v22, (const void **)&v20);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v14, v13, v15);
  return sub_1E5DCDCDC50(v17, v16, v18);
}

