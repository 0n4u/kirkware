// RVA 0x4e1998  size 163 B  kind function
// class -
// symbol sub_1E5DD0E1998  category crt-stl
// body is Hex-Rays output, unmodified: 004e1998.c
// RVA 0x4E1998  EA 0x1E5DD0E1998  size 163
// name sub_1E5DD0E1998
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E1998(_WORD *a1, unsigned __int8 *a2, unsigned __int64 a3, __int128 *a4)
{
  __int128 v4; // xmm0
  unsigned int v5; // edi
  int v6; // ebx
  int v7; // ebx
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  char v10; // [rsp+30h] [rbp-30h]
  __int128 v11; // [rsp+38h] [rbp-28h]
  char v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  char v14; // [rsp+50h] [rbp-10h]
  int v15; // [rsp+54h] [rbp-Ch]
  char v16; // [rsp+58h] [rbp-8h]

  v9[0] = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  if ( a4 )
  {
    v4 = *a4;
  }
  else
  {
    if ( dword_1E5DD3E5C90 )
      goto LABEL_6;
    v4 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v12 = 1;
  v11 = v4;
LABEL_6:
  v5 = sub_1E5DD0E1820(a1, a2, a3, (__int64)v9);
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

