// RVA 0xf39e0  size 334 B  kind function
// class -
// symbol sub_1E5DCCF39E0  category unclassified
// body is Hex-Rays output, unmodified: 000f39e0.c
// RVA 0xF39E0  EA 0x1E5DCCF39E0  size 334
// name sub_1E5DCCF39E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF39E0(__int64 a1, __int64 a2, __int16 *a3)
{
  char v4; // [rsp+30h] [rbp-98h]
  int v5; // [rsp+38h] [rbp-90h]
  int v6; // [rsp+78h] [rbp-50h]
  _BYTE v7[16]; // [rsp+88h] [rbp-40h] BYREF
  __int16 v8; // [rsp+98h] [rbp-30h] BYREF
  __int64 v9; // [rsp+A0h] [rbp-28h] BYREF

  sub_1E5DCD03BB0(a1);
  v4 = sub_1E5DCCDDDE0(a1 + 24);
  v5 = *(_DWORD *)(a1 + 16);
  v6 = sub_1E5DCD03FC0(v7, a1 + 184);
  v8 = *a3;
  sub_1E5DCC0F400((__int64)&v9, (__int64)(a3 + 4));
  sub_1E5DCCF4150(a2, (unsigned int)&v8, v6, v5, v4);
  sub_1E5DCC07670((__int64)a3);
  return a2;
}

