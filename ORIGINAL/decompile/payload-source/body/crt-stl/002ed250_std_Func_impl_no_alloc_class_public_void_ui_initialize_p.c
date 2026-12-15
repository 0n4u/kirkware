// RVA 0x2ed250  size 260 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_23_::operator()(void)const_::_3_::_lambda_2__void__::vfunc2  category crt-stl
// body is Hex-Rays output, unmodified: 002ed250.c
// RVA 0x2ED250  EA 0x1E5DCEED250  size 260
// name std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_23_::operator()(void)const_::_3_::_lambda_2__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_23_::operator()_void_const_::_3_::_lambda_2__void__::vfunc2()
{
  __int64 v0; // rax
  void *v1; // rcx
  _BYTE v2[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v3[3]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v4; // [rsp+58h] [rbp-30h] BYREF
  __m128i si128; // [rsp+68h] [rbp-20h]

  v3[0] = "tickbase";
  v3[1] = "choke";
  v3[2] = "desynculator";
  v4 = 0;
  *(_QWORD *)&v4 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
  strcpy((char *)v4, "menu_exploits_lists");
  v0 = sub_1E5DCC0F9E0(115, (__int64)v2, &v4);
  sub_1E5DCE0FA30("indicators", (_QWORD *)(*(_QWORD *)v0 + 48LL), (__int64)v3, 3);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v4;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v4 - 8);
      if ( (unsigned __int64)(v4 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
}

