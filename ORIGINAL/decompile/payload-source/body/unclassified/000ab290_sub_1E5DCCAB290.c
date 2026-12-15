// RVA 0xab290  size 296 B  kind function
// class -
// symbol sub_1E5DCCAB290  category unclassified
// body is Hex-Rays output, unmodified: 000ab290.c
// RVA 0xAB290  EA 0x1E5DCCAB290  size 296
// name sub_1E5DCCAB290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB290(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int8 v6; // al
  __int64 v7; // [rsp+30h] [rbp-268h]
  __m128 (__fastcall *v8)(__int64, _QWORD); // [rsp+40h] [rbp-258h]
  _QWORD v9[5]; // [rsp+48h] [rbp-250h] BYREF
  _QWORD v10[8]; // [rsp+70h] [rbp-228h] BYREF
  char v11; // [rsp+B0h] [rbp-1E8h]
  _QWORD v12[25]; // [rsp+B8h] [rbp-1E0h] BYREF
  _BYTE v13[280]; // [rsp+180h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v9, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v10);
    sub_1E5DCC2A060(v10, qword_1E5DD2FA650, v1, v2);
    v11 = 7;
    sub_1E5DCC2A060(v12, v9, v3, v4);
    v7 = sub_1E5DCCA2320((__int64)v13, (__int64)v10);
    sub_1E5DCCA2260(v7);
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCCA2070((__int64)v10);
  }
  else
  {
    v8 = qword_1E5DD3EA598;
    v6 = sub_1E5DCCAB230(v9);
    v8(a1, v6);
  }
  std::string::_string(v9);
  return 1;
}

