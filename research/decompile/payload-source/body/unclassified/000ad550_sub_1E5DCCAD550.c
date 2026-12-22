// RVA 0xad550  size 156 B  kind function
// class -
// symbol sub_1E5DCCAD550  category unclassified
// body is Hex-Rays output, unmodified: 000ad550.c
// RVA 0xAD550  EA 0x1E5DCCAD550  size 156
// name sub_1E5DCCAD550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAD550(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // [rsp+30h] [rbp-238h]
  _QWORD v5[8]; // [rsp+40h] [rbp-228h] BYREF
  char v6; // [rsp+80h] [rbp-1E8h]
  _BYTE v7[280]; // [rsp+150h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v5);
    sub_1E5DCC2A060(v5, qword_1E5DD2FA650, v1, v2);
    v6 = 21;
    v4 = sub_1E5DCCA2320((__int64)v7, (__int64)v5);
    sub_1E5DCCA2260(v4);
    sub_1E5DCCA2070((__int64)v5);
  }
  else
  {
    sub_1E5DCDD70E0();
  }
  return 0;
}

