// RVA 0x4c5730  size 273 B  kind function
// class -
// symbol sub_1E5DD0C5730  category crt-stl
// body is Hex-Rays output, unmodified: 004c5730.c
// RVA 0x4C5730  EA 0x1E5DD0C5730  size 273
// name sub_1E5DD0C5730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C5730(__int64 a1, _BYTE *a2, unsigned __int64 a3, __int64 a4, __int128 *a5, __int64 a6)
{
  __int128 v7; // xmm0
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // ebx
  _QWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  __int128 v15; // [rsp+48h] [rbp-28h]
  char v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  char v18; // [rsp+60h] [rbp-10h]
  int v19; // [rsp+64h] [rbp-Ch]
  char v20; // [rsp+68h] [rbp-8h]

  v13[0] = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  if ( a5 )
  {
    v7 = *a5;
LABEL_5:
    v16 = 1;
    v15 = v7;
    goto LABEL_6;
  }
  if ( !dword_1E5DD3E5C90 )
  {
    v7 = *(_OWORD *)&off_1E5DD2F93F8;
    goto LABEL_5;
  }
LABEL_6:
  if ( !a4 || !a2 || !a3 )
  {
    v17 = 22;
    goto LABEL_14;
  }
  v8 = sub_1E5DD0C24A0(a1, a2, a3, a4, (__int64)v13, a6);
  v9 = v8;
  if ( v8 < 0 )
    *a2 = 0;
  if ( v8 == -2 )
  {
    v17 = 34;
LABEL_14:
    v18 = 1;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, (__int64)v13);
    v9 = -1;
  }
  if ( v16 == 2 )
    *(_DWORD *)(v13[0] + 936LL) &= ~2u;
  if ( v18 )
  {
    v10 = v17;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 32) = v10;
  }
  if ( v20 )
  {
    v11 = v19;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 36) = v11;
  }
  return v9;
}

