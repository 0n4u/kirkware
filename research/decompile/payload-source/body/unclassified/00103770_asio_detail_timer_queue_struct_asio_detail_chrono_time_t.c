// RVA 0x103770  size 97 B  kind function
// class -
// symbol asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc5  category unclassified
// body is Hex-Rays output, unmodified: 00103770.c
// RVA 0x103770  EA 0x1E5DCD03770  size 97
// name asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc5
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc5(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *i; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 result; // rax

  for ( i = (__int64 *)a1[2]; i; i = (__int64 *)a1[2] )
  {
    a1[2] = i[3];
    v4 = *i;
    if ( *i )
    {
      v5 = a2[1];
      if ( v5 )
        *(_QWORD *)(v5 + 32) = v4;
      else
        *a2 = v4;
      a2[1] = i[1];
      *i = 0;
      i[1] = 0;
    }
    i[3] = 0;
    i[4] = 0;
  }
  result = a1[3];
  if ( result != a1[4] )
    a1[4] = result;
  return result;
}

