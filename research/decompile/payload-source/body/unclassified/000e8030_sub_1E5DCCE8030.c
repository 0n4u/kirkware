// RVA 0xe8030  size 194 B  kind function
// class -
// symbol sub_1E5DCCE8030  category unclassified
// body is Hex-Rays output, unmodified: 000e8030.c
// RVA 0xE8030  EA 0x1E5DCCE8030  size 194
// name sub_1E5DCCE8030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE8030(__int64 a1, __int64 a2)
{
  _BYTE v3[4]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+24h] [rbp-44h]
  __int64 v5; // [rsp+28h] [rbp-40h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  _BYTE v9[32]; // [rsp+48h] [rbp-20h] BYREF

  v8 = sub_1E5DCD029D0(a2);
  v4 = 1;
  v6 = a1 + 136;
  sub_1E5DCC616F0((_QWORD **)(a1 + 136), &v5);
  sub_1E5DCC616E0(v6, v3);
  while ( !sub_1E5DCC616D0((__int64)&v5) )
  {
    v7 = sub_1E5DCC603C0(&v5);
    sub_1E5DCCFE8D0(a2, v9, v7, v7 + 32);
    sub_1E5DCD030F0(&v5);
  }
  return a2;
}

