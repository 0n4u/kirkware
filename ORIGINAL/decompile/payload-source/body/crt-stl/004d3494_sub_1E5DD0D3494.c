// RVA 0x4d3494  size 176 B  kind function
// class -
// symbol sub_1E5DD0D3494  category crt-stl
// body is Hex-Rays output, unmodified: 004d3494.c
// RVA 0x4D3494  EA 0x1E5DD0D3494  size 176
// name sub_1E5DD0D3494
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3494(unsigned __int8 *a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  int v3; // ebx
  unsigned __int8 *v5[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  char v7; // [rsp+40h] [rbp-30h]
  __int128 v8; // [rsp+48h] [rbp-28h]
  char v9; // [rsp+58h] [rbp-18h]
  int v10; // [rsp+5Ch] [rbp-14h]
  char v11; // [rsp+60h] [rbp-10h]
  int v12; // [rsp+64h] [rbp-Ch]
  char v13; // [rsp+68h] [rbp-8h]

  v6[0] = 0;
  v7 = 0;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v9 = 1;
    v8 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v5[1] = nullptr;
  v5[0] = a1;
  v1 = sub_1E5DD0C5CCC((__int64)v6, v5, 0xAu, 1);
  if ( v9 == 2 )
    *(_DWORD *)(v6[0] + 936LL) &= ~2u;
  if ( v11 )
  {
    v2 = v10;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v6) + 32) = v2;
  }
  if ( v13 )
  {
    v3 = v12;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v6) + 36) = v3;
  }
  return v1;
}

