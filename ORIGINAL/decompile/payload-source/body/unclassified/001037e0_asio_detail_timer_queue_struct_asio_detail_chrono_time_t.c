// RVA 0x1037e0  size 227 B  kind function
// class -
// symbol asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 001037e0.c
// RVA 0x1037E0  EA 0x1E5DCD037E0  size 227
// name asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc4(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 *v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  result = *(_QWORD **)(a1 + 32);
  if ( *(_QWORD **)(a1 + 24) != result )
  {
    sub_1E5DCCD6C60(&v12);
    result = *(_QWORD **)(a1 + 24);
    if ( result != *(_QWORD **)(a1 + 32) )
    {
      v6 = v12;
      do
      {
        if ( v6 != *result && v6 < *result )
          break;
        v7 = (__int64 *)result[1];
        v8 = *v7;
        if ( *v7 )
        {
          v5 = *v7;
          do
          {
            v9 = *(_QWORD *)(v5 + 32);
            *v7 = v9;
            if ( !v9 )
              v7[1] = 0;
            *(_QWORD *)(v5 + 32) = 0;
            LODWORD(v11) = 0;
            *((_QWORD *)&v11 + 1) = &off_1E5DD2FAA68;
            *(_QWORD *)(v8 + 32) = 0;
            *(_OWORD *)(v8 + 56) = v11;
            v10 = a2[1];
            if ( v10 )
              *(_QWORD *)(v10 + 32) = v8;
            else
              *a2 = v8;
            a2[1] = v8;
            v8 = *v7;
            v5 = *v7;
          }
          while ( *v7 );
        }
        sub_1E5DCD08440(a1, v7, v5);
        result = *(_QWORD **)(a1 + 24);
      }
      while ( result != *(_QWORD **)(a1 + 32) );
    }
  }
  return result;
}

