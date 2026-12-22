// RVA 0x4d10ec  size 254 B  kind function
// class -
// symbol sub_1E5DD0D10EC  category crt-stl
// body is Hex-Rays output, unmodified: 004d10ec.c
// RVA 0x4D10EC  EA 0x1E5DD0D10EC  size 254
// name sub_1E5DD0D10EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D10EC(__int128 *a1, _QWORD *a2, signed int a3, char a4)
{
  __int128 v5; // xmm0
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // ebx
  int v9; // ebx
  _BYTE *v10; // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-40h] BYREF
  char v14; // [rsp+50h] [rbp-30h]
  __int128 v15; // [rsp+58h] [rbp-28h]
  char v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]
  char v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+74h] [rbp-Ch]
  char v20; // [rsp+78h] [rbp-8h]

  v13[0] = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  if ( a1 )
  {
    v5 = *a1;
  }
  else
  {
    if ( dword_1E5DD3E5C90 )
      goto LABEL_6;
    v5 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v16 = 1;
  v15 = v5;
LABEL_6:
  v12[0] = *a2;
  v12[1] = a2[1];
  v12[2] = a2[2];
  v6 = a2[3];
  a2[3] = 0;
  *a2 = 0;
  v12[3] = v6;
  v7 = sub_1E5DD0D0CB8((__int64)v13, v12, a3, a4);
  if ( v16 == 2 )
    *(_DWORD *)(v13[0] + 936LL) &= ~2u;
  if ( v18 )
  {
    v8 = v17;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 32) = v8;
  }
  if ( v20 )
  {
    v9 = v19;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 36) = v9;
  }
  v10 = (_BYTE *)a2[3];
  if ( v10 && !a2[2] )
    *v10 = 0;
  return v7;
}

