// RVA 0x4cb664  size 152 B  kind function
// class -
// symbol sub_1E5DD0CB664  category unclassified
// body is Hex-Rays output, unmodified: 004cb664.c
// RVA 0x4CB664  EA 0x1E5DD0CB664  size 152
// name sub_1E5DD0CB664
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB664(unsigned int a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // ebx
  int v4; // ebx
  _QWORD v6[2]; // [rsp+20h] [rbp-40h] BYREF
  char v7; // [rsp+30h] [rbp-30h]
  __int128 v8; // [rsp+38h] [rbp-28h]
  char v9; // [rsp+48h] [rbp-18h]
  int v10; // [rsp+4Ch] [rbp-14h]
  char v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+54h] [rbp-Ch]
  char v13; // [rsp+58h] [rbp-8h]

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
  v2 = sub_1E5DD0CB4E8(a1, a2, (__int64)v6);
  if ( v9 == 2 )
    *(_DWORD *)(v6[0] + 936LL) &= ~2u;
  if ( v11 )
  {
    v3 = v10;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v6) + 32) = v3;
  }
  if ( v13 )
  {
    v4 = v12;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v6) + 36) = v4;
  }
  return v2;
}

