// RVA 0x52a80  size 707 B  kind function
// class -
// symbol sub_1E5DCC52A80  category unclassified
// body is Hex-Rays output, unmodified: 00052a80.c
// RVA 0x52A80  EA 0x1E5DCC52A80  size 707
// name sub_1E5DCC52A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC52A80(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  char *v4; // rax
  char v6; // [rsp+20h] [rbp-D8h]
  char v7; // [rsp+20h] [rbp-D8h]
  char v8; // [rsp+24h] [rbp-D4h]
  unsigned __int64 i; // [rsp+28h] [rbp-D0h]
  __int64 v10; // [rsp+30h] [rbp-C8h]
  __int64 v11; // [rsp+38h] [rbp-C0h]
  void *v12[4]; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v13[5]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v14; // [rsp+88h] [rbp-70h]
  __int64 v15; // [rsp+90h] [rbp-68h]
  __int64 v16; // [rsp+98h] [rbp-60h]
  __int64 v17; // [rsp+A0h] [rbp-58h]
  _BYTE v18[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v19[48]; // [rsp+C8h] [rbp-30h] BYREF

  v13[4] = qword_1E5DD3EA248;
  qword_1E5DD3EA248(a2, a2, &unk_1E5DD243C45, a3);
  sub_1E5DCC557E0(v13, a2, 0xFFFFFFFFLL);
  sub_1E5DCC55E80(a2, 1);
  v10 = sub_1E5DCC0F360(v13, (__int64)"stack traceback:", 0);
  if ( v10 != -1 )
    sub_1E5DCC618F0(v13, v10, 16);
  sub_1E5DCC0F4C0((__int64)v12);
  v3 = NetMessageWriteable::vfunc10((__int64)v13);
  sub_1E5DCC1E9F0(v12, v3);
  v8 = 1;
  for ( i = 0; i < NetMessageWriteable::vfunc10((__int64)v13); ++i )
  {
    if ( *sub_1E5DCC16ED0(v13, i) != 9 || !v8 && (!i || *sub_1E5DCC16ED0(v13, i - 1) != 10) )
    {
      v8 = 0;
      v4 = sub_1E5DCC16ED0(v13, i);
      sub_1E5DCC439D0(v12, *v4);
    }
  }
  while ( !asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v12)
       && *(_BYTE *)sub_1E5DCC0F3C0(v12) == 10 )
    sub_1E5DCC618F0(v12, 0, 1);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v12) )
  {
    v14 = sub_1E5DCC0CA20((__int64)v19, (__int64)"[C]");
    v15 = v14;
    v6 = 1;
    v11 = v14;
  }
  else
  {
    v16 = sub_1E5DCC0F400((__int64)v18, (__int64)v12);
    v6 = 2;
    v11 = v16;
  }
  v17 = v11;
  sub_1E5DCC0F3D0(a1, v11);
  v7 = v6 | 4;
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    std::string::_string(v18);
  }
  if ( (v7 & 1) != 0 )
    std::string::_string(v19);
  std::string::_string(v12);
  std::string::_string(v13);
  return a1;
}

