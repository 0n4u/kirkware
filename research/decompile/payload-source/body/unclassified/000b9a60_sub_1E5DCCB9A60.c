// RVA 0xb9a60  size 320 B  kind function
// class -
// symbol sub_1E5DCCB9A60  category unclassified
// body is Hex-Rays output, unmodified: 000b9a60.c
// RVA 0xB9A60  EA 0x1E5DCCB9A60  size 320
// name sub_1E5DCCB9A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9A60(__int64 a1)
{
  char *v2; // rax
  char *v3; // rax
  __int64 v4; // [rsp+28h] [rbp-4A0h]
  _QWORD v5[4]; // [rsp+30h] [rbp-498h] BYREF
  _QWORD v6[4]; // [rsp+50h] [rbp-478h] BYREF
  _QWORD v7[4]; // [rsp+70h] [rbp-458h] BYREF
  _BYTE v8[48]; // [rsp+90h] [rbp-438h] BYREF
  _BYTE v9[1032]; // [rsp+C0h] [rbp-408h] BYREF

  sub_1E5DCC52D50(v6, a1, 1u);
  sub_1E5DCC52D50(v5, a1, 2u);
  v4 = sub_1E5DCC13060(qword_1E5DD3EA8A8);
  if ( v4 )
  {
    sub_1E5DCC15AB0((__int64)v7, 5, (__int64)v9, 1024);
    AppendBitField((__int64)v8, 5, 6u);
    sub_1E5DCC159B0((__int64)v8, 1u);
    v2 = (char *)sub_1E5DCC0F3C0(v6);
    sub_1E5DCC159C0((__int64)v8, v2);
    v3 = (char *)sub_1E5DCC0F3C0(v5);
    sub_1E5DCC159C0((__int64)v8, v3);
    sub_1E5DCC15A20(v4);
    sub_1E5DCC15B70(v7);
  }
  std::string::_string(v5);
  std::string::_string(v6);
  return 0;
}

