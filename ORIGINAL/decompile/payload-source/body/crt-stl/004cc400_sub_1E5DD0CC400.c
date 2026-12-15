// RVA 0x4cc400  size 161 B  kind function
// class -
// symbol sub_1E5DD0CC400  category crt-stl
// body is Hex-Rays output, unmodified: 004cc400.c
// RVA 0x4CC400  EA 0x1E5DD0CC400  size 161
// name sub_1E5DD0CC400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC400(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // ebx
  int v6; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-40h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h]
  char v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  char v13; // [rsp+60h] [rbp-10h]
  int v14; // [rsp+64h] [rbp-Ch]
  char v15; // [rsp+68h] [rbp-8h]

  v8[0] = 0;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v11 = 1;
    v10 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v4 = sub_1E5DD0CC150(a1, a2, a3, a4, (__int64)v8);
  if ( v11 == 2 )
    *(_DWORD *)(v8[0] + 936LL) &= ~2u;
  if ( v13 )
  {
    v5 = v12;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v8) + 32) = v5;
  }
  if ( v15 )
  {
    v6 = v14;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v8) + 36) = v6;
  }
  return v4;
}

