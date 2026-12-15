// RVA 0x1000E0  EA 0x1E5DCD000E0  size 253
// name sub_1E5DCD000E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD000E0(_QWORD *a1, __int64 a2)
{
  char *v4; // rbp
  char *v5; // r14
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rcx

  v4 = nullptr;
  v5 = (char *)operator new(0x48u);
  *(_OWORD *)v5 = 0;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<restinio::websocket::basic::message_t>::`vftable';
  sub_1E5DCCF3FF0((__int64)(v5 + 16), a2);
  *a1 = v5 + 16;
  a1[1] = v5;
  if ( v5 != (char *)-16LL )
  {
    v6 = *((_QWORD *)v5 + 3);
    if ( !v6 || !*(_DWORD *)(v6 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v5 + 2);
      v7 = (volatile signed __int32 *)a1[1];
      v8 = 0;
      if ( v7 )
      {
        v4 = v5 + 16;
        v8 = a1[1];
        _InterlockedIncrement(v7 + 3);
      }
      *((_QWORD *)v5 + 2) = v4;
      v9 = *((volatile signed __int32 **)v5 + 3);
      *((_QWORD *)v5 + 3) = v8;
      if ( v9 && _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
    }
  }
  return a1;
}

