// RVA 0x2ecc90  size 284 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_25_::operator()(void)const_::_3_::_lambda_5__void__::vfunc2  category cheat
// body is Hex-Rays output, unmodified: 002ecc90.c
// RVA 0x2ECC90  EA 0x1E5DCEECC90  size 284
// name std::_Func_impl_no_alloc_class__public:__void_ui::initialize_pages(void)_::_8_::_lambda_25_::operator()(void)const_::_3_::_lambda_5__void__::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 std::_Func_impl_no_alloc_class__public___void_ui::initialize_pages_void__::_8_::_lambda_25_::operator()_void_const_::_3_::_lambda_5__void__::vfunc2()
{
  __int64 v0; // rax
  void *v1; // rcx
  _BYTE v3[16]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v4; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  _BYTE v6[56]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v7; // [rsp+A8h] [rbp-10h]

  v7 = 0;
  v4 = 0;
  *(_QWORD *)&v4 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
  strcpy((char *)v4, "misc_engine_pred_fix");
  v0 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v3, &v4);
  sub_1E5DCE0A810("fix low fps", (bool *)(*(_QWORD *)v0 + 48LL), 0, 0, (__int64)v6, 0, 0);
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
  sub_1E5DCDD6870(0.0, -1.0);
  return sub_1E5DCEA1A00("fixes some issues caused by low fps, but may cause issues on certain servers, such as problems "
                         "with jumping or movement.");
}

