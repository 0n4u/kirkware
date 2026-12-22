// RVA 0xFE250  EA 0x1E5DCCFE250  size 135
// name sub_1E5DCCFE250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCFE250(_QWORD *a1)
{
  __int64 result; // rax
  volatile signed __int32 *v3; // rdi

  result = (__int64)operator new(0x18u);
  *(_OWORD *)result = 0;
  *(_QWORD *)result = &std::_Ref_count_resource<void *,asio::detail::socket_ops::noop_deleter>::`vftable';
  *(_DWORD *)(result + 8) = 1;
  *(_DWORD *)(result + 12) = 1;
  *(_QWORD *)(result + 16) = 0;
  v3 = (volatile signed __int32 *)a1[1];
  *a1 = 0;
  a1[1] = result;
  if ( v3 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v3)(v3);
      if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    }
  }
  return result;
}

