// RVA 0x4e5430  size 168 B  kind function
// class -
// symbol sub_1E5DD0E5430  category crt-stl
// body is Hex-Rays output, unmodified: 004e5430.c
// RVA 0x4E5430  EA 0x1E5DD0E5430  size 168
// name sub_1E5DD0E5430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E5430(
        unsigned __int64 *a1,
        _WORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  unsigned int v5; // edi
  int v6; // ebx
  int v7; // ebx
  _QWORD v9[2]; // [rsp+30h] [rbp-40h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+48h] [rbp-28h]
  char v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+5Ch] [rbp-14h]
  char v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+64h] [rbp-Ch]
  char v16; // [rsp+68h] [rbp-8h]

  v9[0] = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v12 = 1;
    v11 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v5 = sub_1E5DD0E5118(a1, a2, a3, a4, a5, (__int64)v9);
  if ( v12 == 2 )
    *(_DWORD *)(v9[0] + 936LL) &= ~2u;
  if ( v14 )
  {
    v6 = v13;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v9) + 32) = v6;
  }
  if ( v16 )
  {
    v7 = v15;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v9) + 36) = v7;
  }
  return v5;
}

