// RVA 0x4d29a0  size 76 B  kind function
// class -
// symbol sub_1E5DD0D29A0  category crt-stl
// body is Hex-Rays output, unmodified: 004d29a0.c
// RVA 0x4D29A0  EA 0x1E5DD0D29A0  size 76
// name sub_1E5DD0D29A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D29A0(int a1, __int64 a2)
{
  unsigned int v3; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v4[3]; // [rsp+28h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+10h] BYREF
  __int64 v6; // [rsp+58h] [rbp+18h] BYREF
  char v7; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF

  v6 = a2;
  v5 = a1;
  sub_1E5DD0E2F1C();
  v4[0] = &v5;
  v4[1] = &v6;
  v8 = 4;
  v3 = 4;
  return sub_1E5DD0D26C0((__int64)&v7, &v3, (__int64)v4, &v8);
}

