// RVA 0xd68a0  size 43 B  kind function
// class -
// symbol asio::detail::execution_context_service_base_class_asio::detail::win_iocp_socket_service_class_asio::ip::tcp__::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d68a0.c
// RVA 0xD68A0  EA 0x1E5DCCD68A0  size 43
// name asio::detail::execution_context_service_base_class_asio::detail::win_iocp_socket_service_class_asio::ip::tcp__::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::detail::execution_context_service_base_class_asio::detail::win_iocp_socket_service_class_asio::ip::tcp__::vfunc0(
        _QWORD *a1,
        char a2)
{
  *a1 = &asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

