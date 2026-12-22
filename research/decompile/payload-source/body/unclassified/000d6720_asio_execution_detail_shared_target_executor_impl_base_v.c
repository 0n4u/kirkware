// RVA 0xd6720  size 24 B  kind function
// class -
// symbol asio::execution::detail::shared_target_executor::impl_base::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 000d6720.c
// RVA 0xD6720  EA 0x1E5DCCD6720  size 24
// name asio::execution::detail::shared_target_executor::impl_base::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::execution::detail::shared_target_executor::impl_base::vfunc3(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = *a2;
  *a1 = *a2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  result = a2[4];
  a1[4] = result;
  return result;
}

