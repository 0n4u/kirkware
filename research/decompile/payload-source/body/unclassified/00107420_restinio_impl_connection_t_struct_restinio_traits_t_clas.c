// RVA 0x107420  size 152 B  kind function
// class -
// symbol restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00107420.c
// RVA 0x107420  EA 0x1E5DCD07420  size 152
// name restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc1(
        __int64 a1,
        __int64 *a2)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v5; // [rsp+28h] [rbp-60h]
  _BYTE v6[88]; // [rsp+30h] [rbp-58h] BYREF

  v4 = *a2;
  v5 = (volatile signed __int32 *)a2[1];
  *a2 = 0;
  a2[1] = 0;
  sub_1E5DCD13130(v6, a1 + 40);
  sub_1E5DCD13B10(v6, &v4);
  result = sub_1E5DCD0DD80(v6);
  v3 = v5;
  if ( v5 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return result;
}

