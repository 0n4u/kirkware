// RVA 0x4de560  size 205 B  kind function
// class -
// symbol sub_1E5DD0DE560  category crt-stl
// body is Hex-Rays output, unmodified: 004de560.c
// RVA 0x4DE560  EA 0x1E5DD0DE560  size 205
// name sub_1E5DD0DE560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DE560(__int64 a1)
{
  int v1; // [rsp+20h] [rbp-30h] BYREF
  int v2; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h] BYREF
  __int64 *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v5; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-10h] BYREF
  char v7; // [rsp+68h] [rbp+18h] BYREF
  int v8; // [rsp+70h] [rbp+20h] BYREF
  int v9; // [rsp+78h] [rbp+28h] BYREF

  v3 = a1;
  v5 = &v3;
  v8 = 5;
  v9 = 5;
  v6[0] = &v3;
  v6[1] = &v4;
  v1 = 4;
  v2 = 4;
  v4 = &qword_1E5DD3E5C98;
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)v3 = &unk_1E5DD1F6840;
  *(_DWORD *)(v3 + 936) = 1;
  *(_QWORD *)(v3 + 136) = &unk_1E5DD2F9620;
  *(_WORD *)(v3 + 188) = 67;
  *(_WORD *)(v3 + 450) = 67;
  *(_QWORD *)(v3 + 928) = 0;
  sub_1E5DD0DE438((__int64)&v7, &v9, (__int64)&v5, &v8);
  sub_1E5DD0DE4B8((__int64)&v7, &v2, (__int64)v6, &v1);
}

