// RVA 0x2c3b50  size 2728 B  kind function
// class -
// symbol sub_1E5DCEC3B50  category cheat
// body is Hex-Rays output, unmodified: 002c3b50.c
// RVA 0x2C3B50  EA 0x1E5DCEC3B50  size 2728
// name sub_1E5DCEC3B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEC3B50()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  __m128i v6; // xmm6
  __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  void *v21; // rcx
  void *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  _BYTE v31[16]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v32[16]; // [rsp+58h] [rbp-29h] BYREF
  __int128 v33; // [rsp+68h] [rbp-19h] BYREF
  __m128i si128; // [rsp+78h] [rbp-9h]
  __int128 v35; // [rsp+88h] [rbp+7h] BYREF
  __m128i v36; // [rsp+98h] [rbp+17h]
  __int128 *v37; // [rsp+C0h] [rbp+3Fh]

  v33 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 126.0;
  sub_1E5DCE93ED0("camera", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (const void **)&v33);
  *(_QWORD *)&v35 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_27_::operator()_void_const_::_3_::_lambda_1__void__::vtable;
  v37 = &v35;
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "misc_fov_changer");
  v2 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v33);
  sub_1E5DCE0A810("FOV changer", (bool *)(*(_QWORD *)v2 + 48LL), 0, 0, (__int64)&v35, 0, 1);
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
  *(_QWORD *)&v35 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_27_::operator()_void_const_::_3_::_lambda_2__void__::vtable;
  v37 = &v35;
  *((_QWORD *)&v33 + 1) = 109;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v33 = 0x6F6F7A5F6373696DLL;
  v4 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v31, &v33);
  sub_1E5DCE0A810("zoom", (bool *)(*(_QWORD *)v4 + 48LL), 0, 1, (__int64)&v35, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  si128 = v6;
  LOBYTE(v33) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v35 = 0;
  v36 = 0;
  *(_QWORD *)&v35 = operator_new(0x20u);
  v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v35, "misc_zoom_key_style");
  v7 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v35);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v33, "misc_zoom_key");
  HIWORD(v33) = 0;
  v8 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v33);
  sub_1E5DCE0B170("##zoom key", (int *)(*(_QWORD *)v8 + 48LL), (_DWORD *)(v7 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  si128 = v6;
  LOBYTE(v33) = 0;
  if ( v36.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v35;
    if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  *(_QWORD *)&v35 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_27_::operator()_void_const_::_3_::_lambda_3__void__::vtable;
  v37 = &v35;
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "misc_thirdperson");
  v11 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v32, &v33);
  sub_1E5DCE0A810("thirdperson", (bool *)(*(_QWORD *)v11 + 48LL), 0, 1, (__int64)&v35, 0, 0);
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
  si128 = v6;
  LOBYTE(v33) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v35 = 0;
  v36 = 0;
  *(_QWORD *)&v35 = operator_new(0x20u);
  v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v35, "misc_thirdperson_key_style");
  v13 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v35);
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v33, "misc_thirdperson_key");
  v14 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v33);
  sub_1E5DCE0B170("##thirdperson key", (int *)(*(_QWORD *)v14 + 48LL), (_DWORD *)(v13 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v15 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v15 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v15 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v15);
  }
  si128 = v6;
  LOBYTE(v33) = 0;
  if ( v36.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v35;
    if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v16 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v16);
  }
  *(_QWORD *)&v35 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_27_::operator()_void_const_::_3_::_lambda_4__void__::vtable;
  v37 = &v35;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v33, "misc_freecam");
  BYTE13(v33) = 0;
  HIWORD(v33) = 0;
  v17 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v32, &v33);
  sub_1E5DCE0A810("freecam", (bool *)(*(_QWORD *)v17 + 48LL), 0, 1, (__int64)&v35, 0, 0);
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
  si128 = v6;
  LOBYTE(v33) = 0;
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584))
  - (float)(*(float *)&dword_1E5DD2FAA50 * 70.0),
    -1.0);
  v35 = 0;
  v36 = 0;
  *(_QWORD *)&v35 = operator_new(0x20u);
  v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v35, "misc_freecam_key_style");
  v19 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v32, &v35);
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v33, "misc_freecam_key");
  v20 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v31, &v33);
  sub_1E5DCE0B170("##freecam key", (int *)(*(_QWORD *)v20 + 48LL), (_DWORD *)(v19 + 48), 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v21 = (void *)v33;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v21 = *(void **)(v33 - 8);
      if ( (unsigned __int64)(v33 - (_QWORD)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  si128 = v6;
  LOBYTE(v33) = 0;
  if ( v36.m128i_i64[1] > 0xFuLL )
  {
    v22 = (void *)v35;
    if ( (unsigned __int64)(v36.m128i_i64[1] + 1) >= 0x1000 )
    {
      v22 = *(void **)(v35 - 8);
      if ( (unsigned __int64)(v35 - (_QWORD)v22 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v22);
  }
  *(_QWORD *)&v35 = std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_27_::operator()_void_const_::_3_::_lambda_5__void__::vtable;
  v37 = &v35;
  v33 = 0;
  si128 = 0;
  *(_QWORD *)&v33 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v33, "misc_aspect_ratio_enable");
  v23 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v32, &v33);
  sub_1E5DCE0A810("aspect ratio", (bool *)(*(_QWORD *)v23 + 48LL), 0, 0, (__int64)&v35, 0, 1);
  if ( si128.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v33, (void *)v33, si128.m128i_i64[1]);
  v33 = 0;
  si128.m128i_i64[0] = 6;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v33, "camera");
  v35 = 0;
  v36.m128i_i64[0] = 4;
  v36.m128i_i64[1] = 15;
  strcpy((char *)&v35, "misc");
  sub_1E5DCE84800((const void **)&v35, (const void **)&v33);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v25, v24, v26);
  return sub_1E5DCDCDC50(v28, v27, v29);
}

