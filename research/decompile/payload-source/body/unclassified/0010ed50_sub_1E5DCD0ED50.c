// RVA 0x10ed50  size 458 B  kind function
// class -
// symbol sub_1E5DCD0ED50  category unclassified
// body is Hex-Rays output, unmodified: 0010ed50.c
// RVA 0x10ED50  EA 0x1E5DCD0ED50  size 458
// name sub_1E5DCD0ED50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD0ED50(_QWORD *a1, __int64 a2, __int64 a3, __int128 *a4)
{
  _QWORD *v8; // rbp
  __int64 v9; // rbx
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  volatile signed __int32 *v15; // rcx
  __int128 v17; // [rsp+20h] [rbp-108h] BYREF
  _OWORD v18[11]; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-38h]

  v8 = nullptr;
  v9 = sub_1E5DD09BEE4(344);
  *(_OWORD *)v9 = 0;
  *(_DWORD *)(v9 + 8) = 1;
  *(_DWORD *)(v9 + 12) = 1;
  *(_QWORD *)v9 = std::_Ref_count_obj2_struct_restinio::impl::connection_settings_t_struct_restinio::traits_t_class_restinio::asio_timer_manager_t_class_restinio::null_logger_t_struct_restinio::details::autodetect_request_handler_type_class_asio::strand_class_asio::any_io_executor__class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor____::vtable;
  v10 = (_QWORD *)(v9 + 16);
  v17 = 0;
  v11 = *((_QWORD *)a4 + 1);
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  v17 = *a4;
  v18[0] = *(_OWORD *)a3;
  v18[1] = *(_OWORD *)(a3 + 16);
  v18[2] = *(_OWORD *)(a3 + 32);
  v18[3] = *(_OWORD *)(a3 + 48);
  v18[4] = *(_OWORD *)(a3 + 64);
  v18[5] = *(_OWORD *)(a3 + 80);
  v18[6] = *(_OWORD *)(a3 + 96);
  v18[7] = *(_OWORD *)(a3 + 112);
  v18[8] = *(_OWORD *)(a3 + 128);
  v18[9] = *(_OWORD *)(a3 + 144);
  v18[10] = *(_OWORD *)(a3 + 160);
  v19 = *(_QWORD *)(a3 + 176);
  ((void (__fastcall *)(_QWORD *, __int64, _OWORD *, __int128 *))sub_1E5DCD15510)(v10, a2, v18, &v17);
  *a1 = v10;
  a1[1] = v9;
  if ( v9 != -16 )
  {
    v12 = *(_QWORD *)(v9 + 24);
    if ( !v12 || !*(_DWORD *)(v12 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v13 = (volatile signed __int32 *)a1[1];
      v14 = 0;
      if ( v13 )
      {
        v8 = v10;
        v14 = a1[1];
        _InterlockedIncrement(v13 + 3);
      }
      *v10 = v8;
      v15 = (volatile signed __int32 *)v10[1];
      v10[1] = v14;
      if ( v15 && _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      if ( v13 )
      {
        if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
          if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
  }
  return a1;
}

