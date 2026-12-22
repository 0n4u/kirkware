// RVA 0xf75b0  size 282 B  kind function
// class -
// symbol sub_1E5DCCF75B0  category unclassified
// body is Hex-Rays output, unmodified: 000f75b0.c
// RVA 0xF75B0  EA 0x1E5DCCF75B0  size 282
// name sub_1E5DCCF75B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF75B0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+70h] [rbp-68h]
  __int64 v5; // [rsp+78h] [rbp-60h]
  _QWORD *v6; // [rsp+80h] [rbp-58h]
  __int64 v7; // [rsp+88h] [rbp-50h]
  _BYTE v8[16]; // [rsp+90h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+A0h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+B0h] [rbp-28h] BYREF

  v7 = *a1;
  v4 = sub_1E5DCD02720(v8, a3);
  v5 = sub_1E5DCD03480(v9, a2);
  v6 = (_QWORD *)sub_1E5DCC0F400((__int64)v10, (__int64)(a1 + 1));
  sub_1E5DCCF0770(v7, v6, v5, v4, 0);
  sub_1E5DCC7C950(a2);
  return sub_1E5DCC7C950(a3);
}

