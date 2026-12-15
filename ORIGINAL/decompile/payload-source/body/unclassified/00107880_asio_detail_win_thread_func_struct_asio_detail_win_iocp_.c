// RVA 0x107880  size 113 B  kind function
// class -
// symbol asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::timer_thread_function_::vfunc1  category unclassified
// body is Hex-Rays output, unmodified: 00107880.c
// RVA 0x107880  EA 0x1E5DCD07880  size 113
// name asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::timer_thread_function_::vfunc1
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::detail::win_thread::func_struct_asio::detail::win_iocp_io_context::timer_thread_function_::vfunc1(
        __int64 a1)
{
  __int64 result; // rax

  for ( result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 60LL), 0);
        !(_DWORD)result;
        result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 24) + 60LL), 0) )
  {
    if ( !WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(a1 + 24) + 80LL), 0xFFFFFFFF) )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 24) + 88LL), 1);
      PostQueuedCompletionStatus(*(HANDLE *)(*(_QWORD *)(a1 + 24) + 40LL), 0, 1u, nullptr);
    }
  }
  return result;
}

