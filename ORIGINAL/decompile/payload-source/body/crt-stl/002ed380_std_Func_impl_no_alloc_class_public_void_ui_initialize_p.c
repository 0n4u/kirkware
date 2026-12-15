// RVA 0x2ed380  size 270 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_23_::operator()(void)const_::_3_::_lambda_1__void__::vfunc2  category crt-stl
// body is Hex-Rays output, unmodified: 002ed380.c
// RVA 0x2ED380  EA 0x1E5DCEED380  size 270
// name std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_23_::operator()(void)const_::_3_::_lambda_1__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_23_::operator()_void_const_::_3_::_lambda_1__void__::vfunc2()
{
  __int64 v0; // rax
  void *v1; // rcx
  _BYTE v2[16]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v3; // [rsp+40h] [rbp-48h] BYREF
  __m128i si128; // [rsp+50h] [rbp-38h]
  _QWORD v5[5]; // [rsp+60h] [rbp-28h] BYREF

  v5[0] = "fps";
  v5[1] = "tps";
  v5[2] = "ping";
  v5[3] = "time";
  v3 = 0;
  *(_QWORD *)&v3 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
  strcpy((char *)v3, "menu_watermark_extras");
  v0 = sub_1E5DCC0F9E0(115, (__int64)v2, &v3);
  sub_1E5DCE0FA30("extras", (_QWORD *)(*(_QWORD *)v0 + 48LL), (__int64)v5, 4);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v1 = (void *)v3;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v1 = *(void **)(v3 - 8);
      if ( (unsigned __int64)(v3 - (_QWORD)v1 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v1);
  }
}

