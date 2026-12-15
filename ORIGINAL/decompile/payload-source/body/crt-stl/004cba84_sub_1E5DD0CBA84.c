// RVA 0x4cba84  size 103 B  kind function
// class -
// symbol sub_1E5DD0CBA84  category crt-stl
// body is Hex-Rays output, unmodified: 004cba84.c
// RVA 0x4CBA84  EA 0x1E5DD0CBA84  size 103
// name sub_1E5DD0CBA84
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CBA84(__int64 a1)
{
  int v2; // edx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v7; // [rsp+58h] [rbp+20h] BYREF

  v5 = a1;
  if ( !a1 )
    return sub_1E5DD0CB8BC(0);
  v2 = *(_DWORD *)(a1 + 20);
  if ( ((v2 & 3) != 2 || (v2 & 0xC0) == 0) && (v2 & 0x800) == 0 )
    return 0;
  v7 = &v5;
  v6 = v5;
  v3[0] = v5;
  return sub_1E5DD0CB87C((__int64)&v4, v3, &v7, &v6);
}

