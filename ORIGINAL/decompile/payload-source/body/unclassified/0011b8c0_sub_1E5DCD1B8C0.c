// RVA 0x11b8c0  size 946 B  kind function
// class -
// symbol sub_1E5DCD1B8C0  category unclassified
// body is Hex-Rays output, unmodified: 0011b8c0.c
// RVA 0x11B8C0  EA 0x1E5DCD1B8C0  size 946
// name sub_1E5DCD1B8C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1B8C0(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 i; // rbx
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rbx
  __int128 v18; // [rsp+20h] [rbp-68h]
  __int128 v19; // [rsp+30h] [rbp-58h]
  __int128 v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+B0h] [rbp+28h]

  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)a1 = &restinio::impl::connection_base_t::vtable;
  sub_1E5DCD14000((_QWORD *)(a1 + 32), a3 + 13);
  *(_QWORD *)a1 = &restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  *(_QWORD *)(a1 + 32) = &restinio::impl::connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>::`vftable';
  sub_1E5DCD0E210(a1 + 112, a3);
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 272) = *a4;
  *(_QWORD *)(a1 + 280) = a4[1];
  *a4 = 0;
  a4[1] = 0;
  *(_OWORD *)(a1 + 288) = *(_OWORD *)a5;
  *(_QWORD *)(a1 + 304) = *(_QWORD *)(a5 + 16);
  *(_DWORD *)(a1 + 312) = *(_DWORD *)(a5 + 24);
  v8 = *(_QWORD *)(a1 + 272);
  v9 = *(_QWORD *)(v8 + 208);
  v19 = *(_OWORD *)(v8 + 216);
  v20 = *(_OWORD *)(v8 + 232);
  v21 = *(_QWORD *)(v8 + 248);
  sub_1E5DCCE27E0(a1 + 416);
  *(_OWORD *)(a1 + 536) = 0;
  *(_QWORD *)(a1 + 552) = 0;
  *(_QWORD *)(a1 + 560) = 15;
  *(_BYTE *)(a1 + 536) = 0;
  *(_OWORD *)(a1 + 568) = 0;
  *(_QWORD *)(a1 + 584) = 0;
  *(_QWORD *)(a1 + 592) = 15;
  *(_BYTE *)(a1 + 568) = 0;
  *(_QWORD *)(a1 + 600) = 0;
  *(_BYTE *)(a1 + 608) = 0;
  *(_QWORD *)(a1 + 616) = 0;
  *(_QWORD *)(a1 + 624) = 0;
  *(_QWORD *)(a1 + 632) = 0;
  sub_1E5DCCDD950((_QWORD *)(a1 + 640));
  *(_QWORD *)(a1 + 672) = 0;
  *(_BYTE *)(a1 + 688) = 0;
  *(_QWORD *)(a1 + 696) = 0;
  *(_OWORD *)(a1 + 704) = v19;
  *(_OWORD *)(a1 + 720) = v20;
  *(_QWORD *)(a1 + 736) = v21;
  *(_QWORD *)(a1 + 744) = 0;
  *(_QWORD *)(a1 + 752) = 0;
  *(_QWORD *)(a1 + 760) = 0;
  *(_QWORD *)(a1 + 768) = 0;
  *(_QWORD *)(a1 + 776) = 0;
  sub_1E5DCCCF3A0(a1 + 744, v9);
  *(_WORD *)(a1 + 784) = 0;
  llhttp_init(a1 + 320, 1, v8 + 24);
  *(_QWORD *)(a1 + 368) = a1 + 416;
  sub_1E5DCCE1FC0(a1 + 792);
  *(_BYTE *)(a1 + 944) = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 272) + 280LL);
  *(_DWORD *)(a1 + 952) = 0;
  *(_BYTE *)(a1 + 956) = 0;
  *(_QWORD *)(a1 + 960) = 0;
  *(_QWORD *)(a1 + 968) = 0;
  *(_QWORD *)(a1 + 976) = 0;
  *(_QWORD *)(a1 + 984) = 0;
  *(_QWORD *)(a1 + 992) = 0;
  v11 = *(_QWORD *)(a1 + 960);
  v12 = (unsigned __int128)(v11 * (__int128)(__int64)0x9999999999999999uLL) >> 64;
  if ( v10 >= v11 / -40 )
  {
    if ( v10 > v11 / -40 )
      sub_1E5DCD0B1B0((unsigned __int64 *)(a1 + 960), v10);
  }
  else
  {
    v13 = v11 + 40 * v10;
    for ( i = v13; i; i += 40 )
      sub_1E5DCD14FE0((__int64 *)(i + 8), v12);
    *(_QWORD *)(a1 + 968) = v13;
  }
  *(_QWORD *)&v18 = 0;
  DWORD2(v18) = 0;
  *(_OWORD *)(a1 + 1000) = v18;
  *(_QWORD *)(a1 + 1016) = 0;
  sub_1E5DCD123F0(*(_QWORD *)(a1 + 272), a1 + 1024);
  *(_QWORD *)(a1 + 1152) = 0;
  *(_QWORD *)(a1 + 1160) = 0;
  v15 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 1168) = *(_QWORD *)(v15 + 16);
  *(_QWORD *)(a1 + 1176) = *(_QWORD *)(v15 + 288);
  v16 = (volatile signed __int32 *)a4[1];
  if ( v16 )
  {
    if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
  }
  return a1;
}

