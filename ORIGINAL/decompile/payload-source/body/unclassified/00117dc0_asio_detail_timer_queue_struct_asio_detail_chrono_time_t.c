// RVA 0x117dc0  size 66 B  kind function
// class -
// symbol asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00117dc0.c
// RVA 0x117DC0  EA 0x1E5DCD17DC0  size 66
// name asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc0(
        _QWORD *lpMem,
        char a2)
{
  sub_1E5DCC20360((__int64)(lpMem + 3));
  *lpMem = &asio::detail::timer_queue_base::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

