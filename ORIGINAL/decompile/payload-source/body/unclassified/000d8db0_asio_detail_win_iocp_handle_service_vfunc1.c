// RVA 0xd8db0  size 107 B  kind function
// class -
// symbol asio::detail::win_iocp_handle_service::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 000d8db0.c
// RVA 0xD8DB0  EA 0x1E5DCCD8DB0  size 107
// name asio::detail::win_iocp_handle_service::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall asio::detail::win_iocp_handle_service::vfunc1(__int64 a1)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 i; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)(a1 + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  for ( i = *(_QWORD *)(a1 + 96); i; i = *(_QWORD *)(i + 16) )
  {
    if ( *(_QWORD *)i != -1 )
    {
      CloseHandle(*(HANDLE *)i);
      *(_QWORD *)i = -1;
      *(_DWORD *)(i + 8) = 0;
    }
  }
  LeaveCriticalSection(v1);
}

