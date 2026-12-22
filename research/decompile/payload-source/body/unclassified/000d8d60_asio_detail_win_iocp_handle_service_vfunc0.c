// RVA 0xd8d60  size 67 B  kind function
// class -
// symbol asio::detail::win_iocp_handle_service::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d8d60.c
// RVA 0xD8D60  EA 0x1E5DCCD8D60  size 67
// name asio::detail::win_iocp_handle_service::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall asio::detail::win_iocp_handle_service::vfunc0(char *lpMem, char a2)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 56));
  *(_QWORD *)lpMem = &asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

