// RVA 0x108f40  size 43 B  kind function
// class -
// symbol asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::thread_function_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00108f40.c
// RVA 0x108F40  EA 0x1E5DCD08F40  size 43
// name asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::thread_function_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::thread_function_::vfunc0(
        _QWORD *a1,
        char a2)
{
  *a1 = &asio::detail::win_thread::func_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

