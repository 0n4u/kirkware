// RVA 0xef470  size 543 B  kind function
// class -
// symbol sub_1E5DCCEF470  category unclassified
// body is Hex-Rays output, unmodified: 000ef470.c
// RVA 0xEF470  EA 0x1E5DCCEF470  size 543
// name sub_1E5DCCEF470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEF470(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-128h]
  __int64 v3; // [rsp+30h] [rbp-118h]
  _QWORD *v4; // [rsp+78h] [rbp-D0h]
  _QWORD *v5; // [rsp+80h] [rbp-C8h]
  __int64 v6; // [rsp+90h] [rbp-B8h]
  _QWORD v7[4]; // [rsp+A0h] [rbp-A8h] BYREF
  _QWORD v8[4]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v9[32]; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v10[32]; // [rsp+100h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+120h] [rbp-28h] BYREF

  v3 = sub_1E5DCC0CA20((__int64)v11, (__int64)"serve.response");
  v2 = sub_1E5DCC580A0(a1, 1u, v3);
  if ( !v2 )
    return 0;
  sub_1E5DCC53020(a1, 2u);
  qword_1E5DD3EA458(a1);
  while ( (unsigned int)qword_1E5DD3EA3C0(a1, 1) )
  {
    if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
    {
      if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
      {
        v4 = sub_1E5DCC557E0(v8, a1, 0xFFFFFFFF);
        v5 = sub_1E5DCC557E0(v7, a1, 0xFFFFFFFE);
        v6 = sub_1E5DCCFF9A0(v9, v5, v4);
        sub_1E5DCCFFA40(v2 + 48, v6);
        std::string::_string(v10);
        std::string::_string(v9);
        std::string::_string(v7);
        std::string::_string(v8);
      }
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  return 0;
}

