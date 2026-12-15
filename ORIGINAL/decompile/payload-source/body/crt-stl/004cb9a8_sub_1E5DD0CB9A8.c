// RVA 0x4cb9a8  size 210 B  kind function
// class -
// symbol sub_1E5DD0CB9A8  category crt-stl
// body is Hex-Rays output, unmodified: 004cb9a8.c
// RVA 0x4CB9A8  EA 0x1E5DD0CB9A8  size 210
// name sub_1E5DD0CB9A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB9A8(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // eax
  int v4; // ebx
  int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  char v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+38h] [rbp-28h]
  char v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  char v12; // [rsp+50h] [rbp-10h]
  int v13; // [rsp+54h] [rbp-Ch]
  char v14; // [rsp+58h] [rbp-8h]

  v7[0] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v10 = 1;
    v9 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  if ( a1 )
  {
    if ( (unsigned int)sub_1E5DD0CB91C(a1, (__int64)v7)
      || (*(_DWORD *)(a1 + 20) & 0x800) != 0 && (v3 = sub_1E5DD0D3C04(a1), (unsigned int)sub_1E5DD0E4834(v3)) )
    {
      v2 = -1;
    }
    else
    {
      v2 = 0;
    }
  }
  else
  {
    v2 = sub_1E5DD0CB8BC(0);
  }
  if ( v10 == 2 )
    *(_DWORD *)(v7[0] + 936LL) &= ~2u;
  if ( v12 )
  {
    v4 = v11;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v7) + 32) = v4;
  }
  if ( v14 )
  {
    v5 = v13;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v7) + 36) = v5;
  }
  return v2;
}

