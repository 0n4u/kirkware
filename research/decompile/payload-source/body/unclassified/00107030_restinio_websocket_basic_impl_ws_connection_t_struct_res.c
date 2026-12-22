// RVA 0x107030  size 221 B  kind function
// class -
// symbol restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00107030.c
// RVA 0x107030  EA 0x1E5DCD07030  size 221
// name restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade_struct_Interstellar::Engine::lua_State____::_7_::_lambda_1__::vfunc3(
        __int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rax
  volatile signed __int32 *v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // rbx
  _QWORD v9[2]; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+40h] [rbp-58h]
  _BYTE v11[80]; // [rsp+48h] [rbp-50h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 || (v3 = *(_DWORD *)(v2 + 8)) == 0 )
LABEL_11:
    sub_1E5DCCD60F0(a1, v2);
  while ( 1 )
  {
    a1 = (unsigned int)(v3 + 1);
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), a1, v3);
    if ( v4 == v3 )
      break;
    if ( !v3 )
      goto LABEL_11;
  }
  v5 = *(_QWORD *)(v1 + 8);
  v6 = *(volatile signed __int32 **)(v1 + 16);
  v9[0] = v1;
  v9[1] = v5;
  v10 = v6;
  sub_1E5DCD13130(v11, v1 + 40);
  sub_1E5DCD13850(v11, v9);
  result = sub_1E5DCD0DD80(v11);
  v8 = v10;
  if ( v10 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  return result;
}

