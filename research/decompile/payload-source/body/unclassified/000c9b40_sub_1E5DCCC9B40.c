// RVA 0xc9b40  size 243 B  kind function
// class -
// symbol sub_1E5DCCC9B40  category unclassified
// body is Hex-Rays output, unmodified: 000c9b40.c
// RVA 0xC9B40  EA 0x1E5DCCC9B40  size 243
// name sub_1E5DCCC9B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC9B40(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-58h]
  unsigned int v3; // [rsp+24h] [rbp-54h] BYREF
  int v4; // [rsp+28h] [rbp-50h] BYREF
  int v5; // [rsp+2Ch] [rbp-4Ch] BYREF
  unsigned int v6; // [rsp+30h] [rbp-48h]
  unsigned int v7; // [rsp+34h] [rbp-44h]
  double (__fastcall *v8)(_QWORD, _QWORD); // [rsp+38h] [rbp-40h]
  _QWORD *v9; // [rsp+40h] [rbp-38h]
  _QWORD v10[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v10, a1, 1u);
  v8 = qword_1E5DD3EA108;
  v3 = (int)qword_1E5DD3EA108(a1, 2);
  v2 = sub_1E5DCC52DC0(a1, 3u);
  v4 = 4;
  v5 = 0;
  v3 = *sub_1E5DCC14FF0((int *)&v3, &v5, &v4);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v10)
    || !v2 )
  {
    sub_1E5DCE80D20(v10, v3);
  }
  else
  {
    v6 = v3;
    v9 = sub_1E5DCC0F3C0(v10);
    sub_1E5DCE7CD20(v9, v6);
  }
  v7 = 0;
  std::string::_string(v10);
  return v7;
}

