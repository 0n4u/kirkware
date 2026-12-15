// RVA 0x119e70  size 340 B  kind function
// class -
// symbol sub_1E5DCD19E70  category unclassified
// body is Hex-Rays output, unmodified: 00119e70.c
// RVA 0x119E70  EA 0x1E5DCD19E70  size 340
// name sub_1E5DCD19E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD19E70(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  volatile signed __int32 *v15; // rcx
  _QWORD v17[7]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v18[72]; // [rsp+78h] [rbp-70h] BYREF

  v9 = 0;
  v10 = sub_1E5DD09BEE4(320);
  *(_OWORD *)v10 = 0;
  *(_DWORD *)(v10 + 8) = 1;
  *(_DWORD *)(v10 + 12) = 1;
  *(_QWORD *)v10 = std::_Ref_count_obj2_class_restinio::impl::sendfile_operation_runner_t_class_asio::basic_stream_socket_class_asio::ip::tcp_class_asio::any_io_executor___::vtable;
  v11 = sub_1E5DCD1DC40(v18, a5);
  sub_1E5DCD04700(v17, a3);
  sub_1E5DCCE1970(v10 + 16, a2, (__int64)v17, a4, v11);
  *a1 = v10 + 16;
  a1[1] = v10;
  if ( v10 != -16 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    if ( !v12 || !*(_DWORD *)(v12 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v13 = (volatile signed __int32 *)a1[1];
      v14 = 0;
      if ( v13 )
      {
        v9 = v10 + 16;
        v14 = a1[1];
        _InterlockedIncrement(v13 + 3);
      }
      *(_QWORD *)(v10 + 24) = v9;
      v15 = *(volatile signed __int32 **)(v10 + 32);
      *(_QWORD *)(v10 + 32) = v14;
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

