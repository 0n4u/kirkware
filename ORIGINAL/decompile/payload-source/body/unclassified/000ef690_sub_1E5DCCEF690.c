// RVA 0xef690  size 341 B  kind function
// class -
// symbol sub_1E5DCCEF690  category unclassified
// body is Hex-Rays output, unmodified: 000ef690.c
// RVA 0xEF690  EA 0x1E5DCCEF690  size 341
// name sub_1E5DCCEF690
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEF690(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-108h]
  __int64 v3; // [rsp+30h] [rbp-F8h]
  _QWORD *v4; // [rsp+58h] [rbp-D0h]
  _QWORD *v5; // [rsp+60h] [rbp-C8h]
  __int64 v6; // [rsp+70h] [rbp-B8h]
  _QWORD v7[4]; // [rsp+80h] [rbp-A8h] BYREF
  _QWORD v8[4]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+100h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v11, (__int64)"serve.response");
  v2 = sub_1E5DCC580A0(a1, 1u, v3);
  if ( v2 )
  {
    v4 = sub_1E5DCC52D50(v8, a1, 3u);
    v5 = sub_1E5DCC52D50(v7, a1, 2u);
    v6 = sub_1E5DCCFF9A0(v9, v5, v4);
    sub_1E5DCCFFA40(v2 + 48, v6);
    std::string::_string(v10);
    std::string::_string(v9);
    std::string::_string(v7);
    std::string::_string(v8);
  }
  return 0;
}

