// RVA 0xffe40  size 129 B  kind function
// class -
// symbol sub_1E5DCCFFE40  category unclassified
// body is Hex-Rays output, unmodified: 000ffe40.c
// RVA 0xFFE40  EA 0x1E5DCCFFE40  size 129
// name sub_1E5DCCFFE40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFFE40(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v8; // [rsp+30h] [rbp+8h]

  v8 = (_QWORD *)sub_1E5DD09BEE4(64);
  v8[7] = 0;
  *v8 = std::_Func_impl_no_alloc_class__public__bool_Interstellar::IOT::Serve::start_void__::_5_::_lambda_1__enum_restinio::request_handling_status_t_class_std::shared_ptr_class_restinio::generic_request_t_struct_restinio::no_extra_data_factory_t::data_t___::vtable;
  v4 = *a2;
  v8[1] = *a2;
  v8[7] = v8;
  v5 = *(_QWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v8;
  if ( v5 )
  {
    v6 = (_QWORD *)v5[7];
    if ( v6 )
    {
      LOBYTE(v4) = v6 != v5;
      (*(void (__fastcall **)(_QWORD *, __int64))(*v6 + 32LL))(v6, v4);
      v5[7] = 0;
    }
    operator_delete(v5);
  }
  return a1;
}

