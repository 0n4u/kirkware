// RVA 0x108c90  size 280 B  kind function
// class -
// symbol restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00108c90.c
// RVA 0x108C90  EA 0x1E5DCD08C90  size 280
// name restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc0(
        __int64 *lpMem,
        char a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rcx

  *lpMem = (__int64)&restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  lpMem[4] = (__int64)&restinio::impl::connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>::`vftable';
  v4 = (volatile signed __int32 *)lpMem[145];
  if ( v4 && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  sub_1E5DCD08620(lpMem + 128);
  sub_1E5DCD03530(lpMem + 120);
  sub_1E5DCD08BB0((__int64)(lpMem + 99));
  sub_1E5DCC10990((__int64)(lpMem + 93));
  sub_1E5DCCE2E70(lpMem + 52);
  v5 = (volatile signed __int32 *)lpMem[35];
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  sub_1E5DCD10700(lpMem + 14);
  sub_1E5DCD0DD80(lpMem + 5);
  v6 = (volatile signed __int32 *)lpMem[2];
  if ( v6 && _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

