// RVA 0x1227d0  size 177 B  kind function
// class -
// symbol sub_1E5DCD227D0  category unclassified
// body is Hex-Rays output, unmodified: 001227d0.c
// RVA 0x1227D0  EA 0x1E5DCD227D0  size 177
// name sub_1E5DCD227D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD227D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int128 v4; // xmm0
  unsigned __int64 v5; // r8
  _QWORD v6[3]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v8[72]; // [rsp+40h] [rbp-88h] BYREF
  __int64 *v9; // [rsp+88h] [rbp-40h]
  __int128 v10; // [rsp+A0h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+B0h] [rbp-18h]
  char v12; // [rsp+D0h] [rbp+8h] BYREF

  v2 = a2 + 24;
  v6[1] = a2;
  v6[2] = a2;
  v6[0] = &v12;
  sub_1E5DCD20C50(&v7, (_QWORD *)(a2 + 24));
  v4 = *(_OWORD *)(v2 + 104);
  v11 = *(_QWORD *)(v2 + 120);
  v10 = v4;
  sub_1E5DCD22730((__int64)v6);
  if ( a1 )
  {
    v5 = v11;
    *((_BYTE *)v9 + 785) = 0;
    sub_1E5DCD148F0(v9, (__int64)&v10, v5);
  }
  sub_1E5DCD15280((__int64)v8);
  sub_1E5DCD22730((__int64)v6);
}

