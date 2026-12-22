// RVA 0x2bac60  size 1854 B  kind function
// class -
// symbol sub_1E5DCEBAC60  category cheat
// body is Hex-Rays output, unmodified: 002bac60.c
// RVA 0x2BAC60  EA 0x1E5DCEBAC60  size 1854
// name sub_1E5DCEBAC60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEBAC60()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  __m128i v8; // xmm6
  _WORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int128 v23; // [rsp+48h] [rbp-69h] BYREF
  __m128i si128; // [rsp+58h] [rbp-59h]
  __int64 v25; // [rsp+80h] [rbp-31h]
  __int128 v26; // [rsp+88h] [rbp-29h] BYREF
  __m128i v27; // [rsp+98h] [rbp-19h]
  __int128 *v28; // [rsp+C0h] [rbp+Fh]
  __int128 v29; // [rsp+C8h] [rbp+17h] BYREF
  __m128i v30; // [rsp+D8h] [rbp+27h]
  _BYTE v31[32]; // [rsp+E8h] [rbp+37h] BYREF

  v23 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v23, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 104.0;
  sub_1E5DCE93ED0("network", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (const void **)&v23);
  *(_QWORD *)&v26 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_19_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v28 = &v26;
  v23 = 0;
  si128 = 0;
  *(_QWORD *)&v23 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v23, "misc_net_cheat_heuristics");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v23);
  sub_1E5DCE0A810("remote net heuristics", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)&v26, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v23;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v23 - 8);
      if ( (unsigned __int64)(v23 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  *(_QWORD *)&v26 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_19_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v28 = &v26;
  v23 = 0;
  si128 = 0;
  *(_QWORD *)&v23 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v23, "misc_reduce_latency");
  v4 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v23);
  sub_1E5DCE0A810(
    "reduce latency",
    (bool *)(*(_QWORD *)v4 + 48LL),
    0,
    0,
    (__int64)&v26,
    (__int64)"reduces the displayed latency on the scoreboard. this does not affect your actual network performance but c"
             "an make your ping appear lower than it really is.",
    1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v23;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v23 - 8);
      if ( (unsigned __int64)(v23 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  *(_QWORD *)&v26 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_7_::_lambda_19_::operator()_void_const_::_3_::_lambda_3__void__::vtable;
  v28 = &v26;
  v29 = 0;
  v30 = 0;
  *(_QWORD *)&v29 = operator_new(0x20u);
  v30 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v29, "exploits_fake_latency");
  v6 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v29);
  sub_1E5DCE0A810(
    "fake latency",
    (bool *)(*(_QWORD *)v6 + 48LL),
    0,
    1,
    (__int64)&v26,
    (__int64)"extends backtrack range by spoofing your latency. pairing this with 'reduce latency' will hide the spoofed "
             "ping from the scoreboard while still benefiting from extended backtrack.",
    0);
  if ( v30.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v29;
    if ( (unsigned __int64)(v30.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v7 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v7);
  }
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  v30 = v8;
  LOBYTE(v29) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v26 = 0;
  v27 = 0;
  v9 = (_WORD *)operator_new(0x20u);
  *(_QWORD *)&v26 = v9;
  v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A80);
  qmemcpy(v9, "exploits_fake_latency_key_styl", 30);
  v9[15] = (unsigned __int8)aExploitsFakeLa_1[30];
  v10 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v26);
  v23 = 0;
  si128 = 0;
  *(_QWORD *)&v23 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v23, "exploits_fake_latency_key");
  v11 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v29, &v23);
  sub_1E5DCE0B170("##fakelatency key", (int *)(*(_QWORD *)v11 + 48LL), (_DWORD *)(v10 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v23;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v23 - 8);
      if ( (unsigned __int64)(v23 - (_QWORD)v12 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v12);
    v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  }
  si128 = v8;
  LOBYTE(v23) = 0;
  if ( v27.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v26;
    if ( (unsigned __int64)(v27.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  v25 = 0;
  v26 = 0;
  v27 = 0;
  *(_QWORD *)&v26 = operator_new(0x20u);
  v27 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v26, "exploits_net_delimiter");
  v14 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v29, &v26);
  sub_1E5DCE0A810("net delimiter", (bool *)(*(_QWORD *)v14 + 48LL), 0, 0, (__int64)&v23, 0, 0);
  if ( v27.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v26;
    if ( (unsigned __int64)(v27.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("removes client-side net limits and reduces rubberbanding when sending large network messages.");
  HIWORD(v23) = 0;
  si128.m128i_i64[0] = 7;
  si128.m128i_i64[1] = 15;
  qmemcpy(&v23, "networ", 6);
  *(_QWORD *)((char *)&v23 + 6) = (unsigned __int8)aNetwork[6];
  v27.m128i_i64[0] = 8;
  v27.m128i_i64[1] = 15;
  v26 = 0x7374696F6C707865uLL;
  sub_1E5DCE84800((const void **)&v26, (const void **)&v23);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v17, v16, v18);
  return sub_1E5DCDCDC50(v20, v19, v21);
}

