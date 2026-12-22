// RVA 0x1163c0  size 77 B  kind function
// class -
// symbol std::_Func_impl_no_alloc_class__public:_bool_Interstellar::IOT::Serve::start(void)_::_5_::_lambda_1__enum_restinio::request_handling_status_t_class_std::shared_ptr_class_restinio::generic_request_t_struct_restinio::no_extra_data_factory_t::data_t___::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 001163c0.c
// RVA 0x1163C0  EA 0x1E5DCD163C0  size 77
// name std::_Func_impl_no_alloc_class__public:_bool_Interstellar::IOT::Serve::start(void)_::_5_::_lambda_1__enum_restinio::request_handling_status_t_class_std::shared_ptr_class_restinio::generic_request_t_struct_restinio::no_extra_data_factory_t::data_t___::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Func_impl_no_alloc_class__public__bool_Interstellar::IOT::Serve::start_void__::_5_::_lambda_1__enum_restinio::request_handling_status_t_class_std::shared_ptr_class_restinio::generic_request_t_struct_restinio::no_extra_data_factory_t::data_t___::vfunc2(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCCF3F00(v5);
  v5[0] = *a2;
  v5[1] = a2[1];
  *a2 = 0;
  a2[1] = 0;
  return sub_1E5DCCF3E30((__int64 *)(a1 + 8), (__int64)v5);
}

