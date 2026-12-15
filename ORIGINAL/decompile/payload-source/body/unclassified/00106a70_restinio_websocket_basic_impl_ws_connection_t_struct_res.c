// RVA 0x106a70  size 304 B  kind function
// class -
// symbol restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 00106a70.c
// RVA 0x106A70  EA 0x1E5DCD06A70  size 304
// name restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade_struct_Interstellar::Engine::lua_State____::_7_::_lambda_1__::vfunc5(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 v5; // rbp
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rbx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdx
  __int64 v15; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v16[13]; // [rsp+38h] [rbp-E0h] BYREF
  volatile signed __int32 *v17; // [rsp+A0h] [rbp-78h]
  char v18; // [rsp+A8h] [rbp-70h]
  _BYTE v19[80]; // [rsp+B0h] [rbp-68h] BYREF

  v5 = a1;
  v6 = *(_QWORD *)(a1 + 16);
  if ( !v6 || (v7 = *(_DWORD *)(v6 + 8)) == 0 )
LABEL_11:
    sub_1E5DCCD60F0(a1, v6);
  while ( 1 )
  {
    a1 = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), a1, v7);
    if ( v8 == v7 )
      break;
    if ( !v7 )
      goto LABEL_11;
  }
  v9 = *(_QWORD *)(v5 + 8);
  v10 = *(volatile signed __int32 **)(v5 + 16);
  v15 = v5;
  sub_1E5DCCDFB60(v16, a2);
  v16[12] = v9;
  v17 = v10;
  v18 = a3;
  sub_1E5DCD13130(v19, v5 + 40);
  sub_1E5DCD136D0(v19, &v15);
  sub_1E5DCD0DD80(v19);
  v12 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  sub_1E5DCCDFD10((__int64)v16, v11);
  return sub_1E5DCCDFD10((__int64)a2, v13);
}

