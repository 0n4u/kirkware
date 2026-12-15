// RVA 0xbab10  size 210 B  kind function
// class -
// symbol sub_1E5DCCBAB10  category unclassified
// body is Hex-Rays output, unmodified: 000bab10.c
// RVA 0xBAB10  EA 0x1E5DCCBAB10  size 210
// name sub_1E5DCCBAB10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBAB10(__int64 a1)
{
  signed int v2; // [rsp+20h] [rbp-48h]
  _QWORD v3[4]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h]
  unsigned __int64 v5; // [rsp+50h] [rbp-18h]

  v4 = sub_1E5DCCBA5D0(a1, 1u);
  v3[0] = 0;
  v3[1] = qword_1E5DD3EA2D8;
  v5 = qword_1E5DD3EA2D8(a1, 2, v3);
  v3[2] = qword_1E5DD3EA2A0;
  v2 = qword_1E5DD3EA2A0(a1, 3);
  if ( v2 < 0 || (unsigned __int64)((v2 + 7) / 8) > v3[0] )
  {
    v3[3] = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "write_raw: bit count exceeds string length");
  }
  sub_1E5DCC15610(*(_QWORD *)(v4 + 24) + 32LL, v5, v2);
  return 0;
}

