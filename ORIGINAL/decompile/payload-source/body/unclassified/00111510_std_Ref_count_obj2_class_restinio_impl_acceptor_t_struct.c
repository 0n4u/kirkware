// RVA 0x111510  size 247 B  kind function
// class -
// symbol std::_Ref_count_obj2_class_restinio::impl::acceptor_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00111510.c
// RVA 0x111510  EA 0x1E5DCD11510  size 247
// name std::_Ref_count_obj2_class_restinio::impl::acceptor_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::_Ref_count_obj2_class_restinio::impl::acceptor_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vfunc0(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // rcx

  v2 = *(volatile signed __int32 **)(a1 + 496);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  sub_1E5DCD0DD80(a1 + 408);
  if ( *(_QWORD *)(a1 + 384) )
    (**(void (***)(void))(a1 + 376))();
  sub_1E5DCCCA000(a1 + 288, v3);
  sub_1E5DCD10700(a1 + 128);
  v5 = *(_QWORD **)(a1 + 120);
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
  sub_1E5DCCF43D0(a1 + 80);
  result = sub_1E5DCD16870(a1 + 48);
  v8 = *(volatile signed __int32 **)(a1 + 32);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return result;
}

