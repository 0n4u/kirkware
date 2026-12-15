// RVA 0xADF80  EA 0x1E5DCCADF80  size 206
// name sub_1E5DCCADF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCADF80(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-238h]
  _QWORD v3[8]; // [rsp+40h] [rbp-228h] BYREF
  char v4; // [rsp+80h] [rbp-1E8h]
  _BYTE v5[280]; // [rsp+150h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280((__int64)v3);
    sub_1E5DCC2A060(v3, qword_1E5DD2FA650);
    v4 = 23;
    v2 = sub_1E5DCCA2320((__int64)v5, (__int64)v3);
    sub_1E5DCCA2260(v2);
    sub_1E5DCCA2070((__int64)v3);
    return 0;
  }
  else
  {
    if ( !sub_1E5DCC4AF50((__int64)qword_1E5DD76B3A0) )
    {
      sub_1E5DCC4ACB0(qword_1E5DD76B3A0);
      sub_1E5DCDC7B50(2);
      sub_1E5DCDCDC50();
      sub_1E5DCDCDC50();
    }
    return 0;
  }
}

