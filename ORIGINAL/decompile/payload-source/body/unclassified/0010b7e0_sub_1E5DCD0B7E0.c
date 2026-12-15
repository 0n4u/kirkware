// RVA 0x10b7e0  size 1615 B  kind function
// class -
// symbol sub_1E5DCD0B7E0  category unclassified
// body is Hex-Rays output, unmodified: 0010b7e0.c
// RVA 0x10B7E0  EA 0x1E5DCD0B7E0  size 1615
// name sub_1E5DCD0B7E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0B7E0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 *v6; // r12
  void *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rax
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // rbx
  __int64 v14; // r13
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // rsi
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  volatile signed __int32 *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 v24; // rax
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  _OWORD v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int128 v30; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h]
  LPVOID *p_lpMem; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v34; // [rsp+80h] [rbp-80h]
  __int64 *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  _OWORD v37[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h]
  __int128 v39; // [rsp+D0h] [rbp-30h]
  __int128 v40; // [rsp+E0h] [rbp-20h]
  __int128 v41; // [rsp+F0h] [rbp-10h]
  __int128 v42; // [rsp+100h] [rbp+0h]
  __int128 v43; // [rsp+110h] [rbp+10h]
  __int128 v44; // [rsp+120h] [rbp+20h]
  __int128 v45; // [rsp+130h] [rbp+30h]
  __int128 v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+50h]
  _OWORD v48[11]; // [rsp+158h] [rbp+58h] BYREF
  __int64 v49; // [rsp+208h] [rbp+108h]
  LPVOID lpMem; // [rsp+278h] [rbp+178h] BYREF

  *(_QWORD *)a1 = &restinio::http_server_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 16) = a2[1];
  *a2 = 0;
  a2[1] = 0;
  v5 = a1 + 24;
  *(_QWORD *)(v5 + 56) = 0;
  sub_1E5DCCD4630(v5, a3 + 216);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  v6 = *(__int64 **)(a3 + 104);
  *(_QWORD *)(a3 + 104) = 0;
  lpMem = v6;
  p_lpMem = &lpMem;
  *(_QWORD *)&v29[0] = "timer manager is not set";
  *((_QWORD *)&v29[0] + 1) = 24;
  if ( !v6 )
  {
    v6 = (__int64 *)sub_1E5DD09BEE4(8);
    *v6 = 1000000000;
    v7 = lpMem;
    lpMem = v6;
    if ( v7 )
    {
      operator_delete(v7);
      v6 = (__int64 *)lpMem;
    }
    if ( !v6 )
    {
LABEL_47:
      v30 = v29[0];
      sub_1E5DCCD9CA0((__int64)&v33, (__int64)&v30);
      sub_1E5DD0BE040(&v33, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCD0BE2ELL);
    }
  }
  v35 = v6;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = sub_1E5DD09BEE4(48);
  lpMem = (LPVOID)v9;
  *(_OWORD *)v9 = 0;
  *(_DWORD *)(v9 + 8) = 1;
  *(_DWORD *)(v9 + 12) = 1;
  *(_QWORD *)v9 = std::_Ref_count_obj2_class_restinio::asio_timer_manager_t_::vtable;
  v10 = (_QWORD *)(v9 + 16);
  v11 = *v6;
  *(_QWORD *)(v9 + 16) = 0;
  *(_QWORD *)(v9 + 24) = 0;
  *(_QWORD *)(v9 + 32) = v8;
  *(_QWORD *)(v9 + 40) = v11;
  if ( v9 != -16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    *v10 = v10;
    v12 = *(volatile signed __int32 **)(v9 + 24);
    *(_QWORD *)(v9 + 24) = v9;
    if ( v12 && _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64))v9)(v9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  *(_QWORD *)(a1 + 104) = v10;
  v13 = *(volatile signed __int32 **)(a1 + 112);
  *(_QWORD *)(a1 + 112) = v9;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  llhttp_settings_init(v37);
  *((_QWORD *)&v37[0] + 1) = sub_1E5DCD0EC20;
  *((_QWORD *)&v38 + 1) = sub_1E5DCD0EC30;
  *(_QWORD *)&v44 = sub_1E5DCD0EC40;
  *(_QWORD *)&v39 = sub_1E5DCD0EC50;
  *((_QWORD *)&v44 + 1) = sub_1E5DCD0EC60;
  *((_QWORD *)&v40 + 1) = sub_1E5DCD0EC80;
  *(_QWORD *)&v41 = sub_1E5DCD0EC90;
  *(_QWORD *)&v46 = sub_1E5DCD0ECA0;
  *((_QWORD *)&v46 + 1) = NetMessageWriteable::vfunc8;
  *((_QWORD *)&v41 + 1) = sub_1E5DCD0ECB0;
  *((_QWORD *)&v39 + 1) = sub_1E5DCD0ED20;
  *(_QWORD *)&v40 = sub_1E5DCD0ED30;
  *(_QWORD *)&v45 = sub_1E5DCD0ED40;
  *((_QWORD *)&v45 + 1) = NetMessageWriteable::vfunc8;
  v48[0] = v37[0];
  v48[1] = v37[1];
  v48[2] = v38;
  v48[3] = v39;
  v48[4] = v40;
  v48[5] = v41;
  v48[6] = v42;
  v48[7] = v43;
  v48[8] = v44;
  v48[9] = v45;
  v48[10] = v46;
  v49 = v47;
  sub_1E5DCD0ED50(&v33, a3, v48, a1 + 104);
  v14 = v33;
  p_lpMem = *(LPVOID **)(v33 + 288);
  v15 = *(_QWORD **)(a3 + 192);
  *(_QWORD *)(a3 + 192) = 0;
  lpMem = v15;
  *((_QWORD *)&v31 + 1) = &lpMem;
  *(_QWORD *)&v29[0] = "socket options setter must be set";
  *((_QWORD *)&v29[0] + 1) = 33;
  if ( !v15 )
  {
    v15 = (_QWORD *)sub_1E5DD09BEE4(64);
    *(_QWORD *)&v31 = v15;
    *v15 = off_1E5DD266B60;
    v15[7] = v15;
    v17 = lpMem;
    lpMem = v15;
    if ( v17 )
    {
      v18 = (_QWORD *)v17[7];
      if ( v18 )
      {
        LOBYTE(v16) = v18 != v17;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v18 + 32LL))(v18, v16);
        v17[7] = 0;
      }
      operator_delete(v17);
      v15 = lpMem;
    }
    if ( !v15 )
    {
      v30 = v29[0];
      sub_1E5DCCD9CA0((__int64)v29, (__int64)&v30);
      sub_1E5DD0BE040(v29, &_TI3_AVexception_t_restinio__);
      goto LABEL_47;
    }
  }
  lpMem = v15;
  v19 = sub_1E5DD09BEE4(56);
  *((_QWORD *)&v31 + 1) = v19;
  *(_OWORD *)v19 = 0;
  *(_DWORD *)(v19 + 8) = 1;
  *(_DWORD *)(v19 + 12) = 1;
  *(_QWORD *)v19 = std::_Ref_count_obj2_class_restinio::impl::connection_factory_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vtable;
  v20 = (_QWORD *)(v19 + 16);
  *(_QWORD *)&v31 = v19 + 16;
  lpMem = nullptr;
  v21 = v34;
  if ( v34 )
    _InterlockedIncrement(v34 + 2);
  *v20 = 1;
  *(_QWORD *)(v19 + 24) = v14;
  *(_QWORD *)(v19 + 32) = v21;
  *(_QWORD *)(v19 + 40) = v15;
  *(_QWORD *)(v19 + 48) = *(_QWORD *)(v14 + 288);
  v30 = __PAIR128__(v19, (unsigned __int64)v20);
  v22 = *(_QWORD *)(a1 + 8);
  v23 = sub_1E5DD09BEE4(520);
  v36 = v23;
  *(_OWORD *)v23 = 0;
  *(_DWORD *)(v23 + 8) = 1;
  *(_DWORD *)(v23 + 12) = 1;
  *(_QWORD *)v23 = std::_Ref_count_obj2_class_restinio::impl::acceptor_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vtable;
  v29[0] = v31;
  v30 = 0;
  sub_1E5DCD158F0(v23 + 16, a3, v22, (unsigned int)v29, (__int64)p_lpMem);
  if ( v23 != -16 )
  {
    v24 = *(_QWORD *)(v23 + 32);
    if ( !v24 || !*(_DWORD *)(v24 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 12));
      *(_QWORD *)(v23 + 24) = v23 + 16;
      v25 = *(volatile signed __int32 **)(v23 + 32);
      *(_QWORD *)(v23 + 32) = v23;
      if ( v25 && _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(__int64))v23)(v23);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
      }
    }
  }
  *(_QWORD *)(a1 + 88) = v23 + 16;
  v26 = *(volatile signed __int32 **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v23;
  if ( v26 )
  {
    if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
      if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    }
  }
  if ( v21 )
  {
    if ( _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
      if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
    }
  }
  operator_delete(v6);
  v27 = (volatile signed __int32 *)a2[1];
  if ( v27 )
  {
    if ( _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
  }
  return a1;
}

