// RVA 0x3e9b10  size 154 B  kind function
// class -
// symbol sub_1E5DCFE9B10  category unclassified
// body is Hex-Rays output, unmodified: 003e9b10.c
// RVA 0x3E9B10  EA 0x1E5DCFE9B10  size 154
// name sub_1E5DCFE9B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE9B10(__int64 a1, __int64 a2)
{
  _QWORD *v5; // [rsp+20h] [rbp-38h] BYREF
  char v6; // [rsp+28h] [rbp-30h]
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = v7;
  sub_1E5DCFE85A0(v7, 8000000);
  v6 = 0;
  sub_1E5DCFE9C10(&v5, sub_1E5DCFE9980, a1, a2);
  if ( v6 )
  {
    sub_1E5DCFE8570((__int64)v5);
    return 0;
  }
  else if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)v5) )
  {
    return sub_1E5DCC0EAB0((__int64)v5);
  }
  else
  {
    return off_1E5DD2F6DB0(byte_1E5DD243C45);
  }
}

