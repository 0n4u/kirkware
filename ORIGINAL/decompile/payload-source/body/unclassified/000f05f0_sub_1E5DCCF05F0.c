// RVA 0xf05f0  size 384 B  kind function
// class -
// symbol sub_1E5DCCF05F0  category unclassified
// body is Hex-Rays output, unmodified: 000f05f0.c
// RVA 0xF05F0  EA 0x1E5DCCF05F0  size 384
// name sub_1E5DCCF05F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCF05F0(__int64 a1, _QWORD *a2)
{
  int v3; // [rsp+20h] [rbp-B8h]
  _QWORD *v4; // [rsp+28h] [rbp-B0h] BYREF
  _QWORD *v5; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-A0h]
  __int64 v7; // [rsp+40h] [rbp-98h]
  __int64 v8; // [rsp+48h] [rbp-90h]
  __int64 v9; // [rsp+50h] [rbp-88h]
  __int64 v10; // [rsp+58h] [rbp-80h] BYREF
  __int64 v11; // [rsp+60h] [rbp-78h] BYREF
  __int64 v12; // [rsp+68h] [rbp-70h]
  __int64 v13; // [rsp+70h] [rbp-68h]
  _QWORD *v14; // [rsp+78h] [rbp-60h]
  _BYTE v15[8]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v17[48]; // [rsp+A8h] [rbp-30h] BYREF

  v14 = sub_1E5DCC29BD0(a2);
  v3 = 1;
  v6 = a1 + 88;
  sub_1E5DCC0F250(a1 + 88, &v4);
  sub_1E5DCC0E870(v6, &v10);
  while ( !sub_1E5DCC0E860(&v4, &v10) )
  {
    v9 = sub_1E5DCC0F240(&v4);
    v7 = v9 + 32;
    sub_1E5DCC0F250(v9 + 32, &v5);
    sub_1E5DCC0E870(v7, &v11);
    while ( !sub_1E5DCC0E860(&v5, &v11) )
    {
      v8 = sub_1E5DCC0F240(&v5);
      v12 = sub_1E5DCCFFDF0(v15, v9, v8, v8 + 32, v3);
      v13 = v12;
      sub_1E5DCD015F0(a2, v12);
      std::string::_string(v17);
      std::string::_string(v16);
      sub_1E5DCC0F230(&v5);
    }
    sub_1E5DCC0F230(&v4);
  }
  return a2;
}

