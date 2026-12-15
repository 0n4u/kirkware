// RVA 0xed700  size 348 B  kind function
// class -
// symbol sub_1E5DCCED700  category unclassified
// body is Hex-Rays output, unmodified: 000ed700.c
// RVA 0xED700  EA 0x1E5DCCED700  size 348
// name sub_1E5DCCED700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCED700(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v3; // [rsp+28h] [rbp-D0h] BYREF
  LPVOID *v4; // [rsp+30h] [rbp-C8h]
  __int64 v5; // [rsp+38h] [rbp-C0h]
  _BYTE *v6; // [rsp+40h] [rbp-B8h]
  __int64 v7; // [rsp+48h] [rbp-B0h]
  __int64 v8; // [rsp+50h] [rbp-A8h]
  _BYTE *v9; // [rsp+58h] [rbp-A0h]
  _QWORD *v10; // [rsp+60h] [rbp-98h]
  _BYTE *v11; // [rsp+68h] [rbp-90h]
  _QWORD *v12; // [rsp+70h] [rbp-88h]
  LPVOID v13[2]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v15[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v16[48]; // [rsp+C8h] [rbp-30h] BYREF

  v6 = v14;
  v7 = sub_1E5DCC0CA20((__int64)v14, (__int64)"socket");
  v8 = sub_1E5DCC580A0(a1, 1u, v7);
  sub_1E5DCC55E50(a1);
  sub_1E5DCCE8030(v8, (__int64)v13);
  v4 = v13;
  sub_1E5DCC616F0((_QWORD **)v13, &v3);
  sub_1E5DCC616E0((__int64)v4, v2);
  while ( !sub_1E5DCC616D0((__int64)&v3) )
  {
    v5 = sub_1E5DCC603C0(&v3);
    v9 = v15;
    v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v15, v5 + 32);
    sub_1E5DCC55850(a1, v10);
    v11 = v16;
    v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v16, v5);
    sub_1E5DCC55A20(a1, -2, v12);
    sub_1E5DCD030F0(&v3);
  }
  sub_1E5DCCE6AD0(v13);
  return 1;
}

