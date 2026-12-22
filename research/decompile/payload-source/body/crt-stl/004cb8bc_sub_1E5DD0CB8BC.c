// RVA 0x4cb8bc  size 93 B  kind function
// class -
// symbol sub_1E5DD0CB8BC  category crt-stl
// body is Hex-Rays output, unmodified: 004cb8bc.c
// RVA 0x4CB8BC  EA 0x1E5DD0CB8BC  size 93
// name sub_1E5DD0CB8BC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB8BC(char a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-1Ch] BYREF
  __int64 *v4[3]; // [rsp+28h] [rbp-18h] BYREF
  char v5; // [rsp+50h] [rbp+10h] BYREF
  char v6; // [rsp+58h] [rbp+18h] BYREF
  unsigned int v7; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+28h] BYREF

  v5 = a1;
  v8 = 0;
  v7 = 0;
  v4[0] = (__int64 *)&v8;
  v4[1] = (__int64 *)&v5;
  v4[2] = (__int64 *)&v7;
  v2 = 8;
  v3 = 8;
  sub_1E5DD0CB798((__int64)&v6, &v3, v4, &v2);
  result = v7;
  if ( v5 )
    return v8;
  return result;
}

