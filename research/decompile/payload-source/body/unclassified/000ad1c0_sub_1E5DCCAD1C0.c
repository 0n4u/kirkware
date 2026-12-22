// RVA 0xad1c0  size 343 B  kind function
// class -
// symbol sub_1E5DCCAD1C0  category unclassified
// body is Hex-Rays output, unmodified: 000ad1c0.c
// RVA 0xAD1C0  EA 0x1E5DCCAD1C0  size 343
// name sub_1E5DCCAD1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAD1C0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  int i; // [rsp+20h] [rbp-268h]
  int v5; // [rsp+24h] [rbp-264h]
  int v6; // [rsp+28h] [rbp-260h]
  __int64 v7; // [rsp+58h] [rbp-230h]
  _QWORD v8[8]; // [rsp+60h] [rbp-228h] BYREF
  char v9; // [rsp+A0h] [rbp-1E8h]
  int v10; // [rsp+128h] [rbp-160h]
  _BYTE v11[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 1) )
  {
    if ( (int)qword_1E5DD3EA128(a1, 1) >= 1 )
      v5 = (int)qword_1E5DD3EA128(a1, 1);
    else
      v5 = 1;
    v6 = v5;
  }
  else
  {
    v6 = 1;
  }
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v8);
    sub_1E5DCC2A060(v8, qword_1E5DD2FA650, v1, v2);
    v9 = 9;
    v10 = v6;
    v7 = sub_1E5DCCA2320((__int64)v11, (__int64)v8);
    sub_1E5DCCA2260(v7);
    sub_1E5DCCA2070((__int64)v8);
    return 0;
  }
  else
  {
    for ( i = 0; i < v6; ++i )
      sub_1E5DCE0CA10();
    return 0;
  }
}

