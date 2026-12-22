// RVA 0x2acab0  size 1071 B  kind function
// class -
// symbol sub_1E5DCEACAB0  category cheat
// body is Hex-Rays output, unmodified: 002acab0.c
// RVA 0x2ACAB0  EA 0x1E5DCEACAB0  size 1071
// name sub_1E5DCEACAB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCEACAB0()
{
  __int64 v0; // rax
  void *v1; // rcx
  __int64 v2; // rax
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 result; // rax
  void *v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-79h]
  __int128 v11; // [rsp+40h] [rbp-69h] BYREF
  __m128i si128; // [rsp+50h] [rbp-59h]
  _BYTE v13[16]; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v14[10]; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v15[7]; // [rsp+C0h] [rbp+17h] BYREF
  _QWORD *v16; // [rsp+F8h] [rbp+4Fh]
  _QWORD *v17; // [rsp+110h] [rbp+67h] BYREF
  __int64 v18; // [rsp+118h] [rbp+6Fh] BYREF

  v17 = v15;
  v16 = nullptr;
  v11 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v11, "rage_nospread_standalone");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v13, &v11);
  sub_1E5DCE0A810("standalone nospread", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v15, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v11, "rage_nospread_strength");
  LODWORD(v17) = 1065353216;
  LODWORD(v18) = 0;
  v2 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)v13, &v11);
  LODWORD(v10) = 1;
  sub_1E5DCE11570("strength ##spread", 8, (_BYTE *)(*(_QWORD *)v2 + 48LL), &v18, (__int64 *)&v17, "%.2f", v10);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v3 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v3 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v3 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v3);
  }
  v17 = v15;
  v15[0] = std::_Func_impl_no_alloc_class__public___public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_4_::operator()_void_const_::_2_::_lambda_1__void__::vtable;
  v16 = v15;
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v11, "rage_seed_manipulation");
  v4 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v13, &v11);
  sub_1E5DCE0A810(
    "seed manipulation",
    (bool *)(*(_QWORD *)v4 + 48LL),
    0,
    0,
    (__int64)v15,
    (__int64)"seed manipulation changes the spread pattern of weapons, for example, 33 would likely give you a smaller cl"
             "ump spread from a shotgun.",
    1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v5 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v5);
  }
  v14[0] = "automatic";
  v14[1] = "engine";
  v14[2] = "cw";
  v14[3] = "fas2";
  v14[4] = "swb";
  v14[5] = "vguns";
  v14[6] = "arccw";
  v14[7] = "tfa";
  v14[8] = "csbase";
  v11 = 0;
  si128 = 0;
  *(_QWORD *)&v11 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v11, "rage_nospread_type");
  v6 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v13, &v11);
  result = sub_1E5DCE0F870("type", (int *)(*(_QWORD *)v6 + 48LL), v7, (__int64)v14, 9, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v11;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v11 - 8);
      if ( (unsigned __int64)(v11 - (_QWORD)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v9);
  }
  return result;
}

