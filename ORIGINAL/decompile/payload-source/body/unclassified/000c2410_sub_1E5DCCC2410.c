// RVA 0xc2410  size 192 B  kind function
// class -
// symbol sub_1E5DCCC2410  category unclassified
// body is Hex-Rays output, unmodified: 000c2410.c
// RVA 0xC2410  EA 0x1E5DCCC2410  size 192
// name sub_1E5DCCC2410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC2410(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-1D8h]
  __int64 v3; // [rsp+28h] [rbp-1D0h]
  _BYTE v4[424]; // [rsp+50h] [rbp-1A8h] BYREF

  v2 = qword_1E5DD3EA2A0(a1, 1);
  qword_1E5DD3EA278(a1, 2, 5);
  sub_1E5DCCBE960((__int64)v4, a1, 2u);
  if ( v2 >= 1 )
    v3 = v2 - 1;
  else
    v3 = 0;
  sub_1E5DCDA1BD0(v3, v4);
  sub_1E5DCCC1570((__int64)v4);
  return 0;
}

