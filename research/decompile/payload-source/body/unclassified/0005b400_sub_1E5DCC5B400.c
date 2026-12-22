// RVA 0x5b400  size 356 B  kind function
// class -
// symbol sub_1E5DCC5B400  category unclassified
// body is Hex-Rays output, unmodified: 0005b400.c
// RVA 0x5B400  EA 0x1E5DCC5B400  size 356
// name sub_1E5DCC5B400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B400(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-88h]
  unsigned int v3; // [rsp+24h] [rbp-84h]
  __int64 v4; // [rsp+28h] [rbp-80h]
  _QWORD *v5; // [rsp+50h] [rbp-58h]
  _QWORD v6[4]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+78h] [rbp-30h] BYREF

  v4 = sub_1E5DCC5B0C0(a1);
  if ( !v4 )
    return 0;
  v3 = 0;
  if ( !sub_1E5DCC55BA0(a1, 2u) )
    v3 = (int)qword_1E5DD3EA108(a1, 2);
  v2 = 0;
  if ( !sub_1E5DCC55BA0(a1, 3u) )
    v2 = (int)qword_1E5DD3EA108(a1, 3);
  sub_1E5DCC58280(1u);
  if ( (unsigned int)sub_1E5DCC55730(v4, v3, v2) )
  {
    sub_1E5DCC58280(0);
    sub_1E5DCC557E0(v6, v4, 0xFFFFFFFF);
    sub_1E5DCC55E80(v4, 1u);
    v5 = (_QWORD *)sub_1E5DCC0F400((__int64)v7, (__int64)v6);
    sub_1E5DCC55850(a1, v5);
    std::string::_string(v6);
    return 1;
  }
  else
  {
    sub_1E5DCC58280(0);
    return 0;
  }
}

