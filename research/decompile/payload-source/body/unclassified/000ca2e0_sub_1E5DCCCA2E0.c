// RVA 0xca2e0  size 309 B  kind function
// class -
// symbol sub_1E5DCCCA2E0  category unclassified
// body is Hex-Rays output, unmodified: 000ca2e0.c
// RVA 0xCA2E0  EA 0x1E5DCCCA2E0  size 309
// name sub_1E5DCCCA2E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA2E0(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+20h] [rbp-98h]
  _QWORD *v4; // [rsp+28h] [rbp-90h]
  __int64 v5; // [rsp+40h] [rbp-78h]
  _QWORD *v6; // [rsp+68h] [rbp-50h]
  _BYTE v7[24]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v8[40]; // [rsp+90h] [rbp-28h] BYREF

  sub_1E5DCC55E50(a1);
  sub_1E5DCE81850(v7);
  v3 = 1;
  v4 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v7);
  v5 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v7);
  while ( v4 != (_QWORD *)v5 )
  {
    ++v3;
    qword_1E5DD3EA590(a1);
    v1 = sub_1E5DCC0F3C0(v4);
    v6 = (_QWORD *)sub_1E5DCC0CA20((__int64)v8, (__int64)v1);
    sub_1E5DCC55850(a1, v6);
    qword_1E5DD3EA468(a1, 4294967293LL);
    v4 += 17;
  }
  sub_1E5DCCCEA50(v7);
  return 1;
}

