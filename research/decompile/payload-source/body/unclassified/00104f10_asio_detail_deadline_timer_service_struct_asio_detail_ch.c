// RVA 0x104f10  size 226 B  kind function
// class -
// symbol asio::detail::deadline_timer_service_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00104f10.c
// RVA 0x104F10  EA 0x1E5DCD04F10  size 226
// name asio::detail::deadline_timer_service_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::detail::deadline_timer_service_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  __int64 v2; // rsi
  _QWORD *v4; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx

  v2 = lpMem[11];
  *lpMem = &asio::detail::deadline_timer_service_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vtable;
  v4 = lpMem + 5;
  EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  v6 = *(_QWORD **)(v2 + 136);
  if ( v6 )
  {
    if ( v4 == v6 )
    {
      *(_QWORD *)(v2 + 136) = v4[1];
    }
    else
    {
      v7 = (_QWORD *)v6[1];
      v8 = v6 + 1;
      if ( !v7 )
        goto LABEL_10;
      while ( v7 != v4 )
      {
        v8 = v7 + 1;
        v7 = (_QWORD *)v7[1];
        if ( !v7 )
          goto LABEL_10;
      }
      *v8 = v4[1];
    }
    v4[1] = 0;
  }
LABEL_10:
  LeaveCriticalSection((LPCRITICAL_SECTION)(v2 + 96));
  sub_1E5DCC20360((__int64)(v4 + 3));
  *v4 = &asio::detail::timer_queue_base::vtable;
  *lpMem = &asio::execution_context::service::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

