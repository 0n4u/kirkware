// RVA 0xd6790  size 31 B  kind function
// class -
// symbol asio::execution::detail::shared_target_executor::impl_base::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 000d6790.c
// RVA 0xD6790  EA 0x1E5DCCD6790  size 31
// name asio::execution::detail::shared_target_executor::impl_base::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::execution::detail::shared_target_executor::impl_base::vfunc5(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return 0;
}

