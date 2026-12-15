// RVA 0x123520  size 168 B  kind function
// class -
// symbol sub_1E5DCD23520  category unclassified
// body is Hex-Rays output, unmodified: 00123520.c
// RVA 0x123520  EA 0x1E5DCD23520  size 168
// name sub_1E5DCD23520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD23520(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 v4; // xmm0
  _QWORD v5[3]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-A0h] BYREF
  _BYTE v7[72]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[48]; // [rsp+88h] [rbp-50h] BYREF
  __int128 v9; // [rsp+B8h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+C8h] [rbp-10h]
  char v11; // [rsp+E0h] [rbp+8h] BYREF

  v2 = a2 + 24;
  v5[1] = a2;
  v5[2] = a2;
  v5[0] = &v11;
  sub_1E5DCD217B0((__int64)v6, a2 + 24);
  v4 = *(_OWORD *)(v2 + 128);
  v10 = *(_QWORD *)(v2 + 144);
  v9 = v4;
  sub_1E5DCD23480((__int64)v5);
  if ( a1 )
    sub_1E5DCD16F10((__int64)v8, &v9, v10);
  sub_1E5DCD13390((__int64)v7);
  sub_1E5DCD23480((__int64)v5);
}

