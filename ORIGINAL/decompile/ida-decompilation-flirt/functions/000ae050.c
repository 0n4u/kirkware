// RVA 0xAE050  EA 0x1E5DCCAE050  size 509
// name sub_1E5DCCAE050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCAE050(__int64 a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+30h] [rbp-2A8h]
  void (*v4)(__int64, const char *, ...); // [rsp+48h] [rbp-290h]
  __int64 v5; // [rsp+60h] [rbp-278h]
  float v6[4]; // [rsp+68h] [rbp-270h] BYREF
  _QWORD v7[5]; // [rsp+78h] [rbp-260h] BYREF
  _QWORD v8[8]; // [rsp+A0h] [rbp-238h] BYREF
  char v9; // [rsp+E0h] [rbp-1F8h]
  int v10; // [rsp+14Ch] [rbp-18Ch]
  _BYTE v11[16]; // [rsp+16Ch] [rbp-16Ch] BYREF
  _BYTE v12[296]; // [rsp+1B0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v7, a1, 1u);
  v3 = sub_1E5DCCA4720(v7);
  if ( v3 >= 0 )
  {
    sub_1E5DCC19040((__int64)v6, 1.0, 1.0, 1.0, 1065353216);
    if ( sub_1E5DCCA3B60(a1, 2u, v6) )
    {
      if ( byte_1E5DD43C64D )
      {
        sub_1E5DCCA8280((__int64)v8);
        sub_1E5DCC2A060(v8, qword_1E5DD2FA650);
        v9 = 24;
        v10 = v3;
        qmemcpy(v11, v6, sizeof(v11));
        v5 = sub_1E5DCCA2320((__int64)v12, (__int64)v8);
        sub_1E5DCCA2260(v5);
        sub_1E5DCCA2070((__int64)v8);
      }
      else
      {
        sub_1E5DCDC7920((unsigned int)v3, v6);
      }
      sub_1E5DCC06530(v7);
      return 0;
    }
    else
    {
      qword_1E5DD3EA218(a1, "expected color table for push_color");
      sub_1E5DCC06530(v7);
      return 0;
    }
  }
  else
  {
    v4 = (void (*)(__int64, const char *, ...))qword_1E5DD3EA218;
    v1 = sub_1E5DCC0F3C0(v7);
    v4(a1, "unknown ui color: %s", v1);
    sub_1E5DCC06530(v7);
    return 0;
  }
}

