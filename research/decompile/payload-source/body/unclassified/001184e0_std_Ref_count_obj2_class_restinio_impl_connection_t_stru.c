// RVA 0x1184e0  size 250 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 001184e0.c
// RVA 0x1184E0  EA 0x1E5DCD184E0  size 250
// name std::_Ref_count_obj2_class_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_class_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0(
        _QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi
  __int64 result; // rax
  volatile signed __int32 *v5; // rcx

  a1[2] = &restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  a1[6] = &restinio::impl::connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>::`vftable';
  v2 = (volatile signed __int32 *)a1[147];
  if ( v2 && _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  sub_1E5DCD08620(a1 + 130);
  sub_1E5DCD03530(a1 + 122);
  sub_1E5DCD08BB0((__int64)(a1 + 101));
  sub_1E5DCC10990((__int64)(a1 + 95));
  sub_1E5DCCE2E70(a1 + 54);
  v3 = (volatile signed __int32 *)a1[37];
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  sub_1E5DCD10700((__int64)(a1 + 16));
  result = sub_1E5DCD0DD80((__int64)(a1 + 7));
  v5 = (volatile signed __int32 *)a1[4];
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return result;
}

