// RVA 0x57020  size 262 B  kind function
// class -
// symbol sub_1E5DCC57020  category unknown
// body is Hex-Rays output, unmodified: 00057020.c
// RVA 0x57020  EA 0x1E5DCC57020  size 262
// name sub_1E5DCC57020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC57020(_QWORD *a1)
{
  __int64 *v2; // [rsp+28h] [rbp-90h]
  __int64 v3; // [rsp+38h] [rbp-80h] BYREF
  __int64 v4; // [rsp+40h] [rbp-78h]
  __int64 v5; // [rsp+48h] [rbp-70h]
  __int64 v6; // [rsp+50h] [rbp-68h]
  __int64 v7; // [rsp+58h] [rbp-60h]
  _QWORD *v8; // [rsp+60h] [rbp-58h]
  _BYTE v9[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+88h] [rbp-30h] BYREF

  v8 = sub_1E5DCC29BD0(a1);
  v2 = (__int64 *)sub_1E5DCC0EAB0((__int64)qword_1E5DD76B338);
  v4 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)qword_1E5DD76B338);
  while ( v2 != (__int64 *)v4 )
  {
    v5 = *v2;
    v3 = v5;
    sub_1E5DCC572C0(v9, v5);
    v6 = sub_1E5DCC5FAD0(v10, v9, &v3);
    v7 = v6;
    sub_1E5DCC61750(a1, v6);
    std::string::_string(v10);
    std::string::_string(v9);
    ++v2;
  }
  return a1;
}

