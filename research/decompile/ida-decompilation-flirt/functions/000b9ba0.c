// RVA 0xB9BA0  EA 0x1E5DCCB9BA0  size 226
// name sub_1E5DCCB9BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB9BA0(__int64 a1)
{
  char *v2; // rax
  __int64 v3; // [rsp+28h] [rbp-480h]
  _QWORD v4[4]; // [rsp+30h] [rbp-478h] BYREF
  _BYTE v5[32]; // [rsp+50h] [rbp-458h] BYREF
  _BYTE v6[48]; // [rsp+70h] [rbp-438h] BYREF
  _BYTE v7[1032]; // [rsp+A0h] [rbp-408h] BYREF

  sub_1E5DCC52D50(v4, a1, 1u);
  v3 = sub_1E5DCC13060(qword_1E5DD3EA8A8);
  if ( v3 )
  {
    sub_1E5DCC15AB0((__int64)v5, 4, (__int64)v7, 1024);
    sub_1E5DCC15570((__int64)v6, 4, 6u);
    v2 = (char *)sub_1E5DCC0F3C0(v4);
    sub_1E5DCC159C0((__int64)v6, v2);
    sub_1E5DCC15A20(v3);
    type_info::~type_info((type_info *)v5);
  }
  sub_1E5DCC06530(v4);
  return 0;
}

