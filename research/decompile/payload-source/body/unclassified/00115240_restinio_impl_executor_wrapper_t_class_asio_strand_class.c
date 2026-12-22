// RVA 0x115240  size 56 B  kind function
// class -
// symbol restinio::impl::executor_wrapper_t_class_asio::strand_class_asio::any_io_executor__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00115240.c
// RVA 0x115240  EA 0x1E5DCD15240  size 56
// name restinio::impl::executor_wrapper_t_class_asio::strand_class_asio::any_io_executor__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall restinio::impl::executor_wrapper_t_class_asio::strand_class_asio::any_io_executor__::vfunc0(
        LPVOID lpMem,
        char a2)
{
  sub_1E5DCD0DD80((__int64)lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

