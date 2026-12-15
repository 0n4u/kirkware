// RVA 0xc9d80  size 637 B  kind function
// class -
// symbol sub_1E5DCCC9D80  category unclassified
// body is Hex-Rays output, unmodified: 000c9d80.c
// RVA 0xC9D80  EA 0x1E5DCCC9D80  size 637
// name sub_1E5DCCC9D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC9D80(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rax
  char v4; // [rsp+20h] [rbp-128h]
  __int64 v5; // [rsp+28h] [rbp-120h]
  _QWORD *v6; // [rsp+68h] [rbp-E0h]
  const char *v7; // [rsp+80h] [rbp-C8h]
  __int64 (*v8)(_QWORD, const char *, ...); // [rsp+90h] [rbp-B8h]
  _QWORD v9[4]; // [rsp+98h] [rbp-B0h] BYREF
  _QWORD v10[4]; // [rsp+B8h] [rbp-90h] BYREF
  _BYTE v11[32]; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v12[32]; // [rsp+F8h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+118h] [rbp-30h] BYREF

  sub_1E5DCC55970(*a1, *((_DWORD *)a1 + 2));
  if ( !sub_1E5DCC55B50(*a1, 0xFFFFFFFF, 6) )
    return sub_1E5DCC55E80(*a1, 1u);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1(a2) )
  {
    v4 = 1;
    v5 = sub_1E5DCC0CA20((__int64)v12, (__int64)"nil");
  }
  else
  {
    v4 = 2;
    v5 = sub_1E5DCC0F400((__int64)v11, a2);
  }
  sub_1E5DCC0F400((__int64)v10, v5);
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::string::_string(v11);
  }
  if ( (v4 & 1) != 0 )
    std::string::_string(v12);
  v3 = sub_1E5DCC0F3C0(v10);
  v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v13, (__int64)v3);
  sub_1E5DCC55850(*a1, v6);
  if ( (unsigned int)qword_1E5DD3EA4B0(*a1, 1, 0, 0) )
  {
    sub_1E5DCC557E0(v9, *a1, 0xFFFFFFFF);
    sub_1E5DCC55E80(*a1, 1u);
    v8 = qword_1E5DD3EA218;
    v7 = (const char *)sub_1E5DCC0F3C0(v9);
    v8(*a1, v7);
    std::string::_string(v9);
  }
  return std::string::_string(v10);
}

