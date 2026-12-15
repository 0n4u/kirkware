// RVA 0x4cc150  size 156 B  kind function
// class -
// symbol sub_1E5DD0CC150  category crt-stl
// body is Hex-Rays output, unmodified: 004cc150.c
// RVA 0x4CC150  EA 0x1E5DD0CC150  size 156
// name sub_1E5DD0CC150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC150(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-48h]
  _BYTE v8[8]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+80h] [rbp+10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+18h] BYREF
  __int64 v14; // [rsp+90h] [rbp+20h] BYREF
  __int64 v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v12 = a1;
  if ( !a2 || !a3 )
    return 0;
  if ( !a4 )
  {
    v5 = a5;
    v7 = a5;
    *(_BYTE *)(a5 + 48) = 1;
    *(_DWORD *)(v5 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, v7);
    return 0;
  }
  v9 = a4;
  v11[0] = &v15;
  v11[1] = a5;
  v10 = a4;
  v11[2] = &v12;
  v11[3] = &v13;
  v11[4] = &v14;
  return sub_1E5DD0CC090((__int64)v8, &v10, (__int64)v11, &v9);
}

