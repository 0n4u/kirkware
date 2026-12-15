// RVA 0x2ee7b0  size 261 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:__public:__void_ui::initialize_pages(void)_::_4_::_lambda_7_::operator()(void)const_::_3_::_lambda_4_::operator()(void)const_::_2_::_lambda_1__void__::vfunc2  category cheat
// body is Hex-Rays output, unmodified: 002ee7b0.c
// RVA 0x2EE7B0  EA 0x1E5DCEEE7B0  size 261
// name std::_Func_impl_no_alloc_class__public:__public:__void_ui::initialize_pages(void)_::_4_::_lambda_7_::operator()(void)const_::_3_::_lambda_4_::operator()(void)const_::_2_::_lambda_1__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 std::_Func_impl_no_alloc_class__public___public___void_ui::initialize_pages_void__::_4_::_lambda_7_::operator()_void_const_::_3_::_lambda_4_::operator()_void_const_::_2_::_lambda_1__void__::vfunc2()
{
  __int64 v0; // rax
  __int64 result; // rax
  void *v2; // rcx
  int v3; // [rsp+30h] [rbp-48h]
  _BYTE v4[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v5; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]
  __int64 v7; // [rsp+88h] [rbp+10h] BYREF
  __int64 v8; // [rsp+90h] [rbp+18h] BYREF

  v5 = 0;
  *(_QWORD *)&v5 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v5, "rage_custom_seed");
  LODWORD(v7) = 255;
  LODWORD(v8) = 1;
  v0 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v4, &v5);
  v3 = 16;
  result = sub_1E5DCE11570("seed", 4, (_BYTE *)(*(_QWORD *)v0 + 48LL), &v8, &v7, "%d %", v3);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v5;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v5 - 8);
      if ( (unsigned __int64)(v5 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v2);
  }
  return result;
}

