// RVA 0xafcb0  size 314 B  kind function
// class -
// symbol sub_1E5DCCAFCB0  category unclassified
// body is Hex-Rays output, unmodified: 000afcb0.c
// RVA 0xAFCB0  EA 0x1E5DCCAFCB0  size 314
// name sub_1E5DCCAFCB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAFCB0(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  int v4; // [rsp+20h] [rbp-268h]
  unsigned int v5; // [rsp+24h] [rbp-264h]
  __int64 v6; // [rsp+50h] [rbp-238h]
  _QWORD v7[8]; // [rsp+60h] [rbp-228h] BYREF
  char v8; // [rsp+A0h] [rbp-1E8h]
  unsigned int v9; // [rsp+128h] [rbp-160h]
  _BYTE v10[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( (unsigned int)qword_1E5DD3EA130(a1, 1) )
  {
    if ( (int)qword_1E5DD3EA128(a1, 1) >= 1 )
      v4 = (int)qword_1E5DD3EA128(a1, 1);
    else
      v4 = 1;
    v5 = v4;
  }
  else
  {
    v5 = 1;
  }
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v7);
    sub_1E5DCC2A060(v7, qword_1E5DD2FA650, v1, v2);
    v8 = 27;
    v9 = v5;
    v6 = sub_1E5DCCA2320((__int64)v10, (__int64)v7);
    sub_1E5DCCA2260(v6);
    sub_1E5DCCA2070((__int64)v7);
  }
  else
  {
    sub_1E5DCDC7B50(v5);
  }
  return 0;
}

