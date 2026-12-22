// RVA 0x11d320  size 104 B  kind function
// class -
// symbol sub_1E5DCD1D320  category unclassified
// body is Hex-Rays output, unmodified: 0011d320.c
// RVA 0x11D320  EA 0x1E5DCD1D320  size 104
// name sub_1E5DCD1D320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1D320(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _QWORD v6[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v7[17]; // [rsp+40h] [rbp-88h] BYREF
  char v8; // [rsp+D0h] [rbp+8h] BYREF

  v6[1] = a2;
  v6[2] = a2;
  v6[0] = &v8;
  sub_1E5DCD18AC0((__int64)v7, a2 + 24);
  sub_1E5DCD1D280((__int64)v6, v3);
  if ( a1 )
    sub_1E5DCD07750(v7);
  sub_1E5DCD08C30((__int64)v7, v4);
  sub_1E5DCD1D280((__int64)v6, v5);
}

