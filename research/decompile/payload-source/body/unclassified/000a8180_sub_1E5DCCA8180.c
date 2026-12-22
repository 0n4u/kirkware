// RVA 0xa8180  size 250 B  kind function
// class -
// symbol sub_1E5DCCA8180  category unclassified
// body is Hex-Rays output, unmodified: 000a8180.c
// RVA 0xA8180  EA 0x1E5DCCA8180  size 250
// name sub_1E5DCCA8180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA8180(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *v6; // rax
  __int64 v7; // [rsp+30h] [rbp-258h]
  _QWORD v8[5]; // [rsp+38h] [rbp-250h] BYREF
  _QWORD v9[8]; // [rsp+60h] [rbp-228h] BYREF
  char v10; // [rsp+A0h] [rbp-1E8h]
  _QWORD v11[25]; // [rsp+A8h] [rbp-1E0h] BYREF
  _BYTE v12[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v8, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280(v9);
    sub_1E5DCC2A060(v9, qword_1E5DD2FA650, v1, v2);
    v10 = 0;
    sub_1E5DCC2A060(v11, v8, v3, v4);
    v7 = sub_1E5DCCA2320((__int64)v12, (__int64)v9);
    sub_1E5DCCA2260(v7);
    sub_1E5DCCA2070((__int64)v9);
  }
  else
  {
    v6 = sub_1E5DCC0F3C0(v8);
    sub_1E5DCE087F0(v6, 0);
  }
  std::string::_string(v8);
  return 0;
}

