// RVA 0x11f5f0  size 67 B  kind function
// class -
// symbol asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 0011f5f0.c
// RVA 0x11F5F0  EA 0x1E5DCD1F5F0  size 67
// name asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

struct _RTL_CRITICAL_SECTION *__fastcall asio::detail::win_iocp_socket_service_class_asio::ip::tcp_::vfunc0(
        struct _RTL_CRITICAL_SECTION *lpMem,
        char a2)
{
  DeleteCriticalSection(lpMem + 2);
  lpMem->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

