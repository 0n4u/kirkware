// RVA 0x1072e0  size 312 B  kind function
// class -
// symbol sub_1E5DCD072E0  category unclassified
// body is Hex-Rays output, unmodified: 001072e0.c
// RVA 0x1072E0  EA 0x1E5DCD072E0  size 312
// name sub_1E5DCD072E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD072E0(_QWORD *a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rsi
  __int64 result; // rax
  volatile signed __int32 *v6; // rcx

  *a1 = &restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade_struct_Interstellar::Engine::lua_State____::_7_::_lambda_1__::vtable;
  a1[4] = ___7__ws_connection_t_U__traits_t_Vasio_timer_manager_t_restinio__Vnull_logger_t_2_Uautodetect_request_handler_type_details_2_V__strand_Vany_io_executor_asio___asio__V__basic_stream_socket_Vtcp_ip_asio__Vany_io_executor_3__7__restinio__V_lambda_1___6__serve_upgrade_IOT_Interstellar__YAHPEAUlua_State_Engine_6__Z__impl_basic_websocket_restinio__6B__0;
  v2 = (volatile signed __int32 *)a1[120];
  if ( v2 && _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  sub_1E5DCD0DA30(a1 + 114);
  sub_1E5DCD08BB0(a1 + 95);
  sub_1E5DCCE7C10((__int64)(a1 + 89));
  std::string::_Tidy_deallocate((__int64)(a1 + 81));
  std::string::_Tidy_deallocate((__int64)(a1 + 71));
  sub_1E5DCC10990((__int64)(a1 + 66));
  std::string::_Tidy_deallocate((__int64)(a1 + 58));
  sub_1E5DCD08620(a1 + 41);
  v3 = (volatile signed __int32 *)a1[40];
  if ( v3 && _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  sub_1E5DCD10700(a1 + 16);
  v4 = (volatile signed __int32 *)a1[15];
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  result = sub_1E5DCD0DD80(a1 + 5);
  v6 = (volatile signed __int32 *)a1[2];
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return result;
}

