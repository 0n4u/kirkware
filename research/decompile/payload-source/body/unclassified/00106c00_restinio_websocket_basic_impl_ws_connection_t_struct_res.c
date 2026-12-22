// RVA 0x106c00  size 640 B  kind function
// class -
// symbol restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 00106c00.c
// RVA 0x106C00  EA 0x1E5DCD06C00  size 640
// name restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade(struct_Interstellar::Engine::lua_State__)_::_7_::_lambda_1__::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::websocket::basic::impl::ws_connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___class__int_Interstellar::IOT::serve_upgrade_struct_Interstellar::Engine::lua_State____::_7_::_lambda_1__::vfunc4(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rax
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rdi
  __int64 result; // rax
  __int64 v14; // rcx
  volatile signed __int32 *v15; // rdi
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rdi
  __int128 v18; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v22[24]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int128 v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[24]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-48h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  __int128 v34; // [rsp+E8h] [rbp-18h]
  _BYTE v35[56]; // [rsp+F8h] [rbp-8h] BYREF
  char v36; // [rsp+140h] [rbp+40h] BYREF
  _QWORD *v37; // [rsp+148h] [rbp+48h]

  v37 = a2;
  sub_1E5DCCF3F00(&v18);
  v5 = a2[1];
  if ( v5 )
  {
    *(_QWORD *)&v18 = *a2;
    *((_QWORD *)&v18 + 1) = v5;
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 12));
  }
  v34 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  if ( !v6 || (v7 = *(_DWORD *)(v6 + 8)) == 0 )
LABEL_34:
    sub_1E5DCCD60F0(v4, v6);
  while ( 1 )
  {
    v4 = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v4, v7);
    if ( v8 == v7 )
      break;
    if ( !v7 )
      goto LABEL_34;
  }
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(volatile signed __int32 **)(a1 + 16);
  v19[0] = a1;
  v19[1] = v9;
  v20 = v10;
  v34 = 0;
  sub_1E5DCCF3F00(&v21);
  v21 = v18;
  v18 = 0;
  sub_1E5DCD13130(v27, a1 + 40);
  if ( v29 )
  {
    *(_QWORD *)&v23 = v28;
    v24 = v30;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v28 + 8))(v22, v27);
  }
  else
  {
    v23 = 0;
    v24 = 0;
  }
  v25 = v31;
  v26 = 0;
  v11 = v33;
  if ( v33 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
    v11 = v33;
  }
  *(_QWORD *)&v26 = v32;
  *((_QWORD *)&v26 + 1) = v11;
  sub_1E5DCD18A40(v35, v19);
  sub_1E5DCD192A0(&v26, v22, v35, &v36);
  sub_1E5DCD08A60(v35);
  v12 = *((volatile signed __int32 **)&v26 + 1);
  if ( *((_QWORD *)&v26 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v26 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( *((_QWORD *)&v23 + 1) )
    (*(void (__fastcall **)(_BYTE *))v23)(v22);
  result = sub_1E5DCD0DD80(v27);
  v14 = *((_QWORD *)&v21 + 1);
  if ( *((_QWORD *)&v21 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 12LL),
                             0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v15 = v20;
  if ( v20 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      result = (unsigned int)_InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  v16 = *((_QWORD *)&v18 + 1);
  if ( *((_QWORD *)&v18 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd(
                             (volatile signed __int32 *)(*((_QWORD *)&v18 + 1) + 12LL),
                             0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  }
  v17 = (volatile signed __int32 *)a2[1];
  if ( v17 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v17)(v17);
      if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
    }
  }
  return result;
}

