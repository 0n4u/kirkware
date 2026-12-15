// RVA 0xa8430  size 418 B  kind function
// class -
// symbol sub_1E5DCCA8430  category unclassified
// body is Hex-Rays output, unmodified: 000a8430.c
// RVA 0xA8430  EA 0x1E5DCCA8430  size 418
// name sub_1E5DCCA8430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA8430(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  const char *v6; // rax
  __int64 v7; // [rsp+48h] [rbp-270h]
  float v8[4]; // [rsp+50h] [rbp-268h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp-258h] BYREF
  _QWORD v10[8]; // [rsp+80h] [rbp-238h] BYREF
  char v11; // [rsp+C0h] [rbp-1F8h]
  _QWORD v12[16]; // [rsp+C8h] [rbp-1F0h] BYREF
  _BYTE v13[16]; // [rsp+14Ch] [rbp-16Ch] BYREF
  _BYTE v14[296]; // [rsp+190h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC19040((__int64)v8, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 1u, v8) )
  {
    sub_1E5DCC52D50(v9, a1, 2u);
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v10);
      sub_1E5DCC2A060(v10, qword_1E5DD2FA650, v2, v3);
      v11 = 1;
      sub_1E5DCC2A060(v12, v9, v4, v5);
      qmemcpy(v13, v8, sizeof(v13));
      v7 = sub_1E5DCCA2320((__int64)v14, (__int64)v10);
      sub_1E5DCCA2260(v7);
      sub_1E5DCCA2070((__int64)v10);
    }
    else
    {
      v6 = (const char *)sub_1E5DCC0F3C0(v9);
      sub_1E5DCE08930(v8, "%s", v6);
    }
    std::string::_string(v9);
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected a color table for text_colored");
    return 0;
  }
}

