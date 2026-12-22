// RVA 0xAB290  EA 0x1E5DCCAB290  size 296
// name sub_1E5DCCAB290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAB290(__int64 a1)
{
  unsigned __int8 v2; // al
  __int64 v3; // [rsp+30h] [rbp-268h]
  __m128 (__fastcall *v4)(__int64, _QWORD); // [rsp+40h] [rbp-258h]
  _QWORD v5[5]; // [rsp+48h] [rbp-250h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-228h] BYREF
  char v7; // [rsp+B0h] [rbp-1E8h]
  _QWORD v8[25]; // [rsp+B8h] [rbp-1E0h] BYREF
  _BYTE v9[280]; // [rsp+180h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v5, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v6);
    sub_1E5DCC2A060(v6, qword_1E5DD2FA650);
    v7 = 7;
    sub_1E5DCC2A060(v8, v5);
    v3 = sub_1E5DCCA2320((__int64)v9, (__int64)v6);
    sub_1E5DCCA2260(v3);
    qword_1E5DD3EA598(a1, 0);
    sub_1E5DCCA2070((__int64)v6);
  }
  else
  {
    v4 = qword_1E5DD3EA598;
    v2 = sub_1E5DCCAB230(v5);
    v4(a1, v2);
  }
  sub_1E5DCC06530(v5);
  return 1;
}

