// RVA 0x119E70  EA 0x1E5DCD19E70  size 340
// name sub_1E5DCD19E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD19E70(_QWORD *a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  char *v9; // r12
  char *v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rax
  volatile signed __int32 *v15; // rcx
  _QWORD v17[7]; // [rsp+40h] [rbp-A8h] BYREF
  char v18[72]; // [rsp+78h] [rbp-70h] BYREF

  v9 = nullptr;
  v10 = (char *)operator new(0x140u);
  *(_OWORD *)v10 = 0;
  *((_DWORD *)v10 + 2) = 1;
  *((_DWORD *)v10 + 3) = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<restinio::impl::sendfile_operation_runner_t<asio::basic_stream_socket<asio::ip::tcp,asio::any_io_executor>>>::`vftable';
  v11 = sub_1E5DCD1DC40(v18, a5);
  sub_1E5DCD04700(v17, a3);
  sub_1E5DCCE1970((__int64)(v10 + 16), a2, (__int64)v17, a4, v11);
  *a1 = v10 + 16;
  a1[1] = v10;
  if ( v10 != (char *)-16LL )
  {
    v12 = *((_QWORD *)v10 + 4);
    if ( !v12 || !*(_DWORD *)(v12 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
      v13 = (volatile signed __int32 *)a1[1];
      v14 = 0;
      if ( v13 )
      {
        v9 = v10 + 16;
        v14 = a1[1];
        _InterlockedIncrement(v13 + 3);
      }
      *((_QWORD *)v10 + 3) = v9;
      v15 = *((volatile signed __int32 **)v10 + 4);
      *((_QWORD *)v10 + 4) = v14;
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

