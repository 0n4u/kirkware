// RVA 0x4cc618  size 309 B  kind function
// class -
// symbol sub_1E5DD0CC618  category unclassified
// body is Hex-Rays output, unmodified: 004cc618.c
// RVA 0x4CC618  EA 0x1E5DD0CC618  size 309
// name sub_1E5DD0CC618
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC618(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-39h] BYREF
  char v9; // [rsp+40h] [rbp-29h]
  __int128 v10; // [rsp+48h] [rbp-21h]
  char v11; // [rsp+58h] [rbp-11h]
  int v12; // [rsp+5Ch] [rbp-Dh]
  char v13; // [rsp+60h] [rbp-9h]
  int v14; // [rsp+64h] [rbp-5h]
  char v15; // [rsp+68h] [rbp-1h]
  __int64 v16; // [rsp+70h] [rbp+7h] BYREF
  __int64 v17; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+80h] [rbp+17h] BYREF
  _QWORD v19[7]; // [rsp+88h] [rbp+1Fh] BYREF
  int v20; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+6Fh] BYREF
  char v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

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
  v21 = a4;
  v20 = a3;
  v16 = a2;
  v23 = a1;
  if ( a1 && (a3 == 4 || (!a3 || a3 == 64) && (unsigned __int64)(a4 - 2) <= 0x7FFFFFFD) )
  {
    v17 = a1;
    v19[0] = &v21;
    v18 = a1;
    v19[1] = &v23;
    v19[2] = v8;
    v19[3] = &v20;
    v19[4] = &v16;
    v4 = sub_1E5DD0CC4F0((__int64)&v22, &v18, (__int64)v19, &v17);
  }
  else
  {
    v13 = 1;
    v12 = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, (__int64)v8);
    v4 = -1;
  }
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

