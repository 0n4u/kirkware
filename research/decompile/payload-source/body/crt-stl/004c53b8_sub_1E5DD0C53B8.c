// RVA 0x4c53b8  size 292 B  kind function
// class -
// symbol sub_1E5DD0C53B8  category crt-stl
// body is Hex-Rays output, unmodified: 004c53b8.c
// RVA 0x4C53B8  EA 0x1E5DD0C53B8  size 292
// name sub_1E5DD0C53B8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C53B8(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5)
{
  __int128 v5; // xmm0
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // ebx
  _QWORD v10[2]; // [rsp+30h] [rbp-41h] BYREF
  char v11; // [rsp+40h] [rbp-31h]
  __int128 v12; // [rsp+48h] [rbp-29h]
  char v13; // [rsp+58h] [rbp-19h]
  int v14; // [rsp+5Ch] [rbp-15h]
  char v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+64h] [rbp-Dh]
  char v17; // [rsp+68h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp-1h] BYREF
  __int64 v19; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v20[8]; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+D0h] [rbp+5Fh] BYREF
  __int64 v22; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+E8h] [rbp+77h] BYREF

  v10[0] = 0;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  v17 = 0;
  if ( a4 )
  {
    v5 = *a4;
LABEL_5:
    v13 = 1;
    v12 = v5;
    goto LABEL_6;
  }
  if ( !dword_1E5DD3E5C90 )
  {
    v5 = *(_OWORD *)&off_1E5DD2F93F8;
    goto LABEL_5;
  }
LABEL_6:
  v24 = a5;
  v23 = a3;
  v21 = a2;
  v22 = a1;
  if ( a2 && a3 )
  {
    v18 = a2;
    v20[0] = &v21;
    v19 = a2;
    v20[1] = v10;
    v20[2] = &v22;
    v20[3] = &v23;
    v20[4] = &v24;
    v6 = sub_1E5DD0C2460((__int64)&a5, &v19, (__int64)v20, &v18);
  }
  else
  {
    v15 = 1;
    v14 = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, (__int64)v10);
    v6 = -1;
  }
  if ( v13 == 2 )
    *(_DWORD *)(v10[0] + 936LL) &= ~2u;
  if ( v15 )
  {
    v7 = v14;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v10) + 32) = v7;
  }
  if ( v17 )
  {
    v8 = v16;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v10) + 36) = v8;
  }
  return v6;
}

