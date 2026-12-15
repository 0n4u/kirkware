// RVA 0x11f570  size 66 B  kind function
// class -
// symbol asio::execution::detail::shared_target_executor::impl_class_asio::strand_class_asio::any_io_executor__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0011f570.c
// RVA 0x11F570  EA 0x1E5DCD1F570  size 66
// name asio::execution::detail::shared_target_executor::impl_class_asio::strand_class_asio::any_io_executor__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::execution::detail::shared_target_executor::impl_class_asio::strand_class_asio::any_io_executor__::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  sub_1E5DCD0DD80((__int64)(lpMem + 2));
  *lpMem = &asio::execution::detail::shared_target_executor::impl_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

