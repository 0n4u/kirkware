// RVA 0xc96a0  size 163 B  kind function
// class -
// symbol sub_1E5DCCC96A0  category unclassified
// body is Hex-Rays output, unmodified: 000c96a0.c
// RVA 0xC96A0  EA 0x1E5DCCC96A0  size 163
// name sub_1E5DCCC96A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __noreturn sub_1E5DCCC96A0()
{
  __int64 v0; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v1[6]; // [rsp+28h] [rbp-30h] BYREF

  while ( 1 )
  {
    sub_1E5DCC0F4C0((__int64)v1);
    sub_1E5DCCCDA20(&qword_1E5DD3E4EE0, v1);
    if ( !asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v1)
      && *sub_1E5DCC29DF0(v1) == 13 )
    {
      sub_1E5DCC29E10(v1);
    }
    sub_1E5DCC29AA0(&v0, (__int64)&unk_1E5DD2F9EB0);
    sub_1E5DCC29BB0(qword_1E5DD76B380, v1);
    sub_1E5DCC29A90(&v0);
    std::string::_string(v1);
  }
}

