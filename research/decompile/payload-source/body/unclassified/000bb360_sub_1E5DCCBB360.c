// RVA 0xbb360  size 340 B  kind function
// class -
// symbol sub_1E5DCCBB360  category unclassified
// body is Hex-Rays output, unmodified: 000bb360.c
// RVA 0xBB360  EA 0x1E5DCCBB360  size 340
// name sub_1E5DCCBB360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBB360(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-88h]
  int v3; // [rsp+24h] [rbp-84h]
  _QWORD *v4; // [rsp+28h] [rbp-80h]
  _QWORD *v5; // [rsp+30h] [rbp-78h]
  __int64 v6; // [rsp+70h] [rbp-38h]
  _BYTE v7[48]; // [rsp+78h] [rbp-30h] BYREF

  v2 = qword_1E5DD3EA2A0(a1, 1);
  if ( v2 < 4 || v2 > 0x10000 )
    qword_1E5DD3EA218(a1, "packet capacity must be between 4 and 65536");
  v3 = 0;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 2) )
    v3 = qword_1E5DD3EA2A0(a1, 2);
  sub_1E5DCCBB220(a1);
  v4 = (_QWORD *)sub_1E5DD09BEE4(32);
  if ( v4 )
    v5 = sub_1E5DCCBA480(v4, v2);
  else
    v5 = nullptr;
  *(_DWORD *)(v5[3] + 64LL) = v3;
  v6 = sub_1E5DCC0CA20((__int64)v7, (__int64)"net.packet");
  sub_1E5DCC57E30(a1, (__int64)v5, v6);
  return 1;
}

