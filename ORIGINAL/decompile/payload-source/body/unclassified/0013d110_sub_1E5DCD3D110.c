// RVA 0x13d110  size 208 B  kind function
// class -
// symbol sub_1E5DCD3D110  category unclassified
// body is Hex-Rays output, unmodified: 0013d110.c
// RVA 0x13D110  EA 0x1E5DCD3D110  size 208
// name sub_1E5DCD3D110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD3D110(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  _QWORD v7[4]; // [rsp+48h] [rbp-20h] BYREF

  sub_1E5DCC29AA0(v7, a1);
  v7[1] = sub_1E5DCC29BD0(a2);
  v4 = a1 + 80;
  sub_1E5DCC0F250(a1 + 80, &v3);
  sub_1E5DCC0E870(v4, &v5);
  while ( !sub_1E5DCC0E860(&v3, &v5) )
  {
    v6 = sub_1E5DCC0F240(&v3);
    sub_1E5DCD49CA0(a2, v6 + 32);
    sub_1E5DCC0F230(&v3);
  }
  sub_1E5DCC29A90(v7);
  return a2;
}

