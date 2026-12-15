// RVA 0xc6b50  size 408 B  kind function
// class -
// symbol sub_1E5DCCC6B50  category unclassified
// body is Hex-Rays output, unmodified: 000c6b50.c
// RVA 0xC6B50  EA 0x1E5DCCC6B50  size 408
// name sub_1E5DCCC6B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC6B50(_QWORD *a1)
{
  char v2; // [rsp+20h] [rbp-198h]
  char v3; // [rsp+21h] [rbp-197h]
  __int64 v4; // [rsp+28h] [rbp-190h]
  _QWORD v5[4]; // [rsp+38h] [rbp-180h] BYREF
  _QWORD v6[4]; // [rsp+58h] [rbp-160h] BYREF
  _QWORD v7[4]; // [rsp+78h] [rbp-140h] BYREF
  _QWORD v8[5]; // [rsp+98h] [rbp-120h] BYREF
  _QWORD v9[31]; // [rsp+C0h] [rbp-F8h] BYREF

  sub_1E5DCC6AD40((__int64)v9, (__int64)a1, 1, 1);
  sub_1E5DCC0F4C0((__int64)v5);
  v3 = 1;
  v2 = 0;
  while ( 1 )
  {
    v4 = sub_1E5DCCCDA20(v9, v5);
    if ( !sub_1E5DCC7A4D0(*(int *)(*(_QWORD *)v4 + 4LL) + v4) )
      break;
    if ( !v3 && !v2 )
    {
      sub_1E5DCC0CA20((__int64)v6, (__int64)"\n");
      sub_1E5DCCC67F0(v6);
      std::string::_string(v6);
    }
    v3 = 0;
    if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v5) )
    {
      if ( !v2 )
      {
        sub_1E5DCC0CA20((__int64)v7, (__int64)"\n");
        sub_1E5DCCC67F0(v7);
        std::string::_string(v7);
        v2 = 1;
      }
    }
    else
    {
      sub_1E5DCCC67F0(v5);
      v2 = 0;
    }
  }
  if ( *sub_1E5DCC29DF0(a1) == 10 && !v2 )
  {
    sub_1E5DCC0CA20((__int64)v8, (__int64)"\n");
    sub_1E5DCCC67F0(v8);
    std::string::_string(v8);
  }
  std::string::_string(v5);
  return sub_1E5DCC69E60(v9);
}

