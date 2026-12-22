// RVA 0x116110  EA 0x1E5DCD16110  size 365
// name sub_1E5DCD16110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD16110(_QWORD *a1, _QWORD *a2, int a3, __int128 *a4, __int128 *a5)
{
  char *v9; // rbp
  char *v10; // rbx
  char *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  volatile signed __int32 *v16; // rcx
  __int128 v18; // [rsp+38h] [rbp-60h] BYREF
  __int128 v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+58h] [rbp-40h]
  int v21; // [rsp+60h] [rbp-38h]

  v9 = nullptr;
  v10 = (char *)operator new(0x4B8u);
  *(_OWORD *)v10 = 0;
  *((_DWORD *)v10 + 2) = 1;
  *((_DWORD *)v10 + 3) = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<restinio::impl::connection_t<restinio::traits_t<restinio::asio_timer_manager_t,restinio::null_logger_t,restinio::details::autodetect_request_handler_type,asio::strand<asio::any_io_executor>,asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>>::`vftable';
  v11 = v10 + 16;
  v19 = *a5;
  v20 = *((_QWORD *)a5 + 2);
  v21 = *((_DWORD *)a5 + 6);
  v18 = 0;
  v12 = *((_QWORD *)a4 + 1);
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v18 = *a4;
  sub_1E5DCD1B8C0((_DWORD)v11, *a2, a3, (unsigned int)&v18, (__int64)&v19);
  *a1 = v11;
  a1[1] = v10;
  if ( v10 != (char *)-16LL )
  {
    v13 = *((_QWORD *)v10 + 4);
    if ( !v13 || !*(_DWORD *)(v13 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      v14 = (volatile signed __int32 *)a1[1];
      v15 = 0;
      if ( v14 )
      {
        v9 = v11;
        v15 = a1[1];
        _InterlockedIncrement(v14 + 3);
      }
      *((_QWORD *)v11 + 1) = v9;
      v16 = *((volatile signed __int32 **)v11 + 2);
      *((_QWORD *)v11 + 2) = v15;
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

