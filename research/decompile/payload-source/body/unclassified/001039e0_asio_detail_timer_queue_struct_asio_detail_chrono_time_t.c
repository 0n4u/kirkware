// RVA 0x1039e0  size 265 B  kind function
// class -
// symbol asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 001039e0.c
// RVA 0x1039E0  EA 0x1E5DCD039E0  size 265
// name asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc2(
        __int64 a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (int)a2;
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(a1 + 32) )
    return a2;
  sub_1E5DCCD6C60(&v9);
  v5 = **(_QWORD **)(a1 + 24);
  if ( v5 >= 0 )
  {
    v6 = v9;
    if ( v9 < 0 && (v9 == 0x8000000000000000uLL || 0x7FFFFFFFFFFFFFFFLL - v5 < -v9) )
    {
      v7 = 0x8637BD05AF6LL;
      goto LABEL_12;
    }
  }
  else
  {
    v6 = v9;
    if ( v9 > -1 && (v5 == 0x8000000000000000uLL || 0x7FFFFFFFFFFFFFFFLL - v9 != -v5 && 0x7FFFFFFFFFFFFFFFLL - v9 < -v5) )
      return 0;
  }
  v8 = v5 - v6;
  if ( v8 <= 0 )
    return 0;
  v7 = v8 / 1000000;
  if ( !(v8 / 1000000) )
    return 1;
LABEL_12:
  if ( v7 > v3 )
    LODWORD(v7) = v3;
  return (unsigned int)v7;
}

