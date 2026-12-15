// RVA 0x11d7d0  size 95 B  kind function
// class -
// symbol sub_1E5DCD1D7D0  category unclassified
// body is Hex-Rays output, unmodified: 0011d7d0.c
// RVA 0x11D7D0  EA 0x1E5DCD1D7D0  size 95
// name sub_1E5DCD1D7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1D7D0(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[6]; // [rsp+38h] [rbp-30h] BYREF
  char v5; // [rsp+70h] [rbp+8h] BYREF

  v3[1] = a2;
  v3[2] = a2;
  v3[0] = &v5;
  sub_1E5DCD18A40(v4, (__int64 *)(a2 + 24));
  sub_1E5DCD1D730((__int64)v3);
  if ( a1 )
    sub_1E5DCD06E80((unsigned __int64)v4);
  sub_1E5DCD08A60((__int64)v4);
  sub_1E5DCD1D730((__int64)v3);
}

