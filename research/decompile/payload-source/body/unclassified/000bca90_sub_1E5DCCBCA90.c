// RVA 0xbca90  size 112 B  kind function
// class -
// symbol sub_1E5DCCBCA90  category unclassified
// body is Hex-Rays output, unmodified: 000bca90.c
// RVA 0xBCA90  EA 0x1E5DCCBCA90  size 112
// name sub_1E5DCCBCA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBCA90(__int64 a1)
{
  _QWORD *v2; // [rsp+28h] [rbp-30h]
  _QWORD v3[5]; // [rsp+30h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v3, a1, 1u);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v3) )
  {
    sub_1E5DCDA1A70(0);
  }
  else
  {
    v2 = sub_1E5DCC0F3C0(v3);
    sub_1E5DCDA1A70(v2);
  }
  std::string::_string(v3);
  return 0;
}

