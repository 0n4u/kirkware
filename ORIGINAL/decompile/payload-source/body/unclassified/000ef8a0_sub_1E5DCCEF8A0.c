// RVA 0xef8a0  size 266 B  kind function
// class -
// symbol sub_1E5DCCEF8A0  category unclassified
// body is Hex-Rays output, unmodified: 000ef8a0.c
// RVA 0xEF8A0  EA 0x1E5DCCEF8A0  size 266
// name sub_1E5DCCEF8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEF8A0(__int64 a1)
{
  unsigned __int16 v2; // [rsp+20h] [rbp-88h]
  __int64 v3; // [rsp+28h] [rbp-80h]
  __int64 v4; // [rsp+38h] [rbp-70h]
  _WORD *v5; // [rsp+48h] [rbp-60h]
  _BYTE v6[40]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v7[40]; // [rsp+80h] [rbp-28h] BYREF

  v4 = sub_1E5DCC0CA20((__int64)v7, (__int64)"serve.response");
  v3 = sub_1E5DCC580A0(a1, 1u, v4);
  if ( !v3 )
    return 0;
  v2 = (int)qword_1E5DD3EA108(a1, 2);
  if ( sub_1E5DCCEE8A0(v2) )
  {
    v5 = (_WORD *)sub_1E5DCCEEB50((__int64)v6, v2);
    sub_1E5DCCDF9D0((_WORD *)(v3 + 8), v5);
    sub_1E5DCC07670((__int64)v6);
    *(_BYTE *)v3 = 1;
  }
  else
  {
    qword_1E5DD3EA218(a1, "invalid status code %d", v2);
  }
  return 0;
}

