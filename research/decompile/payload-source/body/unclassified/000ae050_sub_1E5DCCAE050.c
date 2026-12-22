// RVA 0xae050  size 509 B  kind function
// class -
// symbol sub_1E5DCCAE050  category unclassified
// body is Hex-Rays output, unmodified: 000ae050.c
// RVA 0xAE050  EA 0x1E5DCCAE050  size 509
// name sub_1E5DCCAE050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAE050(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+30h] [rbp-2A8h]
  void (*v6)(__int64, const char *, ...); // [rsp+48h] [rbp-290h]
  __int64 v7; // [rsp+60h] [rbp-278h]
  float v8[4]; // [rsp+68h] [rbp-270h] BYREF
  _QWORD v9[5]; // [rsp+78h] [rbp-260h] BYREF
  _QWORD v10[8]; // [rsp+A0h] [rbp-238h] BYREF
  char v11; // [rsp+E0h] [rbp-1F8h]
  int v12; // [rsp+14Ch] [rbp-18Ch]
  _BYTE v13[16]; // [rsp+16Ch] [rbp-16Ch] BYREF
  _BYTE v14[296]; // [rsp+1B0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v9, a1, 1u);
  v5 = sub_1E5DCCA4720(v9);
  if ( v5 >= 0 )
  {
    sub_1E5DCC19040((__int64)v8, 1.0, 1.0, 1.0, 1065353216);
    if ( sub_1E5DCCA3B60(a1, 2u, v8) )
    {
      if ( byte_1E5DD43C64D )
      {
        sub_1E5DCCA8280((__int64)v10);
        sub_1E5DCC2A060(v10, qword_1E5DD2FA650, v3, v4);
        v11 = 24;
        v12 = v5;
        qmemcpy(v13, v8, sizeof(v13));
        v7 = sub_1E5DCCA2320((__int64)v14, (__int64)v10);
        sub_1E5DCCA2260(v7);
        sub_1E5DCCA2070((__int64)v10);
      }
      else
      {
        sub_1E5DCDC7920((unsigned int)v5, v8);
      }
      std::string::_string(v9);
      return 0;
    }
    else
    {
      qword_1E5DD3EA218(a1, "expected color table for push_color");
      std::string::_string(v9);
      return 0;
    }
  }
  else
  {
    v6 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v1 = sub_1E5DCC0F3C0(v9);
    v6(a1, "unknown ui color: %s", v1);
    std::string::_string(v9);
    return 0;
  }
}

