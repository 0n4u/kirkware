// RVA 0x123b40  size 193 B  kind function
// class -
// symbol sub_1E5DCD23B40  category unclassified
// body is Hex-Rays output, unmodified: 00123b40.c
// RVA 0x123B40  EA 0x1E5DCD23B40  size 193
// name sub_1E5DCD23B40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD23B40(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD v4[4]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v5; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v7[72]; // [rsp+60h] [rbp-D8h] BYREF
  _BYTE v8[96]; // [rsp+A8h] [rbp-90h] BYREF
  __int128 v9; // [rsp+108h] [rbp-30h]
  __int64 v10; // [rsp+118h] [rbp-20h]
  char v11; // [rsp+140h] [rbp+8h] BYREF

  v4[0] = &v11;
  v4[1] = a2;
  v4[2] = a2;
  v3 = a2 + 24;
  sub_1E5DCD23380((__int64)v6, a2 + 24);
  v9 = *(_OWORD *)(v3 + 184);
  v10 = *(_QWORD *)(v3 + 200);
  sub_1E5DCD23A90((__int64)v4);
  if ( a1 )
  {
    v5 = v9;
    sub_1E5DCD20DD0((__int64)v6, &v5, v10, 0);
  }
  sub_1E5DCD15280((__int64)v8);
  sub_1E5DCC20360((__int64)v7);
  sub_1E5DCD23A90((__int64)v4);
}

