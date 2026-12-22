// RVA 0x122420  size 162 B  kind function
// class -
// symbol sub_1E5DCD22420  category unclassified
// body is Hex-Rays output, unmodified: 00122420.c
// RVA 0x122420  EA 0x1E5DCD22420  size 162
// name sub_1E5DCD22420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD22420(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 v4; // xmm0
  _QWORD v5[3]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v7[72]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v8[3]; // [rsp+88h] [rbp-40h] BYREF
  __int128 v9; // [rsp+A0h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+B0h] [rbp-18h]
  char v11; // [rsp+D0h] [rbp+8h] BYREF

  v2 = a2 + 24;
  v5[1] = a2;
  v5[2] = a2;
  v5[0] = &v11;
  sub_1E5DCD20070(&v6, (_QWORD *)(a2 + 24));
  v4 = *(_OWORD *)(v2 + 104);
  v10 = *(_QWORD *)(v2 + 120);
  v9 = v4;
  sub_1E5DCD22380((__int64)v5);
  if ( a1 )
    sub_1E5DCD0F7F0(v8, &v9, v10);
  sub_1E5DCD13390((__int64)v7);
  sub_1E5DCD22380((__int64)v5);
}

