// RVA 0x4d7124  size 182 B  kind function
// class -
// symbol sub_1E5DD0D7124  category crt-stl
// body is Hex-Rays output, unmodified: 004d7124.c
// RVA 0x4D7124  EA 0x1E5DD0D7124  size 182
// name sub_1E5DD0D7124
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D7124(
        unsigned __int64 *a1,
        _BYTE *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int128 *a6)
{
  __int128 v6; // xmm0
  unsigned int v7; // edi
  int v8; // ebx
  int v9; // ebx
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  char v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+48h] [rbp-28h]
  char v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  char v16; // [rsp+60h] [rbp-10h]
  int v17; // [rsp+64h] [rbp-Ch]
  char v18; // [rsp+68h] [rbp-8h]

  v11[0] = 0;
  v12 = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  if ( a6 )
  {
    v6 = *a6;
  }
  else
  {
    if ( dword_1E5DD3E5C90 )
      goto LABEL_6;
    v6 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v14 = 1;
  v13 = v6;
LABEL_6:
  v7 = sub_1E5DD0D6CD0(a1, a2, a3, a4, a5, (__int64)v11);
  if ( v14 == 2 )
    *(_DWORD *)(v11[0] + 936LL) &= ~2u;
  if ( v16 )
  {
    v8 = v15;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v11) + 32) = v8;
  }
  if ( v18 )
  {
    v9 = v17;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v11) + 36) = v9;
  }
  return v7;
}

