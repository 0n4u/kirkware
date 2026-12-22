// RVA 0xd66c0  size 43 B  kind function
// class -
// symbol asio::execution::detail::shared_target_executor::impl_base::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d66c0.c
// RVA 0xD66C0  EA 0x1E5DCCD66C0  size 43
// name asio::execution::detail::shared_target_executor::impl_base::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::execution::detail::shared_target_executor::impl_base::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &asio::execution::detail::shared_target_executor::impl_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

