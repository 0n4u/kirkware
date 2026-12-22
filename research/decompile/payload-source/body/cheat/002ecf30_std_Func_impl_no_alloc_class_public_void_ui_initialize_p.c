// RVA 0x2ecf30  size 259 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_25_::operator()(void)const_::_3_::_lambda_2__void__::vfunc2  category cheat
// body is Hex-Rays output, unmodified: 002ecf30.c
// RVA 0x2ECF30  EA 0x1E5DCEECF30  size 259
// name std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_25_::operator()(void)const_::_3_::_lambda_2__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_25_::operator()_void_const_::_3_::_lambda_2__void__::vfunc2()
{
  __int64 v0; // rax
  __int64 result; // rax
  void *v2; // rcx
  _BYTE v3[16]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v4; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  _BYTE v6[56]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v7; // [rsp+A8h] [rbp-10h]

  v7 = 0;
  v4 = 0;
  *(_QWORD *)&v4 = operator_new(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v4, "misc_anonymous_join_leave_notify");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v3, &v4);
  result = sub_1E5DCE0A810("join / leave notifications", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v6, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v2 = (void *)v4;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v2 = *(void **)(v4 - 8);
      if ( (unsigned __int64)(v4 - (_QWORD)v2 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v2);
  }
  return result;
}

