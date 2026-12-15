// RVA 0x107550  size 512 B  kind function
// class -
// symbol restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 00107550.c
// RVA 0x107550  EA 0x1E5DCD07550  size 512
// name restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vfunc2(
        __int64 a1,
        int a2,
        __int16 a3,
        __int64 *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rdi
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rdx
  _BYTE v18[24]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int128 v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-40h] BYREF
  int v32; // [rsp+C8h] [rbp-38h]
  __int16 v33; // [rsp+CCh] [rbp-34h]
  _QWORD v34[13]; // [rsp+D0h] [rbp-30h] BYREF
  volatile signed __int32 *v35; // [rsp+138h] [rbp+38h]
  _BYTE v36[128]; // [rsp+140h] [rbp+40h] BYREF
  char v37; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 *v38; // [rsp+1F8h] [rbp+F8h]

  v38 = a4;
  v6 = a1;
  v30 = 0;
  v7 = *(_QWORD *)(a1 + 16);
  if ( !v7 || (v8 = *(_DWORD *)(v7 + 8)) == 0 )
LABEL_22:
    sub_1E5DCCD60F0(a1, v7);
  while ( 1 )
  {
    a1 = (unsigned int)(v8 + 1);
    v9 = v8;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 8), a1, v8);
    if ( v9 == v8 )
      break;
    if ( !v8 )
      goto LABEL_22;
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = *(volatile signed __int32 **)(v6 + 16);
  v31 = v6;
  v32 = a2;
  v33 = a3;
  sub_1E5DCCDFB60(v34, a4);
  v34[12] = v10;
  v35 = v11;
  v30 = 0;
  sub_1E5DCD13130(v23, v6 + 40);
  if ( v25 )
  {
    *(_QWORD *)&v19 = v24;
    v20 = v26;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v24 + 8))(v18, v23);
  }
  else
  {
    v19 = 0;
    v20 = 0;
  }
  v21 = v27;
  v22 = 0;
  v12 = v29;
  if ( v29 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
    v12 = v29;
  }
  *(_QWORD *)&v22 = v28;
  *((_QWORD *)&v22 + 1) = v12;
  sub_1E5DCD18AC0(v36, &v31);
  sub_1E5DCD19BB0(&v22, v18, v36, &v37);
  sub_1E5DCD08C30(v36);
  v13 = *((volatile signed __int32 **)&v22 + 1);
  if ( *((_QWORD *)&v22 + 1) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( *((_QWORD *)&v19 + 1) )
    (*(void (__fastcall **)(_BYTE *))v19)(v18);
  sub_1E5DCD0DD80(v23);
  v15 = v35;
  if ( v35 )
  {
    if ( _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  sub_1E5DCCDFD10((__int64)v34, v14);
  return sub_1E5DCCDFD10((__int64)a4, v16);
}

