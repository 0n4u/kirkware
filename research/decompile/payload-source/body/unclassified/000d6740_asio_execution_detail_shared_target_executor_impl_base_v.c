// RVA 0xd6740  size 65 B  kind function
// class -
// symbol asio::execution::detail::shared_target_executor::impl_base::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 000d6740.c
// RVA 0xD6740  EA 0x1E5DCCD6740  size 65
// name asio::execution::detail::shared_target_executor::impl_base::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::execution::detail::shared_target_executor::impl_base::vfunc4(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  *a1 = *a2;
  result = a2[4];
  *a2 = 0;
  a1[4] = result;
  if ( *a2 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*a2 + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( *a2 )
        return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1);
    }
  }
  return result;
}

