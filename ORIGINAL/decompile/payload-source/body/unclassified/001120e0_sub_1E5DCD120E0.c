// RVA 0x1120e0  size 778 B  kind function
// class -
// symbol sub_1E5DCD120E0  category unclassified
// body is Hex-Rays output, unmodified: 001120e0.c
// RVA 0x1120E0  EA 0x1E5DCD120E0  size 778
// name sub_1E5DCD120E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD120E0(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  _BYTE *v11; // rax
  _QWORD *v12; // rax
  volatile signed __int32 *v13; // rbx

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &restinio::websocket::basic::impl::ws_connection_base_t::vtable;
  sub_1E5DCD14000(a1 + 32, a4 + 13);
  *(_QWORD *)a1 = &restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade_struct_Interstellar::Engine::lua_State____::_7_::_lambda_1__::vtable;
  *(_QWORD *)(a1 + 32) = ___7__ws_connection_t_U__traits_t_Vasio_timer_manager_t_restinio__Vnull_logger_t_2_Uautodetect_request_handler_type_details_2_V__strand_Vany_io_executor_asio___asio__V__basic_stream_socket_Vtcp_ip_asio__Vany_io_executor_3__7__restinio__V_lambda_1___6__serve_upgrade_IOT_Interstellar__YAHPEAUlua_State_Engine_6__Z__impl_basic_websocket_restinio__6B__0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 112) = *a3;
  *(_QWORD *)(a1 + 120) = a3[1];
  *a3 = 0;
  a3[1] = 0;
  sub_1E5DCD0E210(a1 + 128, a4);
  *(_QWORD *)(a1 + 296) = 0;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a1 + 304) = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0;
  sub_1E5DCD123F0(*(_QWORD *)(a1 + 112), a1 + 328);
  *(_QWORD *)(a1 + 456) = 2;
  *(_OWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  *(_QWORD *)(a1 + 488) = 15;
  *(_BYTE *)(a1 + 464) = 0;
  v10 = *(_QWORD *)(a1 + 456);
  if ( v10 > 0xF )
  {
    if ( v10 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error();
    if ( (v10 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v10 | 0xF;
      if ( (v10 | 0xF) < 0x16 )
        v9 = 22;
    }
    v11 = (_BYTE *)operator_new(v9 + 1);
    *(_QWORD *)(a1 + 480) = v10;
    *(_QWORD *)(a1 + 488) = v9;
    *v11 = *(_BYTE *)(a1 + 464);
    *(_QWORD *)(a1 + 464) = v11;
    *(_QWORD *)(a1 + 480) = 0;
  }
  *(_DWORD *)(a1 + 496) = 1;
  *(_WORD *)(a1 + 500) = 0;
  *(_BYTE *)(a1 + 502) = 0;
  *(_QWORD *)(a1 + 504) = 0;
  *(_DWORD *)(a1 + 512) = 0;
  *(_DWORD *)(a1 + 520) = 0;
  *(_QWORD *)(a1 + 528) = 0;
  *(_QWORD *)(a1 + 536) = 0;
  *(_QWORD *)(a1 + 544) = 0;
  *(_QWORD *)(a1 + 552) = 0;
  *(_QWORD *)(a1 + 560) = 0;
  sub_1E5DCCCF3A0(a1 + 528, 0xEu);
  *(_OWORD *)(a1 + 568) = 0;
  *(_QWORD *)(a1 + 584) = 0;
  *(_QWORD *)(a1 + 592) = 15;
  *(_BYTE *)(a1 + 568) = 0;
  *(_QWORD *)(a1 + 600) = 0;
  *(_DWORD *)(a1 + 608) = 0;
  *(_DWORD *)(a1 + 616) = 1;
  *(_WORD *)(a1 + 620) = 0;
  *(_BYTE *)(a1 + 622) = 0;
  *(_QWORD *)(a1 + 624) = 0;
  *(_DWORD *)(a1 + 632) = 0;
  *(_QWORD *)(a1 + 640) = 0;
  *(_OWORD *)(a1 + 648) = 0;
  *(_QWORD *)(a1 + 664) = 0;
  *(_QWORD *)(a1 + 672) = 15;
  *(_BYTE *)(a1 + 648) = 0;
  *(_QWORD *)(a1 + 680) = 0;
  *(_BYTE *)(a1 + 688) = 1;
  *(_QWORD *)(a1 + 704) = 0;
  sub_1E5DCCF7950((_QWORD *)(a1 + 712), a6);
  *(_QWORD *)(a1 + 752) = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 288LL);
  sub_1E5DCCE1FC0(a1 + 760);
  *(_QWORD *)(a1 + 912) = 0;
  *(_QWORD *)(a1 + 920) = 0;
  *(_QWORD *)(a1 + 928) = 0;
  *(_QWORD *)(a1 + 936) = 0;
  *(_QWORD *)(a1 + 944) = 0;
  v12 = (_QWORD *)sub_1E5DD09BEE4(16);
  v12[1] = 0;
  *(_QWORD *)(a1 + 912) = v12;
  *v12 = a1 + 912;
  sub_1E5DCCF3F00((_QWORD *)(a1 + 952));
  *(_DWORD *)(a1 + 968) = 0;
  *(_DWORD *)(a1 + 972) = 2;
  *(_WORD *)(a1 + 976) = 257;
  *(_BYTE *)(a1 + 978) = 1;
  v13 = (volatile signed __int32 *)a3[1];
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  sub_1E5DCD10700((__int64)a4);
  sub_1E5DCCE7C10((__int64)a6);
  return a1;
}

