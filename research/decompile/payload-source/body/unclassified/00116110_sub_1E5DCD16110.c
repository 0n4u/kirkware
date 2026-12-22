// RVA 0x116110  size 365 B  kind function
// class -
// symbol sub_1E5DCD16110  category unclassified
// body is Hex-Rays output, unmodified: 00116110.c
// RVA 0x116110  EA 0x1E5DCD16110  size 365
// name sub_1E5DCD16110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCD16110(__int64 *a1, _QWORD *a2, int a3, __int128 *a4, __int128 *a5)
{
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  __int128 v18; // [rsp+38h] [rbp-60h] BYREF
  __int128 v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  int v21; // [rsp+60h] [rbp-38h]

  v9 = 0;
  v10 = sub_1E5DD09BEE4(1208);
  *(_OWORD *)v10 = 0;
  *(_DWORD *)(v10 + 8) = 1;
  *(_DWORD *)(v10 + 12) = 1;
  *(_QWORD *)v10 = std::_Ref_count_obj2_class_restinio::impl::connection_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vtable;
  v11 = v10 + 16;
  v19 = *a5;
  v20 = *((_QWORD *)a5 + 2);
  v21 = *((_DWORD *)a5 + 6);
  v18 = 0;
  v12 = *((_QWORD *)a4 + 1);
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v18 = *a4;
  sub_1E5DCD1B8C0(v11, *a2, a3, (unsigned int)&v18, (__int64)&v19);
  *a1 = v11;
  a1[1] = v10;
  if ( v10 != -16 )
  {
    v13 = *(_QWORD *)(v10 + 32);
    if ( !v13 || !*(_DWORD *)(v13 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v14 = (volatile signed __int32 *)a1[1];
      v15 = 0;
      if ( v14 )
      {
        v9 = v11;
        v15 = a1[1];
        _InterlockedIncrement(v14 + 3);
      }
      *(_QWORD *)(v11 + 8) = v9;
      v16 = *(volatile signed __int32 **)(v11 + 16);
      *(_QWORD *)(v11 + 16) = v15;
      if ( v16 && _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      if ( v14 )
      {
        if ( _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
      }
    }
  }
  return a1;
}

