// RVA 0x3e99d0  size 155 B  kind function
// class -
// symbol sub_1E5DCFE99D0  category unclassified
// body is Hex-Rays output, unmodified: 003e99d0.c
// RVA 0x3E99D0  EA 0x1E5DCFE99D0  size 155
// name sub_1E5DCFE99D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCFE99D0(__int64 a1, ...)
{
  _QWORD *v3; // [rsp+20h] [rbp-48h] BYREF
  char v4; // [rsp+28h] [rbp-40h]
  _QWORD v5[7]; // [rsp+30h] [rbp-38h] BYREF
  va_list va; // [rsp+78h] [rbp+10h] BYREF

  va_start(va, a1);
  v3 = v5;
  sub_1E5DCFE85A0(v5, 8000000);
  v4 = 0;
  sub_1E5DCFE9C10(&v3, sub_1E5DCFE9980, a1, (__int64 *)va);
  if ( v4 )
  {
    sub_1E5DCFE8570((__int64)v3);
    return 0;
  }
  else if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v3) )
  {
    return sub_1E5DCC0EAB0((__int64)v3);
  }
  else
  {
    return off_1E5DD2F6DB0(byte_1E5DD243C45);
  }
}

