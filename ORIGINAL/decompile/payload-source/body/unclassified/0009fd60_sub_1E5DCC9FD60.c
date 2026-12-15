// RVA 0x9fd60  size 195 B  kind function
// class -
// symbol sub_1E5DCC9FD60  category unclassified
// body is Hex-Rays output, unmodified: 0009fd60.c
// RVA 0x9FD60  EA 0x1E5DCC9FD60  size 195
// name sub_1E5DCC9FD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9FD60(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-58h] BYREF
  int v3; // [rsp+24h] [rbp-54h] BYREF
  int v4; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v5; // [rsp+2Ch] [rbp-4Ch]
  unsigned int v6; // [rsp+30h] [rbp-48h]
  double (__fastcall *v7)(_QWORD, _QWORD); // [rsp+38h] [rbp-40h]
  _QWORD *v8; // [rsp+40h] [rbp-38h]
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v9, a1, 1u);
  v7 = qword_1E5DD3EA108;
  v2 = (int)qword_1E5DD3EA108(a1, 2);
  v3 = 2;
  v4 = 0;
  v2 = *sub_1E5DCC14FF0((int *)&v2, &v4, &v3);
  if ( !asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v9) )
  {
    v5 = v2;
    v8 = sub_1E5DCC0F3C0(v9);
    sub_1E5DCE826E0(v8, v5);
  }
  v6 = 0;
  std::string::_string(v9);
  return v6;
}

